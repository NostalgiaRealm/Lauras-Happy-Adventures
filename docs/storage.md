# Sharing data across regional discs

The first stage maps the virtual install and disc, retaining names, byte offsets and overlay precedence. A disc file can have two Windows paths. [pack-assets.py](../tools/pack-assets.py) counts each payload once within a language and gives identical files the same address across languages. [shared.py](../tools/shared.py) then examines the contents of files that differ. All figures below are decimal bytes from the [release measurements](../evidence/storage/packing.json).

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

Run `node tools/checks/shared.mjs` after building. [All 1,444 unique payloads and 8,931 partial reads](../evidence/storage/verified.json) were checked against the unshared mappings across all nine choices. [Six engine checks](../evidence/engines/engines.json) separately compare the rebuilt binaries to full compiler outputs. The [cold and warm tests](loading.md) include compilation, transfer, first interaction and the room change.
