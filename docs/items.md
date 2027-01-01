# Items

Item numbers (`ITEM_ID`), their internal names and their names in the game. The names come from [re4_tweaks](https://github.com/nipkownix/re4_tweaks). Its authors mark the internal names as unverified.

"Price" is the value in the price table of the main game and of Ada's game, already multiplied by 10. The merchant changes it further, see [modding.md](modding.md). "Weapon" is the weapon number used by the damage tables, read from `wep_info` in the EXE.

| Item | Name in the game | Internal name | Price | Price (Ada) | Weapon |
|---|---|---|---|---|---|
| `0x0` | Magnum Ammo | `Bullet_45in_H` | 1,000 | 1,000 |  |
| `0x1` | Hand Grenade | `Grenade` | 4,000 | 4,000 | 19 |
| `0x2` | Incendiary Grenade | `Flame_Grenade` | 2,000 | 2,000 | 22 |
| `0x3` | Matilda | `VP70` | 68,500 | 68,500 | 17 |
| `0x4` | Handgun Ammo | `Bullet_9mm_H` | 100 | 100 |  |
| `0x5` | First Aid Spray | `Spray` | 5,000 | 5,000 |  |
| `0x6` | Green Herb | `Herb_G` | 1,000 | 1,000 |  |
| `0x7` | Rifle Ammo | `Bullet_223in` | 300 | 300 |  |
| `0x8` | Chicken Egg | `Hen_Egg` | 600 | 600 | 25 |
| `0x9` | Brown Chicken Egg | `Iodine_Egg` | 1,200 | 1,200 | 31 |
| `0xA` | Gold Chicken Egg | `Golden_Egg` | 6,000 | 6,000 | 32 |
| `0xB` |  | `Luis_Drug` |  |  |  |
| `0xC` | Plaga Sample | `Parasite_Sample` |  |  |  |
| `0xD` |  | `Krauser_Knife` |  |  |  |
| `0xE` | Flash Grenade | `Light_Grenade` | 1,000 | 1,000 | 23 |
| `0xF` | Salazar Family Insignia | `Salazar_Crest` |  |  |  |
| `0x10` | Bowgun | `Bow_Gun` |  | 65,000 | 48 |
| `0x11` | Bowgun Bolts | `Bullet_Bow_Gun` |  | 5,000 |  |
| `0x12` | Green Herb (X2) | `Herb_G_G` | 2,400 | 2,400 |  |
| `0x13` | Green Herb (X3) | `Herb_G_G_G` | 4,000 | 4,000 |  |
| `0x14` | Mixed Herbs (G+R) | `Herb_G_R` | 4,000 | 4,000 |  |
| `0x15` | Mixed Herbs (G+R+Y) | `Herb_G_R_Y` | 20,000 | 20,000 |  |
| `0x16` | Mixed Herbs (G+Y) | `Herb_G_Y` | 9,000 | 9,000 |  |
| `0x17` | Rocket Launcher (Special) | `Ada_RPG` | 60,000 |  | 13 |
| `0x18` | Shotgun Shells | `Bullet_12gg` | 240 | 240 |  |
| `0x19` | Red Herb | `Herb_R` | 2,000 | 2,000 |  |
| `0x1A` | Handcannon Ammo | `Bullet_5in` | 1,200 | 1,200 |  |
| `0x1B` | Hourglass w/ gold decor (key item) | `Key_Sand_Clock` |  |  |  |
| `0x1C` | Yellow Herb | `Herb_Y` | 6,000 | 6,000 |  |
| `0x1D` | Stone Tablet | `Piece_Of_Slate` |  |  |  |
| `0x1E` | Lion Ornament | `Golden_Gem` |  |  |  |
| `0x1F` | Goat Ornament | `Silver_Gem` |  |  |  |
| `0x20` | TMP Ammo | `Bullet_9mm_M` | 40 | 40 |  |
| `0x21` | Punisher (FN57) | `FN57` | 19,000 | 19,000 | 1 |
| `0x22` | Scope (P.R.L. 412) | `Scope_PRL_412` | 655,350 |  |  |
| `0x23` | Handgun | `Ruger` | 7,000 | 7,000 | 2 |
| `0x24` |  | `Ruger_SA` |  |  | 2 |
| `0x25` | Red9 | `Mauser` | 13,200 | 13,200 | 3 |
| `0x26` |  | `Mauser_ST` |  |  | 3 |
| `0x27` | Blacktail | `XD9` | 22,500 | 22,500 | 4 |
| `0x28` |  | `New_Weapon_SC` |  |  | 46 |
| `0x29` | Broken Butterfly | `Civilian` | 32,000 | 32,000 | 5 |
| `0x2A` | Killer7 | `Gov` | 70,700 | 70,700 | 6 |
| `0x2B` |  | `Ada_New_Weapon` |  |  |  |
| `0x2C` | Shotgun | `Shotgun` | 18,560 |  | 7 |
| `0x2D` | Striker | `Striker` | 40,120 |  | 8 |
| `0x2E` | Rifle | `S_Field` | 10,500 |  | 9 |
| `0x2F` | Rifle (semi-auto) | `HK_Sniper` | 32,000 | 32,000 | 10 |
| `0x30` | TMP | `Styer` | 8,800 | 8,800 | 11 |
| `0x31` | Activation Key (blue) (r513) | `R513_Key_0a` |  |  |  |
| `0x32` |  | `Styer_St` |  |  | 11 |
| `0x33` | Activation Key (red) (r513) | `R513_Key_0b` |  |  |  |
| `0x34` | Chicago Typewriter | `Thompson` | 655,350 |  | 12 |
| `0x35` | Rocket Launcher | `RPG7` | 30,000 |  | 13 |
| `0x36` | Mine Thrower | `Mine` | 4,800 |  | 14 |
| `0x37` | Handcannon | `SW500` | 0 | 0 | 15 |
| `0x38` | Knife | `Knife` |  |  | 16 |
| `0x39` | Serpent Ornament | `Cupric_Gem` |  |  |  |
| `0x3A` | Moonstone (right half) | `Moon_Spall_1` |  |  |  |
| `0x3B` | Insignia Key | `Cult_Key` |  |  |  |
| `0x3C` | Round Insignia | `Cult_Crest` |  |  |  |
| `0x3D` | False Eye | `False_Eye` |  |  |  |
| `0x3E` | Custom TMP | `Krauser_Machine_Gun` |  |  | 11 |
| `0x3F` | Silencer (Handgun) | `Silencer_9mm` |  |  |  |
| `0x40` | Punisher (Item_40) | `Punisher` | 0 | 0 | 1 |
| `0x41` | P.R.L. 412 | `PRL_412` | 0 |  | 46 |
| `0x42` | Stock (Red9) | `Stock_Mauser` | 4,000 |  |  |
| `0x43` | Stock (TMP) | `Stock_Styer` | 4,000 |  |  |
| `0x44` | Scope (Rifle) | `Scope_Sniper` | 7,000 |  |  |
| `0x45` | Scope (semi-auto rifle) | `Scope_HK_Sniper` | 10,000 | 10,000 |  |
| `0x46` | Mine-Darts | `Bullet_Mine_A` | 1,000 | 1,000 |  |
| `0x47` | Shotgun (Ada) | `Ada_Shot_Gun` |  | 18,560 | 7 |
| `0x48` | Capture Luis Sera | `File_13` |  |  |  |
| `0x49` | Target Practice | `File_14` |  |  |  |
| `0x4A` | Luis' Memo | `File_15` |  |  |  |
| `0x4B` | Castellan Memo | `File_16` |  |  |  |
| `0x4C` | Female Intruder | `File_17` |  |  |  |
| `0x4D` | Butler's Memo | `File_18` |  |  |  |
| `0x4E` | Sample Retrieved | `File_19` |  |  |  |
| `0x4F` | Ritual Preparation | `File_20` |  |  |  |
| `0x50` | Luis' Memo 2 | `File_21` |  |  |  |
| `0x51` |  | `HK_Sniper_Thermo` |  |  | 10 |
| `0x52` | Krauser's Bow | `Krauser_Bow` |  |  | 28 |
| `0x53` | Chicago Typewriter (Ada) | `Ada_Machine_Gun` |  | 655,350 | 12 |
| `0x54` | Treasure Map (Castle) | `Treasure_Map_2` | 6,000 |  |  |
| `0x55` | Treasure Map (Island) | `Treasure_Map_3` | 9,000 |  |  |
| `0x56` | Velvet Blue | `Ore_White` | 2,500 | 2,500 |  |
| `0x57` | Spinel | `Ore_Black` | 2,000 | 2,000 |  |
| `0x58` | Pearl Pendant | `Pearl_Pendant` | 10,000 | 10,000 |  |
| `0x59` | Brass Pocket Watch | `Brass_Fob_Watch` | 10,000 | 10,000 |  |
| `0x5A` | Elegant Headdress | `Silver_Whistle` | 10,000 | 10,000 |  |
| `0x5B` | Antique Pipe | `Gold_Dish` | 10,000 | 10,000 |  |
| `0x5C` | Gold Bangle w/ Pearls | `Platinum_Cup` | 10,000 | 10,000 |  |
| `0x5D` | Amber Ring | `Crystal_Mask` | 10,000 | 10,000 |  |
| `0x5E` | Beerstein | `Beer_Stein` | 3,000 | 3,000 |  |
| `0x5F` | Green Catseye | `Agate_Green` | 3,000 | 3,000 |  |
| `0x60` | Red Catseye | `Garnett_Red` | 3,000 | 3,000 |  |
| `0x61` | Yellow Catseye | `Amber_Yellow` | 3,000 | 3,000 |  |
| `0x62` | Beerstein w/ (G) | `Beer_Stein_G` | 10,000 | 10,000 |  |
| `0x63` | Beerstein w/ (R) | `Beer_Stein_R` | 10,000 | 10,000 |  |
| `0x64` | Beerstein w/ (Y) | `Beer_Stein_Y` | 10,000 | 10,000 |  |
| `0x65` | Beerstein w/ (G, R) | `Beer_Stein_G_R` | 15,000 | 15,000 |  |
| `0x66` | Beerstein w/ (G, Y) | `Beer_Stein_G_Y` | 15,000 | 15,000 |  |
| `0x67` | Beerstein w/ (R, Y) | `Beer_Stein_R_Y` | 15,000 | 15,000 |  |
| `0x68` | Beerstein w/ (G, R, Y) | `Beer_Stein_G_R_Y` | 20,000 | 20,000 |  |
| `0x69` | Moonstone (Left half) | `Moon_Spall_2` |  |  |  |
| `0x6A` | Chicago Typewriter Ammo | `Bullet_45in_M` | 100 | 100 |  |
| `0x6B` |  | `S_Field_Sc` |  |  | 9 |
| `0x6C` |  | `HK_Sniper_Sc` |  |  | 10 |
| `0x6D` | Infinite Launcher | `Omake_RPG` | 655,350 |  | 13 |
| `0x6E` | King's Grail | `Pagan_Grail_1` |  |  |  |
| `0x6F` | Queen's Grail | `Pagan_Grail_2` |  |  |  |
| `0x70` | Staff of Royalty | `Pagan_Rod` | 20,000 | 20,000 |  |
| `0x71` | Gold Bar | `Ingot_Bar` |  |  |  |
| `0x72` | Arrows | `Bullet_Arrow` |  |  |  |
| `0x73` | Bonus Time | `Time_Bonus` |  |  |  |
| `0x74` | Emergency Lock Card Key (R327) | `R327_Card_Key` |  |  |  |
| `0x75` | Bonus Points | `Point_Bonus` |  |  |  |
| `0x76` | Green Catseye (key item) | `Key_Green_Gem` |  |  |  |
| `0x77` | Ruby | `Ruby` | 10,000 | 10,000 |  |
| `0x78` | Treasure Box S | `Gold_Box_S_Std` |  |  |  |
| `0x79` | Treasure Box L | `Gold_Box_L_Std` |  |  |  |
| `0x7A` | Blue Moonstone | `Moon_Crest` |  |  |  |
| `0x7B` | Key to the Mine | `Seal_Key` |  |  |  |
| `0x7C` | Attache Case S | `Attache_Case_S` |  |  |  |
| `0x7D` | Attache Case M | `Attache_Case_M` | 24,000 | 24,000 |  |
| `0x7E` | Attache Case L | `Attache_Case_L` | 40,000 | 40,000 |  |
| `0x7F` | Attache Case XL | `Attache_Case_O` | 73,000 | 73,000 |  |
| `0x80` | Golden Sword | `Golden_Sword` |  |  |  |
| `0x81` | Iron Key (r50b) | `Key_To_R50b` |  |  |  |
| `0x82` | Stone of Sacrifice | `Dragon_Dream` |  |  |  |
| `0x83` | Storage Room Card Key (r30c) | `Key_To_R30c` |  |  |  |
| `0x84` | Freezer Card Key (r308) | `Key_To_R308` |  |  |  |
| `0x85` | Piece of the Holy Beast, Panther | `Crest_A` |  |  |  |
| `0x86` | Piece of the Holy Beast, Serpent | `Crest_B` |  |  |  |
| `0x87` | Piece of the Holy Beast, Eagle | `Crest_C` |  |  |  |
| `0x88` | Jet-ski Key | `Key_To_Jet_Ski` |  |  |  |
| `0x89` | Dirty Pearl Pendant | `Smelly_Pendant` | 1,000 | 1,000 |  |
| `0x8A` | Dirty Brass Pocket Watch | `Smelly_Fob_Watch` | 1,000 | 1,000 |  |
| `0x8B` | Old Key | `Key_To_Shrine` |  |  |  |
| `0x8C` | Camp Key | `Key_To_Barrier` |  |  |  |
| `0x8D` | Dynamite | `Dynamite` |  |  |  |
| `0x8E` | Lift Activation Key | `Key_To_Control_Room` |  |  |  |
| `0x8F` | Gold Bangle | `Gold_Bracelet` | 8,500 | 8,500 |  |
| `0x90` | Elegant Perfume Bottle | `Perfume_Bottle` | 10,000 | 10,000 |  |
| `0x91` | Mirror w/ Pearls & Rubies | `Pearl_Ruby_Mirror` | 12,000 | 12,000 |  |
| `0x92` | Waste Disposal Card Key (r30b) | `Key_To_R30b` |  |  |  |
| `0x93` | Elegant Chessboard | `Plush_Chessboard` | 13,000 | 13,000 |  |
| `0x94` | Riot Gun | `Riot_Gun` | 30,320 |  | 33 |
| `0x95` | Black Bass | `Black_Bass` | 1,500 | 1,500 |  |
| `0x96` | Hourglass w/ gold decor | `Sand_Clock` | 12,000 | 12,000 |  |
| `0x97` | Black Bass (L) | `Black_Bass_L` | 4,600 | 4,600 |  |
| `0x98` | Illuminados Pendant | `Evil_Gem` | 12,000 | 12,000 |  |
| `0x99` |  | `S_Field_Thermo` |  |  | 9 |
| `0x9A` | Crown | `Pot_Holed_Crown` | 9,000 | 9,000 |  |
| `0x9B` | Crown Jewel | `Kingdom_Heart` | 11,000 | 11,000 |  |
| `0x9C` | Royal Insignia | `Royal_Crest` | 13,000 | 13,000 |  |
| `0x9D` | Crown with Jewels | `Crown_Heart` | 25,000 | 25,000 |  |
| `0x9E` | Crown with an insignia | `Crown_Crest` | 27,000 | 27,000 |  |
| `0x9F` | Salazar Family Crown | `Crown_Heart_Crest` | 48,000 | 48,000 |  |
| `0xA0` | Rifle Ammo (Infrared) | `Item_A0` |  |  |  |
| `0xA1` | Emerald | `Spinel_02` | 3,000 | 3,000 |  |
| `0xA2` | Pedestal (Bottle Caps) | `Pedestal` |  |  |  |
| `0xA3` | Gallery Key | `Key_To_Salon` |  |  |  |
| `0xA4` | Emblem (Right half) | `Crest_Right` |  |  |  |
| `0xA5` | Emblem (Left half) | `Crest_Left` |  |  |  |
| `0xA6` | Hexagonal Emblem | `Crest_Full` |  |  |  |
| `0xA7` | Castle Gate Key | `Key_To_201` |  |  |  |
| `0xA8` | Mixed Herbs (R+Y) | `Herb_R_Y` | 10,000 | 10,000 |  |
| `0xA9` | Treasure Map (Village) | `Treasure_Map` | 3,000 |  |  |
| `0xAA` | Scope (Mine Thrower) | `Scope_Mine` | 8,000 |  |  |
| `0xAB` |  | `Mine_SC` |  |  | 14 |
| `0xAC` | Playing Manual 1 | `File_01` |  |  |  |
| `0xAD` | Info on Ashley | `File_02` |  |  |  |
| `0xAE` | Playing Manual 2 | `File_03` |  |  |  |
| `0xAF` | Alert Order | `File_04` |  |  |  |
| `0xB0` | About the Blue Medallions | `File_05` |  |  |  |
| `0xB1` | Chief's Note | `File_06` |  |  |  |
| `0xB2` | Closure of the Church | `File_07` |  |  |  |
| `0xB3` | Anonymous Letter | `File_08` |  |  |  |
| `0xB4` | Playing Manual 3 | `File_09` |  |  |  |
| `0xB5` | Sera and the 3rd Party | `File_10` |  |  |  |
| `0xB6` | Two Routes | `File_11` |  |  |  |
| `0xB7` | Village's Last Defense | `File_12` |  |  |  |
| `0xB8` | Butterfly Lamp | `Lantern` | 4,500 | 4,500 |  |
| `0xB9` | Green Eye | `Lantern_Stone_G` | 1,000 | 1,000 |  |
| `0xBA` | Red Eye | `Lantern_Stone_R` | 1,500 | 1,500 |  |
| `0xBB` | Blue Eye | `Lantern_Stone_Y` | 3,000 | 3,000 |  |
| `0xBC` | Butterfly Lamp w/ (G) | `Lantern_G` | 6,500 | 6,500 |  |
| `0xBD` | Butterfly Lamp w/ (R) | `Lantern_R` | 7,000 | 7,000 |  |
| `0xBE` | Butterfly Lamp w/ (B) | `Lantern_Y` | 8,500 | 8,500 |  |
| `0xBF` | Butterfly Lamp w/ (G, R) | `Lantern_G_R` | 11,000 | 11,000 |  |
| `0xC0` | Butterfly Lamp w/ (G, B) | `Lantern_G_Y` | 13,000 | 13,000 |  |
| `0xC1` | Butterfly Lamp w/ (R, B) | `Lantern_R_Y` | 15,000 | 15,000 |  |
| `0xC2` | Butterfly Lamp w/ (R, G, B) | `Lantern_G_R_Y` | 32,000 | 32,000 |  |
| `0xC3` | Prison Key | `Dungeon_Key` |  |  |  |
| `0xC4` | Platinum Sword | `Silver_Sword` |  |  |  |
| `0xC5` | Infrared Scope | `Scope_Thermo` | 20,000 |  |  |
| `0xC6` | Elegant Mask | `Mask` | 3,000 | 3,000 |  |
| `0xC7` | Green Gem | `Mask_Stone_G` | 3,000 | 3,000 |  |
| `0xC8` | Red Gem | `Mask_Stone_R` | 3,000 | 3,000 |  |
| `0xC9` | Purple Gem | `Mask_Stone_Y` | 3,000 | 3,000 |  |
| `0xCA` | Elegant Mask w/ (G) | `Mask_G` | 10,000 | 10,000 |  |
| `0xCB` | Elegant Mask w/ (R) | `Mask_R` | 10,000 | 10,000 |  |
| `0xCC` | Elegant Mask w/ (P) | `Mask_Y` | 10,000 | 10,000 |  |
| `0xCD` | Elegant Mask w/ (G, R) | `Mask_G_R` | 15,000 | 15,000 |  |
| `0xCE` | Elegant Mask w/ (G, P) | `Mask_G_Y` | 15,000 | 15,000 |  |
| `0xCF` | Elegant Mask w/ (R, P) | `Mask_R_Y` | 15,000 | 15,000 |  |
| `0xD0` | Elegant Mask w/ (R, G, P) | `Mask_G_R_Y` | 20,000 | 20,000 |  |
| `0xD1` | Golden Lynx | `Cat_Statue` | 15,000 | 15,000 |  |
| `0xD2` | Green Stone of Judgement | `Cat_Stone_G` | 3,500 | 3,500 |  |
| `0xD3` | Red Stone of Faith | `Cat_Stone_R` | 3,500 | 3,500 |  |
| `0xD4` | Blue Stone of Treason | `Cat_Stone_Y` | 3,500 | 3,500 |  |
| `0xD5` | Golden Lynx w/ (G) | `Cat_Statue_G` | 20,000 | 20,000 |  |
| `0xD6` | Golden Lynx w/ (R) | `Cat_Statue_R` | 20,000 | 20,000 |  |
| `0xD7` | Golden Lynx w/ (B) | `Cat_Statue_Y` | 20,000 | 20,000 |  |
| `0xD8` | Golden Lynx w/ (G, R) | `Cat_Statue_G_R` | 25,000 | 25,000 |  |
| `0xD9` | Golden Lynx w/ (G, B) | `Cat_Statue_G_Y` | 25,000 | 25,000 |  |
| `0xDA` | Golden Lynx w/ (R, B) | `Cat_Statue_R_Y` | 25,000 | 25,000 |  |
| `0xDB` | Golden Lynx w/ (R, G, B) | `Cat_Statue_G_R_Y` | 35,000 | 35,000 |  |
| `0xDC` | Leon w/ rocket launcher | `Bottle_Cap_01` |  |  |  |
| `0xDD` | Leon w/ shotgun | `Bottle_Cap_02` |  |  |  |
| `0xDE` | Leon w/ handgun | `Bottle_Cap_03` |  |  |  |
| `0xDF` | Ashley Graham | `Bottle_Cap_04` |  |  |  |
| `0xE0` | Luis Sera | `Bottle_Cap_05` |  |  |  |
| `0xE1` | Don Jose | `Bottle_Cap_06` |  |  |  |
| `0xE2` | Don Diego | `Bottle_Cap_07` |  |  |  |
| `0xE3` | Don Esteban | `Bottle_Cap_08` |  |  |  |
| `0xE4` | Don Manuel | `Bottle_Cap_09` |  |  |  |
| `0xE5` | Dr. Salvador | `Bottle_Cap_10` |  |  |  |
| `0xE6` | Merchant | `Bottle_Cap_11` |  |  |  |
| `0xE7` | Zealot w/ scythe | `Bottle_Cap_12` |  |  |  |
| `0xE8` | Zealot w/ shield | `Bottle_Cap_13` |  |  |  |
| `0xE9` | Zealot w/ bowgun | `Bottle_Cap_14` |  |  |  |
| `0xEA` | Leader Zealot | `Bottle_Cap_15` |  |  |  |
| `0xEB` | Soldier w/ dynamite | `Bottle_Cap_16` |  |  |  |
| `0xEC` | Soldier w/ stun-rod | `Bottle_Cap_17` |  |  |  |
| `0xED` | Soldier w/ Hammer | `Bottle_Cap_18` |  |  |  |
| `0xEE` | Isabel | `Bottle_Cap_19` |  |  |  |
| `0xEF` | Maria | `Bottle_Cap_20` |  |  |  |
| `0xF0` | Ada Wong | `Bottle_Cap_21` |  |  |  |
| `0xF1` | Bella Sisters | `Bottle_Cap_22` |  |  |  |
| `0xF2` | Don Pedro | `Bottle_Cap_23` |  |  |  |
| `0xF3` | J.J | `Bottle_Cap_24` |  |  |  |
| `0xF4` | Letter from Ada | `File_22` |  |  |  |
| `0xF5` | Luis' Memo 3 | `File_23` |  |  |  |
| `0xF6` | Paper Airplane | `File_24` |  |  |  |
| `0xF7` | Our Plan | `File_25` |  |  |  |
| `0xF8` | Luis' Memo 4 | `File_26` |  |  |  |
| `0xF9` | Krauser's Note | `File_27` |  |  |  |
| `0xFA` | Luis' Memo 5 | `File_28` |  |  |  |
| `0xFB` | Our Mission | `File_29` |  |  |  |
| `0xFC` |  | `File_30` |  |  |  |
| `0xFD` |  | `File_31` |  |  |  |
| `0xFE` | Tactical Vest | `Assault_Jacket` | 60,000 |  |  |
| `0x100` |  | `Punisher_KeyItem` |  |  |  |
| `0x101` |  | `Handgun_KeyItem` |  |  |  |
| `0x102` |  | `Shotgun_KeyItem` |  |  |  |
| `0x103` |  | `MineThrower_KeyItem` |  |  |  |
| `0x104` |  | `Handcannon_KeyItem` |  |  |  |
| `0x105` |  | `MineThrowerwScope_KeyItem` |  |  |  |
| `0x106` | Mission Directives 1 (Ada) | `Mission_Directives_1` |  |  |  |
| `0x107` | Mission Directives 2 (Ada) | `Mission_Directives_2` |  |  |  |
| `0x108` | Mission Directives 3 (Ada) | `Mission_Directives_3` |  |  |  |
| `0x109` | Mission Directives 4 (Ada) | `Mission_Directives_4` |  |  |  |
| `0x10A` | Mission Directives 5 (Ada) | `Mission_Directives_5` |  |  |  |
| `0x10B` | Mission 1 Treasure Map (Ada) | `Mission1_Treasure_Map` |  | 10,000 |  |
| `0x10C` | Mission 2 Treasure Map (Ada) | `Mission2_Treasure_Map` |  | 10,000 |  |
| `0x10D` | Mission 3 Treasure Map (Ada) | `Mission3_Treasure_Map` |  | 10,000 |  |
| `0x10E` | Mission 4 Treasure Map (Ada) | `Mission4_Treasure_Map` |  | 10,000 |  |
| `0x10F` | Mission 5 Treasure Map (Ada) | `Mission5_Treasure_Map` |  | 10,000 |  |
