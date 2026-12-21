"""Test the actual 1.1.0 desktop downloads inside fresh loopback-only namespaces.

Use one terminal for "win fresh" or "linux fresh", and another for "play",
"audio" and "close". Repeat the launch with "resume" to reuse the private home.
Repeat with "normal" outside taskset for an uncapped single-app replay.
The game receives no command-line options and sees no checkout or source disc.
"""
from pathlib import Path
from datetime import datetime, timezone
import argparse
import ctypes
import hashlib
import json
import os
import re
import shutil
import subprocess as sp
import sys
import time
import wave

ROOT = Path(__file__).resolve().parents[3]
VERSION = '1.1.0'
FILES = ROOT / 'release' / VERSION
OUT = ROOT / 'evidence' / 'desktop' / ('v' + VERSION)
QA = ROOT / 'work/parity/editions' / ('v' + VERSION)
TARGETS = {
    'win': (946, 'win-x64.zip', 'Lauras-Happy-Adventures.exe', 'de-p3'),
    'linux': (947, 'linux-x64.tar.gz', 'lauras-happy-adventures', 'en-GB-p3'),
}
LOCALES = ['nl', 'de', 'en-GB', 'en-US', 'es', 'fr', 'it', 'pt-BR', 'pt-PT',
           'en-GB-p3', 'fr-p3', 'de-p3']
if len(sys.argv)<3 or sys.argv[2] != 'normal':
    os.environ.update(OPENBLAS_NUM_THREADS='1', MAGICK_THREAD_LIMIT='1', OMP_NUM_THREADS='1')


def now():
    return datetime.now(timezone.utc).isoformat(timespec='milliseconds')


def read(path):
    return json.loads(path.read_text())


def put(path, data):
    path.write_text(json.dumps(data, indent=2) + '\n')


def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def output(*args):
    return sp.check_output(args, text=True).strip()


def expect(check, detail):
    if not check:
        raise RuntimeError(str(detail))


def version_resources(path):
    import pefile
    pe = pefile.PE(str(path), fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_RESOURCE']])
    expect(pe.FILE_HEADER.Machine == 0x8664, 'Expected PE x64')
    result = {}
    for row in pe.FileInfo:
        for record in row:
            for table in getattr(record, 'StringTable', []):
                for key, value in table.entries.items():
                    key = key.decode()
                    if key in ['FileVersion', 'ProductVersion', 'ProductName', 'OriginalFilename']:
                        result[key] = value.decode()
    f = pe.VS_FIXEDFILEINFO[0]
    for name in ('FileVersion', 'ProductVersion'):
        high, low = getattr(f, name+'MS'), getattr(f, name+'LS')
        result['binary'+name] = '.'.join(map(str, (high>>16, high&65535, low>>16, low&65535)))
    pe.close()
    return result


class Package:
    def __init__(self, target, folder=QA):
        self.target = target
        screen, suffix, self.app, self.profile = TARGETS[target]
        self.display = ':' + str(screen)
        self.sink = 'laura_release_110_' + target
        self.socket = Path('/tmp/.X11-unix/X' + str(screen))
        self.base = folder / target
        self.home = self.base / 'home'
        self.game = self.base / 'game'
        self.archive = FILES / ('Lauras-Happy-Adventures-' + VERSION + '-' + suffix)
        self.command = (['wine'] if target == 'win' else []) + ['/game/' + self.app]
        self.session = self.base / 'session.json'
        self.route = self.base / 'route.jsonl'

    def unpack(self):
        expect(not self.base.exists(), 'Use a new empty QA directory or resume an existing test')
        actual = digest(self.archive)
        checksum = [row.split()[0] for row in (FILES/'SHA256SUMS.txt').read_text().splitlines()
                    if row.split()[-1].lstrip('*') == self.archive.name]
        expect(checksum == [actual], 'Archive digest mismatch')
        self.game.mkdir(parents=True)
        self.home.mkdir(mode=0o700)
        (self.base/'run').mkdir(mode=0o700)
        (self.base/'shots').mkdir()
        if self.target == 'win':
            sp.run(['unzip', '-q', self.archive, '-d', self.game], check=True)
        else:
            sp.run(['tar', '--strip-components=1', '-C', self.game, '-xf', self.archive], check=True)
            sp.run(['gcc', '-Wall', '-o', self.base/'close-window',
                    'tools/desktop/close-x11.c', '-lX11'], check=True)
        info = self.package_info()
        info.update(archive=self.archive.name, bytes=self.archive.stat().st_size, sha256=actual,
                    command=self.command, profile=self.profile, initialHomeEntries=list(self.home.iterdir()))
        expect(not info['initialHomeEntries'], 'Fresh profile was populated prematurely')
        put(self.base/'archive.json', info)
        print(json.dumps(info, indent=2), flush=True)

    def package_info(self):
        path = self.game / self.app
        code = ("import {verifyDesktopPackage} from './tools/desktop/verify.mjs';"
                "console.log(JSON.stringify(await verifyDesktopPackage(process.argv[1])));")
        resources = self.game / 'resources'
        verified = json.loads(output('node', '--input-type=module', '-e', code, resources))
        expect(verified['applicationVersion'] == VERSION, verified)
        manifest = read(ROOT/'work/desktop-runtime.json')
        expect(manifest == read(OUT/'runtime.json'), 'Public and frozen inventory differ')
        release=read(OUT/'archives.json')
        expect(digest(OUT/'runtime.json')==release['runtimeManifestSha256'], 'Wrong manifest hash')
        counts={t['runtimeFiles'] for t in release['targets']}
        expect(counts=={len(manifest['tree'])}=={verified['runtime']['files']},'Wrong file count')
        expect(sum(x['size'] for x in manifest['tree'].values())==release['runtimeBytes'],'Wrong payload size')
        profiles = {f.stem: read(resources/'game/playmobil_laura'/f)['family']
                    for f in map(Path, manifest['languages'])}
        expect(sorted(profiles) == sorted(LOCALES), profiles)
        expect(all(profiles[id] == 'p3' for id in LOCALES if id.endswith('-p3')), profiles)
        verified.update(profiles=profiles, executableSha256=digest(path),
                        executable=output('file', '-b', path))
        if self.target == 'win':
            verified['wine'] = output('wine', '--version')
            verified['peVersion'] = v = version_resources(path)
            for name in ('FileVersion', 'ProductVersion', 'binaryFileVersion', 'binaryProductVersion'):
                expect(v.get(name, '').strip() in (VERSION, VERSION+'.0'), v)
        else:
            expect(os.access(path, os.X_OK) and 'ELF 64-bit' in verified['executable']
                   and 'x86-64' in verified['executable'], 'Expected executable Linux x64 build')
        return verified

    def namespace(self,mode):
        runtime = '/run/user/' + str(os.getuid())
        env = dict(XDG_RUNTIME_DIR=runtime, HOME='/home/test', USER='test', DISPLAY=self.display,
                   PULSE_SERVER='unix:'+runtime+'/pulse/native', PULSE_SINK=self.sink,
                   PULSE_SOURCE=self.sink+'.monitor', CUPS_SERVER='/run/no-printer',
                   PATH='/usr/bin:/bin', LANG='en_US.UTF-8',
                   WINEPREFIX='/home/test/.wine', WINEDEBUG='-all,err+all')
        if mode!='normal':
            env['LP_NUM_THREADS']='2'
        args = ['bwrap','--unshare-net','--unshare-pid','--die-with-parent','--clearenv',
                '--ro-bind','/usr','/usr','--ro-bind','/etc','/etc','--ro-bind','/sys','/sys',
                '--symlink','usr/bin','/bin','--symlink','usr/sbin','/sbin',
                '--symlink','usr/lib','/lib','--symlink','usr/lib64','/lib64',
                '--dev','/dev','--proc','/proc','--tmpfs','/tmp','--tmpfs','/run','--dir','/var/tmp',
                '--ro-bind',self.socket,self.socket,'--bind',self.base/'run',runtime,
                '--ro-bind',Path(os.environ['XDG_RUNTIME_DIR'])/'pulse/native',runtime+'/pulse/native',
                '--bind',self.home,'/home/test','--ro-bind',self.game,'/game','--chdir','/game']
        for k, v in env.items():
            args += ['--setenv',k,v]
        return args

    def launch(self, mode):
        if mode == 'fresh':
            self.unpack()
        else:
            expect(read(self.base/'fresh.json')['status'] == 0, 'No successful initial close')
            expect(read(self.base/'archive.json')['executableSha256'] == digest(self.game/self.app),
                   'Executable changed')
            if mode=='normal':
                expect(read(self.base/'resume.json')['status']==0,'Missing previous relaunch')
                expect(os.getpriority(os.PRIO_PROCESS,0)==0,'Expected normal priority')
                expect(len(os.sched_getaffinity(0))==os.cpu_count(),'Expected full CPU affinity')
                expect(not any((QA/t/'session.json').exists() for t in TARGETS),'Other package still active')
        report = self.base / (mode+'.json')
        expect(not report.exists() and not self.session.exists(), 'Session already exists')
        expect(not self.socket.exists(), 'Display busy')
        expect(self.sink not in output('pactl','list','short','sinks'), 'Sound sink busy')
        with (self.base/(mode+'-xvfb.log')).open('wb') as log:
            screen = sp.Popen(['Xvfb',self.display,'-screen','0','1280x900x24','-nolisten','tcp','-noreset'],
                              stdout=log, stderr=sp.STDOUT)
        module = None
        try:
            for _ in range(60):
                if self.socket.is_socket():
                    break
                time.sleep(.1)
            expect(screen.poll() is None and self.socket.is_socket(), 'Xvfb startup failed')
            module = output('pactl','load-module','module-null-sink','sink_name='+self.sink)
            args = self.namespace(mode)
            if mode == 'fresh' and self.target == 'win':
                with (self.base/'wineboot.log').open('wb') as log:
                    sp.run(args + ['--setenv','WINEDLLOVERRIDES','mscoree,mshtml=','bash','-ec',
                                   'wineboot -u && wineserver -w'], check=True, stdout=log, stderr=sp.STDOUT)
            launch = dict(mode=mode, start=now(), sink=self.sink, screen=self.display,
                          rendererThreadLimit=None if mode=='normal' else 2,
                          cpus=sorted(os.sched_getaffinity(0)), nice=os.getpriority(os.PRIO_PROCESS,0))
            put(self.session,dict(pid=screen.pid, mode=mode))
            print('Starting', mode, self.command, self.display, flush=True)
            logfile = self.base / (mode+'-app.log')
            inner = ('set -e; ip -brief addr show > "$HOME/interfaces"; '
                     'test -r /game/resources/app.asar; test ! -e /mnt/Storage; '
                     'test ! -e /home/rick; test ! -e /game/package.json; exec "$@"')
            with logfile.open('wb') as log:
                status = self.run_application(args + ['bash','-c',inner,'launch'] + self.command, log, mode)
            network = (self.home/'interfaces').read_text().splitlines()
            launch.update(end=now(), status=status, interfaces=network, logSha256=digest(logfile))
            put(report, launch)
            print(json.dumps(launch), flush=True)
            expect([s.split()[0] for s in network] == ['lo'], network)
            expect(status == 0, 'Game exit status '+str(status))
            time.sleep(1)
        finally:
            self.session.unlink(missing_ok=True)
            if screen.poll() is None:
                screen.terminate()
            screen.wait()
            if module:
                sp.run(['pactl','unload-module',module], check=True)

    def run_application(self, command, log, mode):
        return sp.call(command, stdout=log, stderr=sp.STDOUT)

    def active(self):
        session = read(self.session)
        cmd = Path('/proc',str(session['pid']),'cmdline').read_bytes().split(b'\0')
        expect(self.socket.is_socket() and cmd[:2] == [b'Xvfb',self.display.encode()], 'No private Xvfb')
        os.environ['DISPLAY'] = self.display
        return session['mode']

    def log(self, action, **data):
        with self.route.open('a') as f:
            f.write(json.dumps(dict(time=now(),mode=self.active(),action=action,**data))+'\n')

    def click(self, x, y, duration=160):
        x11 = ctypes.CDLL('libX11.so.6')
        xt = ctypes.CDLL('libXtst.so.6')
        x11.XOpenDisplay.restype = ctypes.c_void_p
        display = ctypes.c_void_p(x11.XOpenDisplay(None))
        expect(display and 0 <= x < 1280 and 0 <= y < 900,'Pointer or display')
        xt.XTestFakeMotionEvent(display,0,x,y,0)
        x11.XSync(display,0)
        time.sleep(.16)
        for down in (1,0):
            xt.XTestFakeButtonEvent(display,1,down,0)
            x11.XSync(display,0)
            time.sleep(duration/1000 if down else .16)
        x11.XCloseDisplay(display)

    def play(self, commands):
        self.active()
        for cmd in commands:
            self.active()
            if cmd.startswith('shot:'):
                label = cmd.split(':')[1]
                expect(re.fullmatch('[a-z0-9-]+',label), label)
                path = self.base / 'shots' / (label+'.webp')
                expect(not path.exists(), 'Use a new screenshot label')
                sp.run(['magick','import','-window','root','-strip','-quality','90',path], check=True)
                self.log(cmd, sha256=digest(path))
                print(label,flush=True)
            elif cmd.startswith('click:'):
                self.log(cmd)
                self.click(*map(int,cmd.split(':')[1:]))
            elif cmd.startswith('wait:'):
                self.log(cmd)
                time.sleep(int(cmd.split(':')[1])/1000)
            else:
                self.log(cmd)
                sp.run([sys.executable,'tools/retail/input.py',cmd],check=True)

    def close(self):
        self.active()
        if self.target == 'win':
            self.play(['Alt_L+F4:510'])
        else:
            self.log('WM_DELETE_WINDOW')
            sp.run([self.base/'close-window'],check=True)

    def audio(self, stage, duration):
        self.active()
        expect(re.fullmatch('[a-z0-9-]+',stage) and 4<=duration<=180,'Stage or duration')
        expect(self.sink+'.monitor' in output('pactl','list','short','sources'),'Private audio device absent')
        sample = self.base / (stage+'.pcm')
        self.log('audio:'+stage+':'+str(duration))
        with sample.open('xb') as f:
            print('Recording', self.sink+'.monitor',flush=True)
            code = sp.call(['timeout',str(duration)+'s','parec','-d',self.sink+'.monitor',
                            '--format=s16le','--rate=22050','--channels=2','--latency-msec=80','--raw'],stdout=f)
        expect(code==124,'Audio recorder failed')
        self.measure(stage,duration)

    def measure(self,stage,duration):
        import numpy as np
        sys.path.insert(0,str(ROOT/'tools/retail'))
        from compare import envelope, match
        sample = self.base / (stage+'.pcm')
        data = np.fromfile(sample,dtype='<i2').astype(np.float64)
        expect(data.size>44100*(duration-2),'Short capture')
        rms = np.sqrt(np.mean(data**2))
        peak = np.max(np.abs(data))
        expect(peak>256 and rms>32, 'No audible signal')
        frames=data[::2]
        frames=frames[:len(frames)//220*220].reshape(-1,220)
        silent=np.all(frames==0,axis=1)
        result = dict(stage=stage,sink=self.sink,format='stereo s16le 22050 Hz',
                      seconds=round(data.size/44100,3),sha256=digest(sample),
                      leftChannelAllZero220SampleWindowFraction=round(float(silent.mean()),4),
                      peak_dBFS=round(float(20*np.log10(peak/32768)),2),
                      rms_dBFS=round(float(20*np.log10(rms/32768)),2))
        if stage.startswith('intro'):
            recording = envelope(data)
            clips = ['p3-German-2.wav','p3-English-2.wav','p3-French-2.wav','esus-US-2.wav']
            rows = [match(recording,ROOT/'work/editions-audio'/name) for name in clips]
            result['correlation'] = rows
            expected = 0 if self.target=='win' else 1
            scores = [row['normalized_envelope_correlation'] for row in rows]
            best = scores.pop(expected)
            result['matched'] = bool(best>.6 and best>max(scores)+.1)
        put(self.base/(stage+'-audio.json'),result)
        print(json.dumps(result,indent=2))
        expect(result.get('matched',True), 'Intro speech needs inspection')

    def collect(self, baseline):
        info = read(self.base/'archive.json')
        archive, = [r for r in baseline['targets'] if r['file']==info['archive']]
        expect(info['sha256']==archive['sha256'] and info['bytes']==archive['bytes'], 'Artifact changed')
        expect(info['asarSha256']==archive['asarSha256'], 'Different wrapper')
        expect(info['runtime']['sha256']==baseline['runtimeManifestSha256'], 'Different runtime')
        expect(info['runtime']['files']==archive['runtimeFiles'], 'Different inventory size')
        expect(info['applicationVersion']==VERSION==baseline['version'], 'Wrong build')
        expect(info['profiles'].keys()==set(LOCALES), 'Wrong profiles')
        sessions = [read(self.base/(mode+'.json')) for mode in ('fresh','resume')]
        if (self.base/'normal.json').exists():
            sessions.append(read(self.base/'normal.json'))
        for row in sessions:
            expect(row['status']==0 and [x.split()[0] for x in row['interfaces']]==['lo'],row)
        out = OUT / self.target
        out.mkdir(exist_ok=True)
        actions = [json.loads(row) for row in self.route.read_text().splitlines()]
        labels = []
        for act in actions:
            if act['action'].startswith('shot:'):
                name = act['action'][5:]
                labels.append(name)
                path = self.base/'shots'/(name+'.webp')
                expect(digest(path)==act['sha256'], path)
                shutil.copyfile(path, out/path.name)
        required = {'chooser','menu','name','intro','bedroom','walk','pause','resume',
                    'settings','preset','scale','scale-reset','render','saved','loaded',
                    'cog-hidden','cog-persisted','cog-shown','hidden-settings',
                    'standard-menu','standard-room' if self.target=='win' else 'standard-bedroom',
                    'scale-actual'}
        expect(required.issubset(set(labels)), required-set(labels))
        audio = self.audio_results()
        return dict(target=self.target, **info, launches=sessions, actions=actions, audio=audio)

    def audio_results(self, full_test=True):
        import numpy as np
        audio = [read(f) for f in sorted(self.base.glob('*-audio.json'))]
        for row in audio:
            raw = self.base/(row['stage']+'.pcm')
            expect(digest(raw)==row['sha256'],raw)
            frames = np.fromfile(raw,dtype='<i2')[::2]
            frames = frames[:len(frames)//220*220].reshape(-1,220)
            row['leftChannelAllZero220SampleWindowFraction'] = round(float(np.all(frames==0,axis=1).mean()),4)
            if row['stage'].startswith('intro') and row['seconds']>=53:
                # Count zeros both at fixed elapsed times (including unmatched
                # recordings) and across the actual spoken phrase when found.
                stereo=np.fromfile(raw,dtype='<i2').reshape(-1,2)
                def silence(start,end):
                    section=stereo[round(start*22050):round(end*22050)]
                    blocks=section[:len(section)//220*220].reshape(-1,220,2)
                    silent=np.all(blocks==0,axis=(1,2))
                    return dict(startSec=start,endSec=end,framesPerWindow=220,
                        windows=len(silent),allZeroBothChannels=int(np.count_nonzero(silent)),
                        transitions=int(np.count_nonzero(silent[1:]!=silent[:-1])))
                row['speechWindow']=silence(42,53)
                if row['stage'] in ('intro-native','intro-solo') and row['seconds']>=75:
                    row['afterOpeningLoad']=silence(10,75)
                if row.get('matched'):
                    reference=max(row['correlation'],key=lambda item:item['normalized_envelope_correlation'])
                    start=reference['onset_s']
                    with wave.open(str(ROOT/'work/editions-audio'/reference['clip']),'rb') as clip:
                        duration=clip.getnframes()/clip.getframerate()
                    row['locatedPhrase']=silence(start,round(start+duration,3))
        if full_test:
            expect(any(row.get('matched') for row in audio), 'Missing matched intro')
            expect(any(row['stage']=='bedroom' for row in audio), 'Missing active-play audio')
        return audio

    def before_queue(self):
        info=read(self.base/'archive.json')
        expect(info['runtime']['sha256']=='807093b58d9be4590457b889f7bd8a553f25164dcb460a88e8e76289b4e0a69f',
               'Expected the superseded pre-queue package')
        launches=[read(self.base/(mode+'.json')) for mode in ('fresh','resume')]
        recordings=[json.loads(line) for line in self.route.read_text().splitlines()]
        return dict(target=self.target,profile=self.profile,sha256=info['sha256'],runtime=info['runtime'],
                    launches=launches,recordings=[x for x in recordings if x['action'].startswith('audio:')],
                    audio=self.audio_results())


def main(driver=Package):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('target', choices=['linux','win','report','before-queue-sound'])
    parser.add_argument('operation', nargs='?', choices=['fresh','resume','normal','play','close','audio','measure'])
    parser.add_argument('arguments', nargs='*')
    args = parser.parse_args()
    expect(Path.cwd()==ROOT,'Run from the Laura checkout root')
    if args.target=='before-queue-sound':
        before=QA.with_name(QA.name+'-before-queue')
        report=dict(candidate='Superseded 1.1.0 package before frame pacing',
                    runs=[Package(t,before).before_queue() for t in TARGETS])
        put(OUT/'before-queue-sound.json',report)
        print(OUT/'before-queue-sound.json')
        return
    if args.target=='report':
        baseline = read(OUT/'archives.json')
        report = dict(version=VERSION, host=Path('/etc/fedora-release').read_text().strip(),
                      isolation=output('bwrap','--version'),
                      runs=[Package(t).collect(baseline) for t in TARGETS])
        put(OUT/'offline.json',report)
        print(OUT/'offline.json')
        return
    package = driver(args.target)
    operation = args.operation
    if operation in ('fresh','resume','normal'):
        package.launch(operation)
    elif operation == 'play':
        package.play(args.arguments)
    elif operation == 'close':
        package.close()
    elif operation in ('audio','measure'):
        tag, duration = args.arguments
        getattr(package, operation)(tag,int(duration))
    else:
        parser.error('Choose an operation')


if __name__ == '__main__':
    main()
