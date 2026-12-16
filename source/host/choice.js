// Kim1 rules 9 and 57 start a 100 ms action on a confirmation edge.
// Select checks speech only when the action finishes. A press just before
// the speaker stops could therefore pick an answer that was still hidden.
const confirm = [0x39, 0x1c, 0x9c]; // Space, Enter, numeric keypad Enter

export function choiceInput(m, h) {
  const p3 = h.family === 'p3';
  const current = p3 ? 0x7ea160 : h.family === 'nlit' ? 0x6d1aa4 : 0x6d1a9c;
  const word = p => p && p + 4 <= m.u8.length ? m.view.getUint32(p, true) : 0;

  function speaking() {
    if (m.u8[h.engine] !== 9) return false;
    const item = word(current);
    if (!item || !(m.u8[item + (p3 ? 0 : 0x320)] > 1)) return false;
    // Follow this item’s speaker, just as the Select handler does.
    // Other actors can be talking without hiding the answers.
    const actor = word(item + (p3 ? 0x10 : 0x344));
    const body = actor && word(word(actor + 4));
    return body && word(body + (p3 ? 0x1a4 : 0x19c));
  }

  let held = 0, consumed = 0;
  return (p, n) => {
    for (let i = 0; i < confirm.length; i++) {
      const scan = confirm[i], bit = 1 << i;
      if (scan >= n) continue;
      if (!(m.u8[p + scan] & 0x80)) {
        held &= ~bit;
        consumed &= ~bit;
        continue;
      }
      if (!(held & bit) && speaking()) consumed |= bit;
      held |= bit;
      // Do not turn a held key into a new press when the voice ends.
      if (consumed & bit) m.u8[p + scan] = 0;
    }
  };
}
