// The tour uses launchPersistentContext instead of the short-form launch.
import {chromium} from 'playwright';
const launch=chromium.launchPersistentContext.bind(chromium);
chromium.launchPersistentContext=(dir,options)=>launch(dir,{...options,args:[
 ...options.args.filter(s=>!s.startsWith('--use-angle=')),
 '--use-angle=gl-egl','--ignore-gpu-blocklist']});
