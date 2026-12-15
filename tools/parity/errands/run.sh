#!/usr/bin/env bash
# Run only from a new scratch directory with the isolated display and server.
set -euo pipefail
source tools/parity/editions/local.sh
export LOCALE=${1:?profile} TAG=${2:?short directory name} CHECKPOINT=${3:?earned checkpoint}
[[ "$LOCALE" =~ ^[a-zA-Z0-9-]+$ && "$TAG" =~ ^[a-z0-9-]+$ ]]
test -e "dist/assets/editions/$LOCALE.json"
export OUT=work/parity/"$TAG" LAURA_URL=http://127.0.0.1:18975/playmobil_laura/ LP_NUM_THREADS=2
mkdir -p "$OUT"
test ! -e "$OUT/run.jsonl"
sha256sum "$CHECKPOINT" > "$OUT/start.sha256"
sha256sum work/parity/errands/dist/source/host/{runtime,actors,errands}.js > "$OUT/build.sha256"
python3 - "$OUT/play.mjs" <<'PY'
from pathlib import Path
import sys
s=Path('tools/parity/play.mjs').read_text()
s=s.replace("from './language.mjs';","from '../../../tools/parity/language.mjs';\nimport {observer} from '../../../tools/parity/errands/observe.mjs';\nimport {stress} from '../../../tools/parity/errands/stress.mjs';")
s=s.replace("const actors=()=>","const actors=(only)=>").replace("all[name]={id:o", "if(only&&!only.includes(name))continue;all[name]={id:o")
s=s.replace('await worker.evaluate(install,names);','await worker.evaluate(install,names);await worker.evaluate(observer);')
s=s.replace("import('./actions.mjs","import('../../../tools/parity/actions.mjs")
s=s.replace("if(cmd==='fresh')await fresh();","""if(cmd==='dump'){
      const rows=await worker.evaluate(()=>self.errands.splice(0));
      fs.appendFileSync(dir+'/frames.jsonl',rows.map(r=>JSON.stringify(r)+'\\n').join(''));
    }
    else if(cmd.startsWith('stress:')){
      const result=await worker.evaluate(stress,cmd.slice(7));
      fs.appendFileSync(dir+'/stress.jsonl',JSON.stringify(result)+'\\n');
    }
    else if(cmd.startsWith('inspect:')){
      const [_,name,...path]=cmd.split(':');
      const data=await worker.evaluate(([n,p])=>self.errandInspect(n,p),[name,path.map(Number)]);
      fs.appendFileSync(dir+'/inspect.jsonl',JSON.stringify({name,path,data})+'\\n');
    }
    else if(cmd==='fresh')await fresh();""")
Path(sys.argv[1]).write_text(s)
PY
mkfifo "$OUT/commands"
exec 3<>"$OUT/commands"
echo 'Enter wait:1550 skip:2200 ArrowDown:125:850 Enter wait:7100 settle:11800 shot:restored' >&3
while IFS= read -r line <&3; do
  printf '%s\n' "$line"
  if [[ "$line" == exit ]];then break;fi
done | node --import ./tools/parity/editions/egl.mjs "$OUT/play.mjs" >"$OUT/test.log" 2>&1
