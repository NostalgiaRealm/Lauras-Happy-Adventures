// Fence each completed blit immediately before the existing flush. After
// parking the guest's frame thread, let the newest presentation overlap CPU
// work. Only an older, unfinished presentation should hold up the next one.
export function createPresentQueue(gl) {
  if (typeof gl?.fenceSync !== 'function' || typeof gl.clientWaitSync !== 'function' ||
      typeof gl.deleteSync !== 'function' || gl.SYNC_GPU_COMMANDS_COMPLETE == null ||
      gl.TIMEOUT_EXPIRED == null) {
    return { submitted() {}, ready(resume) { resume(); } };
  }
  let previous = null, newest = null;
  function release(sync) {
    if (sync != null) {
      try { gl.deleteSync(sync); } catch { /* The context may have gone away. */ }
    }
  }
  function reset() {
    release(previous);
    release(newest);
    previous = newest = null;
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
    const deadline = performance.now() + 160;
    function poll() {
      let result;
      try {
        if (!gl.isContextLost?.()) result = gl.clientWaitSync(sync, 0, 0);
      } catch { /* Resume even when a driver rejects the query. */ }
      if (result === gl.TIMEOUT_EXPIRED) {
        const remaining = deadline - performance.now();
        if (remaining > 0) return setTimeout(poll, Math.min(3, remaining));
      } else if (result == null || result === gl.WAIT_FAILED) {
        reset();
      }
      release(sync);
      resume();
    }
    poll();
  }
  return { submitted, ready };
}
