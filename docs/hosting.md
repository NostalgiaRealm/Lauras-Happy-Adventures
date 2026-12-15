# Version 1.0.0 publication and rollback

[Play](https://games.nostalgiarealm.com/playmobil_laura/) · [GitHub release](https://github.com/NostalgiaRealm/Lauras-Happy-Adventures/releases/tag/v1.0.0) · [GitLab release](https://gitlab.com/Nostalgia_Realm/Lauras-Happy-Adventures/-/releases/v1.0.0) · [Release notes and tagged archives](release-1.0.0.md)

The release revision is the commit of annotated tag `v1.0.0` on both hosts. Resolve it with `git rev-parse 'v1.0.0^{commit}'`. The two main branches are checked against that commit on publication. [Application checksums](desktop.md), [deployed manifest identifier](../evidence/hosting/deployment.json), [701-file manifest](../evidence/desktop/runtime.json), [signed-out checks](../evidence/hosting/public-integrity.json), [public Chrome results](../evidence/hosting/live/results.json) and [input trace](../evidence/hosting/action/trace.json) tie the builds to the same runtime. The post-publication record in the maintainer checkout is `release/verification-v1.0.0.json`. It includes the resolved commit, tag object, asset URLs, remote SHA-256 values, source archive contents check, tests and rollback. It is generated after tagging to avoid embedding a commit's own hash in its tree.

## Website

The host is the SSH alias Debian. The dedicated deployment folder is `/var/www/games.nostalgiarealm.com/playmobil_laura`. Only its current/playmobil_laura subtree is served. The scoped [Nginx include](../tools/deploy/playmobil_laura.conf) handles the slash redirect, isolation headers, byte ranges, gzip for text and long-lived caching only on digest-named packs. The owner applied the [one-time setup](../tools/deploy/setup-server.py) to an unused path. That script checks the previous site configuration and creates a backup. Do not rerun it on subsequent releases.

After a full build and the desktop freeze, run the following from the project root using the deployment account. Requires SSH, rsync, Python with requests and Chrome.

```bash
python3 tools/deploy/website.py verify
python3 tools/deploy/website.py stage
python3 tools/deploy/website.py publish
python3 tools/deploy/verify-site.py
export LAURA_URL=https://games.nostalgiarealm.com/playmobil_laura/
OUT=work/site-graphics node tools/checks/graphics.mjs
OUT=work/site-action node tools/checks/wardrobe.mjs
OUT=work/site-languages node tools/checks/language-audio.mjs
```

Staging verifies the local file inventory, transfers into a private directory, checks size and hashes on the server and renames the stage into releases. Publishing verifies again and replaces the current symlink atomically under a lock. Keep the prior directory. For this initial deployment the live target is `releases/v1.0.0-da493372a67c`, and the previous target is `releases/before-first-publish`. To withdraw this exact build intentionally run `python3 tools/deploy/website.py rollback`. It verifies current first. The first release returns the path to its former absent state. Later deployments swap back to the retained build. Check the URL after a rollback and preserve both directories for investigation. The sibling Alex path is outside this scope.

## Releases

Use the [desktop commands](desktop.md) to create and verify all four downloads and SHA256SUMS.txt. Test the final archives, then review the staged source, guides and evidence for secrets, unrelated media or saves. The game input tree is ordinary Git objects. No file requires splitting. The first import pushed the content objects in three batches before the research index, keeping each push under the host limit. Later updates can use the normal incremental push. Never move a released tag.

```bash
python3 tools/research-manifest.py --git
git ls-files --others -i --exclude-standard original-game-decompiled/
git status --short
git tag -a v1.0.0 -m 'Laura’s Happy Adventures 1.0.0'
git push --atomic origin main refs/tags/v1.0.0
git push --atomic gitlab main refs/tags/v1.0.0
```

Use authenticated gh and glab CLIs on the release machine. For existing draft uploads skip creating and uploading again. For future releases update the version, tag, notes, evidence and links first. The initial uploads used private staging and were opened to the public after verification.

```bash
gh release create v1.0.0 --draft --target main --title 'Laura’s Happy Adventures 1.0.0' --notes-file docs/release-1.0.0.md
gh release upload v1.0.0 release/1.0.0/*
for file in release/1.0.0/*; do
  glab api -X PUT -H 'Content-Type: application/octet-stream' --input "$file" "projects/90343255/packages/generic/laura/1.0.0/${file##*/}"
done
gh release edit v1.0.0 --notes-file docs/release-1.0.0.md --target "$(git rev-parse HEAD)" --draft=false --latest
python3 tools/deploy/releases.py --gitlab-body >work/gitlab-release.json
glab api -X POST projects/90343255/releases -H 'Content-Type: application/json' --input work/gitlab-release.json
python3 tools/deploy/releases.py
```

The [release verifier](../tools/deploy/releases.py) reads both release pages and APIs without credentials, compares the tag object and peeled commit, streams each binary and checksum file, downloads both hosts’ generated source ZIPs and checks every path, size and digest under original-game-decompiled. Reserve space under work for the two archives. No separate decompilation asset is needed.
