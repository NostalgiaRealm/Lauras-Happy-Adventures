# Laura PC research tree

Start with the [trace guide](LLM_GUIDE.md). The tree preserves original files by content hash, decoded authored data, native listings and reconstructed C-like code. The C listings are generated analysis with inferred types. They are unsuitable as source for a native C compiler.

The stock images are efg (English UK, French, German), esus (Spanish, English US), nlit (Dutch, Italian), br (Brazilian Portuguese and the UK English recording), and pt (European Portuguese under Greek). The separate p3 hardware edition duplicates the three efg languages. Its native code, assets and maps have a separate research profile. Player language selection targets the stock Direct3D generation. Other renderer and hardware variants are kept for analysis.

See [coverage](COVERAGE.md), [media sources](../docs/editions.md) and [prior work](../docs/research.md). Regenerate the resource indices with Python 3.11 or newer from the project directory using `python3 tools/descriptors.py`. Use `python3 tools/media.py` only with all extracted working copies present. The latter checks all 18 sampled PE identities, three supplied ISO hashes and original sizes against the brief, then verifies every content object.

[MANIFEST.jsonl](MANIFEST.jsonl) records the relative path, byte size and SHA-256 digest of every file in this directory except the manifest itself. From the project root run `python3 tools/research-manifest.py` or add `--git` to include the Git index. Run `python3 tools/research-manifest.py --archive path/to/tag.zip` to check a host-generated source download, including the manifest. The same check accepts a tar.gz archive with one top-level folder.
