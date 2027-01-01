# Clean code

52 functions of `bio4.exe`, written again as C++ that is easy to read and compiles. The same functions, as the decompiler shows them, are in [`src/`](../src).

Start with `damage.cpp` and `drops.cpp`. `game.h` has the types and tables that all files share.

| File | What is in it | Functions (VA in 1.0.6) |
|---|---|---|
| [`damage.cpp`](damage.cpp) | Weapon damage and taking life | [`GetWepDmVal`](../src/game/em_dm_val.cpp#L642) `5B1960`, [`LifeDownSet2`](../src/game/em_sub.cpp#L1357) `5B59C0`, [`LifeDownSet`](../src/game/em_sub.cpp#L5076) `5BC2B0`, [`PlIsArmor`](../src/game/pl_sub.cpp#L1074) `681DE0` |
| [`drops.cpp`](drops.cpp) | What enemies drop | [`RandomItemCk`](../src/game/em_sub.cpp#L2902) `5B8CA0`, [`GetDropBullet`](../src/game/em_sub.cpp#L2270) `5B7680`, [`GetBulletPoint`](../src/game/em_sub.cpp#L2028) `5B6E20`, [`GetRecoveryPoint`](../src/game/em_sub.cpp#L2846) `5B8B20` |
| [`difficulty.cpp`](difficulty.cpp) | Adaptive difficulty | [`GameAddPoint`](../src/game/game.cpp#L389) `63AE70`, [`GamePointInit`](../src/game/game.cpp#L991) `63B850`, [`GamePointBossReset`](../src/game/game.cpp#L594) `63B2E0` |
| [`merchant.cpp`](merchant.cpp) | Prices, stock and upgrades | [`Merchant::buyupPrice`](../src/game/merchant.cpp#L1808) `713850`, [`Merchant::sellPrice`](../src/game/merchant.cpp#L1852) `713940`, [`Merchant::stockNum`](../src/game/merchant.cpp#L973) `712620`, [`Merchant::stockAdd`](../src/game/merchant.cpp#L840) `712410`, [`Merchant::stockSub`](../src/game/merchant.cpp#L890) `7124C0`, [`Merchant::levelupPrice`](../src/game/merchant.cpp#L2259) `7140F0`, [`Merchant::specialTuned`](../src/game/merchant.cpp#L1355) `712E20`, [`checkSellingItem`](../src/game/merchant.cpp#L1493) `7130D0`, [`count_healing_item`](../src/game/merchant.cpp#L948) `712580` |
| [`items.cpp`](items.cpp) | Inventory, ammo, combining, weapon tables | [`cItemMgr::search`](../src/game/item.cpp#L743) `705460`, [`cItemMgr::minimumSearch`](../src/game/item.cpp#L772) `7054C0`, [`cItemMgr::maximumSearch`](../src/game/item.cpp#L811) `705530`, [`cItemMgr::num_0`](../src/game/item.cpp#L1011) `7057B0`, [`cItemMgr::bulletNumTotal`](../src/game/item.cpp#L3437) `708480`, [`cItemMgr::trigger_0`](../src/game/item.cpp#L3580) `7086D0`, [`itemCombineCheck`](../src/game/item.cpp#L1060) `705840`, [`itemCombine`](../src/game/item.cpp#L1084) `705880`, [`WeaponNo2WeaponId`](../src/game/item.cpp#L1246) `705A10`, [`WeaponId2WeaponNo`](../src/game/item.cpp#L1269) `705A70`, [`WeaponId2BulletId`](../src/game/item.cpp#L1315) `705B10`, [`WeaponId2ChargeNum`](../src/game/item.cpp#L1338) `705B70`, [`WeaponId2MaxLevel`](../src/game/item.cpp#L1369) `705C00`, [`getPowerRatio`](../src/game/item.cpp#L1423) `705CA0`, [`getSpeedRatio`](../src/game/item.cpp#L1473) `705DA0`, [`getReloadRatio`](../src/game/item.cpp#L1517) `705E30` |
| [`player.cpp`](player.cpp) | Life and healing | [`PlayerLifeReset`](../src/game/player.cpp#L183) `7620C0`, [`cPlayer::getLifeLevel`](../src/game/pl_class.cpp#L927) `67C2E0`, [`cPlayer::dmgCheck`](../src/game/pl_class.cpp#L2945) `67EC70`, [`PlGachaGet`](../src/game/pl_sub.cpp#L202) `680D20`, [`healing`](../src/game/item.cpp#L235) `704CD0` |
| [`enemies.cpp`](enemies.cpp) | Deaths and counting | [`EmSetDie`](../src/game/em_set.cpp#L78) `5B1EE0`, [`EmSetDieCnt`](../src/game/em_set.cpp#L103) `5B1F80`, [`EmRoomAllDieCk`](../src/game/em_set.cpp#L126) `5B1FE0`, [`GetEmPtrFromList`](../src/game/em_set.cpp#L197) `5B2120`, [`SceCountEmAlive`](../src/game/sce_com.cpp#L1463) `6C09B0`, [`IsGanado`](../src/game/em.cpp#L241) `5AEED0` |
| [`random.cpp`](random.cpp) | Random numbers | [`Rnd`](../src/game/rnd.cpp#L26) `6AE920`, [`fRand0_1`](../src/game/rnd.cpp#L51) `6AE980`, [`fRand1_1`](../src/game/rnd.cpp#L92) `6AEA90` |
| [`angles.cpp`](angles.cpp) | Angles | [`LIMIT_ANGLE`](../src/game/math_sub.cpp#L2120) `65A8B0`, [`Muku2`](../src/game/sub2.cpp#L234) `6CF990` |

Names of the game's functions are kept, except that `cPlayer` is `Player` here, `cItemMgr` is `Inventory` and `cItem` is `Item`. Names of helpers, constants and fields were chosen here. They are not from Capcom.

## Things that are clear here

- **Adaptive difficulty**: points from 0 to 10999 become a level from 0 to 10. At level 0 enemies take double damage and the player takes half. At level 10 enemies take 85% and the player takes 150%.
- **Mercy**: with more than 300 life, a hit that should kill may leave 1 life. It always does when the level is below 3, and otherwise 1 time in 4.
- **Drops**: the less ammo you have, the more often enemies drop something. After a few enemies without a drop, the next one gives something. In the main game, ammo that your weapons cannot use does not drop, apart from handgun ammo and grenades.
- **A bug in the game**: in Mercenaries, Wesker's magnum ammo is chosen and then replaced by rifle ammo, so enemies never drop it for him.
- **A double discount**: in Separate Ways, the merchant's discount is applied twice to the ammo that comes with a weapon.

## Compile

```sh
g++ -m32 -std=c++17 -ffreestanding -c clean/damage.cpp
```

It must be 32-bit, because the types copy the game's memory. Visual Studio has not been tried.

The result is an object file. To use it in the game, it still has to be linked to the addresses of the game's globals and placed in the EXE. There is no tool for that here yet. Functions marked "in the EXE, ... is in register" cannot simply replace the original, because the callers pass arguments in registers.

## How it was tested

Each function was run next to the original machine code in a CPU emulator, with the same random game state. The return value, all the memory that the function could change and the random generator had to be equal.

| EXE | Comparisons | Differences |
|---|---|---|
| 1.0.6 | 539,029 | 0 |
| 1.1.0 | 443,029 | 0 |

The test was checked too: of 50 small errors planted in the code at random, it noticed 36. Most of the others change nothing, such as `< 0` becoming `<= 0`. The rest only matter at one exact number, so a second test was added that goes through the numbers around the limits one by one.

`cPlayer::dmgCheck` was tested with its three calls to other functions replaced by stand-ins. Nothing here was tested in the running game.
