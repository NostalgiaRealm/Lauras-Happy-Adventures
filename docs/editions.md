# Retail language and speech audit

The six PC images expose **13 language folders, nine distinct regional recordings** in the opening line. Profiles must follow their own image's level files, bank numbers, texture archives and localized menu strings. Choosing an English language by folder name alone can select the wrong game revision. These are media checks. See [the original run](original.md) for what was exercised in Wine.

| Disc / LangData folder | Edition | Menu string in fix.lng | Intro bank and substream | Decoded WAV SHA-256 prefix |
| --- | --- | --- | --- | --- |
| efg / English | English (UK) | Resume Game | 43 / 2 | 0e668dc6c8c1 |
| efg / French | Français | Retour au Jeu | 43 / 2 | e8976df67d43 |
| efg / German | Deutsch | Fortsetzen | 43 / 2 | 0f3265f05454 |
| esus / Spanish | Español | Regresar al juego | 30 / 2 | 19dd525dde17 |
| esus / US | English (US) | Resume Game | 30 / 2 | 6686a51d3c0d |
| nlit / Dutch | Nederlands | Terugkeren naar het spel | 29 / 2 | 0c9ee380ea81 |
| nlit / Italian | Italiano | Riprendi | 29 / 2 | 548cb47edfdf |
| br / Portuguese | Português (Brasil) | Voltar ao Jogo | 31 / 2 | 38c14ed72ec1 |
| pt / Greek | Português (Portugal) | Retomar Jogo | 29 / 2 | 60a8bdd3a949 |
| br / English | English (UK on Brazilian disc) | Resume Game | 31 / 2 | 0e668dc6c8c1 |
| p3 / English | English (UK, Pentium III) | Resume Game | 40 / 2 | 0e668dc6c8c1 |
| p3 / French | Français (Pentium III) | Retour au Jeu | 40 / 2 | e8976df67d43 |
| p3 / German | Deutsch (Pentium III) | Fortsetzen | 40 / 2 | 0f3265f05454 |

## Provenance

The owner's three images and expected module hashes are indexed in [media-comparison.json](media-comparison.json). See [full measured media](../original-game-decompiled/media/summary.json) for all ISO and module SHA-256 values. On 15 December 2026 three additional images were retrieved and extracted into their own working copies. Each download matched the Archive.org metadata SHA-1.

| Source | Download | Bytes | SHA-1 |
| --- | --- | ---: | --- |
| [Brazil](https://archive.org/details/laura_202111) | LAURA.iso | 543016960 | 81ea542c5d77a8ba271db8baae14a61e5a2d6abe |
| [Portugal](https://archive.org/details/laura-e-o-segredo-do-diamante-portugal-pc) | Laura e o Segredo do Diamante (PC).7z | 606752721 | 825ff1d8b0957201aef6c1f54469c83108651d7d |
| [European dual release](https://archive.org/details/lauras-happy-adventures-2disc-eu) | LAURA-purple.iso | 508467200 | 26c483c90fc32d3e30e64764d4ba36b8d350083a |

The Portuguese archive contains a 486514688-byte LAURA.ISO. Cover scans, setup notes and a separately packaged nGlide installer remain outside the game image. Both Portuguese editions use D3D, Glide and BVR files identical to the Dutch/Italian image. The Brazilian disc's executable directory is lowercase. The European Portuguese release uses the internal language key Greek. Brazilian Playmo_r.lcb specifies Chinese, and the US/Spanish disc specifies Dutch. None of these internal names demonstrates an extra language.

The European pink disc has the owner's efg ISO SHA-1 ca292521014a6cad263a3f9e531bca5206937d77. The [Italian](https://archive.org/details/lauraeilsegretodeldiamante) and [Dutch](https://archive.org/details/lauragvdd) listings identify the same nlit image. No duplicate images were needed. The purple disc targets Pentium III 450 MHz and higher per its Readme_UK.txt. The installer uses a separate directory ending in `-Pentium III`. The [credits for this version](../evidence/parity/purpleplay/caseen/caseen-147.jpg) name a dedicated team leader and testers. It has a distinct D3D executable, two sets of five BVR modules, compressed localization blocks, additional language-specific fixed data and a different audio layout. The [local comparison](parity-p3.md) found extra interactions and characters. The [version 1.1.0 chooser](../evidence/hosting/v1.1.0/editions/) offers these three editions with independent saves alongside the nine standard options.

A filename search in the local YouTube game archive, other cloud folders, game installations, downloads, VM and backup directories found no additional language image. The search did not inspect inside unrelated archives or VM disks. Searches across the regional names and PC, Playmobil, diamond and localized aliases included possible Greek, Chinese, Russian, Polish, Nordic and Japanese variants. No further PC-language release was verified. The [separate handheld game](https://www.mobygames.com/game/142756/laura/) is outside this scope.

## What was measured

[Overlay audit](../evidence/editions/audit.json) lists localized bank counts, text samples, hashes and offsets. For each profile, decode BNM resource 0x002700e9 in stream 2. In the Dutch BNM it refers back to the bank with an absolute stream offset. In the other baseline editions it names Lawwin01.MPU. The other sampled streams are 10, Laura reflecting on the mystery, and 1, the closing speech. The [39 recording checks](../evidence/editions/voices.jsonl) cover all three per profile. Recognition used a local faster-whisper 1.2.1 multilingual small model in int8 mode. Language probabilities are model estimates, not dialect labels or verified transcripts.

* UK and US English differ in the recordings and text. The opening uses “Grandad” versus “Grandpa”. The inventory has “A Binoculars” versus “The Binoculars”. Only one embedded codec 2 payload matches across the two language folders. All 549 such payloads in the Brazilian disc's English overlay match UK English, despite different bank numbers.
* The two Portuguese releases share zero embedded codec 2 payloads. In stream 10 the corresponding fragments are “Adoraria saber” in Brazil and “Adorava saber” in Portugal. The Portuguese disc also uses “Nenhum objecto” where the Brazilian release uses “Nenhum #Item”. Preserve the original overlay keys for both. The Portuguese Bnk_7 and Bnk_12 overrides are older than, and have different event tables from, their GameData counterparts. The runtime mapping keeps the newer base banks.
* Each purple-disc language has 655 localized embedded codec 2 records. Its sampled intro and closing voices match the corresponding pink disc exactly. The total number of matching payloads is 544 for English, 543 for French and 549 for German. These counts compare multisets of compressed audio, including repeated resources and effects, and are not counts of unique lines.
* The baseline memory banks come from LangData/&lt;language&gt;/World/Sound_Memory, with case varying by image. P3 uses GameData/World/Sound/&lt;language&gt;. No separate movie or subtitle tracks were found. Intro and Fin are authored maps with voice banks. The audited LNG strings establish menus and inventory. They do not prove subtitles for the spoken dialogue.

## Repeat the audit

From the checkout with extracted discs under working-media/discs, use Python 3, liblzo2, tools/openspace.py and the shared [vgmstream r2168](https://github.com/vgmstream/vgmstream/releases/tag/r2168) Linux CLI. No media is uploaded for recognition. The last line requires an existing local Systran/faster-whisper-small cache.

```bash
tool='/mnt/Storage/Cloud/Programs/Game Data Extraction/vgmstream/vgmstream-cli'
python3 tools/editions/audit.py --vgmstream "$tool" >work/editions-audit.json
cmp work/editions-audit.json evidence/editions/audit.json
python3 tools/editions/voices.py
HF_HUB_OFFLINE=1 python3 tools/editions/voices.py --identify
```

Expect 13 profiles and 39 decoded WAVs in work/editions-audio. UK stream 2 is 294376 frames at 44100 Hz stereo. The optional --transcribe flag emits ASR hypotheses for spot checks. The unmodified compressed payloads and file mappings remain in the original media tree.

## Public launch check

### Version 1.1.0

The [live test](../tools/checks/site-languages.mjs) used a fresh Chrome context for each of the [twelve choices](../evidence/hosting/v1.1.0/editions/results.json). Each session loaded the game from the public site, opened the localized display settings, hid and restored the cogwheel with F9 and reached the notebook. The test identified speech request 002f0009 and measured mixed audio before muted playback. It entered a new name, started the introduction, skipped into the bedroom, paused, resumed and returned to the chooser.

The peak is the highest absolute Web Audio sample observed at the notebook. It confirms an audio signal. The separate recording comparisons above identify language content.

| Edition | Selected folder | Localized scale label | Notebook peak | Play and return |
| --- | --- | --- | ---: | --- |
| [nl](../evidence/hosting/v1.1.0/editions/nl/report.json) | Dutch | [Renderschaal](../evidence/hosting/v1.1.0/editions/nl/settings.jpg) | 0.226 | [Passed](../evidence/hosting/v1.1.0/editions/nl/resumed.jpg) |
| [en-GB](../evidence/hosting/v1.1.0/editions/en-GB/report.json) | English | [Render scale](../evidence/hosting/v1.1.0/editions/en-GB/settings.jpg) | 0.273 | [Passed](../evidence/hosting/v1.1.0/editions/en-GB/resumed.jpg) |
| [en-US](../evidence/hosting/v1.1.0/editions/en-US/report.json) | US | [Render scale](../evidence/hosting/v1.1.0/editions/en-US/settings.jpg) | 0.205 | [Passed](../evidence/hosting/v1.1.0/editions/en-US/resumed.jpg) |
| [fr](../evidence/hosting/v1.1.0/editions/fr/report.json) | French | [Échelle du rendu](../evidence/hosting/v1.1.0/editions/fr/settings.jpg) | 0.291 | [Passed](../evidence/hosting/v1.1.0/editions/fr/resumed.jpg) |
| [de](../evidence/hosting/v1.1.0/editions/de/report.json) | German | [Skalierung](../evidence/hosting/v1.1.0/editions/de/settings.jpg) | 0.277 | [Passed](../evidence/hosting/v1.1.0/editions/de/resumed.jpg) |
| [it](../evidence/hosting/v1.1.0/editions/it/report.json) | Italian | [Scala di rendering](../evidence/hosting/v1.1.0/editions/it/settings.jpg) | 0.256 | [Passed](../evidence/hosting/v1.1.0/editions/it/resumed.jpg) |
| [es](../evidence/hosting/v1.1.0/editions/es/report.json) | Spanish | [Escala](../evidence/hosting/v1.1.0/editions/es/settings.jpg) | 0.220 | [Passed](../evidence/hosting/v1.1.0/editions/es/resumed.jpg) |
| [pt-BR](../evidence/hosting/v1.1.0/editions/pt-BR/report.json) | Portuguese | [Escala de imagem](../evidence/hosting/v1.1.0/editions/pt-BR/settings.jpg) | 0.273 | [Passed](../evidence/hosting/v1.1.0/editions/pt-BR/resumed.jpg) |
| [pt-PT](../evidence/hosting/v1.1.0/editions/pt-PT/report.json) | Greek | [Escala de imagem](../evidence/hosting/v1.1.0/editions/pt-PT/settings.jpg) | 0.254 | [Passed](../evidence/hosting/v1.1.0/editions/pt-PT/resumed.jpg) |
| [en-GB Pentium III](../evidence/hosting/v1.1.0/editions/en-GB-p3/report.json) | English | [Render scale](../evidence/hosting/v1.1.0/editions/en-GB-p3/settings.jpg) | 0.240 | [Passed](../evidence/hosting/v1.1.0/editions/en-GB-p3/resumed.jpg) |
| [fr Pentium III](../evidence/hosting/v1.1.0/editions/fr-p3/report.json) | French | [Échelle du rendu](../evidence/hosting/v1.1.0/editions/fr-p3/settings.jpg) | 0.289 | [Passed](../evidence/hosting/v1.1.0/editions/fr-p3/resumed.jpg) |
| [de Pentium III](../evidence/hosting/v1.1.0/editions/de-p3/report.json) | German | [Skalierung](../evidence/hosting/v1.1.0/editions/de-p3/settings.jpg) | 0.270 | [Passed](../evidence/hosting/v1.1.0/editions/de-p3/resumed.jpg) |

The Portuguese distribution used the folder named Greek. The game language is European Portuguese. All three Pentium III choices retained their own language selection.

### Version 1.0.0

The [nine version 1.0.0 launch reports](../evidence/hosting/editions/) come from one fresh Chrome profile switching back to the chooser after each edition. Each reached the menu, notebook, introduction and bedroom, paused and resumed with measured Web Audio output and no page or engine errors. E, one tap and simulated standard controller button 2 alternated between profiles. The separate [longer audio comparison](../evidence/browser/voices/match.json) measured the first spoken line against all nine stream references. Each recording matched its own region most closely. [Natural completion](../evidence/browser/natural/report.json) also reached the same bedroom without skipping. Each [packaged runtime](../evidence/desktop/runtime.json) includes the same nine manifests as the website.
