"""Pair controls, object state and sound requests in independent fresh UK slots."""
from pathlib import Path
import json

work = Path("work/parity")
dest = Path("evidence/parity")
retail = work / "retail/tap-uk"
web = work / "kitchentap"

def read_rows(p):
    with p.open() as f:
        for line in f:
            yield json.loads(line)

stock = json.loads((dest / "retail/tap-uk.json").read_text())
assert stock["exitCodes"] == [0] and stock["media"]["locale"] == "en-GB"
shots = {r["command"][5:]:r for r in read_rows(retail / "actors.jsonl")
         if r["command"].startswith("shot:")}
port = {}
rules, values = {}, {}
rows = list(read_rows(web / "run.jsonl"))
assert rows[0]["locale"] == "en-GB" and not rows[0]["checkpoint"]
for row in rows:
    if "label" not in row:
        continue
    for actor, delta in row["delta"].items():
        rules[actor] = delta["r"]
        values.setdefault(actor, {}).update(delta["diff"])
    if row["command"].startswith("shot:"):
        port[row["command"][5:]] = (row, rules.copy(), {a:v.copy() for a,v in values.items()})

matches = []
def pair(label, actor, expected, variable=None, alternate=None):
    original = shots[label]
    key = alternate or label
    brow, rule, value = port[key]
    assert original["state"]["s"] == brow["state"]["s"] == "1etage"
    assert original["state"]["k"] == brow["state"]["k"] == 9
    ref = original["actors"][actor]
    native = ref["r"] if variable is None else ref["v"][variable]
    wasm = rule[actor] if variable is None else value[actor][str(variable)]
    assert native == wasm == expected, (label, native, wasm, expected)
    files = [f"retail/tap-uk/{label}.webp", f"kitchentap/{key}.jpg"]
    assert all((dest / p).is_file() for p in files)
    matches.append(dict(original=label, browserStep=brow["label"], actor=actor,
                        field="rule" if variable is None else f"d[{variable}]",
                        originalValue=native, browserValue=wasm, images=files,
                        positions=[original["state"]["p"],brow["state"]["p"]]))

for stage, flag in zip(("before","on","set","fast","again","held","near","stop","end"),
                       (0,1,1,1,1,1,1,0,0),strict=True):
    label = "tap-" + stage
    pair(label,"iGoutte",flag,0, "tap2-"+stage if "tap2-"+stage in port else label)
for label, web_label, v in (("drawer-in","cab-near",3),("cabinet-open","cab-ready",1),
                             ("living-door","living-door",3)):
    pair(label,"iCabinet",v,alternate=web_label)
for side, name, opened in (("right","IVITRED",2),("left","iLeftGlassDoor",0)):
    pair("glass-"+side,name,3)
    pair("glass-"+side+"-open",name,opened)
# The moving-away samples differ in position and the right door has
# already finished closing in one of them. Preserve that boundary as well.
leaving = shots["glass-leave"]
sample, closing, _ = port["glass-leave"]
boundary = dict(original=[leaving["state"]["p"],leaving["actors"]["IVITRED"]["r"]],
                browser=[sample["state"]["p"],closing["IVITRED"]],
                actor="IVITRED", browserStep=sample["label"], originalShot="glass-leave",
                firstBrowserClosed=next(r["label"] for r in rows if r.get("label","")>=sample["label"]
                                        and r["delta"].get("IVITRED",{}).get("r")==3))
pair("glass-left","IVITRED",3)
pair("glass-back","iLeftGlassDoor",3)
pair("glass-empty","iLeftGlassDoor",0)
for label,actor,v in (("bone-retry","iOs",0),("bone-ready","iOs",1),
                      ("glass-left-open","iPeanut",0),("nut-ready","iPeanut",1),
                      ("glass-no-nut","iPeanut",1)):
    pair(label,actor,v,0)
sounds = []
# Wine polls repeatedly list a handle while the sound is playing.
# Count the first occurrence of each effect, as the browser does.
onsets = {}
for r in read_rows(retail / "state.jsonl"):
    for handle,ch,res in r.get("sounds",[]):
        if ch==1 and res=="0021000a":
            onsets.setdefault(handle,r["ms"])
for start, stop, n in (("tap-before","tap-set",1),("tap-set","tap-near",0),
                       ("tap-near","tap-end",1)):
    a,b = shots[start]["ms"],shots[stop]["ms"]
    handles = {h for h,t in onsets.items() if a < t <= b}
    def step(tag):
        return port[tag.replace("tap-","tap2-") if tag.replace("tap-","tap2-") in port else tag][0]["label"]
    lo, hi = step(start),step(stop)
    queued = [h for row in rows if lo < row.get("label","") <= hi
              for t,h,ch,res in row["audio"] if ch==1 and res=="21000a"]
    assert len(queued)==len(handles)==n
    sounds.append(dict(start=start, stop=stop, resource="0021000a", browserSteps=[lo,hi],
                       originalHandles=sorted(handles),browserHandles=queued))
for k,mode in (("bag-second",31),("nut-slot",31),("bag-third",31),("end-bag",9),("close-menu",15)):
    assert port[k][0]["state"]["k"]==mode
    assert next(r["k"] for r in stock["observations"] if r["input"]=="shot:"+k)==mode
out = dict(scope="Fresh UK players. Selected actor rule or variable at the named observations. Sound requests do not measure audible output.",
           browser=rows[0], media=stock["media"], matches=matches, closingSample=boundary, tapEffects=sounds)
(dest / "integration/kitchen.json").write_text(json.dumps(out,indent=2)+"\n")
print(len(matches),"matching states and",len(sounds),"sound intervals")
