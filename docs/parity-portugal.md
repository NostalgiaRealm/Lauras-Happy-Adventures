# Portugal gameplay check

The Portuguese disc uses the internal language name Greek. The fresh browser run recorded that exact value at `0x7356a0` in the game and used locale pt-PT. The [earlier Dutch save test](parity-dutch.md#cross-disc-incompatibility) exposed a problem with importing another disc's save. This run starts at an empty notebook with its own Liv slot. The [browser build](../evidence/parity/integration/verified/stage-stream.sha256) contained 898 local files on loopback port 18958, fingerprint `521167c80dfa23529857070842a2f8767db17f6f5d1d0c681c1c9c46caf04548`.

## Method

The [Dutch walkthrough](parity-dutch.md) describes the input recorder. Use the same private display and the same five route templates, following the [actual commands](../evidence/parity/lusitania/route.txt) where there were adjustments. Start `LAURA_STREAM_STAGE=1 bash tools/parity/editions/story.sh pt-PT lusitania` with no checkpoint. In separate shells run `python3 tools/parity/editions/held-log.py lusitania` and `python3 tools/parity/editions/queue-story.py lusitania grandpa-first 1-2` when the game is ready.

For longer segments, `python3 tools/parity/editions/guide-story.py lusitania grandpa-first 14-18` uses only ordinary keyboard controls and pauses if speech, a menu, a movement rule or a significant location difference is still present. It compares the final screenshot command of each line to the Dutch ledger where available. Always check the live state before advancing. An input may be accepted in another room or while the wrong object is selected.

## Grandpa

The first choice accepted Grandpa's request. Opening the cabinet and picking up the peanut worked on the first attempt. The [Portuguese bag](../evidence/parity/lusitania/gp-offer.jpg) showed Um amendoim. The first attempt to exit the bag during a voice line left it open. Waiting and pressing Tab again equipped the item. Laura initially stood just beyond the feeding position. She approached (−6.69, −3.27) and [fed the parrot](../evidence/parity/lusitania/pt-feeding.jpg). The feather then became available.

After offering the feather and bracelet at the tent, [A nota de Clara](../evidence/parity/lusitania/note-check.jpg) appeared next to the returned bracelet. Giving Grandpa the note led to [the statuette](../evidence/parity/lusitania/gp-statue-collected.jpg), then the [bronze key](../evidence/parity/lusitania/gp-key-ready.jpg), stick and [gold key](../evidence/parity/lusitania/gp-gold.jpg) opened the cellar route. Laura entered [Caverne](../evidence/parity/lusitania/f1caverne.jpg) through the wine shelf.

The [first cart ride](../evidence/parity/lusitania/cartin.jpg) brought Laura to (96.480, −41.927) at the [foot of the ladder](../evidence/parity/lusitania/cartafter.jpg). The arrival capture `caverne` and later menu capture `cart` contain the same Cave file, with changed general records, level snapshot and slot preview. The menu save came from [pausing](../evidence/parity/lusitania/pause-cart.jpg) after the ride and returning to the title. The notebook restored the [entrance](../evidence/parity/lusitania/restored-cart.jpg) at (0.219, 0.361). The [cart was available again](../evidence/parity/lusitania/second-cartstart.jpg), and the same jump and movement sequence triggered another ride.

The [second arrival](../evidence/parity/lusitania/second-cartafter.jpg) was at (96.484, −41.951). In the [independent Wine reload](../evidence/parity/retail/pt-cart.json), the same slot placed Laura near (0.386, 0.450) at the entrance. The two environments therefore agree on the return to the start of this room. The notebook does not preserve the exact cart landing position.

The six crystal flags rose at 0417, 0439, 0446, 0500, 0510 and 0531. As in Dutch, the first route for the raised green crystal put Laura into [the crawlspace](../evidence/parity/lusitania/green.jpg) at (80.551, −109.603), rule 60. The [same recovery](../tools/parity/editions/story/green-retry.txt) worked on the first attempt, ending [above the tunnel](../evidence/parity/lusitania/green-pickup.jpg) at (80.447, −109.608) in rule 1. The first attempt succeeded for each of the other five crystals. After the [Lumina conversation](../evidence/parity/lusitania/lumina-reward.jpg), the bag showed [A caixa de música](../evidence/parity/lusitania/pt-music.jpg) and [A varinha mágica](../evidence/parity/lusitania/pt-wand.jpg).

Laura came out [through the tree](../evidence/parity/lusitania/tree-return.jpg), crossed the garden gate on the first attempt at the tighter waypoint and delivered the box to [Grandpa](../evidence/parity/lusitania/grandpa-reward.jpg). His completion flag rose at step 0643. [Reloading the same slot](../evidence/parity/lusitania/restored-ptfirst.jpg) placed her in Mother's room at (−6.786, 0.145), with four helpers left.

## Mother

[The choice](../evidence/parity/lusitania/m2offer.jpg) activated task 2 at 0673. The first and second mushrooms came from the [walled garden](../evidence/parity/lusitania/m2cap1.jpg) and the [southern path](../evidence/parity/lusitania/m2cap2.jpg), the third from the [village](../evidence/parity/lusitania/m2cap3.jpg). The fruit seller exchanged them. Step 0823 set the baby food flag. The bag held the wand and [O puré de frutas](../evidence/parity/lusitania/pt-food.jpg). The return through the gate at the tighter waypoint also worked on the first attempt.

Laura rocked the crib, collected the bottle and opened the wardrobe for [Uma fralda](../evidence/parity/lusitania/pt-nappy.jpg). The item pointer readings match the sequence of bottle, food with spoon, nappy and teddy bear. The [plaster](../evidence/parity/lusitania/m2plaster.jpg) and [teddy bear](../evidence/parity/lusitania/m2bear.jpg) pickups both succeeded. Global[37] rose on step 0983 as [the baby fell asleep](../evidence/parity/lusitania/m2sleep.jpg). The next bag view identified the child as Joana, showing [A pequena colher da Joana](../evidence/parity/lusitania/pt-afterbaby.jpg). The Dutch version names her Elise. On returning to Mother, the fourth inventory slot showed [Cinco convites](../evidence/parity/lusitania/pt-invite.jpg).

Laura gave [Tommy the plaster](../evidence/parity/lusitania/m2healed.jpg) in Cave at step 1051. This set Global[39]. Deliveries at steps 1081, 1097, 1114, 1135 and 1157 set Global[22–26] individually. The order was the two boxes in Jardin [1](../evidence/parity/lusitania/m2mail1.jpg) and [2](../evidence/parity/lusitania/m2mail2.jpg), then Village [4](../evidence/parity/lusitania/m2mail4.jpg) and [5](../evidence/parity/lusitania/m2mail5.jpg), then Jardin [3](../evidence/parity/lusitania/m2mail3.jpg).

Returning [to Mother](../evidence/parity/lusitania/m2reward.jpg) set her completion flag at step 1197. Saving at the title and [loading Liv](../evidence/parity/lusitania/restored-ptsecond.jpg) retained both flags, with three helpers remaining.

## Father

Accepting the [attic request](../evidence/parity/lusitania/f4offer.jpg) activated task 4 at step 1255. After taking [the whistle](../evidence/parity/lusitania/f4caller.jpg), Laura caught the passing balloon with [one jump](../evidence/parity/lusitania/balljump.jpg). The fourth slot now showed [Uma carta](../evidence/parity/lusitania/pt-letter.jpg). [Showing the letter to Father](../evidence/parity/lusitania/f4showletter.jpg) raised Global[27] at step 1387. [Using the whistle](../evidence/parity/lusitania/f4called.jpg) attracted the pigeon, and [giving it the letter](../evidence/parity/lusitania/f4sent.jpg) set Global[29] at 1444.

Mother's reply appeared as [Uma nota](../evidence/parity/lusitania/pt-note.jpg). [Showing it to Father](../evidence/parity/lusitania/f4note.jpg) set Global[30] at step 1521. Laura borrowed the watering can from [the florist](../evidence/parity/lusitania/f4florist.jpg). [Filling it](../evidence/parity/lusitania/f4fill.jpg) set the florist's variable 8 at 1595 and resource 00270064 played at 1596, as in Dutch. In the Portuguese bag it read [O regador](../evidence/parity/lusitania/pt-filled.jpg).

[Returning with the can](../evidence/parity/lusitania/f4grow.jpg) grew the flowers. Laura picked up [Um ramo de flores exóticas](../evidence/parity/lusitania/pt-flowers.jpg). She crossed the gate on her first attempt and brought them to the attic. The bag then showed [Um ramo de flores exóticas com um cartão](../evidence/parity/lusitania/pt-card.jpg), with an envelope visible above the flowers. The same fourth slot held [Uma partitura de música](../evidence/parity/lusitania/pt-score.jpg) after giving [Mother the bouquet](../evidence/parity/lusitania/f4mother-card.jpg) and collecting [the score](../evidence/parity/lusitania/f4sheet.jpg).

Laura brought [the score](../evidence/parity/lusitania/score-held.jpg) to the attic. The 16 shots after the handoff include [the score on its stand](../evidence/parity/lusitania/pt-father-9.jpg) next to the piano and [Mother coming upstairs](../evidence/parity/lusitania/pt-father-15.jpg). The final wait used the normal speech skip key. The following shot records [the end of the sequence](../evidence/parity/lusitania/f4dance.jpg). These shots do not cover every movement. Global[50] rose at step 1835. After [reloading](../evidence/parity/lusitania/restored-ptthird.jpg), the three flags were intact and Laura stood by the stairs at (4.941, −3.959).

## Maid

[Accepting the maid's request](../evidence/parity/lusitania/maid-accept.jpg) set task 5 on step 1888. The fruit seller in the village supplied [Um saco de nozes](../evidence/parity/lusitania/nuts-check.jpg). The nuts' variables 0 and 1 changed from (1, 0) to (0, 1) near [the garden bench](../evidence/parity/lusitania/maidbench.jpg) at step 1967. [Speaking to the man there](../evidence/parity/lusitania/vagrant.jpg) restored (1, 0) at 1973. The bag confirmed [the nuts were back](../evidence/parity/lusitania/nuts-recovered.jpg) without any extra pickup attempt. This route omitted line 13 of the maid template.

The two movement targets near the bench stopped Laura at (40.013, 11.025) and (39.997, 11.023). The Dutch run stopped at (40.016, 11.023) and (39.998, 11.023). Steering west out of that corner worked on both discs. At the gate the tighter approach went through on the first attempt, as shown by [the position inside the gate](../evidence/parity/lusitania/maid-gate.jpg). [Giving the maid the nuts](../evidence/parity/lusitania/gave-nuts.jpg) set Global[34] at 2016.

Going straight back outside after delivery avoided the extra conversation that held up the Dutch attempt. The [milkman](../evidence/parity/lusitania/helptalking.jpg) gave Laura [Uma oferta de emprego](../evidence/parity/lusitania/ad-check.jpg). The ad was [still the last item](../evidence/parity/lusitania/prejob-milk2.jpg) after her first jump onto a ledge at z = 3.810. The [second jump](../tools/parity/editions/story/milk-retry.txt) enabled [the pickup](../evidence/parity/lusitania/liftmilkbottle3.jpg), and [Uma garrafa de leite](../evidence/parity/lusitania/prejob-milk3.jpg) appeared next to the ad on step 2110. She used the 170° jump to return [to the street](../evidence/parity/lusitania/job-retreat.jpg).

[Giving the maid the milk](../evidence/parity/lusitania/gave-milk.jpg) raised her completion flag at step 2163. Laura kept [the job advertisement](../evidence/parity/lusitania/post-maid-item.jpg). As in Dutch, she did not find anyone a job on this route. The notebook placed her [at the foot of the stairs](../evidence/parity/lusitania/restored-ptfourth.jpg) at (8.133, 4.548) with one helper remaining. The [selected actor changes](../evidence/parity/lusitania/item-changes.json) include the watering can, nuts and milk interactions.

## Tommy

The native Portuguese save placed Laura at the foot of the stairs on step 2194. She successfully climbed to [2etage](../evidence/parity/lusitania/tl-return2.jpg) on step 2197 and [3rdfloor](../evidence/parity/lusitania/tl-return3.jpg) on step 2205. The same stairs had failed when artificially importing a Dutch save. [Accepting Tommy's request](../evidence/parity/lusitania/tl-accept.jpg) activated task 3 on step 2226.

The [original Portuguese executable in Wine](../evidence/parity/retail/pt-control.json) also loaded the same thirteen files and climbed both flights. The matched captures below show the horizontal coordinates in game units. Small position and orientation differences remained, particularly just after the load.

| Capture | Browser | Original |
|---|---|---|
| 1etage | [8.133, 4.548](../evidence/parity/lusitania/restored-ptfourth.jpg) | [8.183, 4.5443](../evidence/parity/retail/pt-control/stockrestore.webp) |
| 2etage | [5.038, −3.839](../evidence/parity/lusitania/tl-return2.jpg) | [5.0394, −3.8302](../evidence/parity/retail/pt-control/tl-return2.webp) |
| 3rdfloor | [8.724, −3.777](../evidence/parity/lusitania/tl-return3.jpg) | [8.7239, −3.7766](../evidence/parity/retail/pt-control/tl-return3.webp) |

[Examining the clues](../evidence/parity/lusitania/tommy-discovered.jpg) set Global[40] at step 2284. Entry to [the village](../evidence/parity/lusitania/tommy-village.jpg) succeeded on the first attempt. Global[45] rose at 2332 after [asking the milkman](../evidence/parity/lusitania/tl-milk.jpg) and Global[41] rose at 2349 during [the jester conversation](../evidence/parity/lusitania/tl-ask-jester.jpg).

After returning through the east path, Laura hit a gate problem similar to the Dutch run. The same steering command stopped at (0.192, 4.852) on the first approach and (0.252, 4.809) on the second. Space gave the gate animation both times. On the first attempt, walking toward the house stopped [at x = −0.69](../evidence/parity/lusitania/tm-gate-return.jpg). Walking back outside and trying again [let her through](../evidence/parity/lusitania/tm-gate2.jpg). This happened even with the tighter waypoint. It does not establish a safe threshold or an engine difference.

The backyard toy appeared in the bag as [o brinquedo do Bobby](../evidence/parity/lusitania/tlt2.jpg). The Dutch version calls the dog Kastor. [Returning it](../evidence/parity/lusitania/tl-dog-return.jpg) cleared Global[41] at 2455. In exchange Laura got [Uma flor sem uma pétala](../evidence/parity/lusitania/tld0.jpg). [Showing that flower](../evidence/parity/lusitania/tm-showflower.jpg) and offering it at [the carpet](../evidence/parity/lusitania/tm-mat.jpg) set Global[42] at 2539. Picking up [the torn fabric](../evidence/parity/lusitania/tm-fabric-collect.jpg) set Global[44] at 2553.

[Confronting the jester](../evidence/parity/lusitania/tm-accusation.jpg) cleared Global[44] at step 2578. At step 2586 the fifth slot displayed [Os binóculos dentro da caixa](../evidence/parity/lusitania/pt-jester-item.jpg). After walking [home](../evidence/parity/lusitania/tm-backgate.jpg) and going upstairs, Laura saved by returning to [the main menu](../evidence/parity/lusitania/menu-ptbinoculars.jpg). [Restoring the same game](../evidence/parity/lusitania/restored-ptbinoculars.jpg) placed her at (4.805, −1.249) in 3rdfloor. Four rewards and Global[40] were set. The raw first variable of the loose binoculars actor dropped from 1 to 0 at load. The [bag](../evidence/parity/lusitania/tl-final-item.jpg) still showed the case, and the next interaction used it.

## Empty-handed approach

The final approach used line 35 of the Tommy template with the Space and wait after the bag shot removed. Tab opened the bag, Left selected the last item for inspection and Tab closed it. At step 2684 [Laura faced Tommy](../evidence/parity/lusitania/tl-final-boy.jpg). Kim variables 14, 18 and 28 were all zero, and iGameIntroKim was in rule 0.

Space at step 2685 set Kim variable 14 to Tommy's live object address 79721151. Variable 18, the hand, remained empty for the first sample. At 2.901 seconds it held the case reference 79447395. Laura retrieved the item automatically.

The [handoff check](../evidence/parity/lusitania/ending-check.json) identifies the case by matching the fixed item block at tick 3026 to the same position, hand and time as step 2685. Adding the cased binoculars offset 12,408 to the base 79,434,987 gives 79,447,395. Samples 001–010 held this value. [Sample 014](../evidence/parity/lusitania/european/european-014.jpg) was the first with five flags and zero remaining, at 40.604 seconds. While Laura was in 3rdfloor all 31 passive samples had variable 14 equal to Tommy and iGameIntroKim in rule 0.

The [Portuguese retail comparison](../evidence/parity/retail/tommy-endings.json) used the same saved files, recorded in [the Wine trace](../evidence/parity/retail/pt-handoff.json). The original initially loaded in iGameIntroKim rule 1. The tester went downstairs and back, reaching rule 0 before giving the case. The browser loaded directly in rule 0. Both started the conversation empty-handed. In the original the case was already present at the first positive reading 532 ms after Space. The browser samples were too far apart to compare the exact retrieval time.

| Moment | Browser sample | Original capture |
|---|---|---|
| Before Space | [Empty hand](../evidence/parity/lusitania/tl-final-boy.jpg) | [Empty hand](../evidence/parity/retail/pt-handoff/late-handover.webp) |
| Automatic case | [2.901 s](../evidence/parity/lusitania/european/european-001.jpg) | [About 3 s](../evidence/parity/retail/pt-handoff/late-reward-003.webp) |
| Final reward | [40.604 s](../evidence/parity/lusitania/european/european-014.jpg) | [About 44 s](../evidence/parity/retail/pt-handoff/late-reward-044.webp) |
| Party | [Sample 056](../evidence/parity/lusitania/european/european-056.jpg) | [About 163 s](../evidence/parity/retail/pt-handoff/late-fin-163.webp) |
| Credits | [Sample 114](../evidence/parity/lusitania/european/european-114.jpg) | [About 332 s](../evidence/parity/retail/pt-handoff/late-credits-332.webp) |

## Ending and completed slot

The [passive recording](../evidence/parity/lusitania/european/frames.json) sampled 152 frames at approximately 2.9-second intervals through the [automatic return to the title](../evidence/parity/lusitania/european/european-151.jpg). No keys were sent during step 2686. The first sampled party, credits and title frames were at 89.916, 315.543 and 440.261 seconds. These are sample times, with transitions occurring between successive samples. The separate per-frame credits observer recorded 7,648 frames spanning 124.4768 seconds on the worker clock.

The original and browser both played 002700af, 00290009 and 00290004 during the handoff, followed by the same seven party speech resources in order. The [resource checks](../evidence/parity/lusitania/ending-check.json) map them to specific original Portuguese audio payloads. Matching identifiers and ordering alone do not measure mixer output, full speech duration or audiovisual sync.

[Liv remained in the notebook](../evidence/parity/lusitania/completed-book.jpg) after the title returned. [Reloading](../evidence/parity/lusitania/completed-restored.jpg) retained all five flags and zero remaining. Laura [walked](../evidence/parity/lusitania/freewalk.jpg) from (4.805, −1.249) to (4.805, −2.336), [opened the bag](../evidence/parity/lusitania/freebag.jpg) in mode 31 and [returned to play](../evidence/parity/lusitania/freeafter.jpg) in mode 9.

The [run summary](../evidence/parity/lusitania/observations.json) covers all eleven scene names and 2,710 logged steps. It includes 10,465 key commands, 89 steps marked with blocked movement, 73 observed changes of hand state and no recorder or runtime issues. Some movement attempts required the retries described above. The guest allocator peaked at 105,866,608 bytes during the final sequence. Across 2,709 monitored intervals the minimum contiguous gap was 102,029,488 bytes. These are guest memory measurements. The browser's own allocations and GPU memory are outside that accounting.

To rebuild the reports from the private run, use the commands below from the project root. The [progress ledger](../evidence/parity/lusitania/progress.jsonl), [key log](../evidence/parity/lusitania/inputs.jsonl), [contact sheet](../evidence/parity/lusitania/european/contact.jpg), [guest heap data](../evidence/parity/lusitania/heap.json) and checksums contain no reusable save data or browser profile.

```sh
python3 tools/parity/ledger.py work/parity/lusitania
python3 tools/parity/sequence.py work/parity/lusitania european
python3 tools/parity/editions/story-observations.py lusitania
python3 tools/parity/editions/portugal-ending.py pt-PT
```

## Brazil comparison

A [second fresh campaign](../evidence/parity/brstory/observations.json) used the Brazilian disc on the same local build. Its two language readings were Portuguese at 0x7356a0. The Brazilian log records two early worker inspection failures during a reload. Both occurred well before the final conversation. The [Brazilian ledger](../evidence/parity/brstory/progress.jsonl) reached step 2769. [Its ending check](../evidence/parity/brstory/ending-check.json) verifies the same empty-hand action at step 2720, Tommy as the target, automatic case retrieval and no further keys in the passive interval.

| First sampled event | Portugal | Brazil |
|---|---:|---:|
| All five flags | 40.604 s | 38.957 s |
| Party | 89.916 s | 90.210 s |
| Scrolling credits | 315.543 s | 315.250 s |
| Title | 440.261 s | 440.323 s |
| Sample count | 152 | 214 |

The intervals were about 2.90 s and 2.05 s respectively, so differences smaller than these intervals cannot establish a speed discrepancy. The two games requested the same ten speech IDs in order. Each of the [seven party IDs](../evidence/parity/lusitania/portuguese-comparison.json) points to four distinct audio payloads across the original Dutch, Italian, European Portuguese and Brazilian Portuguese voice banks. After reloading the Brazilian completed slot, Tommy [spoke again](../evidence/parity/brstory/brreply.jpg) with resource 00290013 at step 2761, and [movement resumed](../evidence/parity/brstory/brfreeagain.jpg) with no remaining helpers. The Portugal run only checked walking and inventory after completing the game.

Run `python3 tools/parity/editions/portugal-ending.py` after generating both ledgers and the Dutch and Italian ending report to repeat the joint verification.
