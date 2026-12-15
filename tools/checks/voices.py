"""Match the actual WebAudio mixer against all nine independently decoded opening voices."""
import json,sys,hashlib
from pathlib import Path
import numpy as np
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'retail'))
from compare import match,envelope
wanted={'en-GB':'efg-English','en-US':'esus-US','es':'esus-Spanish','fr':'efg-French','de':'efg-German',
'nl':'nlit-Dutch','it':'nlit-Italian','pt-BR':'br-Portuguese','pt-PT':'pt-Greek'}
clips={k:Path('work/editions-audio')/(name+'-2.wav') for k,name in wanted.items()}
out=Path('evidence/browser/voices');out.mkdir(parents=True,exist_ok=True)
results={}
for locale in wanted:
    folder=Path(sys.argv[1])/locale
    pcm=folder/'intro.pcm'
    audio=envelope(np.fromfile(pcm,dtype='<i2'))
    rows=sorted([dict(match(audio,c),target=k) for k,c in clips.items()], key=lambda r:-r['normalized_envelope_correlation'])
    print(locale,rows[:1],flush=True)
    results[locale]={'samples_sha256':hashlib.sha256(pcm.read_bytes()).hexdigest(),'levels':rows}
    for name in ['report.json','menu.png','book.png']:
        (out/(locale+'-'+name)).write_bytes((folder/name).read_bytes())
(out/'match.json').write_text(json.dumps(results,indent=2)+'\n')
assert all(record['levels'][0]['target']==locale for locale,record in results.items())
