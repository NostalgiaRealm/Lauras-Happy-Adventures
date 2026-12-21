"""Verify the cold and warm Android loading traces and print a timing table."""
import json
import math
from pathlib import Path
import sys

root = Path(sys.argv[1] if len(sys.argv) > 1 else 'evidence/loading/v1.1.2')
labels = ['chooser', 'menu', 'notebook', 'confirm name', 'intro', 'skip', 'bedroom',
          'after walk-in', 'moved', 'pause', 'resumed']
environment = set()
print('build / cache | chooser | menu | intro | skip to room | skip to move | resume | requests | bytes | peak heap')
for version in ('1.1.1', '1.1.2'):
    for cache in ('cold', 'warm'):
        name = f'{version}-{cache}'
        data = json.loads((root / (name + '.json')).read_text())
        assert data['id'] == name
        assert data['player'].lower() == 'ava'
        if 'rule' in data.get('entry', {}):
            assert data['entry']['rule'] == 1
        assert (data['cpu'], data['rate'], data['latency']) == ('9000 10000', 1500000, 80)
        assert [s['label'] for s in data['steps']] == labels
        steps = {s['label']: s for s in data['steps']}
        for s in steps.values():
            assert not s.get('error')
            environment.add((data['browser'], data['walkInMs'], data['inputMs'], *s['layout']))
        for field in ('requests', 'bytes', 'ms', 'emulatorCpuMs'):
            series = [s[field] for s in steps.values()]
            assert series == sorted(series), (name, field)
        for label, scene, state in [('menu', 'marelle_4', 9), ('notebook', 'marelle_4', 19),
                                    ('bedroom', '3rdfloor', 9), ('pause', '3rdfloor', 15),
                                    ('resumed', '3rdfloor', 9)]:
            assert steps[label]['frame'][:2] == [scene, state], (name, label)
        assert steps['intro']['frame'][0] == 'intro' and steps['intro']['skippable'] == 'intro'
        before, after = [steps[k]['frame'] for k in ('after walk-in', 'moved')]
        if 'wanted' in data.get('entry', {}):
            assert before[2] >= data['entry']['wanted']
        assert math.dist(before[4], after[4]) > .05
        assert before[2] < after[2] and before[3] < after[3]
        def seconds(end, start=None):
            return round((steps[end]['ms'] - (steps[start]['ms'] if start else 0)) / 1000, 2)
        final = steps['resumed']
        print(name, seconds('chooser'), seconds('menu'), seconds('intro'), seconds('bedroom', 'skip'),
              seconds('moved', 'skip'), seconds('resumed'), final['requests'], final['bytes'],
              max(s.get('peakHeap', 0) for s in steps.values()), sep=' | ')
assert len(environment) == 1, environment
print('Chrome, walk-in ms, input ms and viewport', environment.pop())
