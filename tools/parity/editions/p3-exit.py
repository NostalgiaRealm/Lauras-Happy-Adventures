"""The PIII title offers Replay immediately, so Exit is Down, Down, Right."""
from summary import root,dest,read,write,tiles
reports={}
views=[]
for tag in ['exit-en-GB-p3','fallback-en-GB-p3']:
 directory=root/tag
 report=read(directory/'report.json')
 data={x['label']:x for x in report['checks']}
 assert not report['errors']
 assert data['confirmation']['state']==15 and data['exited']['home']
 assert data['confirmation']['fallback']==tag.startswith('fallback')
 assert any(t['caller']=='419fb4' for entry in report['checks'] for t in entry['trace'])
 reports[tag]=report
 for n in ('replay','options','selected','confirmation','yes','exited'):
  views.append((tag+' '+n,directory/(n+'.png')))
if (root/'p3-credits/report.json').exists():
 assert read(root/'p3-credits/report.json')['checks'][-1]['state']==22
 reports['initialAttempt']={'tag':'p3-credits','route':'Down Right Enter', 'observedState':22, 'result':'Reached Credits and timed out waiting for exit confirmation.'}
write('p3-exit.json',reports)
tiles(dest/'p3-exit.webp',views,3,345,259)
