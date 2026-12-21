"""Install only the frozen runtime under the dedicated Laura releases directory."""
import argparse
import hashlib
import inspect
import json
import re
import subprocess
import tempfile
from pathlib import Path

from compatibility import (PREVIOUS, PREVIOUS_BASE, TARGETS, coverage, preserve_validators,
                           prior_payloads, release_version, root, runtime, validate_deployment)

version = release_version()
entries, digest = runtime(version)
legacy = prior_payloads(entries)
key = f'v{version}-{digest[:12]}'
base = '/var/www/games.nostalgiarealm.com/playmobil_laura'
latest = TARGETS[PREVIOUS]
old = json.loads((root / f'evidence/desktop/v{PREVIOUS}/runtime.json').read_text())['tree']
rollback_files = old | prior_payloads(old)
lock = 'exec 9>.laura-deploy.lock\nflock -x 9'
predecessor = f'''test "$(readlink current)" = {latest}
for path in {" ".join(TARGETS.values())}; do
    test ! -L "$path"
    test -d "$path/playmobil_laura"
    test ! -L "$path/playmobil_laura"
done'''


def listing(files):
    return ''.join(v['sha256'] + '  playmobil_laura/' + path + '\n'
                   for path, v in sorted(files.items())).encode()


def inspect_tree(directory, files):
    # Bind the remote file list to local evidence, including retained blocks.
    fingerprint = hashlib.sha256(listing(files)).hexdigest()
    return f'''test ! -L {directory}
(
    cd {directory}
    test -f SHA256SUMS
    test ! -L SHA256SUMS
    test "$(sha256sum SHA256SUMS)" = "{fingerprint}  SHA256SUMS"
    test -d playmobil_laura
    test -z "$(find playmobil_laura ! -type f ! -type d -print -quit)"
    test "$(find playmobil_laura -type f | wc -l)" = {len(files)}
    sha256sum --quiet -c SHA256SUMS
)'''


def remote(command):
    guard = f'''set -eu
cd {base}
test "$(pwd -P)" = {base}
test ! -L staging
test ! -L releases
test ! -L .laura-deploy.lock
'''
    return subprocess.check_output(['ssh', '-n', '-o', 'BatchMode=yes', 'Debian', guard + command],
                                   text=True).strip()


def verify():
    dist = root / 'dist'
    assert not dist.is_symlink() and dist.is_dir()
    files = set()
    for path in dist.rglob('*'):
        assert not path.is_symlink(), path
        if not path.is_dir():
            assert path.is_file(), path
            files.add(path.relative_to(dist).as_posix())
    assert files == set(entries), sorted(files ^ set(entries))[:10]
    for path, meta in entries.items():
        f = dist / path
        assert f.stat().st_size == meta['size'], path
        with f.open('rb') as data:
            assert hashlib.file_digest(data, 'sha256').hexdigest() == meta['sha256'], path
    print(key, 'verified', len(entries), 'runtime files and planned', len(legacy),
          'retained payloads', coverage(entries))


def stage():
    verify()
    # A private per-attempt directory protects previous stages and published
    # releases when retrying after interruption.
    staging = remote(f'''{predecessor}
test ! -e releases/{key}
test ! -L releases/{key}
mktemp -d staging/{key}.XXXXXXXX''')
    assert re.fullmatch('staging/' + re.escape(key) + r'\.[A-Za-z0-9]{8}', staging)
    destination = 'Debian:' + base + '/' + staging
    files = entries | legacy
    subprocess.run(['rsync', '-e', 'ssh -o BatchMode=yes', '-rpt', '--chmod=D755,F644',
                    str(root / 'dist') + '/', destination + '/playmobil_laura/'], check=True)
    with tempfile.TemporaryDirectory(dir=root / 'work') as folder:
        sums = Path(folder) / 'SHA256SUMS'
        sums.write_bytes(listing(files))
        subprocess.run(['scp', '-q', '-B', sums, destination + '/SHA256SUMS'], check=True)
    # Copy only content-addressed binaries absent from the current upload.
    # The verified predecessor includes all older payloads. Stage independent
    # copies so timestamp preservation can never mutate a rollback target.
    fingerprint = hashlib.sha256(listing(files)).hexdigest()
    remote(f'''{lock}
{predecessor}
test ! -L {staging}
{inspect_tree(latest, rollback_files)}
(
    umask 022
    previous="$PWD/{latest}"
    cd {staging}
    test ! -L SHA256SUMS
    test "$(sha256sum SHA256SUMS)" = "{fingerprint}  SHA256SUMS"
    test -z "$(find playmobil_laura -type l -print -quit)"
    while read -r hash file; do
        if test ! -e "$file"; then
            case "$file" in
                playmobil_laura/assets/packs/*.bin|playmobil_laura/assets/prefetch/*.bin|playmobil_laura/game/*.bin) ;;
                *) exit 1 ;;
            esac
            src="$previous/$file"
            test ! -L "$src"
            test -f "$src"
            mkdir -p "$(dirname "$file")"
            cp --reflink=auto --preserve=timestamps "$src" "$file"
        fi
    done < SHA256SUMS
)
{inspect_tree(staging, files)}
python3 - <<'LAURA_PY'
{inspect.getsource(preserve_validators)}
preserve_validators('{latest}', '{staging}')
LAURA_PY
test ! -e releases/{key}
test ! -L releases/{key}
chmod 755 {staging}
mv -T {staging} releases/{key}''')
    print('staged', key)


def publish():
    verify()
    result = remote(f'''{lock}
{predecessor}
{inspect_tree('releases/' + key, entries | legacy)}
test -z "$(find releases/{key}/playmobil_laura -type f -links +1 -print -quit)"
ln -s {latest} ".previous.$$"
mv -Tf ".previous.$$" previous
ln -s releases/{key} ".current.$$"
mv -Tf ".current.$$" current
readlink current
readlink previous''')
    live, prior = result.splitlines()
    out = root / f'evidence/hosting/v{version}'
    out.mkdir(exist_ok=True, parents=True)
    record = dict(url='https://games.nostalgiarealm.com/playmobil_laura/', version=version,
                  runtime_manifest_sha256=digest, current=live, rollback=prior,
                  prior_payloads=len(legacy), compatibility=coverage(entries),
                  files=len(entries), bytes=sum(r['size'] for r in entries.values()))
    validate_deployment(record, version, digest, entries)
    (out / 'deployment.json').write_text(json.dumps(record, indent=2) + '\n')
    print(record)


def rollback():
    print(remote(f'''{lock}
test "$(readlink current)" = releases/{key}
test "$(readlink previous)" = {latest}
{inspect_tree(latest, rollback_files)}
ln -s {latest} ".rollback.$$"
mv -Tf ".rollback.$$" current
ln -s {TARGETS[PREVIOUS_BASE]} ".previous.$$"
mv -Tf ".previous.$$" previous
echo "Restored $(readlink current)"'''))


if __name__ == '__main__':
    actions = {'verify': verify, 'stage': stage, 'publish': publish, 'rollback': rollback}
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action', choices=actions)
    actions[parser.parse_args().action]()
