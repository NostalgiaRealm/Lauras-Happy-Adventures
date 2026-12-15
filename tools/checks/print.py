"""Look for printing entry points and actual player-facing labels in the original game."""
import json,re,sys
from pathlib import Path
src=Path('original-game-decompiled')
native=src/'native'
apis=re.compile(r'^(?:WINSPOOL|COMDLG32\.DLL,Print|GDI32\.DLL,(?:StartDoc|EndDoc|StartPage|EndPage|AbortDoc|SetAbortProc|Escape,|ExtEscape))',re.I)
commands=re.compile(r'\b(?:print(?:en|er|ers|ing|able)?|afdruk(?:ken)?|drucken|drucker|ausdrucken|imprim(?:er|ir|ante|indo)|impresora|impressora|stampa(?:re|nte)?)\b',re.I)
owners={}
for f in map(json.loads,(native/'native-files.jsonl').open()):
 owners[f['sha256']]=f
report={'games':{},'other_printer_imports':{},'menu_matches':{},'localization_tables':0}
for p in (native/'modules').glob('*/imports.csv'):
 f=owners[p.parent.name]
 calls=[r.split(',')[1] for r in p.read_text().splitlines() if apis.match(r)]
 if f['name'].lower()=='laura.exe':
  report['games'][p.parent.name]=calls
 elif calls:report['other_printer_imports'][p.parent.name]=[f['name'],calls]
for p in (src/'openspace/localization').glob('*.json'):
 report['localization_tables']+=1
 if hits:=set(commands.findall(p.read_text())):report['menu_matches'][p.name]=sorted(hits)
if len(sys.argv)>1:report['manual_matches']=commands.findall(Path(sys.argv[1]).read_text(errors='replace'))
print(json.dumps(report,indent=2))
