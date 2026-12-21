// WAVMWBVR queues roughly 240 ms of waveOut samples. The worker catches up
// as much as 300 ms of overdue audio in one burst. Do not add a second,
// cumulative delay to every new burst when the device has already drained.
export function createPlaybackClock(discardPending) {
  let head=0;
  function clear(){head=0;}
  return {
    clear, reset:clear,
    schedule(now,duration) {
      // A stalled output clock can leave much more than a full catch-up
      // burst in flight. Cancel the stale stream before starting its
      // replacement, otherwise they will play on top of each other.
      if(head>now+0.85){
        discardPending();
        clear();
      }
      if(!head)head=now+0.022;
      else if(head<now)head=now+0.006;
      const start=head;
      head+=duration;
      return start;
    }
  };
}
