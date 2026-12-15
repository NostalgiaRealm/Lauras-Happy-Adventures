"""Measure the original wardrobe sample in a browser mixer capture."""

import argparse
import hashlib
import json
import wave
from pathlib import Path
import numpy as np


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("pcm", type=Path, help="22.05 kHz signed 16-bit stereo output")
    parser.add_argument(
        "wav", type=Path, help="22.05 kHz mono Nbouou5.apm decoded by vgmstream"
    )
    args = parser.parse_args()
    with wave.open(str(args.wav)) as decoder:
        assert (
            decoder.getframerate(),
            decoder.getsampwidth(),
            decoder.getnchannels(),
        ) == (22050, 2, 1)
        frame_data = decoder.readframes(decoder.getnframes())
    raw = args.pcm.read_bytes()
    sample = np.frombuffer(frame_data, dtype="<i2").astype(np.float64)
    audio = np.frombuffer(raw, dtype="<i2").reshape(-1, 2).astype(np.float64)
    assert len(sample) == 19758 and len(audio) >= len(sample)
    length = 1 << (len(sample) + len(audio) - 2).bit_length()
    f = np.fft.rfft(sample[::-1], length)
    result = {}
    for channel, b in zip(
        ("left", "right", "mono"), [audio[:, 0], audio[:, 1], audio.mean(axis=1)]
    ):
        c = np.fft.irfft(np.fft.rfft(b, length) * f, length)[len(sample) - 1 : len(b)]
        e = np.cumsum(np.r_[0, b**2])
        norm = np.sqrt((e[len(sample) :] - e[: -len(sample)]) * np.sum(sample**2))
        c /= np.maximum(1, norm)
        best = int(np.argmax(c))
        distant = c[abs(np.arange(c.size) - best) > 2205]
        result[channel] = dict(
            offset=best,
            onset_s=round(best / 22050, 6),
            normalized_correlation=round(float(c[best]), 5),
            best_outside_100ms=round(float(distant.max()), 5),
        )
    print(
        json.dumps(
            dict(
                resource="00210004",
                filename="Nbouou5.apm",
                samples=len(sample),
                source_pcm_sha256=hashlib.sha256(frame_data).hexdigest(),
                capture_sha256=hashlib.sha256(raw).hexdigest(),
                measurements=result,
            ),
            indent=2,
        )
    )


if __name__ == "__main__":
    main()
