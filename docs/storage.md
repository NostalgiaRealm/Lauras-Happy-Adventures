# Sharing data across regional discs

The first stage maps the virtual install and disc, retaining names, byte offsets and overlay precedence. A disc file can have two Windows paths. [pack-assets.py](../tools/pack-assets.py) counts each payload once within a language and gives identical files the same address across languages. [shared.py](../tools/shared.py) then examines the contents of files that differ. The first table uses decimal bytes from the [v1.0.0 measurements](../evidence/storage/packing.json).

| Stage | Bytes |
| --- | ---: |
| Nine separate data sets after path aliases | 2,723,713,625 |
| Whole-file sharing, 1,444 different payloads | 1,689,136,726 |
| Individual records and blocks after sharing | 1,052,265,281 |
| 655 compressed data bundles | 617,976,362 |
| Six compressed engine variants including maps and metadata | 11,389,353 |
| All staged files, including manifests, interface and host | 633,169,946 |

**The 637 MB saved inside differing files is measurable before compression.** The distinct texture and vignette containers have per-record XOR keys. The packer decodes each record before hashing, then stores its key for exact recovery. This saved 260,661,813 bytes even when records moved. In BNM sound banks the packer finds stream and embedded resource boundaries. Reusing the same audio across different tables saved 310,018,264 bytes. Chunk matching saved 50,069,504 bytes of SNA scene data and 16,121,856 bytes of RTB relocation data, plus eight DLG bytes.

The maps also contain characters, pointers and regional changes interleaved in a snapshot. Equal names or similar pictures do not establish equal bytes. For a differing block the packer tries an XOR against the corresponding baseline, requiring the compressed difference to be smaller than 83% of the compressed original. It encoded 234,010,744 bytes of SNA and 62,525,022 bytes of RTB this way. These are spans processed, not further byte savings. Localized text, voices, offsets and script differences survive the round trip. [Engine storage](engines.md) explains the separate matching pass for the three Direct3D families and two execution modes.

[profile-reads.py](../tools/profile-reads.py) compiled 1 KiB access ranges from observed menu, introduction and bedroom reads into [reads.json](../tools/reads.json). It is an optimization input, never a list of files to exclude. Grouping by locale set and first use produces content-addressed bundles up to 2 MiB uncompressed. The worker starts the menu preload alongside engine reconstruction and begins the next two phases during play. The [virtual filesystem](../source/host/vfs.js) reads other data as needed, restores the original XOR and offsets, and evicts old decoded blocks above 100 MiB. Other browser and audio memory is separate. Its synchronous fallback uses fflate. Saves are independent of these read-only mappings.

The first release used `node tools/checks/shared.mjs` after building. [All 1,444 unique payloads and 8,931 partial reads](../evidence/storage/verified.json) were checked against the unshared mappings across all nine choices. [Six engine checks](../evidence/engines/engines.json) separately compare the rebuilt binaries to full compiler outputs. The [cold and warm tests](loading.md) include compilation, transfer, first interaction and the room change.

## Twelve profiles in v1.1.0

The [local parity build](../evidence/parity/integration/verified/stage-stream.sha256) adds the purple disc. The nine-choice release figures above still describe v1.0.0. The calculations below use the actual staged files. Run `python3 tools/parity/sharing.py` after rebuilding with all twelve profiles and verifying their contents. The [range audit](../evidence/parity/integration/sharing.json) follows every selected file from its virtual offset through the reconstruction table. It groups by stored address, accounting for keys and regional differences where applicable. Partial reads and full reconstructed bytes are checked separately.

| Scope | Bytes |
| --- | ---: |
| Twelve separate installs, ignoring aliases | 3,955,001,125 |
| 1,851 unique whole files | 2,101,440,550 |
| Split, deduplicated and differenced records | 1,210,563,009 |
| 846 compressed bundles | 737,478,318 |
| Compressed game bundles used by both standard and Pentium III profiles | 217,654,690 |
| Compressed bundles specific to standard profiles | 400,332,374 |
| Compressed bundles specific to the three purple disc profiles | 119,491,254 |
| Stage before the basket and graphics changes | 764,024,843 |
| Release runtime including the interface and fixes | 764,070,044 |

The [release manifest](../evidence/desktop/v1.1.0/runtime.json) includes the updated interface and dialogue repair. These use the same bundles.

The [packing report](../evidence/parity/integration/packing.json) accounts for 321,668,070 bytes reused in CNT containers, 500,515,315 in sound banks, 51,773,440 in scene snapshots and 16,908,288 in relocation tables. These savings are measured before compression. The [installed file check](../evidence/parity/integration/assets.json) covers all 7,549 virtual paths with data. The [read check](../evidence/parity/integration/verified-warm.json) verified the 1,851 different payloads and 12,228 reads at partial offsets.

All eleven scene snapshots share one copy per multilingual disc, including the characters and maps in those snapshots. For example, the standard European bedroom snapshot takes 2,900,171 bytes for the three languages together and the purple disc version takes 1,257,657 for the three enhanced choices. The two snapshots have different content. Even within the purple disc, the language-specific persistent Fix snapshots differ. The loader keeps independent file mappings for them.

The browser selects four Direct3D program families. The standard European languages use efg, the purple disc uses p3, US English and Spanish share esus, and Dutch, Italian and both Portuguese releases use nlit. Each family has one JSPI and one Asyncify implementation. The packer shares binary data across those implementations too. A saved game remains separate for each player profile and language.

## Twelve profiles in v1.1.1

The [new read check](../evidence/storage/verified-1.1.1.json) exercised 7,549 virtual paths, 1,851 distinct payloads and 12,228 partial reads across twelve profiles. All matched their original files before the [runtime language corrections](dialogue-audio.md). The [release inventory](../evidence/desktop/v1.1.1/runtime.json) still contains 846 compressed bundles. The additional Portuguese hint reuses the Brazilian sample already in the game. It adds no new bundle.

For a fresh comparison from the current build, run `LAURA_VERIFIED=work/reads.json node tools/checks/shared.mjs --p3`. The output path keeps the earlier nine-profile results intact.

## Twelve profiles in 1.1.2

The complete browser export and the game directory in each desktop package use **764,115,190 bytes**. Using twelve separate self-contained exports with the same compressed blocks, manifests, shared engine base and both WebAssembly variants would take 2,898,822,113 bytes. Keeping one export saves **2,134,706,923 bytes (73.6%)**. These measurements exclude the Electron shell and the research checkout.

| Measure | 1.1.1 | 1.1.2 |
| --- | ---: | ---: |
| Whole export, bytes | 764,082,941 | 764,115,190 |
| Files | 912 | 804 |
| Compressed game bundles | 846 | 774 |
| Compressed game bytes | 737,478,318 | 737,484,537 |
| UK menu preloads | 64 | 45 |
| UK introduction preloads | 45 | 33 |
| UK bedroom preloads | 28 | 22 |

The [packer](../tools/shared.py) groups small tails of up to 16 KiB with identical edition membership. They sometimes span two loading stages. This trades an extra 117,461 bytes at the UK menu for 19 fewer menu requests. The [stage comparison](../evidence/storage/v1.1.2/export.json) lists requests and bytes per profile, independently of HTTP cache behavior. The [browser checks](downloads.md) measure which requests actually left the browser.

The original files total 3,955,001,125 bytes across the twelve virtual installations. The [packing report](../evidence/storage/v1.1.2/packing.json) accounts for 1,210,563,009 bytes after content sharing and before gzip. Lossless compression saves a further 473,078,472 bytes. The final compressed bundles would consume 2,731,082,676 bytes if copied separately into every edition that needs them. Of the 737,484,537 bytes stored once, 338,509,544 are unique to one profile and 89,346,175 are common to all twelve. Other bundles cover subsets. Four executable families use a shared base and [binary differences](engines.md).

A 65-block sample included the smallest, median and largest block for each preload stage of each profile, counting shared blocks once. On these 58,651,741 raw bytes, gzip level 7 produced 49,786,839 bytes. Level 9 saved only 79,174 more bytes and cost 132.7 ms of total decode CPU time versus 128.7 ms in this Python sample. Levels 1 and 5 produced 50,054,507 and 49,846,115 bytes. The release keeps level 7. Recompressing all stable packs would also change cache keys for returning users. Browser and Android timing are separate measurements.

[The byte comparison](../evidence/storage/verified-1.1.2.json) passed 7,549 virtual paths, 1,851 unique payloads and 12,228 partial reads on the new 774-block layout. It checks disc content before deliberate corrections at run time.

After a complete build, repeat the read check above. For sizes and compression, run `python3 tools/checks/storage-release.py --sample`. Add `--previous path/to/previous/dist` to compare another unmodified export.
