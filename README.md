# rac4-decomp matches (Ratchet: Deadlocked, NTSC-U SCUS-974.65)

C functions for **[rac4-decomp](https://github.com/OpenRAC/rac4-decomp)** that compile **byte-for-byte** to the original
game's code with rac4-decomp's own toolchain, offered to the rac4-decomp / OpenRAC team to merge **as-is**. Take any of them.

- `matched/` - one file per function (`func_XXXXXXXX.c` / `func_Lnn_XXXXXXXX.c` for level overlays). The first line is its
  `/* cflags: ... */` (e.g. `@ee29 @eeas -O2 -G0`, `-ffast-math`, `@divpad`); some carry a `/* NOTE */` with the UYA twin it
  was ported from.
- `matched/needs_review/` - exact for the body, but the compare ignored padding at an edge; probably right, check with a full build.
- `matched/reserved_by_others/` - also exact, but reserved by another contributor in rac4-decomp issue #112 (or matched
  upstream since). Kept for reference only; please let their owners decide.
- `MANIFEST.csv` - every file with its unit, size, cflags, UYA (rac3) twin and tool needs.
- `tools/ps2eeas_nops-reorder-branch.patch` - four DMA-wait functions (func_00147708, func_00147B68, func_001476A0,
  func_00147B00) only build exactly with this small patch to `tools/ps2eeas_nops.py`.
- `PROGRESS.md` / `functions.csv` - how far rac4-decomp is (from its published progress report) and every function's status.

**How they were checked:** each with rac4-decomp's `tools/try_func.py <func> <file.c> --no-budget` (EXACT), against
rac4-decomp at commit `2976ab03` and newer; `@eeas` ones also with the real Linux `ee-as` 2.10. Many core-region functions were
ported from their twins in the finished [rac3-decomp](https://github.com/OpenRAC/rac3-decomp) (UYA), where only addresses,
callee names and a few struct offsets differ (rac4 global = rac3 US + 0x47E20 in that region).

**Before merging:** check the function isn't already in `src/` (rac4-decomp moves fast) and run its build; the names of
callees/globals come from the retail asm, so a link check is still worth doing.

No game data is included. Licence: MIT, the same as rac4-decomp. Made with AI assistance (Claude, Gemini, Codex), every
match verified with the decomp's own tools.
