"""Audit contiguous digital silence in the private 22,050 Hz stereo monitors."""
from pathlib import Path
import hashlib
import wave

RATE = 22050
MIN_FRAMES = 220


def analyze(raw, row, reference_dir):
    import numpy as np
    # Superclass checks SHA-256 against the bytes read at recording time.
    samples = np.fromfile(raw, dtype='<i2').reshape(-1, 2)
    if round(len(samples)/RATE, 3) != row['seconds']:
        raise ValueError(f'Sample count changed in {raw.name}')

    def rms(data):
        if not len(data) or not np.any(data):
            return None
        return round(float(20*np.log10(np.sqrt(np.mean(data.astype(float)**2))/32768)), 2)

    if rms(samples) != row['rms_dBFS']:
        raise ValueError(f'PCM volume changed in {raw.name}')
    # Scan every frame, including runs straddling a fixed 220-frame window.
    zero = np.all(samples == 0, axis=1)
    edges = np.diff(np.r_[False, zero, False].astype(np.int8))
    runs = []
    result = dict(rateHz=RATE, frames=len(samples), minFrames=MIN_FRAMES, runs=runs)
    if row.get('matched'):
        reference = max(row['correlation'], key=lambda x:x['normalized_envelope_correlation'])
        offset = round(reference['onset_s']*RATE)
        path = reference_dir / Path(reference['clip']).name
        with wave.open(str(path), 'rb') as clip:
            if clip.getsampwidth() != 2 or clip.getframerate() != RATE*2 or clip.getnchannels() != 2:
                raise ValueError('Expected retail 44.1 kHz stereo s16le reference')
            pcm = clip.readframes(clip.getnframes())
            spoken = np.frombuffer(pcm, '<i2').reshape(-1, 2)
        result['clip'] = dict(name=path.name, onsetFrame=offset, framesAt44100=len(spoken),
                              pcmSha256=hashlib.sha256(pcm).hexdigest())
    for start, end in zip(np.flatnonzero(edges == 1), np.flatnonzero(edges == -1)):
        start, end = int(start), int(end)
        if end - start < MIN_FRAMES:
            continue
        run = dict(startFrame=start, frames=end-start, startSec=round(start/RATE, 5),
                   durationMs=round((end-start)*1000/RATE, 3),
                   before20msDBFS=rms(samples[max(0,start-441):start]),
                   after20msDBFS=rms(samples[end:end+441]))
        if 'clip' in result:
            lo, hi = max(0, 2*(start-offset)), min(len(spoken), 2*(end-offset))
            if hi > lo:
                # The voice onset is a whole-phrase envelope estimate. This
                # comparison is approximate, not a phase-aligned subtraction.
                run['withinVoice'] = dict(startFrameAt44100=lo, frames=hi-lo,
                                          referenceDBFS=rms(spoken[lo:hi]))
        runs.append(run)
    return result

def compare_horse(raw, profile, root, decoder):
    """Match the two candidate P3 clips, using all frames of each."""
    import gzip
    import io
    import json
    import os
    import subprocess
    import sys
    import numpy as np
    sys.path.insert(0,str(root/'tools/retail'))
    from compare import envelope
    with gzip.open(root/'evidence/parity/branch-audio/samples.json.gz') as f:
        samples = json.load(f)[profile]['samples']
    recording = envelope(np.fromfile(raw,dtype='<i2'))
    env = os.environ.copy()
    for key in ('HOME','TMPDIR','XDG_CONFIG_HOME','XDG_CACHE_HOME','XDG_DATA_HOME'):
        env[key] = str(raw.parent/'run')
    result = {}
    for rid in ('00400069','0040006a'):
        source = samples[rid]
        bank = root/'working-media/discs/p3'/source['bank']
        data = subprocess.check_output([decoder,'-i','-s',str(source['subsong']),'-p',bank], env=env)
        with wave.open(io.BytesIO(data),'rb') as clip:
            if (clip.getframerate(),clip.getsampwidth(),clip.getnchannels()) != (44100,2,2):
                raise ValueError(f'Unexpected format for {rid}')
            pcm = clip.readframes(clip.getnframes())
        if hashlib.sha256(pcm).hexdigest() != source['pcmSha256']:
            raise ValueError(f'Source clip changed for {rid}')
        sample = envelope(np.frombuffer(pcm,'<i2').reshape(-1,2)[::2].flatten())
        if len(sample) > len(recording):
            continue
        energy = np.cumsum(np.r_[0, recording**2])
        norm = np.sqrt(np.sum(sample**2)*(energy[sample.size:]-energy[:-sample.size]))
        scores = np.correlate(recording,sample,mode='valid')/np.maximum(norm,1)
        result[rid] = dict(pcmSha256=source['pcmSha256'], source=source['source'],
                           onset_s=round(int(np.argmax(scores))*110/RATE,3),
                           normalized_envelope_correlation=round(float(np.max(scores)),4))
    return result


def compare_gaps(base, row, reference):
    """Align audio immediately flanking each silence in another replay.

    A pair of strong matches touching in a second recording indicates an
    inserted pause. Report both matches, even if too weak for interpretation.
    """
    import numpy as np
    if not (row.get('matched') and reference.get('matched')):
        return
    if row['pcmAudit']['clip']['pcmSha256'] != reference['pcmAudit']['clip']['pcmSha256']:
        raise ValueError('Different opening voice references')
    source, replay = (np.fromfile(base/(r['stage']+'.pcm'), dtype='<i2').reshape(-1,2).mean(axis=1)
                      for r in (row, reference))
    width = RATE // 4
    radius = RATE * 2

    def align(signal, frame):
        start = max(0, frame-radius)
        window = replay[start:frame+radius]
        if len(window) < width:
            return None
        size = 1 << (len(window)+width-1).bit_length()
        energy = np.cumsum(np.r_[0, window**2])
        norm = np.sqrt(np.sum(signal**2)*(energy[width:]-energy[:-width]))
        freq = np.fft.rfft(window, n=size)*np.fft.rfft(signal, n=size).conjugate()
        cc = np.fft.irfft(freq, n=size)[:len(norm)]/np.maximum(norm, 1)
        offset = int(np.argmax(cc))
        return dict(startFrame=start+offset, correlation=round(float(cc[offset]), 5))

    row['pcmAudit']['comparison'] = dict(stage=reference['stage'], sha256=reference['sha256'],
                                         flankFrames=width, searchRadiusFrames=radius)
    for run in row['pcmAudit']['runs']:
        a = run['startFrame']
        b = a + run['frames']
        if a < RATE*10 or b+width > len(source):
            continue
        left = align(source[a-width:a], a)
        right = align(source[b:b+width], b)
        if left and right:
            run['flanks'] = dict(before=left, after=right,
                                 replayGapFrames=right['startFrame']-(left['startFrame']+width))
