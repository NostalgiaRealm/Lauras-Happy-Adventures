# Retail sound records

[bank-paths.jsonl](bank-paths.jsonl) maps 504 BNM paths to 419 distinct [bank indexes](banks). [scripts.json](scripts.json) maps each disc to its PLAYMO_R.LCB [statement index](scripts), retaining original byte offsets, section names and IDs. Original files reside in the media store. The samples are still decoded and mixed by the translated game and sound DLLs.

## Following an event

Start with [the site catalogue](../openspace/sound-sites.json). Each entry maps one pair of SND and RTS files to the language, scene and relevant SNA or LNG block. Each site has the original pointer value, block-relative address and SND offset. A script site also has its owning behavior and instruction address. In the same directory as the site file, look up the event in events.json. This resolves the actual installed event and resource records, LCB names and offsets, filename, sample offset and SHA-256. An event number, its bank resource reference and the resource's own ID can all differ.

For example, the English EFG wardrobe opening uses [event 001a0000](../openspace/sound-sites/efg/English/events.json). Its name is P_OBJET.csb^SndEventM:5. The event starts at byte 44 of GameData/World/Sound/Bnk_26.bnm. Its resource at byte 76 identifies 00210004, P_OBJET.csb^SndResourceM:4, Nbouou5.apm. The sample starts at byte 168, SHA-256 `cc60af814ed8edb10546fb3f024f8454acc137044af36a388bf7350c1130c892`.

| Retail area | Format and coverage |
| --- | --- |
| BNM header | 11 little-endian 32-bit words. Version 0, events start at 44, then resources |
| Event | 32 bytes. Type 1 plays a resource (15,868), type 2 stops the referenced event (93). See EFG 0x4d92d0 |
| Resource | 92 bytes. Type 1 has 17,705 sample records. Types 8, 10 and 11 have 12, 99 and 218 records with secondary lists |
| Sample | Memory offsets are relative to the codec base. Stream offsets are relative to the named file. Each payload has a SHA-256 digest. No missing stream file or out-of-range sample was found |
| Secondary list | Raw bytes and words preserved. The first word in each entry references a resource. The other fields are retained for further analysis |
| Language and scene sites | 156 SND tables, 36,191 event writes, 5,237 mapped AI references. All script sites were matched |

The value ffffffff is a null marker. The unusual fffe0000 value in the Spanish and US caverne overlays is preserved as reserved with unknown behavior. No bank was substituted for it. The [dialogue reader](../openspace/README.md) traversed 143 combined language and scene images with no out-of-range RTG link. The 11,827 dialogue items contain 5,136 speech pointers and 5,130 mapped event sites. The six remaining links occur in the **Pentium III German** cave, caverne, fin, intro, jardin and village images. The mkim_tissueandpetal2 pointer targets 1400+000af8. Its +0x0c field lies in unrelated animation data in the German FIX.LNG. The same offset matches the French data. The German 3rdfloor version instead points to 1400+000be4 and resolves to 00240019, V_la_Laura.csb^SndEventM:161. The catalogue retains the shipped references. This issue concerns the alternative hardware revision. The playable German profile uses the EFG release.

## Portuguese install order

The **European Portuguese** CD labels its language directory Greek. Its LangData/Greek/World/SOUND_MEMORY copies of Bnk_7.bnm and Bnk_12.bnm are stale files dated 7 August 2000, each with two events. The GameData/World/Sound files dated 10 April 2001 contain nine and 28 events, exactly the counts expected by the CD's LCB. Overwriting them would leave 467 SND writes targeting invalid event indices. The combined index chooses the latter two banks and records both copies. These were the only conflicting common and localized event banks across the examined editions. See [the recorded counts](../openspace/verification.json) under bank_conflicts.

## Reproduce

From the project directory with Python 3.15 and liblzo2.so.2, inspect a single bank from an extracted CD using

```bash
python3 tools/openspace_banks.py --bank working-media/discs/pt/GameData/World/Sound/Bnk_7.bnm --out work/scripts/bnk7.json
```

This reports 9 events, 9 resources and SHA-256 `39d0ae3b1ae6cfa1d6285d4b3c93b554092ed3972fd330e8a4cd737a6df0efa7`. The first sample is Flatvx11.apm. The obsolete SOUND_MEMORY file instead reports 2 events and 2 resources. See [full regeneration](../openspace/README.md) and [the media tools](../../docs/file-tools.md).

To compare a short, live browser capture with decoded sample 2 from [the edition audit](../../docs/editions.md), install NumPy and run

```bash
python3 tools/openspace_voice_match.py work/late3/nl/intro.pcm work/editions-audio/{efg-English,nlit-Dutch,esus-US}-2.wav
```

The test used 22,050 Hz stereo signed little-endian 16-bit captured PCM and 44,100 Hz stereo 16-bit WAV references. Three 1.1 second windows at offsets 0, 1.3 and 2.1 s from the original clip matched the Dutch speech at 46.2959 s with normalized correlations 0.9724, 0.9631 and 0.9765. Absolute onset and music overlap vary with the run. The matcher ranks by the lowest of the three correlations.
