"""Fresh-profile cross-family saves and the end stops of both volume sliders."""
import sys
from summary import root,read,write,dest,tiles
def observations(tag):
 d=root/tag
 report=read(d/'report.json')
 assert not report['errors'] and report['url']=='http://127.0.0.1:18954/playmobil_laura/'
 report['build']=read(d/'build.json')['sortedPathsAndDigestsSha256']
 for row in report['checks']:
  row.pop('files',None)
 return report,{c['label']:c for c in report['checks']}
def gallery(tag,labels):
 tiles(dest/(tag+'.webp'),[(n,root/tag/(n+'.png')) for n in labels],4,330,248)
if 'cross-edition'in sys.argv:
 tag='cross-edition'
 report,rows=observations(tag)
 assert not rows['ordinary-empty']['saves']and not rows['purple-empty']['saves']
 assert rows['purple-bag']['inventory']and rows['purple-bag']['state']==37
 assert not rows['purple-back']['inventory']and rows['purple-back']['state']==9
 assert rows['purple-persisted']['saves']==rows['purple-saved']['saves']
 assert rows['purple-loaded']['scene']=='3rdfloor'
 assert rows['ordinary-stored']['saves']==rows['ordinary-saved']['saves']
 first,early=observations('cross-edition-first')
 assert not early['ordinary-saved']['saves'] and early['purple-saved']['saves']==early['purple-persisted']['saves']
 report['earlyExitBeforeCheckpoint']={'build':first['build'],'browser':first['browser'],'checks':first['checks']}
 assert rows['ordinary-saved']['saves']!=rows['purple-saved']['saves']
 for label in ('ordinary-saved','purple-saved'):
  saves=rows[label]['saves']
  assert len(saves)==5 and all('liv#1' in name.lower()for name in saves)
 write(tag+'.json',report)
 gallery(tag,['ordinary-empty','ordinary-intro','ordinary-arrived','ordinary-stored',
              'purple-empty','purple-intro',
              'purple-idle','purple-bag','purple-space','purple-back',
              'purple-saved','ordinary-saved','purple-persisted','purple-load','purple-loaded'])
if 'upper-lower'in sys.argv:
 tag='upper-lower'
 report,rows=observations(tag)
 def value(n):return rows[n]['volumes']['value']
 for name in ('voice','music'):
  assert value(name+'-low')==value(name+'-low-again')<value(name)
  assert value(name+'-high')==value(name+'-high-again')>value(name)
 assert value('reset')==value('music')and value('voice-reset')==value('voice')
 write(tag+'.json',report)
 gallery(tag,['voice','voice-low','voice-low-again','voice-high','voice-high-again',
              'music','music-low','music-low-again','music-high','music-high-again','reset','voice-reset'])
