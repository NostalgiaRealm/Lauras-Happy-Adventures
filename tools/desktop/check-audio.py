#!/usr/bin/env python3
"""Measure only the test game's PulseAudio sink. Optionally compare an intro capture to retail speech."""
import argparse
import hashlib
import json
from pathlib import Path
import subprocess
import sys
import numpy as np

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT / 'tools/retail'))
from compare import envelope, match


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('platform', choices=['linux','win'])
    parser.add_argument('stage', choices=['intro','bedroom'])
    parser.add_argument('--seconds', type=int)
    args = parser.parse_args()
    seconds = args.seconds or (85 if args.stage == 'intro' else 12)
    assert 0 < seconds <= 300
    folder = ROOT / 'work/desktop-qa' / args.platform
    assert (folder / 'game').is_dir()
    sample = folder / (args.stage + '.pcm')
    sink = 'laura_qa_' + args.platform
    with sample.open('wb') as out:
        command = ['timeout', str(seconds)+'s', 'parec', '-d', sink+'.monitor', '--format=s16le',
                   '--rate=22050', '--channels=2', '--latency-msec=80', '--raw']
        status = subprocess.run(command,stdout=out)
    assert status.returncode == 124, status.returncode
    raw = np.fromfile(sample,dtype='<i2').astype(np.float64)
    assert raw.size > 2 * 22050 * (seconds-2)
    rms = np.sqrt(np.mean(raw**2))
    peak = np.max(np.abs(raw))
    result = {'sink':sink, 'stage':args.stage, 'pcm':'stereo s16le 22050 Hz',
              'seconds': round(raw.size / 44100, 3), 'sha256':hashlib.sha256(sample.read_bytes()).hexdigest(),
              'peak_dBFS':round(float(20*np.log10(peak/32768)),2),
              'rms_dBFS':round(float(20*np.log10(rms/32768)),2)}
    assert peak > 256 and rms > 32, 'No audible signal'
    if args.stage == 'intro':
        recording = envelope(raw)
        clips = ['efg-English-2.wav','efg-French-2.wav','esus-US-2.wav']
        result['correlation'] = [match(recording,ROOT / 'work/editions-audio' / c) for c in clips]
        best, *controls = [r['normalized_envelope_correlation'] for r in result['correlation']]
        assert best > .6 and best > max(controls) + .1, result
    text = json.dumps(result, indent=2)+'\n'
    (folder / (args.stage+'-audio.json')).write_text(text)
    print(text)


if __name__ == '__main__':
    main()
