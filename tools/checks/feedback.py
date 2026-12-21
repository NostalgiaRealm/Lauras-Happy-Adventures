"""Look for force-feedback controls and effects in the preserved PC revisions."""
import json, re, sys
from pathlib import Path

root = Path("original-game-decompiled")
names = {f["sha256"]: f for f in map(json.loads,(root/"native/native-files.jsonl").open())}
effect = re.compile(r"force[ _-]?feedback|\brumble\b|\bvibra(?:t(?:e|ion|ions|ie)|ción|zione|ção)\b|\btrilfunctie\b|\berschütterung\b|XInputSetState|DIEFFECT|DIPROP_FFGAIN|CreateEffect|SetForceFeedback", re.I)
hits = {}
def inspect(file, text):
    matches = sorted(set(effect.findall(text)))
    if matches:
        hits[str(file)] = matches
games = {}
for path in sorted((root/"native/modules").glob("*/imports.csv")):
    row = names[path.parent.name]
    if row["name"].lower() != "laura.exe":
        continue
    text = path.read_text()
    inspect(path, text)
    games[path.parent.name] = [s for s in text.splitlines() if re.search(r'dinput|xinput|joyset|joyget',s,re.I)]
    for file in path.parent.glob('*strings*'):
        if file.is_file():
            inspect(file, file.read_text(errors='replace'))
files = list((root/"openspace/localization").glob("*.json"))
for file in files:
    inspect(file,file.read_text())
if len(sys.argv)>1:
    inspect("English manual",Path(sys.argv[1]).read_text(errors='replace'))
assert len(games)==7 and len(files)==156
print(json.dumps(dict(programs=games,tables=len(files),manual=len(sys.argv)>1,possible_effects=hits),indent=2))
