"""Test private replacements in clones of a closed Linux release candidate.

The test fixtures are private, superseded packages. 'summary' reads only
the prior captures after those packages were moved aside. The public
offline report is independent of these diagnostic experiments.
"""
from pathlib import Path
import json
import re
import runpy
import subprocess
import sys

api=runpy.run_path(str(Path(__file__).with_name('release-offline.py')))
QA, ROOT, digest, read, put, expect = (api[k] for k in ('QA','ROOT','digest','read','put','expect'))
tag=sys.argv.pop(1)
candidate=QA.with_name(QA.name+'-first-frame-queue')


def summary():
    runs=[]
    for name in ('linux','win','fence1200','drop-probe','media-probe','pump-probe'):
        prototype=name not in ('linux','win')
        target='linux' if prototype else name
        folder=QA.parent/'queue-probe'/name if prototype else candidate
        package=api['Package'](target,folder)
        info=read(candidate/target/'archive.json')
        expect(info['runtime']['sha256']=='87e7a998ebfb218e9c4694b1b8064fdd32baccfc5b0e13719604864cad9ef6a6',
               'Expected the superseded frame-queue candidate')
        launch=read(package.base/'fresh.json')
        expect(launch['status']==0 and digest(package.base/'fresh-app.log')==launch['logSha256'],
               'Different log or abnormal close')
        result=dict(test=name,target=target,profile=info['profile'],basePackage=info['sha256'],
                    launch=launch,audio=package.audio_results(full_test=False))
        if prototype:
            result['changes']=read(package.base/'probe.json')
            expect(result['changes']['archive']==info['sha256'],'Wrong base package')
        if name.endswith('-probe'):
            lines=(package.base/'fresh-app.log').read_text().splitlines()
            renderer=next((x for x in lines if '"probe-renderer ' in x),None)
            if renderer:
                result['renderer']=renderer.split('"probe-renderer ')[1].split('"')[0]
            rows=[json.loads(line.split('"probe ')[1].split('}',1)[0]+'}') for line in lines if '"probe {' in line]
            # Use only full seconds within playback, well past initial room loading.
            rows=[r for r in rows if 45000<=r['t']<105000]
            result['source']=dict(intervalMilliseconds=[45000,105000],observations=len(rows),
                        scheduledBuffers=sum(r['c'] for r in rows),late=sum(r['late'] for r in rows),
                        allZero=sum(r['silent'] for r in rows),scheduledGapsMs=sum(r['gap'] for r in rows),
                        longestCallbackIntervalMs=max(r['max'] for r in rows))
        runs.append(result)
    put(api['OUT']/'queue-tests.json',dict(candidate='Superseded frame-queue package and private clones',
        runtime=info['runtime'],settings='Auto 1x, MSAA off',runs=runs))


if tag=='summary':
    summary()
    sys.exit(0)
expect(re.fullmatch('[a-z0-9-]+',tag) and sys.argv[1]=='linux','Only a tagged Linux test is supported')
base=QA.parent/'queue-probe'/tag


class Probe(api['Package']):
    def __init__(self,target):
        super().__init__(target,base)

    def namespace(self,mode):
        args=super().namespace(mode)
        if tag.endswith('-probe'):
            args+=['--setenv','ELECTRON_ENABLE_LOGGING','1']
        return args

    def unpack(self):
        src=(candidate if candidate.is_dir() else QA)/'linux'
        expect(not self.base.exists() and read(src/'fresh.json')['status']==0,'Use a new private test directory')
        media=tag.startswith(('media','pump'))
        testdir=ROOT/'work/release-1.1.0'
        audio_variant='pace-pump' if tag.startswith('pump') else 'pace-media'
        name='host/audio.js' if media else 'render/queue.js'
        replacement=testdir/(audio_variant+'/source' if media else 'pace-live/dist/source')/name
        path=Path('resources/game/playmobil_laura/source')/name
        original=digest(src/'game'/path)
        candidate=digest(replacement)
        expect(original!=candidate and not (src/'game'/path).is_symlink(),'Expected a distinct queue prototype')
        self.base.mkdir(parents=True)
        self.home.mkdir(mode=0o700)
        (self.base/'run').mkdir(mode=0o700)
        (self.base/'shots').mkdir()
        subprocess.run(['cp','-a','--reflink=auto',src/'game',self.game],check=True)
        subprocess.run(['cp',src/'close-window',self.base/'close-window'],check=True)
        expect(not (self.game/path).samefile(src/'game'/path),'Aliased file')
        (self.game/path).write_bytes(replacement.read_bytes())
        expect(digest(src/'game'/path)==original and digest(self.game/path)==candidate,'Queue mismatch')
        record=dict(archive=read(src/'archive.json')['sha256'],path=str(path),
               original=original,experimental=candidate)
        if tag.startswith('drop'):
            for name in ('render/d3d.js','host/threads.js'):
                other=ROOT/'work/release-1.1.0/pace-live/dist/source'/name
                dest=Path('resources/game/playmobil_laura/source')/name
                expect(not (self.game/dest).is_symlink() and not (self.game/dest).samefile(src/'game'/dest),
                       'Aliased module')
                code=other.read_text()
                if name=='render/d3d.js' and tag.endswith('-probe'):
                    hook='this.gl = openD3DContext(canvas);'
                    expect(code.count(hook)==1,'Expected a unique renderer initializer')
                    code=code.replace(hook,hook+""" {
                        const g=this.gl,x=g.getExtension('WEBGL_debug_renderer_info');
                        console.warn('probe-renderer '+g.getParameter(x?x.UNMASKED_RENDERER_WEBGL:g.RENDERER));
                    }""")
                (self.game/dest).write_text(code)
                record[name]=dict(original=digest(src/'game'/dest),source=digest(other),
                                  experimental=digest(self.game/dest))
        if tag.startswith('pump'):
            extra=testdir/audio_variant/'source/web/playback.js'
            dest=self.game/'resources/game/playmobil_laura/source/web/playback.js'
            expect(not dest.exists(),'Unexpected playback module')
            dest.write_bytes(extra.read_bytes())
            record['playback']=digest(dest)
        if tag.endswith('-probe'):
            diagnostic=testdir/(audio_variant+'/main-probe.js' if media else 'probe/main.js')
            target=Path('resources/game/playmobil_laura/source/web/main.js')
            expect(not (self.game/target).is_symlink() and not (self.game/target).samefile(src/'game'/target),
                   'Aliased web module')
            record['diagnostic']=dict(path=str(target),original=digest(src/'game'/target),
                                      experimental=digest(diagnostic))
            (self.game/target).write_bytes(diagnostic.read_bytes())
        put(self.base/'probe.json',record)


expect(sys.argv[2] in ('fresh','close','play','audio','measure'),'Unsupported operation')
api['main'](Probe)
