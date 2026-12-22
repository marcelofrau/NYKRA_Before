---
name: nykra-progress
description: Structural progress table of the NYKRA reconstruction (one row per YYC function, with state ported/original/stub/shell/todo). Use at the start of a session, when choosing or surveying the next queue item, for Phase 4 level surveys, and before claiming that an object, event or script is or is not ported.
---

# NYKRA reconstruction progress

Script: `rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py`. Output table: `Tools/reconstruction_progress.tsv` (one row per YYC function: kind, owner, event, function, va, decompiled batch, extras, state, project_file, root_original).

## When

- Start of a session: run the summary.
- Choosing or surveying the next item of plan 0.7: `--object <name>` or `--todo`.
- Phase 4 level surveys: `--level <rm> [...]` (objects of the level plus parents).
- Before saying "X is ported" or "X has no code": check the row first (and still do the AGENTS.md rule 2 lookups before porting).

## How to run

Through the `nykra-runner` agent (command-line jobs are pre-approved there), from the repo root:

```
python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py                       # rewrites the TSV, prints counts per kind and state
python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --level rmMal_1 rmMal_o1   # one line per object
python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --object oPlayer           # rows of one object or script
python -B rea/NYKRA_Reconstructed/Tools/reconstruction_progress.py --todo --level rmMal_1     # only not-ported rows
python -B -m unittest discover -s rea/NYKRA_Reconstructed/Tools -q
```

Only the no-flag run writes the TSV. Ask the runner to report the output as is, short.

## States

- `original`: project file copied from the author's repo-root GML (header `Original <obj>/...`). Don't touch it (AGENTS.md rule 5).
- `ported`: project file whose header names this YYC function (`Reconstructed from gml_...`, or `Empty in the original`).
- `provisional`: project file marked PROVISIONAL / APPROXIMATION / PARTIAL, or a partial copy. Has a plan 7 row. Counts as not ported.
- `stub`: script defined in a `provisional_*` scripts file (loud stub). Not ported.
- `project-only`: file exists, header gives no origin. Check its source before relying on it.
- `decompiled`: no project file, but a `.c` exists in `NativeAnalysis/decompiled` (column `decompiled` = batch, `extras` = ann/lift/asm).
- `shell`: object exists in the project, no file for this event, no `.c`. Does nothing at runtime.
- `todo`: nothing yet. `n/a`: PreCreate boilerplate.
- `root_original = yes`: the repo root has the author's file for it, so use that, not the YYC.

## Caveats

- Structural only: it reads file headers and names. It does not say the port is correct, drawn right or accepted. F5 validation and acceptance are in `PORT_LOG.md` and plan 0.1.
- Headers are a convention: a file with a wrong or missing header is misclassified.
- After each port, regenerate and commit the TSV with the port.
