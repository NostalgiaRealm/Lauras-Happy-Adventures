"""Validate the UI sequence independently of the test that generated it."""
from pathlib import Path
import json,hashlib,os
suffix=os.environ.get("LAURA_INPUT_SUFFIX","")
out=Path('evidence/parity/integration')
def digest(p):
 return hashlib.sha256(Path(p).read_bytes()).hexdigest()
files={}
for row in (out/('verified/stage'+suffix+'.sha256')).read_text().splitlines():
 sha,name=row.split('  ',1);files[name]=sha
assert len(files)==(898 if suffix in ('-language','-replay','-stream') else 875)
engine=files['dist/game/engines.json']
profiles={Path(name).stem for name in files if name.startswith('dist/assets/editions/')}
assert len(profiles)==12
items={}
for choice in sorted(profiles)+[i+'-fallback' for i in ['en-GB','nl','en-US','en-GB-p3']]:
 name=out/('controls'+suffix)/(choice+'.json')
 if not name.exists(): continue
 result=json.loads(name.read_text())
 ident=choice.removesuffix('-fallback')
 assert result['build']==engine and result['id']==ident and result['fallback']==choice.endswith('-fallback')
 if not result['complete'] or result['errors']:
  print('unresolved',choice,result['errors']);continue
 stages=['title','book','opened','name','intro','room','bag','pause','resume','chooser']
 modes=[9,19,19,19,9,9,37 if ident.endswith('-p3') else 31,15,9,9]
 scenes=['marelle_4']*4+['intro']+['3rdfloor']*5
 for state,stage,mode,scene in zip(result['states'],stages,modes,scenes,strict=True):
  assert (state['tag'],state['state'],state['scene'])==(stage,mode,scene) and not state['issue']
 if suffix in ('-language','-replay','-stream'):
  lang=result['language']
  assert lang['locale']==ident and lang['actual'].lower()==lang['requested'].lower()
  assert lang['address']==('815540' if ident.endswith('-p3') else '7356a0')
 assert result['states'][3]['name'].lower()=='liv'
 assert result['states'][-2]['pcm']>0
 items[choice]={'log':str(name.relative_to(out)),'api':'Asyncify' if result['fallback'] else 'JSPI','modes':modes,
                'audioBytesOnResume':result['states'][-2]['pcm'],'bagImage':str(name.relative_to(out).with_name(choice+'-bag.jpg'))}
 if 'language' in result:
  items[choice].update(language=result['language'],notebook=str(name.relative_to(out).with_name(choice+'-book.jpg')))
  assert (out/items[choice]['notebook']).is_file()
 assert (out/items[choice]['bagImage']).is_file()
summary={'files':len(files),'manifest':digest(out/('verified/stage'+suffix+'.sha256')),'engineIndex':engine,'stages':stages,'scenes':scenes,
 'hardware':'Chrome touch events, software gamepad polling','passed':len(items),'planned':16,'runs':items}
(out/('input-matrix'+suffix+'.json')).write_text(json.dumps(summary,indent=2)+'\n')
print(len(items),'of 16 runs passed')
