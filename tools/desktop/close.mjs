import { chromium } from 'playwright';
const browser = await chromium.connectOverCDP(process.argv[2] || 'http://127.0.0.1:9487');
const client = await browser.newBrowserCDPSession();
await client.send('Browser.close').catch(() => {});
await browser.close();
