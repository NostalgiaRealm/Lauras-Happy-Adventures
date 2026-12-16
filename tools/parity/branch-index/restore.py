"""Recreate optional test inputs from the archived discs, without touching saves."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import stat
import tempfile

ROOT = Path(__file__).resolve().parents[3]
MEDIA = ROOT / 'original-game-decompiled/media'
DEST = Path('working-media/discs')
DISCS = ('efg', 'esus', 'nlit', 'br', 'pt', 'p3')


def selected(suites, disc, path):
    name = path.lower()
    if 'errands' in suites and disc in ('efg', 'esus', 'nlit', 'p3'):
        if name == 'gamedata/world/levels/jardin/jardin.sna':
            return True
    if 'native' in suites:
        if name == 'exe/d3d/laura.exe' or name.endswith(('.sna', '.lng', '.dlg', '.snd')):
            return True
        if name.endswith('.bnm') and '/sound_stream/' not in name:
            return True
    if 'audio' in suites:
        # The exception scan includes the stream copies and looks for a loose
        # lawWhg12.mpu even though that recording is missing on the US disc.
        return name.endswith(('.bnm', '.lcb', '.lng', '.dlg', '.snd', '.rtg', '.rtd', '.rts', '/lawwhg12.mpu'))
    return False


def inspect(path):
    """Forbid symlink traversal, special files and non-directory parents."""
    current = ROOT
    for part in path.relative_to(ROOT).parts:
        current /= part
        try:
            info = current.lstat()
        except FileNotFoundError:
            return None
        check = stat.S_ISREG if current == path else stat.S_ISDIR
        if not check(info.st_mode):
            raise ValueError(f'Unsafe file or directory: {current}')
    return info.st_size


def plan(suites, discs, dest):
    if dest != DEST and (dest.parts[:1] != ('work',) or len(dest.parts) < 2 or '..' in dest.parts):
        raise ValueError('Custom destinations must be relative to the project under work/')
    index = MEDIA / 'files.jsonl'
    inspect(index)
    seen = set()
    with index.open(encoding='utf-8') as stream:
        for record in map(json.loads, stream):
            disc, path = record['tree_id'], record['original_path']
            if disc not in discs or not selected(suites, disc, path):
                continue
            if not all(re.fullmatch(r'[A-Za-z0-9._ -]+', p) and p not in ('.', '..') for p in path.split('/')):
                raise ValueError(f'Invalid disc path: {path!r}')
            sha, size = record['sha256'], record['size']
            if not re.fullmatch('[0-9a-f]{64}', sha) or record['object'] != f'objects/{sha[:2]}/{sha}':
                raise ValueError(f'Invalid object reference for {disc}/{path}')
            source = MEDIA / record['object']
            target = ROOT / dest / disc / path
            key = (disc, path.casefold())
            if key in seen or not isinstance(size, int) or size <= 0 or inspect(source) != size:
                raise ValueError(f'Duplicate path or missing or damaged source for {disc}/{path}')
            seen.add(key)
            existing = inspect(target)
            if existing is not None and existing != size:
                raise ValueError(f'Existing file differs in size: {target}')
            yield source, target, sha, size, existing is not None


def digest(path, output=None):
    value = hashlib.sha256()
    with path.open('rb') as stream:
        while chunk := stream.read(1024 * 1024):
            value.update(chunk)
            if output is not None:
                output.write(chunk)
    return value.hexdigest()


def restore(rows):
    for source, target, sha, _, exists in rows:
        if exists and digest(target) != sha:
            raise ValueError(f'Existing file differs: {target}')
    for source, target, sha, _, exists in rows:
        if exists:
            continue
        target.parent.mkdir(parents=True, exist_ok=True)
        # Publish only complete, verified copies. The temporary file is local
        # to its target directory. No output shares an inode with the archive.
        with tempfile.NamedTemporaryFile(dir=target.parent) as tmp:
            if digest(source, tmp) != sha:
                raise ValueError(f'Object digest mismatch: {source}')
            tmp.flush()
            os.link(tmp.name, target)  # Exclusive creation, never replaces a path.


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('suites', nargs='+', choices=('errands', 'native', 'audio'))
    parser.add_argument('--disc', action='append', choices=DISCS, help='limit to one disc (repeatable)')
    parser.add_argument('--dest', type=Path, default=DEST, help='optional separate tree under work/')
    parser.add_argument('--dry-run', action='store_true', help='check names and sizes only, without writing')
    args = parser.parse_args()
    try:
        rows = list(plan(args.suites, args.disc or DISCS, args.dest))
        if not rows:
            parser.error('No fixtures match the selected suites and discs')
        if not args.dry_run:
            restore(rows)
    except (OSError, ValueError, KeyError) as error:
        parser.error(str(error))
    print(json.dumps(dict(destination=str(args.dest), dryRun=args.dry_run, files=len(rows),
                          existing=sum(r[4] for r in rows), bytes=sum(r[3] for r in rows),
                          newBytes=sum(r[3] for r in rows if not r[4]))))


if __name__ == '__main__':
    main()
