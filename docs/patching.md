# Making an EXE patch

Everything for making a code is here: find the function, write the code, check it, and pack it with a script that applies it.

```sh
pip install capstone keystone-engine
```

## Steps

1. **Check the EXE:** `python tools/check_exe.py bio4.exe` gives the version, and `python tools/diff.py bio4.exe` shows what is already changed in it.
2. **Find the function:** use `python tools/find.py` with a name or field, then `--show` for the code and `--calls` for its callers.
3. **Look at the instructions:** run `python tools/disasm.py bio4.exe FUNCTION_NAME`, and match every C line you rely on to its instruction. The field `hp_324` appears as `[reg + 0x324]`.
4. **Choose the smallest change:** a number first, then flipping a condition (`74` and `75`), then removing a call with `90`. New code in a cave is the last resort.
5. **Write the code.** For new code, let `asm.py` make the hook and the cave (below).
6. **Check it:** `python tools/lint.py my_code.txt --exe bio4.exe`. Correct every `ERROR`, and read every `WARN`.
7. **Pack it:** `python tools/package.py my_code.txt --name "My code" --exe bio4.exe`.
8. **Test it in the game.** Correct bytes do not guarantee the right behaviour.

## Format

All addresses are file offsets:

```
; notes start with ;
1.0.6
Find : 2B3BCF
Old : 6A 00 50 FF D2
New : E9 9C 02 00 00

Find : 2B3E70
Paste : 0F B6 48 60 ...
```

`Old / New` replaces existing bytes. `Paste` writes into a `CC` area. One file can hold both versions: write `1.0.6` or `1.1.0` above the codes of each.

## New code with `asm.py`

```sh
python tools/asm.py --exe bio4.exe --hook 0x6B47CF "movzx ecx, byte ptr [eax+0x60]; test cl, cl; jz skip; delta ecx; mov byte ptr [ecx + @0xC64311], 1; skip:; original" -o my_code.txt
```

The tool takes whole instructions at the hook, finds the nearest free cave, moves the replaced instructions to the word `original`, and adds both jumps. It refuses a bad place: the middle of an instruction, a place that the game jumps into, or an address that Windows rewrites.

- `@GetWepDmVal`, `@pG`, `@0x5B1960` and `@fo:1B0D60` are addresses.
- `delta ecx` puts in `ecx` how far Windows moved the EXE. Use it for data: `mov eax, [ecx + @pG]`. It changes the flags.
- `call @Name` and `jmp @Name` need nothing, because they are relative.

What the tool cannot decide for you:

- **Registers.** Read forward from the hook, and use only registers that are written before they are read again. Otherwise save them with `push` and `pop`, or `pushad` and `popad`.
- **Flags.** If the hook is between a `cmp` or `test` and its jump, put your code between `pushfd` and `popfd`, or hook elsewhere.
- **Calls.** For `__cdecl`, the caller removes the arguments (`add esp, N`). For `__thiscall`, `ecx` is the object. The `call:` line above the function says which. A call may change `eax`, `ecx`, `edx` and the flags.
- **Floats.** The game uses the x87 stack (`fld`, `fstp`). Leave it as you found it.
- **Old behaviour.** When your code reads a new setting from a game file, let 0 mean "as before", so that existing files keep working.

## What the tools check

| Tool | Checks |
|---|---|
| `lint.py` | `Old` matches the EXE, the cave is free, whole instructions, jumps land on the start of an instruction, the cave ends with a jump or `ret`, no codes overlap, and addresses still work when Windows moves the EXE |
| `package.py` | The same, and it refuses to pack with an error. `apply.py` in the ZIP checks every byte again, keeps a backup, and can undo |
| `diff.py` | Finds changes without the original EXE, from checksums. With `--original` it writes them as codes |

None of them know whether your idea is right, or whether a register was still needed.

## Common mistakes

- Using `RVA - 0xC00` on `.data` and `.rdata`. The difference there is `0x1600` in 1.0.6. In 1.1.0 it is `0x2400` for `.rdata` and `0x2A00` for `.data`. Use `tools/addr.py`, or the tables in [addresses.md](addresses.md).
- Using a global's address from the comments in the C file on 1.0.6. Those numbers belong to 1.1.0. The correct ones are in `docs/index/globals.csv`.
- Cutting an instruction in half, or jumping back to the middle of one.
- Changing a register whose value is still needed after the hook.
- Moving an offset between 1.0.6 and 1.1.0. The difference is not constant. Look the function up again with `--ver 1.1.0`, and check that it says `code: same`.
- Putting two patches in the same area. Check the EXE after each patch with `caves.py --exe`.
