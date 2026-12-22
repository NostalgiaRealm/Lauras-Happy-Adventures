"""Verify completed site-languages.mjs runs and collect one record per edition."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import re
import shutil

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('paths', type=Path, nargs='+', help='Output directories, each with results.json')
parser.add_argument('--live', action='store_true', help='Collect the public checks separately')
args = parser.parse_args()
version = json.loads(Path('package.json').read_text())['version']
output = Path('evidence') / ('hosting' if args.live else 'checks') / ('v'+version) / 'editions'
target = 'https://games.nostalgiarealm.com/playmobil_laura/'
combined = {}
runs = {}
for path in args.paths:
    data = json.loads((path/'results.json').read_text())
    assert data['url'] == target if args.live else re.fullmatch(r'http://127\.0\.0\.1:[0-9]+/playmobil_laura/', data['url'])
    assert data['finished'] >= data['started'] and data['passed'] == len(data['selected'])
    first = data['selected'][0]
    assert first + '/chooser.jpg' in next(r['images'] for r in data['runs'] if r['id']==first)
    assert sorted(data['selected']) == sorted(r['id'] for r in data['runs'])
    for k in ('url','hashes','manifest','browser','choices','scope'):
        assert combined.setdefault(k, data[k]) == data[k], (path, k)
    for k, expected in data['hashes'].items():
        assert sha256((Path('dist')/k).read_bytes()).hexdigest() == expected, k
    for row in data['runs']:
        lang = row['id']
        assert lang in data['manifest'] and lang not in runs, lang
        meta = data['manifest'][lang]
        assert meta['sha256'] == sha256(Path('dist/assets/editions',lang+'.json').read_bytes()).hexdigest()
        assert row['loadedManifest'] == meta['parsedSha256']
        assert row['language']['family'] == meta['family'] and row['language']['actual'] == meta['language']
        assert row['returned'] and row['passed'] and not row['errors']
        assert row['settings']['samples']==[0,2,4,8] and row['settings']['steps']==[.25,5,.25]
        assert row['settings']['fps'] and row['settings']['enabled'] is False
        assert re.fullmatch('[1-9][0-9]* FPS',row['fps'])
        audit = row['audit']
        assert row['settings']['showSkip'] and len(audit['skips']) == 2
        assert audit['skips'][0].startswith('dialogue-') and audit['skips'][1] == 'intro'
        assert audit['bookPeak'] > .01 and audit['exit'] and not audit['errors']
        visits = [(e['scene'],e['mode']) for e in audit['events'] if 'scene' in e]
        for expected in [('marelle_4',9),('marelle_4',19),('intro',9),('3rdfloor',9),
                         ('3rdfloor',15),('3rdfloor',9)]:
            visits = visits[visits.index(expected)+1:]
        assert row['images'] and all(Path(name).parts[0] == lang and '..' not in Path(name).parts
                                     and (path/name).is_file() for name in row['images'])
        runs[lang] = path,row
        print(lang,meta['family'],meta['language'],row['fps'],row['settings']['fps'])

order = [r['id'] for r in combined['choices']]
assert len(order)==len(runs)==12 and set(order)==set(runs)
assert {(r['control'], r['hidden'], r['showSkip']) for _,r in runs.values()} == {
    (device, hidden, button) for device in ('Square', 'E', 'tap')
    for hidden in (True, False) for button in (True, False)
}
combined['runs'] = []
for lang in order:
    path,row = runs[lang]
    keep = {'settings.jpg','intro.jpg'}
    if lang in ('en-GB','en-GB-p3'):
        keep.update(['book.jpg','bedroom.jpg','resumed.jpg'])
    # The chooser is shared and photographed once per invocation before
    # selecting an edition. A batch can start with any of the twelve.
    if lang+'/chooser.jpg' in row['images']:
        keep.add('chooser.jpg')
    row['images'] = [name for name in row['images'] if Path(name).name in keep]
    assert keep == {Path(name).name for name in row['images']}
    (output/lang).mkdir(parents=True,exist_ok=True)
    for name in row['images']:
        shutil.copyfile(path/name,output/name)
    combined['runs'].append(row)
combined['passed'] = len(runs)
record = json.dumps(combined, ensure_ascii=False, indent=2)+'\n'
assert '/home/' not in record and 'cookie' not in record.lower()
(output/'results.json').write_text(record)
print('Verified', len(runs), 'editions in', output)
