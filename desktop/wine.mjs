// Some Wine versions stall in Electron's custom-protocol dispatcher. Serve
// the same restricted response on a fixed loopback origin for these runs.
import { createServer } from 'node:http';
import { Readable } from 'node:stream';
import { pipeline } from 'node:stream/promises';
import { GAME_BASE, GAME_SCHEME } from './protocol.mjs';

export async function listenForWine(handle) {
  const host = '127.0.0.1:39741';
  const base = 'http://' + host;
  const server = createServer(async (req, res) => {
    try {
      if (req.headers.host !== host || (req.headers.origin && req.headers.origin !== base) ||
          req.headers['sec-fetch-site'] === 'cross-site' || !req.url.startsWith('/')) {
        res.writeHead(403).end(); return;
      }
      if (!['GET', 'HEAD'].includes(req.method)) { res.writeHead(405).end(); return; }
      const result = await handle(new Request(GAME_SCHEME + '://game' + req.url, {
        method: req.method, headers: req.headers.range ? { range: req.headers.range } : {}
      }));
      const headers = Object.fromEntries(result.headers);
      if (headers.location) headers.location = base + GAME_BASE;
      res.writeHead(result.status, headers);
      if (result.body) await pipeline(Readable.fromWeb(result.body), res);
      else res.end();
    } catch (error) {
      if (!res.headersSent) res.writeHead(500).end();
      else res.destroy();
    }
  });
  await new Promise((resolve, reject) => {
    server.once('error', reject);
    server.listen(39741, '127.0.0.1', resolve);
  });
  return { url: base + GAME_BASE, stop() { server.close(); server.closeAllConnections(); } };
}
