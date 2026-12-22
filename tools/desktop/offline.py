#!/usr/bin/env python3
"""Exercise a staged release in Wine and Linux. Run from the checkout root.

Terminal A: python3 tools/desktop/offline.py win fresh
Terminal B: python3 tools/desktop/offline.py win plan
Use the printed checkpoint commands after the window appears. Repeat with
resume, then with linux. End with python3 tools/desktop/offline.py report.
For individual events use e.g. win play wait:1800 shot:status or win close.
After closing all ordinary tests, --repeat before the target isolates an
additional default-size playback. See --repeat win plan. Use --repeat report
after the repeats for independent, hash-checked playback evidence.
"""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import time

sys.dont_write_bytecode = True
ROOT = Path(__file__).resolve().parents[2]

# Keep the instrumented 1.1.0 experiments and their original fixture names
# reproducible. Only this process uses the selected candidate's private paths.
spec = importlib.util.spec_from_file_location('desktop_qa', ROOT / 'tools/parity/editions/release-offline.py')
qa = importlib.util.module_from_spec(spec)
spec.loader.exec_module(qa)
read, expect = qa.read, qa.expect
version = read(ROOT / 'desktop/package.json')['version']
expect(re.fullmatch(r'\d+\.\d+\.\d+', version), 'Expected a semantic release version')
qa.VERSION = version
qa.OUT = ROOT / 'evidence/desktop' / ('v' + version)
qa.FILES = ROOT / 'release' / version
qa.QA = ROOT / 'work/parity/editions' / ('v' + version)


def inventory():
    expect(Path.cwd() == ROOT, 'Run from the Laura checkout root')
    expect(tuple(map(int, version.split('.'))) >= (1, 1, 1), 'Use the historical helper for older builds')
    expect(version == read(ROOT / 'package.json')['version'], 'Root and desktop versions differ')
    info = read(qa.OUT / 'archives.json')
    expect(info['version'] == version, 'Wrong release inventory')
    manifest = ROOT / 'work/desktop-runtime.json'
    expect(qa.digest(manifest) == info['runtimeManifestSha256'] == qa.digest(qa.OUT / 'runtime.json'),
           'Release and frozen runtimes differ')
    expect({r['target'] for r in info['targets']} == {'win-x64', 'linux-x64', 'mac-arm64', 'mac-x64'},
           'Expected all four platform builds')
    expect(sorted(info['languages']) == sorted(qa.LOCALES), 'Wrong edition list')
    checks = ''.join(row['sha256'] + '  ' + row['file'] + '\n'
                     for row in sorted(info['targets'], key=lambda x:x['file']))
    expect((qa.FILES / 'SHA256SUMS.txt').read_text() == checks, 'Changed archive checksums')
    return info


class Package(qa.Package):
    def __init__(self, target, repeat=False):
        self.repeat = repeat
        root = qa.QA.with_name(qa.QA.name+'-replay') if repeat else qa.QA
        super().__init__(target, folder=root)
        self.sink = 'laura_release_' + version.replace('.', '_') + '_' + target
        if repeat:
            self.sink += '_replay'

    def launch(self, mode):
        if mode != 'fresh':
            # Verify the whole game and wrapper again, not just the executable.
            original = read(self.base / 'archive.json')
            expect(original['sha256'] == qa.digest(self.archive), 'Different download')
            current = self.package_info()
            expect(all(original[k] == current[k] for k in current), 'Changed extracted package')
        super().launch(mode)

    def run_application(self, command, log, mode):
        # Capture the actual private X11 root, including the empty desktop,
        # before the process starts. Never activate, resize or click a window.
        from PIL import ImageGrab
        # PipeWire can restore an old mute state even for a newly created
        # null sink. Only adjust the device created for this isolated run.
        self.active()
        subprocess.run(['pactl', 'set-sink-mute', self.sink, '0'], check=True)
        out = self.base / ('startup-'+mode)
        out.mkdir()
        samples = []
        def capture():
            expect(self.active()==mode, 'Wrong isolated display')
            stamp = qa.now()
            image = ImageGrab.grab(xdisplay=self.display)
            elapsed = None if not samples else round((time.monotonic()-start)*1000)
            expect(image.size==(1280,900), 'Unexpected display')
            path = out / ('frame-%02d.webp' % len(samples))
            thumb = image.resize((160,112))
            # Keep full frames for visual review. Record intermediate solid
            # and blank frames too, even if they look identical.
            image.save(path,quality=84,method=1)
            samples.append(dict(at=stamp,ms=elapsed,file=path.name,sha256=qa.digest(path),
                                tones=len(thumb.getcolors(160*112))))
            qa.put(out/'observations.json',samples)
        capture()
        start = time.monotonic()
        with subprocess.Popen(command, stdout=log, stderr=subprocess.STDOUT) as app:
            for delay in (.1,.25,.5,.75,1,1.3,1.7,2.1,2.6,3.2,4,5,6.5,8,10,13,16,20,25,30,40):
                time.sleep(max(0,start+delay-time.monotonic()))
                capture()
                if app.poll() is not None:
                    break
                if delay>=5 and min(row['tones'] for row in samples[-3:])>1500:
                    break
            qa.put(out/'finished.json',dict(at=qa.now(),frames=len(samples)))
            print('Passive desktop observation complete. Inspect',out,flush=True)
            return app.wait()

    def play(self, commands):
        mode = self.active()
        expect((self.base / ('startup-'+mode) / 'finished.json').exists(),
               'Wait for passive startup observation')
        super().play(commands)

    def audio(self, stage, duration):
        # Use a private recorder identity so parec does not inherit another
        # application's saved channel balance.
        previous = os.environ.get('PULSE_PROP')
        recorder = self.sink + '_recorder'
        os.environ['PULSE_PROP'] = f'application.name={recorder} module-stream-restore.id={recorder}'
        try:
            super().audio(stage, duration)
        finally:
            if previous is None:
                os.environ.pop('PULSE_PROP', None)
            else:
                os.environ['PULSE_PROP'] = previous

    def audio_results(self, full_test=True):
        from pcm_audit import analyze, compare_horse, compare_gaps
        rows = super().audio_results(full_test)
        for row in rows:
            expect(row['sink'] == self.sink, 'Capture from wrong monitor')
            raw = self.base/(row['stage']+'.pcm')
            row['pcmAudit'] = analyze(raw, row, ROOT/'work/editions-audio')
            if row['stage'].startswith('horse') and os.environ.get('VGMSTREAM'):
                row['candidates'] = compare_horse(raw, self.profile, ROOT, os.environ['VGMSTREAM'])
        # The second playback uses the same scene at a reduced resolution.
        by_stage = {r['stage']:r for r in rows}
        if 'intro-native' in by_stage and 'intro-solo' in by_stage:
            compare_gaps(self.base, by_stage['intro-native'], by_stage['intro-solo'])
        return rows

    def repeat_result(self, baseline):
        # A separate, fresh launch of the exact download. This only replays
        # the introduction, so do not mark it as a save/relaunch test.
        info = read(self.base/'archive.json')
        archive, = [r for r in baseline['targets'] if r['file'] == info['archive']]
        previous = read(qa.QA/self.target/'archive.json')
        expect(info == previous and info['sha256'] == archive['sha256'], 'Different package')
        expect(info['runtime']['sha256'] == baseline['runtimeManifestSha256'], 'Wrong runtime')
        launch = read(self.base/'fresh.json')
        expect(launch['status'] == 0 and launch['sink'] == self.sink, 'Unexpected launch')
        expect([x.split()[0] for x in launch['interfaces']] == ['lo'], 'Unexpected network')
        expect(qa.digest(self.base/'fresh-app.log') == launch['logSha256'], 'Log changed')
        audio = self.audio_results(False)
        expect(any(a['stage']=='intro-native' for a in audio), 'Missing default playback')
        actions = [json.loads(row) for row in self.route.read_text().splitlines()]
        out = qa.OUT/self.target/'repeat'
        out.mkdir(exist_ok=True, parents=True)
        for event in actions:
            if event['action'].startswith('shot:'):
                name = event['action'][5:]
                expect(re.fullmatch('[a-z0-9-]+', name), name)
                path = self.base/'shots'/(name+'.webp')
                expect(qa.digest(path) == event['sha256'], 'Screenshot changed')
                shutil.copyfile(path, out/path.name)
        return dict(target=self.target, **info, launches=[launch], actions=actions, audio=audio)

    def run_steps(self, names):
        steps = routes(self.target)
        for name in names:
            phase, commands, recording = steps[name]
            expect(self.active() == phase, 'Expected a ' + phase + ' launch for ' + name)
            print('Starting', name, flush=True)
            if name == 'reduced':
                # As in the first opening, start the monitor immediately
                # before confirming Replay, after navigating to the entry.
                self.play(['Down:240','wait:950','shot:replay-solo'])
            if recording:
                # The recorder checks the private display and the exact sink
                # monitor, then prints readiness before the first key press.
                command = [sys.executable, __file__]
                if self.repeat:
                    command.append('--repeat')
                command += [self.target, 'audio', *recording.split()]
                with subprocess.Popen(command, stdout=subprocess.PIPE, text=True) as recorder:
                    ready = recorder.stdout.readline().strip()
                    expect(ready == 'Recording ' + self.sink + '.monitor', 'Recorder did not start')
                    print(ready, flush=True)
                    self.play(commands.split())
                    print(recorder.stdout.read(), flush=True)
                    expect(recorder.wait() == 0, 'Inspect private capture and audio report')
            else:
                self.play(commands.split())


def overlay_steps(target):
    """Navigate the localized dialog by keyboard from its close button.

    The full-screen button opens Settings by long press even when the cog
    preference is off. F9 temporarily hides that button as well.
    """
    settings = 'click:1183:123:925' if target == 'win' else 'click:1188:94:925'
    cog = 'Tab:95 ' * 6
    return {
        'settings': settings,
        'preferences': (f'{settings} wait:900 shot:before-prefs {cog}space:125 '
                        'Tab:110 space:125 Tab:110 space:125 wait:600 shot:changed-prefs '
                        'Escape:260 wait:660 shot:skip-off'),
        'skip': ('F9:750 wait:600 shot:hidden-intro e:610'),
        'restore': ('F9:245 wait:660 shot:restored-overlays'),
        'reopen': (f'shot:cog-persisted {settings} wait:900 shot:prefs-persisted '
                   f'{cog}space:125 wait:440 Escape:270 wait:690 shot:cog-shown'),
    }


def routes(target):
    # These coordinates apply to the dedicated 1280x900 Xvfb screens only.
    # Split the runs at visible checkpoints to accommodate slow scene loads.
    win = target == 'win'
    first = 'Down:260 wait:350 Up:260' if win else 'Down Up Up Up'
    choose = ('click:658:604 wait:19000' if win else 'click:667:550 wait:16000')
    overlays = overlay_steps(target)
    settings = overlays['settings']
    # The additional checkbox can move the reset button vertically.
    reset = 'Shift_L+Tab:145 space:150'
    home = ('click:1130:123' if win else
            'Escape:490 wait:1320 Down:275 wait:730 Down:275 wait:760 Return:430 wait:9300 '
            'shot:main click:1138:94')
    standard = 'click:653:442' if win else 'click:660:354'
    room = 'standard-room' if win else 'standard-bedroom'
    return {
        'menu': ('fresh', f'{first} wait:950 shot:chooser {choose} shot:menu '
                 f'Down:240 wait:950 shot:replay {settings} wait:1150 shot:native-settings '
                 'Escape:325 wait:620 shot:replay-selected', None),
        'opening': ('fresh', 'Return:480 wait:47000 shot:intro-native', 'intro-native 76'),
        'display': ('fresh', f'{settings} wait:1250 shot:settings Tab:180 Down:175 wait:1710 '
                    'shot:preset Tab:170 Tab:170 Left:170 wait:2050 shot:scale wait:630 '
                    f'shot:scale-actual {reset} wait:1900 shot:scale-reset Tab:175 Tab:175 '
                    'Down:175 wait:2480 shot:render Up:180 wait:850 Escape:430 wait:900 '
                    f"{overlays['preferences']} {overlays['skip']} wait:14000 "
                    f"shot:after-opening {overlays['restore']}", None),
        'bedroom': ('fresh', 'Return:520 wait:4700 Return:480 wait:2230 l:405 i:405 v:405 '
                    'wait:1230 shot:name Return:580 wait:18000 shot:intro e:750 wait:16600 '
                    'shot:bedroom wait:4000 shot:bedroom-ready', None),
        'walk': ('fresh', 'Down:1670 wait:1450 shot:walk F9:170 wait:1280 shot:cog-hidden '
                 'Escape:380 wait:1800 shot:pause Return:405 wait:1900 shot:resume '
                 'F9:230 wait:620 shot:toolbar-restored '
                 f'{settings} wait:1400 shot:hidden-settings Tab:155 Tab:155 Tab:155 '
                 'Left:145 Left:145 wait:1740 shot:audio-base Escape:425 wait:1400 shot:ready-close',
                 'bedroom 14'),
        'relaunch': ('resume', f"{overlays['reopen']} {choose} "
                     'shot:relaunched', None),
        'reduced': ('resume', 'Return:480 wait:47000 shot:intro-solo', 'intro-solo 76'),
        'end-replay': ('resume', 'e:610 wait:14000 shot:after-replay', None),
        'saved': ('resume', 'Return:630 wait:5100 shot:saved Down:355 wait:1320 shot:save-selected '
                  'Return:630 wait:16600 shot:loaded Up:950 wait:1100 shot:continued-walk', None),
        'standard': ('resume', f'{home} wait:5240 shot:choosing-standard {standard} wait:16500 '
                     'shot:standard-menu Return:520 wait:4700 Return:480 wait:2230 n:405 o:405 a:405 '
                     f'wait:1230 shot:standard-name Return:580 wait:16000 shot:standard-intro '
                     f'e:750 wait:15300 shot:{room}', None),
    }


def plan(target, repeat=False):
    command = 'python3 tools/desktop/offline.py ' + ('--repeat ' if repeat else '') + target
    for phase in (('fresh',) if repeat else ('fresh', 'resume')):
        print('# Terminal A, keep attached until normal close')
        print(command, phase)
        print('# Terminal B, after verifying the chooser is visible')
        print(command, 'play shot:ready-' + phase)
        for name, (mode, _, _) in routes(target).items():
            if phase == mode and (not repeat or name in ('menu','opening')):
                print(command, 'route', name)
        print(command, 'close')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repeat', action='store_true', help='Separate default playback under a fresh home')
    parser.add_argument('--trial', type=int, choices=range(1,10), help='Separate cold and returning guest pair')
    parser.add_argument('target', choices=['win', 'linux', 'report'])
    parser.add_argument('operation', nargs='?', choices=['plan','route','fresh','resume','play','close','audio','measure'])
    parser.add_argument('args', nargs='*')
    args = parser.parse_args()
    if args.trial:
        expect(not args.repeat and args.target!='report' and args.operation not in ('route','plan'),
               'Use individual commands for an additional startup trial')
        qa.QA=qa.QA.with_name(qa.QA.name+'-trial-'+str(args.trial))
    if args.target != 'report' and args.operation == 'plan':
        plan(args.target, args.repeat)
        return
    baseline = inventory()
    if args.target == 'report':
        expect(not args.operation, 'report takes no other arguments')
        packages = [Package(t, args.repeat) for t in qa.TARGETS]
        expect(all(not app.session.exists() for app in packages), 'Close the tests first')
        report = dict(version=version, host=Path('/etc/fedora-release').read_text().strip(),
                      isolation=qa.output('bwrap','--version'))
        if args.repeat:
            report['runs'] = [app.repeat_result(baseline) for app in packages if app.base.exists()]
            expect(report['runs'], 'No additional playback recorded')
        else:
            report['runs'] = [app.collect(baseline) for app in packages]
        destination = qa.OUT / ('audio-repeat.json' if args.repeat else 'offline.json')
        qa.put(destination, report)
        print(destination)
        return
    package = Package(args.target, args.repeat)
    op = args.operation
    if op == 'route':
        expect(args.args and set(args.args) <= routes(args.target).keys(), 'See plan for supported steps')
        package.run_steps(args.args)
    elif op in ('fresh', 'resume'):
        if args.repeat:
            expect(op=='fresh', 'Repeat uses its own empty home')
            expect(all(not Package(t).session.exists() for t in qa.TARGETS), 'Close the normal runs first')
            prior = read(qa.QA / args.target / 'archive.json')
            expect(prior['runtime']['sha256']==baseline['runtimeManifestSha256'], 'Different initial build')
        package.launch(op)
    elif op == 'play':
        package.play(args.args)
    elif op == 'close':
        package.close()
    elif op in ('audio','measure'):
        tag, duration = args.args
        expect(re.fullmatch('[a-z0-9-]+', tag), 'Malformed recording tag')
        getattr(package, op)(tag, int(duration))
    else:
        parser.error('Choose an operation')


if __name__ == '__main__':
    main()
