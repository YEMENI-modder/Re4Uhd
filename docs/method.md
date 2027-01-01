# How the repository was made

Inputs: `bio4.exe` versions 1.0.6 and 1.1.0, one Hex-Rays file with every function (`bio4-106.c`), `bio4-110.c` for its addresses, and the `config/` folder of the GameCube repository.

## Steps and tests

| Step | Method | Test |
|---|---|---|
| Function addresses in 1.0.6 | Each function was matched to the EXE by the globals, functions, strings and constants it uses | `bio4-110.c`, a separate listing with exact 1.1.0 addresses, agreed with 14,182 of the 14,219 already marked VERIFIED. It then corrected the rest |
| Function addresses in 1.1.0 | The code of both EXEs was compared block by block, ignoring addresses | 18,287 functions lie in blocks that are identical in both. Calls inside those blocks agreed with the match for all 10,003 functions they reach |
| File split | GameCube names and order | 97% of calls between room functions stay inside one file |
| GameCube names | Order, calls and size | Known names were hidden: 99% of accepted matches were correct |
| Structs | Field use in the code, access sizes in the EXE, and the RTTI class tree | Sizes inferred from the code matched the EXE in 98% of cases. The same field matched the GameCube version in 964 of 991 |
| Globals | The functions that use them, then the contents of tables | Initial values matched the EXE's bytes in about 98% of cases |
| Enums | Values pushed in calls, and comparisons | Compared with the GameCube numbering |
| Flag names | Bit number and word number | The word number matched in 612 of 615, and no numeric value changed after replacement |

These figures are from the time of the build. The tests were run on the file only, and the results have not all been checked in the running game.

## Important notes

- The C file is a mixture: the addresses above its functions are close to 1.0.6, while its code and its global addresses are those of 1.1.0. For the globals, this was confirmed by comparing bytes with the EXEs of both versions: they matched for 1,414 of 1,506 globals that have a distinctive initial value.
- The order of globals in 1.1.0 is independent evidence for their addresses in 1.0.6. It agreed with 3,761 of 3,763 globals that were already `VERIFIED`, and it confirmed about 1,000 more.
- Similar tables used by a single function can have their addresses swapped. The damage tables and others like them were settled by matching their full contents.

- re4_tweaks, a mod that works in the running game, was used as an outside check. Its patterns for named functions and globals agreed with the names here, apart from a few shifted globals that were then corrected (such as `EmMgr`, off by 4 bytes).
- Struct fields marked `re4_tweaks` come from its headers.

## Differences from the Hex-Rays output

The jump prefixes `j_` and `jx_` were removed from most calls, flag numbers were turned into names, and headers were added.

The code was then cleaned with a script:

- Register and stack comments (`// eax`), `using guessed type` lines and calling conventions are gone. When the convention matters for a hook, the header has it: `// call: __thiscall`, or the full original prototype for `__usercall`.
- `_DWORD`, `_WORD` and `_BYTE` became `uint32_t`, `uint16_t` and `uint8_t`.
- Variables such as `v4` got a name when the code shows what they hold: the field or table they are read from, the function that returned them, or a loop counter. A variable keeps one name for the whole function, so the name describes its first use and can be wrong later if the compiler used it again for something else.
- Enemy, item, weapon and room numbers became names (`include/bio4_ids.h`) when the type of the value is known.
- A raw offset became a field (`((cEm *)v)->pos_94.x`) only when the struct is known and offset, size and type all match.

A second script, written separately, undid these changes and compared every function with the previous code token by token: 18,639 functions, 0 differences. It also compiled every offset that was used. This shows that the logic did not change. It does not show that every new name is the best one.
