# Making an EXE patch

This repository tells you where and what. The [RE4UHDExePatch](https://github.com/YEMENI-modder/RE4UHDExePatch) skill by YEMENI writes the patch, checks it and builds a script that applies it.

## Steps

1. **Find the function:** use `python tools/find.py` with a name or field, then `--show` for the code and `--calls` for its callers.
2. **Look at the instructions:** run `python tools/disasm.py bio4.exe FUNCTION_NAME`, and match every C line you rely on to its instruction. The field `hp_324` appears as `[reg + 0x324]`.
3. **Choose the smallest change:** a number first, then flipping a condition (`74` and `75`), then removing a call with `90`. A cave is the last resort.
4. **If you need a cave:** `python tools/caves.py` gives you the nearest free area and the bytes of the jump. The rules are in [caves.md](caves.md).
5. **Check the patch** with the skill's `lint` command before you apply it.
6. **Test it in the game.** Correct bytes do not guarantee the right behaviour.

## Format

All addresses are file offsets:

```
Find : 2B3BCF
Old : 6A 00 50 FF D2
New : E9 70 E0 FF FF

Find : 2B1C44
Paste : 0F B6 48 60 ...
```

`Old / New` replaces existing code. `Paste` writes into a `CC` area.

## Common mistakes

- Using `RVA - 0xC00` on `.data` and `.rdata`. The difference there is `0x1600` in 1.0.6. In 1.1.0 it is `0x2400` for `.rdata` and `0x2A00` for `.data`. Use `tools/addr.py`, or the tables in [addresses.md](addresses.md).
- Using a global's address from the comments in the C file on 1.0.6. Those numbers belong to 1.1.0. The correct ones are in `docs/index/globals.csv`.
- Cutting an instruction in half, or jumping back to the middle of one.
- Changing a register whose value is still needed after the hook.
- Moving an offset between 1.0.6 and 1.1.0. The difference is not constant. Look the function up again with `--ver 1.1.0`, and check that it says `code: same`.
- Putting two patches in the same area. Check the EXE after each patch with `caves.py --exe`.
