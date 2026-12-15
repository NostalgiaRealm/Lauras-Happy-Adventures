"""Condense notebook, menu and live control-layout probes."""
from summary import root,dest,digest,read,write,tiles
from pathlib import Path
import json
source=Path('source')
def fingerprint(*names):
    return {n:digest((root/'dist'/'source'/n).read_bytes())for n in names}
def report(name):
    p=read(root/name/'report.json')
    assert not p['errors']and all(not c.get('issue')for c in p['checks'])
    return p,{c['label']:c for c in p['checks']}
def view(name,label,title=None):
    return (title or label,root/name/(label+'.png'))
def shorten(c):
    return {k:v for k,v in c.items()if k in {'label','actions','state','scene','edit','cursor','name','slots','overwrite','home','keys','transform','frames','trace','token','limit','fallback'}}
r,l=report('layout')
assert len(r['layout'])==30 and all(not row['covered'] for row in r['layout'])
assert l['eva']['name']=='Eva'and l['intro']['scene']=='intro' and not l['intro']['transform']
assert l['bedroom']['scene']=='3rdfloor' and l['home']['home']
write('layout.json',{'source':fingerprint('web/controls.js','web/touch.css'),'browser':r['browser'],'layout':r['layout'],'checks':[shorten(x)for x in r['checks']]})
tiles(dest/'layout.webp',[
    view('maps/fr','notebook','Before, 640×480'),view('layout','desktop','Desktop after, 640×480'),
    view('profiles-egl/fr','book','Before, 800×600 touch'),view('layout','touch-800x600','Touch after, 800×600'),
    view('layout','touch-800x360'),view('layout','keyboard-800x360'),
    view('layout','touch-360x696'),view('layout','keyboard-360x696'),
    view('layout','keyboard-540x284'),view('layout','eva','Touch input, Eva')],2,480,335)
_,b=report('slots')
assert b['empty-submit']['cursor']==-1
assert b['voice']['state']==34 and b['controls']['state']==25
assert b['replay-open']['scene']=='intro'and b['replay-ended']['scene']=='marelle_4'
assert b['credits']['state']==22 and b['credits-return']['state']==9
write('menu.json',[shorten(c) for name,c in b.items() if name in list(b)[list(b).index('book-exit'):]])
tiles(dest/'menu.webp',[view('slots',n)for n in ['play','replay-tile','options-tile','options',
 'voice','voice-down','music','music-down','voice-reopen','music-reopen','volume-reset','controls',
 'replay-open','replay-ended','credits','credits-return']],4,350,263)
r,a=report('retake')
for c in [a,b]:
    assert c['limit']['name']=='Abcdefghij' and c['backspace']['name']=='Abcdefghi'
    assert c['cancel']['cursor']==-1 and not c['cancel']['edit']
    assert c['slot-2']['slots'][:2]==['Eve#1','Eve#2']
    assert c['slot-8']['limit']==8 and all(c['slot-8']['slots'])
    assert [c[k]['cursor']for k in ('full-enter','full-wrap-up','full-wrap-down','full-next')]==[0,7,0,1]
    assert c['full-typed']['name']=='New'
    assert c['full-cancel']['slots']==c['delete-key']['slots']==c['slot-8']['slots']
    assert c['full-cancel']['cursor']==-1 and not c['full-cancel']['overwrite']
    assert c['replacement-persisted']['slots']==sorted(set(c['slot-8']['slots'])-{'Eve#1'}|{'New#1'})
def old(files):
    return [path for path,length in files if 'Eve#1' in path]
assert len(old(b['replacement-persisted']['files']))==1 and not old(a['replacement-persisted']['files'])
before=a['slot-8']['saves'];after=a['replacement-persisted']['saves']
same={p:h for p,h in before.items()if 'Eve#1'not in p}
assert all(after.get(p)==v for p,v in same.items())
assert len(same)==35 and len(after)==len(before)==40
assert a['load-new']['cursor']==4
# A request for immediate 3rdfloor on an intro save timed out. Distinguish
# which checkpoint was written from the slot replacement being tested.
early=list(a.values())[-1]
assert early['scene']=='intro' and early['state']==9
write('notebook.json',{'source':fingerprint('host/crt.js'),'browser':r['browser'],
 'staleBeforeFix':old(b['replacement-persisted']['files']),'staleAfterFix':old(a['replacement-persisted']['files']),
 'byteIdenticalFilesInSevenOtherSlots':len(same),'before':before,'after':after,
 'earlyReload':'Requested bedroom too early. The selected slot reopened the intro, leaving the bedroom wait to time out.',
 'checks':[shorten(x)for x in r['checks']]})
tiles(dest/'notebook.webp',[view('retake',n)for n in [
 'empty-book','back-link','empty-submit','limit','backspace','cancel','slot-2','slot-8',
 'full-enter','full-wrap-up','full-wrap-down','full-next','full-typed','full-cancel','delete-key','new-name',
 'replacement-intro','replacement-persisted','load-new']]+[view('retake',early['label'],'Early reload at intro')],4,325,244)
r,a=report('bedroom-reload')
assert a['saved']['slots']==['Liv#1']+['']*7 and a['load']['cursor']==0
assert a['loaded']['scene']=='3rdfloor' and a['loaded']['state']==9
write('reload.json',{'source':fingerprint('host/crt.js','host/threads.js','host/runtime.js'),
 'checks':[shorten(x)for x in r['checks']]})
tiles(dest/'reload.webp',[view('bedroom-reload',n)for n in ['bedroom','pause','title','saved','load','loaded']],3,360,270)
r,v=report('volume')
assert all(v[n]['state']==34 for n in ('voice','voice-down','music','music-down','voice-reopen','music-reopen','voice-reset','music-reset'))
write('volume.json',[shorten(x)for x in r['checks']])
tiles(dest/'volume.webp',[view('volume',n)for n in ['voice','voice-down','voice-reopen','voice-reset',
 'music','music-down','music-reopen','music-reset','options-return','controls-focus','controls','menu']],4,360,270)
_,freeze=report('exit')
_,confirm=report('exit-fixed')
assert len({freeze[k]['frames']for k in ['exit-tile','confirmed','confirm-late','after-idle','exit-back','exit-retry']})==1
assert confirm['declined']['state']==9 and confirm['exited']['home']
matrix={}
for backend in ['exit','fallback']:
 for locale in ['en-GB','en-US','nl']:
    k=backend+'-'+locale
    r,c=report(k)
    p=c['confirmation']
    assert p['state']==15 and p['fallback']==(backend=='fallback')and c['exited']['home']
    assert p['trace'][-1]['caller']=='415da5'
    matrix[k]=[shorten(x)for x in r['checks']]
write('exit.json',{'source':fingerprint('host/threads.js','host/runtime.js'),'browser':r['browser'],
 'before':[shorten(x)for x in freeze.values()],'declineThenAccept':[shorten(x)for x in confirm.values()],'retests':matrix})
tiles(dest/'exit.webp',[view('exit',n)for n in ['exit-tile','confirmed','confirm-late','exit-retry']]+
 [view('exit-fixed',n)for n in ['confirmation','no','declined','exited']]+
 [view(tag+'-'+locale,'yes',tag+' '+locale)for tag in ['exit','fallback'] for locale in ['en-GB','en-US','nl']],4,320,240)
