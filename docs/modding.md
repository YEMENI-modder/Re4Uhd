# Modding guide

The main functions and tables by topic. First check which version you have: `python tools/check_exe.py bio4.exe`.

**Before any patch:** back up the EXE and compare the bytes with `python tools/disasm.py bio4.exe FUNCTION_NAME`. If you need room for new code, see [caves.md](caves.md).

Addresses are for 1.0.6, with one column for 1.1.0. The damage, price and upgrade tables hold exactly the same values in both versions. The VAs here assume a base of `0x400000`. While the game runs, subtract `0x400000` and add the start of `bio4.exe` ([details](addresses.md)).

## Game state

| Global | What it holds | VA | FO | VA in 1.1.0 |
|---|---|---|---|---|
| `pG` | Pointer to `GLOBAL_WK`, most of the game state | `00C05F3C` | `0080493C` | `00C06F3C` |
| `pPL` | Pointer to the player, `cPlayer` | `00C537D4` | memory only | `00C57054` |
| `pSUB` | Pointer to the partner, `cSubChar` | `00C537E0` | memory only | `00C57060` |
| `pSys` | Pointer to the system settings | `00C05F40` | `00804940` | `00C06F40` |
| `ItemMgr` | Items and the case | `00C6D754` | memory only | `00C70FD4` |
| `EmMgr` | Enemies that currently exist | `00BFCB04` | `007FB504` | `00BFDB04` |
| `SubScreenWk` | State of the menu screens | `00C77458` | memory only | `00C7ACD8` |

Main fields of `GLOBAL_WK`:

| Field | Type | Offset | What it holds |
|---|---|---|---|
| `playerHpCur_4FB4` | `int16_t` | `0x4FB4` | Health |
| `playerHpMax_4FB6` | `int16_t` | `0x4FB6` | Maximum health |
| `subHpCur_4FB8` | `int16_t` | `0x4FB8` | Partner health |
| `goldAmount_4FA8` | `int32_t` | `0x4FA8` | Money |
| `curRoomId_4FAC` | `uint16_t` | `0x4FAC` | Room number, such as `0x100` |
| `curPlType_4FC8` | `uint8_t` | `0x4FC8` | Character: 0 Leon, 1 Ashley, 2 Ada |
| `plCostume_4FC9` | `uint8_t` | `0x4FC9` | Costume |
| `weapon_no_4FC0` | `uint8_t` | `0x4FC0` | Current weapon number |
| `weapon_lv_power_4FC3` | `uint8_t` | `0x4FC3` | Weapon firepower level |
| `weapon_lv_speed_4FC4` | `uint8_t` | `0x4FC4` | Weapon firing speed level |
| `gameDifficulty_847C` | `uint8_t` | `0x847C` | Difficulty: 3 easy, 5 normal, 6 professional |
| `dynamicDifficultyLevel_4F98` | `uint8_t` | `0x4F98` | Dynamic difficulty level |
| `deltaTime_70` | `float` | `0x70` | Time step per frame |
| `Em_list_5410` | `EM_LIST[256]` | `0x5410` | Enemy list of the room, 32 bytes per enemy |

Main fields of any `cEm` (enemy or player):

| Field | Type | Offset | What it holds |
|---|---|---|---|
| `hp_324` | `int16_t` | `0x324` | Health |
| `hp_max_326` | `int16_t` | `0x326` | Maximum health |
| `emListIndex_3A0` | `uint8_t` | `0x3A0` | Its number in `Em_list_5410` |

Inherited from `cModel` and `cCoord`: position `pos_94`, rotation `ang_A0` and type number `id_100`.

## Weapon damage

`GetWepDmVal` works out the damage like this:

1. It takes the value from the enemy's table by weapon number (49 or higher becomes 2).
2. It multiplies it by `WeaponLevelTbl[weapon number][level]`. Shotguns at a distance use `WeaponLevelTblShotGun`.
3. On very easy difficulty it doubles the result, and sometimes doubles it again depending on the player's health.

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `GetWepDmVal` | Works out weapon damage | `005B1960` | `001B0D60` | `001B0E90` |
| `LifeDownSet2` | Takes off health, for enemies and the player | `005B59C0` | `001B4DC0` | `001B4EF0` |
| `PlSetDamage` | Player damage and hit reaction | `005B5F20` | `001B5320` | `001B5450` |
| `GameAddPoint` | Dynamic difficulty points | `0063AE70` | `0023A270` | `0023A3A0` |

| Global | What it holds | VA | FO | VA in 1.1.0 |
|---|---|---|---|---|
| `Dmg_tbl_em10` | Damage of each weapon on Ganados, and the default table | `00BFF1B8` | `007FDBB8` | `00C001B8` |
| `WeaponLevelTbl` | Firepower multiplier: 49 weapons × 7 levels (float) | `00BFFB18` | `007FE518` | `00C00B18` |
| `WeaponLevelTblShotGun` | Shotgun multiplier at a distance: 3 × 7 (float) | `00C00078` | `007FEA78` | `00C01078` |
| `PlShotFrameTbl` | Firing timing by weapon and speed level | `00B1C320` | `0071AD20` | `00B1E020` |

Each damage table holds 49 `int32` values, indexed by weapon number. The other tables and values are in [enemies-and-weapons.md](enemies-and-weapons.md).

**Example:** the damage of weapon 1 on Ganados is at FO `007FDBBC`, and its original value is 150 (`96 00 00 00`).

## Merchant and prices

Prices in the tables are **divided by 10**. The code multiplies them by 10 and then applies the discount. Some items have their price written inside `Merchant::sellPrice` itself (such as `0x6D` and `0x34`, at one million), so editing the table does not change them.

| Global | What it holds | VA | FO | VA in 1.1.0 |
|---|---|---|---|---|
| `g_item_price_tbl` | Main game prices: 6 bytes per item (item number 2 bytes, price÷10 2 bytes, then 2 more bytes) | `00C13680` | `00812080` | `00C16E90` |
| `g_ada_price_tbl` | Ada's prices, in the same format | `00C13998` | `00812398` | `00C171A8` |
| `level_price` | Upgrade prices | `00C12CA8` | `008116A8` | `00C164B8` |

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `Merchant::sellPrice` | Price when you buy from the merchant | `00713940` | `00312D40` | `003137D0` |
| `Merchant::buyupPrice` | Price when you sell to him: half for weapons and most gear, 90% for some other types, and full price for two types | `00713850` | `00312C50` | `003136E0` |
| `Merchant::levelupPrice` | Upgrade price | `007140F0` | `003134F0` | `00313F80` |
| `Merchant::stockAdd` | Adds to the merchant's stock | `00712410` | `00311810` | `003122A0` |

## Items

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `cItemMgr::get` | Gives the player an item and a count. The money item adds to `goldAmount` directly | `00707060` | `00306460` | `00306E80` |
| `cItemMgr::num_0` | How many of an item you have | `007057B0` | `00304BB0` | `003055D0` |
| `cItemMgr::use` | Uses an item | `00706270` | `00305670` | `00306090` |
| `cItemMgr::arm` | Equips a weapon | `00707680` | `00306A80` | `003074A0` |
| `cItemMgr::bulletNumCurrent` | Ammo in the current weapon | `00708500` | `00307900` | `00308320` |
| `itemInfo` | Item type and limits | `00704DB0` | `003041B0` | `00304BD0` |
| `WeaponId2WeaponNo` | Turns an item number into a weapon number | `00705A70` | `00304E70` | `00305890` |
| `RandomItemSet` | Random drop after an enemy dies | `005BDDD0` | `001BD1D0` | `001BD300` |
| `GetDropBullet` | Picks the type and amount of ammo in a drop | `005B7680` | `001B6A80` | `001B6BB0` |

All item numbers are in [items.md](items.md). An item number (`ITEM_ID`) is not a weapon number (`weapon_no`). Damage tables use the weapon number, and prices use the item number.

## Enemies

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `EmSetFromList` | Spawns the room's enemies from the list | `005B2390` | `001B1790` | `001B18C0` |
| `setEm` | Spawns one enemy from the room's list by number | `008D90A0` | `004D84A0` | `004D9710` |
| `EmSetEvent` | Creates an enemy from `EM_LIST` data that you supply | `005B2930` | `001B1D30` | `001B1E60` |
| `GetEmPtrFromList` | Returns the pointer to an existing enemy by its list number | `005B2120` | `001B1520` | `001B1650` |
| `cEmMgr::construct` | Builds the enemy class from its number | `005B0750` | `001AFB50` | `001AFC80` |
| `cEmMgr::destroy` | Removes an enemy | `005AF440` | `001AE840` | `001AE970` |
| `SceCountEmAlive` | Counts living enemies between two type numbers | `006C09B0` | `002BFDB0` | `002C0410` |

`EM_LIST` holds the type `id_1`, the health `hp_8` and the position `s_pos_C`. It is defined in `include/structs/EM_LIST.h`.

## Rooms and travel

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `SceAtExecRoomJump` | Moves the player to a given room and position | `006BE400` | `002BD800` | `002BDE60` |
| `SceAtSetEnable` | Turns an interaction area on or off | `006B9010` | `002B8410` | `002B8A70` |
| `SceExec` | Starts a task | `006C4660` | `002C3A60` | `002C4110` |
| `SceSleep` | Waits a number of frames | `006C4780` | `002C3B80` | `002C4230` |
| `SceEventStart` | Enters cutscene mode | `006C0E10` | `002C0210` | `002C0870` |
| `SceEventEnd` | Leaves it | `006C1020` | `002C0420` | `002C0A80` |
| `SceMesSet` | Shows a message | `006C2150` | `002C1550` | `002C1B90` |
| `FadeSet` | Fades the screen | `0062C3A0` | `0022B7A0` | `0022B8D0` |

## Camera

| Global | What it holds | VA | FO | VA in 1.1.0 |
|---|---|---|---|---|
| `CamCtrl` | Camera manager | `00C6CA50` | memory only | `00C702D0` |

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `CameraQuasiFPS::move` | Over-the-shoulder camera, every frame | `0059E050` | `0019D450` | `0019D530` |
| `CameraQuasiFPS::calcOffset` | Works out the camera's offset from the player | `0059C190` | `0019B590` | `0019B670` |
| `CameraQuasiFPS::hitCheck` | Keeps the camera out of walls | `0059C7A0` | `0019BBA0` | `0019BC80` |

## Sound, input and display

| Function | What it does | VA | FO | FO in 1.1.0 |
|---|---|---|---|---|
| `SndCall` | Plays a sound effect | `0096CEA0` | `0056C2A0` | `0056D630` |
| `SndStrReq` | Plays music or a long sound | `0096E7B0` | `0056DBB0` | `0056EF40` |
| `KeyTrgCheck` | Was the button just pressed | `00964950` | `00563D50` | `005650E0` |
| `KeyOnCheck` | Is the button held | `00964980` | `00563D80` | `00565110` |
| `KeyStop` | Disables the buttons | `00965250` | `00564650` | `005659E0` |
| `FrameRateControl` | Waits about 17 ms between frames | `0095A540` | `00559940` | `0055ABB0` |
| `SubScreenOpen` | Opens a menu screen | `00766BD0` | `00365FD0` | `00366F50` |
| `GameLangId` | Language, taken from Steam | `00974A20` | `00573E20` | `005751B0` |

## DLL code

The files in `include/` work in a 32-bit C++ project. See [structs.md](structs.md).
