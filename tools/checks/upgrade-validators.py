"""Small local regression for the validator logic used on the private stage."""
from hashlib import sha256
from pathlib import Path
from tempfile import TemporaryDirectory
import inspect
import os
import sys

root = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(root / 'tools/deploy'))
from compatibility import preserve_validators

# Release setup passes just this function over SSH. Ensure it is self-contained.
namespace = {}
exec(inspect.getsource(preserve_validators), namespace)
preserve = namespace['preserve_validators']


def stage(path, rows):
    path.mkdir()
    lines = []
    for name, data, mtime in rows:
        f = path / name
        f.write_bytes(data)
        os.utime(f, (mtime, mtime))
        lines.append(sha256(data).hexdigest() + '  ' + name)
    (path / 'SHA256SUMS').write_text('\n'.join(lines) + '\n')
    return path


(root / 'work').mkdir(exist_ok=True)
with TemporaryDirectory(dir=root / 'work') as folder:
    base = Path(folder)
    old = stage(base / 'old', [('a', b'unchanged', 2000), ('b', b'01', 2001)])
    new = stage(base / 'new', [('a', b'unchanged', 2020), ('b', b'02', 2001), ('c', b'new', 2010)])
    preserve(old, new)
    assert (new / 'a').stat().st_mtime == (old / 'a').stat().st_mtime == 2000
    assert (new / 'b').stat().st_mtime > (old / 'b').stat().st_mtime == 2001
    assert (new / 'c').stat().st_mtime == 2010
    f = new / 'a'
    for create in (f.hardlink_to, f.symlink_to):
        f.unlink()
        create(old / 'a')
        try:
            preserve(old, new)
        except ValueError as exc:
            assert 'Linked' in str(exc)
        else:
            raise AssertionError('Linked payload accepted')
    assert (old / 'a').read_bytes() == b'unchanged' and (old / 'a').stat().st_mtime == 2000
print('Verified identical, changed and new files, rejected hard links and symbolic links')
