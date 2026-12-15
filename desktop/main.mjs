import { app, BrowserWindow, Menu, dialog, protocol, session } from 'electron';
import { mkdirSync } from 'node:fs';
import path from 'node:path';
import { createGameProtocolHandler, GAME_SCHEME, START } from './protocol.mjs';
import { listenForWine } from './wine.mjs';

const title = "Laura's Happy Adventures";
const wine = process.platform === 'win32' && !!(process.env.WINELOADER && process.env.WINECONFIGDIR);
// Prefer hardware, but let this offline app fall back to bundled SwiftShader
// when a driver cannot provide WebGL 2. External pages are blocked below.
app.commandLine.appendSwitch('enable-unsafe-swiftshader');
if (wine) {
  app.commandLine.appendSwitch('enable-features', 'NetworkServiceInProcess2');
  app.commandLine.appendSwitch('disable-direct-composition');
  app.commandLine.appendSwitch('use-angle', 'swiftshader');
}
const profile = process.env.LAURA_USER_DATA || path.join(app.getPath('appData'), title);
if (!path.isAbsolute(profile)) throw Error('LAURA_USER_DATA must be an absolute path');
mkdirSync(profile, { recursive: true });
app.setName(title);
app.setPath('userData', profile);
app.setPath('sessionData', profile);
app.setAppUserModelId('com.nostalgiarealm.playmobil.laura');
protocol.registerSchemesAsPrivileged([{ scheme: GAME_SCHEME, privileges: {
  standard: true, secure: true, supportFetchAPI: true, stream: true, corsEnabled: true
} }]);

let win, server, start;
function openGame() {
  const w = win = new BrowserWindow({
    title, width: 1152, height: 768, minWidth: 360, minHeight: 320,
    show: false, backgroundColor: '#17121b', autoHideMenuBar: true,
    icon: path.join(app.getAppPath(), 'icons/icon.png'),
    webPreferences: {
      contextIsolation: true, sandbox: true, nodeIntegration: false,
      nodeIntegrationInWorker: false, webviewTag: false, spellcheck: false,
      webSecurity: true, autoplayPolicy: 'no-user-gesture-required'
    }
  });
  w.webContents.setWindowOpenHandler(() => ({ action: 'deny' }));
  for (const event of ['will-navigate', 'will-redirect', 'will-attach-webview'])
    w.webContents.on(event, e => e.preventDefault());
  w.once('ready-to-show', () => w.show());
  w.once('closed', () => { if (win === w) win = null; });
  let closing = false, flushed = false;
  w.on('close', event => {
    if (flushed || w.webContents.isDestroyed() || w.webContents.isCrashed()) return;
    event.preventDefault();
    if (closing) return;
    closing = true;
    // Leave through the same save/flush path as the language selector.
    const save = w.webContents.executeJavaScript(`(async () => {
      const home = document.getElementById('home');
      if (!home || home.hidden) return;
      home.click();
      while (!home.hidden) await new Promise(resolve => setTimeout(resolve, 30));
    })()`);
    const limit = new Promise(resolve => setTimeout(resolve, 4000));
    Promise.race([save, limit]).catch(console.warn).finally(() => {
      flushed = true;
      if (!w.isDestroyed()) w.close();
    });
  });
  w.loadURL(start).catch(error => {
    if (w.isDestroyed()) return;
    dialog.showErrorBox(title, error.message);
    w.destroy();
  });
}

if (!app.requestSingleInstanceLock()) app.quit();
else {
  app.on('second-instance', () => {
    if (win?.isMinimized()) win.restore();
    win?.show(); win?.focus();
  });
  app.on('window-all-closed', () => app.quit());
  app.once('will-quit', () => server?.stop());
  app.whenReady().then(async () => {
    const root = app.isPackaged ? path.join(process.resourcesPath, 'game', 'playmobil_laura') :
      path.resolve(app.getAppPath(), '..', 'dist');
    const handler = await createGameProtocolHandler({ root });
    if (wine) server = await listenForWine(handler);
    else protocol.handle(GAME_SCHEME, handler);
    start = server?.url || START;
    const s = session.defaultSession;
    s.setPermissionRequestHandler((contents, name, done) => done(
      contents === win?.webContents && ['fullscreen', 'pointerLock'].includes(name)));
    s.setPermissionCheckHandler((contents, name) =>
      contents === win?.webContents && ['fullscreen', 'pointerLock'].includes(name));
    s.webRequest.onBeforeRequest({ urls: ['http://*/*', 'https://*/*', 'ws://*/*', 'wss://*/*', 'file://*/*'] },
      ({ url }, respond) => respond({ cancel: !wine || !url.startsWith(start) }));
    s.on('will-download', event => event.preventDefault());
    Menu.setApplicationMenu(process.platform === 'darwin'
      ? Menu.buildFromTemplate([{ role: 'appMenu' }, { role: 'windowMenu' }]) : null);
    openGame();
  }).catch(error => {
    dialog.showErrorBox(title, error.message);
    app.quit();
  });
}
