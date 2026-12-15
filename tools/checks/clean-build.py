"""Verify every staged file after compiling a second source checkout."""
import hashlib,json,sys
from pathlib import Path
root=Path(__file__).resolve().parents[2]
version=json.loads((root/'package.json').read_text())['version']
tree=(Path(sys.argv[1])/'dist').resolve()
assert tree!=(root/'dist').resolve()
manifest=root/f'evidence/desktop/v{version}/runtime.json'
expected=json.loads(manifest.read_text())['tree']
observed={p.relative_to(tree).as_posix():dict(size=p.stat().st_size,sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in tree.rglob('*') if p.is_file()}
if expected!=observed:
    bad=[k for k in sorted(expected.keys()|observed.keys()) if expected.get(k)!=observed.get(k)]
    raise SystemExit(f'{len(bad)} differing files, first ten: {bad[:10]}')
print(json.dumps(dict(files=len(observed),bytes=sum(r['size'] for r in observed.values()),sha256_manifest=hashlib.sha256(manifest.read_bytes()).hexdigest(),all_match=True),indent=2))
