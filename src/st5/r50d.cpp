// st5/r50d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x003B0680 .. 0x006FE980

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_81E740; // weak | EXE VA 0x00C1AED8 (1.1.0: 0x00C1E740) VERIFIED
_DWORD dword_81E768[2] = { 0, 1086918619 }; // weak | EXE VA 0x00C1AF00 (1.1.0: 0x00C1E768) VERIFIED
float flt_81E770 = 1.5707964; // weak | EXE VA 0x00C1AF08 (1.1.0: 0x00C1E770) VERIFIED
R50D_WORK_mb *g_R50d_work; // EXE VA 0x00C7851C (1.1.0: 0x00C7BD9C) LIKELY
float flt_87BDA0; // weak | EXE VA 0x00C78520 (1.1.0: 0x00C7BDA0) VERIFIED
TEXBLEND_TBL pTbl; // idb | EXE VA 0x00C78528 (1.1.0: 0x00C7BDA8) LIKELY
char byte_87BDAC; // weak | EXE VA 0x00C7852C (1.1.0: 0x00C7BDAC) VERIFIED
char byte_87BDAD; // weak | EXE VA 0x00C7852D (1.1.0: 0x00C7BDAD) VERIFIED

//======================================================================
// R50d_waitItem1B_setFlags_3B1280
// FO: 0x003B0680 | RVA: 0x003B1280 | VA: 0x007B1280 | address: VERIFIED
// 1.1.0 FO: 0x003B17A0 | RVA: 0x003B23A0 | VA: 0x007B23A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50dInit
//======================================================================
void __cdecl R50d_waitItem1B_setFlags_3B1280()
{
  while ( !cItemMgr::num_0(&ItemMgr, 0x1Bu) )
    SceSleep(1u);
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c7;
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c8;
  SceExit();
}

//======================================================================
// r50d_TreasureBoxOpen_mb
// FO: 0x003B06F0 | RVA: 0x003B12F0 | VA: 0x007B12F0 | address: VERIFIED
// 1.1.0 FO: 0x003B1810 | RVA: 0x003B2410 | VA: 0x007B2410 | code: same
// address taken by: R50dInit
//======================================================================
void __cdecl r50d_TreasureBoxOpen_mb(int smdId0)
{
  switch ( smdId0 )
  {
    case '!':
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '#':
    case '&':
    case '\'':
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '*':
      OpenBoxMain(OpenBoxPosXP500, 0, 0x1B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    default:
      return;
  }
}

//======================================================================
// r50d_TreasureBoxOpened_mb
// FO: 0x003B0790 | RVA: 0x003B1390 | VA: 0x007B1390 | address: VERIFIED
// 1.1.0 FO: 0x003B18B0 | RVA: 0x003B24B0 | VA: 0x007B24B0 | code: same
// address taken by: R50dInit
//======================================================================
void __cdecl r50d_TreasureBoxOpened_mb(int smdId0)
{
  switch ( smdId0 )
  {
    case '!':
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '#':
    case '&':
    case '\'':
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '*':
      OpenBoxMain(OpenBoxPosXP500, 1, 0x1B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R50d_startEvent_3B1440
// FO: 0x003B0840 | RVA: 0x003B1440 | VA: 0x007B1440 | address: VERIFIED
// 1.1.0 FO: 0x003B1960 | RVA: 0x003B2560 | VA: 0x007B2560 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50dInit
//======================================================================
void R50d_startEvent_3B1440()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SndCall(6u, 3u, 0, 0, 0, 0);
    v1 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
      SceMesSet(0, 0, 1, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(1u, 0, 1, 0x64, v1 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 7);
    SndCall(6u, 3u, 0, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    SceAtSetEnable(5u, 1);
    SceEventEnd(0);
  }
  SceExit();
}

//======================================================================
// R50d_spawnEnemies_3B15D0
// FO: 0x003B09D0 | RVA: 0x003B15D0 | VA: 0x007B15D0 | address: VERIFIED
// 1.1.0 FO: 0x003B1AF0 | RVA: 0x003B26F0 | VA: 0x007B26F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R50dInit
//======================================================================
void R50d_spawnEnemies_3B15D0()
{
  cEmWrap::setEm(g_R50d_work->EmWrap_8, 0xFu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50d_work->EmWrap_8[1], 0x14u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50d_work->EmWrap_8[2], 0x15u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50d_work->EmWrap_8[3], 0x16u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50d_work->EmWrap_8[4], 0x17u, 0xFFFFFFFF, 0, 1, 1);
  SceAtSetEnable(0x14u, 0);
}

//======================================================================
// R50d_despawnGroup_3B1680
// FO: 0x003B0A80 | RVA: 0x003B1680 | VA: 0x007B1680 | address: VERIFIED
// 1.1.0 FO: 0x003B1BA0 | RVA: 0x003B27A0 | VA: 0x007B27A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50dInit
//======================================================================
void R50d_despawnGroup_3B1680()
{
  EmFarDelete(0, 0xB, 1, g_R50d_work->EmWrap_8);
  pG->Em_list_5410[0xF].be_flag_0 &= ~2u;
  pG->Em_list_5410[0x14].be_flag_0 &= ~2u;
  pG->Em_list_5410[0x15].be_flag_0 &= ~2u;
  pG->Em_list_5410[0x16].be_flag_0 &= ~2u;
  pG->Em_list_5410[0x17].be_flag_0 &= ~2u;
  SceAtSetEnable(0x14u, 1);
  SceExit();
}

//======================================================================
// R50d_respawnGroup_3B1710
// FO: 0x003B0B10 | RVA: 0x003B1710 | VA: 0x007B1710 | address: VERIFIED
// 1.1.0 FO: 0x003B1C30 | RVA: 0x003B2830 | VA: 0x007B2830 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50dInit
//======================================================================
void R50d_respawnGroup_3B1710()
{
  _DWORD *v0; // esi

  EmFarDelete(0, 0xB, 1, g_R50d_work->EmWrap_8);
  v0 = &unk_81E740;
  do
  {
    if ( SceCountEmAlive(0x10, 0x20) >= 8 )
      break;
    cEmWrap::setEm(&g_R50d_work->EmWrap_8[*v0], v0[0xFFFFFFFF], 0xFFFFFFFF, 0, 1, 1);
    SceSleep(1u);
    v0 += 2;
  }
  while ( (int)v0 < (int)dword_81E768 );
  SceAtSetEnable(0x15u, 1);
  SceExit();
}
// 81E768: using guessed type _DWORD dword_81E768[2];

//======================================================================
// r50d_setTexRender
// FO: 0x003B0BB0 | RVA: 0x003B17B0 | VA: 0x007B17B0 | address: VERIFIED
// 1.1.0 FO: 0x003B1CD0 | RVA: 0x003B28D0 | VA: 0x007B28D0 | code: same
// called by: R50dInit
//======================================================================
int r50d_setTexRender()
{
  R50D_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi
  int result; // eax

  if ( GetTexRenderMgr(&g_R50d_work->TexRenderMgr_8C) )
  {
    v0 = g_R50d_work;
    *(_WORD *)&pTbl.num_0 = 1;
    byte_87BDAC = 0xF7;
    byte_87BDAD = g_R50d_work->TexRenderMgr_8C->m_Tex_no_28;
    g_R50d_work->TexRenderMgr_8C->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->TexRenderMgr_8C->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x1C);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &pTbl);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  ObjPtr->invisible_factor_154 = 0.69999999;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x802;
  ObjPtr->Refract_ratio_138 = 0x20;
  return result;
}
// 87BDAC: using guessed type char byte_87BDAC;
// 87BDAD: using guessed type char byte_87BDAD;

//======================================================================
// R50dInit
// FO: 0x003B0CE0 | RVA: 0x003B18E0 | VA: 0x007B18E0 | address: VERIFIED
// 1.1.0 FO: 0x003B1E00 | RVA: 0x003B2A00 | VA: 0x007B2A00 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50dInit()
{
  g_R50d_work = (R50D_WORK_mb *)mem_calloc(0x90u, 0, 0, 1, 0xDu);
  WireSetMot(
    WireIdR50D_00,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x92]);
  if ( getRoomEtcDoor(0x11u, &g_R50d_work->EmDoorPtr_0, 1) )
  {
    cEmDoor::setCloseLock(g_R50d_work->EmDoorPtr_0);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R50d_startEvent_3B1440, 0, 1u);
  }
  else
  {
    g_R50d_work->EmDoorPtr_0 = 0;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtSetEnable(5u, 0);
  r50d_setTexRender();
  SceSetItemEvent(7, 0x88, 2u, 9, r50d_TreasureBoxOpen_mb, r50d_TreasureBoxOpened_mb, (void *)0x21, 0);
  SceSetItemEvent(8, 0x90, 3u, 0xA, r50d_TreasureBoxOpen_mb, r50d_TreasureBoxOpened_mb, (void *)0x23, 0);
  SceSetItemEvent(0xC, 0x8A, 4u, 0xB, r50d_TreasureBoxOpen_mb, r50d_TreasureBoxOpened_mb, (void *)0x26, 0);
  SceSetItemEvent(0xB, 0x80, 5u, 0xC, r50d_TreasureBoxOpen_mb, r50d_TreasureBoxOpened_mb, (void *)0x27, 0);
  SceSetItemEvent(0xE, 0x91, 6u, 0xD, r50d_TreasureBoxOpen_mb, r50d_TreasureBoxOpened_mb, (void *)0x2A, 0);
  SceAtSetActColor(0xDu, ACTCOL_DOOR);
  if ( pG->prevRoomId_4FB0 == 0x50E )
    R50d_spawnEnemies_3B15D0();
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, R50d_despawnGroup_3B1680, 0, 1u);
  SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R50d_respawnGroup_3B1710, 0, 1u);
  SceExec(0x14u, R50d_waitItem1B_setFlags_3B1280, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// dynInit_flt_87BDA0_plusPi_6FF580
// FO: 0x006FE980 | RVA: 0x006FF580 | VA: 0x00AFF580 | address: VERIFIED
// 1.1.0 FO: 0x006FFCD0 | RVA: 0x007008D0 | VA: 0x00B008D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BDA0_plusPi_6FF580()
{
  flt_87BDA0 = flt_81E770 + 3.141592741012573;
}
// 81E770: using guessed type float flt_81E770;
// 87BDA0: using guessed type float flt_87BDA0;

