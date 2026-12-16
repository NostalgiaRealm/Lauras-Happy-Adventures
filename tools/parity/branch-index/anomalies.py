"""Audit unresolved references without applying repairs to the original files."""
from collections import Counter
import json
from layout import OPEN, BASE, OUT, PROFILES, add, read, save


def main():
    voices=read(BASE/'speech-catalog.json')['profiles']
    layouts=read(OUT/'layouts/de-p3.json')['records']
    exception={}
    rtg={}
    for scene in sorted({k.split('/')[0] for k in layouts}):
        rtg[scene]=read(OPEN/f'dialogue/p3/German/{scene}.json')['rtg']
    fix=read(OPEN/'sound-sites/p3/German/fix.json')['sites']
    events=read(OPEN/'sound-sites/p3/German/events.json')
    site={x['event']:f"1400+{x['offset']-12:06x}" for x in fix if x['block']=='1400'}
    wrong=Counter()
    for k,(source,event,resource,filename) in voices['de-p3'].items():
        if resource:continue
        assert not event and not filename
        scene=k.partition('/')[0]
        corrected_event=voices['en-GB-p3'][k][1]
        corrected_resource=voices['en-GB-p3'][k][2]
        assert voices['fr-p3'][k][1:3]==[corrected_event,corrected_resource]
        assert voices['de'][k][2]==corrected_resource==events[corrected_event]['resource_id']
        target=site[corrected_event]
        delta=int(target[5:],16)-int(source[5:],16)
        assert delta==0xec
        ref=add(layouts[k]['address'],0x3c if '#' in k else 0x30)
        assert rtg[scene][ref]==source
        backlinks=[a for a,t in rtg[scene].items() if a.startswith('1401+') and t==ref]
        assert len(backlinks)==1
        table=add(backlinks[0],4)
        assert rtg[scene][table]==source
        exception[k]=dict(address=layouts[k]['address'],voiceField=ref,tableField=table,
                          wrong=source,expected=target,event=corrected_event,resource=corrected_resource,
                          filename=events[corrected_event]['filename'])
        wrong[source]+=1
    assert len(exception)==18 and len(wrong)==4
    first=[dict(offset=p,event=e,resource=events[e]['resource_id'],file=events[e]['filename'])
           for e,p in sorted(site.items(),key=lambda x:x[1])[:2]]
    assert [r['offset'] for r in first]==['1400+000004','1400+0000f0']
    key='caverne/lumina_diamantportebonneheure_intro#1'
    esus={}
    bank_root=OPEN.parent/'audio'
    banks=set()
    for row in map(json.loads,(bank_root/'bank-paths.jsonl').open()):
        if row['tree_id']=='esus':
            h=row['sha256']
            banks.add(h)
            assert b'lawwhg12' not in (bank_root/'banks'/(h+'.json')).read_bytes().lower()
    assert banks
    for code in ('en-US','es'):
        ptr,event,resource,_=voices[code][key]
        assert event=='fffe0000' and not resource
        data=read(OPEN/'sound-sites'/PROFILES[code]/'events.json')
        assert all(e.get('resource_id')!='00270074' for e in data.values())
        esus[code]=dict(pointer=ptr,sentinel=event,otherReleaseResource=voices['en-GB'][key][2],
                        nextRule=read(OUT/f'layouts/{code}.json')['records'][key]['rule'])
    save(OUT/'anomalies.json',dict(germanP3=dict(firstFixed=first,delta=0xec,occurrences=wrong,
                 references=exception),esus=dict(slot=key,banksChecked=len(banks),languages=esus)),1)
    print(wrong,len(banks))


if __name__=='__main__':main()
