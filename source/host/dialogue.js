// The translated sound manager owns the list and the wait conditions.
// A request is identified by its 32-bit serial, even if a slot is reused.
const FLAT = 0xffffffff;
const VOICE = 0x6f4924;
const MENU = 0x6f4914;
const MENU_ALT = 0x6f4920;

export function createDialogue(m, h) {
  // The NL/IT family also has unaligned relocated pointers.
  const word = p => p + 4 <= m.u8.length ? m.view.getUint32(p, true) : 0;
  const late = h.family === 'nlit';
  const head = late ? 0x6c14a8 : 0x6c14a0;
  const query = late ? 0x4d9630 : 0x4d95b0;
  const stop = late ? 0x4d96d0 : 0x4d9650;
  const preview = late ? 0x5d08a4 : 0x5d089c;

  // A finished request can stay on the list throughout the notebook.
  // Cache its terminal state until its slot receives a new serial.
  const ended = new Map();
  function active(p) {
    const id = word(p + 0x20);
    if (ended.get(p) === id) return false;
    const status = h.runCallback(query, [id]) | 0;
    if (status !== -1 && status !== -2) return word(p + 0x20) === id;
    if (ended.size >= 256) ended.clear();
    ended.set(p, id);
    return false;
  }

  function find() {
    const voice = word(VOICE), menu = word(MENU), alternate = word(MENU_ALT);
    let actorVoice = 0;
    for (let p = word(head), i = 0; p && p + 0x30 <= m.u8.length && i < 256;
         p = word(p + 0x2c), ++i) {
      const owner = word(p), group = word(p + 4);
      if (!group || !word(p + 0x18)) continue;
      if (owner === FLAT && (group === menu || group === alternate)) {
        // The volume slider and C_Menu_Interface (e.g. SelectMn.apm)
        // share this bus with Lumina. They are not spoken lines.
        const category = word(word(p + 0x14)) >>> 16;
        if (category !== 0x17 && word(p + 0x20) !== word(preview) && active(p)) return p;
      } else if (group === voice && h.lastFrame?.state === 9 && !actorVoice) {
        if (active(p)) actorVoice = p;
      }
    }
    return actorVoice;
  }

  return function poll(requested) {
    const p = find();
    if (!p) return null;
    const id = word(p + 0x20);
    const token = 'dialogue-' + id;
    if (requested !== token) return token;
    // 0x52bc00 / 0x52bc80 accept both terminal status codes. Only
    // commit a matching request on the frame thread, after the query.
    const owner = word(p), group = word(p + 4);
    const perso = owner && owner !== FLAT && word(owner + 4);
    const body = perso && word(perso);
    // Proc_LSY_StopSpeech also clears the actor's current speech pointer.
    // The DLG and AI loops can now perform their normal transition and leave
    // the next response, if any, waiting for the player's selection.
    if (group === word(VOICE) && body && word(body + 0x19c)) {
      h.runCallback(0x41d150, [owner]);
    } else {
      h.runCallback(stop, [owner, group]);
    }
    h.clearAudio?.();
    return null;
  };
}
