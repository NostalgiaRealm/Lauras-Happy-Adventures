# Version 1.1.1 publication and rollback

[Play](https://games.nostalgiarealm.com/playmobil_laura/) · [GitHub release](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.1.1) · [GitLab release](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.1.1) · [Release notes and tagged archives](release-1.1.1.md)

The [local desktop verification](desktop.md), [dialogue comparison](dialogue-parity.md), [frozen browser manifest](../evidence/desktop/v1.1.1/runtime.json) and [functional comparisons](functional-parity.md) describe the build and its coverage. Both hosts use the annotated tag `v1.1.1` on the same commit. Resolve the revision with `git rev-parse 'v1.1.1^{commit}'`. Verify main and the tag on both hosts before switching the website.

## Releases

Use the [desktop commands](desktop.md) to create and verify all four downloads and SHA256SUMS.txt. Test the final archives, then review the staged source, guides and evidence for secrets, unrelated media or saves. The game input tree is ordinary Git objects. No file requires splitting. The first import pushed the content objects in three batches before the research index, keeping each push under the host limit. Later updates can use the normal incremental push. Never move a released tag.

```bash
python3 tools/deploy/releases.py --preflight
python3 tools/research-manifest.py --git
git ls-files --others -i --exclude-standard original-game-decompiled/
git status --short
git tag -a v1.1.1 -m 'Laura’s Happy Adventures 1.1.1'
git push --atomic origin main refs/tags/v1.1.1
git push --atomic gitlab main refs/tags/v1.1.1
```

Use authenticated gh and glab CLIs on the release machine. For existing draft uploads skip creating and uploading again. For future releases update the version, tag, notes, evidence and links first. The GitHub assets were uploaded to a draft. The final GitLab package name includes the first twelve digits of the runtime manifest hash to keep its URLs separate from the earlier staging build.

```bash
gh release create v1.1.1 --verify-tag --draft --target main --title 'Laura’s Happy Adventures 1.1.1' --notes-file docs/release-1.1.1.md
gh release upload v1.1.1 release/1.1.1/*
runtime=$(sha256sum evidence/desktop/v1.1.1/runtime.json | cut -c1-12)
for file in release/1.1.1/*; do
  glab api -X PUT -H 'Content-Type: application/octet-stream' --input "$file" "projects/90343255/packages/generic/laura-$runtime/1.1.1/${file##*/}"
done
gh release edit v1.1.1 --notes-file docs/release-1.1.1.md --target "$(git rev-parse HEAD)" --draft=false --latest
python3 tools/deploy/releases.py --gitlab-body >work/gitlab-release-v1.1.1.json
glab api -X POST projects/90343255/releases -H 'Content-Type: application/json' --input work/gitlab-release-v1.1.1.json
```

The [release verifier](../tools/deploy/releases.py) reads both release pages and APIs without credentials, compares the tag object and peeled commit, streams each binary and checksum file, downloads both hosts’ generated source ZIPs and checks every path, size and digest under original-game-decompiled. It also checks the remaining files against the Git blob IDs in the release tag. Reserve space under work for the two archives. No separate decompilation asset is needed.

## Website

The host is the SSH alias Debian. The dedicated deployment folder is `/var/www/games.nostalgiarealm.com/playmobil_laura`. Only its current/playmobil_laura subtree is served. The scoped [Nginx include](../tools/deploy/playmobil_laura.conf) handles the slash redirect, isolation headers, byte ranges, gzip for text and long-lived caching only on digest-named packs. The owner applied the [one-time setup](../tools/deploy/setup-server.py) to an unused path. That script checks the previous site configuration and creates a backup. Do not rerun it on subsequent releases.

During a development update, a tab that had loaded the previous edition manifest encountered a missing pack on its next room change. A reload worked. The [compatibility check](../tools/deploy/compatibility.py) compares the release inventories and retains the 220 earlier data bundles and three earlier engine blocks that have no matching file in 1.1.0. The v1.1.1 build checks both v1.0.0 and v1.1.0 and preserves those earlier payloads. All 223 paths name their content by SHA-256. The deployment links or copies these files from the prior release into the web staging directory and verifies every hash before switching. The desktop archives and new players’ manifests contain only current data.

The [previous public verification](../evidence/hosting/v1.1.0/public-integrity.json) fetched all 907 current files and 223 retained payloads. It checked the original 230,298,098 retained bytes as well as the current 764,070,044 bytes. This check covers the requested data URLs. It does not simulate a running tab during the production switch.

After validating the release locally and publishing both tagged releases, run the following from the project root using the deployment account. Requires SSH, rsync, Python with requests and Chrome.

```bash
python3 tools/deploy/website.py verify
python3 tools/deploy/website.py stage
python3 tools/deploy/website.py publish
python3 tools/deploy/verify-site.py
python3 tools/deploy/releases.py
export LAURA_URL=https://games.nostalgiarealm.com/playmobil_laura/
LAURA_DISPLAY_PROFILE=en-GB-p3 OUT=work/release111/site-graphics node tools/checks/graphics.mjs --all-settings --scale
OUT=work/release111/site-action node tools/checks/wardrobe.mjs --scale
OUT=work/release111/site-languages bash tools/checks/site-languages.sh --live
OUT=work/release111/site-engines node tools/engine-check.mjs
```

Staging verifies the local file inventory, transfers into a private directory, checks size and hashes on the server and renames the stage into releases. Publishing verifies again and replaces the current symlink atomically under a lock. Keep the prior directory. The rollback target for 1.1.1 is [the verified 1.1.0 release](../evidence/hosting/v1.1.0/deployment.json), `releases/v1.1.0-1babb4b899d9`. Preserve the [first deployment](../evidence/hosting/deployment.json) and `releases/before-first-publish` too. An intentional rollback with `python3 tools/deploy/website.py rollback` checks the current link before restoring v1.1.0. Verify the URL afterward and keep both directories. The sibling Alex path is outside this scope.

The final deployment receipts go to `evidence/hosting/v1.1.1/` in the local checkout. The aggregate record with the live URL, commit, tag, release pages and download and source hashes is `release/verification-v1.1.1.json`. These checks occur after tagging, so the public release tag cannot contain the results of its own publication.
