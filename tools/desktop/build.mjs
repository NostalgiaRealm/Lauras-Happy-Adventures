// Freeze the same runtime for every target. No credentials, uploads or auto-update.
import assert from 'node:assert/strict';
import { spawn } from 'node:child_process';
import { mkdir, open, readFile, rm, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { project,desktop,release,runtimeRoot,manifestPath,manifest,outputRoot } from './verify.mjs';

const args = process.argv.slice(2);
assert.equal(release.version, JSON.parse(await readFile(path.join(project,'package.json'),'utf8')).version);
const platforms = ['win','linux','mac'];
for (const arg of args)
  assert.ok(['--dir','--reuse','--x64','--arm64',...platforms.map(v=>'--'+v)].includes(arg),arg);
const selected = platforms.filter(p=>args.includes('--'+p));
if (!selected.length) selected.push(...platforms);
if (args.includes('--arm64')) assert.deepEqual(selected,['mac']);
const env = { ...process.env, CSC_IDENTITY_AUTO_DISCOVERY:'false',CSC_LINK:'',CSC_KEY_PASSWORD:'',
  WIN_CSC_LINK:'',WIN_CSC_KEY_PASSWORD:'',WINEPREFIX:path.join(project,'work/desktop-builder-wine'),
  WINEDEBUG:'-all',WINEDLLOVERRIDES:'mscoree,mshtml=', ELECTRON_BUILDER_COMPRESSION_LEVEL:'5' };
const run = (binary,argv,cwd=project) => new Promise((resolve,reject) => {
  const child=spawn(binary,argv,{cwd,env,stdio:'inherit'});
  child.on('error',reject);
  child.on('exit',code=>code===0?resolve():reject(new Error(binary+' exited '+code)));
});
for (const [name,version] of Object.entries(release.devDependencies)) {
  const filename=path.join(desktop,'node_modules',name,'package.json');
  assert.equal(JSON.parse(await readFile(filename,'utf8')).version,version,'Run npm ci in desktop/');
}
for (const folder of [env.WINEPREFIX,outputRoot]) await mkdir(folder,{recursive:true});
if (!args.includes('--reuse')) {
  const dist=path.join(project,'dist');
  const web=await manifest(dist);
  await rm(runtimeRoot,{recursive:true,force:true});
  await run('cp',['-R','--reflink=auto',dist,runtimeRoot]);
  assert.deepEqual(await manifest(runtimeRoot), web, 'Website changed during staging');
  await writeFile(manifestPath,JSON.stringify(web,null,2)+'\n');
  await run('python3',['tools/desktop/icons.py',path.join(runtimeRoot,'media/laura.ico')]);
} else {
  assert.deepEqual(await manifest(runtimeRoot),JSON.parse(await readFile(manifestPath,'utf8')));
}
const builder = path.join(desktop,'node_modules/electron-builder/cli.js');
for (const platform of selected) {
  const architectures = platform==='mac' ? ['--x64','--arm64'] : ['--x64'];
  const arches = architectures.some(a=>args.includes(a)) ? architectures.filter(a=>args.includes(a)) : architectures;
  const command = [builder,'--config','electron-builder.json','--'+platform,...arches,'--publish','never'];
  command.push('--dir');
  // The macOS builder rejects apostrophes in absolute output paths. Hand it
  // a shell-safe directory handle to this checkout's build folder on Linux.
  const handle = platform==='mac' ? await open(outputRoot, 'r') : null;
  if (handle) command.push('--config.directories.output=/proc/'+process.pid+'/fd/'+handle.fd);
  try { await run(process.execPath,command,desktop); }
  finally { await handle?.close(); }
}
if (!args.includes('--dir')) {
  assert.deepEqual(await manifest(path.join(project,'dist')),JSON.parse(await readFile(manifestPath,'utf8')),
    'Browser output changed during desktop packaging');
  const checks = ['tools/desktop/archives.py', '--pack'];
  if (selected.length===3 && !args.includes('--x64')) checks.push('--stage');
  else for (const p of selected) {
    if (!args.includes('--arm64')) checks.push('--target',p+'-x64');
    if (p==='mac' && !args.includes('--x64')) checks.push('--target','mac-arm64');
  }
  await run('python3',checks);
}
