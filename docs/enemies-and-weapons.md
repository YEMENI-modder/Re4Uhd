# Enemies and weapons

## Enemies

The enemy number is `id_100` in `cEm` and `id_1` in `EM_LIST`, and it is also the folder number: the code of enemy `0x2B` is in `src/em2b`.

| Number | Enemy | Folder | Functions |
|---|---|---|---|
| `0x00` | Player |  |  |
| `0x02` | Leon |  |  |
| `0x03` | Ashley |  |  |
| `0x04` | Luis |  |  |
| `0x05` | Ashley |  |  |
| `0x06` | Ganado |  |  |
| `0x07` | Ganado |  |  |
| `0x08` | Ganado |  |  |
| `0x09` | Ganado | `src/em09` | 66 |
| `0x0A` | Ganado |  |  |
| `0x0B` | Ganado |  |  |
| `0x0C` | Ashley |  |  |
| `0x0D` | Ganado |  |  |
| `0x0E` | Jet-ski |  |  |
| `0x0F` | Boat |  |  |
| `0x10` |  | `src/em10` | 394 |
| `0x11` | Zealot | `src/em11` | 5 |
| `0x12` | Ganado | `src/em12` | 5 |
| `0x13` | Ganado / Merchant | `src/em13` | 5 |
| `0x14` | Zealot / Merchant | `src/em14` | 5 |
| `0x15` | Ganado | `src/em15` | 5 |
| `0x16` | Ganado | `src/em16` | 5 |
| `0x17` | Ganado | `src/em17` | 5 |
| `0x18` | Merchant | `src/em18` | 24 |
| `0x19` | Zealot | `src/em19` | 5 |
| `0x1A` | Zealot | `src/em1a` | 5 |
| `0x1B` | Garrador / Zealot | `src/em1b` | 5 |
| `0x1C` | Garrador / Zealot | `src/em1c` | 5 |
| `0x1D` | Soldier / J.J. | `src/em1d` | 5 |
| `0x1E` | Soldier / Merchant | `src/em1e` | 5 |
| `0x1F` | Soldier | `src/em1f` | 5 |
| `0x20` | SW Soldier / WW Super Salvador | `src/em20` | 7 |
| `0x21` | Dog | `src/em21` | 34 |
| `0x22` | Colmillo | `src/em22` | 69 |
| `0x23` | Crow | `src/em23` | 25 |
| `0x24` | Snake | `src/em24` | 21 |
| `0x25` | Parasite | `src/em25` | 62 |
| `0x26` | Cow | `src/em26` | 19 |
| `0x27` | Bass | `src/em27` | 30 |
| `0x28` | Chicken | `src/em28` | 21 |
| `0x29` | Bat | `src/em29` | 34 |
| `0x2A` | Bear trap / Mine trap | `src/em2a` | 48 |
| `0x2B` | El Gigante | `src/em2b` | 120 |
| `0x2C` | Verdugo | `src/em2c` | 122 |
| `0x2D` | Novistador | `src/em2d` | 126 |
| `0x2E` | Spider | `src/em2e` | 22 |
| `0x2F` | Del Lago | `src/em2f` | 39 |
| `0x30` |  | `src/em30` | 20 |
| `0x31` | Saddler | `src/em31` | 136 |
| `0x32` | IT (U-3) | `src/em32` | 102 |
| `0x34` |  | `src/em34` | 21 |
| `0x35` | Mendez | `src/em35` | 109 |
| `0x36` | Regenerator / Iron Maiden | `src/em36` | 101 |
| `0x38` | Salazar | `src/em38` | 76 |
| `0x39` | Krauser | `src/em39` | 150 |
| `0x3A` | Robot | `src/em3a` | 41 |
| `0x3B` | Truck / Ammo wagon | `src/em3b` | 26 |
| `0x3C` | Knight | `src/em3c` | 45 |
| `0x3D` | Helicopter | `src/em3d` | 30 |
| `0x3E` |  | `src/em3e` | 36 |
| `0x3F` | Saddler | `src/em3f` | 143 |
| `0x40` |  | `src/em40` | 5 |
| `0x41` |  | `src/em41` | 9 |
| `0x42` | SW Ganado | `src/em42` | 4 |
| `0x43` | SW Soldier | `src/em43` | 4 |
| `0x44` | SW Ganado | `src/em44` | 4 |
| `0x45` |  | `src/em45` | 4 |
| `0x46` |  | `src/em46` | 4 |
| `0x47` |  | `src/em47` | 4 |
| `0x48` |  | `src/em48` | 4 |
| `0x49` |  | `src/em49` | 4 |
| `0x4A` |  | `src/em4a` | 4 |
| `0x4B` |  | `src/em4b` | 4 |
| `0x4C` |  | `src/em4c` | 4 |
| `0x4D` |  | `src/em4d` | 5 |
| `0x4E` | Cannon | `src/em4e` | 30 |
| `0x4F` |  | `src/em4f` | 8 |
| `0x50` | Obj |  |  |
| `0x51` | Door |  |  |
| `0x52` | Wep |  |  |
| `0x53` | Box |  |  |
| `0x55` | Rack |  |  |
| `0x56` | Window |  |  |
| `0x57` | Torch |  |  |
| `0x58` | Barrel |  |  |
| `0x59` | Tree |  |  |
| `0x5A` | Rock |  |  |
| `0x5B` | Switch |  |  |
| `0x5C` | Item |  |  |
| `0x5D` | Hit |  |  |
| `0x5E` | Barred |  |  |
| `0x5F` | Mine |  |  |
| `0x60` | Shield |  |  |
| `0x61` | Bar |  |  |

The names come from [re4_tweaks](https://github.com/nipkownix/re4_tweaks). Blank means that no name is known. The Ganados, `0x10` to `0x20`, share their logic in `src/em10`, and the other folders only set them up. Numbers from `0x50` up are objects that can be hit, such as doors and barrels. [ESL files](file-formats.md) use the same numbers.

## Damage tables

`GetWepDmVal` picks the table by enemy number. Each table holds 49 `int32` values, indexed by weapon number starting at 0.

| Table | Enemies | VA | FO |
|---|---|---|---|
| `Dmg_tbl_sml` | 0x23, 0x24, 0x27, 0x28, 0x29, 0x2A, 0x2E | `00BFF988` | `007FE388` |
| `Dmg_tbl_em2b` | 0x2B | `00BFF668` | `007FE068` |
| `Dmg_tbl_em2c` | 0x2C | `00BFF730` | `007FE130` |
| `Dmg_tbl_em2d` | 0x2D | `00BFF7F8` | `007FE1F8` |
| `Dmg_tbl_em31` | 0x31 | `00BFF280` | `007FDC80` |
| `Dmg_tbl_em32` | 0x32, 0x35, 0x38 | `00BFF5A0` | `007FDFA0` |
| `Dmg_tbl_em36` | 0x36 | `00BFF348` | `007FDD48` |
| `Dmg_tbl_em39` | 0x39 | `00BFF410` | `007FDE10` |
| `Dmg_tbl_em3c` | 0x3C | `00BFF4D8` | `007FDED8` |
| `Dmg_tbl_em3f` | 0x3F | `00BFF8C0` | `007FE2C0` |
| `Dmg_tbl_em4e` | 0x4E | `00BFFA50` | `007FE450` |
| `Dmg_tbl_em10` | All others | `00BFF1B8` | `007FDBB8` |

## Weapons

The values are read from the EXE. "Name" is the item that uses this weapon number. "Type" comes from the movement function the weapon uses, and "Class" is its name in the code.

| Weapon number | Name | Type | Class | Folder | Damage on Ganados | Multiplier by level (0 to 6) |
|---|---|---|---|---|---|---|
| 0 (`0x00`) |  |  | Hand | `src/wep00` | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 1 (`0x01`) | Punisher (FN57), Punisher (Item_40) | Handgun | Fn57 | `src/wep01` | 150 | 0.9 / 1.1 / 1.3 / 1.5 / 1.7 / 1.9 / 1.9 |
| 2 (`0x02`) | Handgun, Ruger_SA | Handgun | Ruger, Mauser | `src/wep02` | 150 | 1 / 1.2 / 1.4 / 1.6 / 1.8 / 2 / 2 |
| 3 (`0x03`) | Red9, Mauser_ST |  |  |  | 150 | 1.6 / 1.8 / 2.1 / 2.5 / 3 / 3.7 / 6.5 |
| 4 (`0x04`) | Blacktail | Handgun | Xd9Wep04, Mauser | `src/wep04` | 150 | 1.6 / 1.8 / 2 / 2.3 / 2.7 / 3.2 / 4.5 |
| 5 (`0x05`) | Broken Butterfly | Handgun | Civilian | `src/wep05` | 150 | 13 / 15 / 17 / 20 / 24 / 28 / 50 |
| 6 (`0x06`) | Killer7 | Handgun | GovernmentWep06 | `src/wep06` | 150 | 25 / 30 / 35 / 35 / 35 / 35 / 35 |
| 7 (`0x07`) | Shotgun, Shotgun (Ada) | Shotgun | ShotgunWep07 | `src/wep07` | 150 | 4 / 4.5 / 5 / 6 / 7 / 8 / 8 |
| 8 (`0x08`) | Striker | Shotgun | Striker | `src/wep08` | 150 | 6 / 7 / 8 / 9 / 10 / 12 / 12 |
| 9 (`0x09`) | Rifle, S_Field_Sc, S_Field_Thermo | Rifle |  | `src/wep09` | 150 | 4 / 5 / 6 / 8 / 10 / 12 / 30 |
| 10 (`0x0A`) | Rifle (semi-auto), HK_Sniper_Sc, HK_Sniper_Thermo | Rifle | HkSniper | `src/wep10` | 150 | 7 / 8 / 9 / 11 / 13 / 15 / 15 |
| 11 (`0x0B`) | TMP, Styer_St, Custom TMP | Machine gun | Machinegun | `src/wep11` | 210 | 0.4 / 0.5 / 0.6 / 0.8 / 1 / 1.2 / 1.8 |
| 12 (`0x0C`) | Chicago Typewriter, Chicago Typewriter (Ada) | Machine gun | Tompson | `src/wep12` | 150 | 10 / 10 / 10 / 10 / 10 / 10 / 10 |
| 13 (`0x0D`) | Rocket Launcher, Rocket Launcher (Special), Infinite Launcher | Launcher |  | `src/wep13` | 9999 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 14 (`0x0E`) | Mine Thrower, Mine_SC |  | Mine | `src/wep14` | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 15 (`0x0F`) | Handcannon | Handgun | Magnum | `src/wep15` | 150 | 30 / 35 / 40 / 45 / 50 / 60 / 99.9 |
| 16 (`0x10`) | Knife | Knife | KnifeWep16 | `src/wep16` | 200 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 17 (`0x11`) | Matilda |  | Mauser, Vp70 | `src/wep17` | 150 | 1.5 / 1.7 / 1.9 / 2.1 / 2.3 / 2.5 / 2.5 |
| 18 (`0x12`) |  |  |  |  | 9999 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 19 (`0x13`) | Hand Grenade | Grenade | HandGreWep19 | `src/wep19` | 2500 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 20 (`0x14`) |  |  |  |  | 200 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 21 (`0x15`) |  |  |  |  | 500 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 22 (`0x16`) | Incendiary Grenade |  |  |  | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 23 (`0x17`) | Flash Grenade |  |  |  | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 24 (`0x18`) |  |  |  |  | 100 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 25 (`0x19`) | Chicken Egg |  |  |  | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 26 (`0x1A`) |  | Knife | Knife | `src/wep26` | 200 | 10 / 10 / 10 / 10 / 10 / 10 / 10 |
| 27 (`0x1B`) |  | Machine gun | KlauMGun | `src/wep27` | 150 | 5 / 10 / 15 / 20 / 25 / 50 / 50 |
| 28 (`0x1C`) | Krauser's Bow | Bow | KlauBow, KlauAllow | `src/wep28` | 150 | 10 / 10 / 10 / 10 / 10 / 10 / 10 |
| 29 (`0x1D`) |  | Machine gun | Machinegun | `src/wep29` | 150 | 1 / 1.2 / 1.4 / 1.6 / 2 / 4 / 4 |
| 30 (`0x1E`) |  | Grenade | HandGreWep30 | `src/wep30` | 150 | 7 / 8 / 9 / 12 / 16 / 32 / 32 |
| 31 (`0x1F`) | Brown Chicken Egg |  |  |  | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 32 (`0x20`) | Gold Chicken Egg |  |  |  | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 33 (`0x21`) | Riot Gun | Shotgun | ShotgunWep33 | `src/wep33` | 150 | 5 / 5.5 / 6 / 6.5 / 7 / 8 / 10 |
| 34 (`0x22`) |  |  | HandWep34 | `src/wep34` | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 35 (`0x23`) |  |  | HandWep35 | `src/wep35` | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 36 (`0x24`) |  |  | HandWep36 | `src/wep36` | 400 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 37 (`0x25`) |  |  | HandWep37 | `src/wep37` | 2000 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 38 (`0x26`) |  | Handgun | RugerWep38 | `src/wep38` | 150 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 39 (`0x27`) |  | Machine gun | MachinegunWep39 | `src/wep39` | 150 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 40 (`0x28`) |  | Rifle | HkSniperWep40 | `src/wep40` | 150 | 4 / 5 / 6 / 8 / 10 / 12 / 18 |
| 41 (`0x29`) |  | Grenade | HandGreWep41 | `src/wep41` | 2500 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 42 (`0x2A`) |  | Grenade | HandGreWep42 | `src/wep42` | 0 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 43 (`0x2B`) |  | Handgun | Ruger | `src/wep43` | 150 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 44 (`0x2C`) |  | Handgun | GovernmentWep44 | `src/wep44` | 150 | 25 / 30 / 35 / 35 / 35 / 35 / 35 |
| 45 (`0x2D`) |  | Grenade | HandGreWep45 | `src/wep45` | 2500 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 46 (`0x2E`) | P.R.L. 412, New_Weapon_SC | Launcher |  | `src/wep46` | 250 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 47 (`0x2F`) |  | Rifle | HkSniperWep47 | `src/wep47` | 250 | 1 / 1 / 1 / 1 / 1 / 1 / 1 |
| 48 (`0x30`) | Bowgun | Shotgun | ShotgunWep48 | `src/wep48` | 150 | 16.6 / 16.6 / 16.6 / 16.6 / 16.6 / 16.6 / 16.6 |

Some weapon folders are numbered 49 and up (such as `wep49` and `wep50`). They are outside the tables: any number of 49 or more uses the values of weapon 2.

`WeaponId2WeaponNo` links an item number to a weapon number.

## Ammo and magazine size

Read from `wep_info`, where each weapon item has 22 bytes. The magazine sizes are seven 2-byte numbers starting 8 bytes after the offset given, one per capacity level. Zero means that the level does not exist. The value `0x8000` means unlimited.

| Item | Weapon number | Ammo | Magazine by level | FO |
|---|---|---|---|---|
| Handgun (`0x23`) | 2 | Handgun Ammo | 10 / 13 / 16 / 19 / 22 / 25 / 0 | `00721A58` |
| Ruger_SA (`0x24`) | 2 | Handgun Ammo | 10 / 13 / 16 / 19 / 22 / 25 / 0 | `00721A6E` |
| Red9 (`0x25`) | 3 | Handgun Ammo | 8 / 10 / 12 / 15 / 18 / 22 / 0 | `00721A84` |
| Mauser_ST (`0x26`) | 3 | Handgun Ammo | 8 / 10 / 12 / 15 / 18 / 22 / 0 | `00721A9A` |
| Matilda (`0x3`) | 17 | Handgun Ammo | 15 / 18 / 21 / 24 / 27 / 30 / 100 | `00721AB0` |
| Punisher (FN57) (`0x21`) | 1 | Handgun Ammo | 10 / 13 / 16 / 20 / 24 / 28 / 0 | `00721AC6` |
| Punisher (Item_40) (`0x40`) | 1 | Handgun Ammo | 10 / 13 / 16 / 20 / 24 / 28 / 0 | `00721ADC` |
| Blacktail (`0x27`) | 4 | Handgun Ammo | 15 / 18 / 21 / 25 / 30 / 35 / 0 | `00721AF2` |
| Broken Butterfly (`0x29`) | 5 | Magnum Ammo | 6 / 8 / 10 / 12 / 0 / 0 / 0 | `00721B08` |
| Shotgun (`0x2C`) | 7 | Shotgun Shells | 6 / 8 / 10 / 12 / 15 / 18 / 0 | `00721B1E` |
| Striker (`0x2D`) | 8 | Shotgun Shells | 12 / 14 / 16 / 20 / 24 / 28 / 100 | `00721B34` |
| Rifle (`0x2E`) | 9 | Rifle Ammo | 5 / 7 / 9 / 12 / 15 / 18 / 0 | `00721B4A` |
| S_Field_Sc (`0x6B`) | 9 | Rifle Ammo | 5 / 7 / 9 / 12 / 15 / 18 / 0 | `00721B60` |
| S_Field_Thermo (`0x99`) | 9 | Rifle Ammo | 5 / 7 / 9 / 12 / 15 / 18 / 0 | `00721B76` |
| Rifle (semi-auto) (`0x2F`) | 10 | Rifle Ammo | 10 / 12 / 14 / 17 / 20 / 24 / 0 | `00721B8C` |
| HK_Sniper_Sc (`0x6C`) | 10 | Rifle Ammo | 10 / 12 / 14 / 17 / 20 / 24 / 0 | `00721BA2` |
| HK_Sniper_Thermo (`0x51`) | 10 | Rifle Ammo | 10 / 12 / 14 / 17 / 20 / 24 / 0 | `00721BB8` |
| TMP (`0x30`) | 11 | TMP Ammo | 30 / 50 / 100 / 150 / 200 / 250 / 0 | `00721BCE` |
| Styer_St (`0x32`) | 11 | TMP Ammo | 30 / 50 / 100 / 150 / 200 / 250 / 0 | `00721BE4` |
| Mine Thrower (`0x36`) | 14 | Mine-Darts | 5 / 7 / 10 / 0 / 0 / 0 / 0 | `00721BFA` |
| Mine_SC (`0xAB`) | 14 | Mine-Darts | 5 / 7 / 10 / 0 / 0 / 0 / 0 | `00721C10` |
| Killer7 (`0x2A`) | 6 | Magnum Ammo | 7 / 10 / 14 / 0 / 0 / 0 / 0 | `00721C26` |
| Chicago Typewriter (`0x34`) | 12 | Chicago Typewriter Ammo | 20 / 25 / 30 / 35 / 40 / 50 / unlimited | `00721C3C` |
| Rocket Launcher (`0x35`) | 13 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721C52` |
| Rocket Launcher (Special) (`0x17`) | 13 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721C68` |
| Infinite Launcher (`0x6D`) | 13 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721C7E` |
| Handcannon (`0x37`) | 15 | Handcannon Ammo | 3 / 4 / 5 / 6 / 8 / 10 / unlimited | `00721C94` |
| Knife (`0x38`) | 16 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721CAA` |
| Hand Grenade (`0x1`) | 19 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721CC0` |
| Incendiary Grenade (`0x2`) | 22 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721CD6` |
| Flash Grenade (`0xE`) | 23 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721CEC` |
| Chicken Egg (`0x8`) | 25 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721D18` |
| Brown Chicken Egg (`0x9`) | 31 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721D2E` |
| Gold Chicken Egg (`0xA`) | 32 |  | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721D44` |
| Riot Gun (`0x94`) | 33 | Shotgun Shells | 7 / 9 / 11 / 13 / 15 / 17 / 0 | `00721D5A` |
| Custom TMP (`0x3E`) | 11 | TMP Ammo | 30 / 50 / 100 / 150 / 200 / 250 / 0 | `00721D86` |
| P.R.L. 412 (`0x41`) | 46 | Mine-Darts | unlimited / unlimited / 0 / 0 / 0 / 0 / 0 | `00721D9C` |
| New_Weapon_SC (`0x28`) | 46 | Mine-Darts | unlimited / unlimited / 0 / 0 / 0 / 0 / 0 | `00721DB2` |
| Bowgun (`0x10`) | 48 | Bowgun Bolts | 1 / 1 / 1 / 0 / 0 / 0 / 0 | `00721DC8` |
| Shotgun (Ada) (`0x47`) | 7 | Shotgun Shells | 12 / 12 / 12 / 12 / 12 / 12 / 0 | `00721DDE` |
| Chicago Typewriter (Ada) (`0x53`) | 12 | Chicago Typewriter Ammo | 20 / 25 / 30 / 35 / 40 / 50 / unlimited | `00721DF4` |
