import assert from 'node:assert/strict';
import { spawn } from 'node:child_process';
import { appendFile, open, readdir } from 'node:fs/promises';
import path from 'node:path';
import { project, hash } from './verify.mjs';

const toolSha256 = 'dab9a7465f96aba3c81e793775510f745b91a46b6418e89f7317b5d8fc7bcea2';
const machoMagic = new Set(['feedface', 'cefaedfe', 'feedfacf', 'cffaedfe', 'cafebabe', 'bebafeca', 'cafebabf', 'bfbafeca']);

async function run(program, args, log) {
  const child = spawn(program, args, { cwd: project, stdio: ['ignore', 'pipe', 'pipe'] });
  let stdout = '', stderr = '';
  child.stdout.on('data', chunk => { stdout += chunk; });
  child.stderr.on('data', chunk => { stderr += chunk; });
  const code = await new Promise((resolve, reject) => { child.on('error', reject); child.on('exit', resolve); });
  if (log) await appendFile(log, `${JSON.stringify([program, ...args])}\n${stdout}${stderr}\n`);
  assert.equal(code, 0, `${path.basename(program)} failed (${code}): ${stderr.slice(-3000)}`);
  return stdout;
}

async function inventory(root, prefix = '') {
  const result = { apps: [], machos: [] };
  for (const entry of await readdir(path.join(root, prefix), { withFileTypes: true })) {
    const relative = prefix ? `${prefix}/${entry.name}` : entry.name;
    if (entry.isDirectory()) {
      if (entry.name.endsWith('.app')) result.apps.push(relative);
      const child = await inventory(root, relative);
      result.apps.push(...child.apps); result.machos.push(...child.machos);
    } else if (entry.isFile()) {
      const file = await open(path.join(root, relative), 'r');
      const magic = Buffer.alloc(4);
      try { await file.read(magic, 0, 4, 0); } finally { await file.close(); }
      if (machoMagic.has(magic.toString('hex'))) result.machos.push(relative);
    }
  }
  result.apps.sort();
  result.machos.sort();
  return result;
}

export async function signMacBundle(bundle, log) {
  const tool = (await run('python3', ['tools/desktop/fetch-codesign.py'], log)).trim();
  assert.equal(await hash(tool), toolSha256);
  const before = await inventory(bundle);
  assert.ok(before.machos.length > 0, 'No macOS executables found');
  const entitlements = path.join(project, 'tools/desktop/entitlements.mac.plist');
  const args = ['--config-file', '/dev/null', 'sign', '--timestamp-url', 'none',
    '--code-signature-flags', 'runtime', '--entitlements-xml-file', entitlements];
  // rcodesign does not inherit entitlements/flags into nested helper bundles.
  for (const nested of before.apps) {
    args.push('--code-signature-flags', `${nested}:runtime`, '--entitlements-xml-file', `${nested}:${entitlements}`);
  }
  args.push(bundle);
  await run(tool, args, log);
  const after = await inventory(bundle);
  assert.deepEqual(after, before, 'Signing changed the executable inventory');
  const binaries = [];
  const signatureIntegrity = JSON.parse(await run('python3', ['tools/desktop/verify-macos-signatures.py', bundle], log));
  for (const relative of after.machos) {
    const filename = path.join(bundle, relative);
    const signature = await run(tool, ['--config-file', '/dev/null', 'print-signature-info', filename], log);
    binaries.push({ path: relative, sha256: await hash(filename), signature });
  }
  const resources = JSON.parse(await run('python3', ['tools/desktop/verify-mac-resources.py', bundle], log));
  return {
    status: 'passed', kind: 'ad-hoc', signer: 'rcodesign 0.29.0', signerSha256: toolSha256,
    developerId: false, notarized: false, macOsRuntimeTested: false,
    verification: 'Independent Mach-O CodeDirectory page/special-slot hashes and nested code links, plus sealed resource hash checks on Linux; not Apple Gatekeeper validation',
    rcodesignVerifyLimitation: 'rcodesign 0.29.0 verify misparses an empty ad-hoc CMS as an error; independent signature checks are the acceptance gate.',
    entitlementsSha256: await hash(entitlements), helperBundles: after.apps, resources, signatureIntegrity, binaries,
  };
}
