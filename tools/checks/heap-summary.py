"""Check the heap traces collected under Chrome and print a compact summary."""
import argparse
import json
from pathlib import Path


def load(path):
    report=json.loads(path.read_text())
    assert report['complete']
    assert all(x['bytes']==x['limit']==4096*65536 for x in report['samples'])
    return report['samples']


def check(directory):
    before=load(directory/'before.json')
    after=load(directory/'after.json')
    capacity=load(directory/'capacity.json')
    idle=[m for m in capacity if m['label'].startswith('idle-')]
    assert len(idle)>=7
    assert {m['scene'] for m in capacity}=={
        'marelle_4','intro','3rdfloor','2etage','grenier','1etage',
        'cave','caverne','village','jardin','fin'}
    for key in ('position','live','bump','objects','surfaces','lowBump','handles','pageBump'):
        assert all(m[key]==idle[0][key] for m in idle),key
    for key in ('allocations','releases','reusedAddresses'):
        print(key,idle[-1][key]-idle[0][key])
    assert idle[-1]['freelistHits']>idle[0]['freelistHits']
    for scenario in (before,after):
        rooms=[m for m in scenario if m['label']=='diagnostic-3rdfloor']
        assert len(rooms)==4
        print('Round trips',[(x['live'],x['objects'],x['lowBump']) for x in rooms])
    for key in ('live','objects','lowBump','highWater','handles'):
        assert len({m[key] for m in rooms})==1,key
    assert all(m['orphans']==0 for m in after+capacity)
    for row in capacity:
        assert row['vfsBytes']<=80*1024*1024
        assert row['gap']==row['pageBump']-row['highWater']>0
        assert row['pcm']['nodes']==row['pcm']['started']-row['pcm']['ended']
        print(row['label'],row['live'],row['span']['livePeak'],
              row['span']['occupiedPeak'],row['gap'],row['vfsBytes'],
              row['pcm']['bytes'],row['uploaded'],row['saveBytes'])
    peak=max(capacity,key=lambda m:m['span']['occupiedPeak'])
    print('Highest live overlap',peak['label'],peak['span'])
    print('Minimum contiguous bytes across fixed runs',min(x['gap'] for x in capacity+after))
    print('Maximum request',max(x['span']['largestRequest'] for x in capacity+after))
    print('Peak scheduled PCM bytes',max(x['pcm']['peakBytes'] for x in capacity+after))


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('directory',type=Path,nargs='?',default=Path('evidence/heap'))
    check(parser.parse_args().directory)
