"""Cross-check every played event against the fresh independent CD mapping."""
from collections import Counter
import gzip, json
from scan import LANGS,OUT,PLAYER,ROOT,sha,write


def load(path):
    if path.suffix=='.gz':
        with gzip.open(path)as f:return json.load(f)
    return json.loads(path.read_bytes())


def check_calls(profile,rows,clips,fixes=None):
    """Match both compiled command streams and the original dispatch resource IDs."""
    base=OUT.parent
    tag=profile+('-retest' if fixes else '')
    path=base/'branch-native'/f'{tag}.json'
    meta=load(path.with_suffix('.meta.json'))
    assert meta['resultSha256']==sha(path.read_bytes())
    original=load(path)
    for suffix in ('','-fallback'):
        generated=load(base/'branch-wasm'/f'{tag}{suffix}.json')
        assert generated['profile']==profile and generated['results']==original
    counts=Counter()
    all_keys=set()
    missing=0
    for route in original:
        keys=[key for edge in route['path'] for key in (edge.split('#')[0],edge)]
        all_keys.update(keys)
        expected=[]
        for key in keys:
            row=rows[key]
            if 'speech' not in row:continue
            if fixes and key in fixes:row=fixes[key]
            event=row['event'] if 'resource'in row else None
            expected.append([key,event])
            if not event:
                missing+=1
                continue
            rid=row['resource']
            assert clips['events'][event]['samples']==[rid]
            counts[event,rid]+=1
        assert route['requests']==expected,(profile,route['path'],route['requests'],expected)
    assert all_keys==rows.keys()
    assert counts==Counter({(event,rid):n for event,rid,n in meta['samples']})
    assert sum(counts.values())==meta['counts']['samples']
    return dict(paths=len(original),requests=sum(counts.values())+missing,matchedDispatches=sum(counts.values()),
                unresolvedOrProjected=missing,distinctDispatchedEvents=len(counts),pairedBuilds=['JSPI','Asyncify'])


def main():
    voices=load(OUT/'samples.json.gz');links=load(OUT/'links.json.gz')
    raw=load(OUT/'reads.json.gz')
    vfs=load(OUT/'vfs.json')
    repair=load(OUT/'repair.json')
    fixes={r['key']:r for r in load(OUT/'german-fields.json')}
    exceptions=load(OUT/'exceptions.json')
    scopes=load(OUT/'recordings.json')['profiles']
    old=load(OUT.parent/'content/speech-catalog.json')['profiles']
    assert len(voices)==len(links)==13 and len(raw)==12
    assert {r['key']:r['resource'] for r in repair['edits']}=={k:v['resource'] for k,v in fixes.items()}
    for key,digest in vfs['source'].items():
        assert digest==sha((ROOT/'dist/source/host'/key).read_bytes())
    profiles={};measurements={};lip_diffs={}
    for p in LANGS:
        d=voices[p];clips=d['samples'];rows=links[p]
        assert not d['warnings']
        if p in PLAYER:
            assert scopes[p]['best']==p
            assert vfs['editions'][p]['manifest']==sha((ROOT/'dist/assets/editions'/(p+'.json')).read_bytes())
            assert {k:h for file in raw[p] for kind,at,n,k,h in file['ranges'] if kind=='payload'}=={
                k:v['sha256'] for k,v in clips.items()}
        expected=links['en-GB-p3' if p.endswith('-p3') else 'en-GB']
        assert rows.keys()==expected.keys()
        measurements[p]=check_calls(p,rows,d)
        if p=='de-p3':measurements[p+'-retest']=check_calls(p,rows,d,fixes)
        for k,r in rows.items():
            dest=fixes[k] if p=='de-p3' and k in fixes else r
            if not r.get('sentinel'):
                assert dest.get('resource')==expected[k].get('resource')
            if 'speech'in r:
                assert old[p][k][:3]==[r['speech'],r['event'],r.get('resource')],(p,k,old[p][k],r)
            if 'resource'not in r:continue
            c=clips[r['resource']]
            dt=r['lipFrames']/r['lipRate']-c['frames']/c['format'][0]
            if abs(dt)>1.5:
                lip_diffs.setdefault(p,{}).setdefault(r['resource'],dict(example=k,lipMinusAudioSeconds=round(dt,3)))
        assert len(old[p])==sum('speech'in r for r in rows.values())
        q=sum('count'in r for r in rows.values())
        stats=dict(rows=len(rows),prompts=q,replies=len(rows)-q,
            promptVoiceFields=sum('count'in r and 'speech'in r for r in rows.values()),
            replyVoiceFields=sum('label'in r and 'speech'in r for r in rows.values()),
            fields=sum('speech'in r for r in rows.values()),originalResolvedFields=sum('resource'in r for r in rows.values()),
            activeResolvedFields=sum('resource'in r for r in rows.values())+(len(fixes) if p=='de-p3' else 0),
            originalDistinctDLGSamples=len({r['resource']for r in rows.values()if 'resource'in r}),
            voiceBankClips=len(clips),streamedClips=sum(c['streamed'] for c in clips.values()),
            stopEvents=sum(row['type']==2 for row in d['events'].values()),
            compositeResources=len(d['groups']),silentChannels=sum(v==0 for c in clips.values() for v in c['peak']))
        profiles[p]=dict(player=p in PLAYER,medium=LANGS[p],counts=stats,decoder=d['versions'],
            lowestChannelPeak=min(min(c['peak'])for c in clips.values()),
            shortestSeconds=round(min(c['frames']/c['format'][0]for c in clips.values()),6),
            scenes=dict(Counter(k.split('/')[0] for k in rows)))
    totals={role:{k:sum(profiles[p]['counts'][k] for p in group)for k in stats}
            for role,group in [('research',LANGS),('players',PLAYER)]}
    checks=Counter()
    for data in vfs['editions'].values():
        checks.update(dict(files=data['files'],bytes=data['bytes'],rangeBytes=data['rangeBytes'],
                           ranges=sum(data['ranges'].values()),overlayFiles=len(data['overlays'])))
    totals['vfs']=checks
    totals['nativeRequests']=sum(measurements[p]['requests']for p in LANGS)
    totals['nativeDispatches']=sum(measurements[p]['matchedDispatches']for p in LANGS)
    assert all(e['maxUnindexedBytes']<=8 for e in [w['bank'] for w in exceptions['missingGift']['adjacent'].values()])
    write(OUT/'summary.json',dict(totals=totals,profiles=profiles,branchObservations=measurements,
        note='Original sample selections are verified at the isolated native dispatch boundary. PCM decode is independent. A mouth track is not an audio-duration contract.',
        originalLipDifferencesOver1p5s=lip_diffs))
    print(totals)


if __name__=='__main__':main()
