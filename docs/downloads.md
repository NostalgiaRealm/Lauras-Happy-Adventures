# Loading on a host with a request limit

Select an edition normally. A small notice appears when the site asks the game to wait. After repeated failures the notice names the missing file and HTTP status. Press Retry, Enter, Space or the controller's south button to resume the same request. The game keeps the current session. A background failure leaves the menu available. If your copy cannot load the chooser itself, check the website and reload the page.

## How a request reaches the server

Only the HTML, CSS, main module and optional icon load before the game can retry. The [bundler](../tools/bundle.mjs) embeds the board background and touch styles in that CSS. The main module fetches and verifies one worker module before creating the game session. The worker contains all its imports. Editions, engine indexes, compiled code, images, scene data, scripts and sound all use [one download manager](../source/web/downloads.js) for the session. There are no separate video, voice or font URLs. The [self-hosting guide](self-hosting.md) explains the server setup.

The game prints a waiting message in the current language on HTTP 429 or 503, respects Retry-After in seconds or HTTP date format and caps individual waits at two minutes. Without a hint it waits 1, 2, 4, 8, 16 and 30 seconds. New requests share the longest active delay. Responses to requests already in flight can arrive together. Foreground downloads offer a manual retry after six automatic retries. Speculative reads stop on exhaustion. The next guest request for that file can still succeed. The file import resumes after the missing block arrives. It does not restart the action or repeat a completed transfer.

The application fetches whole objects. An unsolicited partial response, HTML in place of data, inconsistent length or invalid gzip data fails validation. In secure contexts it also checks the worker digest, SHA-256 names of binary objects and the decoded engine hashes. A stale or damaged success response gets a fresh request. The separate range fixture checks start, end, object size and returned byte count. Browser caching is allowed for validated content-addressed binaries. Disk access and cache retention remain under browser control.

## 1.1.3 loopback retest

The [request traces](../evidence/checks/v1.1.3/web/results.json) cover five disposable persistent profiles. Three Chromium runs reached the next floor and saved. The first recovered automatically after three refusals. The second needed [Retry](../evidence/checks/v1.1.3/web/chromium-manual-waiting.png) after seven refusals. The third recovered from a failed worker launch, two obsolete indexes, a missing pack and a rejected range. Together they verified 440 successful responses against the release files. Firefox verified 115 responses and WebKit verified 114. Both reopened the saved game. None of these five sessions transferred a successful pack twice. The WebKit test used event and storage assertions with screenshots disabled. The refusal cases ran only on a local server.

F9 can hide the waiting notice and the Retry prompt. Press F9 or R3 or hold two fingers on the screen to see the prompt again. The [overlay test](../tools/checks/overlays.mjs) exercises this state separately from the real network runs.

## 1.1.2 loopback results

The [stale-response route](../tools/checks/web-route.mjs) starts with a rejected Worker constructor. Home returned to all twelve choices. Selecting UK English again loaded a 1.1.1 edition index and an outdated engine index from the test server. The game rejected both valid JSON files because their content differed from the hashes built into the new worker. It requested current indexes and bypassed an HTTP 404 and 416 marked immutable. The player reached the second floor and saved. The server recorded 151 requests, including 141 different successful binary transfers and no duplicate successful pack. To repeat, set `PREVIOUS_DIST` to a 1.1.1 export and run `PERSISTENT=1 node tools/checks/web-route.mjs chromium stale`.

[Trace index](../evidence/checks/v1.1.2/web/results.json) with compressed request logs. Each result names the tested main module and worker hashes. The comparison used the 1.1.1 release and the 1.1.2 release runtime. No public host received artificial pressure. The counts here include requests from navigation through the named checkpoint, with files served as stored and no HTTP-level gzip. A browser that asks for an icon adds one request.

| Chromium scenario | First movement | Downstairs | Return to menu after save | Result |
| --- | ---: | ---: | ---: | --- |
| 1.1.1 control | 180 | 223 | 227 | Restored files readable in the test profile |
| 1.1.2 control | 108 | 147 | 151 | 43 demand reads through save, down from 48 |
| Limit of 12 managed requests per second | 117 | 158 | 162 | 11 refusals, no missing files |
| 429 with seconds or 503 with date | 110 | 150 | 154 | Each refused startup, preload and stairs once |
| Seven refusals on manifest or worker | 115 | 154 | 158 | Localized Retry resumed both cases |
| Seven speculative refusals | 102 | 143 | 147 | Stopped preloading, continued on demand |
| HTML, malformed partial response, changed binary | 110 | 150 | 154 | All three replaced before use |

In the same simulated refusal cases the old build stopped on the edition index (429 or 503), or failed during a virtual file read under the request-rate limit. The controls transferred 43,295,547 and 43,260,008 bytes through first movement. The step downstairs added 43 and 39 requests respectively. The old partial-read counter recorded synchronous HTTP. A demand event in the new build means a miss followed by a suspended file call, with zero synchronous HTTP. The server hashed each response body before sending it. The [audit](../tools/checks/web-report.py) matched lengths and SHA-256 against both export directories and checked retries through the next scene and the saved slot.

### Cache behavior

In a disposable persistent profile, UK English downloaded 102 unique binary objects including the speculative queues. German added 15. UK English added none on return. UK English Pentium III added 46. The final UK English visit again needed only the two mutable indexes. Each edition has independent saves.

The [disk-backed control](../evidence/checks/v1.1.2/web/disk-cache.json) used 146 requests including 140 unique binaries through the save and zero repeat binary requests. Private contexts can discard cached entries. The Chromium private controls repeated six and five binaries on 1.1.1 and 1.1.2. An earlier private WebKit run fetched all 102 binaries again after reload. These are network observations. All desktop builds contain just one copy per content hash.

### Restore and cache checks on the final export

Each persistent profile reached the bedroom with audible sample data, moved, paused in portrait, returned to landscape, saved and restored the same slot after reload. The total includes reload. Each browser requested 102 distinct binaries and repeated none.

| Browser | Execution | Requests |
| --- | --- | ---: |
| Chromium 145.0.7632.6 | Worker, JSPI | 114 |
| Chrome 159.0.8154.112 | Worker, JSPI | 118 |
| Firefox 146.0.1 | Worker, Asyncify | 115 |
| WebKit 26.0 | Page, Asyncify | 114 |

WebKit rejected a temporary inline style from Playwright's animation synchronization during screenshot capture. A [repeat without screenshots](../evidence/checks/v1.1.2/web/webkit-normal-no-shots.json.gz) used the same policy and reported no policy errors. To repeat the check, use `NO_SHOTS=1 PERSISTENT=1 node tools/checks/web-route.mjs webkit normal`. Keep the site's policy in place.

One Chromium disk-cache attempt sent Down after 6.2 seconds while the bedroom camera was still moving. Nine frames elapsed between the two position samples and the movement assertion failed. The test now checks the original player rule before issuing movement on the downstairs route and waits up to 21 more seconds for camera release. It still requires real movement. On the new successful disk-backed run the player already had control at the check. A [separate run](../evidence/checks/v1.1.2/web/chromium-clean-camera.json.gz) with `ENTRY_WAIT_MS=350 PERSISTENT=1` reached the check under rule 10, waited another 5.332 seconds for rule 1, moved, went downstairs and saved. Frame timing affects which extra packs the original game reads.

## Reproduction

Run `node tools/checks/web-route.mjs chromium clean` from the project root with a built export, Playwright and an isolated display and audio sink. The script starts a private loopback server and a new test profile. Replace clean with rate, seconds, date, damaged, deferred, worker or manual to test one fault scenario. Use switch for the sequence of editions. Set PERSISTENT=1 to use a disposable profile with a disk cache. Set OUT to a separate local results directory for each run. Pass a third argument pointing to an unmodified 1.1.1 dist directory for the historical failure comparison. For the stale index regression, put this export at `work/v113/stale-111/dist` or set `PREVIOUS_DIST` and the report’s `--previous` option. Only this negative control uses an older manifest. The ordinary upgrade checks use the immediately previous release. The 1.1.2 and 1.1.3 engine and edition indexes are byte-identical. Use the normal scenario with chromium, firefox and webkit for pause, save, return and restore.

Keep any real player profile closed to these tools. For the release tests a private Xvfb screen, null audio sink, software graphics and two logical CPUs were used. Match the WebKit system libraries to the Playwright browser revision. The script runs under stock Node and the locked Playwright version.
