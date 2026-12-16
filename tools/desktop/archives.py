#!/usr/bin/env python3
"""Archive unpacked Electron builds. Compare every member to its source and verify the shared runtime."""
from concurrent.futures import ThreadPoolExecutor
import argparse
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import plistlib
import shutil
import stat
import struct
import tarfile
import zipfile

ROOT = Path(__file__).resolve().parents[2]
OUTPUT = ROOT / 'work/desktop-package'
MANIFEST = ROOT / 'work/desktop-runtime.json'
BASELINE = json.loads(MANIFEST.read_bytes())
VERSION = BASELINE['version']
PRODUCT = "Laura's Happy Adventures"
NAME = f'Lauras-Happy-Adventures-{VERSION}'
ARCHIVES = {
    'win-x64': ('win32', 'win-unpacked', 'Lauras-Happy-Adventures.exe'),
    'linux-x64': ('linux', 'linux-unpacked', 'lauras-happy-adventures'),
    'mac-x64': ('darwin', 'mac', f'{PRODUCT}.app/Contents/MacOS/{PRODUCT}'),
    'mac-arm64': ('darwin', 'mac-arm64', f'{PRODUCT}.app/Contents/MacOS/{PRODUCT}'),
}
EVIDENCE = ROOT / 'evidence/desktop' / ('v' + VERSION)
RELEASE = ROOT / 'release' / VERSION


def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def pack(root, dest, files):
    stage = dest.with_suffix(dest.suffix + '.partial')
    if dest.name.endswith('.tar.gz'):
        with tarfile.open(stage, 'w:gz', compresslevel=4) as archive:
            def modes(item):
                item.uid = item.gid = 0
                item.uname = item.gname = 'root'
                item.mode = 0o755 if item.isdir() or item.mode & 0o111 else 0o644
                return item
            archive.add(root, arcname='lauras-happy-adventures', filter=modes)
    else:
        with zipfile.ZipFile(stage, 'w', compression=zipfile.ZIP_DEFLATED, compresslevel=4) as archive:
            for name in sorted(files):
                path = root / name
                if path.is_symlink():
                    info = zipfile.ZipInfo(name)
                    info.create_system = 3
                    info.external_attr = (stat.S_IFLNK | 0o777) << 16
                    archive.writestr(info, str(path.readlink()))
                else:
                    archive.write(path, name)
    stage.replace(dest)


def verify(target, rebuild, distributed=False):
    platform, folder, executable = ARCHIVES[target]
    arch = target.split('-')[1]
    root = OUTPUT / folder
    dest = (RELEASE if distributed else OUTPUT) / (NAME + '-' + target + ('.tar.gz' if platform == 'linux' else '.zip'))
    report = json.loads((OUTPUT / f'integrity-{platform}-{arch}.json').read_bytes())
    assert report['platform'] == platform and report['arch'] == arch and report['status'] == 'passed'
    assert report['runtime']['sha256'] == digest(MANIFEST) and report['applicationVersion'] == VERSION
    files = {path.relative_to(root).as_posix() for path in root.rglob('*') if path.is_file() or path.is_symlink()}
    assert executable in files and files
    if rebuild:
        pack(root, dest, files)
    assert 0 < dest.stat().st_size < 2**31, dest
    seen, game, links, binaries = set(), set(), set(), set()
    signing = report['signing'] or {}
    signed = {b['path']: b['sha256'] for b in signing.get('binaries', [])}
    app = f'{PRODUCT}.app/'
    prefix = app + 'Contents/Resources/' if platform == 'darwin' else 'resources/'
    metadata = {}
    runtime_prefix = prefix + 'game/playmobil_laura/'

    def visit(name, stream, mode):
        assert name in files and name not in seen, name
        seen.add(name)
        src = root / name
        if stat.S_ISLNK(mode):
            assert platform == 'darwin' and src.is_symlink(), name
            assert stream.read().decode() == str(src.readlink()), name
            assert src.resolve(strict=True).is_relative_to(root), name
            links.add(name)
            return
        assert src.is_file() and not src.is_symlink()
        if platform != 'win32':
            assert bool(mode & 0o111) == bool(src.stat().st_mode & 0o111), name
        key = name.removeprefix(runtime_prefix)
        if key != name:
            expected = BASELINE['tree'][key]
            assert src.stat().st_size == expected['size'], key
            checksum = expected['sha256']
            game.add(key)
        elif name == prefix + 'app.asar':
            checksum = report['asarSha256']
        elif platform == 'darwin' and name.removeprefix(app) in signed:
            relative = name.removeprefix(app)
            checksum = signed[relative]
            binaries.add(relative)
        else:
            checksum = digest(src)
        assert hashlib.file_digest(stream, 'sha256').hexdigest() == checksum, name

    if dest.suffix == '.zip':
        with zipfile.ZipFile(dest) as archive:
            for entry in archive.infolist():
                assert not entry.is_dir()
                with archive.open(entry) as stream:
                    visit(entry.filename, stream, entry.external_attr >> 16)
            if platform == 'darwin':
                info = plistlib.loads(archive.read(app + 'Contents/Info.plist'))
                assert info['CFBundleIdentifier'] == 'com.nostalgiarealm.playmobil.laura'
                assert info['CFBundleShortVersionString'] == info['CFBundleVersion'] == VERSION
                assert archive.read(prefix + info['CFBundleIconFile']) == (ROOT / 'desktop/icons/macos.icns').read_bytes()
                metadata = {k: info[k] for k in ('CFBundleIdentifier','CFBundleVersion','LSMinimumSystemVersion')}
                assert signing['status'] == 'passed' and links and signed
                metadata.update({'signer': signing['signer'], 'signature': signing['kind'],
                    'sealedResources': signing['resources']['resourceHashes'],
                    'codePages': signing['signatureIntegrity']['codePages'],
                    'developerId': signing['developerId'], 'notarized': signing['notarized']})
    else:
        with tarfile.open(dest, 'r:gz') as archive:
            for member in archive:
                path = PurePosixPath(member.name)
                assert path.parts[0] == 'lauras-happy-adventures' and '..' not in path.parts
                if member.isdir():
                    continue
                assert member.isfile() and not member.islnk()
                with archive.extractfile(member) as stream:
                    visit('/'.join(path.parts[1:]), stream, member.mode)
            archive.fileobj.read()
    assert seen == files and prefix + 'app.asar' in seen
    assert game == set(BASELINE['tree']) and binaries == set(signed)
    with (root / executable).open('rb') as f:
        h = f.read(4096)
    if platform == 'win32':
        offset, = struct.unpack_from('<I', h, 0x3c)
        assert h.startswith(b'MZ') and h[offset:offset+6] == b'PE\x00\x00\x64\x86'
    elif platform == 'linux':
        assert h.startswith(b'\x7fELF\x02\x01') and struct.unpack_from('<H', h, 18)[0] == 62
    else:
        cputype = 0x0100000c if arch == 'arm64' else 0x01000007
        assert struct.unpack_from('<II', h) == (0xfeedfacf, cputype)
    result = {'file': dest.name, 'bytes': dest.stat().st_size, 'sha256': digest(dest),
              'target': target, 'executable': executable, 'asarSha256':report['asarSha256'],
              'members':len(files), 'runtimeFiles':len(game), 'links':len(links),
              'signedBinaries':len(binaries), 'status':'passed'}
    if metadata:
        result['macOS'] = metadata
    print(json.dumps(result), flush=True)
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pack', action='store_true', help='Create archives from staged executables')
    parser.add_argument('--stage', action='store_true', help='Put all verified artifacts into the release folder')
    parser.add_argument('--target', choices=list(ARCHIVES), action='append')
    parser.add_argument('--release', action='store_true',
                        help='Read and reverify the final four downloads, checksums and public inventory')
    options = parser.parse_args()
    if not __debug__:
        parser.error('Package verification requires enabled Python assertions')
    if options.stage and options.target:
        parser.error('Stage all four platforms together')
    if options.release and (options.target or options.pack or options.stage):
        parser.error('--release checks all targets and cannot create or stage files')
    for package in ('package.json', 'desktop/package.json'):
        assert json.loads((ROOT / package).read_bytes())['version'] == VERSION, 'Stale frozen runtime'
    workers = int(os.getenv('LAURA_ARCHIVE_WORKERS', '4'))
    if not 1 <= workers <= 4:
        parser.error('Choose 1 to 4 archive workers')
    with ThreadPoolExecutor(max_workers=workers) as pool:
        results = list(pool.map(lambda target: verify(target, options.pack, options.release),
                                options.target or ARCHIVES))
    if not options.stage and not options.release:
        return
    web = ROOT / 'dist'
    assert {str(f.relative_to(web)) for f in web.rglob('*') if f.is_file()} == set(BASELINE['tree'])
    assert all(digest(web / file) == row['sha256'] for file,row in BASELINE['tree'].items())
    assert len({row['asarSha256'] for row in results}) == 1
    evidence = {'version': VERSION, 'runtimeManifestSha256':digest(MANIFEST),
        'runtimeBytes':sum(f['size'] for f in BASELINE['tree'].values()),
        'languages':[Path(name).stem for name in BASELINE['languages']], 'targets':results}
    checks = ''.join(row['sha256'] + '  ' + row['file'] + '\n'
                     for row in sorted(results, key=lambda x:x['file']))
    if options.release:
        assert (RELEASE / 'SHA256SUMS.txt').read_bytes() == checks.encode(), 'Checksum file differs'
        assert (EVIDENCE / 'runtime.json').read_bytes() == MANIFEST.read_bytes(), 'Frozen inventory differs'
        assert json.loads((EVIDENCE / 'archives.json').read_bytes()) == evidence, 'Archive report differs'
        print('Verified four final downloads for', VERSION, 'and', len(BASELINE['tree']), 'runtime files')
        return
    RELEASE.mkdir(parents=True, exist_ok=True)
    for item in results:
        src = OUTPUT / item['file']
        path = RELEASE / item['file']
        tmp = path.with_suffix(path.suffix+'.tmp')
        shutil.copyfile(src, tmp)
        assert digest(tmp) == item['sha256']
        tmp.replace(path)
    (RELEASE / 'SHA256SUMS.txt').write_text(checks)
    EVIDENCE.mkdir(parents=True, exist_ok=True)
    (EVIDENCE / 'archives.json').write_text(json.dumps(evidence, indent=2)+'\n')
    shutil.copyfile(MANIFEST, EVIDENCE / 'runtime.json')


if __name__ == '__main__':
    main()
