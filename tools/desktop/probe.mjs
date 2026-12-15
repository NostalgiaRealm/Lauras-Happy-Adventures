import { chromium } from 'playwright';
import { mkdir } from 'node:fs/promises';
const [endpoint = 'http://127.0.0.1:9487', out='work/desktop-probe', locale = 'en-GB'] = process.argv.slice(2);
await mkdir(out, { recursive: true });
const browser = await chromium.connectOverCDP(endpoint);
try {
  const page = browser.contexts()[0].pages()[0];
  page.on('pageerror', e => console.error(e.message));
  page.on('console', msg => console.log(msg.type(), msg.text().slice(0, 250)));
  await page.waitForSelector('#languages button');
  const metrics = await page.evaluate(async () => {
    const index = await (await fetch('assets/editions/en-GB.json')).json();
    const response = await fetch('assets/'+index.chunks[0],{ headers: {Range:'bytes=11-19'} });
    const data = await response.arrayBuffer();
    const key = 'desktop_probe';
    const previous = localStorage.getItem(key);
    localStorage.setItem(key, 'saved');
    return { origin: location.origin, secure: isSecureContext, isolated: crossOriginIsolated,
      previous, languages: [...document.querySelectorAll('#languages button')].map(b=>b.lang),
      range: response.status, info: response.headers.get('Content-Range'), bytes: data.byteLength,
      indexedDB: !!indexedDB };
  });
  console.log(metrics);
  await page.screenshot({path:out+'/chooser.png'});
  if (locale !== '-') {
    await page.locator('#languages button[lang="'+locale+'"]').click();
    await page.waitForTimeout(6000);
    console.log(await page.locator('#status').textContent());
    await page.screenshot({path:out+'/start.png'});
  }
} finally { await browser.close(); }
