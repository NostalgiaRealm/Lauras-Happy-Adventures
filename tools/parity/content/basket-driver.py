"""Generate an isolated copy of the input recorder with a read-only basket check and an opt-in diagnostic actor trigger."""
from pathlib import Path
from maps import ROOT, WORK

target=WORK.parent/'baskethost'/'driver.mjs'
target.parent.mkdir(parents=True,exist_ok=True)
src=(ROOT/'tools/parity/play.mjs').read_text()
src=src.replace("from './","from '../../../tools/parity/").replace("import('./","import('../../../tools/parity/")
anchor="    if(cmd==='fresh')await fresh();"
assert src.count(anchor)==1
extra="""    if(cmd==='basket'){
     const observed=await worker.evaluate(()=>{
      const {m,h}=self.laura;
      const actors=probe.actors();
      const a=actors.iLBJardin?.id;
      if(h.family!=='p3'||!a)throw Error('Use UK Pentium III after entering the garden');
      const w=p=>m.view.getUint32(p,true),mind=w(w(w(a+4)+16)),rules=w(w(w(mind)));
      const base=w(w(rules+36))-0x5a908;
      return {actor:a,mind,rules,base,operand:w(base+0x5a9a0),oldOperand:w(base+0x5a9b8),family:h.family};
     });
     console.log('basket',observed);
     log({basket:observed});
     fs.writeFileSync(dir+'/runtime.json',JSON.stringify(observed));
    }
    else if(cmd==='basketActivate'){
     const {activate}=await import('../../../tools/parity/content/basket-diagnostic.mjs?rev='+Date.now());
     const diagnostic=await activate(worker,dir);
     console.log('diagnostic',diagnostic);
     log({diagnostic});
    }
    else if(cmd==='fresh')await fresh();"""
target.write_text(src.replace(anchor,extra))
