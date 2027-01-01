# Important functions

455 functions that modders need most, with one line on what each does. The same line is above the function in the code (`// does:`), and `tools/find.py` searches it.

Addresses are VA of 1.0.6. For 1.1.0, use `python tools/find.py --ver 1.1.0 NAME`.

## Items and inventory

| Function | VA | What it does |
|---|---|---|
| [`addMoney`](../src/game/item.cpp#L967) | 00705720 | Adds `peseta` to the player's money (pG->goldAmount). No upper limit is checked here. |
| [`cItemMgr::arm`](../src/game/item.cpp#L2724) | 00707680 | Equips a weapon or grenade and copies its four upgrade levels into pG. |
| [`cItemMgr::at`](../src/game/item.cpp#L623) | 00705310 | Returns inventory slot `i`, or 0 if it is out of range. |
| [`cItemMgr::available`](../src/game/item.cpp#L1150) | 00705900 | Marks item `id` as usable in the current room. |
| [`cItemMgr::bulletNumCurrent`](../src/game/item.cpp#L3468) | 00708500 | Returns the rounds left in the equipped weapon, or the number of grenades left. |
| [`cItemMgr::bulletNumTotal`](../src/game/item.cpp#L3437) | 00708480 | Counts all ammo of one kind: loose rounds plus rounds loaded in weapons. |
| [`cItemMgr::check`](../src/game/item.cpp#L1181) | 00705960 | Returns 1 once if item `id` was just used, then clears the record. Rooms use it to react to key items. |
| [`cItemMgr::clear`](../src/game/item.cpp#L1579) | 00705F10 | Empties every inventory slot and clears the usable-item flags. |
| [`cItemMgr::combine`](../src/game/item.cpp#L3216) | 00707F80 | Combines two slots: merges equal stacks, mixes items, attaches parts, or reloads a weapon. |
| [`cItemMgr::countFiles`](../src/game/item.cpp#L2262) | 00706CD0 | Counts the files (notes) the current character owns. |
| [`cItemMgr::dump`](../src/game/item.cpp#L3538) | 00708640 | Removes one unit of item `id` from the inventory. |
| [`cItemMgr::dump_0`](../src/game/item.cpp#L3145) | 00707E90 | Removes one unit from a slot and frees the slot when it reaches zero. |
| [`cItemMgr::dumpAll`](../src/game/item.cpp#L3168) | 00707ED0 | Removes a whole stack from the inventory. |
| [`cItemMgr::dumpType`](../src/game/item.cpp#L3185) | 00707F00 | Removes every item of one type (see itemInfo) from the inventory. |
| [`cItemMgr::erase`](../src/game/item.cpp#L3080) | 00707D40 | Frees an inventory slot. If it held a weapon, its parts are detached first. |
| [`cItemMgr::gameInit`](../src/game/item.cpp#L6637) | 0070D310 | Sets up the inventory for a new game, choosing the preset for the main game, Ada's scenarios or Mercenaries. |
| [`cItemMgr::get`](../src/game/item.cpp#L2399) | 00707060 | Gives an item to the player. Money, time and point bonuses are applied at once; other items go into a slot. |
| [`cItemMgr::init`](../src/game/item.cpp#L1637) | 00705FD0 | Allocates the inventory (384 slots) and its helper tables. |
| [`cItemMgr::load`](../src/game/item.cpp#L2857) | 00707990 | Rebuilds the inventory from the save data. |
| [`cItemMgr::makeItemList`](../src/game/item.cpp#L1688) | 007060C0 | Builds the list of slots to show on the key items / treasures screen and counts both kinds. |
| [`cItemMgr::maximumSearch`](../src/game/item.cpp#L811) | 00705530 | Finds the slot of item `id` with the largest amount. |
| [`cItemMgr::minimumSearch`](../src/game/item.cpp#L772) | 007054C0 | Finds the slot of item `id` with the smallest amount. |
| [`cItemMgr::num`](../src/game/item.cpp#L981) | 00705740 | Counts how many of item `id` the given character carries. |
| [`cItemMgr::num_0`](../src/game/item.cpp#L1011) | 007057B0 | Counts how many of item `id` the current character carries. |
| [`cItemMgr::partsCombine`](../src/game/item.cpp#L2573) | 00707460 | Attaches a part to a weapon and detaches it from its previous weapon. |
| [`cItemMgr::reload`](../src/game/item.cpp#L6851) | 0070D790 | Reloads the equipped weapon. |
| [`cItemMgr::reload_0`](../src/game/item.cpp#L6728) | 0070D4B0 | Reloads a weapon from the ammo in the inventory. |
| [`cItemMgr::reloadable_0`](../src/game/item.cpp#L2776) | 007077D0 | Tells whether a weapon is not full and ammo for it is in the inventory. |
| [`cItemMgr::roomInit`](../src/game/item.cpp#L1619) | 00705F70 | On room entry: clears the usable-item flags and selects Leon's or Ashley's inventory. |
| [`cItemMgr::save`](../src/game/item.cpp#L2124) | 00706A80 | Writes the whole inventory into the save data. |
| [`cItemMgr::search`](../src/game/item.cpp#L743) | 00705460 | Finds the first inventory slot that holds item `id` for the current character. |
| [`cItemMgr::set_ada`](../src/game/item.cpp#L3718) | 00708A70 | Gives the starting inventory of Ada's two scenarios (`mode` selects which one). |
| [`cItemMgr::set_char`](../src/game/item.cpp#L4090) | 00709160 | Gives the starting inventory of each Mercenaries character. |
| [`cItemMgr::set_debug`](../src/game/item.cpp#L5934) | 0070BC70 | Gives one of the developers' test inventories. |
| [`cItemMgr::set_game`](../src/game/item.cpp#L3620) | 00708830 | Gives the starting inventory of the main game. |
| [`cItemMgr::set_range`](../src/game/item.cpp#L5656) | 0070B6A0 | Gives the inventory used in the shooting range. |
| [`cItemMgr::setUp`](../src/game/item.cpp#L6541) | 0070D110 | Gives a preset inventory by number (new game, stage 1-3 starts, and others). |
| [`cItemMgr::takeOver`](../src/game/item.cpp#L2940) | 00707AF0 | Moves Ashley's items to Leon's inventory and recalculates their position in the case. |
| [`cItemMgr::trigger`](../src/game/item.cpp#L6791) | 0070D6A0 | Spends one round of the equipped weapon. |
| [`cItemMgr::trigger_0`](../src/game/item.cpp#L3580) | 007086D0 | Spends one round (or one grenade/arrow) from a slot. Returns 0 when it is empty. |
| [`cItemMgr::use`](../src/game/item.cpp#L1776) | 00706270 | Uses one item from a slot: healing amounts for herbs, sprays, eggs and fish are in this switch. |
| [`cItemMgr::use_0`](../src/game/item.cpp#L2556) | 00707430 | Finds item `id` in the inventory and uses it. |
| [`cItemMgr::weaponId`](../src/game/item.cpp#L1935) | 00706700 | Returns the effective item id of a weapon, taking attached parts (stock, scope...) into account. |
| [`cItemMgr::weaponParts`](../src/game/item.cpp#L2006) | 00706800 | Returns the `no`-th part attached to a weapon, or 0. |
| [`getBulletRatio`](../src/game/item.cpp#L1561) | 00705EC0 | Returns the magazine capacity of a weapon level as a float. |
| [`GetItemMaxQuantity`](../src/game/item.cpp#L1408) | 00705C70 | Returns the maximum stack size of an item. |
| [`getPowerRatio`](../src/game/item.cpp#L1423) | 00705CA0 | Returns the firepower number for a weapon level, relative to WeaponLevelTbl[2][0]. Mines use fixed values (2, 4, 6). |
| [`getReloadRatio`](../src/game/item.cpp#L1517) | 00705E30 | Returns the reload time of a weapon level in seconds (PlReloadSpeedTbl, frames / 30). |
| [`getSpeedRatio`](../src/game/item.cpp#L1473) | 00705DA0 | Returns the firing speed of a weapon level in seconds (table value in frames / 30). |
| [`healing`](../src/game/item.cpp#L235) | 00704CD0 | Adds life to Leon or Ashley (chosen by ItemMgr.m_to_whom), capped at the maximum. Returns 0 if life is already full. |
| [`itemCombine`](../src/game/item.cpp#L1084) | 00705880 | Looks up the result of combining two items, in either order, in combination_info (75 entries). |
| [`itemCombineCheck`](../src/game/item.cpp#L1060) | 00705840 | Tells whether item `id` appears in any entry of the combination table (combination_info). |
| [`itemInfo`](../src/game/item.cpp#L281) | 00704DB0 | Fills ITEM_INFO for an item: type (1 weapon, 9 weapon part, 10 file...), default amount, maximum stack. Some amounts change on the easiest difficulty. |
| [`lifeLevel`](../src/game/item.cpp#L269) | 00704D80 | Converts a maximum life value into the number of life upgrades taken. |
| [`reload_main`](../src/game/item.cpp#L1208) | 007059A0 | Moves rounds from an ammo slot into a weapon until its capacity (`charge_num`) is reached. |
| [`WeaponId2BulletId`](../src/game/item.cpp#L1315) | 00705B10 | Returns the item id of the ammo that a weapon uses. |
| [`WeaponId2ChargeNum`](../src/game/item.cpp#L1338) | 00705B70 | Returns the magazine capacity of a weapon at a capacity level (wep_info table). Doubled on the easiest difficulty; 0x8000 is a special "no count" value. |
| [`WeaponId2MaxLevel`](../src/game/item.cpp#L1369) | 00705C00 | Returns the highest upgrade level of a weapon for one stat (wep_level_info table); 1 if it cannot be upgraded. |
| [`WeaponId2WeaponNo`](../src/game/item.cpp#L1269) | 00705A70 | Converts a weapon item id into its weapon number, the index used by the damage tables. |
| [`WeaponId2WeaponType`](../src/game/item.cpp#L1292) | 00705AC0 | Converts a weapon item id into its weapon type (wep_info table). |
| [`WeaponNo2WeaponId`](../src/game/item.cpp#L1246) | 00705A10 | Converts a weapon number and type into an item id (wep_info table). |
| [`cItmSys::ItmRegist`](../src/game/item_model.cpp#L44) | 0064C320 | Registers the model (BIN) and texture (TPL) addresses of an item model. |
| [`ItemGetBinTplAddr`](../src/game/item_model.cpp#L159) | 0064C480 | Returns the model and texture addresses of an item model; 0 if it is not loaded. |
| [`ItemModelRoomInit`](../src/game/item_model.cpp#L108) | 0064C3D0 | Allocates and clears the item model table (256 entries) for a room. |

## Merchant

| Function | VA | What it does |
|---|---|---|
| [`add_stock`](../src/game/merchant.cpp#L447) | 00711DD0 | Adds to a merchant stock entry: weapons and parts stay at 1, other items are capped at 999. |
| [`checkExerciseItem`](../src/game/merchant.cpp#L1644) | 00713430 | Tells whether the player may sell an item. Attache cases and treasure maps are refused. |
| [`checkSellingItem`](../src/game/merchant.cpp#L1493) | 007130D0 | Decides whether an item may be shown in the merchant's buy list (Punisher reward, treasure maps per stage...). |
| [`count_healing_item`](../src/game/merchant.cpp#L948) | 00712580 | Counts the player's healing items; mixed herbs and sprays count as two. Used to limit what the merchant offers. |
| [`levelDataAdd`](../src/game/merchant.cpp#L667) | 00712110 | Raises the upgrade levels the merchant offers, using a level table, and marks new ones. |
| [`levelDataInit`](../src/game/merchant.cpp#L643) | 007120D0 | Empties the merchant's weapon upgrade table (32 entries). |
| [`Merchant2ndRoundInit`](../src/game/merchant.cpp#L2371) | 007142C0 | Adds the extra stock and upgrades of a second playthrough. |
| [`Merchant::buyup`](../src/game/merchant.cpp#L2846) | 00715020 | The player sells an item: pays the money, updates the stock and the merchant's friendship. |
| [`Merchant::buyupPrice`](../src/game/merchant.cpp#L1808) | 00713850 | Price the merchant pays the player for an item (table price x 10, then reduced by item type). |
| [`Merchant::levelMax`](../src/game/merchant.cpp#L1251) | 00712C20 | Returns the highest level of one stat the merchant offers now for a weapon. |
| [`Merchant::levelNew`](../src/game/merchant.cpp#L1204) | 00712B70 | Tells whether any weapon upgrade has the NEW flag. |
| [`Merchant::levelupPrice`](../src/game/merchant.cpp#L2259) | 007140F0 | Returns the price of one upgrade (0 power, 1 speed, 2 reload, 3 capacity) from the upgrade price table. |
| [`Merchant::load`](../src/game/merchant.cpp#L797) | 00712340 | Copies the merchant's stock and upgrades from the save data. |
| [`Merchant::makeExerciseList`](../src/game/merchant.cpp#L1679) | 00713560 | Builds the list of the player's items that the merchant will buy. |
| [`Merchant::makeLevelUpList`](../src/game/merchant.cpp#L2064) | 00713E10 | Builds the list of weapons that can be upgraded. |
| [`Merchant::makeSellingList`](../src/game/merchant.cpp#L1543) | 007132B0 | Builds the list of items the merchant sells to the player. |
| [`Merchant::mood`](../src/game/merchant.cpp#L2033) | 00713DE0 | Returns the merchant's mood from his friendship value (limits 30 and 70). |
| [`Merchant::save`](../src/game/merchant.cpp#L783) | 007122C0 | Copies the merchant's stock and upgrades to the save data. |
| [`Merchant::sell`](../src/game/merchant.cpp#L1977) | 00713C70 | The player buys an item: takes the money, updates the stock and the merchant's friendship. |
| [`Merchant::sellPrice`](../src/game/merchant.cpp#L1852) | 00713940 | Price the player pays for an item (table price x 10, minus the merchant's discount; some weapons have fixed rules). |
| [`Merchant::sellUnit`](../src/game/merchant.cpp#L1950) | 00713C20 | Returns the per-item sell field of the price table, or 0 if the item is not listed. |
| [`Merchant::specialTunable`](../src/game/merchant.cpp#L1316) | 00712D40 | Tells whether all four stats of a weapon are at maximum and its exclusive upgrade can be bought. |
| [`Merchant::specialTuned`](../src/game/merchant.cpp#L1355) | 00712E20 | Tells whether a weapon already has its exclusive upgrade. |
| [`Merchant::stockAdd`](../src/game/merchant.cpp#L840) | 00712410 | Adds an item to the merchant's stock (used when the player sells him something). |
| [`Merchant::stockCheck`](../src/game/merchant.cpp#L921) | 00712520 | Tells whether the merchant has at least `num` of an item. |
| [`Merchant::stockNew`](../src/game/merchant.cpp#L1060) | 00712990 | Tells whether an item in the shop has the NEW flag. |
| [`Merchant::stockNum`](../src/game/merchant.cpp#L973) | 00712620 | Returns how many of an item the player may buy now. Weapons and parts already owned return 0. |
| [`Merchant::stockSpecial`](../src/game/merchant.cpp#L1270) | 00712C50 | Tells whether the merchant already offers the exclusive upgrade of a weapon. |
| [`Merchant::stockSub`](../src/game/merchant.cpp#L890) | 007124C0 | Removes an amount of an item from the merchant's stock. |
| [`Merchant::study`](../src/game/merchant.cpp#L2891) | 00715120 | Lowers friendship by 10 and decides whether the merchant gives a discount. |
| [`Merchant::tunable`](../src/game/merchant.cpp#L1390) | 00712EF0 | Tells whether a weapon can be upgraded further with what the merchant offers. |
| [`MerchantCharacter::setChar`](../src/game/merchant.cpp#L760) | 00712280 | Sets the tables one merchant uses: character info, stock, sell prices, buy prices, upgrade prices. |
| [`MerchantGameInit`](../src/game/merchant.cpp#L2329) | 00714200 | Resets the merchant's stock, upgrades and friendship for a new game. |
| [`MerchantRoomInit`](../src/game/merchant.cpp#L2441) | 007144C0 | Adds the new merchant goods and upgrades when a room is first entered (one case per room). Edit here or its tables to change when items unlock. |
| [`MerchantRoomInit_Ada`](../src/game/merchant.cpp#L2384) | 007142F0 | Adds the new merchant goods of each room in Ada's scenario (Separate Ways tables). |
| [`stockDataAdd`](../src/game/merchant.cpp#L492) | 00711E70 | Adds a stock table to the merchant's goods and marks new items with the NEW flag. |
| [`stockDataInit`](../src/game/merchant.cpp#L423) | 00711D90 | Empties the merchant's stock table (64 entries). |
| [`treasureMapCk`](../src/game/merchant.cpp#L1446) | 00712FF0 | Tells whether an Ada mission treasure map belongs to the current room's mission. |

## Damage and enemies

| Function | VA | What it does |
|---|---|---|
| [`cDmgMgr::hitCheck`](../src/game/dmg.cpp#L372) | 005A8A30 | Returns the type of the first live damage area that hits a position, or DMG_TYPE_NO_HIT. |
| [`cDmgMgr::set`](../src/game/dmg.cpp#L672) | 005A8E10 | Creates a cylinder-shaped damage area (type, duration, position, radius, height). |
| [`cDmgInfo::clear`](../src/game/em.cpp#L199) | 005AEE60 | Ends the no-hit period. |
| [`cDmgInfo::move`](../src/game/em.cpp#L213) | 005AEE70 | Counts the no-hit period down each frame. |
| [`cDmgInfo::set`](../src/game/em.cpp#L184) | 005AEE40 | Starts a short period in which a character ignores new hits (`timer` frames). |
| [`cEm::checkStatus`](../src/game/em.cpp#L71) | 005AECE0 | Tests a status bit on an enemy. |
| [`cEm::clearStatus`](../src/game/em.cpp#L56) | 005AECA0 | Clears a status bit on an enemy. |
| [`cEm::setItem`](../src/game/em.cpp#L96) | 005AED20 | Sets the item an enemy drops: id, amount, flags and effect color. |
| [`cEm::setNoItem`](../src/game/em.cpp#L119) | 005AED70 | Makes an enemy drop nothing. |
| [`cEm::setStatus`](../src/game/em.cpp#L41) | 005AEC60 | Sets a status bit on an enemy. |
| [`cEmMgr::construct`](../src/game/em.cpp#L1340) | 005B0750 | Creates the right class for an enemy id, and loads its module if needed. |
| [`cEmMgr::destroyAll`](../src/game/em.cpp#L790) | 005AF580 | Removes every enemy object except the player. |
| [`cEmMgr::getEmPtr`](../src/game/em.cpp#L532) | 005AF1F0 | Returns the next living enemy with an id, starting after `pEm` (or from the first). |
| [`cEmMgr::isBattle`](../src/game/em.cpp#L708) | 005AF4A0 | Tells whether any enemy is in battle state. |
| [`cEmMgr::move`](../src/game/em.cpp#L966) | 005B0080 | Per-frame update of all enemies. |
| [`emMove`](../src/game/em.cpp#L858) | 005AF650 | Per-frame update of one enemy: distance to the player, hit timers, then its own move function. |
| [`IsGanado`](../src/game/em.cpp#L241) | 005AEED0 | Tells whether an enemy id is one of the Ganado types (0x10-0x20 and 0x40-0x4F, except 0x4B and 0x4E). |
| [`killEm`](../src/game/em.cpp#L767) | 005AF520 | Removes an enemy from the game at once (no death animation, no kill count). |
| [`EmListFlagIsSet_mb`](../src/game/em_dm_val.cpp#L824) | 005B1D60 | Tests one enemy's bit in the saved enemy flags (Em_flg). A negative list_id means the current enemy list. |
| [`EmListFlagSet_mb`](../src/game/em_dm_val.cpp#L800) | 005B1D10 | Sets one enemy's bit in the saved enemy flags (Em_flg). A negative list_id means the current enemy list. |
| [`GetWepDmVal`](../src/game/em_dm_val.cpp#L642) | 005B1960 | Returns the base damage of weapon `wep_no` against the enemy type of `pEm`, read from that enemy's Dmg_tbl_* table. |
| [`EmListSetAlive`](../src/game/em_set.cpp#L46) | 005B1E60 | Enables or disables a spawn-list entry of the current room. |
| [`EmRoomAllDieCk`](../src/game/em_set.cpp#L126) | 005B1FE0 | Tells whether every enemy spawned from the list in this room is dead. |
| [`EmSetDie`](../src/game/em_set.cpp#L78) | 005B1EE0 | Records an enemy as dead, so it does not come back in this room. |
| [`EmSetDieCnt`](../src/game/em_set.cpp#L103) | 005B1F80 | Adds one to the chapter and game kill counters (maximum 9999). |
| [`EmSetEvent`](../src/game/em_set.cpp#L635) | 005B2930 | Spawns an enemy from an EM_LIST record given by the caller. |
| [`EmSetFromList`](../src/game/em_set.cpp#L416) | 005B2390 | Spawns the enemies of the current room from the spawn list (ESL). |
| [`EmSetFromList2`](../src/game/em_set.cpp#L535) | 005B2680 | Spawns one entry of the spawn list (ESL) now. |
| [`EmSetRoomInit`](../src/game/em_set.cpp#L151) | 005B2050 | Clears the "already spawned" mark of every spawn-list entry. |
| [`GetEmIdFromList`](../src/game/em_set.cpp#L31) | 005B1E30 | Returns the enemy id of a spawn-list entry. |
| [`GetEmPtrFromList`](../src/game/em_set.cpp#L197) | 005B2120 | Returns the living enemy that was spawned from entry `no`. |
| [`GetListPtrFromEm`](../src/game/em_set.cpp#L13) | 005B1DF0 | Returns the spawn-list entry (EM_LIST) an enemy came from. |
| [`CheckInWater`](../src/game/em_sub.cpp#L3302) | 005B9870 | Tells whether an enemy is standing in water. |
| [`EmAtkHitCk`](../src/game/em_sub.cpp#L6027) | 005BDCF0 | Tests an enemy attack against the player and the partner. Returns bit 1 for the player, 2 for the partner. |
| [`EmAtkSetDamagePL`](../src/game/em_sub.cpp#L1657) | 005B6070 | Applies an enemy attack to the player and chooses the reaction from the hit height and direction. |
| [`EmAtkSetDamageSub`](../src/game/em_sub.cpp#L1703) | 005B6200 | Applies an enemy attack to the partner. |
| [`EmCatchPLSet`](../src/game/em_sub.cpp#L1716) | 005B6240 | Starts an enemy grab: turns both characters into position and gives the player to function `ft`. |
| [`EmDmBloodSet`](../src/game/em_sub.cpp#L309) | 005B35A0 | Creates the blood effect for a hit, depending on the weapon. |
| [`EmGetDmPos`](../src/game/em_sub.cpp#L26) | 005B2B40 | Calculates where and from which direction an enemy was hit. |
| [`emLineSphereCk`](../src/game/em_sub.cpp#L588) | 005B4010 | Tells whether a line segment touches a sphere. |
| [`EmSetDropItem`](../src/game/em_sub.cpp#L6087) | 005BDE70 | Drops the fixed item of an enemy, once. |
| [`GetBulletPoint`](../src/game/em_sub.cpp#L2028) | 005B6E20 | Scores how much ammo the player has. RandomItemCk uses it to decide drops. |
| [`GetDropBullet`](../src/game/em_sub.cpp#L2270) | 005B7680 | Chooses a random ammo drop (item and amount), with separate rules for Ada's scenario and Mercenaries. |
| [`GetPlPos`](../src/game/em_sub.cpp#L3360) | 005B9980 | Predicts where the player will be after `frame` frames. |
| [`GetRecoveryPoint`](../src/game/em_sub.cpp#L2846) | 005B8B20 | Scores how many healing items the player has. RandomItemCk uses it to decide drops. |
| [`GetWepTargetList`](../src/game/em_sub.cpp#L4065) | 005BADD0 | Builds the list of enemies inside a shot's box, sorted for hit processing. |
| [`HandgunCk`](../src/game/em_sub.cpp#L3331) | 005B9900 | Tells whether a weapon number is a handgun. |
| [`LifeDownSet`](../src/game/em_sub.cpp#L5076) | 005BC2B0 | Short form of LifeDownSet2 with no flags. |
| [`LifeDownSet2`](../src/game/em_sub.cpp#L1357) | 005B59C0 | Main damage function: takes life from an enemy, Ashley or the player, with adaptive difficulty and armor applied. |
| [`PlBombHitCk`](../src/game/em_sub.cpp#L4870) | 005BBD60 | Checks whether the player is inside his own explosion. |
| [`PlSetDamage`](../src/game/em_sub.cpp#L1604) | 005B5F20 | Damages the player, then starts the hit reaction or the death. |
| [`RandomItemCk`](../src/game/em_sub.cpp#L2902) | 005B8CA0 | Decides whether a dead enemy drops a random item, and which one, from the enemy type, difficulty, ammo and healing score. |
| [`RandomItemSet`](../src/game/em_sub.cpp#L6062) | 005BDDD0 | Drops the random item chosen by RandomItemCk. |
| [`GetEmEffId`](../src/game/emdata.cpp#L12) | 005C3FF0 | Returns the effect-file number used by an enemy id. |
| [`cEmDoor::ckLock`](../src/game/emdoor.cpp#L863) | 005C5CE0 | Tells whether a door still has a lock. |
| [`cEmDoor::setBreak`](../src/game/emdoor.cpp#L1473) | 005C6EA0 | Breaks a door. |
| [`cEmDoor::setOpen`](../src/game/emdoor.cpp#L1201) | 005C67C0 | Opens a door away from a position. |

## Player and partner

| Function | VA | What it does |
|---|---|---|
| [`cPlayer::actionSelect`](../src/game/pl_class.cpp#L1672) | 0067CFA0 | Chooses the player's next action from the input (aim, knife, run, turn, walk...). |
| [`cPlayer::dmgCheck`](../src/game/pl_class.cpp#L2945) | 0067EC70 | Checks the player against damage areas (fire, explosion, flame) and applies them: 3 for fire, 10 for flame. |
| [`cPlayer::dontFireCheck`](../src/game/pl_class.cpp#L1052) | 0067C510 | Blocks firing when the weapon points at a surface marked as "do not fire". |
| [`cPlayer::getLifeLevel`](../src/game/pl_class.cpp#L927) | 0067C2E0 | Returns fine / caution / danger from the life value (thirds of 1200, or 600 for Ashley). |
| [`cPlayer::invisible_setting`](../src/game/pl_class.cpp#L564) | 0067BB20 | Turns the invisible-player status on or off. |
| [`cPlayer::isKamae`](../src/game/pl_class.cpp#L810) | 0067C070 | Tells whether the player is aiming. |
| [`cPlayer::keyReload`](../src/game/pl_class.cpp#L1127) | 0067C720 | Tells whether the manual reload input was pressed. |
| [`cPlayer::setDamage`](../src/game/pl_class.cpp#L2846) | 0067EA40 | Applies damage to the player and chooses the reaction from the hit type and direction. |
| [`cPlayer::setLaserSight`](../src/game/pl_class.cpp#L2176) | 0067DC10 | Draws the laser sight of the current weapon. |
| [`cPlayer::setSlow`](../src/game/pl_class.cpp#L978) | 0067C3A0 | Changes the animation speed of Leon and his weapon. |
| [`cPlayer::subCharLiveCheck`](../src/game/pl_class.cpp#L1034) | 0067C490 | Ends the game for the player when Ashley is dead. |
| [`cPlayer::subScrCheck`](../src/game/pl_class.cpp#L613) | 0067BC20 | Tells whether the inventory screen may be opened in the current player state. |
| [`damageBlast`](../src/game/pl_dmg.cpp#L368) | 00751620 | State code of the player being thrown by an explosion. |
| [`damageBlow`](../src/game/pl_dmg.cpp#L212) | 00750F90 | State code of the player being knocked down. |
| [`damageNormal`](../src/game/pl_dmg.cpp#L13) | 007507A0 | State code of the player's normal hit reaction. |
| [`Pl_R0_Damage`](../src/game/pl_dmg.cpp#L502) | 00751A60 | Runs the current damage state from funcTbl_768. |
| [`Pl_R0_Die`](../src/game/pl_dmg.cpp#L426) | 007517D0 | State code of the player's death. |
| [`cSubChar::control`](../src/game/pl_npc.cpp#L4029) | 0075B610 | Sets what the partner does: stay, follow, sleep, move to a point (MODE). |
| [`cPlayer::toWalk`](../src/game/pl_sub.cpp#L469) | 006811E0 | Makes the player walk automatically to a position. |
| [`EndPlDamage`](../src/game/pl_sub.cpp#L331) | 00680F20 | Ends an enemy-controlled damage state and returns the player to normal. |
| [`joyFireOn`](../src/game/pl_sub.cpp#L704) | 00681620 | Returns 1 while the fire button is held and firing is allowed. |
| [`joyFireTrg`](../src/game/pl_sub.cpp#L768) | 00681750 | Returns 1 on the frame the fire button is pressed and firing is allowed. |
| [`joyKamae`](../src/game/pl_sub.cpp#L1866) | 00682C70 | Tells whether the player is asking to aim the current weapon. |
| [`joyKnifeOn`](../src/game/pl_sub.cpp#L801) | 00681820 | Returns 1 while the knife button is held. |
| [`PlChangeData`](../src/game/pl_sub.cpp#L1752) | 00682950 | Reloads the player's model, animations and effects after a character or costume change. |
| [`PlDataRelease`](../src/game/pl_sub.cpp#L1706) | 00682890 | Destroys objects and mines that belong to the current player data. |
| [`PlDeleteEff`](../src/game/pl_sub.cpp#L279) | 00680E30 | Removes the visual effects attached to the player. |
| [`PlGachaGet`](../src/game/pl_sub.cpp#L202) | 00680D20 | Returns the button-mashing count; adds 50% when the adaptive difficulty level is below 3. |
| [`PlGachaInit`](../src/game/pl_sub.cpp#L78) | 00680AE0 | Resets the button-mashing counter. |
| [`PlGachaMove`](../src/game/pl_sub.cpp#L90) | 00680B00 | Shows the button-mashing prompt and counts the presses while the player is held. |
| [`PlGetStatus`](../src/game/pl_sub.cpp#L1334) | 006821A0 | Converts the player's current state into status bits (walk, run, aim, reload...). |
| [`PlGetWeaponNo`](../src/game/pl_sub.cpp#L1691) | 00682840 | Returns the weapon number in use; 0x10 (knife) while the knife is out. |
| [`PlIsArmor`](../src/game/pl_sub.cpp#L1074) | 00681DE0 | Tells whether Leon wears the body armor (never true in Professional mode). |
| [`PlRegistMotion`](../src/game/pl_sub.cpp#L584) | 00681410 | Registers the room's own player animations (up to six motion + sequence pairs). |
| [`PlSelect`](../src/game/pl_sub.cpp#L1301) | 006820D0 | Switches the playable character and swaps life and money between Leon and Ashley. |
| [`PlSetCostume`](../src/game/pl_sub.cpp#L18) | 006809D0 | Chooses the costume number of Leon or Ashley from the game settings, the jacket item and story flags. |
| [`PlSetCrouch`](../src/game/pl_sub.cpp#L240) | 00680DB0 | Puts the player into the crouch state. |
| [`PlSetDamageSe`](../src/game/pl_sub.cpp#L219) | 00680D50 | Plays a player pain sound (random if 0). |
| [`PlSetLadder`](../src/game/pl_sub.cpp#L534) | 006812D0 | Places the player on a ladder and starts climbing (up if level > 0, down otherwise). |
| [`PlWaterProc`](../src/game/pl_sub.cpp#L847) | 006818E0 | Creates ripples and splashes while the player walks in water. |
| [`SetPlDamage`](../src/game/pl_sub.cpp#L308) | 00680EB0 | Gives control of the player to an enemy's own damage function (grabs and special attacks). |
| [`SetSubDamage`](../src/game/pl_sub.cpp#L1433) | 00682370 | Gives control of the partner to an enemy's own damage function. |
| [`SubCharCheckCtrl`](../src/game/pl_sub.cpp#L1540) | 006825A0 | Tells whether the partner can take an order now. |
| [`SubCharCheckHealing`](../src/game/pl_sub.cpp#L981) | 00681B90 | Tells whether the partner is close enough, and visible, to be healed. |
| [`SubCharCtrl`](../src/game/pl_sub.cpp#L1477) | 00682460 | Gives the partner an order: stay, follow, sleep, or remove (SCC_MODE). |
| [`SubCharCtrlHide`](../src/game/pl_sub.cpp#L502) | 00681250 | Sends Ashley to hide at a position. |
| [`SubCharInit`](../src/game/pl_sub.cpp#L1785) | 00682A40 | Creates the partner (type 1 Ashley, 2 Luis) at a position. |
| [`SubCharMoveTo`](../src/game/pl_sub.cpp#L1589) | 00682630 | Orders the partner to walk to a position and face a direction. |
| [`cPlayer::weaponInit`](../src/game/pl_wep.cpp#L1390) | 00684A80 | Clears the weapon animations and runs the equipped weapon's init function. |
| [`cPlayer::weaponLoad`](../src/game/pl_wep.cpp#L166) | 00682DB0 | Sets the equipped weapon number and type and starts reading the weapon's files. |
| [`cPlayer::weaponRelease`](../src/game/pl_wep.cpp#L1251) | 00684780 | Destroys the objects of the equipped weapon and frees it. |
| [`cPlWep::endReload`](../src/game/pl_wep.cpp#L533) | 006836A0 | Ends the reload state of the current weapon. |
| [`cPlWep::getAngle`](../src/game/pl_wep.cpp#L470) | 00683570 | Returns the current vertical aim position while the player is aiming, otherwise 0. |
| [`cPlWep::getMarkerPos`](../src/game/pl_wep.cpp#L517) | 00683610 | Returns the position the weapon points at, if the player is ready to fire. |
| [`cPlWep::lockMove`](../src/game/pl_wep.cpp#L2829) | 00687500 | Keeps the aim on the locked target each frame when the lock-on option is enabled. |
| [`GetWepSizeGroup`](../src/game/pl_wep.cpp#L1014) | 00684330 | Groups weapons by size (small, large, knife). |
| [`isHarpoonWeapon`](../src/game/pl_wep.cpp#L1111) | 00684480 | Tells whether the player is using the boat harpoon. |
| [`isNoStockWeapon`](../src/game/pl_wep.cpp#L1096) | 00684440 | Tells whether the current weapon is a Red9 or TMP without its stock. |
| [`lockEmCk`](../src/game/pl_wep.cpp#L681) | 00683990 | Tells whether an enemy can be locked on: alive, active, not excluded, and with a clear line of sight. |
| [`PlCornerCheck`](../src/game/pl_wep.cpp#L2068) | 00685C70 | Checks for a wall corner in front of the player; returns on which side it is open (1 or 2). |
| [`PlWepAutoTrack`](../src/game/pl_wep.cpp#L2241) | 00686210 | Turns the aim toward the locked enemy. |
| [`PlWepHitCheck`](../src/game/pl_wep.cpp#L210) | 00682EC0 | Applies a shot to the enemies in its path. The switch on `weapon_no` sets how many enemies one shot can hit (most weapons 1, magnums 3, rifles 5). |
| [`PlWepHitCheck3`](../src/game/pl_wep.cpp#L315) | 00683180 | Applies an explosion to every target within radius `r` of a position. |
| [`PlWepLockCtrl`](../src/game/pl_wep.cpp#L3218) | 00687E10 | Moves the aim from the controller input. The switch on the weapon number sets each weapon's aiming speed and limits. |
| [`PlWepLockRand`](../src/game/pl_wep.cpp#L917) | 006840B0 | Adds the random sway of the weapon to the aim direction. |
| [`rangeDist`](../src/game/pl_wep.cpp#L591) | 00683760 | Returns the distance from a position to an enemy's aiming point, used to rank lock-on targets. |
| [`searchLockEm`](../src/game/pl_wep.cpp#L2002) | 00685B60 | Finds the nearest enemy that can be locked on. |
| [`cPlayer::boatRide`](../src/game/player.cpp#L2384) | 007667E0 | Switches the player between boat and normal movement. |
| [`cPlayer::init0`](../src/game/player.cpp#L238) | 007621D0 | Creates the player's helper objects (weapon, body, push, waist, neck). |
| [`cPlayer::move`](../src/game/player.cpp#L1191) | 00763DE0 | Per-frame update of the player. |
| [`cPlayer::startUp`](../src/game/player.cpp#L294) | 007622B0 | Places the player at the saved room entry position and resets his state. |
| [`pl_R0_Boat`](../src/game/player.cpp#L2365) | 00766780 | Runs the current state of the player in the boat. |
| [`pl_R0_Move`](../src/game/player.cpp#L335) | 007623A0 | Runs the current movement state from Pl_func_move_tbl. |
| [`pl_R1_Run`](../src/game/player.cpp#L492) | 00762830 | State code of running, including the breathing sound at low life. |
| [`pl_R1_Turn180`](../src/game/player.cpp#L697) | 00762E70 | State code of the quick 180-degree turn. |
| [`pl_R1_Weapon`](../src/game/player.cpp#L772) | 007630B0 | State code of aiming and firing: calls the current weapon's move function. |
| [`pl_R1_Whistle`](../src/game/player.cpp#L844) | 00763290 | State code of the whistle: plays the sound at frame 20. |
| [`PlayerInit`](../src/game/player.cpp#L1113) | 00763A10 | Resets the player's life and weapon data for a new game. |
| [`PlayerLifeReset`](../src/game/player.cpp#L183) | 007620C0 | Sets the starting life of each character: Leon 1200, Ashley 600, Ada 1560 (1200 in Separate Ways), HUNK 1680, Krauser 2400, Wesker and Mercenaries Leon 1860. |
| [`Front_check`](../src/game/sub2.cpp#L285) | 006CFA90 | Tells whether one character is in front of another, within an angle. |
| [`GetDistance`](../src/game/sub2.cpp#L157) | 006CF820 | Returns the squared distance between two points (no square root: compare with the square of a length). |
| [`GetDistance_0`](../src/game/sub2.cpp#L137) | 006CF7C0 | Returns the squared distance between two points (no square root: compare with the square of a length). |
| [`GetXZAngle`](../src/game/sub2.cpp#L72) | 006CF6B0 | Returns the horizontal direction from one point to another, in radians. |
| [`Muku`](../src/game/sub2.cpp#L192) | 006CF8C0 | Returns the angle needed to turn from direction `dir` toward a point, limited to `dy`. |
| [`Muku2`](../src/game/sub2.cpp#L234) | 006CF990 | Returns the angle needed to turn from one direction to another, limited to `add`. |
| [`RotVector`](../src/game/sub2.cpp#L473) | 006CFF80 | Rotates a vector by three angles. |

## Weapons

| Function | VA | What it does |
|---|---|---|
| [`cObjWep::bulletNum`](../src/game/objWep.cpp#L248) | 0073CB30 | Tells whether the equipped weapon still has rounds. |
| [`cObjWep::drawLaserSight`](../src/game/objWep.cpp#L778) | 0073DB70 | Draws the laser line and dot of a weapon. |
| [`cObjWep::keyKamae`](../src/game/objWep.cpp#L988) | 0073E3A0 | Tells whether the aim button is held. |
| [`cObjWep::move`](../src/game/objWep.cpp#L1031) | 0073E430 | Per-frame update of a weapon object, by state (ready, fire, reload...). |
| [`cObjWep::reloadable`](../src/game/objWep.cpp#L261) | 0073CB50 | Tells whether the equipped weapon can be reloaded. |
| [`cObjWep::setAbility`](../src/game/objWep.cpp#L972) | 0073E350 | Sets the sway size and sway speed of a weapon, given in degrees. |
| [`cObjWep::trigger`](../src/game/objWep.cpp#L235) | 0073CB20 | Spends one round of the equipped weapon. |

## Game loop, saving and adaptive difficulty

| Function | VA | What it does |
|---|---|---|
| [`cGameSave::load`](../src/game/game.cpp#L1350) | 0063C010 | Restores all data of a save. |
| [`cGameSave::save`](../src/game/game.cpp#L1421) | 0063C260 | Collects all data of a save: game state, rooms, inventory, merchant. |
| [`GameAddPoint`](../src/game/game.cpp#L389) | 0063AE70 | Changes the adaptive difficulty points: dying, damage and missed shots lower them; kills, hits and dodges raise them. |
| [`GameContinue`](../src/game/game.cpp#L1984) | 0063D760 | Restarts from the last checkpoint and updates the continue counters. |
| [`gameDiedemo`](../src/game/game.cpp#L2044) | 0063D940 | Runs the "You are dead" screen. |
| [`gameInit`](../src/game/game.cpp#L2285) | 0063E060 | Sets up the game systems for a new or loaded game. |
| [`GameLoad`](../src/game/game.cpp#L1961) | 0063D6B0 | Starts the game from a loaded save. |
| [`gameMainLoop`](../src/game/game.cpp#L2414) | 0063E4B0 | Runs one frame of gameplay: triggers, scenario, enemies, player, objects, effects, camera. |
| [`GamePointBossReset`](../src/game/game.cpp#L594) | 0063B2E0 | Raises the adaptive difficulty points to at least 5500 and stores them in the save. |
| [`GamePointInit`](../src/game/game.cpp#L991) | 0063B850 | Sets the starting adaptive difficulty points. |
| [`gameRoomInit`](../src/game/game.cpp#L1584) | 0063C700 | Sets up everything when a room is entered: memory, collision, lights, events, items, enemies. |
| [`gameStageInit`](../src/game/game.cpp#L1507) | 0063C420 | Sets up the game when a stage starts. |
| [`systemSoftReset`](../src/game/main.cpp#L850) | 00653070 | Resets the game back to the title flow. |
| [`systemStartInit`](../src/game/main.cpp#L1050) | 00653360 | One-time start-up of the game systems. |
| [`WinMain`](../src/game/main.cpp#L1974) | 00654340 | Entry point of the program: starts all systems and runs the main loop. |
| [`mem_alloc`](../src/game/main_mem.cpp#L205) | 00655790 | Allocates memory from a game heap (0xD means the current heap). |
| [`mem_calloc`](../src/game/main_mem.cpp#L264) | 00655950 | Allocates memory from a game heap and fills it with zeros. |
| [`Mem_free`](../src/game/main_mem.cpp#L554) | 00655E10 | Frees memory of the current heap. |
| [`GetGameTime`](../src/game/main_sub.cpp#L212) | 00656B90 | Returns the play time, split into hours, minutes and seconds. |
| [`InitGameTime`](../src/game/main_sub.cpp#L200) | 00656B70 | Starts the play-time clock. |
| [`ScreenReSize`](../src/game/main_sub.cpp#L656) | 00657850 | Changes the internal render size. |
| [`SecToTime`](../src/game/main_sub.cpp#L183) | 00656AF0 | Splits seconds into hours, minutes and seconds. |
| [`RoomJump`](../src/game/room_jmp.cpp#L996) | 006AFD10 | Runs the developers' room-jump menu. |
| [`roomJumpMove`](../src/game/room_jmp.cpp#L791) | 006AF840 | Input handling of the room-jump menu. |
| [`cRoomData::checkPassed`](../src/game/roomdata.cpp#L624) | 006B0880 | Tells whether a room (part) was visited before. |
| [`cRoomData::execInitFunc`](../src/game/roomdata.cpp#L426) | 006B04C0 | Runs the init function of a room (from Room_data_tbl). This is where each room's own code starts. |
| [`cRoomData::execMainFunc`](../src/game/roomdata.cpp#L456) | 006B0540 | Runs the per-frame function of a room (from Room_data_tbl). |
| [`cRoomData::getRoomSavePtr`](../src/game/roomdata.cpp#L371) | 006B03C0 | Returns the saved state of a room, or 0 if the room has none. |
| [`cRoomData::init`](../src/game/roomdata.cpp#L266) | 006B01D0 | Counts the rooms in Room_data_tbl and allocates their saved state. |
| [`cRoomData::linkRelData`](../src/game/roomdata.cpp#L486) | 006B05C0 | Loads and links the REL module of a room. |
| [`cRoomData::load`](../src/game/roomdata.cpp#L50) | 006AFF00 | Restores the saved state of the rooms. |
| [`cRoomData::save`](../src/game/roomdata.cpp#L37) | 006AFED0 | Copies the saved state of the rooms into the save data. |
| [`cRoomData::setPassed`](../src/game/roomdata.cpp#L645) | 006B08C0 | Marks a room (part) as visited. |
| [`cRoomData::unlinkRelData`](../src/game/roomdata.cpp#L550) | 006B0760 | Unlinks and frees the REL module of the room. |
| [`TaskChain`](../src/game/scheduler.cpp#L133) | 006C4EA0 | Ends the current task and starts another function in its place. |
| [`TaskExec`](../src/game/scheduler.cpp#L471) | 006C5560 | Starts a task (a light thread) on a free level. |
| [`TaskExit`](../src/game/scheduler.cpp#L155) | 006C4F30 | Ends the current task. |
| [`TaskSleep`](../src/game/scheduler.cpp#L101) | 006C4DB0 | Pauses the current task for `ctr` frames. |
| [`titleExtraSelect`](../src/game/title.cpp#L903) | 006D6370 | Input handling of the extras menu (Separate Ways, Assignment Ada, Mercenaries...). |
| [`titleLevelSelect`](../src/game/title.cpp#L435) | 006D5B00 | Input handling of the difficulty menu. |

## Rooms, triggers and scenario

| Function | VA | What it does |
|---|---|---|
| [`CheckDoorJumpWithAshley`](../src/game/sce_at.cpp#L3819) | 006B7C30 | Tells whether the player may leave the room, given where Ashley is. |
| [`SceAtCheck`](../src/game/sce_at.cpp#L7524) | 006BD6C0 | Checks every trigger area (SCE_AT) of the room each frame and runs the ones that are activated. |
| [`SceAtCheckSystemItemSet`](../src/game/sce_at.cpp#L2592) | 006B60C0 | Translates special item ids used in room data (0x1000 and up) into what is really created. |
| [`SceAtCreateItemAt`](../src/game/sce_at.cpp#L5160) | 006B9890 | Places an item on the ground, with amount, glow color and optional parent object. |
| [`SceAtDestroy`](../src/game/sce_at.cpp#L5112) | 006B97D0 | Disables a trigger area and removes it from the list. |
| [`SceAtExecRoomJump`](../src/game/sce_at.cpp#L8088) | 006BE400 | Moves the player to another room, position and direction, from code. |
| [`SceAtExecute`](../src/game/sce_at.cpp#L1490) | 006B47A0 | Runs the function of one trigger area directly, by its number. |
| [`sceAtFunc_damage`](../src/game/sce_at.cpp#L678) | 006B37E0 | Trigger action: damages whoever is inside the area. |
| [`sceAtFunc_door`](../src/game/sce_at.cpp#L3842) | 006B7C70 | Trigger action: door or room exit. Also stops the player if Ashley is not near. |
| [`sceAtFunc_flg`](../src/game/sce_at.cpp#L496) | 006B3480 | Trigger action: sets or clears a flag. |
| [`sceAtFunc_hide`](../src/game/sce_at.cpp#L928) | 006B3D40 | Trigger action: tells Ashley to hide. |
| [`sceAtFunc_item`](../src/game/sce_at.cpp#L6980) | 006BC750 | Trigger action: picking up an item. |
| [`sceAtFunc_ladder`](../src/game/sce_at.cpp#L4042) | 006B81C0 | Trigger action: climbing a ladder. |
| [`sceAtFunc_mes`](../src/game/sce_at.cpp#L4714) | 006B8FC0 | Trigger action: shows a message. |
| [`sceAtFunc_pos_jump`](../src/game/sce_at.cpp#L1072) | 006B40B0 | Trigger action: moves the player to another position in the same room. |
| [`sceAtFunc_save`](../src/game/sce_at.cpp#L594) | 006B36A0 | Trigger action: typewriter save. Refused while Ashley is captured. |
| [`sceAtGetItem`](../src/game/sce_at.cpp#L6263) | 006BB0C0 | Shows a picked-up item and asks whether to take it. |
| [`SceAtHitCheck`](../src/game/sce_at.cpp#L1467) | 006B4740 | Tells whether the player is inside trigger area `at_no`. |
| [`SceAtItemFindFlgOn`](../src/game/sce_at.cpp#L1966) | 006B5270 | Marks a room item as found (used by the treasure map). |
| [`SceAtItemFlgCk`](../src/game/sce_at.cpp#L1883) | 006B5050 | Tests the flag of a room item (global item flag, or the room's own automatic flag). |
| [`SceAtItemFlgOn`](../src/game/sce_at.cpp#L1856) | 006B4FA0 | Sets the flag of a room item (global item flag, or the room's own automatic flag). |
| [`SceAtPtr`](../src/game/sce_at.cpp#L1264) | 006B4490 | Returns the data of a trigger area by number, or 0. |
| [`SceAtSetEnable`](../src/game/sce_at.cpp#L4730) | 006B9010 | Enables or disables a trigger area by number. |
| [`SceAtSetItemModel`](../src/game/sce_at.cpp#L4647) | 006B8ED0 | Attaches a model object to an item trigger area. |
| [`getChapterSection`](../src/game/sce_com.cpp#L557) | 006BF140 | Converts a chapter number into its printed form (1-2, 3-1...). |
| [`missionBonus`](../src/game/sce_com.cpp#L1150) | 006C0510 | Restores the player's life to the maximum. |
| [`SceChapterEnd`](../src/game/sce_com.cpp#L2769) | 006C25C0 | Runs the end-of-chapter results and save screens. |
| [`SceCheckEmAlive`](../src/game/sce_com.cpp#L254) | 006BEB50 | Tells whether an enemy object exists and is active. |
| [`SceCountEmAlive`](../src/game/sce_com.cpp#L1463) | 006C09B0 | Counts the active enemies whose id is in a range. |
| [`SceCountEmAliveGanado`](../src/game/sce_com.cpp#L1495) | 006C0A40 | Counts the active Ganados. |
| [`SceDestroyEm`](../src/game/sce_com.cpp#L1518) | 006C0AC0 | Removes every enemy whose id is in a range. |
| [`SceElevator`](../src/game/sce_com.cpp#L1890) | 006C1230 | Runs an elevator ride with the player on it. |
| [`SceEventEnd`](../src/game/sce_com.cpp#L1833) | 006C1020 | Ends a scripted scene and gives control back. |
| [`SceEventStart`](../src/game/sce_com.cpp#L1773) | 006C0E10 | Starts a scripted scene: blocks the player's control and hides the HUD. |
| [`SceMesSet`](../src/game/sce_com.cpp#L2606) | 006C2150 | Shows a message of the room by number. |
| [`SceMesWait`](../src/game/sce_com.cpp#L229) | 006BEB00 | Waits until the message on screen is closed. |
| [`SceMissionEnd`](../src/game/sce_com.cpp#L3069) | 006C2FF0 | Runs the end of a mission. |
| [`SceSetItemEvent`](../src/game/sce_com.cpp#L419) | 006BEE90 | Sets up an object that opens once and gives an item, with its camera and saved flag. |
| [`SceSetRoomExitFunc`](../src/game/sce_com.cpp#L161) | 006BEA20 | Sets a function that runs when the player leaves the room. |
| [`SceStopEm`](../src/game/sce_com.cpp#L1548) | 006C0B60 | Freezes or releases every enemy whose id is in a range. |
| [`SceChain`](../src/game/sce_sys.cpp#L800) | 006C47B0 | Replaces the function of the current scenario task. |
| [`SceCTask`](../src/game/sce_sys.cpp#L379) | 006C40E0 | Returns the scenario task that is running now. |
| [`SceExec`](../src/game/sce_sys.cpp#L706) | 006C4660 | Starts a scenario task that runs beside the game loop (levels 7 to 19). |
| [`SceExit`](../src/game/sce_sys.cpp#L822) | 006C47E0 | Ends the current scenario task. |
| [`SceKill_0`](../src/game/sce_sys.cpp#L241) | 006C3F60 | Stops the scenario task of one level. |
| [`ScenarioInit`](../src/game/sce_sys.cpp#L27) | 006C3C90 | Clears the scenario system for a new game. |
| [`ScenarioMove`](../src/game/sce_sys.cpp#L986) | 006C4C00 | Per-frame update of the scenario system. |
| [`ScenarioRoomInit`](../src/game/sce_sys.cpp#L940) | 006C4AA0 | Clears the scenario system when a room starts. |
| [`SceSleep`](../src/game/sce_sys.cpp#L778) | 006C4780 | Pauses the current scenario task for `ctr` frames. |
| [`SceTaskDelete`](../src/game/sce_sys.cpp#L91) | 006C3D20 | Removes a task from the scenario list. |

## Cutscenes

| Function | VA | What it does |
|---|---|---|
| [`Event::ExePacket`](../src/game/event.cpp#L141476) | 006275E0 | Runs one command of a cutscene file, by its type (packetTbl). |
| [`Event::Run`](../src/game/event.cpp#L141590) | 006277D0 | Per-frame update of one cutscene. |
| [`EventMgr::EvtReadExec`](../src/game/event.cpp#L142062) | 006285E0 | Loads a cutscene by file name and plays it. |
| [`EventMgr::EvtReadExecFadeCnt`](../src/game/event.cpp#L142985) | 00629C40 | Loads and plays a cutscene with a given fade time. |
| [`EventMgr::Run`](../src/game/event.cpp#L141911) | 00628250 | Per-frame update of all running cutscenes. |
| [`EventMgr::SetEvt`](../src/game/event.cpp#L141992) | 00628430 | Creates a cutscene from a file already in memory. |

## Messages, HUD and menus

| Function | VA | What it does |
|---|---|---|
| [`cActionButton::move`](../src/game/act_btn.cpp#L387) | 0058AA60 | Per-frame update of the action button: picks the prompt and runs its function when pressed. |
| [`cActionButton::set`](../src/game/act_btn.cpp#L308) | 0058A930 | Shows an action button prompt and sets the function it runs. |
| [`BulletInfo::move`](../src/game/cockpit.cpp#L1626) | 005A4490 | Per-frame update of the ammo counter. |
| [`Cockpit::lifeMeterDisp`](../src/game/cockpit.cpp#L2065) | 005A4EC0 | Shows or hides the life meter. |
| [`Cockpit::move`](../src/game/cockpit.cpp#L2045) | 005A4E60 | Per-frame update of the HUD: life, ammo, action button, countdown, aiming cursor. |
| [`CountDown::move`](../src/game/cockpit.cpp#L966) | 005A3320 | Per-frame update of the countdown timer. |
| [`CountDown::warnTime`](../src/game/cockpit.cpp#L1202) | 005A3A30 | Sets the remaining time at which the countdown warns the player. |
| [`LifeMeter::move`](../src/game/cockpit.cpp#L139) | 005A1F10 | Per-frame update of the life meter. |
| [`LockOnCursor::move`](../src/game/cockpit.cpp#L1360) | 005A3D70 | Per-frame update of the aiming cursor used with pointer aiming. |
| [`FadeKill`](../src/game/fade.cpp#L69) | 0062C460 | Removes a screen fade at once. |
| [`FadeKillAll`](../src/game/fade.cpp#L164) | 0062C8C0 | Removes all screen fades at once. |
| [`FadeSet`](../src/game/fade.cpp#L28) | 0062C3A0 | Starts a screen fade from one color to another. |
| [`IDSystem::kill`](../src/game/id_sys.cpp#L355) | 00641900 | Removes 2D screen elements by number and class. |
| [`IDSystem::move`](../src/game/id_sys.cpp#L1574) | 006437D0 | Per-frame update of the 2D screen elements. |
| [`IDSystem::set`](../src/game/id_sys.cpp#L2276) | 00645090 | Creates 2D screen elements (HUD and menus) from an ID file. |
| [`IDSystem::unitPtr`](../src/game/id_sys.cpp#L1383) | 00643450 | Returns a 2D screen element by number and class. |
| [`MessageControl::Delete`](../src/game/mes.cpp#L1067) | 00716220 | Removes the message in a slot. |
| [`MessageControl::MesSet`](../src/game/mes.cpp#L2639) | 00718030 | Puts a message on screen (message number, position, attributes, slot, color, font). |
| [`MessageControl::setLanguage`](../src/game/mes.cpp#L600) | 00715BE0 | Selects the language used to read message files (MDT). |
| [`MessageData::getAddr`](../src/game/mes.cpp#L528) | 00715B20 | Returns the text of message `num` in a message file (MDT), for the current language. |
| [`SubScreenCall`](../src/game/sscrn.cpp#L948) | 00768210 | Opens the inventory or map when the player presses the button and it is allowed. |
| [`SubScreenExec`](../src/game/sscrn.cpp#L221) | 00766D00 | Main loop of the sub screens. |
| [`SubScreenOpen`](../src/game/sscrn.cpp#L171) | 00766BD0 | Requests a sub screen: inventory, map, merchant, files, radio. |
| [`WeaponChange`](../src/game/sscrn.cpp#L622) | 00767A60 | Updates the weapon in the player's hands after the inventory changed it. |

## Mercenaries

| Function | VA | What it does |
|---|---|---|
| [`MercSysInitRoom`](../src/game/mercenaries.cpp#L1970) | 00711960 | Sets up a Mercenaries match for the current map. |
| [`MercSysInitStage`](../src/game/mercenaries.cpp#L49) | 0070E630 | Clears the Mercenaries data. |
| [`MercSysMoveMain`](../src/game/mercenaries.cpp#L1905) | 00711790 | Main loop of a Mercenaries match. |
| [`MercSysSetAddTime`](../src/game/mercenaries.cpp#L280) | 0070EC60 | Adds seconds to the Mercenaries clock. |
| [`MercSysSetBonusTime`](../src/game/mercenaries.cpp#L300) | 0070ECA0 | Starts or extends the bonus-point time in Mercenaries. |
| [`MercSysSetPoint`](../src/game/mercenaries.cpp#L213) | 0070EB00 | Adds score in Mercenaries and updates the combo. |

## Input

| Function | VA | What it does |
|---|---|---|
| [`KeyClear`](../src/game/pad.cpp#L306) | 00964280 | Clears the button input, except the bits given. |
| [`KeyOnCheck`](../src/game/pad.cpp#L679) | 00964980 | Tells whether a button is held. |
| [`KeyRepCheck`](../src/game/pad.cpp#L694) | 009649B0 | Tells whether a button was pressed or auto-repeated (menus). |
| [`KeyTrgCheck`](../src/game/pad.cpp#L664) | 00964950 | Tells whether a button was pressed in this frame. |
| [`PadRead`](../src/game/pad.cpp#L1304) | 00965FD0 | Reads keyboard, mouse and controller and fills the Joy and Key structures. |
| [`VibSet`](../src/game/pad.cpp#L438) | 009644B0 | Starts a controller vibration, if the option is on. |

## Camera

| Function | VA | What it does |
|---|---|---|
| [`CameraControl::ForceBattleCamera`](../src/game/cam_ctrl.cpp#L774) | 006F1BC0 | Keeps the battle camera on, or releases it. |
| [`CameraMove`](../src/game/camera.cpp#L60) | 0059F330 | Per-frame update of the camera. |
| [`QuakeExec`](../src/game/quake.cpp#L58) | 006AA430 | Starts a camera shake (delay, time, strength, axis). |

## Lights

| Function | VA | What it does |
|---|---|---|
| [`cLightMgr::loadLit`](../src/game/light.cpp#L3418) | 00650A70 | Creates the lights stored in a LIT file. |
| [`cLightMgr::move`](../src/game/light.cpp#L3311) | 00650840 | Per-frame update of all lights. |
| [`cLightMgr::roomInit`](../src/game/light.cpp#L2898) | 00650050 | Loads the light files of a room. |
| [`cLightMgr::setBlur`](../src/game/light.cpp#L506) | 0064DFD0 | Applies the room's screen blur and contrast settings. |
| [`cLightMgr::setFog`](../src/game/light.cpp#L469) | 0064DEC0 | Sends the current fog settings to the renderer. The display flag DPF_FOG turns the fog off. |
| [`cLightMgr::setFogStart`](../src/game/light.cpp#L420) | 0064DE80 | Sets the distance at which the fog starts. |
| [`lightHitCheck`](../src/game/light.cpp#L1546) | 0064ECE0 | Tells whether a light reaches a model. |

## Sound

| Function | VA | What it does |
|---|---|---|
| [`SndCall`](../src/game/snd/snd.cpp#L2359) | 0096CEA0 | Plays a sound effect: block, call number, and optional position in the world. |
| [`SndRoomBgmStart`](../src/game/snd/snd.cpp#L2915) | 0096DA60 | Starts the background music of the room. |
| [`SndRoomBgmStop`](../src/game/snd/snd.cpp#L921) | 0096B150 | Stops the background music of the room, with an optional fade in seconds. |
| [`SndRoomBgmVolSet`](../src/game/snd/snd.cpp#L943) | 0096B1C0 | Fades the background music of the room to a volume. |
| [`SndRoomStrStart`](../src/game/snd/snd.cpp#L3772) | 0096ED20 | Starts the streamed music of the room. |
| [`SndRoomStrStop`](../src/game/snd/snd.cpp#L3812) | 0096EE20 | Stops the streamed music of the room. |
| [`SndSePauseAll`](../src/game/snd/snd.cpp#L1376) | 0096B9B0 | Fades out every sound effect. |
| [`SndSetVol`](../src/game/snd/snd.cpp#L3429) | 0096E600 | Changes the volume of a sound that is playing. |

## Files

| Function | VA | What it does |
|---|---|---|
| [`LFS_ParseDecompressFile`](../src/Hap/rdAsync.cpp#L1110) | 006AC060 | Unpacks an LFS file that is already in memory. |
| [`LFS_performDecode`](../src/Hap/rdAsync.cpp#L1223) | 006AC250 | Reads and unpacks the blocks of an LFS file. |
| [`LFS_readMinimumHeader`](../src/Hap/rdAsync.cpp#L912) | 006ABC60 | Reads the header of an LFS file, to get its unpacked size and block list. |
| [`cDvd::ReadCheck`](../src/game/dvd.cpp#L2550) | 005AC420 | Tells whether a file read has finished (1), and returns its size and address. |
| [`DvdReadN`](../src/game/dvd.cpp#L2904) | 005ACAA0 | Requests a file read by name. Returns a request number for cDvd::ReadCheck. |
| [`HDRead`](../src/game/file_app.cpp#L12) | 0062CB20 | Reads a file by name and waits until it is loaded. |
| [`CoreDataRead`](../src/game/read.cpp#L531) | 006ACC70 | Loads the common data that stays in memory for the whole game. |
| [`EmReadSearch`](../src/game/read.cpp#L1537) | 006AE320 | Returns the loaded files of an enemy id, and loads them if needed. |
| [`ReadAreaData`](../src/game/read.cpp#L831) | 006AD1C0 | Loads the data archive of the current room (stN/rNNN.das). |
| [`readEm`](../src/game/read.cpp#L1491) | 006AE250 | Loads the files and module of an enemy. |
| [`ReadPlayerData`](../src/game/read.cpp#L1569) | 006AE3D0 | Loads the files and module of a character and costume. |
| [`ReadWepData`](../src/game/read.cpp#L1256) | 006ADCC0 | Loads the files and module of a weapon for the current character. |
| [`ReleaseWepData`](../src/game/read.cpp#L1238) | 006ADC70 | Frees the files and module of the current weapon. |

## Models, animation, objects and effects

| Function | VA | What it does |
|---|---|---|
| [`EstSet`](../src/game/est.cpp#L12) | 00615B90 | Starts a visual effect from an effect sequence (EST). |
| [`EstSet_0`](../src/game/est.cpp#L386) | 00616170 | Starts a visual effect by owner file and effect number. |
| [`cModel::addModel`](../src/game/model.cpp#L634) | 0065C340 | Adds another model file to an object. |
| [`cModel::getPartsPtr`](../src/game/model.cpp#L99) | 0065B550 | Returns bone number `idx` of a model (the model itself if negative). |
| [`cModel::matUpdate`](../src/game/model.cpp#L1480) | 0065CD90 | Rebuilds a model's matrix from its position, rotation and scale. |
| [`cModel::motionMove`](../src/game/model.cpp#L1443) | 0065CD60 | Advances the animation of a model. |
| [`cModel::motionSet`](../src/game/model.cpp#L1421) | 0065CD10 | Starts an animation on a model. |
| [`cModel::setAng`](../src/game/model.cpp#L596) | 0065C2C0 | Sets the rotation of a model (radians) and updates its matrix. |
| [`cModel::setParent`](../src/game/model.cpp#L451) | 0065BFD0 | Attaches a model to another object. |
| [`cModel::setPos`](../src/game/model.cpp#L555) | 0065C180 | Moves a model, its bones and its collision to a new position. |
| [`cModel::setSca`](../src/game/model.cpp#L615) | 0065C300 | Sets the scale of a model and updates its matrix. |
| [`MotionCheckCrossFrame`](../src/game/motion.cpp#L757) | 0065FF00 | Tells whether the animation passed frame `frame` in this update. Used to time sounds and hits. |
| [`MotionGetMaxFrame`](../src/game/motion.cpp#L728) | 0065FEC0 | Returns the length of the current animation in frames, or -1 if there is none. |
| [`MotionPause`](../src/game/motion.cpp#L79) | 0065EC60 | Pauses the animation of a character. |
| [`MotionSetCore`](../src/game/motion.cpp#L1360) | 00660F30 | Main function that starts an animation (FCV file, sequence file, blend time, flags). |
| [`cObjMgr::construct`](../src/game/obj.cpp#L2430) | 00664D40 | Creates the right class for an object id. |
| [`cObjMgr::destroy`](../src/game/obj.cpp#L1472) | 006641C0 | Removes an object. |
| [`cObjMgr::move`](../src/game/obj.cpp#L1441) | 00664140 | Per-frame update of all objects. |
| [`objMove`](../src/game/obj.cpp#L23) | 00663250 | Per-frame update of one object. |
| [`SmdGetObjPtr`](../src/game/scroll.cpp#L223) | 006C5B50 | Returns a room scenery object (SMD) by number. |

## Collision, paths and maths

| Function | VA | What it does |
|---|---|---|
| [`cEatMgr::getEffInfo`](../src/game/atari.cpp#L424) | 00590E40 | Returns the effect settings of a surface type, or 0. |
| [`cSatMgr::check`](../src/game/atari.cpp#L3368) | 00594EE0 | Keeps a character outside the walls of the collision mesh. |
| [`cSatMgr::hitCheck`](../src/game/atari.cpp#L2830) | 00594080 | Tells whether the line between two points hits the collision mesh; can return the hit point and the surface direction. |
| [`LIMIT_ANGLE`](../src/game/math_sub.cpp#L2120) | 0065A8B0 | Brings an angle into the range -pi to pi. |
| [`fRand0_1`](../src/game/rnd.cpp#L51) | 006AE980 | Returns a random number from 0 to 1. |
| [`fRand1_1`](../src/game/rnd.cpp#L92) | 006AEA90 | Returns a random number from -1 to 1. |
| [`Rnd`](../src/game/rnd.cpp#L26) | 006AE920 | Returns a random byte, 0 to 255. |
| [`RndInit`](../src/game/rnd.cpp#L14) | 006AE900 | Sets the random seed. |
| [`RouteCkPosToPos`](../src/game/route_ck.cpp#L540) | 006B13D0 | Path finding: gives the next point on the way between two positions. |
| [`RouteCkToEm`](../src/game/route_ck.cpp#L875) | 006B1C60 | Path finding: gives the next point on the way from one character to another. |
| [`RouteCkToPos`](../src/game/route_ck.cpp#L1142) | 006B22F0 | Path finding: gives the next point on the way from a character to a position. |

## Other

| Function | VA | What it does |
|---|---|---|
| [`LFS_OpenFile`](../src/Hap/Hap.cpp#L327) | 00959CF0 | Opens a game file and reads its size. |
| [`LFS_ReadFile`](../src/Hap/Hap.cpp#L552) | 0095A180 | Reads a whole opened file into memory. |
| [`CardLoad`](../src/Hap/HapCard.cpp#L5885) | 00962DC0 | Starts the load-game screen. |
| [`CardSave`](../src/Hap/HapCard.cpp#L5905) | 00962E30 | Starts the save-game screen for a typewriter. |
| [`AchievementUnlock`](../src/Hap/HapSaveTask.cpp#L629) | 009EC420 | Unlocks Steam achievement number `Value` (ACHIEVEMENT_n). |
| [`Steam_Init`](../src/Hap/Steam.cpp#L1244) | 006A9DA0 | Starts the Steam API and checks that the user owns the game. |
| [`Steam_UnlockAchievementById`](../src/Hap/Steam.cpp#L35) | 006A8B00 | Unlocks a Steam achievement by name. |
| [`GetWaterHeight`](../src/game/Espgen42.cpp#L314) | 0060BF90 | Finds the height of the water surface at a position. |
| [`PutInCase`](../src/game/puzzle.cpp#L3655) | 0068C250 | Gives an item to the player and places it at a free position in the attache case. |
