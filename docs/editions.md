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

The European pink disc has the owner's efg ISO SHA-1 ca292521014a6cad263a3f9e531bca5206937d77. The [Italian](https://archive.org/details/lauraeilsegretodeldiamante) and [Dutch](https://archive.org/details/lauragvdd) listings identify the same nlit image. No duplicate images were needed. The purple disc targets Pentium III 450 MHz and higher per its Readme_UK.txt. It has a distinct D3D executable, two sets of five BVR modules, compressed localization blocks, additional language-specific fixed data and a different audio layout. It is a hardware variant of the same three languages.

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

[All nine public launch reports](../evidence/hosting/editions/) come from one fresh Chrome profile switching back to the chooser after each edition. Each reached the menu, notebook, introduction and bedroom, paused and resumed with measured Web Audio output and no page or engine errors. E, one tap and simulated standard controller button 2 alternated between profiles. The separate [longer audio comparison](../evidence/browser/voices/match.json) measured the first spoken line against all nine stream references. Each recording matched its own region most closely. [Natural completion](../evidence/browser/natural/report.json) also reached the same bedroom without skipping. Each [packaged runtime](../evidence/desktop/runtime.json) includes the same nine manifests as the website.
