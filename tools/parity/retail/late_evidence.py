"""Check for regional actor and quest differences before relying on EFG save copies."""
import json
from summarize import actor_state,rows,WORK,OUT,LATE_COPIES,summarize


def compare_scene(sample,ref):
    def ids(row):
        return {tuple(a['ids']) for a in row['actors'].values()}
    original,copy=ids(ref),ids(sample)
    return {
        'ukShot':ref['command'][5:],
        'observation':sample['command'][5:],
        'scene':ref['state']['s'],
        'actorCountUK':len(original),
        'actorCountCopy':len(copy),
        'missingIds':sorted(original-copy),
        'extraIds':sorted(copy-original),
        'UK':actor_state(ref),
        'copy':actor_state(sample)
    }


def compare():
    out={'scope':'Stock UK test save sets imported byte-for-byte into new direct retail sessions on the EFG disc. Diagnostic regional comparisons only.','runs':{}}
    references={
        'late-caverne':'f1caverne',
        'late-2etage':'grandrestore',
        'musicready':'musicready',
        'late-handover':'earned-handover',
        'late-fin':'earned-fin',
    }
    reference={r['command'][5:]:r for r in rows(WORK/'probe/actors.jsonl') if r['command'][5:] in references.values()}
    media=json.loads((WORK/'probe/install.json').read_text())
    for tag in LATE_COPIES:
        base=WORK/tag
        if not (base/'status').exists():continue
        summarize(tag)
        result=json.loads((OUT/(tag+'.json')).read_text())
        info=result['checkpoint']
        assert all(result['media'][f]==media[f] for f in ('exe','iso','disc'))
        assert info['source']=='probe' and info['sourceLocale']=='en-GB'
        assert info==json.loads((WORK/'checkpoints'/info['sceneCandidate']/'checkpoint.json').read_text())
        report={'evidence':tag+'.json','copies':len(info['sha256']),'exits':result['exitCodes'],'matches':[]}
        for sample in rows(base/'actors.jsonl'):
            label=sample['command']
            if label.startswith('shot:') and label[5:] in references:
                ref=reference[references[label[5:]]]
                assert sample['state']['s']==ref['state']['s']
                report['matches'].append(compare_scene(sample,ref))
        out['runs'][tag]=report
        for obs in report['matches']:
            print(tag,obs['scene'],obs['actorCountUK'],obs['actorCountCopy'],obs['missingIds'],obs['extraIds'],obs['copy']==obs['UK'])
    assert out['runs']
    (OUT/'copies-late.json').write_text(json.dumps(out,indent=2)+'\n')


if __name__=='__main__':compare()
