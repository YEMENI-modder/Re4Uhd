# How the engine is organised

A reading guide for `src/`. The engine is the GameCube engine with a PC layer on top, in `src/Hap`.

## Startup and tasks

- `WinMain` in `src/game/main.cpp` starts the program. `InitCurrentDirAndSteam` sets the working folder and starts Steam.
- Game logic runs as **tasks**: a function runs, calls `SceSleep(1)` to wait one frame, then continues from the same place.
- `SceExec` starts a task and `SceExit` ends it. Most room events are written this way.

## Objects

Everything drawn belongs to one inheritance chain, which was read from the EXE itself:

```
cUnit -> cCoord -> cModel -> cEm   -> cPlayer -> cPlLeon, cPlAda, ...
                          |        -> cEm10, cEm2b, ...   (enemies)
                          -> cObj  -> cObjWep, cObjDoor.. (objects)
```

- `cModel` holds the position `pos_94`, the rotation `ang_A0`, the model and the motion.
- `cEm` adds the health `hp_324` and damage data. **The player is a `cEm` too.**
- Each kind has a manager: `EmMgr` for enemies, `ObjMgr` for objects, `LightMgr` for lights and `ItemMgr` for items.
- State is kept in four bytes, `r_no_0_FC` to `r_no_3_FF`: the first is the general phase, the second the action, and the third the step inside it.

## Global state

`pG` points to `GLOBAL_WK`, which holds most of the game state: health, money, room, difficulty, flags and camera. `pSys` points to system settings such as the language.

## Rooms

Each room has its own file, which usually contains:

- `RxxxInit`: reserves the room's memory and ties events to their areas.
- `RxxxMain`: runs every frame.
- `Evt_RxxxSyy_Func`: responds to moments in cutscene number yy.
- Small functions for each door, lift and puzzle.

Interaction areas (SceAt) drive the events: when the player enters an area, its function runs. `SceAtSetEnable` turns an area on or off.

## Systems and their files

| System | Files |
|---|---|
| Camera | `game/cam_ctrl.cpp`, and the over-the-shoulder camera in `game/cam_qfps.cpp` |
| Collision | `game/atari.cpp`: `SatMgr` for walking, `EatMgr` for bullets and projectiles |
| Enemies | `game/em.cpp` is the base, `em_set.cpp` spawns, `em_sub.cpp` handles damage and drops |
| Player | `game/player.cpp`, `pl_class.cpp` and `pl_sub.cpp` |
| Weapons | `game/pl_wep.cpp`, then the weapon's folder `wepNN` |
| Items and merchant | `game/item.cpp` and `game/merchant.cpp` |
| Menus | `game/sscrn.cpp`, then `Sscrn/ss_*.cpp` |
| Cutscenes | `game/event.cpp` |
| Effects | `game/esp*.cpp` and `game/est.cpp` |
| Sound | `game/snd/`, with XACT on top in `Hap/nySnd/SndXact.cpp` |
| Movies | `game/sofdec.cpp` and the CRI library in `lib/cri` |
| Drawing | `Hap/gx.cpp` turns GX commands into Direct3D 9. The shaders are in `Hap/gx_shaders.cpp` |
| Saving | `Hap/HapCard.cpp` |

## Dynamic difficulty

`GameAddPoint` raises and lowers the performance score: killing an enemy raises it, while damage, death and missed shots lower it. Enemy and damage code reads the resulting level, `dynamicDifficultyLevel_4F98`.
