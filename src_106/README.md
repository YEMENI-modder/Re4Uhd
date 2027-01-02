# Code of version 1.0.6

The code in [`src/`](../src) is version 1.1.0. 18,421 of its functions are the same in 1.0.6. This folder has the other **216**, decompiled from the 1.0.6 `bio4.exe`, in files with the same names: `src/st1/r100.cpp` has its 1.0.6 functions in `src_106/st1/r100.cpp`.

Above each changed function in `src/`, the line `// 1.0.6 code:` points here.

## What changed in 1.1.0

Nearly everything is about **Traditional and Simplified Chinese**, which 1.1.0 added. Their files are named `cht`/`zh-tw` and `chs`. Italian moved from language number 6 to 8.

| Kind | Functions | |
|---|---|---|
| Language support | 86 | Chinese added, and the language numbers moved |
| Font number only | 63 | The system font is number 5 instead of 4 |
| Source path in an error message | 15 | The developers' folder `D:\dev\...` was cut from the text |
| Other | 42 | Compiler arrangement, tables that moved, title screen, leaderboards, the developers' debug and room-jump menus |
| No difference in the C code | 10 | Only the instructions are arranged differently |

The kinds were sorted by a script that looks at the changed lines, and partly by hand. Some functions in "Other" may belong somewhere else.

**No change to weapon damage, prices, drops or the adaptive difficulty was found.** Those functions and tables are the same in both versions. Four changed functions of enemies and the partner (`em10SetTakeawayPosUpdate`, `em39JumpUpCk3`, `em3c_R0_Init`, `cSubChar::checkAnotherRoute`) look like the same logic arranged differently by the compiler, but they were not tested.

[`changes.diff`](changes.diff) shows the changed lines of every function.

## How this code was made

- With [Ghidra](https://github.com/NationalSecurityAgency/ghidra) 11.4.2, not Hex-Rays. So the style differs from `src/`: names such as `uVar1`, `FUN_006aa4c4` (a function without a name) and `DAT_00c6dd0c` (a global without a name).
- Ghidra was given the function names, argument types, structs and globals of this repository.
- To compare the two versions, use `changes.diff`. It was made by decompiling both EXEs with Ghidra, so it does not show differences that come only from the decompiler.
- It was not cleaned by hand and does not compile.

## Functions

| Function | Kind | VA in 1.0.6 | 1.1.0 code |
|---|---|---|---|
| [`cCard::initSub`](Hap/HapCard.cpp#L5) | Other | `95CCA0` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L2025) |
| [`cCard::initialize`](Hap/HapCard.cpp#L62) | Language support | `95E1C0` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L2903) |
| [`HapWriteSysData_maybe`](Hap/HapCard.cpp#L200) | Source path in an error message | `95E6E0` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L3111) |
| [`cCard::cardMesSet`](Hap/HapCard.cpp#L236) | Font number only | `95F520` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L3652) |
| [`cCard::cardMesSet_0`](Hap/HapCard.cpp#L356) | Font number only | `95F810` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L3792) |
| [`cCard::saveMain`](Hap/HapCard.cpp#L471) | Font number only | `960070` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L4113) |
| [`cCard::firstCheck10`](Hap/HapCard.cpp#L649) | Language support | `962500` | [`Hap/HapCard.cpp`](../src/Hap/HapCard.cpp#L5577) |
| [`GameLangId`](Hap/HapOS.cpp#L5) | Language support | `974A20` | [`Hap/HapOS.cpp`](../src/Hap/HapOS.cpp#L1650) |
| [`mapSteamLanguageToGame_245D0`](Hap/Hap_main.cpp#L5) | Language support | `4245C0` | [`Hap/Hap_main.cpp`](../src/Hap/Hap_main.cpp#L59) |
| [`sub_24EB0`](Hap/Hap_main.cpp#L31) | Other | `424EB0` | [`Hap/Hap_main.cpp`](../src/Hap/Hap_main.cpp#L297) |
| [`CopyStringStructArray`](Hap/InputConfig.cpp#L5) | Other | `69FCE0` | [`Hap/InputConfig.cpp`](../src/Hap/InputConfig.cpp#L2611) |
| [`Stream_Handler_23270`](Hap/KeyIcon.cpp#L5) | Other | `423260` | [`Hap/KeyIcon.cpp`](../src/Hap/KeyIcon.cpp#L4103) |
| [`cQlocLeaderboards::a_9E6060`](Hap/Ranking/cQlocLeaderboards.cpp#L5) | No difference in the C code | `9E4C40` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L1223) |
| [`D3DTextureLoadFromPath_mb`](Hap/Ranking/cQlocLeaderboards.cpp#L50) | Source path in an error message | `9E5860` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L1668) |
| [`cQlocLeaderboards::a_9E6F30`](Hap/Ranking/cQlocLeaderboards.cpp#L91) | Other | `9E5B10` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L1790) |
| [`cQlocLeaderboards::a_9E7230`](Hap/Ranking/cQlocLeaderboards.cpp#L191) | Other | `9E5E10` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L1935) |
| [`cQlocLeaderboards::Init_mb`](Hap/Ranking/cQlocLeaderboards.cpp#L980) | Other | `9E7550` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L2726) |
| [`cQlocLeaderboards::Show_mb`](Hap/Ranking/cQlocLeaderboards.cpp#L1092) | Language support | `9E7880` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L2845) |
| [`cQlocLeaderboards::a_9E8ED0`](Hap/Ranking/cQlocLeaderboards.cpp#L1139) | Language support | `9E7A40` | [`Hap/Ranking/cQlocLeaderboards.cpp`](../src/Hap/Ranking/cQlocLeaderboards.cpp#L2960) |
| [`Steam_GameLanguage`](Hap/Steam.cpp#L5) | Language support | `6A9E80` | [`Hap/Steam.cpp`](../src/Hap/Steam.cpp#L1311) |
| [`vector_insertN_2A7C30`](Hap/cQlocMouse.cpp#L5) | Language support | `6A7C30` | [`Hap/cQlocMouse.cpp`](../src/Hap/cQlocMouse.cpp#L2850) |
| [`sub_25070`](Hap/cQlocText.cpp#L5) | Other | `425060` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L8) |
| [`cQlocLocalisedText::a_4254F0`](Hap/cQlocText.cpp#L20) | Other | `425470` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L415) |
| [`String_MoveAssign`](Hap/cQlocText.cpp#L42) | Other | `4261A0` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L1325) |
| [`cQlocLocalisedText::a_4263F0`](Hap/cQlocText.cpp#L74) | Other | `426340` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L1419) |
| [`cQlocMessageText::renderTextWithBounds`](Hap/cQlocText.cpp#L331) | Language support | `6A8250` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L1761) |
| [`cQlocMessageText::cQlocMessageText`](Hap/cQlocText.cpp#L411) | Language support | `6A84C0` | [`Hap/cQlocText.cpp`](../src/Hap/cQlocText.cpp#L1880) |
| [`getSaveTitleString_55A810`](Hap/dvd.cpp#L5) | Language support | `95A810` | [`Hap/dvd.cpp`](../src/Hap/dvd.cpp#L23) |
| [`GXInitTexObjCI_CreateD3DTexture_Impl`](Hap/gx.cpp#L5) | Source path in an error message | `9344A0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L24420) |
| [`GXSetFog_Impl`](Hap/gx.cpp#L25) | Source path in an error message | `9355C0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L25101) |
| [`_GXCopyTex_Impl`](Hap/gx.cpp#L66) | Source path in an error message | `937B20` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L26418) |
| [`GXInit`](Hap/gx.cpp#L103) | Source path in an error message | `938B60` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L27209) |
| [`GXLoadImageRocksTEST`](Hap/gx.cpp#L182) | Source path in an error message | `93CBD0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L30292) |
| [`GX_drawBloomPass_547CC0`](Hap/gx.cpp#L218) | Source path in an error message | `947CC0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L30469) |
| [`GXInit_Impl`](Hap/gx.cpp#L445) | Other | `94A2B0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L31581) |
| [`_GXLoadImagePack_Impl`](Hap/gx.cpp#L1219) | Other | `9501C0` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L34356) |
| [`_GXLoadImagePack_0_Impl`](Hap/gx.cpp#L1357) | Other | `950B40` | [`Hap/gx.cpp`](../src/Hap/gx.cpp#L34861) |
| [`GXInitCopyTexObj_Impl`](Hap/gx_shaders.cpp#L5) | Source path in an error message | `93E770` | [`Hap/gx_shaders.cpp`](../src/Hap/gx_shaders.cpp#L1534) |
| [`CleanupTextureObject`](Hap/gx_shaders.cpp#L49) | Source path in an error message | `93E980` | [`Hap/gx_shaders.cpp`](../src/Hap/gx_shaders.cpp#L1675) |
| [`GXInitTexObj_0`](Hap/gx_shaders.cpp#L88) | Other | `947250` | [`Hap/gx_shaders.cpp`](../src/Hap/gx_shaders.cpp#L5887) |
| [`GXInitTexObjCI`](Hap/gx_shaders.cpp#L244) | Other | `947660` | [`Hap/gx_shaders.cpp`](../src/Hap/gx_shaders.cpp#L6086) |
| [`Snd_voice_work_open_ck`](Hap/nySnd/SndXact.cpp#L5) | Other | `976420` | [`Hap/nySnd/SndXact.cpp`](../src/Hap/nySnd/SndXact.cpp#L784) |
| [`rdOpenFile`](Hap/rdAsync.cpp#L5) | Other | `6AB270` | [`Hap/rdAsync.cpp`](../src/Hap/rdAsync.cpp#L421) |
| [`SsCapInit::move`](Sscrn/ss_cap.cpp#L5) | Language support | `7699C0` | [`Sscrn/ss_cap.cpp`](../src/Sscrn/ss_cap.cpp#L514) |
| [`getMsgNum`](Sscrn/ss_file.cpp#L5) | Other | `76A3B0` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L681) |
| [`dispFileList`](Sscrn/ss_file.cpp#L37) | Font number only | `76A8C0` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L962) |
| [`MessageDisplay::init`](Sscrn/ss_file.cpp#L300) | Language support | `76B310` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L1347) |
| [`SsFileMain::init`](Sscrn/ss_file.cpp#L373) | Language support | `76B680` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L1518) |
| [`SsFileInit::move`](Sscrn/ss_file.cpp#L542) | Language support | `76BE60` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L1850) |
| [`FileSelect::move`](Sscrn/ss_file.cpp#L659) | Other | `76C3F0` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L2095) |
| [`MessageDisplay::move`](Sscrn/ss_file.cpp#L885) | Language support | `76CD80` | [`Sscrn/ss_file.cpp`](../src/Sscrn/ss_file.cpp#L2504) |
| [`itemNameDisp`](Sscrn/ss_item.cpp#L5) | Font number only | `76E710` | [`Sscrn/ss_item.cpp`](../src/Sscrn/ss_item.cpp#L536) |
| [`SsItemInit::move`](Sscrn/ss_item.cpp#L46) | Language support | `76FAF0` | [`Sscrn/ss_item.cpp`](../src/Sscrn/ss_item.cpp#L1557) |
| [`SsItemExamine::move`](Sscrn/ss_main.cpp#L5) | Font number only | `7743D0` | [`Sscrn/ss_main.cpp`](../src/Sscrn/ss_main.cpp#L1671) |
| [`SsMapInit::move`](Sscrn/ss_map.cpp#L5) | Language support | `77DE00` | [`Sscrn/ss_map.cpp`](../src/Sscrn/ss_map.cpp#L6520) |
| [`SsMapMain::move`](Sscrn/ss_map.cpp#L123) | No difference in the C code | `77F9E0` | [`Sscrn/ss_map.cpp`](../src/Sscrn/ss_map.cpp#L7543) |
| [`SsPzzlMain::move`](Sscrn/ss_pzzl.cpp#L5) | Font number only | `78B100` | [`Sscrn/ss_pzzl.cpp`](../src/Sscrn/ss_pzzl.cpp#L2767) |
| [`SsShopInit::init`](Sscrn/ss_shop.cpp#L5) | Language support | `78F0F0` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L393) |
| [`itemCaption`](Sscrn/ss_shop.cpp#L26) | Font number only | `78FF60` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L1018) |
| [`dispSellItemList`](Sscrn/ss_shop.cpp#L52) | Font number only | `7913F0` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L2057) |
| [`dispBuyItemList`](Sscrn/ss_shop.cpp#L473) | Font number only | `7920E0` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L2560) |
| [`dispLvUpItemList`](Sscrn/ss_shop.cpp#L868) | Font number only | `792C30` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L3012) |
| [`SsShopInit::move`](Sscrn/ss_shop.cpp#L1273) | Language support | `7943D0` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L4069) |
| [`SellItemNum::move`](Sscrn/ss_shop.cpp#L1350) | Font number only | `794E70` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L4520) |
| [`SellConfirm::move`](Sscrn/ss_shop.cpp#L1576) | Font number only | `795470` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L4773) |
| [`SsShopMain::init`](Sscrn/ss_shop.cpp#L1669) | Other | `796C20` | [`Sscrn/ss_shop.cpp`](../src/Sscrn/ss_shop.cpp#L5686) |
| [`SsTermInit::move`](Sscrn/ss_term.cpp#L5) | Language support | `79A310` | [`Sscrn/ss_term.cpp`](../src/Sscrn/ss_term.cpp#L915) |
| [`SsTermMain::init`](Sscrn/ss_term.cpp#L104) | Language support | `79ABE0` | [`Sscrn/ss_term.cpp`](../src/Sscrn/ss_term.cpp#L1240) |
| [`em10SetTakeawayPosUpdate`](em10/em10.cpp#L5) | Other | `437BD0` | [`em10/em10.cpp`](../src/em10/em10.cpp#L8376) |
| [`subem2a_Trap1Bite`](em2a/em2a.cpp#L5) | Font number only | `4AA9C0` | [`em2a/em2a.cpp`](../src/em2a/em2a.cpp#L1279) |
| [`em39JumpUpCk3`](em39/em39.cpp#L5) | Other | `545130` | [`em39/em39.cpp`](../src/em39/em39.cpp#L2157) |
| [`em3c_R0_Init`](em3c/em3c.cpp#L5) | Other | `567EB0` | [`em3c/em3c.cpp`](../src/em3c/em3c.cpp#L2205) |
| [`em3dDmCk`](em3d/em3d.cpp#L5) | Font number only | `56ACF0` | [`em3d/em3d.cpp`](../src/em3d/em3d.cpp#L65) |
| [`cEm3d::move`](em3d/em3d.cpp#L50) | Font number only | `56C190` | [`em3d/em3d.cpp`](../src/em3d/em3d.cpp#L691) |
| [`em3d_R1_Atk`](em3d/em3d.cpp#L96) | Font number only | `56D7A0` | [`em3d/em3d.cpp`](../src/em3d/em3d.cpp#L1270) |
| [`AdaMissionStart::read`](game/AdaMissionStart.cpp#L5) | Language support | `704500` | [`game/AdaMissionStart.cpp`](../src/game/AdaMissionStart.cpp#L11) |
| [`AdasReport::read`](game/AdasReport.cpp#L5) | Language support | `703520` | [`game/AdasReport.cpp`](../src/game/AdasReport.cpp#L12) |
| [`AdasReport_getLanguageTexId_304010`](game/AdasReport.cpp#L49) | Language support | `704010` | [`game/AdasReport.cpp`](../src/game/AdasReport.cpp#L450) |
| [`AdasReport_messageState_3041F0`](game/AdasReport.cpp#L76) | Language support | `7041F0` | [`game/AdasReport.cpp`](../src/game/AdasReport.cpp#L549) |
| [`EyeOfAdaResult`](game/IDAdaResult.cpp#L5) | Font number only | `702EF0` | [`game/IDAdaResult.cpp`](../src/game/IDAdaResult.cpp#L279) |
| [`cActionButton::disp`](game/act_btn.cpp#L5) | Font number only | `58A020` | [`game/act_btn.cpp`](../src/game/act_btn.cpp#L24) |
| [`IdScope::move`](game/cam_extra.cpp#L5) | Font number only | `5985A0` | [`game/cam_extra.cpp`](../src/game/cam_extra.cpp#L1033) |
| [`IdBinocular::move`](game/cam_extra.cpp#L98) | Font number only | `599570` | [`game/cam_extra.cpp`](../src/game/cam_extra.cpp#L1524) |
| [`BulletInfo::move`](game/cockpit.cpp#L5) | Language support | `5A4490` | [`game/cockpit.cpp`](../src/game/cockpit.cpp#L1626) |
| [`move`](game/db_menu.cpp#L5) | Other | `5A7D80` | [`game/db_menu.cpp`](../src/game/db_menu.cpp#L149) |
| [`RomFontMessage`](game/dvd.cpp#L5) | Language support | `5AA600` | [`game/dvd.cpp`](../src/game/dvd.cpp#L1317) |
| [`emBoxAction`](game/embox.cpp#L5) | Font number only | `5C2C60` | [`game/embox.cpp`](../src/game/embox.cpp#L236) |
| [`_EventGetTempDataBuffEx`](game/event.cpp#L5) | Source path in an error message | `621520` | [`game/event.cpp`](../src/game/event.cpp#L137208) |
| [`_EventReleaseTempDataBuff`](game/event.cpp#L39) | Source path in an error message | `6215E0` | [`game/event.cpp`](../src/game/event.cpp#L137255) |
| [`gameStageInit`](game/game.cpp#L5) | Font number only | `63C420` | [`game/game.cpp`](../src/game/game.cpp#L1507) |
| [`gameDiedemo`](game/game.cpp#L93) | Font number only | `63D940` | [`game/game.cpp`](../src/game/game.cpp#L2045) |
| [`IDSystem::set`](game/id_sys.cpp#L5) | Language support | `645090` | [`game/id_sys.cpp`](../src/game/id_sys.cpp#L2276) |
| [`setLanguage`](game/main.cpp#L5) | Language support | `6520D0` | [`game/main.cpp`](../src/game/main.cpp#L89) |
| [`NowLoadingTrans`](game/main.cpp#L37) | Language support | `6522C0` | [`game/main.cpp`](../src/game/main.cpp#L215) |
| [`CreateMainLoopThread`](game/main.cpp#L137) | Source path in an error message | `6525C0` | [`game/main.cpp`](../src/game/main.cpp#L331) |
| [`DrawTexture`](game/main_sub.cpp#L5) | Language support | `656E30` | [`game/main_sub.cpp`](../src/game/main_sub.cpp#L336) |
| [`MtxLUDecomposition`](game/math_sub.cpp#L5) | Other | `659600` | [`game/math_sub.cpp`](../src/game/math_sub.cpp#L1100) |
| [`MtxNNLUDecomposition`](game/math_sub.cpp#L153) | Other | `659CC0` | [`game/math_sub.cpp`](../src/game/math_sub.cpp#L1448) |
| [`MtxNNMultVecSR`](game/math_sub.cpp#L289) | Other | `65A5D0` | [`game/math_sub.cpp`](../src/game/math_sub.cpp#L1938) |
| [`MercResult::init`](game/mercenaries.cpp#L5) | Language support | `70F240` | [`game/mercenaries.cpp`](../src/game/mercenaries.cpp#L591) |
| [`AdaResult::init`](game/mercenaries.cpp#L70) | Language support | `70FAA0` | [`game/mercenaries.cpp`](../src/game/mercenaries.cpp#L880) |
| [`MercID::init`](game/mercenaries.cpp#L125) | Language support | `7114F0` | [`game/mercenaries.cpp`](../src/game/mercenaries.cpp#L1809) |
| [`MessageData::getSpaceWidth`](game/mes.cpp#L5) | Language support | `715BB0` | [`game/mes.cpp`](../src/game/mes.cpp#L570) |
| [`MessageControl::setLanguage`](game/mes.cpp#L16) | Language support | `715BE0` | [`game/mes.cpp`](../src/game/mes.cpp#L601) |
| [`MessageControl::loadFont`](game/mes.cpp#L46) | Language support | `715D40` | [`game/mes.cpp`](../src/game/mes.cpp#L685) |
| [`MessageControl::loadCommonFont`](game/mes.cpp#L161) | Language support | `7160D0` | [`game/mes.cpp`](../src/game/mes.cpp#L932) |
| [`MessageControl::loadSystemFont`](game/mes.cpp#L177) | Language support | `716110` | [`game/mes.cpp`](../src/game/mes.cpp#L966) |
| [`Message::code11`](game/mes.cpp#L201) | Language support | `7179F0` | [`game/mes.cpp`](../src/game/mes.cpp#L2236) |
| [`MessageControl::setLayout`](game/mes.cpp#L241) | Language support | `717BC0` | [`game/mes.cpp`](../src/game/mes.cpp#L2385) |
| [`MessageControl::init`](game/mes.cpp#L274) | Language support | `717C60` | [`game/mes.cpp`](../src/game/mes.cpp#L2427) |
| [`MessageControl::gameInit`](game/mes.cpp#L333) | Language support | `717D90` | [`game/mes.cpp`](../src/game/mes.cpp#L2483) |
| [`MessageControl::loadStageFont`](game/mes.cpp#L371) | Language support | `717E60` | [`game/mes.cpp`](../src/game/mes.cpp#L2529) |
| [`MessageControl::loadEventFont`](game/mes.cpp#L397) | Language support | `717F00` | [`game/mes.cpp`](../src/game/mes.cpp#L2566) |
| [`MessageControl::MesSet`](game/mes.cpp#L423) | Language support | `718030` | [`game/mes.cpp`](../src/game/mes.cpp#L2650) |
| [`Message::code0a`](game/mes.cpp#L477) | Language support | `7186B0` | [`game/mes.cpp`](../src/game/mes.cpp#L2906) |
| [`MessageControl::stageInit`](game/mes.cpp#L547) | Language support | `718950` | [`game/mes.cpp`](../src/game/mes.cpp#L3020) |
| [`Message::move`](game/mes.cpp#L600) | Language support | `718CD0` | [`game/mes.cpp`](../src/game/mes.cpp#L3173) |
| [`Message::WidthCk`](game/mes.cpp#L676) | Other | `718F70` | [`game/mes.cpp`](../src/game/mes.cpp#L3290) |
| [`MessageControl::Move`](game/mes.cpp#L839) | Language support | `719420` | [`game/mes.cpp`](../src/game/mes.cpp#L3565) |
| [`MessageControl::Move1`](game/mes.cpp#L927) | Language support | `719720` | [`game/mes.cpp`](../src/game/mes.cpp#L3697) |
| [`MovieBrowser::read`](game/mov_browser.cpp#L5) | Language support | `7CB6F0` | [`game/mov_browser.cpp`](../src/game/mov_browser.cpp#L12) |
| [`lu`](game/obj09.cpp#L5) | Other | `66BEC0` | [`game/obj09.cpp`](../src/game/obj09.cpp#L554) |
| [`LinerEquation3`](game/obj09.cpp#L177) | Other | `66C5F0` | [`game/obj09.cpp`](../src/game/obj09.cpp#L940) |
| [`calcPointHit`](game/obj09.cpp#L199) | Other | `66C660` | [`game/obj09.cpp`](../src/game/obj09.cpp#L963) |
| [`isLanguage_9_33E8F0`](game/objYagura.cpp#L5) | Language support | `73E8F0` | [`game/objYagura.cpp`](../src/game/objYagura.cpp#L135) |
| [`uses_IsAsianLanguage_33EEC0`](game/objYagura.cpp#L16) | Language support | `73EEC0` | [`game/objYagura.cpp`](../src/game/objYagura.cpp#L611) |
| [`setLangExt3`](game/option.cpp#L5) | Language support | `73EF50` | [`game/option.cpp`](../src/game/option.cpp#L208) |
| [`omakeGet::init`](game/option.cpp#L58) | Language support | `740860` | [`game/option.cpp`](../src/game/option.cpp#L1338) |
| [`call_memmove_341D20`](game/option.cpp#L114) | Other | `741CD0` | [`game/option.cpp`](../src/game/option.cpp#L2453) |
| [`sub_342070`](game/option.cpp#L135) | Other | `742030` | [`game/option.cpp`](../src/game/option.cpp#L2661) |
| [`OptionScreen::init`](game/option.cpp#L164) | Font number only | `742BA0` | [`game/option.cpp`](../src/game/option.cpp#L3218) |
| [`cSubChar::checkAnotherRoute`](game/pl_npc.cpp#L5) | Other | `7567B0` | [`game/pl_npc.cpp`](../src/game/pl_npc.cpp#L1423) |
| [`OptionDataRead`](game/read.cpp#L5) | Language support | `6ACD50` | [`game/read.cpp`](../src/game/read.cpp#L555) |
| [`readEmData`](game/read.cpp#L52) | No difference in the C code | `6AD590` | [`game/read.cpp`](../src/game/read.cpp#L935) |
| [`ReadWepData`](game/read.cpp#L220) | Other | `6ADCC0` | [`game/read.cpp`](../src/game/read.cpp#L1258) |
| [`ReadPlayerData`](game/read.cpp#L393) | Other | `6AE3D0` | [`game/read.cpp`](../src/game/read.cpp#L1572) |
| [`roomJumpMove`](game/room_jmp.cpp#L5) | Other | `6AF840` | [`game/room_jmp.cpp`](../src/game/room_jmp.cpp#L791) |
| [`sceAtFunc_save`](game/sce_at.cpp#L5) | Font number only | `6B36A0` | [`game/sce_at.cpp`](../src/game/sce_at.cpp#L594) |
| [`sceAtSkey`](game/sce_at.cpp#L29) | Font number only | `6B3AB0` | [`game/sce_at.cpp`](../src/game/sce_at.cpp#L831) |
| [`sceAtFunc_door`](game/sce_at.cpp#L49) | Font number only | `6B7C70` | [`game/sce_at.cpp`](../src/game/sce_at.cpp#L3844) |
| [`sceAtGetItem`](game/sce_at.cpp#L118) | Font number only | `6BB0C0` | [`game/sce_at.cpp`](../src/game/sce_at.cpp#L6266) |
| [`sceAtGetItem_NoModel`](game/sce_at.cpp#L488) | Font number only | `6BBD80` | [`game/sce_at.cpp`](../src/game/sce_at.cpp#L6669) |
| [`call_memmove_2C1B60`](game/sce_com.cpp#L5) | Other | `6C1B60` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L2182) |
| [`SceMesSet`](game/sce_com.cpp#L26) | Font number only | `6C2150` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L2607) |
| [`SceExecKariEvent`](game/sce_com.cpp#L93) | Font number only | `6C2350` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L2689) |
| [`SceUsersManual`](game/sce_com.cpp#L144) | Font number only | `6C24E0` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L2745) |
| [`SceChapterEnd`](game/sce_com.cpp#L168) | Language support | `6C25C0` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L2773) |
| [`SceMissionEnd`](game/sce_com.cpp#L410) | Language support | `6C2FF0` | [`game/sce_com.cpp`](../src/game/sce_com.cpp#L3074) |
| [`LoadLanguageOptions`](game/snd/snd_sub3.cpp#L5) | Language support | `97F890` | [`game/snd/snd_sub3.cpp`](../src/game/snd/snd_sub3.cpp#L1526) |
| [`LoadTextureFromFile`](game/snd/snd_sub3.cpp#L58) | Source path in an error message | `97FAF0` | [`game/snd/snd_sub3.cpp`](../src/game/snd/snd_sub3.cpp#L1656) |
| [`LoadLanguageAdjustTextures`](game/snd/snd_sub3.cpp#L166) | Language support | `980100` | [`game/snd/snd_sub3.cpp`](../src/game/snd/snd_sub3.cpp#L1921) |
| [`PTC_LoadImageVer3`](game/snd/snd_sub3.cpp#L237) | Source path in an error message | `980370` | [`game/snd/snd_sub3.cpp`](../src/game/snd/snd_sub3.cpp#L2040) |
| [`cSofdec::initApp`](game/sofdec.cpp#L5) | Language support | `6CC8A0` | [`game/sofdec.cpp`](../src/game/sofdec.cpp#L555) |
| [`cSofdec::startApp`](game/sofdec.cpp#L79) | Language support | `6CCBB0` | [`game/sofdec.cpp`](../src/game/sofdec.cpp#L654) |
| [`cSofdec::DispReset`](game/sofdec.cpp#L125) | Language support | `6CCF50` | [`game/sofdec.cpp`](../src/game/sofdec.cpp#L830) |
| [`sscrnSetLanguage`](game/sscrn.cpp#L5) | Language support | `7669E0` | [`game/sscrn.cpp`](../src/game/sscrn.cpp#L50) |
| [`SubScreenExec`](game/sscrn.cpp#L40) | Language support | `766D00` | [`game/sscrn.cpp`](../src/game/sscrn.cpp#L222) |
| [`SubScreenAramRead`](game/sscrn.cpp#L447) | Language support | `767E30` | [`game/sscrn.cpp`](../src/game/sscrn.cpp#L813) |
| [`SubScreenExit`](game/sscrn.cpp#L529) | Language support | `7684B0` | [`game/sscrn.cpp`](../src/game/sscrn.cpp#L1030) |
| [`IsAsianLanguage`](game/texture.cpp#L5) | Language support | `6D4DE0` | [`game/texture.cpp`](../src/game/texture.cpp#L800) |
| [`titleInit`](game/title.cpp#L5) | No difference in the C code | `6D52A0` | [`game/title.cpp`](../src/game/title.cpp#L67) |
| [`titleLanguageInit`](game/title.cpp#L38) | Language support | `6D5F40` | [`game/title.cpp`](../src/game/title.cpp#L676) |
| [`titleLanguageSelect`](game/title.cpp#L85) | Language support | `6D6080` | [`game/title.cpp`](../src/game/title.cpp#L725) |
| [`titleLoadPressStartTexture_2D76E0`](game/title.cpp#L169) | Language support | `6D76B0` | [`game/title.cpp`](../src/game/title.cpp#L1589) |
| [`titleLoadHowToTextures_2D7A90`](game/title.cpp#L225) | Language support | `6D7A40` | [`game/title.cpp`](../src/game/title.cpp#L1714) |
| [`titleShowMessage_2D8060`](game/title.cpp#L341) | Font number only | `6D8000` | [`game/title.cpp`](../src/game/title.cpp#L1998) |
| [`sub_2D80F0`](game/title.cpp#L357) | Language support | `6D8090` | [`game/title.cpp`](../src/game/title.cpp#L2016) |
| [`titleSet`](game/title.cpp#L378) | Language support | `6D8950` | [`game/title.cpp`](../src/game/title.cpp#L2371) |
| [`titleMenuInit`](game/title.cpp#L425) | Language support | `6D8C80` | [`game/title.cpp`](../src/game/title.cpp#L2516) |
| [`titleExtraInit_mb`](game/title.cpp#L721) | Language support | `6D9E90` | [`game/title.cpp`](../src/game/title.cpp#L3209) |
| [`titleSub`](game/title.cpp#L903) | Language support | `6DA530` | [`game/title.cpp`](../src/game/title.cpp#L3399) |
| [`titleAda`](game/title.cpp#L1451) | Language support | `6DB9D0` | [`game/title.cpp`](../src/game/title.cpp#L4044) |
| [`titleCreditsShow_mb`](game/title.cpp#L1768) | No difference in the C code | `6DC430` | [`game/title.cpp`](../src/game/title.cpp#L4415) |
| [`titleWait`](game/title.cpp#L1942) | Language support | `6DDD20` | [`game/title.cpp`](../src/game/title.cpp#L5299) |
| [`call_CopyStructArray_2DE790`](game/title.cpp#L2207) | Other | `6DE5E0` | [`game/title.cpp`](../src/game/title.cpp#L5729) |
| [`InitializeTitleMessageText_2DE910`](game/title.cpp#L2225) | Language support | `6DE760` | [`game/title.cpp`](../src/game/title.cpp#L5813) |
| [`titleStart`](game/title.cpp#L2257) | Other | `6DF4B0` | [`game/title.cpp`](../src/game/title.cpp#L6214) |
| [`MakeWeightPalette`](game/trans.cpp#L5) | Other | `6E1880` | [`game/trans.cpp`](../src/game/trans.cpp#L302) |
| [`XmlEventMessage::ReadXml`](game/xml.cpp#L5) | No difference in the C code | `6EFE80` | [`game/xml.cpp`](../src/game/xml.cpp#L312) |
| [`sub_6775DF`](lib/msvc/crt.cpp#L5) | No difference in the C code | `A775DF` | [`lib/msvc/crt.cpp`](../src/lib/msvc/crt.cpp#L812) |
| [`set_dword_105C3D8_67D038`](lib/msvc/crt.cpp#L16) | No difference in the C code | `A7D038` | [`lib/msvc/crt.cpp`](../src/lib/msvc/crt.cpp#L872) |
| [`std_bad_exception_vf0_6871E7`](lib/msvc/crt.cpp#L28) | No difference in the C code | `A871E7` | [`lib/msvc/crt.cpp`](../src/lib/msvc/crt.cpp#L1013) |
| [`sub_693D93`](lib/msvc/crt.cpp#L44) | No difference in the C code | `A93D93` | [`lib/msvc/crt.cpp`](../src/lib/msvc/crt.cpp#L3157) |
| [`cVoice::set`](pl14/pl14.cpp#L5) | Font number only | `8E42D0` | [`pl14/pl14.cpp`](../src/pl14/pl14.cpp#L666) |
| [`R100Main`](st1/r100.cpp#L5) | Font number only | `8DC020` | [`st1/r100.cpp`](../src/st1/r100.cpp#L1424) |
| [`noxref_4C66A0`](st1/r101.cpp#L5) | Font number only | `8C5430` | [`st1/r101.cpp`](../src/st1/r101.cpp#L131) |
| [`r10f_GondolaGetOn`](st1/r10f.cpp#L5) | Font number only | `8ABC20` | [`st1/r10f.cpp`](../src/st1/r10f.cpp#L393) |
| [`r117_LightMechanismMove`](st1/r117.cpp#L5) | Font number only | `8B0080` | [`st1/r117.cpp`](../src/st1/r117.cpp#L1050) |
| [`R123Main`](st1/r123.cpp#L5) | Font number only | `987B40` | [`st1/r123.cpp`](../src/st1/r123.cpp#L1337) |
| [`noxref_590670`](st1/r126.cpp#L5) | Font number only | `98F250` | [`st1/r126.cpp`](../src/st1/r126.cpp#L84) |
| [`r133_LightMechanismMove`](st1/r133.cpp#L5) | Font number only | `9A9380` | [`st1/r133.cpp`](../src/st1/r133.cpp#L848) |
| [`r206_checkDoorToR20c`](st2/r206.cpp#L5) | Font number only | `87A040` | [`st2/r206.cpp`](../src/st2/r206.cpp#L619) |
| [`r206_snipe`](st2/r206.cpp#L20) | Font number only | `87A820` | [`st2/r206.cpp`](../src/st2/r206.cpp#L922) |
| [`toroko_go`](st2/r210.cpp#L5) | Font number only | `8A5BD0` | [`st2/r210.cpp`](../src/st2/r210.cpp#L206) |
| [`toroko_ret`](st2/r210.cpp#L133) | Font number only | `8A6210` | [`st2/r210.cpp`](../src/st2/r210.cpp#L427) |
| [`r212_AshleyPointTo`](st2/r212.cpp#L5) | Font number only | `863370` | [`st2/r212.cpp`](../src/st2/r212.cpp#L188) |
| [`R219_toroko_go`](st2/r219.cpp#L5) | Font number only | `872830` | [`st2/r219.cpp`](../src/st2/r219.cpp#L73) |
| [`R219_toroko_ret`](st2/r219.cpp#L145) | Font number only | `872ED0` | [`st2/r219.cpp`](../src/st2/r219.cpp#L297) |
| [`ResultScreen::read`](st2/r22c.cpp#L5) | Language support | `840310` | [`st2/r22c.cpp`](../src/st2/r22c.cpp#L355) |
| [`r234_checkDoorToR20c_mb`](st2/r234.cpp#L5) | Font number only | `9B7D40` | [`st2/r234.cpp`](../src/st2/r234.cpp#L278) |
| [`door4_break`](st3/r30f.cpp#L5) | Font number only | `81A0D0` | [`st3/r30f.cpp`](../src/st3/r30f.cpp#L902) |
| [`lift_stop_event`](st3/r30f.cpp#L69) | Font number only | `81A770` | [`st3/r30f.cpp`](../src/st3/r30f.cpp#L1161) |
| [`em_set`](st3/r30f.cpp#L112) | Font number only | `81ADE0` | [`st3/r30f.cpp`](../src/st3/r30f.cpp#L1319) |
| [`r31c_TalktoKrauserEndProc`](st3/r31c.cpp#L5) | Font number only | `80F290` | [`st3/r31c.cpp`](../src/st3/r31c.cpp#L137) |
| [`r31c_TalktoKrauser`](st3/r31c.cpp#L60) | Font number only | `8102F0` | [`st3/r31c.cpp`](../src/st3/r31c.cpp#L754) |
| [`R330EventS00Main`](st3/r330.cpp#L5) | Font number only | `7F5060` | [`st3/r330.cpp`](../src/st3/r330.cpp#L337) |
| [`r333_useMes`](st3/r333.cpp#L5) | Font number only | `7FD1A0` | [`st3/r333.cpp`](../src/st3/r333.cpp#L432) |
| [`r333_read_id_data`](st3/r333.cpp#L33) | Language support | `7FD400` | [`st3/r333.cpp`](../src/st3/r333.cpp#L494) |
| [`r333_gameResult`](st3/r333.cpp#L75) | Language support | `7FD5F0` | [`st3/r333.cpp`](../src/st3/r333.cpp#L609) |
| [`R334_bullDoorBreak_426B50`](st3/r334.cpp#L5) | Font number only | `826B50` | [`st3/r334.cpp`](../src/st3/r334.cpp#L837) |
| [`R334_startEvent_4271A0`](st3/r334.cpp#L77) | Font number only | `8271A0` | [`st3/r334.cpp`](../src/st3/r334.cpp#L1109) |
| [`R334_SpawnEnemiesAndCutscene`](st3/r334.cpp#L120) | Font number only | `8277C0` | [`st3/r334.cpp`](../src/st3/r334.cpp#L1281) |
| [`r358_useMes`](st3/r358.cpp#L5) | Font number only | `9E15E0` | [`st3/r358.cpp`](../src/st3/r358.cpp#L394) |
| [`r359_useMes`](st3/r359.cpp#L5) | Font number only | `9E27F0` | [`st3/r359.cpp`](../src/st3/r359.cpp#L400) |
| [`r503_LightMechanismMove`](st5/r503.cpp#L5) | Font number only | `7A4AC0` | [`st5/r503.cpp`](../src/st5/r503.cpp#L466) |
| [`r51e_EyeOfAdaResult_maybe`](st5/r51e.cpp#L5) | Language support | `7C9E40` | [`st5/r51e.cpp`](../src/st5/r51e.cpp#L872) |
