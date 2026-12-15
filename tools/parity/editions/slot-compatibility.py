"""Compare the unmodified Dutch test slot with other regional installations."""
import hashlib
import json
from pathlib import Path

root = Path('evidence/parity')
stock = json.loads((root / 'editions/stock-languages.json').read_text())
output = {}
for locale, tag, save, shot in (
    ('it', 'finalit', 'nlbinoculars', 'tl-final-item'),
    ('pt-PT', 'finalptpt', 'nlbinoculars', 'ptcase3'),
    ('pt-BR', 'finalptbr', 'nlbinoculars', 'ptbr-next'),
    ('pt-PT', 'tommypt', 'nlfourth', 'restored'),
):
    manifest = stock[locale]['installation']
    assert manifest['exe'] == stock['nl']['installation']['exe']
    source = root / tag
    summary = json.loads((source / 'observations.json').read_text())
    transfer = Path(summary['startedFrom']['path'])
    assert transfer.name == save + '-' + locale.lower() + '.json'
    report = json.loads((root / 'xlang' / transfer.name).read_text())
    assert report['source'] == 'nl' and report['destination'] == locale and len(report['files']) == 13
    progress = [json.loads(row) for row in (source / 'progress.jsonl').read_text().splitlines()]
    steps = [step for step in progress if 'step' in step]
    restored, = [v for v in steps if v['command'] == 'shot:restored']
    assert restored['complete'] == [1,1,0,1,1] and restored['remaining'] == 1
    if tag == 'tommypt':
        message = next(v for v in progress if v.get('kind') == 'error')['message']
        assert 'BAD_INDIRECT_CALL' in message and '0048b490' in message and 'GLI_vUnloadTexture' in message
    else:
        assert not summary['issues']
        assert restored['story'] == 3
        assert any(v['mode'] == 31 for v in steps)
        assert any(v.get('held') == 'iBinocularsWithCase' for v in summary['heldChangesRecorded']) == (tag == 'finalit')
    output[tag] = dict(
        profile=locale, disc=manifest['disc'], slot=save,
        build=summary['localBuild'], unchangedSlotFiles=len(report['files']),
        restored={k:restored[k] for k in ('scene','position','story','complete','remaining')},
        hand=summary['heldChangesRecorded'], sample=tag+'/'+shot+'.jpg',
        stop=steps[-1]['command'], gameError=tag=='tommypt')
discs = {}
for name in ['nlit', 'pt', 'br']:
    directory = Path('working-media/discs') / name / 'GameData/World/Levels'
    selected = {'fix.sna', 'fix.rtb', '3rdfloor.sna', '1etage.sna'}
    discs[name] = {f.name.lower():dict(size=f.stat().st_size, sha256=hashlib.sha256(f.read_bytes()).hexdigest())
                   for f in directory.rglob('*') if f.name.lower() in selected}
    assert set(discs[name]) == selected
comparison = {'executable':stock['nl']['installation']['exe'], 'media':discs, 'transfers':output}
(root / 'editions/slot-compatibility.json').write_text(json.dumps(comparison, indent=2)+'\n')
