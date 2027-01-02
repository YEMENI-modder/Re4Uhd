# Versions 1.0.6 and 1.1.0

| | 1.0.6 | 1.1.0 |
|---|---|---|
| EXE size | 9,126,456 | 9,135,568 |
| MD5 | `ac6abb25e476b65b4f363247bd205217` | `27bb4414d2f9903a7b61ef08019310b0` |
| Functions listed here | 18,637 | 18,639 |

- **18,421 functions have the same code** in both versions. Only the addresses inside them differ.
- **216 functions differ**, and 2 exist only in 1.1.0: `isLanguage_7_24FC0`, `isLanguage_8_24FA0`.
- **Struct offsets are the same.** No changed field offset was found, so `include/` works for both versions.
- **The damage, price and upgrade tables are identical**, byte for byte. In the other tables that were compared, the differences found are text and padding.

## Which version is the code in `src/`?

Version **1.1.0**, even though the file it came from is called `bio4-106.c`:

- Of the changed functions that use a number found in only one of the versions, 68 follow 1.1.0 and 2 follow 1.0.6.
- It contains `isLanguage_7_24FC0` and `isLanguage_8_24FA0`, which do not exist in the 1.0.6 EXE.
- The addresses in its comments are 1.1.0 addresses.

For a function marked `code: same`, this makes no difference. For one marked `code: changed`, the C in `src/` is the 1.1.0 code, and the 1.0.6 code is in [`src_106/`](../src_106). That folder also says what changed: nearly all of it is support for Chinese. To read the 1.0.6 instructions:

```sh
python tools/disasm.py path/to/1.0.6/bio4.exe FUNCTION_NAME
```

## Moving a patch from one version to the other

1. Look at the `code` field above the function. If it says `same`, the instructions are the same and in the same order.
2. Get the new address with `python tools/find.py --ver 1.1.0 NAME`, then add the same distance from the start of the function.
3. Change every address inside the patch too: calls, jumps and globals all moved.
4. Choose the cave again from the list for that version.

There is no fixed difference between the versions. It grows along the file.

## Functions that differ

"In common" is the number of instructions that match in order. Some functions differ only in how the compiler arranged them, so a difference in code is not always a difference in behaviour. The list is also in [`index/changes.csv`](index/changes.csv).

| Function | File | Instructions 1.0.6 | 1.1.0 | In common | FO 1.0.6 | FO 1.1.0 |
|---|---|---|---|---|---|---|
| `HapWriteSysData_maybe` | `Hap/HapCard.cpp` | 60 | 60 | 59 | `0055DAE0` | `0055ED80` |
| `cCard::cardMesSet` | `Hap/HapCard.cpp` | 194 | 194 | 193 | `0055E920` | `0055FBC0` |
| `cCard::cardMesSet_0` | `Hap/HapCard.cpp` | 185 | 185 | 184 | `0055EC10` | `0055FEB0` |
| `cCard::firstCheck10` | `Hap/HapCard.cpp` | 124 | 171 | 121 | `00561900` | `00562BA0` |
| `cCard::initSub` | `Hap/HapCard.cpp` | 108 | 118 | 95 | `0055C0A0` | `0055D310` |
| `cCard::initialize` | `Hap/HapCard.cpp` | 213 | 216 | 204 | `0055D5C0` | `0055E850` |
| `cCard::saveMain` | `Hap/HapCard.cpp` | 277 | 277 | 276 | `0055F470` | `00560710` |
| `GameLangId` | `Hap/HapOS.cpp` | 23 | 30 | 22 | `00573E20` | `005751B0` |
| `isLanguage_7_24FC0` | `Hap/Hap_main.cpp` | - | - | - | `-` | `000243F0` |
| `isLanguage_8_24FA0` | `Hap/Hap_main.cpp` | - | - | - | `-` | `000243D0` |
| `mapSteamLanguageToGame_245D0` | `Hap/Hap_main.cpp` | 27 | 33 | 26 | `000239C0` | `000239E0` |
| `sub_24EB0` | `Hap/Hap_main.cpp` | 30 | 30 | 13 | `000242B0` | `000242E0` |
| `CopyStringStructArray` | `Hap/InputConfig.cpp` | 33 | 77 | 22 | `0029F0E0` | `0029F360` |
| `Stream_Handler_23270` | `Hap/KeyIcon.cpp` | 600 | 602 | 599 | `00022660` | `00022670` |
| `D3DTextureLoadFromPath_mb` | `Hap/Ranking/cQlocLeaderboards.cpp` | 77 | 77 | 76 | `005E4C60` | `005E6080` |
| `cQlocLeaderboards::Init_mb` | `Hap/Ranking/cQlocLeaderboards.cpp` | 183 | 183 | 182 | `005E6950` | `005E7D80` |
| `cQlocLeaderboards::Show_mb` | `Hap/Ranking/cQlocLeaderboards.cpp` | 89 | 107 | 88 | `005E6C80` | `005E80B0` |
| `cQlocLeaderboards::a_9E6060` | `Hap/Ranking/cQlocLeaderboards.cpp` | 72 | 72 | 71 | `005E4040` | `005E5460` |
| `cQlocLeaderboards::a_9E6F30` | `Hap/Ranking/cQlocLeaderboards.cpp` | 154 | 156 | 153 | `005E4F10` | `005E6330` |
| `cQlocLeaderboards::a_9E7230` | `Hap/Ranking/cQlocLeaderboards.cpp` | 1305 | 1309 | 1302 | `005E5210` | `005E6630` |
| `cQlocLeaderboards::a_9E8ED0` | `Hap/Ranking/cQlocLeaderboards.cpp` | 3260 | 3287 | 3133 | `005E6E40` | `005E82D0` |
| `Steam_GameLanguage` | `Hap/Steam.cpp` | 215 | 169 | 162 | `002A9280` | `002A9880` |
| `vector_insertN_2A7C30` | `Hap/cQlocMouse.cpp` | 189 | 340 | 93 | `002A7030` | `002A7350` |
| `String_MoveAssign` | `Hap/cQlocText.cpp` | 45 | 47 | 38 | `000255A0` | `00025660` |
| `cQlocLocalisedText::a_4254F0` | `Hap/cQlocText.cpp` | 30 | 51 | 24 | `00024870` | `000248F0` |
| `cQlocLocalisedText::a_4263F0` | `Hap/cQlocText.cpp` | 399 | 411 | 319 | `00025740` | `000257F0` |
| `cQlocMessageText::cQlocMessageText` | `Hap/cQlocText.cpp` | 69 | 73 | 62 | `002A78C0` | `002A7EB0` |
| `cQlocMessageText::renderTextWithBounds` | `Hap/cQlocText.cpp` | 158 | 193 | 90 | `002A7650` | `002A7BD0` |
| `sub_25070` | `Hap/cQlocText.cpp` | 5 | 30 | 4 | `00024460` | `000244A0` |
| `getSaveTitleString_55A810` | `Hap/dvd.cpp` | 10 | 10 | 9 | `00559C10` | `0055AE80` |
| `GXInit` | `Hap/gx.cpp` | 146 | 146 | 141 | `00537F60` | `005391D0` |
| `GXInitTexObjCI_CreateD3DTexture_Impl` | `Hap/gx.cpp` | 36 | 36 | 35 | `005338A0` | `00534B10` |
| `GXInit_Impl` | `Hap/gx.cpp` | 1188 | 1188 | 1174 | `005496B0` | `0054A920` |
| `GXLoadImageRocksTEST` | `Hap/gx.cpp` | 71 | 71 | 70 | `0053BFD0` | `0053D240` |
| `GXSetFog_Impl` | `Hap/gx.cpp` | 64 | 64 | 63 | `005349C0` | `00535C30` |
| `GX_drawBloomPass_547CC0` | `Hap/gx.cpp` | 426 | 426 | 425 | `005470C0` | `00548330` |
| `_GXCopyTex_Impl` | `Hap/gx.cpp` | 72 | 72 | 71 | `00536F20` | `00538190` |
| `_GXLoadImagePack_0_Impl` | `Hap/gx.cpp` | 138 | 138 | 135 | `0054FF40` | `005511B0` |
| `_GXLoadImagePack_Impl` | `Hap/gx.cpp` | 236 | 236 | 231 | `0054F5C0` | `00550830` |
| `CleanupTextureObject` | `Hap/gx_shaders.cpp` | 49 | 49 | 48 | `0053DD80` | `0053EFF0` |
| `GXInitCopyTexObj_Impl` | `Hap/gx_shaders.cpp` | 60 | 60 | 59 | `0053DB70` | `0053EDE0` |
| `GXInitTexObjCI` | `Hap/gx_shaders.cpp` | 268 | 268 | 264 | `00546A60` | `00547CD0` |
| `GXInitTexObj_0` | `Hap/gx_shaders.cpp` | 283 | 283 | 279 | `00546650` | `005478C0` |
| `Snd_voice_work_open_ck` | `Hap/nySnd/SndXact.cpp` | 209 | 209 | 147 | `00575820` | `00576BC0` |
| `rdOpenFile` | `Hap/rdAsync.cpp` | 196 | 200 | 195 | `002AA670` | `002AABF0` |
| `SsCapInit::move` | `Sscrn/ss_cap.cpp` | 177 | 186 | 166 | `00368DC0` | `00369D90` |
| `FileSelect::move` | `Sscrn/ss_file.cpp` | 383 | 382 | 339 | `0036B7F0` | `0036C830` |
| `MessageDisplay::init` | `Sscrn/ss_file.cpp` | 123 | 128 | 105 | `0036A710` | `0036B710` |
| `MessageDisplay::move` | `Sscrn/ss_file.cpp` | 952 | 963 | 940 | `0036C180` | `0036D1B0` |
| `SsFileInit::move` | `Sscrn/ss_file.cpp` | 214 | 224 | 202 | `0036B260` | `0036C270` |
| `SsFileMain::init` | `Sscrn/ss_file.cpp` | 337 | 342 | 336 | `0036AA80` | `0036BA90` |
| `dispFileList` | `Sscrn/ss_file.cpp` | 500 | 500 | 499 | `00369CC0` | `0036ACC0` |
| `getMsgNum` | `Sscrn/ss_file.cpp` | 35 | 34 | 19 | `003697B0` | `0036A7B0` |
| `SsItemInit::move` | `Sscrn/ss_item.cpp` | 219 | 228 | 208 | `0036EEF0` | `0036FF50` |
| `itemNameDisp` | `Sscrn/ss_item.cpp` | 89 | 89 | 88 | `0036DB10` | `0036EB70` |
| `SsItemExamine::move` | `Sscrn/ss_main.cpp` | 850 | 850 | 849 | `003737D0` | `00374860` |
| `SsMapInit::move` | `Sscrn/ss_map.cpp` | 207 | 216 | 196 | `0037D200` | `0037E290` |
| `SsMapMain::move` | `Sscrn/ss_map.cpp` | 379 | 379 | 378 | `0037EDE0` | `0037FEA0` |
| `SsPzzlMain::move` | `Sscrn/ss_pzzl.cpp` | 289 | 289 | 288 | `0038A500` | `0038B5C0` |
| `SellConfirm::move` | `Sscrn/ss_shop.cpp` | 207 | 207 | 206 | `00394870` | `00395960` |
| `SellItemNum::move` | `Sscrn/ss_shop.cpp` | 397 | 397 | 396 | `00394270` | `00395360` |
| `SsShopInit::init` | `Sscrn/ss_shop.cpp` | 18 | 18 | 17 | `0038E4F0` | `0038F5B0` |
| `SsShopInit::move` | `Sscrn/ss_shop.cpp` | 148 | 158 | 137 | `003937D0` | `00394890` |
| `SsShopMain::init` | `Sscrn/ss_shop.cpp` | 651 | 651 | 650 | `00396020` | `00397110` |
| `dispBuyItemList` | `Sscrn/ss_shop.cpp` | 699 | 699 | 696 | `003914E0` | `003925A0` |
| `dispLvUpItemList` | `Sscrn/ss_shop.cpp` | 746 | 747 | 743 | `00392030` | `003930F0` |
| `dispSellItemList` | `Sscrn/ss_shop.cpp` | 801 | 802 | 798 | `003907F0` | `003918B0` |
| `itemCaption` | `Sscrn/ss_shop.cpp` | 31 | 31 | 30 | `0038F360` | `00390420` |
| `SsTermInit::move` | `Sscrn/ss_term.cpp` | 232 | 244 | 218 | `00399710` | `0039A800` |
| `SsTermMain::init` | `Sscrn/ss_term.cpp` | 319 | 324 | 318 | `00399FE0` | `0039B0F0` |
| `em10SetTakeawayPosUpdate` | `em10/em10.cpp` | 102 | 102 | 95 | `00036FD0` | `000370A0` |
| `subem2a_Trap1Bite` | `em2a/em2a.cpp` | 379 | 379 | 378 | `000A9DC0` | `000A9E80` |
| `em39JumpUpCk3` | `em39/em39.cpp` | 105 | 105 | 95 | `00144530` | `001445F0` |
| `em3c_R0_Init` | `em3c/em3c.cpp` | 416 | 423 | 373 | `001672B0` | `00167370` |
| `cEm3d::move` | `em3d/em3d.cpp` | 88 | 88 | 87 | `0016B590` | `0016B670` |
| `em3dDmCk` | `em3d/em3d.cpp` | 111 | 111 | 109 | `0016A0F0` | `0016A1D0` |
| `em3d_R1_Atk` | `em3d/em3d.cpp` | 472 | 472 | 469 | `0016CBA0` | `0016CC80` |
| `AdaMissionStart::read` | `game/AdaMissionStart.cpp` | 109 | 134 | 97 | `00303900` | `003042D0` |
| `AdasReport::read` | `game/AdasReport.cpp` | 109 | 134 | 97 | `00302920` | `00303280` |
| `AdasReport_getLanguageTexId_304010` | `game/AdasReport.cpp` | 32 | 40 | 19 | `00303410` | `00303DC0` |
| `AdasReport_messageState_3041F0` | `game/AdasReport.cpp` | 195 | 200 | 165 | `003035F0` | `00303FC0` |
| `EyeOfAdaResult` | `game/IDAdaResult.cpp` | 356 | 356 | 355 | `003022F0` | `00302C50` |
| `cActionButton::disp` | `game/act_btn.cpp` | 124 | 124 | 122 | `00189420` | `00189500` |
| `IdBinocular::move` | `game/cam_extra.cpp` | 464 | 464 | 463 | `00198970` | `00198A50` |
| `IdScope::move` | `game/cam_extra.cpp` | 189 | 189 | 187 | `001979A0` | `00197A80` |
| `BulletInfo::move` | `game/cockpit.cpp` | 490 | 492 | 489 | `001A3890` | `001A3970` |
| `move` | `game/db_menu.cpp` | 276 | 281 | 274 | `001A7180` | `001A7270` |
| `RomFontMessage` | `game/dvd.cpp` | 347 | 353 | 344 | `001A9A00` | `001A9B10` |
| `emBoxAction` | `game/embox.cpp` | 94 | 94 | 92 | `001C2060` | `001C2190` |
| `_EventGetTempDataBuffEx` | `game/event.cpp` | 46 | 46 | 44 | `00220920` | `00220A50` |
| `_EventReleaseTempDataBuff` | `game/event.cpp` | 27 | 27 | 26 | `002209E0` | `00220B10` |
| `gameDiedemo` | `game/game.cpp` | 427 | 427 | 426 | `0023CD40` | `0023CE70` |
| `gameStageInit` | `game/game.cpp` | 145 | 145 | 144 | `0023B820` | `0023B950` |
| `IDSystem::set` | `game/id_sys.cpp` | 4323 | 4325 | 4318 | `00244490` | `002445C0` |
| `CreateMainLoopThread` | `game/main.cpp` | 25 | 25 | 24 | `002519C0` | `00251B30` |
| `NowLoadingTrans` | `game/main.cpp` | 152 | 154 | 151 | `002516C0` | `00251820` |
| `setLanguage` | `game/main.cpp` | 32 | 41 | 27 | `002514D0` | `00251600` |
| `DrawTexture` | `game/main_sub.cpp` | 343 | 377 | 343 | `00256230` | `002563A0` |
| `MtxLUDecomposition` | `game/math_sub.cpp` | 292 | 292 | 202 | `00258A00` | `00258C80` |
| `MtxNNLUDecomposition` | `game/math_sub.cpp` | 328 | 332 | 264 | `002590C0` | `00259320` |
| `MtxNNMultVecSR` | `game/math_sub.cpp` | 82 | 81 | 31 | `002599D0` | `00259C40` |
| `AdaResult::init` | `game/mercenaries.cpp` | 103 | 114 | 91 | `0030EEA0` | `0030F8E0` |
| `MercID::init` | `game/mercenaries.cpp` | 191 | 202 | 180 | `003108F0` | `00311350` |
| `MercResult::init` | `game/mercenaries.cpp` | 138 | 149 | 126 | `0030E640` | `0030F060` |
| `Message::WidthCk` | `game/mes.cpp` | 244 | 250 | 229 | `00318370` | `00319170` |
| `Message::code0a` | `game/mes.cpp` | 128 | 138 | 108 | `00317AB0` | `00318880` |
| `Message::code11` | `game/mes.cpp` | 44 | 46 | 40 | `00316DF0` | `00317B30` |
| `Message::move` | `game/mes.cpp` | 152 | 177 | 137 | `003180D0` | `00318E60` |
| `MessageControl::MesSet` | `game/mes.cpp` | 89 | 96 | 83 | `00317430` | `003181E0` |
| `MessageControl::Move` | `game/mes.cpp` | 166 | 185 | 154 | `00318820` | `00319650` |
| `MessageControl::Move1` | `game/mes.cpp` | 156 | 175 | 144 | `00318B20` | `003199B0` |
| `MessageControl::gameInit` | `game/mes.cpp` | 49 | 62 | 47 | `00317190` | `00317EB0` |
| `MessageControl::init` | `game/mes.cpp` | 67 | 58 | 43 | `00317060` | `00317DB0` |
| `MessageControl::loadCommonFont` | `game/mes.cpp` | 14 | 29 | 13 | `003154D0` | `003161B0` |
| `MessageControl::loadEventFont` | `game/mes.cpp` | 40 | 55 | 31 | `00317300` | `00318080` |
| `MessageControl::loadFont` | `game/mes.cpp` | 223 | 337 | 186 | `00315140` | `00315C20` |
| `MessageControl::loadStageFont` | `game/mes.cpp` | 38 | 55 | 32 | `00317260` | `00317FB0` |
| `MessageControl::loadSystemFont` | `game/mes.cpp` | 24 | 41 | 23 | `00315510` | `00316220` |
| `MessageControl::setLanguage` | `game/mes.cpp` | 31 | 39 | 30 | `00314FE0` | `00315A90` |
| `MessageControl::setLayout` | `game/mes.cpp` | 32 | 39 | 30 | `00316FC0` | `00317D00` |
| `MessageControl::stageInit` | `game/mes.cpp` | 112 | 91 | 85 | `00317D50` | `00318B30` |
| `MessageData::getSpaceWidth` | `game/mes.cpp` | 6 | 13 | 6 | `00314FB0` | `00315A40` |
| `MovieBrowser::read` | `game/mov_browser.cpp` | 95 | 113 | 83 | `003CAAF0` | `003CBC40` |
| `LinerEquation3` | `game/obj09.cpp` | 37 | 37 | 36 | `0026B9F0` | `0026BC70` |
| `calcPointHit` | `game/obj09.cpp` | 493 | 493 | 492 | `0026BA60` | `0026BCE0` |
| `lu` | `game/obj09.cpp` | 383 | 387 | 266 | `0026B2C0` | `0026B530` |
| `isLanguage_9_33E8F0` | `game/objYagura.cpp` | 4 | 4 | 3 | `0033DCF0` | `0033EBE0` |
| `uses_IsAsianLanguage_33EEC0` | `game/objYagura.cpp` | 51 | 51 | 49 | `0033E2C0` | `0033F1B0` |
| `OptionScreen::init` | `game/option.cpp` | 494 | 494 | 493 | `00341FA0` | `00342ED0` |
| `call_memmove_341D20` | `game/option.cpp` | 41 | 30 | 24 | `003410D0` | `00342010` |
| `omakeGet::init` | `game/option.cpp` | 105 | 116 | 93 | `0033FC60` | `00340B80` |
| `setLangExt3` | `game/option.cpp` | 53 | 67 | 51 | `0033E350` | `0033F240` |
| `sub_342070` | `game/option.cpp` | 32 | 31 | 12 | `00341430` | `00342360` |
| `cSubChar::checkAnotherRoute` | `game/pl_npc.cpp` | 167 | 169 | 153 | `00355BB0` | `00356AE0` |
| `OptionDataRead` | `game/read.cpp` | 87 | 98 | 75 | `002AC150` | `002AC6E0` |
| `ReadPlayerData` | `game/read.cpp` | 281 | 281 | 278 | `002AD7D0` | `002ADD80` |
| `ReadWepData` | `game/read.cpp` | 307 | 307 | 305 | `002AD0C0` | `002AD670` |
| `readEmData` | `game/read.cpp` | 296 | 296 | 292 | `002AC990` | `002ACF40` |
| `roomJumpMove` | `game/room_jmp.cpp` | 278 | 321 | 186 | `002AEC40` | `002AF1F0` |
| `sceAtFunc_door` | `game/sce_at.cpp` | 132 | 132 | 131 | `002B7070` | `002B76D0` |
| `sceAtFunc_save` | `game/sce_at.cpp` | 33 | 33 | 32 | `002B2AA0` | `002B3100` |
| `sceAtGetItem` | `game/sce_at.cpp` | 765 | 765 | 756 | `002BA4C0` | `002BAB20` |
| `sceAtGetItem_NoModel` | `game/sce_at.cpp` | 610 | 610 | 601 | `002BB180` | `002BB7E0` |
| `sceAtSkey` | `game/sce_at.cpp` | 26 | 26 | 25 | `002B2EB0` | `002B3510` |
| `SceChapterEnd` | `game/sce_com.cpp` | 524 | 533 | 510 | `002C19C0` | `002C2000` |
| `SceExecKariEvent` | `game/sce_com.cpp` | 103 | 103 | 102 | `002C1750` | `002C1D90` |
| `SceMesSet` | `game/sce_com.cpp` | 94 | 94 | 93 | `002C1550` | `002C1B90` |
| `SceMissionEnd` | `game/sce_com.cpp` | 645 | 658 | 630 | `002C23F0` | `002C2A60` |
| `SceUsersManual` | `game/sce_com.cpp` | 62 | 62 | 61 | `002C18E0` | `002C1F20` |
| `call_memmove_2C1B60` | `game/sce_com.cpp` | 41 | 30 | 24 | `002C0F60` | `002C15C0` |
| `LoadLanguageAdjustTextures` | `game/snd/snd_sub3.cpp` | 98 | 101 | 82 | `0057F500` | `00580910` |
| `LoadLanguageOptions` | `game/snd/snd_sub3.cpp` | 68 | 76 | 66 | `0057EC90` | `00580070` |
| `LoadTextureFromFile` | `game/snd/snd_sub3.cpp` | 153 | 153 | 152 | `0057EEF0` | `00580300` |
| `PTC_LoadImageVer3` | `game/snd/snd_sub3.cpp` | 78 | 78 | 77 | `0057F770` | `00580B90` |
| `cSofdec::DispReset` | `game/sofdec.cpp` | 74 | 79 | 73 | `002CC350` | `002CCAA0` |
| `cSofdec::initApp` | `game/sofdec.cpp` | 157 | 194 | 140 | `002CBCA0` | `002CC350` |
| `cSofdec::startApp` | `game/sofdec.cpp` | 73 | 79 | 71 | `002CBFB0` | `002CC6F0` |
| `SubScreenAramRead` | `game/sscrn.cpp` | 167 | 179 | 153 | `00367230` | `003681D0` |
| `SubScreenExec` | `game/sscrn.cpp` | 805 | 818 | 791 | `00366100` | `00367080` |
| `SubScreenExit` | `game/sscrn.cpp` | 329 | 335 | 327 | `003678B0` | `00368870` |
| `sscrnSetLanguage` | `game/sscrn.cpp` | 62 | 78 | 61 | `00365DE0` | `00366D20` |
| `IsAsianLanguage` | `game/texture.cpp` | 16 | 16 | 15 | `002D41E0` | `002D4940` |
| `InitializeTitleMessageText_2DE910` | `game/title.cpp` | 100 | 119 | 76 | `002DDB60` | `002DE470` |
| `call_CopyStructArray_2DE790` | `game/title.cpp` | 23 | 23 | 20 | `002DD9E0` | `002DE2F0` |
| `sub_2D80F0` | `game/title.cpp` | 13 | 17 | 13 | `002D7490` | `002D7C50` |
| `titleAda` | `game/title.cpp` | 705 | 727 | 683 | `002DADD0` | `002DB5E0` |
| `titleCreditsShow_mb` | `game/title.cpp` | 296 | 296 | 295 | `002DB830` | `002DC090` |
| `titleExtraInit_mb` | `game/title.cpp` | 353 | 356 | 344 | `002D9290` | `002D9A90` |
| `titleInit` | `game/title.cpp` | 44 | 44 | 43 | `002D46A0` | `002D4E00` |
| `titleLanguageInit` | `game/title.cpp` | 73 | 75 | 72 | `002D5340` | `002D5AA0` |
| `titleLanguageSelect` | `game/title.cpp` | 137 | 149 | 134 | `002D5480` | `002D5BE0` |
| `titleLoadHowToTextures_2D7A90` | `game/title.cpp` | 136 | 143 | 135 | `002D6E40` | `002D75F0` |
| `titleLoadPressStartTexture_2D76E0` | `game/title.cpp` | 63 | 70 | 62 | `002D6AB0` | `002D7240` |
| `titleMenuInit` | `game/title.cpp` | 567 | 580 | 563 | `002D8080` | `002D8850` |
| `titleSet` | `game/title.cpp` | 105 | 113 | 104 | `002D7D50` | `002D8510` |
| `titleShowMessage_2D8060` | `game/title.cpp` | 42 | 42 | 41 | `002D7400` | `002D7BC0` |
| `titleStart` | `game/title.cpp` | 628 | 643 | 577 | `002DE8B0` | `002DF1F0` |
| `titleSub` | `game/title.cpp` | 1276 | 1278 | 1187 | `002D9930` | `002DA140` |
| `titleWait` | `game/title.cpp` | 377 | 402 | 274 | `002DD120` | `002DD980` |
| `MakeWeightPalette` | `game/trans.cpp` | 543 | 540 | 444 | `002E0C80` | `002E15E0` |
| `XmlEventMessage::ReadXml` | `game/xml.cpp` | 269 | 269 | 268 | `002EF280` | `002EFBE0` |
| `set_dword_105C3D8_67D038` | `lib/msvc/crt.cpp` | - | - | - | `0067C438` | `0067D8A8` |
| `std_bad_exception_vf0_6871E7` | `lib/msvc/crt.cpp` | 1434 | 1435 | 1423 | `006865E7` | `006879B7` |
| `sub_6775DF` | `lib/msvc/crt.cpp` | 4271 | 4262 | 4041 | `006769DF` | `00677E8F` |
| `sub_693D93` | `lib/msvc/crt.cpp` | 1016 | 1016 | 1000 | `00693193` | `00694563` |
| `cVoice::set` | `pl14/pl14.cpp` | 69 | 69 | 68 | `004E36D0` | `004E4940` |
| `R100Main` | `st1/r100.cpp` | 286 | 286 | 277 | `004DB420` | `004DC690` |
| `noxref_4C66A0` | `st1/r101.cpp` | 115 | 115 | 112 | `004C4830` | `004C5AA0` |
| `r10f_GondolaGetOn` | `st1/r10f.cpp` | 529 | 529 | 528 | `004AB020` | `004AC290` |
| `r117_LightMechanismMove` | `st1/r117.cpp` | 502 | 500 | 462 | `004AF480` | `004B06F0` |
| `R123Main` | `st1/r123.cpp` | 317 | 317 | 315 | `00586F40` | `00588360` |
| `noxref_590670` | `st1/r126.cpp` | 115 | 115 | 112 | `0058E650` | `0058FA70` |
| `r133_LightMechanismMove` | `st1/r133.cpp` | 479 | 477 | 439 | `005A8780` | `005A9BA0` |
| `r206_checkDoorToR20c` | `st2/r206.cpp` | 15 | 15 | 14 | `00479440` | `0047A6B0` |
| `r206_snipe` | `st2/r206.cpp` | 1599 | 1599 | 1597 | `00479C20` | `0047AE90` |
| `toroko_go` | `st2/r210.cpp` | 436 | 436 | 435 | `004A4FD0` | `004A6240` |
| `toroko_ret` | `st2/r210.cpp` | 443 | 443 | 442 | `004A5610` | `004A6880` |
| `r212_AshleyPointTo` | `st2/r212.cpp` | 133 | 133 | 132 | `00462770` | `004639E0` |
| `R219_toroko_go` | `st2/r219.cpp` | 465 | 465 | 464 | `00471C30` | `00472EA0` |
| `R219_toroko_ret` | `st2/r219.cpp` | 469 | 469 | 468 | `004722D0` | `00473540` |
| `ResultScreen::read` | `st2/r22c.cpp` | 94 | 114 | 83 | `0043F710` | `00440930` |
| `r234_checkDoorToR20c_mb` | `st2/r234.cpp` | 15 | 15 | 14 | `005B7140` | `005B8560` |
| `door4_break` | `st3/r30f.cpp` | 164 | 164 | 163 | `004194D0` | `0041A6F0` |
| `em_set` | `st3/r30f.cpp` | 256 | 256 | 255 | `0041A1E0` | `0041B400` |
| `lift_stop_event` | `st3/r30f.cpp` | 106 | 106 | 105 | `00419B70` | `0041AD90` |
| `r31c_TalktoKrauser` | `st3/r31c.cpp` | 430 | 430 | 427 | `0040F6F0` | `00410910` |
| `r31c_TalktoKrauserEndProc` | `st3/r31c.cpp` | 114 | 114 | 113 | `0040E690` | `0040F8B0` |
| `R330EventS00Main` | `st3/r330.cpp` | 182 | 182 | 181 | `003F4460` | `003F5600` |
| `r333_gameResult` | `st3/r333.cpp` | 650 | 662 | 636 | `003FC9F0` | `003FDBE0` |
| `r333_read_id_data` | `st3/r333.cpp` | 92 | 111 | 80 | `003FC800` | `003FD9A0` |
| `r333_useMes` | `st3/r333.cpp` | 28 | 28 | 27 | `003FC5A0` | `003FD740` |
| `R334_SpawnEnemiesAndCutscene` | `st3/r334.cpp` | 238 | 238 | 237 | `00426BC0` | `00427DE0` |
| `R334_bullDoorBreak_426B50` | `st3/r334.cpp` | 164 | 164 | 163 | `00425F50` | `00427170` |
| `R334_startEvent_4271A0` | `st3/r334.cpp` | 106 | 106 | 105 | `004265A0` | `004277C0` |
| `r358_useMes` | `st3/r358.cpp` | 28 | 28 | 27 | `005E09E0` | `005E1E00` |
| `r359_useMes` | `st3/r359.cpp` | 28 | 28 | 27 | `005E1BF0` | `005E3010` |
| `r503_LightMechanismMove` | `st5/r503.cpp` | 568 | 566 | 531 | `003A3EC0` | `003A4FE0` |
| `r51e_EyeOfAdaResult_maybe` | `st5/r51e.cpp` | 431 | 442 | 417 | `003C9240` | `003CA360` |
