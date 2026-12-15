# Crib alcove and village tree line

The port continues two exposed mesh boundaries with the guest's own texture coordinates. [Renderer helper](../source/render/edges.js) and [DrawPrimitive integration](../source/render/d3d.js). Neither correction writes guest memory, changes the viewpoint, moves collision geometry or replaces artwork.

## Crib alcove

When the camera backs into the wall, GLI clips the wallpaper at the near plane. The wide projection reveals corners with no remaining surface. At the original scene resolution, an exposed edge has two vertices with depth 0.99999 and reciprocal W of 4. We check the wall material dimensions, pass type, texture coordinates and whether the edges reach the corresponding side and bottom of the native projection. The purple disc uses different U origins on both walls. Each qualifying segment extends to the corner using its own triangle plane and texture. Depth is just above the cleared value so the original scene takes precedence.

The test used ordinary keys in a new game and stopped next to the crib. All four 640 × 480 controls were identical. At 1600 × 720, the English UK and US runs each filled 43,439 previously black pixels. The purple UK edition filled 38,185. The Dutch camera showed no exposed corner and its images remained identical. The [paired results](../evidence/desktop/v1.1.0/edges/results.json) include 1920 × 600 checks, family names, positions, GL error checks, frame hashes and full-image change counts.

- UK [before](../evidence/desktop/v1.1.0/edges/ukwide-before.png) and [after](../evidence/desktop/v1.1.0/edges/ukwide-after.png)
- Purple UK [before](../evidence/desktop/v1.1.0/edges/purplewide-before.png) and [after](../evidence/desktop/v1.1.0/edges/purplewide-after.png)

## Village on the purple disc

The [earlier observation](parity-p3.md) was reproducible at 4∶3. The submitted pavement ends below the tree backdrop. Sky and clear black show through. The renderer recognizes the cobbles, their detail pass and the tree cutout by their original surface bytes, caching the fingerprint for each surface revision. It matches two paving tiles at V approximately 0.80092 and the cutout base at V = 0. For the overlap of their horizontal spans, it projects both paving layers across the exposed area, behind the trees. The overlap includes the half texel sampled at the alpha-tested tree base. Texture coordinates use reciprocal W and both vertex colors follow the original screen-space gradients.

The visual probe loaded Village via the P3 guest's own map callback at 0x408740. A keyboard route from the market brought Laura into the adjacent street. To reproduce the two earlier camera positions independently of the tree collision, the isolated test set the translations of the three player matrices addressed at actor offsets 32, 36 and 56. This diagnostic is confined to the test and supplies no evidence about collision or story progression. We have no original Wine comparison at these exact positions.

- At (321.226, −26.006, 0.021), heading 36.82°, [before](../evidence/desktop/v1.1.0/edges/treeangle-before.png) and [after](../evidence/desktop/v1.1.0/edges/treeangle-after.png). Of 17,995 changed pixels, 10,363 were clear black and 7,628 were exposed sky. Four edge pixels blended over the new background, changing by at most 2/255 per RGB channel.
- At (321.682, −27.628, 0.021), heading 12.35°, [before](../evidence/desktop/v1.1.0/edges/treepath-before.png) and [after](../evidence/desktop/v1.1.0/edges/treepath-after.png). The nearby wall control at (323.745, −32.489) remained identical.

## Repeating the checks

Use a separate, local copy of the current build under `work/` with its own `tools/serve.mjs` next to `dist/`. This copy must include the current renderer and its imports. For example, from the project root run the following in a separate terminal. Use a fresh directory.

```sh
mkdir -p work/visual-replay/tools
cp tools/serve.mjs work/visual-replay/tools/
cp -a --reflink=auto dist work/visual-replay/
PORT=19480 node work/visual-replay/tools/serve.mjs
```

The checks use Playwright, Chrome, Xvfb, Python, Pillow and NumPy. Run from the project root.

```sh
bash tools/checks/edges/run.sh en-GB
bash tools/checks/edges/run.sh en-US
bash tools/checks/edges/run.sh nl
bash tools/checks/edges/run.sh en-GB-p3
bash tools/checks/edges/run.sh en-GB-p3 village
python3 tools/checks/edges/check.py
```

[Run](../tools/checks/edges/run.mjs) opens disposable browser profiles on loopback with an isolated home directory. [Pair](../tools/checks/edges/pair.mjs) mirrors one live frame to two private WebGL contexts, holding guest submissions and animation time fixed. The first omits the scene metadata needed for boundary repair. The second uses it. Both use native scale and MSAA off. The retained checks used the same helper during interactive route development for the US room and the village. Final headings can vary slightly with keyboard polling. [Check](../tools/checks/edges/check.py) measures the full RGB images. Only its additional horizontal black-run statistic omits the two outermost rows and columns. Results and example images go to `work/edge-check/report/`.
