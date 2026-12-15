// The translated mixer normally has about 240 ms of waveOut samples in
// flight. Keep a small output lead on responsive systems. If a slow frame
// drains the device, reserve a little more time for subsequent callbacks.
export function createPlaybackClock() {
  let head=0, reserve=0.022;
  return {
    clear() { head=0; },
    reset() { head=0; reserve=0.022; },
    schedule(now,duration) {
      const gap=now-head;
      if(head>0 && gap>0.005 && gap<0.65)
        reserve=Math.min(0.31,reserve+Math.max(0.04,gap+0.025));
      if(!head || gap>0 || head>now+0.85)head=now+reserve;
      const start=head;
      head+=duration;
      return start;
    }
  };
}
