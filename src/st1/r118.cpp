// st1/r118.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x004B0A70 .. 0x006FFCB0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827738 = 1.5707964; // weak | EXE VA 0x00C23ED0 (1.1.0: 0x00C27738) VERIFIED
R118_WORK_mb *g_R118_work; // EXE VA 0x00C797C4 (1.1.0: 0x00C7D044) LIKELY
float flt_87D048; // weak | EXE VA 0x00C797C8 (1.1.0: 0x00C7D048) VERIFIED

//======================================================================
// r118_execShowView_end
// FO: 0x004B0A70 | RVA: 0x004B1670 | VA: 0x008B1670 | address: VERIFIED
// 1.1.0 FO: 0x004B1CE0 | RVA: 0x004B28E0 | VA: 0x008B28E0 | code: same
// address taken by: r118_execShowView
//======================================================================
void __cdecl r118_execShowView_end()
{
  SndStrReq_0(g_R118_work->SndHandleId_execShowView_10, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r118_execShowView
// FO: 0x004B0AB0 | RVA: 0x004B16B0 | VA: 0x008B16B0 | address: VERIFIED
// 1.1.0 FO: 0x004B1D20 | RVA: 0x004B2920 | VA: 0x008B2920 | code: same
// address taken by: R118Init
//======================================================================
void __cdecl r118_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  g_R118_work->SndHandleId_execShowView_10 = SndStrReq(1, 0xE0, 0x80000003, 0, 0, 0.0);
  SceSetEventCancel(1, r118_execShowView_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  CameraControl::CutCall(&CamCtrl, 0xA);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SndStrReq_0(g_R118_work->SndHandleId_execShowView_10, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r118_updateAshleyVoice_4B17B0
// FO: 0x004B0BB0 | RVA: 0x004B17B0 | VA: 0x008B17B0 | address: VERIFIED
// 1.1.0 FO: 0x004B1E20 | RVA: 0x004B2A20 | VA: 0x008B2A20 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r118_execAshleyVoice
//======================================================================
void __cdecl r118_updateAshleyVoice_4B17B0()
{
  double v0; // st7
  GLOBAL_WK *v1; // ecx
  int i; // esi
  float v3; // [esp+0h] [ebp-4h]

  if ( pSUB )
  {
    v0 = 0.0;
    v1 = pG;
    while ( 1 )
    {
      v3 = v0;
      if ( v3 >= 120.0 )
        break;
      if ( v1->subHpCur_4FB8 <= 0 || (SubCharGetCondition() & 8) != 0 || (SubCharGetStatus() & 0x80u) != 0 )
      {
        SndStop(g_R118_work->SndHandleId_AshleyVoice_14, 0);
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        Cockpit::lifeMeterDisp(&Cckpt, 1);
        return;
      }
      SceSleep(1u);
      v1 = pG;
      v0 = pG->deltaTime_70 + v3;
    }
  }
}

//======================================================================
// r118_execAshleyVoice
// FO: 0x004B0C80 | RVA: 0x004B1880 | VA: 0x008B1880 | address: VERIFIED
// 1.1.0 FO: 0x004B1EF0 | RVA: 0x004B2AF0 | VA: 0x008B2AF0 | code: same
// address taken by: R118Init
//======================================================================
void r118_execAshleyVoice()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cEmWrap v2; // [esp+0h] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  if ( CheckAshleyActive() )
  {
    if ( SceCountEmAlive(0x10, 0x20) )
    {
      cEmWrap::cEmWrap(&v2);
      cEmWrap::setPtr(&v2, 0x78, 0xFFFFFFFF, 0);
      if ( cEmWrap::isActive(&v2) )
      {
        SceAtSetEnable(9u, 0);
        g_R118_work->SndHandleId_AshleyVoice_14 = SndCall(6u, 0, 0, 0, 0, 0);
        SceExec(0x14u, r118_updateAshleyVoice_4B17B0, 0, 4u, SCE_PRIO_2, 0);
        SceMesSet(
          8u,
          0xB0u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        SceSleep(0x5Au);
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        Cockpit::lifeMeterDisp(&Cckpt, 1);
      }
    }
  }
}

//======================================================================
// r118_checkBgm
// FO: 0x004B0DD0 | RVA: 0x004B19D0 | VA: 0x008B19D0 | address: VERIFIED
// 1.1.0 FO: 0x004B2040 | RVA: 0x004B2C40 | VA: 0x008B2C40 | code: same
// address taken by: R118Init
//======================================================================
void __cdecl __noreturn r118_checkBgm()
{
  SceSleep(1u);
  if ( pG->prevRoomId_4FB0 == 0x119 )
  {
    g_R118_work->bgm_playing_0 = 1;
    SndRoomBgmStart(1u, 0);
  }
  else
  {
    g_R118_work->bgm_playing_0 = 0;
    SndRoomBgmStart(1u, 1);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      SceSleep(1u);
      if ( !SceAtHitCheck(7u) )
        break;
      if ( !g_R118_work->bgm_playing_0 )
      {
        g_R118_work->bgm_playing_0 = 1;
        SndRoomBgmVolReset(1u, 0x7D0);
      }
    }
    if ( g_R118_work->bgm_playing_0 == 1 )
    {
      g_R118_work->bgm_playing_0 = 0;
      SndRoomBgmVolSet(1u, 1, 0x7D0);
    }
  }
}

//======================================================================
// r118_checkDoor117KeyUse
// FO: 0x004B0E80 | RVA: 0x004B1A80 | VA: 0x008B1A80 | address: VERIFIED
// 1.1.0 FO: 0x004B20F0 | RVA: 0x004B2CF0 | VA: 0x008B2CF0 | code: same
// address taken by: R118Init
//======================================================================
void __cdecl r118_checkDoor117KeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, 0x3Cu) )
    SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSleep(0x14u);
  SceAtSetEnable(0x80u, 1);
  SndCall(6u, 8u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R118_TO_R117_DOOR;
  SceAtDataReset(4u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r118_checkDoor117
// FO: 0x004B0F70 | RVA: 0x004B1B70 | VA: 0x008B1B70 | address: VERIFIED
// 1.1.0 FO: 0x004B21E0 | RVA: 0x004B2DE0 | VA: 0x008B2DE0 | code: same
// address taken by: R118Init
//======================================================================
void r118_checkDoor117()
{
  SceUpCut(0, 9, 7, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x3Cu) )
  {
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
    if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R108_OPERATOR) == 0 )
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R108_OPERATOR;
      OpeSetOpenTerm(OpeMdtNo_OC107, 0, 22600.0, 11775.0, -26200.0, 1.6);
    }
  }
}

//======================================================================
// r118_ThunderFlagOn
// FO: 0x004B1020 | RVA: 0x004B1C20 | VA: 0x008B1C20 | address: VERIFIED
// 1.1.0 FO: 0x004B2290 | RVA: 0x004B2E90 | VA: 0x008B2E90 | code: same
// address taken by: r118_ThunderMove
//======================================================================
cObjScr *r118_ThunderFlagOn()
{
  cObjScr *ObjPtr; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0);
  ObjPtr->be_flag_4 |= 2u;
  SmdGetObjPtr(0x64)->pModelInfo_15C->color_8C.r = 0xEB;
  SmdGetObjPtr(0x64)->pModelInfo_15C->color_8C.g = 0xF9;
  result = SmdGetObjPtr(0x64);
  result->pModelInfo_15C->color_8C.b = 0xFF;
  return result;
}

//======================================================================
// r118_ThunderFlagOff
// FO: 0x004B1080 | RVA: 0x004B1C80 | VA: 0x008B1C80 | address: VERIFIED
// 1.1.0 FO: 0x004B22F0 | RVA: 0x004B2EF0 | VA: 0x008B2EF0 | code: same
// address taken by: r118_ThunderMove
//======================================================================
cObjScr *r118_ThunderFlagOff()
{
  cObjScr *ObjPtr; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0);
  ObjPtr->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x64)->pModelInfo_15C->color_8C.r = 0x5F;
  SmdGetObjPtr(0x64)->pModelInfo_15C->color_8C.g = 0x61;
  result = SmdGetObjPtr(0x64);
  result->pModelInfo_15C->color_8C.b = 0x67;
  return result;
}

//======================================================================
// r118_ThunderMove
// FO: 0x004B10E0 | RVA: 0x004B1CE0 | VA: 0x008B1CE0 | address: VERIFIED
// 1.1.0 FO: 0x004B2350 | RVA: 0x004B2F50 | VA: 0x008B2F50 | code: same
// address taken by: R118Init
//======================================================================
void __cdecl __noreturn r118_ThunderMove()
{
  int v0; // eax
  cEm *Ptr; // esi
  int v2; // eax
  float v3; // [esp+8h] [ebp-4h]

  SceSleep(1u);
  EffSetToolStateCallBack(0, (uint32_t)r118_ThunderFlagOn, (uint32_t)r118_ThunderFlagOff);
  v0 = 5 * (Rnd() % 0x1E) + 0x5A;
  v3 = (float)v0;
  if ( v0 > 1 )
    v3 = 1.0 - pG->deltaTime_70 + v3;
  Ptr = cEmWrap::getPtr(&g_R118_work->emWrap_4);
  while ( 1 )
  {
    if ( v3 <= 0.0 )
    {
      if ( EffGetAreaState(3u) || Ptr && ((int (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr) == 1 )
        goto LABEL_13;
      if ( (Rnd() & 0x80u) == 0 )
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      if ( !EffGetAreaState(4u) )
LABEL_13:
        v2 = 5 * (Rnd() % 0x1E) + 0x5A;
      else
        v2 = 3 * (Rnd() % 0x1E) + 0x1E;
      v3 = (float)v2;
      if ( v2 > 1 )
        v3 = 1.0 - pG->deltaTime_70 + v3;
      SceSndCallThunder();
    }
    v3 = v3 - pG->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// R118Init
// FO: 0x004B1270 | RVA: 0x004B1E70 | VA: 0x008B1E70 | address: VERIFIED
// 1.1.0 FO: 0x004B24E0 | RVA: 0x004B30E0 | VA: 0x008B30E0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R118Init()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // eax
  GLOBAL_WK *v2; // eax

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  g_R118_work = (R118_WORK_mb *)mem_calloc(0x18u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(0);
  ObjPtr->be_flag_4 &= ~2u;
  SmdGetObjPtr(0)->LightInfo_164.EnableMask_50 = 0;
  SceExec(0x14u, r118_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  SceAtSetEnable(0x80u, 1);
  v1 = SceAtItemModelPtr(0x80u);
  if ( v1 )
  {
    v1->LightInfo_164.EnableMask_50 = v1->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v1->setNoSuspend(v1, 1);
  }
  v2 = pG;
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R118_TO_R117_DOOR) == 0 )
  {
    SceAtSetEnable(0x80u, 0);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r118_checkDoor117, 0, 1u);
    SceExec(0x14u, r118_checkDoor117KeyUse, 0, 0, SCE_PRIO_2, 0);
    v2 = pG;
  }
  if ( (v2->Flags_SCENARIO_0_52CC[0] & SCF_R117_FIND_ASHLEY) != 0 )
  {
    v2->Em_list_5410[0x82].be_flag_0 &= ~1u;
    pG->Em_list_5410[0x83].be_flag_0 &= ~1u;
    pG->Em_list_5410[0x84].be_flag_0 &= ~1u;
    EmSetFromList2(0x79u, 1u);
    EmSetFromList2(0x7Au, 1u);
    EmSetFromList2(0x7Bu, 1u);
    EmSetFromList2(0x7Cu, 1u);
    EmSetFromList2(0x7Du, 1u);
    EmSetFromList2(0x7Eu, 1u);
    EmSetFromList2(0x7Fu, 1u);
    SndRoomStrStart(1u, 5u, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      SceExec(0x14u, r118_execShowView, 0, 0, SCE_PRIO_2, 0);
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F], 0xCEu, ESP_DATALOAD_MULTI_OK);
    cEmWrap::setEm(&g_R118_work->emWrap_4, 0x78u, 0xFFFFFFFF, 0, 1, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r118_execAshleyVoice, 0, 1u);
    SceAtSetEnable(1u, 0);
    SmdSetTrans(0x26, 0);
  }
  else
  {
    SmdSetTrans(0x1B, 0);
    SceAtSetEnable(8u, 0);
    SceAtSetEnable(2u, 0);
  }
  SceExec(0x14u, r118_checkBgm, 0, 0, SCE_PRIO_2, 0);
  r108_initPuzzle(0x31, 0x32, 0x33, 2);
  FlrAtSetDefVal(0, 0, 3u);
}

//======================================================================
// dynInit_flt_87D048_plusPi_7008B0
// FO: 0x006FFCB0 | RVA: 0x007008B0 | VA: 0x00B008B0 | address: VERIFIED
// 1.1.0 FO: 0x00701000 | RVA: 0x00701C00 | VA: 0x00B01C00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D048_plusPi_7008B0()
{
  flt_87D048 = flt_827738 + 3.141592741012573;
}
// 827738: using guessed type float flt_827738;
// 87D048: using guessed type float flt_87D048;

