"""Match actual browser game PCM to the three P3 disc recordings."""
import argparse, hashlib, json, subprocess, sys
from pathlib import Path
import numpy as np
ROOT = Path(__file__).resolve().parents[2]
sys.path[:0] = [str(ROOT / "tools/editions"), str(ROOT / "tools/retail")]
from audit import DISCS, tracks
from compare import envelope, match

parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument("vgmstream", type=Path)
args=parser.parse_args()
out=ROOT / "evidence/parity/integration"
tmp=ROOT / "work/parity/langstage"
profiles={"English":"lensen", "French":"lensfr", "German":"lensde"}
clips={}
for name in profiles:
    bank=DISCS / "p3/GameData/World/Sound" / name / "Bnk_36.bnm"
    sample,=[x for x in tracks(bank) if x["id"]=="00400009"]
    path=tmp/(name+".wav")
    subprocess.run([args.vgmstream,"-s",str(sample["index"]),"-o",path,bank],
                   check=True,stdout=subprocess.DEVNULL)
    clips[name]=dict(sample=sample,sha256=hashlib.sha256(path.read_bytes()).hexdigest())

results={}
for expected,run in profiles.items():
    folder=ROOT / "work/parity" / run
    recorded=json.loads((folder/"voice.json").read_text())
    assert recorded["formats"]==["22050/2/16"]
    pcm=(folder/"voice.pcm").read_bytes()
    assert len(pcm)==recorded["bytes"]
    rows=[json.loads(line) for line in (folder/"run.jsonl").read_text().splitlines()]
    language,=[r["activeLanguage"] for r in rows if "activeLanguage" in r]
    assert language["actual"]==language["requested"]==expected
    observation,=[r for r in rows if r.get("command","").startswith("listen:voice")]
    assert observation["state"]["k"]==25
    assert any(a[2:]==[4,"400009"] for a in observation["audio"])
    recording=envelope(np.frombuffer(pcm,dtype="<i2"))
    found={name:match(recording,tmp/(name+".wav")) for name in clips}
    scores={name:d["normalized_envelope_correlation"] for name,d in found.items()}
    assert scores[expected]>.65 and max(scores,key=scores.get)==expected,(run,scores)
    print(language["locale"],scores)
    results[run]=dict(language=language,step=observation["label"],capture=recorded,
        pcm_sha256=hashlib.sha256(pcm).hexdigest(),matches=found)
(out/"scope-audio.json").write_text(json.dumps(dict(samples=clips,results=results),indent=2)+"\n")
