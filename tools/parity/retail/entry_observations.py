"""Summarize controls in the Caverne after reloading ordinary QA files."""
from math import dist
import json
from check import read
from cavern_entries import SLOTS
from gem_comparison import GEMS
from summarize import OUT,WORK,rows,summarize


def collect(tag):
    status=WORK/tag/'status'
    if not status.exists() or status.read_text().splitlines()[-1]!='0':return
    summarize(tag)
    doc,shots=read(tag)
    assert 'shortwalk' in shots and 'close-menu-yes' in shots
    r,g,a=shots['stockrestore']
    s,h,b=shots['shortwalk']
    saved=doc['checkpoint']
    assert r['s']==s['s']=='caverne' and r['k']==s['k']==9
    assert g==h
    assert all(shots[k][0]['k'] in (31,37) for k in ('items','items2'))
    assert dist(r['p'][:2],s['p'][:2])>.25
    original=next(d['actors'] for d in rows(WORK/tag/'actors.jsonl') if d['command']=='shot:stockrestore')
    ids={k:v['ids'] for k,v in sorted(original.items())}
    return dict(observations=tag+'.json',source=saved['sourceLocale'],tested=doc['media']['locale'],
                language=r['language'],crossLanguage=saved.get('diagnosticCrossLanguageCopy',False),
                sha256=saved['sha256'],first=r['p'],afterWalk=s['p'],story=g,
                actors=len(ids),actorIds=ids,gemVariableZero=[a[k]['d0'] for k in GEMS],
                portalRule=a['iPortal_Exit']['r'],lumina=a['iLumina'],
                items=[shots[x][0]['view'] for x in ('items','items2')],exitCodes=doc['exitCodes'])


def main():
    report={'scope':('Browser-generated QA checkpoints restored from each private notebook in the original. '
                     'The edition and archive hashes appear in the associated observations. '
                     'Two bag screenshots follow Tab then Right. The player then closed the bag and '
                     'walked toward 4.7,1.55 until there or blocked. All actions use the physical keyboard '
                     'interface. The center-cavern spawns approach a wall before that target.'),
            'gemOrder':GEMS,'runs':{},'matched':{}}
    runs=report['runs']
    for tag in SLOTS:
        result=collect(tag)
        if result:runs[tag]=result
    for series in (('nl-gems-640','it-gems-640'),('uk-gems-679','fr-gems-679','de-gems-679'),
                   ('us-gems-7573','es-gems-7573')):
        valid=[x for x in series if x in runs]
        if len(valid)<2:continue
        first=runs[valid[0]]
        for k in valid[1:]:
            b=runs[k]
            assert b['sha256']==first['sha256']
            diff={name:[first['actorIds'].get(name),b['actorIds'].get(name)]
                  for name in sorted(set(first['actorIds'])|set(b['actorIds']))
                  if first['actorIds'].get(name)!=b['actorIds'].get(name)}
            report['matched'][k]=dict(baseline=valid[0],sameSave=True,sameStory=b['story']==first['story'],
                                      actorDifferences=diff,sameGems=b['gemVariableZero']==first['gemVariableZero'],
                                      samePortal=b['portalRule']==first['portalRule'])
    assert runs
    (OUT/'cavern-entries.json').write_text(json.dumps(report,indent=1)+'\n')
    print('Verified',len(runs),'restored sessions')


if __name__=='__main__':main()
