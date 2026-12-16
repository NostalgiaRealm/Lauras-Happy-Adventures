import {choiceInput} from './choice.js';
import {createDialogue} from './dialogue.js';

export function installCutscenes(m, h) {
  const dialogue = createDialogue(m, h);
  const filterChoice = choiceInput(m, h);
  let current = null, pending = null, introConsumed = false;
  const inIntro = () => h.lastFrame?.state === 9 && h.lastFrame.scene.toLowerCase() === 'intro';

  // The main actor moves to (73.5, 71.5, 8) about 40 seconds in.
  // The invisible skip listener stays in the previous sector. Request
  // its next normal motor update, as 0x43b480 does for active sectors.
  // The motor (0x43b170) clears this byte when it finishes the update.
  // The NL/IT family also has unaligned relocated pointers.
  const word = p => p + 4 <= m.u8.length ? m.view.getUint32(p, true) : 0;
  function scheduleSkipListener() {
    const root = word(h.family==='p3'?0x81833c:0x6fd7dc);
    if (!root) return;
    let obj = word(root + 8);
    for (let n = word(root + 16); obj && n > 0; --n, obj = word(obj + 0x14)) {
      if (word(obj) !== 4) continue;
      const std = word(word(obj + 4) + 4);
      // DUMMY / mDummyIntroCam / iDummyIntroCam in all retail intro maps.
      if (word(std) === 4 && word(std + 4) === 63 && word(std + 8) === 63 &&
          word(std + 12) === obj && m.u8[std + 0x1c] === 1) {
        m.u8[std + 0x1d] = 1;
        break;
      }
    }
  }

  function skip(token = current) {
    if (!token || token !== current || pending || introConsumed) return false;
    pending = token;
    return true;
  }

  h.cutscenes = {
    speed: 1,
    skip,
    poll() {
      if (inIntro()) {
        scheduleSkipListener();
        return current = introConsumed ? null : 'intro';
      }
      introConsumed = false;
      const request = pending;
      pending = null;
      return current = dialogue(request);
    },
    afterInput(p, n) {
      filterChoice(p, n);
      if (pending !== 'intro') return;
      pending = null;
      if (!inIntro() || n < 2) return;
      // mDummyIntroCam.Rule[1] tests Button_Skip at level 1101+1bf4.
      // Inject exactly one Escape poll with Ctrl released. No held state
      // changes, and Laura chooses 3rdfloor or marelle_4 itself.
      m.u8[p + 1] = 0x80;
      if (n > 0x1d) m.u8[p + 0x1d] = 0;
      if (n > 0x9d) m.u8[p + 0x9d] = 0;
      introConsumed = true;
      h.clearAudio?.();
    },
  };
}
