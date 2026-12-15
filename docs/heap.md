# Heap capacity and repeated play

Chrome 159.0.8154.58 on Fedora 45 ran the English UK JSPI build in a fresh 960 × 720 context. The [continuous session](../evidence/heap/capacity.json) reached the menu, name entry, intro and bedroom through normal input. It skipped the intro with E, waited for the opening bedroom sequence, then paused and resumed six times. The worker remained alive throughout. A subsequent diagnostic exercised all other map loads through the original 0x406610 routine, including the transition from Jardin to Fin.

**Minimum measured contiguous headroom was 131.82 MiB.** The largest measured live overlap was 80.02 MiB including reserved pages. Laura returned to the same bedroom position after every pause, with the same 60,695,664 live heap bytes. The diagnostic invoked the map request directly. It bypassed puzzle prerequisites. The results show room for the sampled loads and give evidence about the ending scene's capacity. They do not prove an uninterrupted playthrough or every possible progression state.

## Limits and measurements

[Section 5 probes](../tools/recomp/verify.mjs) checked the [six released Wasm configurations](../evidence/compiler/verification.log). Each declares 4,096 initial and maximum 64 KiB pages, or 256 MiB fixed. The first 40 MiB hold the mapped PE images, native stack, thunks, code map, host records and space for fallback continuation stacks. [The allocator](../source/host/kernel32.js) grows upward from 41,943,040. VirtualAlloc reservations grow downward in 64 KiB increments. Page reservations are retained until session close. The observed 12 MiB reservation was constant across the measured route, leaving 204 MiB for ordinary allocations. Host objects in the separate low area reached offset 255,984 against a 983,040 limit, leaving 727,056 bytes there.

Each ordinary block has a 16-byte header. Small allocations reuse capacity classes up to 1,024 bytes. Larger ones reuse best-fit free blocks, split excess capacity, coalesce neighbours and return the top block to the allocator. The live count includes rounded payload capacity. The contiguous gap subtracts the all-time high-water address from the page frontier, so it accounts for headers and fragmented holes without assuming they can satisfy a large request.

The [probe](../tools/checks/heap.mjs) installed counters after the first menu and before entering a new game. It recorded each successful allocation, release and new page reservation, including overlapping allocations during reallocations. Table values are bytes. The peak column includes the prior map while unloading it. The final column is the smallest contiguous gap through that checkpoint.

| Destination | Live after load | Peak live including pages | Contiguous gap |
|---|---:|---:|---:|
| Intro | 61,569,392 | 74,366,784 | 151,434,112 |
| 3rdfloor | 60,695,664 | 74,152,368 | 148,614,352 |
| 2etage | 69,755,824 | 82,594,272 | 140,319,744 |
| Grenier | 66,038,832 | 82,338,800 | 140,319,744 |
| 1etage | 62,028,176 | 78,621,808 | 140,319,744 |
| Cave | 55,706,576 | 74,611,152 | 140,319,744 |
| Caverne | 63,032,512 | 75,856,432 | 140,319,744 |
| Village | 63,850,864 | 76,640,176 | 140,319,744 |
| Jardin | 69,814,496 | 82,782,432 | 138,227,632 |
| Fin | 70,926,512 | 83,904,320 | 138,227,632 |

At Fin, state 5, the peak comprised 71,321,408 live allocated bytes and 12,582,912 reserved bytes. The largest single allocation request was 11,146,744 bytes while loading 2etage. The high-water address reached 117,624,912 at Jardin. The VFS retained 18 writable file records totalling 69,063 bytes by Fin, including saves and configuration, with zero pending writes. The original guest owns progression in its native structures. These file counts describe the browser copies only. Other gameplay paths, longer sessions, speech and script combinations could produce different peaks.

## Idle comparisons and fixes

At the seven bedroom checkpoints, the native state was 9 and Laura stayed at approximately (4.774, −1.254, −0.088). Each Escape opened state 15. Enter resumed the same slot. All 66 allocations made during these six cycles reused freed addresses, and 66 allocations were released. There were 2,591 live COM objects, 2,007 surfaces, 22 handles and zero orphaned mip levels at each idle checkpoint. Uploaded textures rose from 99 to 105 on first pause and stayed there. Pending Web Audio buffers ranged from 26 to 27 sources, 45,760 to 47,520 bytes of Float32 PCM, at idle. The full route peaked at 176,000 scheduled PCM bytes. The 128 KiB page cache rose from 73,662,464 to 74,055,680 bytes during the idle test and stopped at its 80 MiB eviction limit during transitions. These counters exclude browser internals, garbage awaiting collection and opaque GPU allocations.

The more demanding [before](../evidence/heap/before.json) and [after](../evidence/heap/after.json) runs used three pause cycles, four consecutive garden and bedroom round trips, then Fin.

| Bedroom return | Live bytes before | Live bytes after | COM objects before | COM objects after |
|---|---:|---:|---:|---:|
| 1 | 66,741,280 | 60,957,808 | 10,310 | 2,591 |
| 2 | 69,153,744 | 60,957,808 | 13,408 | 2,591 |
| 3 | 71,568,544 | 60,957,808 | 16,506 | 2,591 |
| 4 | 73,983,280 | 60,957,808 | 19,604 | 2,591 |

The diagnostic callback stack accounts for the one-time 262,144-byte difference from the initial bedroom idle. All four later bedroom checkpoints had 138,858,544 bytes of contiguous headroom.

1. The [COM trace](../evidence/heap/mip-trace.json) showed 1,433 GetAttachedSurface returns at 0x48bf01 for each bedroom load. GLI's texture upload loop walks the mip chain through one temporary stack cursor and releases the root. [The DirectDraw host](../source/host/directx.js) now borrows the attached mip only at that caller with flags 0x401000. Other COM callers keep normal retention. The viewport constructor at 0x469fd5 repeatedly overwrites its output at owner+0xb8 on resume. Tracking the creator reference by slot fixed two additional leaked objects per cycle. The [first retest](../evidence/heap/com-fixed.json) eliminated orphaned surfaces.
2. The [allocation trace](../evidence/heap/record-trace.json) found a further 99,648 bytes per round trip. The original GLI loop at 0x49071b allocated 348 garden and 344 bedroom records, each 140 bytes rounded to 144. The reset at 0x49076c cleared their owner pointers without freeing them. [CRT tracking](../source/host/crt.js) now selects only that malloc site and size. [The runtime](../source/host/runtime.js) checks all 1,024 GLI slots at 0x786520 after loading, preserves attached records and any remaining handles, and frees only detached, empty records. Ordinary frees immediately remove tracked addresses. The final retest kept exactly 344 live tracked bedroom records at each return.

## Repeat the checks

Install the project dependencies, build and run the [local server](../tools/serve.mjs) on its default port. Use an isolated profile, as the test creates its own save slot. In a second terminal at the project root run

```bash
OUT=work/heap-capacity TRACE_COM=1 node tools/checks/heap.mjs
OUT=work/heap-round-trips TRACE_COM=1 TRACE_HEAP=1 CYCLES=3 SKIP_MS=22000 \
  MAPS=jardin,3rdfloor,jardin,3rdfloor,jardin,3rdfloor,jardin,3rdfloor,fin \
  node tools/checks/heap.mjs
python3 tools/checks/heap-summary.py
```

The first two commands write fresh heap.json files in their selected folders. CHROME overrides the Chrome path and LAURA_URL the local game URL. The last command checks the archived evidence. To check a fresh run, copy the before.json baseline into a scratch directory with the two new files named capacity.json and after.json and pass that directory to heap-summary.py. Timing, dialogue serials, save lengths and cache populations can vary. The memory checks use within-session comparisons.
