"""List only retail game paths and BVR module loads. Exclude host filenames and user data."""
import json
from pathlib import Path
import re
import sys

loads, opens = [], {}
for line in Path(sys.argv[1]).read_text(errors="replace").splitlines():
    loaded = re.search(r'Loaded L".*?([a-z0-9]+bvr\.dll)" at ([0-9a-f]+): native', line, re.I)
    if loaded:
        loads.append({"name": loaded[1], "base": loaded[2]})
    item = re.search(r'CreateFileW L"([^"]+)" ', line)
    if not item:
        continue
    name = item[1].replace("\\\\", "/")
    if re.match(r"^(D:/)?GameData/(World/(Levels|Sound)/|[^/]+\.cnt$)", name, re.I) and not re.search(
            r'\.\.|SaveGame|\.sav$|\.ubi$|[\x00-\x1f]', name, re.I):
        opens[name] = opens.get(name, 0) + 1
print(json.dumps({"loaded": loads, "open_attempts": opens}, indent=2))
