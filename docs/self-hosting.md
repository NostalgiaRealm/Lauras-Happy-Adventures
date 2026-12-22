# Host Laura’s Happy Adventures on your own website

Use the [source build instructions](../README.md) to create `dist/`. The [compiler setup](recompiler.md) and [desktop build](desktop.md) are separate from serving the game. A player needs a browser and the game URL. The site needs only the finished static files. No install CD, player import, application server or account on another site is involved.

## Upload the export

1. Build the public tag with its lockfile and compiler tools. From the repository root run `npm ci`, `bash tools/recomp/setup.sh` and `npm run build` after installing the [prerequisites](recompiler.md#environment). For the exact release environment and portable alternatives see the build notes.
2. Upload **the contents of `dist/`**, keeping the spelling and case of every file. For a site at `https://example.org/`, put `index.html`, `assets/`, `game/`, `media/` and `source/` together at the document root. For `https://example.org/playmobil_laura/`, put those same five items in the `playmobil_laura` folder. Other folder names work too. Use the trailing slash. No base URL edit or rebuild is necessary.
3. Serve over HTTPS. Redirect the path without a final slash to the folder URL. Use `index.html` as the directory index and send a real 404 for missing assets. A fallback that serves HTML for a missing script, pack or manifest can break the game. Keep source checkouts, private keys, installers and test profiles outside the web root.
4. Save data and display settings belong to a browser profile and an origin. Moving to a different domain, scheme or port creates a separate storage area. Two paths on the same origin share storage for the same edition. Keep the public URL stable across updates.

## Server settings

Use same-origin resources throughout. Send the following response headers on the game folder, worker and game files.

```http
Cross-Origin-Opener-Policy: same-origin
Cross-Origin-Embedder-Policy: require-corp
Cross-Origin-Resource-Policy: same-origin
```

If your site uses a Content Security Policy, include `script-src 'self' blob: 'wasm-unsafe-eval'` and `worker-src 'self' blob:`. The game checks the worker’s bytes before creating its blob URL. WebKit can load that module in the page when worker graphics are unavailable, so both directives need `blob:`. The `'wasm-unsafe-eval'` source permits WebAssembly compilation. Allow same-origin connections and styles, plus data images for the embedded background.

Serve JavaScript as `application/javascript` or `text/javascript`, CSS as `text/css`, JSON as `application/json` and standalone Wasm as `application/wasm`. The current build stores the engine and game blocks as `application/octet-stream` files ending in `.bin`. Deliver those bytes exactly as built, without HTTP content encoding. The game handles their internal compression. Gzip is suitable for the page, scripts, CSS and JSON.

Enable byte ranges and validators. A request for `bytes=19-514` on a sufficiently large file should return HTTP 206 with `Content-Range: bytes 19-514/<file size>` and exactly 496 bytes. A stale `If-Range` can legitimately receive the entire current representation with HTTP 200. Actual gameplay reads complete content-addressed blocks. The game uses an edition's piece table to locate the requested parts inside those blocks.

Use `Cache-Control: no-cache` for the index, scripts, worker, stylesheets and manifests. This permits storage while requiring revalidation. Long-lived immutable caching is safe for successful responses to pack requests whose filename is the SHA-256 digest of their content. Never apply the year-long policy to an error response. Return exactly one `Cache-Control: no-store` and no `Expires` on missing files (404) and unsatisfiable byte ranges (416). Keep the original status and isolation headers. Clear any asset encoding on a plain error page. Files retain their validators only when their bytes are identical. Guard against matching modification times on two revisions of the same size.

### Example for Nginx

If your HTTPS server already has appropriate 404 and 416 handlers, inherit them. [Nginx inherits `error_page` only at levels that have none of their own](https://nginx.org/en/docs/http/ngx_http_core_module.html#error_page). Even an unrelated override can remove both handlers. In that case repeat both mappings at the overriding level or remove the override. Retain all other server policies.

For a separate host without these handlers, the following example uses the standard MIME type map and the Headers More module to clear any stale asset headers on a range error. A server may already have set them before it rejects the range, even if `always` is absent. Other servers can implement the same HTTP behavior using their own facilities. The game has no module dependency.

Place the locations inside a dedicated HTTPS server with `/srv/www/playmobil_laura/index.html` and its sibling folders. For a site at the domain root, copy the export directly to `/srv/www/`, remove the redirect and use `location /`. Include any additional site security headers required inside locations with their own `add_header` directives. Check module availability, run `nginx -t` before an authorized reload and verify the actual responses.

```nginx
location = /playmobil_laura {
    return 301 /playmobil_laura/$is_args$args;
}
location /playmobil_laura/ {
    root /srv/www;
    index index.html;
    try_files $uri $uri/ =404;
    error_page 404 = @laura_missing;
    error_page 416 = @laura_bad_range;
    default_type application/octet-stream;
    set $game_cache "no-cache";
    if ($uri ~ "/assets/(packs|prefetch)/[0-9a-f]{64}\.bin$") {
        set $game_cache "public, max-age=31536000, immutable";
    }
    add_header Cache-Control $game_cache;
    add_header Cross-Origin-Opener-Policy same-origin always;
    add_header Cross-Origin-Embedder-Policy require-corp always;
    add_header Cross-Origin-Resource-Policy same-origin always;
    gzip on;
    gzip_vary on;
    gzip_min_length 1024;
    gzip_types application/json application/javascript text/javascript text/css image/svg+xml application/wasm;
}
location @laura_missing {
    add_header Cache-Control no-store always;
    add_header Cross-Origin-Opener-Policy same-origin always;
    add_header Cross-Origin-Embedder-Policy require-corp always;
    add_header Cross-Origin-Resource-Policy same-origin always;
    add_header Content-Security-Policy "default-src 'none'" always;
    return 404;
}
location @laura_bad_range {
    # Preserve the static handler's Content-Range and isolation headers.
    more_clear_headers 'Cache-Control' 'Expires' 'Content-Encoding';
    add_header Cache-Control no-store always;
    return 416;
}
```

Raise any restrictive request limit for the game folder if possible. A low limit slows the first visit and new scene loads. Send a realistic `Retry-After` on 429 and 503. See the [request counts and release checks](hosting.md).

### Verify the cache policy

Run [the anonymous HTTPS checks](../tools/deploy/check-cache.mjs) with Node 24 against a staging origin and repeat at the real public URL after every authorized deployment or rollback. Match `--dist` to the exact export being served. Change the example URL and use a separate output file for each run. Include the trailing slash. Avoid credentials, redirects and cache-busting query strings.

```bash
node tools/deploy/check-cache.mjs --url https://example.org/playmobil_laura/ \
  --dist dist --http2 --output work/cache-public.json
```

Use `--ca-file PATH` for a private staging CA. The `--http2` flag adds HTTP/2 to the default HTTP/1.1 pass. Omit it on an HTTP/1.1-only host. For a local rehearsal with OpenSSL use `node tools/deploy/check-cache.mjs --stage --output work/cache-local.json`. The local fixture tests the export and the expected response policy. Verify your actual server separately.

For each asset route compare full GETs, missing siblings, valid nonzero ranges and requests starting at the end of the file. The examples include the page, scripts, style sheet, engine and edition manifests, icon, engine blocks and digest-named packs. Missing pack names match the real directory, extension and digest length. Test new routes too. The JSON report records URLs, request encodings and ranges, statuses, relevant headers, wire and decoded lengths and SHA-256 digests.

* A full 200 must match the export with the intended cache policy, MIME type and isolation headers. Compare `Accept-Encoding: identity` and `gzip`. The checker expects negotiated gzip with `Vary: Accept-Encoding` for text of at least 1,024 bytes. Binary packs already contain compressed blocks. Keep their HTTP representation unchanged.
* Require an exact 206 with the expected slice and `Content-Range` total on range-capable assets. Repeat with gzip accepted on seekable files. For an N-byte representation, `Range: bytes=N-` must give 416 with `Content-Range: bytes */N`. A precompressed response may have a different N. Dynamic gzip can ignore a range and return a full 200 or select identity instead. Verify those bytes separately and still require the identity 416. The public HTML entry point can return a complete page without validators or range support.
* Require a real 404 for the absent sibling. Check that each 404 and 416 has only `Cache-Control: no-store` for caching, with no expiry or conflicting policy. Attempt decompression when gzip is declared. Reject a plain error labelled as gzip even if the successful file decodes correctly.

Keep the receipts with the build, correct failed cases and repeat both the error and successful transfer checks. Existing cached errors can outlive a server fix, so test returning players as well.

## Updating without breaking open tabs

Keep a separate copy of the previous release as the rollback target. Prepare the new export in an independent folder, verify every file against the release manifest and retain the old digest-named binary files that are absent from the new export. An existing worker can need those later, even after the player has finished the first room. Keep one current set of mutable manifests and scripts. Compare hashes before preserving timestamps for identical files and give changed content distinct validators. Switch the complete folder atomically. The [release procedure](hosting.md) implements these steps for the maintainers' site.

### Rehearse locally

The [upgrade check](../tools/checks/upgrade.mjs) needs Node.js 24, the project's installed Playwright, Chrome, OpenSSL and a spare loopback port. Choose a new output directory under `work/` for each attempt. Run each case separately. `CHROME` can select an installed Chrome binary. `PORT` defaults to 18935. The independent-host cases use only the new export. They can also use `LAURA_DIST` pointing to an exported copy outside a checkout.

```bash
export OUT=work/upgrade-check
node tools/checks/upgrade.mjs clean
node tools/checks/upgrade.mjs root
```

For the previous-release checks also supply the complete v1.1.2 export at `work/v113/baseline/dist/` or set `BASELINE` to an independent copy. One source is `resources/game/playmobil_laura/` from the extracted [v1.1.2 Linux download](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.1.2). The checker verifies the file inventory against the [frozen manifest](../evidence/desktop/v1.1.2/runtime.json). The copy serves as a historical test fixture only.

```bash
python3 tools/checks/upgrade-validators.py
node tools/checks/upgrade.mjs ranges
node tools/checks/upgrade.mjs returning
node tools/checks/upgrade.mjs open
python3 tools/checks/upgrade-report.py "$OUT"
```

The [HTTPS fixture](../tools/checks/upgrade-host.mjs) binds only to loopback. It copies exports into independent folders and serves old and new builds at the same origin and path. It records server requests, validators, responses and transfer sizes. The range case separates stable validators, deliberately changed validators for identical data and a genuinely changed script. The [browser route](../tools/checks/upgrade-play.mjs) uses normal disk caching and real controls with separate disposable profiles. It activates the game's existing debug observations with a document-only history change during startup. The page request and all resource URLs keep the player-facing cache keys. The observer reads the save hashes, current scene, actor position and bag item. It also checks rendered frames and non-silent samples sent to Web Audio. It does not record a microphone or measure speaker output.

The local switches change the modification time and ETag of one previously fetched menu block on the independent copy. Its SHA-256 stays the same. The observer checks that the new worker can use those bytes from disk and that no complete game block is transferred twice. Every browser response is checked against the manifest for the version running in that tab. The [report tool](../tools/checks/upgrade-report.py) cross-checks this record against the independent server log and exports successful cases to `evidence/hosting/v1.1.3/upgrade-local/`.

The live check requires an authorized deployment and the original and new frozen manifests. Before the switch, run `node tools/checks/upgrade.mjs --live prepare` with a fresh `OUT` and then `node tools/checks/upgrade.mjs --live open` with that same directory. The latter reports READY and keeps the original tab and worker running. In another terminal perform the authorized switch, verify the deployment receipt and run `touch "$OUT/open/published"` using the same output path. When the open-tab case finishes, run `node tools/checks/upgrade.mjs --live return` and `node tools/checks/upgrade.mjs --live clean`. The script never changes the website. Keep all test profiles, temporary certificates, saves and keys private. Only the reviewed reports, request records and screenshots belong in release evidence.

The prepare and return commands also send separate anonymous HTTPS requests outside Chrome's cache. The probes check the ETag and Last-Modified date of one shared pack and the changed `main.js` on both sides of the actual switch. They expect a partial response for the matching pack and the full new script for the stale validator. Complete the [operator procedure](hosting.md#website-switch) with `python3 tools/checks/upgrade-report.py --live "$OUT"`. This creates post-publication receipts independently of the pre-release checks.

## Rehearsal from 1.1.2 to 1.1.3

The [current upgrade results](../evidence/hosting/v1.1.3/upgrade-local/results.json) cover both installation paths, returning profiles, an old tab and direct range requests. Check the main script and worker bytes separately against each session’s manifest. A worker can stay byte-identical across a change to the page controls. On 1.1.3 verify that F9 hides both the cogwheel and enabled FPS counter and restores both without changing the saved preference. Turn off Show skip button and confirm it stays off after a restart. On both sides of the simulated switch the missing pack and out-of-range request should return `no-store`. For actual public delivery evidence see the [publication procedure](hosting.md#website).

## Rehearsal from 1.1.1 to 1.1.2

The [local results](../evidence/hosting/v1.1.2/upgrade-local/results.json) cover Chrome 159.0.8154.112 with software rendering, JSPI and isolated HTTPS on port 18935. The [previous manifest](../evidence/desktop/v1.1.1/runtime.json) has SHA-256 `ddbc26938b44b51e028cacf755bb0aa1706ed6310cb8d8c5ae0adbd12dbcb250`. The [new export](../evidence/desktop/v1.1.2/runtime.json) has SHA-256 `302826a82feaecf1d26bdab7fcf7e65e96907ef5816138f31de677496758001b` over the same sorted inventory format. Each trace records the corresponding worker file hash, controls, timestamps, frame and audio observations, save file hashes and request details. The nested copies used `/playmobil_laura/`. The standalone root used `/`.

The [first rehearsal](../evidence/hosting/v1.1.2/upgrade-rehearsal/results.json) passed all five cases on an earlier candidate, `51ccde17e024aa7557cdda75d8d6ef38c60cdd41e42869a9073b1e2432b77b0c`. We repeated the checks after changes to audio, manifest validation, recovery from stale cached errors and the scale reset icon. The earlier rehearsal is kept separately.

All browser runs started with the twelve-choice launcher. The player set 360p, chose UK English, entered Liv, skipped the intro and picked up the baby bottle with Space in the bedroom. The upgrade profiles saved via the pause menu and returned to the title before the switch. On each restart the notebook contained the original Liv#1 slot and every saved file matched its previous hash. In the nested copies, saving downstairs recorded the new checkpoint and a file for the previous floor. After restarting, Tab opened the bag and Space selected the original bottle. The final in-game check read the item in Laura’s hand. The game places Laura at a room entry point when loading.

| Case and compressed trace | Observed result |
|---|---|
| [Clean nested site](../evidence/hosting/v1.1.2/upgrade-local/clean.json.gz) | A new player [went downstairs](../evidence/hosting/v1.1.2/upgrade-local/clean-new-downstairs.jpg), saved, quit and recovered the [original bottle](../evidence/hosting/v1.1.2/upgrade-local/clean-restart-bag.jpg). All 142 binary responses came from cache on restart. Chrome reported 2,731 transferred bytes including revalidation traffic. |
| [Open tab](../evidence/hosting/v1.1.2/upgrade-local/open.json.gz) | The original worker resumed Liv#1, downloaded 40 previously unread packs totaling 37,893,807 bytes after the switch, descended the stairs and saved. The new build restored the [bag with the original bottle](../evidence/hosting/v1.1.2/upgrade-local/open-restart-bag.jpg) downstairs. It reused 133 binary responses from cache. |
| [Returning profile](../evidence/hosting/v1.1.2/upgrade-local/returning.json.gz) | After closing Chrome and reopening on the new version, the player resumed in the bedroom and [went downstairs](../evidence/hosting/v1.1.2/upgrade-local/returning-return-downstairs.jpg). The new worker reused 101 cached blocks, then 141 when loading the new save. |
| [Independent root](../evidence/hosting/v1.1.2/upgrade-local/root.json.gz) | A new player saved in the bedroom, quit and recovered the [bottle](../evidence/hosting/v1.1.2/upgrade-local/root-restart-bag.jpg) in that room. Chrome reused 102 blocks on restart. |
| [Range probes](../evidence/hosting/v1.1.2/upgrade-local/ranges.json.gz) | A stable validator gave HTTP 206 and exactly 496 bytes at offsets 515 through 1010. After the validator alone changed, HTTP 200 returned the complete 760,469-byte pack. The changed script returned all 37,327 new bytes. The decoder selected the exact 496 requested bytes in all cases. |

The range case also simulated both cache policies on loopback. A missing pack returned 404 and a range starting exactly at the end of a 1,936,735-byte pack returned 416. Under the old `always` rule both errors carried a one-year immutable cache policy. The intermediate configuration removed that long lifetime but did not require `no-store`. The current checks above require it. The [loader](../source/web/downloads.js) also retries a 404 or 416 once with a fresh request when a digest is known, so a client can recover from an error already in its cache. This simulation does not establish a production server configuration.

The first root-only test process received SIGTERM after saving and closing the browser, before the restart check. The trace contained no page or worker error. Its cause is unknown. The table reports a complete rerun with a fresh profile and a new export copy.

These are functional checks. The [SVG reset arrow](../evidence/hosting/v1.1.2/upgrade-local/clean-new-scale-reset.jpg) appeared next to the scale setting. Clicking the reset button returned 1.25× to 1× and the game rendered at 480 × 360. The counter readings were compared to each group of reported frame intervals while F9 hid and restored the cog. The independent counter remained visible and its setting survived a restart. The door transition checks required new media, non-silent audio buffers, visible frame progression, movement after arrival, a save and a successful load. All game reads used complete blocks. The range probes test host behavior separately.
