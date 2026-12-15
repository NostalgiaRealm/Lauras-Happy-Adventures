"""Locate isolated reference clips in captured 22,050 Hz stereo s16le Wine audio."""
import argparse
import json
from pathlib import Path
import subprocess
import numpy as np


def envelope(pcm):
    # Signed PCM to mono RMS, 5 ms windows. Suppress steady music behind voices.
    window = 110
    a = pcm.astype(np.float64).reshape(-1, 2).mean(axis=1)
    if a.size < window:
        raise ValueError("Short capture")
    rms = np.sqrt(np.mean(a[:a.size // window * window].reshape(-1, window) ** 2, axis=1))
    return rms - np.convolve(rms, np.ones(61) / 61, mode="same")


def match(recording, clip):
    data = subprocess.check_output(["ffmpeg", "-v", "error", "-i", str(clip),
        "-f", "s16le", "-ar", "22050", "-ac", "2", "-"])
    sample = envelope(np.frombuffer(data, dtype="<i2"))
    if sample.size > recording.size:
        raise ValueError(f"{clip} is longer than recording")
    energy = np.cumsum(np.r_[0, recording**2])
    norm = np.sqrt(np.sum(sample**2) * (energy[sample.size:] - energy[:-sample.size]))
    corr = np.correlate(recording, sample, mode="valid") / np.maximum(norm, 1)
    best = int(np.argmax(corr))
    return {"clip":clip.name, "onset_s":round(best * 110 / 22050, 3),
            "normalized_envelope_correlation":round(float(corr[best]), 4)}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("pcm", type=Path)
    parser.add_argument("samples", type=Path, nargs="+")
    args = parser.parse_args()
    recording = envelope(np.fromfile(args.pcm, dtype="<i2"))
    for sample in args.samples:
        print(json.dumps(match(recording, sample)))


if __name__ == "__main__":
    main()
