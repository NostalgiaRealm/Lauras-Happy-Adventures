"""Audit private launch recordings from offline.py after visually checking them.

Each trial uses an independent extraction/home. The optional numeric suffix
selects --trial N. Confirm the first image showing all language choices with
--first win:8:5 (fresh frame-08 and resume frame-05) for each trial.
"""
import argparse
import json
from pathlib import Path
import re
import shutil
import offline
from pcm_audit import analyze

qa = offline.qa
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--first', action='append', required=True, metavar='TARGET[-N]:FRESH:RESUME')
args = parser.parse_args()
baseline = offline.inventory()
report = dict(version=offline.version, runtime=baseline['runtimeManifestSha256'],
              method='Hands-off Xvfb desktop captures. First complete chooser selected by visual review. Times are upper bounds since process launch.',
              host=Path('/etc/fedora-release').read_text().strip(), runs=[])


def check(name, fresh, resume):
    target, _, trial = name.partition('-')
    assert target in qa.TARGETS and (not trial or re.fullmatch('[1-9]', trial))
    home = qa.QA if not trial else qa.QA.with_name(qa.QA.name+'-trial-'+trial)
    src, dest = home / target, qa.OUT / 'launches' / name
    assert not (src / 'session.json').exists()
    info = qa.read(src / 'archive.json')
    archive, = [r for r in baseline['targets'] if r['file'] == info['archive']]
    assert archive['sha256'] == info['sha256'] and archive['asarSha256'] == info['asarSha256']
    assert info['runtime']['sha256'] == report['runtime']
    actions = [json.loads(row) for row in (src/'route.jsonl').read_text().splitlines()]
    run = dict(trial=name, archive=archive['file'], sha256=archive['sha256'], sessions=[], audio=[])
    dest.mkdir(parents=True, exist_ok=True)
    for mode, visible in [('fresh', int(fresh)), ('resume', int(resume))]:
        launch = qa.read(src/(mode+'.json'))
        assert launch['status'] == 0 and [s.split()[0] for s in launch['interfaces']] == ['lo']
        log = src/(mode+'-app.log')
        assert qa.digest(log) == launch['logSha256']
        # Record failed GPU launches separately from the visible app result.
        # The isolated Linux X server can fall back to software successfully.
        log_text = log.read_text(errors='replace')
        launch['gpuLog'] = {
            'initializationExits': log_text.count('Exiting GPU process due to errors during initialization'),
            'unexpectedExits': log_text.count('GPU process exited unexpectedly'),
            'fatalLines': log_text.count(':FATAL:'),
        }
        steps = [e for e in actions if e['mode'] == mode]
        source = src / ('startup-'+mode)
        rows = qa.read(source/'observations.json')
        done = qa.read(source/'finished.json')
        assert len(rows) == done['frames'] and rows[0]['ms'] is None
        assert done['at'] <= steps[0]['time'], 'Input before passive observation ended'
        assert 0 < visible < len(rows) and rows[visible]['tones'] > 500, 'Inspect the chooser frame'
        times = [r['ms'] for r in rows[1:]]
        assert times == sorted(times) and min(times) >= 0
        assert rows[0]['tones'] == 1, 'Expected empty private screen'
        for i, row in enumerate(rows):
            assert row['file'] == 'frame-%02d.webp' % i
            image = source / row['file']
            assert qa.digest(image) == row['sha256']
            row['file'] = mode+'-'+row['file']
            shutil.copyfile(image, dest / row['file'])
        pictures = 0
        for e in steps:
            if e['action'].startswith('shot:'):
                label = e['action'][5:]
                assert re.fullmatch('[a-z0-9-]+', label)
                path = src/'shots'/(label+'.webp')
                assert qa.digest(path) == e['sha256']
                shutil.copyfile(path, dest / path.name)
                pictures += 1
        assert pictures >= 2
        run['sessions'].append(dict(mode=mode, chooser=rows[visible]['file'], ms=rows[visible]['ms'],
                                    captures=rows, observationEnd=done['at'], actions=steps, launch=launch))
    for file in sorted(src.glob('*-audio.json')):
        audio = qa.read(file)
        assert audio['sink'] == run['sessions'][0]['launch']['sink']
        assert qa.digest(src / (audio['stage']+'.pcm')) == audio['sha256']
        assert audio['seconds'] >= 3 and audio['peak_dBFS'] > -43 and audio['rms_dBFS'] > -60
        audio['pcmAudit'] = analyze(src / (audio['stage']+'.pcm'), audio, Path('work/editions-audio'))
        run['audio'].append(audio)
    assert run['audio']
    print(name, *(s['ms'] for s in run['sessions']), 'ms', len(run['audio']), 'recordings')
    return run


for item in args.first:
    report['runs'].append(check(*item.split(':')))
names = {r['trial'] for r in report['runs']}
assert len(names) == len(report['runs']) and {'win','linux'} <= names
assert len([n for n in names if n.startswith('win')]) >= 3
qa.put(qa.OUT/'launches.json', report)
