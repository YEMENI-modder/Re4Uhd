# Current status

| | Known | Remaining |
|---|---|---|
| Function addresses | 18,637 in 1.0.6, and all 18,639 in 1.1.0 | None. 2 functions do not exist in 1.0.6 |
| Function names | 17,549 | 1,090 (`sub_` and `noxref_`), many of them library code |
| Local variables | about 27,000 named in the cleaning | 32,500 still `vN` |
| One-line descriptions | 455 functions | The rest |
| Global addresses | 7,413 | 672 |
| Field types | 5,766 | 2,737 |
| Constant values | 1,100 | 583 |

- The code shown is that of 1.1.0. For the functions marked `code: changed`, read the 1.0.6 instructions with `tools/disasm.py`.
- `called by: nobody found` does not mean that the function is dead. Many functions are called from data tables or vtables.
- The code in `src/` does not compile. The 52 functions in [`clean/`](../clean) do, and so do `include/structs.h`, `include/bio4_enums.h` and `include/bio4_ids.h`.
- `tools/ida_apply.py` has not been tested inside IDA yet. Back up your database first.

## Contributing

1. Change the name or comment in `src/`, and change the same name in the files in `docs/index/`.
2. Run `python tools/check_repo.py --index` to update the line numbers.
3. Run `python tools/check_repo.py`. It must print `OK`.

A few rules:

- Do not change the logic of the code. This is a reference for what the EXE does, not a modified version of it.
- Give the evidence for any new name: a string inside the function, who calls it, or a test in the game.
- Do not upload the EXE or any game file.
