# Rooms

In a room number, the first digit is the stage and the rest is the room inside it. It is the same value as `pG->curRoomId_4FAC`.

| Folder | Stage | Rooms |
|---|---|---|
| `st0` | Test | 1 |
| `st1` | Village | 52 |
| `st2` | Castle | 60 |
| `st3` | Island | 63 |
| `st4` | Mercenaries and Assignment Ada | 14 |
| `st5` | Separate Ways | 37 |
| `st6` | Test or empty | 31 |
| `st7` | Test or empty | 1 |

"Copy of" means that the room shares most of its function names with the original room, so if you change something in the original, check the copy too. The list is inferred from similar names and may be incomplete.

Area names come from the area jump menu in [re4_tweaks](https://github.com/nipkownix/re4_tweaks), and a copied room takes the name of its original. [`index/room_points.csv`](index/room_points.csv) lists 361 named places with their position and angle, ready for `SceAtExecRoomJump`.

## st0 - Test

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r004`](../src/st0/r004.cpp) | DON BEYA | 3 | `004DE9D0` | `004DF750` |  |

## st1 - Village

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r100`](../src/st1/r100.cpp) | Woods | 32 | `004D8540` | `004DBDC0` |  |
| [`r101`](../src/st1/r101.cpp) | Village | 31 | `004C4490` | `004C71A0` |  |
| [`r102`](../src/st1/r102.cpp) | Underpass - Entrance | 5 | `004C7D00` | `004C8160` |  |
| [`r103`](../src/st1/r103.cpp) | Farm | 15 | `004C8300` | `004C9710` |  |
| [`r104`](../src/st1/r104.cpp) | Quarry | 34 | `004C99A0` | `004D0490` |  |
| [`r105`](../src/st1/r105.cpp) | Chief's House | 30 | `004CBD00` | `004CE750` |  |
| [`r106`](../src/st1/r106.cpp) | The Old House - Road | 17 | `004CEBE0` | `004CFF20` |  |
| [`r107`](../src/st1/r107.cpp) | Water Processing | 5 | `004D02D0` | `004D05C0` |  |
| [`r108`](../src/st1/r108.cpp) | Church - Graveyard | 15 | `004D0790` | `004D1980` |  |
| [`r109`](../src/st1/r109.cpp) | Colosseum - Entrance | 3 | `004D1AE0` | `004D1BC0` |  |
| [`r10a`](../src/st1/r10a.cpp) | Swamp | 7 | `004D1E70` | `004D24F0` |  |
| [`r10b`](../src/st1/r10b.cpp) | Lake | 26 | `004D2960` | `004D4E50` |  |
| [`r10c`](../src/st1/r10c.cpp) | Waterfall (night) | 22 | `004BA740` | `004BF030` |  |
| [`r10d`](../src/st1/r10d.cpp) | Merchant Area (night) | 2 | `004BF7D0` | `004BF7D0` |  |
| [`r10e`](../src/st1/r10e.cpp) | Canal (night) | 3 | `004BF810` | `004BF840` |  |
| [`r10f`](../src/st1/r10f.cpp) | Gondola - Door (night) | 14 | `004AA4C0` | `004ABBB0` |  |
| [`r111`](../src/st1/r111.cpp) | Village (night) | 3 | `004ABFC0` | `004AC250` |  |
| [`r112`](../src/st1/r112.cpp) | Underpass - Entrance (night) | 3 | `004AC4D0` | `004AC610` |  |
| [`r113`](../src/st1/r113.cpp) | Farm (night) | 10 | `004AC680` | `004AD360` |  |
| [`r117`](../src/st1/r117.cpp) | Inside Church (night) | 21 | `004AD3B0` | `004B07B0` |  |
| [`r118`](../src/st1/r118.cpp) | Church (night) | 12 | `004B0A70` | `004B1270` |  |
| [`r119`](../src/st1/r119.cpp) | Colosseum - Entrance (night) | 28 | `004BF9E0` | `004C1D80` |  |
| [`r11a`](../src/st1/r11a.cpp) | Swamp (night) | 2 | `004C2410` | `004C2410` |  |
| [`r11b`](../src/st1/r11b.cpp) | Lake (night) | 13 | `004C24B0` | `004C3CB0` |  |
| [`r11c`](../src/st1/r11c.cpp) | Cabin (night) | 21 | `004B15D0` | `004B5020` |  |
| [`r11d`](../src/st1/r11d.cpp) | Split Road - Checkpoint (night) | 20 | `004B5810` | `004B6C90` |  |
| [`r11e`](../src/st1/r11e.cpp) | Split Road - Long Road(night) | 19 | `004B71D0` | `004B8740` |  |
| [`r11f`](../src/st1/r11f.cpp) | Barn - Mendez Boss Fight (night) | 17 | `004B8CC0` | `004BA3C0` |  |
| [`r120`](../src/st1/r120.cpp) | Opening | 9 | `004DCC20` | `004DE990` |  |
| [`r121`](../src/st1/r121.cpp) |  | 1 | `00581670` | `00581670` |  |
| [`r122`](../src/st1/r122.cpp) | Woods | 20 | `005824C0` | `00584320` | `r100` |
| [`r123`](../src/st1/r123.cpp) | Woods | 31 | `00584360` | `00587950` | `r100` |
| [`r124`](../src/st1/r124.cpp) |  | 27 | `005885F0` | `0058AEB0` |  |
| [`r125`](../src/st1/r125.cpp) |  | 23 | `0058BAD0` | `0058DA40` |  |
| [`r126`](../src/st1/r126.cpp) | Village | 26 | `0058E3F0` | `00590BD0` | `r101` |
| [`r127`](../src/st1/r127.cpp) | Village | 22 | `005913D0` | `005931B0` | `r101` |
| [`r128`](../src/st1/r128.cpp) | The Old House - Road | 17 | `005939F0` | `00594DE0` | `r106` |
| [`r129`](../src/st1/r129.cpp) | Quarry | 20 | `00595170` | `00596080` | `r104` |
| [`r12a`](../src/st1/r12a.cpp) | Quarry | 19 | `005964C0` | `00597100` | `r104` |
| [`r12b`](../src/st1/r12b.cpp) |  | 12 | `005974C0` | `00598850` |  |
| [`r12c`](../src/st1/r12c.cpp) | Chief's House | 26 | `00598960` | `0059AFB0` | `r105` |
| [`r12d`](../src/st1/r12d.cpp) | Lake | 16 | `0059B330` | `0059D060` | `r10b` |
| [`r12e`](../src/st1/r12e.cpp) | Lake | 14 | `0059D630` | `0059EB10` | `r10b` |
| [`r12f`](../src/st1/r12f.cpp) | Lake | 16 | `0059F0D0` | `005A0910` | `r10b` |
| [`r130`](../src/st1/r130.cpp) |  | 10 | `005A0F30` | `005A1F80` |  |
| [`r131`](../src/st1/r131.cpp) | Colosseum - Entrance (night) | 24 | `005A25D0` | `005A4340` | `r119` |
| [`r132`](../src/st1/r132.cpp) | Colosseum - Entrance (night) | 24 | `005A49B0` | `005A66F0` | `r119` |
| [`r133`](../src/st1/r133.cpp) | Inside Church (night) | 18 | `005A6D50` | `005A99D0` | `r117` |
| [`r134`](../src/st1/r134.cpp) | Inside Church (night) | 11 | `005A9C10` | `005AAD80` | `r117` |
| [`r135`](../src/st1/r135.cpp) | Cabin (night) | 9 | `005AAF00` | `005AC050` | `r11c` |
| [`r136`](../src/st1/r136.cpp) |  | 7 | `005AC7E0` | `005AD440` |  |
| [`r137`](../src/st1/r137.cpp) | Barn - Mendez Boss Fight (night) | 9 | `005AD5B0` | `005AE320` | `r11f` |

## st2 - Castle

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r200`](../src/st2/r200.cpp) | Way To The Castle | 14 | `004939D0` | `00494A30` |  |
| [`r201`](../src/st2/r201.cpp) | Hall | 34 | `00494D00` | `00497A60` |  |
| [`r202`](../src/st2/r202.cpp) | Catapult Road | 31 | `00498250` | `0049AE40` |  |
| [`r203`](../src/st2/r203.cpp) | Castle Gate | 14 | `0049B530` | `0049BF60` |  |
| [`r204`](../src/st2/r204.cpp) | Main Corridor | 25 | `00472CB0` | `00475D50` |  |
| [`r205`](../src/st2/r205.cpp) | Prison Area | 20 | `00476950` | `00478110` |  |
| [`r206`](../src/st2/r206.cpp) | Main Hall | 30 | `00478310` | `0047BDA0` |  |
| [`r207`](../src/st2/r207.cpp) | Barracks | 22 | `0049C3F0` | `0049E030` |  |
| [`r208`](../src/st2/r208.cpp) | Water Hall | 42 | `0049E870` | `004A3D40` |  |
| [`r209`](../src/st2/r209.cpp) | Reception Room | 63 | `0047BDD0` | `00482E20` |  |
| [`r20a`](../src/st2/r20a.cpp) | Hallway | 10 | `00483970` | `004842B0` |  |
| [`r20b`](../src/st2/r20b.cpp) | Hedge Maze - Fountain One | 20 | `004844A0` | `00487200` |  |
| [`r20c`](../src/st2/r20c.cpp) | Gallery | 23 | `00487950` | `00489B80` |  |
| [`r20d`](../src/st2/r20d.cpp) | Butler's Quarters | 57 | `00489BA0` | `004906C0` |  |
| [`r20e`](../src/st2/r20e.cpp) | Spare Room | 30 | `0048DB30` | `004908A0` |  |
| [`r20f`](../src/st2/r20f.cpp) | Gallery Room Two | 13 | `00490BF0` | `004918B0` |  |
| [`r210`](../src/st2/r210.cpp) | Trolley Room | 13 | `004A4AD0` | `004A62B0` |  |
| [`r211`](../src/st2/r211.cpp) | Main Hall | 8 | `004619D0` | `00461F70` |  |
| [`r212`](../src/st2/r212.cpp) | Armoury | 33 | `004623A0` | `00465A50` |  |
| [`r213`](../src/st2/r213.cpp) | Novistador Nest | 33 | `00465B60` | `004692C0` |  |
| [`r214`](../src/st2/r214.cpp) | Clock Tower (Outside) | 33 | `004692D0` | `0046C840` |  |
| [`r215`](../src/st2/r215.cpp) | False Bottom Room | 6 | `0046CA40` | `0046D410` |  |
| [`r216`](../src/st2/r216.cpp) | Armor Room | 31 | `0046D4E0` | `0046EE10` |  |
| [`r217`](../src/st2/r217.cpp) | Clock Tower (inside) | 12 | `0046F1A0` | `004709A0` |  |
| [`r218`](../src/st2/r218.cpp) | Gatekeeper | 8 | `00470D70` | `004718E0` |  |
| [`r219`](../src/st2/r219.cpp) | Trolley Two | 6 | `00471C30` | `00472B30` |  |
| [`r21a`](../src/st2/r21a.cpp) | Dungeon One | 15 | `004439E0` | `00445CE0` |  |
| [`r21b`](../src/st2/r21b.cpp) | Minecart Ride - Start | 13 | `00446240` | `004472B0` |  |
| [`r21d`](../src/st2/r21d.cpp) | Novistador Ravine | 32 | `00447360` | `00449D00` |  |
| [`r220`](../src/st2/r220.cpp) | Merchant Area | 5 | `00449EC0` | `0044A5B0` |  |
| [`r221`](../src/st2/r221.cpp) | Novistador Boss | 38 | `0044A5F0` | `0044EF20` |  |
| [`r222`](../src/st2/r222.cpp) | Dragon Room | 29 | `004A6620` | `004A9130` |  |
| [`r223`](../src/st2/r223.cpp) | Mine Shaft | 26 | `0044EF70` | `00451B00` |  |
| [`r224`](../src/st2/r224.cpp) | El Gigante Lava Arena | 17 | `00452290` | `00454150` |  |
| [`r225`](../src/st2/r225.cpp) | Dungeon Entrance | 12 | `004545B0` | `00455F60` |  |
| [`r226`](../src/st2/r226.cpp) | Cathedral | 33 | `00456410` | `0045A910` |  |
| [`r227`](../src/st2/r227.cpp) | Tower | 30 | `0045B2F0` | `0045E3D0` |  |
| [`r228`](../src/st2/r228.cpp) | Salazar Fight | 10 | `0045E710` | `0045FDE0` |  |
| [`r229`](../src/st2/r229.cpp) | Spike Pit | 8 | `0045FEE0` | `004605C0` |  |
| [`r22a`](../src/st2/r22a.cpp) | Tower Exterior | 7 | `004606D0` | `00461530` |  |
| [`r22b`](../src/st2/r22b.cpp) | End Of Chapter | 4 | `004616C0` | `00461920` |  |
| [`r22c`](../src/st2/r22c.cpp) | Merchant Target Practice Minigame | 59 | `0043EFC0` | `004436F0` |  |
| [`r22e`](../src/st2/r22e.cpp) |  | 7 | `005AE5B0` | `005AEE10` |  |
| [`r22f`](../src/st2/r22f.cpp) |  | 4 | `005AEEE0` | `005AF0A0` |  |
| [`r230`](../src/st2/r230.cpp) |  | 25 | `005AF2D0` | `005B0EC0` |  |
| [`r231`](../src/st2/r231.cpp) |  | 4 | `005B1690` | `005B1AB0` |  |
| [`r232`](../src/st2/r232.cpp) | Reception Room | 28 | `005B1B00` | `005B4930` | `r209` |
| [`r233`](../src/st2/r233.cpp) |  | 7 | `005B5000` | `005B6580` |  |
| [`r234`](../src/st2/r234.cpp) | Main Hall | 18 | `005B69F0` | `005B7690` | `r206` |
| [`r235`](../src/st2/r235.cpp) |  | 6 | `005B7A10` | `005B80B0` |  |
| [`r236`](../src/st2/r236.cpp) |  | 6 | `005B8160` | `005B8820` |  |
| [`r237`](../src/st2/r237.cpp) |  | 7 | `005B88D0` | `005B9050` |  |
| [`r238`](../src/st2/r238.cpp) | Novistador Nest | 9 | `005B91C0` | `005BA310` | `r213` |
| [`r239`](../src/st2/r239.cpp) | Clock Tower (Outside) | 24 | `005BA3A0` | `005BCF40` | `r214` |
| [`r240`](../src/st2/r240.cpp) |  | 5 | `005BD0F0` | `005BDA70` |  |
| [`r241`](../src/st2/r241.cpp) |  | 37 | `005BDB20` | `005C1E10` |  |
| [`r242`](../src/st2/r242.cpp) |  | 4 | `005C1E60` | `005C2150` |  |
| [`r243`](../src/st2/r243.cpp) | Tower | 25 | `005C21B0` | `005C4670` | `r227` |
| [`r244`](../src/st2/r244.cpp) |  | 8 | `005C4920` | `005C5620` |  |
| [`r245`](../src/st2/r245.cpp) | Tower Exterior | 12 | `005C5730` | `005C6900` | `r22a` |

## st3 - Island

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r300`](../src/st3/r300.cpp) | Island | 38 | `0042BF00` | `00430A80` |  |
| [`r301`](../src/st3/r301.cpp) | Second Island Level | 20 | `00431690` | `00432EC0` |  |
| [`r303`](../src/st3/r303.cpp) | Prison Kitchen | 12 | `004330E0` | `00433730` |  |
| [`r304`](../src/st3/r304.cpp) | Cellar | 10 | `004338C0` | `00434180` |  |
| [`r305`](../src/st3/r305.cpp) | Locker Room | 17 | `00434440` | `00435620` |  |
| [`r306`](../src/st3/r306.cpp) | Main Hall | 11 | `00435650` | `00435A40` |  |
| [`r307`](../src/st3/r307.cpp) | Operating Room | 14 | `00435E60` | `00436E40` |  |
| [`r308`](../src/st3/r308.cpp) | Cryo Storage | 18 | `00437010` | `00438030` |  |
| [`r309`](../src/st3/r309.cpp) | Lab - Office | 11 | `004382C0` | `00438B50` |  |
| [`r30a`](../src/st3/r30a.cpp) | Communication Tower | 8 | `00438D10` | `004396C0` |  |
| [`r30b`](../src/st3/r30b.cpp) | Garbage Room | 24 | `00439820` | `0043C830` |  |
| [`r30c`](../src/st3/r30c.cpp) | Electrical Room | 16 | `0043CDE0` | `0043DD40` |  |
| [`r30d`](../src/st3/r30d.cpp) | Employee Area | 17 | `00415B00` | `00417270` |  |
| [`r30e`](../src/st3/r30e.cpp) | Reading Room | 7 | `0043E2F0` | `0043E4D0` |  |
| [`r30f`](../src/st3/r30f.cpp) | Truck Room | 37 | `00417840` | `0041F140` |  |
| [`r310`](../src/st3/r310.cpp) | Garbage Room Bottom | 21 | `0041F6B0` | `00421EC0` |  |
| [`r311`](../src/st3/r311.cpp) | Cooling System | 17 | `00422170` | `00424290` |  |
| [`r312`](../src/st3/r312.cpp) | Merchant Room | 6 | `004243F0` | `00424630` |  |
| [`r315`](../src/st3/r315.cpp) | Post Truck | 9 | `003FDC60` | `003FE130` |  |
| [`r316`](../src/st3/r316.cpp) | Chapel | 12 | `003FE270` | `003FEAD0` |  |
| [`r317`](../src/st3/r317.cpp) | Krauser Knife Battle | 29 | `003FEDE0` | `00402BF0` |  |
| [`r318`](../src/st3/r318.cpp) | Laser Room | 24 | `00402FA0` | `00407180` |  |
| [`r31a`](../src/st3/r31a.cpp) | Cave Entrance | 2 | `00407440` | `00407440` |  |
| [`r31b`](../src/st3/r31b.cpp) | U-3 | 53 | `00407500` | `0040E360` |  |
| [`r31c`](../src/st3/r31c.cpp) | Krauser Fight | 76 | `0040E370` | `00414CC0` |  |
| [`r31d`](../src/st3/r31d.cpp) | Pass Through | 4 | `00415A70` | `00415AB0` |  |
| [`r320`](../src/st3/r320.cpp) | Complex | 58 | `003E5BF0` | `003ED510` |  |
| [`r321`](../src/st3/r321.cpp) | MIIIIIIIKEEEEE | 6 | `003EEC50` | `003EF240` |  |
| [`r325`](../src/st3/r325.cpp) | Ada Cutscene | 4 | `003EF320` | `003EFC10` |  |
| [`r326`](../src/st3/r326.cpp) | Prison | 14 | `003EFD10` | `003F0660` |  |
| [`r327`](../src/st3/r327.cpp) | Courtyard | 28 | `003F0670` | `003F27A0` |  |
| [`r328`](../src/st3/r328.cpp) | Another Unused Level | 2 | `003F2E20` | `003F2E20` |  |
| [`r329`](../src/st3/r329.cpp) | Ashley Electric Chair | 4 | `003F2E60` | `003F3880` |  |
| [`r330`](../src/st3/r330.cpp) | Leon Electric Chair | 10 | `003F3A40` | `003F5180` |  |
| [`r331`](../src/st3/r331.cpp) | Final Merchant | 8 | `003F51A0` | `003F58F0` |  |
| [`r332`](../src/st3/r332.cpp) | Saddler Fight | 31 | `003F5900` | `003FB5D0` |  |
| [`r333`](../src/st3/r333.cpp) | Jetski | 23 | `003FB9B0` | `003FD6E0` |  |
| [`r334`](../src/st3/r334.cpp) |  | 35 | `00424500` | `0042B980` |  |
| [`r335`](../src/st3/r335.cpp) |  | 31 | `005C69B0` | `005C9C40` |  |
| [`r336`](../src/st3/r336.cpp) |  | 5 | `005CA780` | `005CAF00` |  |
| [`r337`](../src/st3/r337.cpp) |  | 8 | `005CB000` | `005CB9E0` |  |
| [`r338`](../src/st3/r338.cpp) |  | 8 | `005CBA80` | `005CBDC0` |  |
| [`r339`](../src/st3/r339.cpp) |  | 4 | `005CBED0` | `005CC0C0` |  |
| [`r340`](../src/st3/r340.cpp) |  | 4 | `005CC120` | `005CC350` |  |
| [`r341`](../src/st3/r341.cpp) |  | 4 | `005CC3B0` | `005CC750` |  |
| [`r342`](../src/st3/r342.cpp) |  | 4 | `005CC7E0` | `005CCB00` |  |
| [`r343`](../src/st3/r343.cpp) |  | 22 | `005CCB90` | `005D0180` |  |
| [`r344`](../src/st3/r344.cpp) |  | 4 | `005D0440` | `005D0730` |  |
| [`r345`](../src/st3/r345.cpp) |  | 5 | `005D07A0` | `005D0A40` |  |
| [`r346`](../src/st3/r346.cpp) |  | 5 | `005D0AC0` | `005D0CD0` |  |
| [`r347`](../src/st3/r347.cpp) |  | 5 | `005D0D50` | `005D1170` |  |
| [`r348`](../src/st3/r348.cpp) | Complex | 38 | `005D11F0` | `005D4FE0` | `r320` |
| [`r349`](../src/st3/r349.cpp) |  | 5 | `005D66F0` | `005D6BE0` |  |
| [`r350`](../src/st3/r350.cpp) |  | 4 | `005D6C70` | `005D7630` |  |
| [`r351`](../src/st3/r351.cpp) |  | 4 | `005D76F0` | `005D8040` |  |
| [`r352`](../src/st3/r352.cpp) |  | 5 | `005D80D0` | `005D8BE0` |  |
| [`r353`](../src/st3/r353.cpp) |  | 5 | `005D8E80` | `005D9380` |  |
| [`r354`](../src/st3/r354.cpp) |  | 17 | `005D9410` | `005DB8E0` |  |
| [`r355`](../src/st3/r355.cpp) |  | 8 | `005DC310` | `005DD360` |  |
| [`r356`](../src/st3/r356.cpp) |  | 11 | `005DD500` | `005DEF60` |  |
| [`r357`](../src/st3/r357.cpp) |  | 5 | `005DF8E0` | `005DFDF0` |  |
| [`r358`](../src/st3/r358.cpp) |  | 17 | `005DFEA0` | `005E0C50` |  |
| [`r359`](../src/st3/r359.cpp) | Jetski | 30 | `005E1090` | `005E25B0` | `r333` |

## st4 - Mercenaries and Assignment Ada

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r400`](../src/st4/r400.cpp) | Mercenaries Village | 18 | `003CE5D0` | `003D1D60` |  |
| [`r402`](../src/st4/r402.cpp) | Mercenaries Castle | 19 | `003D2130` | `003D5530` |  |
| [`r403`](../src/st4/r403.cpp) | Mercenaries Complex | 33 | `003D5C50` | `003DA380` |  |
| [`r404`](../src/st4/r404.cpp) | Mercenaries Water | 37 | `003DA700` | `003DEBE0` |  |
| [`r405`](../src/st4/r405.cpp) | Assignment Ada 1 | 12 | `003DEF00` | `003DF850` |  |
| [`r406`](../src/st4/r406.cpp) | Assignment Ada 2 | 13 | `003DFB60` | `003E04B0` |  |
| [`r40a`](../src/st4/r40a.cpp) | Assignment Ada 3 | 9 | `003E0890` | `003E0CC0` |  |
| [`r40b`](../src/st4/r40b.cpp) | Assignment Ada 4 | 5 | `003E0E30` | `003E10F0` |  |
| [`r40c`](../src/st4/r40c.cpp) | Assignment Ada 5 | 5 | `003E1240` | `003E1560` |  |
| [`r40d`](../src/st4/r40d.cpp) | Assignment Ada 6 | 20 | `003E15C0` | `003E2790` |  |
| [`r40e`](../src/st4/r40e.cpp) | Assignment Ada 7 | 16 | `003E27B0` | `003E3E10` |  |
| [`r40f`](../src/st4/r40f.cpp) | Assignment Ada 8 | 9 | `003E4040` | `003E4D00` |  |
| [`r410`](../src/st4/r410.cpp) | Assignment Ada 9 | 4 | `003E4EF0` | `003E4F70` |  |
| [`r411`](../src/st4/r411.cpp) | Assignment Ada 10 | 8 | `003E4FF0` | `003E56B0` |  |

## st5 - Separate Ways

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r500`](../src/st5/r500.cpp) | Separate Ways - Village | 56 | `0039B1D0` | `0039E950` |  |
| [`r501`](../src/st5/r501.cpp) | Separate Ways - Underpass | 7 | `0039F1B0` | `0039F610` |  |
| [`r502`](../src/st5/r502.cpp) | Separate Ways - Church | 30 | `0039F740` | `003A2D40` |  |
| [`r503`](../src/st5/r503.cpp) | Separate Ways - Inside Church | 18 | `003A33E0` | `003A5320` |  |
| [`r504`](../src/st5/r504.cpp) | Separate Ways - Village After Bell | 21 | `003A5480` | `003A6FA0` |  |
| [`r505`](../src/st5/r505.cpp) | Separate Ways - Farm | 18 | `003A7430` | `003A8C70` |  |
| [`r506`](../src/st5/r506.cpp) | Separate Ways - The Mayor's House | 21 | `003A8ED0` | `003AA7C0` |  |
| [`r507`](../src/st5/r507.cpp) | Separate Ways - The Old House | 20 | `003AAC30` | `003ABD80` |  |
| [`r508`](../src/st5/r508.cpp) | Separate Ways - Gondola | 24 | `003AC2B0` | `003ADD70` |  |
| [`r509`](../src/st5/r509.cpp) | Separate Ways - Cabin | 4 | `003AE300` | `003AE430` |  |
| [`r50a`](../src/st5/r50a.cpp) | Separate Ways - Split Road | 20 | `003AE520` | `003AF1C0` |  |
| [`r50b`](../src/st5/r50b.cpp) | Separate Ways - Barn | 11 | `003AF7C0` | `003AFFE0` |  |
| [`r50c`](../src/st5/r50c.cpp) | Separate Ways - Castle Main Hall | 7 | `003B0270` | `003B04F0` |  |
| [`r50d`](../src/st5/r50d.cpp) | Separate Ways - Hallway | 10 | `003B0680` | `003B0CE0` |  |
| [`r50e`](../src/st5/r50e.cpp) | Separate Ways - Hedge Maze | 18 | `003B0F30` | `003B2270` |  |
| [`r50f`](../src/st5/r50f.cpp) | Separate Ways - Gallery | 26 | `003B2790` | `003B44A0` |  |
| [`r510`](../src/st5/r510.cpp) | Separate Ways - Gallery 2 | 9 | `003B49E0` | `003B52C0` |  |
| [`r511`](../src/st5/r511.cpp) | Separate Ways - Com Tower | 2 | `003B5680` | `003B5680` |  |
| [`r512`](../src/st5/r512.cpp) | Separate Ways - Truck Route | 11 | `003B56C0` | `003B5F90` |  |
| [`r513`](../src/st5/r513.cpp) | Separate Ways - Boat | 90 | `003B6190` | `003BF430` |  |
| [`r514`](../src/st5/r514.cpp) | Separate Ways - ??? | 7 | `003BFEC0` | `003C0430` |  |
| [`r515`](../src/st5/r515.cpp) | Separate Ways - Truck Crash | 6 | `003C05F0` | `003C0750` |  |
| [`r516`](../src/st5/r516.cpp) | Separate Ways - Island Chapel | 12 | `003C0810` | `003C0DA0` |  |
| [`r517`](../src/st5/r517.cpp) | Separate Ways - Krauser Knife | 6 | `003C1060` | `003C13C0` |  |
| [`r518`](../src/st5/r518.cpp) | Separate Ways - Complex | 38 | `003C14A0` | `003C46D0` |  |
| [`r519`](../src/st5/r519.cpp) | Separate Ways - MIIIIIIKE | 4 | `003C5120` | `003C5390` |  |
| [`r51a`](../src/st5/r51a.cpp) | Separate Ways - Cutscene | 3 | `003C5460` | `003C55A0` |  |
| [`r51b`](../src/st5/r51b.cpp) | Separate Ways - Prison | 9 | `003C56C0` | `003C5F10` |  |
| [`r51c`](../src/st5/r51c.cpp) | Separate Ways - Courtyard | 10 | `003C64D0` | `003C71F0` |  |
| [`r51d`](../src/st5/r51d.cpp) | Separate Ways - Ashley Electric Chair | 7 | `003C7300` | `003C7A30` |  |
| [`r51e`](../src/st5/r51e.cpp) | Separate Ways - Saddler Fight | 26 | `003C7B10` | `003CA280` |  |
| [`r51f`](../src/st5/r51f.cpp) | Separate Ways - Unused? | 8 | `003CA510` | `003CB940` |  |
| [`r530`](../src/st5/r530.cpp) | Separate Ways - Unused? | 1 | `003CBA40` | `003CBA40` |  |
| [`r531`](../src/st5/r531.cpp) | Separate Ways - Unused? | 1 | `003CBA70` | `003CBA70` |  |
| [`r532`](../src/st5/r532.cpp) | Separate Ways - Unused? | 15 | `003CBAA0` | `003CDE30` |  |
| [`r533`](../src/st5/r533.cpp) | Separate Ways - Unused? | 1 | `003CE000` | `003CE000` |  |
| [`r534`](../src/st5/r534.cpp) | Separate Ways - Unused? | 1 | `003CE030` | `003CE030` |  |

## st6 - Test or empty

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r600`](../src/st6/r600.cpp) |  | 2 | `0039A660` | `0039A660` |  |
| [`r601`](../src/st6/r601.cpp) |  | 2 | `0039A690` | `0039A690` |  |
| [`r602`](../src/st6/r602.cpp) |  | 2 | `0039A6C0` | `0039A6C0` |  |
| [`r603`](../src/st6/r603.cpp) |  | 2 | `0039A6F0` | `0039A6F0` |  |
| [`r604`](../src/st6/r604.cpp) |  | 2 | `0039A720` | `0039A720` |  |
| [`r605`](../src/st6/r605.cpp) |  | 2 | `0039A750` | `0039A750` |  |
| [`r606`](../src/st6/r606.cpp) |  | 2 | `0039A780` | `0039A780` |  |
| [`r607`](../src/st6/r607.cpp) |  | 2 | `0039A7B0` | `0039A7B0` |  |
| [`r608`](../src/st6/r608.cpp) |  | 2 | `0039A7E0` | `0039A7E0` |  |
| [`r609`](../src/st6/r609.cpp) |  | 2 | `0039A810` | `0039A810` |  |
| [`r60a`](../src/st6/r60a.cpp) |  | 2 | `0039A840` | `0039A840` |  |
| [`r60b`](../src/st6/r60b.cpp) |  | 2 | `0039A870` | `0039A870` |  |
| [`r60c`](../src/st6/r60c.cpp) |  | 2 | `0039A8A0` | `0039A8A0` |  |
| [`r60d`](../src/st6/r60d.cpp) |  | 2 | `0039A8D0` | `0039A8D0` |  |
| [`r60e`](../src/st6/r60e.cpp) |  | 2 | `0039A900` | `0039A900` |  |
| [`r60f`](../src/st6/r60f.cpp) |  | 2 | `0039A930` | `0039A930` |  |
| [`r610`](../src/st6/r610.cpp) |  | 2 | `0039A970` | `0039A970` |  |
| [`r611`](../src/st6/r611.cpp) |  | 2 | `0039AB50` | `0039AB50` |  |
| [`r612`](../src/st6/r612.cpp) |  | 2 | `0039AB80` | `0039AB80` |  |
| [`r613`](../src/st6/r613.cpp) |  | 2 | `0039ABB0` | `0039ABB0` |  |
| [`r614`](../src/st6/r614.cpp) |  | 2 | `0039ABE0` | `0039ABE0` |  |
| [`r615`](../src/st6/r615.cpp) |  | 2 | `0039AC10` | `0039AC10` |  |
| [`r616`](../src/st6/r616.cpp) |  | 2 | `0039AC40` | `0039AC40` |  |
| [`r617`](../src/st6/r617.cpp) |  | 2 | `0039AC70` | `0039AC70` |  |
| [`r618`](../src/st6/r618.cpp) |  | 2 | `0039ACA0` | `0039ACA0` |  |
| [`r619`](../src/st6/r619.cpp) |  | 2 | `0039ACD0` | `0039ACD0` |  |
| [`r61a`](../src/st6/r61a.cpp) |  | 2 | `0039AD00` | `0039AD00` |  |
| [`r61b`](../src/st6/r61b.cpp) |  | 2 | `0039AD30` | `0039AD30` |  |
| [`r61c`](../src/st6/r61c.cpp) |  | 2 | `0039AD60` | `0039AD60` |  |
| [`r61d`](../src/st6/r61d.cpp) |  | 2 | `0039AD90` | `0039AD90` |  |
| [`r61e`](../src/st6/r61e.cpp) |  | 2 | `0039ADC0` | `0039ADC0` |  |

## st7 - Test or empty

| Room | Area | Functions | FO from | to | Copy of |
|---|---|---|---|---|---|
| [`r700`](../src/st7/r700.cpp) |  | 2 | `0039A570` | `0039A570` |  |
