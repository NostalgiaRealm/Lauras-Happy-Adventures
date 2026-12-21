// Fence each completed blit immediately before the existing flush. After
// parking the guest's frame thread, let the newest presentation overlap CPU
// work. Only an older, unfinished presentation should hold up the next one.
export function createPresentQueue(gl) {
  if (typeof gl?.fenceSync !== 'function' || typeof gl.clientWaitSync !== 'function' ||
      typeof gl.deleteSync !== 'function' || gl.SYNC_GPU_COMMANDS_COMPLETE == null ||
      gl.TIMEOUT_EXPIRED == null) {
    return { submitted() {}, ready(resume) { resume(); } };
  }
  // On slow software renderers repeated 160 ms timeouts can build up
  // seconds of queued work before the next synchronous readPixels.
  // Keep the normal deadline until it is missed. Only the guest frame
  // waits, each poll yields to audio, and even a broken driver times out.
  const normal = 160, limit = 480;
  let previous = null, newest = null, budget = normal;
  function release(sync) {
    if (sync != null) {
      try { gl.deleteSync(sync); } catch { /* The context may have gone away. */ }
    }
  }
  function reset() {
    release(previous);
    release(newest);
    previous = newest = null;
    budget = normal;
  }
  function submitted() {
    let sync;
    try {
      if (!gl.isContextLost?.()) sync = gl.fenceSync(gl.SYNC_GPU_COMMANDS_COMPLETE, 0);
    } catch { /* Fall through to the unpaced path. */ }
    if (sync == null) return reset();
    // DirectDraw may present several times between guest frame waits.
    release(previous);
    previous = newest;
    newest = sync;
  }
  function ready(resume) {
    const sync = previous;
    previous = null;
    if (sync == null) return resume();
    const start = performance.now(), deadline = start + budget;
    function poll() {
      let result;
      try {
        if (!gl.isContextLost?.()) result = gl.clientWaitSync(sync, 0, 0);
      } catch { /* Resume even when a driver rejects the query. */ }
      if (result === gl.TIMEOUT_EXPIRED) {
        const remaining = deadline - performance.now();
        if (remaining > 0) return setTimeout(poll, Math.min(3, remaining));
        budget = Math.min(limit, budget + normal);
      } else if (result == null || result === gl.WAIT_FAILED) {
        reset();
      } else if (budget > normal && performance.now() - start < normal) {
        budget = normal;
      }
      release(sync);
      resume();
    }
    poll();
  }
  return { submitted, ready };
}
