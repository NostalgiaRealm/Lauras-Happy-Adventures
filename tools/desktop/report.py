"""Preserve only the selected evidence from two isolated package launches."""
import json
from pathlib import Path
import shutil
import subprocess

ROOT = Path(__file__).resolve().parents[2]
EVIDENCE = ROOT / 'evidence/desktop'
META = json.loads((EVIDENCE / 'archives.json').read_text())
LABELS = {'chooser','menu','name','intro','bedroom','turn','open','pause','resume','saved','loaded'}


def run(cmd):
    return subprocess.check_output(cmd,text=True).strip()


def check(platform):
    archive = next(t for t in META['targets'] if t['target'] == platform+'-x64')
    src = ROOT / 'work/desktop-qa' / platform
    dest = EVIDENCE / platform
    dest.mkdir(exist_ok=True)
    artifact = (src / 'artifact.sha256').read_text().strip()
    assert artifact == archive['sha256']
    result = {'archive':archive['file'], 'sha256':artifact,
              'command':(src/'launch.txt').read_text().strip(), 'launches':[]}
    if platform == 'win':
        result['wine'] = run(['wine','--version'])
    for mode in ('fresh','resume'):
        read = lambda suffix:(src / (mode+'-'+suffix)).read_text().strip()
        assert read('status') == '0'
        assert [x.split()[0] for x in read('interfaces').splitlines()] == ['lo']
        result['launches'].append({'mode':mode, 'started':read('start'), 'exited':read('end'),
            'status':int(read('status')), 'network':read('interfaces')})
    result['captures'] = []
    for line in (src/'route.tsv').read_text().splitlines():
        date,label,keys = line.split('\t')
        result['captures'].append({'time':date, 'checkpoint':label, 'input':keys})
    assert LABELS.issubset({row['checkpoint'] for row in result['captures']})
    for label in sorted(LABELS):
        file = src / (label+'.webp')
        assert file.stat().st_size>10000, f'Check capture {file}'
        shutil.copyfile(file, dest / file.name)
    if (src/'loaded-near.webp').is_file():
        shutil.copyfile(src/'loaded-near.webp', dest/'loaded-near.webp')
    result['audio'] = [json.loads((src/(stage+'-audio.json')).read_text()) for stage in ('intro','bedroom')]
    return result


if __name__ == '__main__':
    report = {'version':META['version'], 'host':Path('/etc/fedora-release').read_text().strip(),
              'isolation':run(['bwrap','--version']), 'runs':[check('win'), check('linux')]}
    (EVIDENCE / 'offline.json').write_text(json.dumps(report,indent=2)+'\n')
    print('Archived offline screenshots plus both fresh launches and both relaunches')
