# Flags

Flags are single bits in `GLOBAL_WK` (`pG`) and `SYSTEM_SAVE_WORK` (`pSys`). The full list is in [`index/flags.csv`](index/flags.csv). The names and their order come from [re4_tweaks](https://github.com/nipkownix/re4_tweaks), which uses them in the running game.

| Group | Prefix | What it holds | Struct | First offset | Flags |
|---|---|---|---|---|---|
| DEBUG | `DBG_` | Debug options | `GLOBAL_WK` | `0x60` | 128 |
| STOP | `SPF_` | Parts of the game that are paused | `GLOBAL_WK` | `0x170` | 32 |
| STATUS | `STA_` | Current state of the player, camera and screens | `GLOBAL_WK` | `0x501C` | 128 |
| SYSTEM | `SYS_` | Game mode and system state | `GLOBAL_WK` | `0x54` | 32 |
| ITEM_SET | `ITF_` | Items that were already placed or taken | `GLOBAL_WK` | `0x528C` | 150 |
| SCENARIO | `SCF_` | Story progress | `GLOBAL_WK` | `0x52CC` | 195 |
| KEY_LOCK | `KYF_` | Doors and locks | `GLOBAL_WK` | `0x52EC` | 150 |
| EXTRA | `EXT_` | Unlocked extras | `SYSTEM_SAVE_WORK` | `0x4` | 16 |
| CONFIG | `CFG_` | Options | `SYSTEM_SAVE_WORK` | `0x0` | 6 |
| DISP | `DPF_` | Which things are drawn | `GLOBAL_WK` | `0x58` | 32 |
| ROOM_SAVE | `RSF_` | Saved state of a room (from `cRoomData::getRoomSavePtr`) |  |  | 32 |

`flags.csv` gives the number of each flag, and the offset and mask that follow from it:

```
word   = number / 32            (4 bytes each)
mask   = 0x80000000 >> (number % 32)
```

Example: `STA_PL_BOAT` is number 42, so it is bit `0x200000` of the second word.

## Key flags

The C file used the names of the `KYF_` flags without looking at the word they are in, so island names (`KYF_ST3_`) appeared in village rooms. Here they follow the order in re4_tweaks: in every one of the 188 places where a room of stages 1 to 5 uses a flag with a stage number, that number matches the room's stage.
