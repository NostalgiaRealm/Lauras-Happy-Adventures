import { writeFile } from 'node:fs/promises';
import path from 'node:path';
import { verifyDesktopPackage,outputRoot } from './verify.mjs';
import { signMacBundle } from './sign-macos.mjs';

export default async function afterPack(context) {
  const platform=context.electronPlatformName;
  const arch=['ia32','x64','armv7l','arm64','universal'][context.arch];
  const bundle = platform === 'darwin'
    ? path.join(context.appOutDir,context.packager.appInfo.productFilename+'.app') : null;
  const resources = bundle ? path.join(bundle,'Contents/Resources') : path.join(context.appOutDir,'resources');
  const log = path.join(outputRoot,'codesign-'+platform+'-'+arch+'.log');
  const signing = bundle ? await signMacBundle(bundle, log) : null;
  const result = await verifyDesktopPackage(resources);
  await writeFile(path.join(outputRoot,'integrity-'+platform+'-'+arch+'.json'),
    JSON.stringify({...result,platform,arch,signing},null,2)+'\n');
  console.log('Verified %s/%s and %d frozen game files',platform,arch,result.runtime.files);
}
