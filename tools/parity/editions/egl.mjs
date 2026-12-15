// The isolated Xvfb GLX display exposes llvmpipe. Route only the test
// browser's headless graphics calls through EGL on this machine.
import {chromium} from 'playwright';
const launch=chromium.launch.bind(chromium);
chromium.launch=options=>launch({...options,args:[...options.args.filter(s=>!s.startsWith('--use-angle=')),
  '--use-angle='+(process.env.TEST_ANGLE||'gl-egl'),'--ignore-gpu-blocklist']});
