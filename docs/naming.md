# Where the names come from

## Functions

| `name_trust` in `functions.csv` | Source | Count |
|---|---|---|
| ORIGINAL | Already in the original C file | 15,027 |
| CERTAIN | Named here, and the code proves the name | 1,205 |
| LIKELY | Named here from reading the code, a GameCube match or a copy of the same function | 751 |
| GUESS | Only describes what the function looks like | 1,117 |
| UNKNOWN | No meaningful name | 539 |

`ORIGINAL` does not mean that the name is Capcom's. The authors of the C file made up some of the names, especially those ending in `_mb` or `_maybe`.

The `gamecube_name` column has the name from the GameCube debug build for 9,314 functions, and those names are Capcom's. The parameter types inside `gamecube_symbol` were inferred by the authors of that repository, so do not treat them as evidence.

## Local variables and arguments

Names such as `player`, `dmg` or `bulletNumTotalRet` were made by a script from what the variable is read from. They are not original names. `...Ret` means "what that function returned", and a number at the end (`id2`) only avoids repeating a name. About 32,500 variables are still called `vN`, because the code does not say what they are: most of them are steps of a calculation.

`// does:` lines are written here from reading the code. They are not comments from Capcom.

## Suffixes

| Form | Meaning |
|---|---|
| `_mb`, `_maybe` | The name is a guess |
| `_0`, `_1` | Another function with the same name |
| `_nullsub` | Empty function |
| `_unused` | Nothing calls it |
| `_2D7D60` at the end | Its number in the C file, so that you can find it there |
| `sub_`, `noxref_` | No name |

## Files

File names, and which functions go in them, follow the GameCube version where the two match. The `file_assigned_by` column says how:

- `name`: the function's name points to its file.
- `position`: inferred from its neighbours or from the functions that call it.
- `data`: initialisers whose file was found from their globals or their order.

The file names in `Hap`, `wep_uhd`, `pl_uhd` and the new UHD rooms were chosen here.

## Fields

Names come from the C file, and the number at the end is the offset. `unk_XXX` is an offset that the EXE uses and that has no name.
