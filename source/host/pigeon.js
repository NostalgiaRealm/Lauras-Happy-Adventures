// The European Portuguese CD contains the British English recording for
// Grandpa's second pigeon hint. Only the two installed C: files receive
// this read overlay. Offset ranges on D: and the packed originals stay intact.
export function portugueseHint(vfs) {
  const {pigeon, family, language} = vfs.index;
  if (!pigeon || vfs.locale !== 'pt-PT' || family !== 'nlit' || language !== 'Greek') return;
  const inline = Uint8Array.from(atob(pigeon.inline), c => c.charCodeAt(0));
  for (const {path, originalSize, size, parts} of pigeon.files) {
    const file = vfs.stat(path);
    if (!file || file.data || file.size !== originalSize || !file.name.startsWith('C:')) continue;
    file.size = size;
    file.readOverlay = (position, count) => {
      const out = new Uint8Array(count);
      for (const [at, n, source, start] of parts) {
        const first = Math.max(position, at), end = Math.min(position + count, at + n);
        if (first >= end) continue;
        const dest = out.subarray(first - position, end - position);
        const offset = start + first - at;
        if (source === 'original') vfs.copyRange(offset, dest);
        else {
          const bytes = source === 'voice' ? vfs.block(pigeon.block) : inline;
          dest.set(bytes.subarray(offset, offset + dest.length));
        }
      }
      return out;
    };
  }
}
