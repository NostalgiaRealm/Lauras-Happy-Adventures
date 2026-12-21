// Bundle each browser entry once. Rebuild in memory in the packaging check so
// a copied, out-of-date worker cannot be shipped under a new version.
import {build} from 'esbuild';
import {createHash} from 'node:crypto';
import {readFile,readdir,mkdir,writeFile} from 'node:fs/promises';
import {resolve} from 'node:path';
import {fileURLToPath} from 'node:url';
const root=fileURLToPath(new URL('../',import.meta.url));
export async function bundles(runtime=resolve(root,'dist')){
  // An old but valid engine index could otherwise load the previous release's
  // binaries. Those remain on the host for players who already started it.
  const editions=(await readdir(resolve(runtime,'assets/editions'))).filter(name=>name.endsWith('.json')).sort();
  const indexes={};
  for(const name of ['game/engines.json',...editions.map(name=>'assets/editions/'+name)]){
    const bytes=await readFile(resolve(runtime,name));
    indexes[name.split('/').pop()]=createHash('sha256').update(bytes).digest('hex');
  }
  const result={};
  for(const name of ['source/web/worker.js','source/web/main.js']){
    const worker=result['source/web/worker.js'];
    const {outputFiles}=await build({
      absWorkingDir:root,entryPoints:[name],outfile:resolve(root,'dist',name),
      format:'esm',target:'es2022',bundle:true,write:false,
      define:worker?{LAURA_WORKER_SIZE:String(worker.length),
        LAURA_WORKER_SHA256:JSON.stringify(createHash('sha256').update(worker).digest('hex'))}:
        {LAURA_INDEX_HASHES:JSON.stringify(indexes)},
      charset:'utf8',minifySyntax:true,minifyWhitespace:true,legalComments:'inline',
    });
    result[name]=outputFiles[0].contents;
  }
  const source=name=>readFile(resolve(root,'source/web',name),'utf8');
  const board=await readFile(resolve(root,'public/media/board.webp'),'base64');
  // One background for the chooser and loading screen, even during a refusal.
  result['source/web/game.css']=Buffer.from(':root{--board:url(data:image/webp;base64,'+board+')}\n'+
    (await source('game.css')).replace("@import url('./touch.css');",await source('touch.css'))
      .replaceAll('url(../../media/board.webp)','var(--board)'));
  return result;
}
if(process.argv[1] && resolve(process.argv[1])===fileURLToPath(import.meta.url)){
  await mkdir(resolve(root,'dist/source/web'),{recursive:true});
  for(const [name,data] of Object.entries(await bundles())){
    await writeFile(resolve(root,'dist',name),data);
    console.log(name);
  }
}
