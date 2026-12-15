"""Audit audio samples from audit.py. Optionally identify the language with a local model."""
from pathlib import Path
import argparse
import hashlib
import json
import wave

ROOT = Path(__file__).resolve().parents[2]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--identify", action="store_true", help="Run local faster-whisper small")
    parser.add_argument("--transcribe", action="store_true", help="Include local ASR hypotheses")
    args = parser.parse_args()
    model = None
    if args.identify or args.transcribe:
        from faster_whisper import WhisperModel
        model = WhisperModel("small", device="cpu", compute_type="int8",
                             cpu_threads=4, local_files_only=True)
    by_hash = {}
    files = sorted((ROOT / "work/editions-audio").glob("*-*-*.wav"))
    if not files:
        parser.error("Decode speech using audit.py --vgmstream first")
    for path in files:
        with wave.open(str(path)) as player:
            record = {"sample": path.name, "sha256": hashlib.sha256(path.read_bytes()).hexdigest(),
                      "frames": player.getnframes(), "rate": player.getframerate(),
                      "channels": player.getnchannels(), "bits": 8 * player.getsampwidth()}
        digest = record["sha256"]
        if model and digest not in by_hash:
            segments, info = model.transcribe(str(path), beam_size=2, temperature=0)
            by_hash[digest] = {"language": info.language, "confidence": round(info.language_probability, 3)}
            if args.transcribe:
                by_hash[digest]["hypothesis"] = " ".join(s.text.strip() for s in segments)
        record.update(by_hash.get(digest, {}))
        print(json.dumps(record, ensure_ascii=False), flush=True)


if __name__ == "__main__":
    main()
