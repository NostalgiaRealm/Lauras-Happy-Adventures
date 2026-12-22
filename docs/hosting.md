# Version 1.1.3 publication and rollback

[Play](https://games.nostalgiarealm.com/playmobil_laura/) · [GitHub release](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.1.3) · [GitLab release](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.1.3) · [Release notes and tagged archives](release-1.1.3.md)

The [local desktop verification](desktop.md), [self-hosting instructions](self-hosting.md), [frozen browser manifest](../evidence/desktop/v1.1.3/runtime.json) and [functional comparisons](functional-parity.md) describe the build and its coverage. Both hosts use the annotated tag `v1.1.3` on the same commit. Resolve the revision with `git rev-parse 'v1.1.3^{commit}'`. Verify main and the tag on both hosts before switching the website.

## Hosting on another website

See the [independent hosting instructions](self-hosting.md) for directory layout, HTTPS, MIME types, byte ranges, validators and cache settings. The [request-limit test](downloads.md) in 1.1.2 counted 108 requests to first movement in UK English in Chromium with an empty cache. Other browsers can request an icon, choose a different engine or discard cached entries. A low rate limit on this folder can cause very long waits, even when automatic retry works. Allow a sufficient burst for game assets or raise the limit for the game folder. Keep the four initial resources available. They load before the game's retry handler starts.

## Releases

Use the [desktop commands](desktop.md) to create and verify all four downloads and SHA256SUMS.txt. Test the final archives, then review the staged source, guides and evidence for secrets, unrelated media or saves. The game input tree is ordinary Git objects. No file requires splitting. The first import pushed the content objects in three batches before the research index, keeping each push under the host limit. Later updates can use the normal incremental push. Never move a released tag.

```bash
python3 tools/deploy/releases.py --preflight
python3 tools/research-manifest.py --git
git ls-files --others -i --exclude-standard original-game-decompiled/
git status --short
git tag -a v1.1.3 -m 'Laura’s Happy Adventures 1.1.3'
git push --atomic origin main refs/tags/v1.1.3
git push --atomic gitlab main refs/tags/v1.1.3
```

Use authenticated gh and glab CLIs on the release machine. For existing draft uploads skip creating and uploading again. For future releases update the version, tag, notes, evidence and links first. Upload the GitHub assets to a draft. The GitLab package name includes the first twelve digits of the runtime manifest hash to distinguish builds.

```bash
gh release create v1.1.3 --verify-tag --draft --target main --title 'Laura’s Happy Adventures 1.1.3' --notes-file docs/release-1.1.3.md
gh release upload v1.1.3 release/1.1.3/*
runtime=$(sha256sum evidence/desktop/v1.1.3/runtime.json | cut -c1-12)
for file in release/1.1.3/*; do
  glab api -X PUT -H 'Content-Type: application/octet-stream' --input "$file" "projects/90343255/packages/generic/laura-$runtime/1.1.3/${file##*/}"
done
gh release edit v1.1.3 --notes-file docs/release-1.1.3.md --target "$(git rev-parse HEAD)" --draft=false --latest
python3 tools/deploy/releases.py --gitlab-body >work/gitlab-release-v1.1.3.json
glab api -X POST projects/90343255/releases -H 'Content-Type: application/json' --input work/gitlab-release-v1.1.3.json
```

The [release verifier](../tools/deploy/releases.py) reads both release pages and APIs without credentials, compares the tag object and peeled commit, streams each binary and checksum file, downloads both hosts’ generated source ZIPs and checks every path, size and digest under original-game-decompiled. It also checks the remaining files against the Git blob IDs in the release tag. Reserve space under work for the two archives. No separate decompilation asset is needed.

## Website

### Error caching and successful transfers

Keep the shared 404 and 416 handlers in the games HTTPS server. The game’s [route](../tools/deploy/playmobil_laura.conf) inherits both. [Nginx drops all inherited `error_page` mappings](https://nginx.org/en/docs/http/ngx_http_core_module.html#error_page) at any level that defines even one local mapping. Check the effective configuration, including nested locations and includes. Avoid local overrides. If an override is unavoidable, repeat both shared mappings alongside the other required codes at that level. Keep the existing named handlers at server level. A routine game release needs no server edits.

An earlier missing pack returned 404 with a one-year immutable policy. Removing `always` from the asset cache header alone cannot guarantee correct errors. A failed range may retain the file's cache headers, an expiry or a gzip label even when the error is plain HTML. The shared handler clears these stale headers while preserving the total size and status. Both errors require exactly one `Cache-Control: no-store` and no `Expires`. Check that the body matches its declared encoding, including when a real 404 response is itself compressed. The game separately retries a cached missing pack.

For **each release**, run the [cache regression tests](../tools/deploy/check-cache.test.mjs) and isolated HTTPS checks against the frozen export before tagging. Repeat after any change to the export. Use Node 24 and OpenSSL from the project root.

```bash
node --test tools/deploy/check-cache.test.mjs
node tools/deploy/check-cache.mjs --stage --manifest evidence/desktop/v1.1.3/runtime.json \
  --output evidence/hosting/v1.1.3/cache-stage.json
```

The [checker](../tools/deploy/check-cache.mjs) stages selected assets on a disposable loopback origin. After each switch, `python3 tools/deploy/verify-site.py` checks the [stage receipt](../evidence/hosting/v1.1.3/cache-stage.json) against the release manifest. It then repeats the checks signed out at the public URLs over HTTP/1.1 and HTTP/2, including samples of retained content-addressed blocks. The verifier also compares every current and retained file with its frozen hash and checks validators. Keep `cache-live.json` with `public-integrity.json`. The latter records the hashes of both cache receipts. The [release verifier](../tools/deploy/releases.py) requires a passing result and a matching live receipt.

See [the exact requests and expected responses](self-hosting.md#verify-the-cache-policy). Link the sanitized receipts in the [functional report](functional-parity.md), including failures and retests. Keep the stage result separate from live verification. If any check fails, leave verification open, correct or roll back within scope, and rerun the affected checks against the served version.

### Website switch

The host is the SSH alias Debian. The dedicated deployment folder is `/var/www/games.nostalgiarealm.com/playmobil_laura`. Only its current/playmobil_laura subtree is served. The scoped [Nginx include](../tools/deploy/playmobil_laura.conf) handles the slash redirect, isolation headers, byte ranges, gzip for text and long-lived caching only on digest-named packs. The owner applied the [one-time setup](../tools/deploy/setup-server.py) to an unused path. That script checks the previous site configuration and creates a backup. Do not rerun it on subsequent releases.

An open tab keeps the manifests it has already loaded. [The compatibility check](../tools/deploy/compatibility.py) reads the frozen inventories and deployment receipts for 1.0.0, 1.1.0, 1.1.1 and 1.1.2. Stage all unique content-addressed packs still in use, including earlier engine payloads, and keep unchanged validators where possible. Retain the former directories for rollback. New visits load the new manifests. See [running your own site](self-hosting.md) for a portable procedure and the types, headers and cache settings.

The [previous public verification](../evidence/hosting/v1.1.0/public-integrity.json) fetched all 907 current files and 223 retained payloads. It checked the original 230,298,098 retained bytes as well as the current 764,070,044 bytes. This check covers the requested data URLs. It does not simulate a running tab during the production switch.

Prepare the two isolated test profiles against the old production URL before switching. Use the same OUT directory for all four calls. Keep the open test alive in its own terminal until publication. Its ready signal must arrive before the symlink changes. Never clear a player's cache or storage to make an upgrade work. Run the server commands from the project root using the deployment account.

```bash
python3 tools/deploy/website.py verify
python3 tools/deploy/website.py stage
OUT=work/v113/upgrade-live node tools/checks/upgrade.mjs --live prepare
# Keep this process attached in terminal A
OUT=work/v113/upgrade-live node tools/checks/upgrade.mjs --live open
# In terminal B, once A reports readiness
python3 tools/deploy/website.py publish
touch work/v113/upgrade-live/open/published
# Confirm the active session passes, then check returning and clean visits
OUT=work/v113/upgrade-live node tools/checks/upgrade.mjs --live return
OUT=work/v113/upgrade-live node tools/checks/upgrade.mjs --live clean
python3 tools/checks/upgrade-report.py --live work/v113/upgrade-live
python3 tools/deploy/verify-site.py
LAURA_VERIFY_WORKERS=2 python3 tools/deploy/releases.py
export LAURA_URL=https://games.nostalgiarealm.com/playmobil_laura/
LAURA_DISPLAY_PROFILE=en-GB-p3 OUT=work/v113/site-graphics node tools/checks/graphics.mjs --all-settings --scale
OUT=work/v113/site-action node tools/checks/wardrobe.mjs --scale
PROFILES=en-GB,en-GB-p3 OUT=work/v113/site-languages bash tools/checks/site-languages.sh --live
OUT=work/v113/site-engines node tools/engine-check.mjs
```

Staging verifies the local file inventory, transfers into a private directory, checks size and hashes on the server and renames the stage into releases. Publishing verifies again and replaces the current symlink atomically under a lock. Keep the prior directory. The rollback target for 1.1.3 is [the verified 1.1.2 release](../evidence/hosting/v1.1.2/deployment.json), `releases/v1.1.2-302826a82fea`. Preserve the [first deployment](../evidence/hosting/deployment.json) and `releases/before-first-publish` too. An intentional rollback with `python3 tools/deploy/website.py rollback` checks the current link before restoring v1.1.2. Keep both directories. The sibling Alex path is outside this scope.

After an authorized rollback, check the restored version at the public URL against its own export. Use the same frozen baseline as the [upgrade rehearsal](self-hosting.md#rehearse-locally), then launch the restored game and check the save. Keep rollback evidence separate from the candidate’s deployment receipt.

```bash
node tools/deploy/check-cache.mjs --url https://games.nostalgiarealm.com/playmobil_laura/ --http2 \
  --dist work/v113/baseline/dist --manifest evidence/desktop/v1.1.2/runtime.json \
  --output work/v113/cache-rollback.json
```

The final deployment receipts go to `evidence/hosting/v1.1.3/` in the local checkout. The aggregate record with the live URL, commit, tag, release pages and download and source hashes is `release/verification-v1.1.3.json`. These checks occur after tagging, so the public release tag cannot contain the results of its own publication.
