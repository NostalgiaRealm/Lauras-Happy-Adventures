// Audit a completed walk without starting a browser.
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {minimumFramesPerSecond} from './frames.mjs';
const read=file=>JSON.parse(fs.readFileSync(file,'utf8'));
const dir=process.argv[2]||'evidence/performance/walk';
const {rows}=read(dir+'/frames.json');
const report=read(dir+'/walk.json');
const cal=read(report.calibration);
assert.equal(report.browser,cal.version.product.split('/')[1]);
assert.deepEqual(report.ratios,cal.ratios);
assert.deepEqual(report.display.viewport,[800,360]);
assert.equal(report.display.dpr,2);
assert.equal(report.display.heightSetting,'0');
// Pre-slider reports record both dimensions but have no slider value.
if('scaleSetting' in report.display)assert.equal(+report.display.scaleSetting,1);
assert.deepEqual([report.renderer.dimensions.width,report.renderer.dimensions.height],[1600,720]);
assert.equal(report.renderer.dimensions.samples,0);
assert.equal(report.display.samplesSetting,'0');
assert.deepEqual(report.renderer.backing,[1600,720]);
assert.equal(report.rate,8);
assert.equal(report.controller.rate,cal.controllerRate);
assert.equal(report.controller.runUs,cal.runMicroseconds);
assert.equal(report.controller.exitCode,0);
assert(report.controller.detached);
const {elapsed_ms,cpu_ms,failed}=report.controller.logs.at(-1);
assert(!failed);
assert(elapsed_ms/cpu_ms>=cal.controllerRate*.99);
for(const [kind,value] of Object.entries(cal.ratios)){
  if(kind.startsWith('timer'))assert(value>=.97&&value<=1.08);
  else assert(value>=7.6&&(value<=8.4||cal.controllerRate>=8));
}
const n=rows.length-1,span=rows[n][0]-rows[0][0];
assert.equal(n,report.stats.intervals);
assert.equal(span,report.stats.durationMs);
assert.equal(1000*n/span,report.stats.fps);
const counts=minimumFramesPerSecond(rows);
assert.deepEqual(counts,report.stats.oneSecond);
assert(counts.minimum>=30&&report.stats.fps>=30);
let total=0,lastPositionChange=rows[0][0],maxStillMs=0;
for(const [i,row] of rows.entries()){
  assert.deepEqual(row.slice(4,9),['3rdfloor',9,1600,720,0]);
  if(!i)continue;
  const prev=rows[i-1];
  assert(row[0]>prev[0]);
  assert(row[9]>prev[9]&&row[10]>prev[10]);
  const movement=Math.hypot(...[1,2,3].map(k=>row[k]-prev[k]));
  total+=movement;
  maxStillMs=Math.max(maxStillMs,row[0]-lastPositionChange);
  if(movement>.0001)lastPositionChange=row[0];
}
const audioBytes=report.final.audio-report.initial.audio;
const audioWallFraction=audioBytes/88200/(span/1000);
const checks={
  frames:rows.length,seconds:span/1000,meanFPS:report.stats.fps,...counts,
  draws:rows[n][9]-rows[0][9],vertices:rows[n][10]-rows[0][10],
  distance:total,maxStillMs,audioBytes,audioWallFraction,
  cues:report.final.cues-report.initial.cues,workerBudgetRatio:elapsed_ms/cpu_ms
};
console.log(JSON.stringify(checks,null,2));
assert(audioWallFraction>=.95&&audioWallFraction<=1.05);
assert.equal(checks.cues,0);
assert.equal(total,report.stats.distance);
assert(total>1&&maxStillMs<1000);
assert(report.pass);
