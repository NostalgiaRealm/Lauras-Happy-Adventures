"""Validate the fresh Portuguese keyboard endings against both retail speech banks."""
import argparse
import json
from datetime import datetime
from pathlib import Path
import runpy

checks = runpy.run_path(str(Path(__file__).with_name('nlit-endings.py')))
read, digest, resources = (checks[key] for key in ('read', 'digest', 'resources'))
base = Path('evidence/parity')
profiles = {
    'pt-PT': ('lusitania', 'pt/Greek'),
    'pt-BR': ('brstory', 'br/Portuguese'),
}
stream = '521167c80dfa23529857070842a2f8767db17f6f5d1d0c681c1c9c46caf04548'


def lines(path):
    return [json.loads(line) for line in path.read_text().splitlines() if line]


def approach(raw):
    # The observer serializes complete sets of rule indices at each room
    # change, then only differences. Kim's variables persist across rooms.
    values = {}
    intro = None
    recording = []
    for row in raw:
        if 'label' not in row:
            continue
        d = row['delta']
        values.update(d.get('Kim', {}).get('diff', {}))
        if row['state']['s'] != '3rdfloor':
            intro = None
            continue
        if 'iGameIntroKim' in d:
            intro = d['iGameIntroKim']['r']
        recording.append(dict(step=row['label'], command=row['command'], introKim=intro,
                              k14=values.get('14'), k18=values.get('18'), k28=values.get('28')))
    return recording


def interactions(raw):
    # Keep supporting item/state changes that the common progress ledger,
    # which records only the actor rule, would otherwise omit.
    tracked = {'iFleuriste': {8}, 'iBagOfNuts': {0, 1}, 'iBottleOfMilk': {0, 1},
               'iBinoculars': {0, 1}, 'iBinocularsWithCase': {0, 1}, 'iTornTissue': {0, 1}}
    for row in raw:
        if 'label' not in row:
            continue
        for actor, indices in tracked.items():
            state = row['delta'].get(actor)
            if not state:
                continue
            values = {k: v for k, v in state['diff'].items() if int(k) in indices}
            if values:
                yield dict(step=row['label'], scene=row['state']['s'], actor=actor,
                           command=row['command'], rule=state['r'], variables=values)


def handoff(tag, action, frames):
    # The bag can automatically retrieve the case after Space even if the
    # pre-interaction inventory query did not equip it. Match a nearby fixed
    # item block from the same room, before it is unloaded for the ending.
    refs = runpy.run_path(str(Path(__file__).with_name('held.py')))['offsets']
    offset, = [k for k, v in refs.items() if v == 'iBinocularsWithCase']
    # The per-room clock resets on a reload. Match the exact input record
    # instead of a later visit to the same room.
    timestamp = datetime.fromisoformat(action['time'].replace('Z', '+00:00')).timestamp()
    nearby = [s for s in lines(Path('work/parity') / tag / 'held.jsonl')
              if s['scene'] == action['scene'] and s['fixedBase'] and s['tick'] == action['tick']
              and s['position'] == action['position'] and s['handRef'] == action['held']
              and abs(s['modifiedNs']/1e9 - timestamp) < 1]
    sample, = nearby
    matches = [f for f in frames if f['k18'] == sample['fixedBase'] + offset]
    assert matches, 'Cased binoculars pointer was not observed'
    return dict(blockTick=sample['tick'], blockPosition=sample['position'],
                fixedBase=sample['fixedBase'], caseOffset=offset,
                pointer=matches[0]['k18'], firstSample=matches[0]['label'],
                lastSample=matches[-1]['label'])


def verify(locale):
    tag, path = profiles[locale]
    folder = base / tag
    summary = read(folder / 'observations.json')
    assert summary['localBuild'] == stream
    assert summary['profile'] == locale and summary['fromFreshNotebook'] is True
    assert 'startedFrom' not in summary
    assert not any(row.get('kind') == 'error' for row in summary['issues'])
    assert summary['progressFileSHA256'] == digest(folder / 'progress.jsonl')
    raw = lines(Path('work/parity') / tag / 'run.jsonl')
    languages = [r['activeLanguage'] for r in raw if 'activeLanguage' in r]
    assert languages and all(r['locale'] == locale and r['family'] == 'nlit'
        and r['requested'] == r['actual'] == path.split('/')[1] for r in languages)
    steps = [r for r in lines(folder / 'progress.jsonl') if 'step' in r]
    assert len(steps) == summary['steps']
    attempts = [i for i, r in enumerate(steps) if r['command'].startswith('ending:')]
    completed = []
    for index in attempts:
        step = steps[index]
        prefix = step['command'].split(':')[1]
        movie = folder / prefix / 'frames.json'
        seq = read(movie)
        assert not any('key' in k for event in lines(folder / 'inputs.jsonl')
                       if event['step'] == step['step'] for k in event['input'])
        assert digest(movie) == summary['sequences'][prefix]['sha256']
        for frame in seq['frames']:
            assert digest(folder / prefix / frame['image']) == frame['sha256']
        if [r['state'] for r in seq['phases']] == [
                ['3rdfloor', 9], ['fin', 9], ['fin', 22], ['marelle_4', 9]]:
            completed.append((index, prefix, seq))
    (index, prefix, seq), = completed
    before, action, passive = steps[index-2:index+1]
    assert action['command'].split(':')[0] == 'Space'
    assert not any(row['time'] >= before['time'] for row in summary['issues'])
    assert before['scene'] == '3rdfloor' and before['mode'] == 9
    assert before['story'] == 3 and before['complete'] == [1, 1, 0, 1, 1] and before['remaining'] == 1
    approach_steps = [r for r in approach(raw) if r['step'] <= action['step']][-16:]
    assert approach_steps[-2]['step'] == before['step']
    assert approach_steps[-1]['step'] == action['step']
    assert all(approach_steps[-2][k] == 0 for k in ('introKim', 'k14', 'k18', 'k28'))
    frames = seq['frames']
    earned = next(r for r in frames if r['flags'] == [1] * 5 and r['remaining'] == 0)
    assert earned['elapsed'] <= seq['phases'][1]['ms']
    conversation = [f for f in frames if f['state']['s'] == '3rdfloor']
    interaction = [f['label'] for f in conversation if f['k14'] and f['k14'] == f['tommy']]
    assert interaction and len(interaction) == len(conversation)
    assert all(frame['introKim'] == 0 for frame in conversation)
    assert approach_steps[-1]['k14'] == conversation[0]['tommy']
    assert approach_steps[-1]['k18'] == 0
    media = resources(path)
    speech = [s.zfill(8) for r in raw if r.get('label') == passive['step']
              for tick, handle, group, s in r['audio'] if group == 2]
    ending = [s for s in speech if s in media]
    assert len(ending) == len(set(ending)) == 7
    assert speech == ['002700af', '00290009', '00290004', *ending]
    prior = read(base / 'nlstory/endings.json')['profiles']
    stock = read(base / 'retail/endings.json')['en-GB']['partySound']
    assert [row[1] for row in stock['retailChannel2Ms']] == ending
    assert all(r['matchedFin'] == ending for r in prior.values())
    result = dict(tag=tag, languagePath=path, activeLanguage=languages, localBuild=summary['localBuild'],
        fromFreshNotebook=True, step=passive['step'], preHandoff=approach_steps,
        handoff=handoff(tag, action, conversation), sampledTommyInteraction=interaction,
        introRules=sorted(set(f['introKim'] for f in conversation)),
        sequence=prefix, sequenceSHA256=digest(folder / prefix / 'frames.json'), samples=seq['samples'],
        phases=seq['phases'], completedAt=earned['label'], completedMs=earned['elapsed'],
        peakHeap=seq['peakLive'], minGap=seq['minGap'], group2=speech, matchedFin=ending,
        sameOrderAsOriginalUKParty=True, sameOrderAsDutchAndItalian=True,
        records={k: media[k] for k in ending})
    (folder / 'item-changes.json').write_text(json.dumps(list(interactions(raw)), indent=2) + '\n')
    (folder / 'ending-check.json').write_text(json.dumps(result, indent=2) + '\n')
    print(locale, passive['step'], prefix, result['samples'], result['completedAt'], ending)
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('locale', nargs='?', choices=profiles, help='Default is both Portuguese runs')
    args = parser.parse_args()
    if args.locale:
        verify(args.locale)
        return
    report = {locale: verify(locale) for locale in profiles}
    records = {**read(base / 'nlstory/endings.json')['profiles'], **report}
    resources_played = report['pt-PT']['matchedFin']
    by_resource = {k: len({r['records'][k]['record']['payload_sha256'] for r in records.values()})
                   for k in resources_played}
    assert set(by_resource.values()) == {len(records)}
    print('Distinct original payloads per observed resource', by_resource)
    (base / 'lusitania/portuguese-comparison.json').write_text(json.dumps({
        'locales': list(records), 'sameOrder': resources_played,
        'distinctPayloadsByResource': by_resource
    }, indent=2) + '\n')


if __name__ == '__main__':
    main()
