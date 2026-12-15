#!/usr/bin/env python3
"""Locate short retail speech windows in a live 22.05 kHz s16le stereo capture."""

import argparse
import json
import wave
from pathlib import Path

import numpy as np


def locate(audio, reference, offset_seconds, window_seconds):
    # The translated mixer halves the original 44.1 kHz PCM sample rate.
    start = int(offset_seconds * 44100)
    signal = reference[start : start + int(window_seconds * 44100) : 2]
    n = len(signal)
    if n < 1000 or n > len(audio):
        raise ValueError("Invalid reference window")
    length = 1 << (len(audio) + n - 2).bit_length()
    product = np.fft.rfft(signal[::-1], length) * np.fft.rfft(audio, length)
    corr = np.fft.irfft(product, length)[n - 1 : len(audio)]
    integral = np.cumsum(np.r_[0, audio**2])
    norm = np.sqrt((integral[n:] - integral[:-n]) * np.sum(signal**2))
    corr /= np.maximum(1, norm)
    peak = int(np.argmax(corr))
    return dict(
        correlation=round(float(corr[peak]), 4),
        onset_s=round(peak / 22050 - offset_seconds, 4),
        clip_offset=offset_seconds,
    )


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("pcm", type=Path)
    parser.add_argument("clips", nargs="+", type=Path)
    parser.add_argument(
        "--after",
        type=float,
        default=36,
        help="Seconds to discard at the start of the captured intro",
    )
    parser.add_argument("--window", type=float, default=1.1)
    args = parser.parse_args()
    after = int(args.after * 22050)
    audio = np.fromfile(args.pcm, dtype="<i2").reshape(-1, 2).mean(axis=1)[after:]
    results = []
    for path in args.clips:
        with wave.open(str(path)) as player:
            if (
                player.getframerate(),
                player.getsampwidth(),
                player.getnchannels(),
            ) != (44100, 2, 2):
                raise ValueError(f"{path} expected 44.1 kHz stereo 16-bit")
            pcm = player.readframes(player.getnframes())
        reference = np.frombuffer(pcm, dtype="<i2").reshape(-1, 2).mean(axis=1)
        samples = []
        for offset in (0, 1.3, 2.1):
            match = locate(audio, reference, offset, args.window)
            match["onset_s"] = round(match["onset_s"] + after / 22050, 4)
            samples.append(match)
        results.append(
            dict(
                reference=path.name,
                matches=samples,
                score=min(m["correlation"] for m in samples),
            )
        )
    print(json.dumps(sorted(results, key=lambda r: -r["score"]), indent=2))


if __name__ == "__main__":
    main()
