"""Validate the three PIII scene sweeps against retail data and Wine arrivals."""
from summary import root,src,dest,digest,read,write,tiles,assess
from pathlib import Path
reports=[]
atlas=[]
retail=read(dest/'p3-runtime.json')
for locale in ('en-GB-p3','fr-p3','de-p3'):
 profile=read(src/'media/hardware'/(locale+'.json'))
 tag=locale+'-fixed' if locale!='en-GB-p3' else locale
 r,images=assess(dict(locale=locale,edition='p3',language=profile['language_value'],run=tag))
 r['run']=tag
 if tag.endswith('-fixed'):r['build']=read(root/'language-build.json')['sortedPathsAndDigestsSha256']
 for row in r['records']:
    assert not row['missing'] and not row['extra'] and row['imageLumaStdDev']>10,(locale,row)
 for key,rpc in zip(('menu','intro','bedroom'),r['records'][:3]):
    stock=retail[locale]['live'][key]
    assert stock['scene']==rpc['staticScene'] and stock['idsSha256']==rpc['idsSha256']
    rpc['stockWineMatched']=True
 reports.append(r)
 atlas.extend(images)
write('p3-locations.json',reports)
tiles(dest/'p3-locations.webp',atlas,11,220,165)
