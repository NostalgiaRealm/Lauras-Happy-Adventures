"""Cross-check a Dutch ending and isolated same-family repetitions against media."""
import hashlib
import json
from pathlib import Path

evidence = Path('evidence/parity')
sounds = Path('original-game-decompiled/openspace/sound-sites')
profiles = {
    'nl': ('nlstory', 'nlit/Dutch'),
    'it': ('finalit', 'nlit/Italian'),
}

def read(file):
    return json.loads(file.read_text())

def digest(file):
    return hashlib.sha256(file.read_bytes()).hexdigest()

def resources(lang):
    source = sounds / lang
    bank = read(source / 'events.json')
    found = {}
    for site in read(source / 'fin.json')['sites']:
        event = site['event']
        rec = bank.get(event, {})
        if not (rec.get('filename') or '').lower().endswith('.mpu'):
            continue
        key = rec['resource_id']
        value = {k: rec[k] for k in ('filename', 'payload_sha256', 'resource_bank')}
        if key in found:
            assert found[key]['record'] == value
        found.setdefault(key, dict(events=[], record=value))
        if event not in found[key]['events']:
            found[key]['events'].append(event)
    return found

def summarize(locale):
    tag, lang = profiles[locale]
    f = evidence / tag
    summary = read(f / 'observations.json')
    assert summary['profile'] == locale
    assert not any(row.get('kind') == 'error' for row in summary['issues'])
    assert summary['fromFreshNotebook'] is (locale == 'nl')
    steps = [json.loads(row) for row in (f / 'progress.jsonl').read_text().splitlines()]
    steps = [s for s in steps if 'step' in s]
    matches = [i for i, step in enumerate(steps) if step['command'].startswith('ending:')]
    i, = matches
    assert steps[i-1]['command'] == 'Space'
    assert not any(row['time'] >= steps[i-2]['time'] for row in summary['issues'])
    before = steps[i-2]
    assert before['scene'] == '3rdfloor' and before['mode'] == 9
    assert before['complete'] == [1, 1, 0, 1, 1]
    assert before['remaining'] == 1 and before['story'] == 3
    passive = steps[i]
    prefix = passive['command'].split(':')[1]
    path = f / prefix / 'frames.json'
    seq = read(path)
    assert [r['state'] for r in seq['phases']] == [
        ['3rdfloor', 9], ['fin', 9], ['fin', 22], ['marelle_4', 9]]
    earned = next(r for r in seq['frames'] if r['flags'] == [1] * 5 and r['remaining'] == 0)
    assert earned['elapsed'] <= seq['phases'][1]['ms']
    assert not any('key' in k for line in (f / 'inputs.jsonl').read_text().splitlines()
                   if (event := json.loads(line))['step'] == passive['step'] for k in event['input'])
    for sample in seq['frames']:
        assert digest(f / prefix / sample['image']) == sample['sha256']
    raw = Path('work/parity') / tag / 'run.jsonl'
    final, = [r for l in raw.read_text().splitlines() if (r := json.loads(l)).get('label') == passive['step']]
    assert final['command'] == passive['command']
    media = resources(lang)
    speech = [r.zfill(8) for tick, handle, group, r in final['audio'] if group == 2]
    ending = [r for r in speech if r in media]
    assert len(ending) == 7 and len(set(ending)) == 7, (locale, ending)
    # Compare against a separately observed original party. It is the same
    # last scene, though the UK original reached it via Grandpa.
    stock = read(evidence / 'retail/endings.json')['en-GB']['partySound']
    assert [row[1] for row in stock['retailChannel2Ms']] == ending
    result = dict(tag=tag, languagePath=lang, endingStep=passive['step'], build=summary['localBuild'],
                  fromFreshNotebook=summary['fromFreshNotebook'], sequenceSHA256=digest(path),
                  completedAt=earned['label'], completedMs=earned['elapsed'],
                  states=seq['phases'], count=seq['samples'], peakHeap=seq['peakLive'], minGap=seq['minGap'],
                  group2=speech, matchedFin=ending, sameOrderAsOriginalUKParty=True, records={k: media[k] for k in ending})
    if locale != 'nl':
        filename = 'nlbinoculars-' + locale.lower() + '.json'
        transferred = read(evidence / 'xlang' / filename)
        assert transferred['source'] == 'nl' and transferred['destination'] == locale
        assert transferred['checkpoint'] == 'work/parity/nlstory/nlbinoculars.json'
        assert summary['startedFrom']['path'] == 'work/parity/xlang/' + filename
        result['transfer'] = filename
        result['copiedFiles'] = len(transferred['files'])
    return result

def main():
    report = {locale: summarize(locale) for locale in profiles}
    base = report['nl']
    assert all(r['matchedFin'] == base['matchedFin'] for r in report.values())
    assert base['build'] == '0aa9dee60e6179252cdc508b4fb3f9844ddc52a3e3712e0965ce8d7879a2e249'
    assert report['it']['build'] == '6bbf9c9a8bb87fb8b6851d3611a0c4724a1a978928672b14323d0ec1dc50107b'
    # The complete campaign ran before the Pentium III language correction.
    # Compare each asset manifest and engine with the later test copy.
    old = Path('work/parity/editions/latestwin/game/resources/game/playmobil_laura')
    new = Path('work/parity/langstage/dist')
    for locale, r in report.items():
        relative = 'assets/editions/' + locale + '.json'
        a, b = read(old / relative), read(new / relative)
        assert a['family'] == b['family'] == 'nlit'
        differences = sorted(k for k in set(a) | set(b) if a.get(k) != b.get(k))
        assert set(differences).issubset({'packSize', 'blocks', 'pieces', 'warm'})
        assert a['files'] == b['files']
        r['assetFileCount'] = len(a['files'])
        r['assetManifestChanges'] = differences
    oldFiles = {f.relative_to(old):digest(f) for d in ('game', 'source') for f in (old / d).rglob('*') if f.is_file()}
    newFiles = {f.relative_to(new):digest(f) for d in ('game', 'source') for f in (new / d).rglob('*') if f.is_file()}
    changes = sorted(str(k) for k in set(oldFiles) | set(newFiles) if oldFiles.get(k) != newFiles.get(k))
    assert changes == ['source/host/files.js']
    distinct = {k: len({r['records'][k]['record']['payload_sha256'] for r in report.values()})
                for k in base['matchedFin']}
    (evidence / 'nlstory' / 'endings.json').write_text(json.dumps({
        'profiles': report, 'distinctOriginalPayloadsByResource': distinct, 'sourceAndGameFilesChanged': changes
    }, indent=2) + '\n')
    print('Distinct original payloads per observed resource', distinct)

if __name__ == '__main__':
    main()
