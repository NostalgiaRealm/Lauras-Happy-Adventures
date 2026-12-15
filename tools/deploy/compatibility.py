"""Preserve only immutable payloads for sessions started before the update."""
import json,re
from pathlib import Path
root=Path(__file__).resolve().parents[2]

def prior_payloads(current):
    prior=json.loads((root/'evidence/desktop/runtime.json').read_text())
    assert prior['version']=='1.0.0'
    keep={}
    for path,meta in prior['tree'].items():
        match=re.fullmatch(r'(?:assets/packs|game)/([0-9a-f]{64})\.bin',path)
        if not match:continue
        assert match[1]==meta['sha256']
        if path in current:
            assert current[path]==meta
        else:
            keep[path]=meta
    return keep
