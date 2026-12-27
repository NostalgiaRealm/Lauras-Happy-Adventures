# Laura’s Happy Adventures

Version **1.1.4** waits and asks again by itself when a download ends early. The game itself is the same as in 1.1.3, which added a saved **Show skip button** setting. Press **F9** for a clear view of Laura’s world. Her original menus, dialogue, captions and inventory stay available. [Version 1.1.2](docs/release-1.1.2.md) fixed crystal pickups during saves, improved sound recovery and added automatic download retries.

The [release notes](docs/release-1.1.4.md) describe this update. The [functional report](docs/functional-parity.md) separates representative play in this version from earlier comparisons with the original. Those comparisons included all eleven locations across twelve editions, six fresh playthroughs, six continuations from earned saves and 14 ending comparisons. Some lines could only be tested directly. Native Windows and macOS launches and physical controllers and phones remain unverified.

[Play in your browser](https://games.nostalgiarealm.com/playmobil_laura/) · [Download from GitHub](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.1.4) · [Download from GitLab](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.1.4)

This port runs the 1999 Playmobil PC adventure in a browser and in offline applications for Windows, Linux and macOS. Find the diamond, explore the house and help Laura’s family. The original OpenSpace scripts, character movement, conversations, puzzles, sound, inventory, saves and eleven locations are included.

## Getting started

Open the play link or extract the entire download for your system. Run the application inside the folder. All four downloads include the game and its languages. You need no disc, account or extra content. Browsers fetch the selected edition automatically. Allow a little time for the first load. If the site limits downloads, the game waits and tries again. If a Retry button appears, use it to continue in the same game.

Select a language. Press Enter or tap the check mark to open the notebook. Choose an empty slot, type a name and confirm to start. For a saved game, choose the existing name. The language button returns to the chooser. Saves are local to the app or browser profile and separate by edition.

| Action | Keyboard | Standard controller |
| --- | --- | --- |
| Walk, turn or navigate | Arrow keys | Left stick or D-pad |
| Confirm a menu item | Enter | South face button |
| Talk or interact | Space | South face button |
| Run / jump | Shift / Z | Right / left shoulder |
| Bag | Tab | North face button |
| Back or pause | Escape | East face button |
| Skip the current speech or introduction | E | Square or Xbox X |

The [controls shown in the help pictures](docs/gameplay-1.1.2.md) also work during play. W jumps in editions that list it. German Pentium III uses Y as the alternative. In standard German and both Portuguese editions, Caps Lock toggles running. Shift remains available everywhere.

On touchscreens use the stick and the actions beside it. Tap the game once to skip a line or the introduction. While entering a name, E types a letter. To skip while entering a name, tap the game or use the Skip button if it is visible. A held skip does not advance through the next choice.

Open **⚙ Settings** to choose Auto or a fixed base height from 360p through 1440p. Drag the [render scale slider](docs/scale.md) from **0.25× through 5×** in 0.25× steps. At 1×, Auto uses the physical screen pixels of the play area. A fixed height keeps its chosen size. At 2× each dimension doubles, so the game draws four times as many pixels. If the game slows down on a device with software rendering, reduce the scale or choose a lower base height. MSAA can be Off, 2×, 4× or 8× where supported. The panel shows the actual dimensions, effective scale and sample count. It remembers your choices.

In Settings, turn off **Show skip button** to hide the button during speech and the intro. E, Square (X on an Xbox layout) or a tap still skips the current line or introduction. The button starts enabled. **Show FPS counter** starts off and shows the number of frames presented per second. Both choices are saved.

**F9** hides the controls added by the port, including the settings panel, toolbar, skip button, FPS counter and touch controls. The game and sound continue. To bring back the controls, press **F9**, press the right stick (**R3**) or hold two fingers on the screen for just over half a second. Your individual settings stay the same.

If you switched off the cogwheel in Settings, hold the fullscreen button for 0.6 seconds or press **R3** with the toolbar visible to reopen Settings. On a controller, move through the options with the directional pad, press A to toggle a choice and B to close.

Use a current browser with WebGL 2, WebAssembly and sound enabled. If the browser only supports WebGL 2 on a normal page canvas, the game runs there.

## Conversations

Move left or right to choose an answer. Press Space, Enter or numeric keypad Enter once the answers appear. If you hold a confirmation key through the end of a question, release it and press again. E skips the current speech without choosing an answer.

[Version 1.1.1](docs/release-1.1.1.md) fixes the German Pentium III clue crash, the fortune teller’s choice of errands and a confirmation timing problem. The US and Spanish editions show a short caption where Laura’s gift reply has no recording. See the [dialogue tests](docs/dialogue-parity.md) for all 49 choices, the language checks and the distinction between ordinary play and direct tests of unused lines.

## Editions and checks

In 1.1.3, [all twelve editions](evidence/checks/v1.1.3/editions/results.json) reached the notebook and intro. A new UK English player completed [the maid’s errand and reopened the save](docs/maid-1.1.3.md). The [test record](docs/functional-parity.md#version-113) distinguishes that playthrough from diagnostic visits to other locations. It covers the [Android controls](docs/android-touch.md#113-uk-pentium-iii-check), [browser upgrades](docs/self-hosting.md#rehearsal-from-112-to-113) and [offline play](docs/desktop.md#release-113). The Windows package ran under Wine and the Linux package ran natively. Both Mac packages passed archive checks. Native Windows and macOS launches are unverified.

The 1.1.2 checks covered [all twelve openings](evidence/checks/v1.1.2/editions/results.json), [the maid's errand and save recovery](docs/maid-1.1.2.md), [interrupted downloads](docs/downloads.md) and [an upgrade with an older game still open](docs/self-hosting.md). On the desktop, the [extracted packages](docs/desktop.md) reopened an existing player under Wine and on Linux with external networking disabled. Both Mac packages passed file, architecture and signature checks on Linux.

The standard editions include **Nederlands, English (UK), English (US), Français, Deutsch, Italiano, Español, Português (Brasil) and Português (Portugal)**. The two English and two Portuguese recordings differ. All nine menus and opening voices were checked against the discs. The Brazilian disc's additional English voice set duplicates UK English. The chooser also offers the purple disc's **Pentium III** edition in UK English, French and German, for twelve choices in total. These three options include additional characters and interactions. They have separate saves and work on modern processors. See [retail comparisons](docs/parity-p3.md). No further PC localization was verified. The intro and ending use real-time scenes. No separate subtitle or film tracks were found. See the [edition inventory](docs/editions.md) and [voice comparisons](evidence/browser/voices/match.json).

The [printing audit](evidence/print.json) found no player print command in the seven game executables, 156 localized tables or English manual. Printer calls occur in setup and configuration utilities.

Version 1.0.0 was checked from the chooser through the bedroom. The [wardrobe test](docs/action.md) follows one button through the original handler, door animation and matching sound. A separate [memory test](docs/heap.md) loaded all locations including Fin directly. The [functional tests](docs/functional-parity.md) reached the ending through all five final helpers. Version 1.1.0 fixes the [basket carrier conversation](docs/parity-basket.md), invisible inventory objects, save replacement, exit, controls and [sound interruptions on slower devices](docs/functional-parity.md#audio-under-software-rendering). That record identifies the changes since v1.0.0 and remaining test gaps. The [wide-view corrections](docs/edges.md) cover the crib and the Pentium III village. Test coverage includes Chrome on Linux, [Android Chrome in an emulator](docs/android-touch.md), simulated controller input, native Linux and the Windows package under Wine. Native Windows and macOS launches remain untested. Windows is unsigned. Mac builds are signed ad hoc and lack notarization. OS security checks may block launch. See [desktop testing and compatibility](docs/desktop.md).

## Source and development

The [reconstruction](original-game-decompiled/README.md) contains original input objects, reconstructed listings and scripts with offsets. The [coverage report](original-game-decompiled/COVERAGE.md) and [research guide](original-game-decompiled/LLM_GUIDE.md) distinguish inferred behavior, unresolved details and measured results. There is no separate asset download or Git LFS step. The tagged source is large. Use a release download above to play.

From the checkout on Fedora 45 x86-64, use Node 24, npm, system Python 3.15 with zlib-ng, xdelta3 3.1.0 and the [compiler prerequisites](docs/recompiler.md). For development run

```bash
npm ci
bash tools/recomp/setup.sh
npm run build
npm run serve
```

Open [the local game](http://127.0.0.1:4209/playmobil_laura/). Build-time translation reconstructs the x86 engine and sound code as WebAssembly. WebGL 2, Web Audio, browser input and local storage provide the host services. See [AGENTS.md](AGENTS.md) for the execution path, reproduction commands and tests.

The browser export is the complete `dist/` directory. Serve its contents at the root of a website or in a folder with a trailing slash. See [hosting your own copy](docs/self-hosting.md) for the headers, types, caching and update procedure. To make personal offline applications use the [desktop build steps](docs/desktop.md#build-from-the-project-root). They require no release account or publishing credentials.

[Prior work](docs/research.md) · [Data sharing](docs/storage.md) · [Engine packing](docs/engines.md) · [Performance](docs/mobile-performance.md) · [Loading](docs/loading.md) · [Release guide](docs/hosting.md)

This independent port draws on the author's Alex on the Farm infrastructure. Laura’s Happy Adventures, Playmobil, Ubisoft and the original software and artwork belong to their respective rights holders. The bundled inflate implementation carries the [fflate MIT notice](source/host/fflate-LICENSE.txt).
