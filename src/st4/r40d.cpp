// st4/r40d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x003E15C0 .. 0x006FEDC0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F390 = 1.5707964; // weak | EXE VA 0x00C1BB28 (1.1.0: 0x00C1F390) VERIFIED
R40D_WORK_mb *g_R40d_work; // EXE VA 0x00C78858 (1.1.0: 0x00C7C0D8) LIKELY
float flt_87C0DC; // weak | EXE VA 0x00C7885C (1.1.0: 0x00C7C0DC) VERIFIED

//======================================================================
// r40d_openShelf_main
// FO: 0x003E15C0 | RVA: 0x003E21C0 | VA: 0x007E21C0 | address: VERIFIED
// 1.1.0 FO: 0x003E2760 | RVA: 0x003E3360 | VA: 0x007E3360 | code: same
// called by: nobody found
//======================================================================
void __usercall r40d_openShelf_main(int a1@<eax>, bool openedFlag)
{
  if ( a1 == 1 )
    OpenBoxMain(OpenBoxPartsUpZP, openedFlag, 0x18, 0x30, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r40d_openedShelf
// FO: 0x003E15F0 | RVA: 0x003E21F0 | VA: 0x007E21F0 | address: VERIFIED
// 1.1.0 FO: 0x003E2790 | RVA: 0x003E3390 | VA: 0x007E3390 | code: same
// address taken by: R40dInit
//======================================================================
void __cdecl r40d_openedShelf(int a1)
{
  if ( a1 == 1 )
    OpenBoxMain(OpenBoxPartsUpZP, 1, 0x18, 0x30, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r40d_openShelf
// FO: 0x003E1620 | RVA: 0x003E2220 | VA: 0x007E2220 | address: VERIFIED
// 1.1.0 FO: 0x003E27C0 | RVA: 0x003E33C0 | VA: 0x007E33C0 | code: same
// address taken by: R40dInit
//======================================================================
void __cdecl r40d_openShelf(int a1)
{
  if ( a1 == 1 )
    OpenBoxMain(OpenBoxPartsUpZP, 0, 0x18, 0x30, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r40d_changeEmSet
// FO: 0x003E1650 | RVA: 0x003E2250 | VA: 0x007E2250 | address: VERIFIED
// 1.1.0 FO: 0x003E27F0 | RVA: 0x003E33F0 | VA: 0x007E33F0 | code: same
// address taken by: R40dInit, r40d_execDoorLock
//======================================================================
void r40d_changeEmSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  SceDestroyEm(0x10, 0x20);
  EmListSetAlive(0x89u, 1);
  EmListSetAlive(0x8Au, 1);
  EmListSetAlive(0x8Bu, 1);
}

//======================================================================
// r40d_setEmA
// FO: 0x003E16C0 | RVA: 0x003E22C0 | VA: 0x007E22C0 | address: VERIFIED
// 1.1.0 FO: 0x003E2860 | RVA: 0x003E3460 | VA: 0x007E3460 | code: same
// called by: r40d_operateTerminal_end
//======================================================================
cEm *r40d_setEmA()
{
  cEm *result; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  result = (cEm *)cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->be_flag_4 & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    setEm(0x95u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x96u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x97u, 0xFFFFFFFF, 1, 1, 1);
    return setEm(0x98u, 0xFFFFFFFF, 1, 1, 1);
  }
  return result;
}

//======================================================================
// r40d_setEmB
// FO: 0x003E1770 | RVA: 0x003E2370 | VA: 0x007E2370 | address: VERIFIED
// 1.1.0 FO: 0x003E2910 | RVA: 0x003E3510 | VA: 0x007E3510 | code: same
// called by: r40d_execDoorLock_end
//======================================================================
cEm *r40d_setEmB()
{
  cEm *result; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  result = (cEm *)cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->be_flag_4 & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    setEm(0x9Au, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x9Bu, 0xFFFFFFFF, 1, 1, 1);
    return setEm(0x9Cu, 0xFFFFFFFF, 1, 1, 1);
  }
  return result;
}

//======================================================================
// r40d_checkEmSetC
// FO: 0x003E1810 | RVA: 0x003E2410 | VA: 0x007E2410 | address: VERIFIED
// 1.1.0 FO: 0x003E29B0 | RVA: 0x003E35B0 | VA: 0x007E35B0 | code: same
// address taken by: R40dInit, r40d_operateTerminal_end
//======================================================================
void __stdcall r40d_checkEmSetC()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+0h] [ebp-24h] BYREF
  char v2[12]; // [esp+Ch] [ebp-18h] BYREF
  char v3[12]; // [esp+18h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::setEm((cEmWrap *)v3, 0x90u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v2, 0x91u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v1, 0x92u, 0xFFFFFFFF, 1, 1, 1);
  while ( !SceAtHitCheck(5u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  cEmWrap::setCharacter((cEmWrap *)v3, 0);
  cEmWrap::setCharacter((cEmWrap *)v2, 0);
  cEmWrap::setCharacter((cEmWrap *)v1, 0);
  pG->Em_list_5410[0x90].Character_B = 0;
  pG->Em_list_5410[0x91].Character_B = 0;
  pG->Em_list_5410[0x92].Character_B = 0;
}

//======================================================================
// r40d_callTerminalSe
// FO: 0x003E1940 | RVA: 0x003E2540 | VA: 0x007E2540 | address: VERIFIED
// 1.1.0 FO: 0x003E2AE0 | RVA: 0x003E36E0 | VA: 0x007E36E0 | code: same
// address taken by: R40dInit, r40d_execDoorLock_end
//======================================================================
void __cdecl __noreturn r40d_callTerminalSe()
{
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  SceSleep(1u);
  pos.x = -5257.0;
  pos.y = 1000.0;
  pos.z = -2704.0;
  while ( 1 )
  {
    SndCall(6u, 9u, &pos, 0, 0, 0);
    SceSleep(0x1Eu);
  }
}

//======================================================================
// r40d_setDoorEff
// FO: 0x003E19B0 | RVA: 0x003E25B0 | VA: 0x007E25B0 | address: VERIFIED
// 1.1.0 FO: 0x003E2B50 | RVA: 0x003E3750 | VA: 0x007E3750 | code: same
// called by: R40dInit, r40d_execDoorLock, r40d_execDoorLock_end, r40d_operateTerminal
//======================================================================
void __usercall r40d_setDoorEff(int a1@<eax>, char a2)
{
  uint32_t EspCoreKind_C; // esi
  EST_ID v3; // bl
  EST_ID v4; // di

  if ( a1 == 1 )
  {
    EspCoreKind_C = g_R40d_work->EspCoreKind_C;
    v3 = 4;
    v4 = 2;
  }
  else
  {
    EspCoreKind_C = g_R40d_work->EspCoreKind_8;
    v3 = 3;
    v4 = 1;
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  if ( a2 == 1 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v3, ESP_CORE_FLAG_NO_SUSPEND, EspCoreKind_C, 0, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v4, ESP_CORE_FLAG_NO_SUSPEND, EspCoreKind_C, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, g_R40d_work->EspCoreKind_10, 0, 0);
  }
}

//======================================================================
// r40d_execDoorLock_end
// FO: 0x003E1AE0 | RVA: 0x003E26E0 | VA: 0x007E26E0 | address: VERIFIED
// 1.1.0 FO: 0x003E2C80 | RVA: 0x003E3880 | VA: 0x007E3880 | code: same
// called by: r40d_execDoorLock
//======================================================================
void __cdecl r40d_execDoorLock_end()
{
  r40d_setDoorEff(0, 0);
  r40d_setDoorEff(1, 0);
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST4_02;
  pG->Flags_KEY_LOCK_4_52FC[0] &= ~KYF_ST4_03;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r40d_setEmB();
  g_R40d_work->CallTerminalSe_TaskPtr_14 = SceExec(0x14u, r40d_callTerminalSe, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r40d_operateTerminal_end
// FO: 0x003E1B70 | RVA: 0x003E2770 | VA: 0x007E2770 | address: VERIFIED
// 1.1.0 FO: 0x003E2D10 | RVA: 0x003E3910 | VA: 0x007E3910 | code: same
// called by: r40d_operateTerminal
//======================================================================
void __cdecl r40d_operateTerminal_end()
{
  uint32_t EspCoreKind_8; // esi
  uint32_t EspCoreKind_C; // esi

  EspCoreKind_8 = g_R40d_work->EspCoreKind_8;
  EffectEspDelete(ESP_CORE_FLAG_NONE, EspCoreKind_8, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, EspCoreKind_8, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, EspCoreKind_8, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, EspCoreKind_8, 0, 0);
  EspCoreKind_C = g_R40d_work->EspCoreKind_C;
  EffectEspDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, EspCoreKind_C, 0, 0);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_02;
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST4_03;
  CameraControl::Comeback(&CamCtrl, 0);
  if ( g_R40d_work->CallTerminalSe_TaskPtr_14 )
    SceKill(g_R40d_work->CallTerminalSe_TaskPtr_14);
  SceEventEnd(0);
  r40d_setEmA();
  SceExec(0x14u, r40d_checkEmSetC, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r40d_operateTerminal
// FO: 0x003E1D40 | RVA: 0x003E2940 | VA: 0x007E2940 | address: VERIFIED
// 1.1.0 FO: 0x003E2EE0 | RVA: 0x003E3AE0 | VA: 0x007E3AE0 | code: same
// address taken by: R40dInit, r40d_execDoorLock
//======================================================================
void r40d_operateTerminal()
{
  int8_t Selection; // al
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmBarred *EmBarredPtr_4; // ecx
  uint32_t EspCoreKind_C; // esi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceExit();
  }
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    SndCall(6u, 7u, 0, 0, 0, 0);
    SceAtSetEnable(2u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(3u, 0);
    SceAtSetEnable(4u, 0);
    if ( g_R40d_work->EmBarredPtr_0 )
      cEmBarred::setLockMode(g_R40d_work->EmBarredPtr_0, 0);
    EmBarredPtr_4 = g_R40d_work->EmBarredPtr_4;
    if ( EmBarredPtr_4 )
      cEmBarred::setLockMode(EmBarredPtr_4, 0);
    SceSetEventCancel(1, r40d_operateTerminal_end, 0, 0xFFFFFFFF, 1);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 6);
    SceSleep(0xFu);
    SndCall(6u, 6u, 0, 0, 0, 0);
    r40d_setDoorEff(0, 1);
    SceSleep(0xAu);
    SndCall(6u, 5u, 0, 0, 0, 0);
    SceSleep(0xFu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 7);
    SceSleep(0xFu);
    SndCall(6u, 6u, 0, 0, 0, 0);
    EspCoreKind_C = g_R40d_work->EspCoreKind_C;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, EspCoreKind_C, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R40d_work->EspCoreKind_10, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, EspCoreKind_C, 0, 0);
    SceSleep(0xAu);
    SndCall(6u, 5u, 0, 0, 0, 0);
    SceSleep(0xFu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r40d_operateTerminal_end();
  }
}

//======================================================================
// r40d_execDoorLock
// FO: 0x003E2090 | RVA: 0x003E2C90 | VA: 0x007E2C90 | address: VERIFIED
// 1.1.0 FO: 0x003E3230 | RVA: 0x003E3E30 | VA: 0x007E3E30 | code: same
// address taken by: r40d_getItem
//======================================================================
void __cdecl r40d_execDoorLock()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmBarred *EmBarredPtr_4; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetDoorFunc(1u, r40d_changeEmSet, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r40d_operateTerminal, 0, 1u);
  SceAtSetEnable(3u, 1);
  SceAtSetEnable(4u, 1);
  if ( g_R40d_work->EmBarredPtr_0 )
  {
    cEmBarred::setLockMode(g_R40d_work->EmBarredPtr_0, 1u);
    cEmBarred::setClosed(g_R40d_work->EmBarredPtr_0);
  }
  EmBarredPtr_4 = g_R40d_work->EmBarredPtr_4;
  if ( EmBarredPtr_4 )
  {
    cEmBarred::setLockMode(EmBarredPtr_4, 1u);
    cEmBarred::setClosed(g_R40d_work->EmBarredPtr_4);
  }
  SceSetEventCancel(1, r40d_execDoorLock_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  SceSleep(0xFu);
  SndCall(6u, 6u, 0, 0, 0, 0);
  r40d_setDoorEff(0, 0);
  SceSleep(0xAu);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 7);
  SceSleep(0xFu);
  SndCall(6u, 6u, 0, 0, 0, 0);
  r40d_setDoorEff(1, 0);
  SceSleep(0xAu);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r40d_execDoorLock_end();
}

//======================================================================
// r40d_getItem
// FO: 0x003E22C0 | RVA: 0x003E2EC0 | VA: 0x007E2EC0 | address: VERIFIED
// 1.1.0 FO: 0x003E3460 | RVA: 0x003E4060 | VA: 0x007E4060 | code: same
// address taken by: R40dInit
//======================================================================
void r40d_getItem()
{
  cModel *v0; // eax

  SceEventStart(0);
  cLightMgr::onKind(&LightMgr, 0x7Fu);
  v0 = SceAtItemModelPtr(0x81u);
  if ( v0 )
    v0->setNoSuspend(v0, 1);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtExecute(0x81u);
  SceSleep(1u);
  if ( SceAtItemFlgCk_0(0x81u) )
  {
    SceAtSetEnable(7u, 0);
    SceExec(0x14u, r40d_execDoorLock, 0, 0, SCE_PRIO_2, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R40dInit
// FO: 0x003E23B0 | RVA: 0x003E2FB0 | VA: 0x007E2FB0 | address: VERIFIED
// 1.1.0 FO: 0x003E3550 | RVA: 0x003E4150 | VA: 0x007E4150 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40dInit()
{
  R40D_WORK_mb *v0; // eax
  cEmBarred *EmBarredPtr_4; // ecx
  cModel *v2; // eax

  v0 = (R40D_WORK_mb *)mem_calloc(0x18u, 0, 0, 1, 0xDu);
  g_R40d_work = v0;
  v0->CallTerminalSe_TaskPtr_14 = 0;
  getRoomEtcBarred(0, &v0->EmBarredPtr_0, 1);
  getRoomEtcBarred(1u, &g_R40d_work->EmBarredPtr_4, 1);
  g_R40d_work->EspCoreKind_8 = EspPullCoreKind();
  g_R40d_work->EspCoreKind_C = EspPullCoreKind();
  g_R40d_work->EspCoreKind_10 = EspPullCoreKind();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
      SceAtSetDoorFunc(1u, r40d_changeEmSet, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      r40d_setDoorEff(0, 1);
      r40d_setDoorEff(1, 1);
      SceAtSetEnable(3u, 0);
      SceAtSetEnable(4u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
        SceExec(0x14u, r40d_checkEmSetC, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      r40d_setDoorEff(0, 0);
      r40d_setDoorEff(1, 0);
      SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r40d_operateTerminal, 0, 1u);
      if ( g_R40d_work->EmBarredPtr_0 )
        cEmBarred::setLockMode(g_R40d_work->EmBarredPtr_0, 1u);
      EmBarredPtr_4 = g_R40d_work->EmBarredPtr_4;
      if ( EmBarredPtr_4 )
        cEmBarred::setLockMode(EmBarredPtr_4, 1u);
      g_R40d_work->CallTerminalSe_TaskPtr_14 = SceExec(0x14u, r40d_callTerminalSe, 0, 0, SCE_PRIO_2, 0);
    }
  }
  else
  {
    r40d_setDoorEff(0, 1);
    r40d_setDoorEff(1, 1);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r40d_operateTerminal, 0, 1u);
    SceAtSetEnable(3u, 0);
    SceAtSetEnable(4u, 0);
  }
  if ( (pG->Flags_ITEM_SET_1_5290[0] & ITF_R40D_SAMPLE00) == 0 )
  {
    SceAtSetEnable(0x81u, 1);
    v2 = SceAtItemModelPtr(0x81u);
    if ( v2 )
      v2->setNoSuspend(v2, 1);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r40d_getItem, 0, 1u);
  }
  SceSetItemEvent(8, 0x83, 6u, 0xFFFFFFFF, r40d_openShelf, r40d_openedShelf, (void *)1, 0);
}

//======================================================================
// timer18_set_3E32C0
// FO: 0x003E26C0 | RVA: 0x003E32C0 | VA: 0x007E32C0 | address: VERIFIED
// 1.1.0 FO: 0x003E3860 | RVA: 0x003E4460 | VA: 0x007E4460 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall timer18_set_3E32C0(float *this, int a2)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)a2;
  *(this + 6) = v2;
  if ( a2 > 1 )
    *(this + 6) = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// cSceObj::addModel_mb
// FO: 0x003E2710 | RVA: 0x003E3310 | VA: 0x007E3310 | address: VERIFIED
// 1.1.0 FO: 0x003E38B0 | RVA: 0x003E44B0 | VA: 0x007E44B0 | code: same
// called by: r201_moveAltarObj, r230_moveAltarObj_mb
//======================================================================
void __thiscall cSceObj::addModel_mb(cSceObj *this, cModel *a2)
{
  int v2; // eax
  cModel **i; // edx

  if ( a2 )
  {
    v2 = 0;
    for ( i = this->models_8; *i; ++i )
    {
      if ( (unsigned int)++v2 >= 4 )
        return;
    }
    this->models_8[v2] = a2;
  }
}

//======================================================================
// sub_3E3350
// FO: 0x003E2750 | RVA: 0x003E3350 | VA: 0x007E3350 | address: VERIFIED
// 1.1.0 FO: 0x003E38F0 | RVA: 0x003E44F0 | VA: 0x007E44F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_3E3350(_DWORD *this, int a2)
{
  int v2; // eax
  _DWORD *i; // edx

  if ( a2 )
  {
    v2 = 0;
    for ( i = this + 2; *i != a2; ++i )
    {
      if ( (unsigned int)++v2 >= 4 )
        return;
    }
    *(this + v2 + 2) = 0;
  }
}

//======================================================================
// wrap_SndStrReq_0_3E3390
// FO: 0x003E2790 | RVA: 0x003E3390 | VA: 0x007E3390 | address: VERIFIED
// 1.1.0 FO: 0x003E3930 | RVA: 0x003E4530 | VA: 0x007E4530 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __cdecl wrap_SndStrReq_0_3E3390(uint32_t snd_id, int time)
{
  return SndStrReq_0(snd_id, 4, time, 0);
}

//======================================================================
// dynInit_flt_87C0DC_plusPi_6FF9C0
// FO: 0x006FEDC0 | RVA: 0x006FF9C0 | VA: 0x00AFF9C0 | address: VERIFIED
// 1.1.0 FO: 0x00700110 | RVA: 0x00700D10 | VA: 0x00B00D10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0DC_plusPi_6FF9C0()
{
  flt_87C0DC = flt_81F390 + 3.141592741012573;
}
// 81F390: using guessed type float flt_81F390;
// 87C0DC: using guessed type float flt_87C0DC;

