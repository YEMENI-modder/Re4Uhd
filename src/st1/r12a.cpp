// st1/r12a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x005964C0 .. 0x00701B40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E364 = 1.5707964; // weak | EXE VA 0x00C2AAF4 (1.1.0: 0x00C2E364) VERIFIED
float flt_82E368 = 0.017453292; // weak | EXE VA 0x00C2AAF8 (1.1.0: 0x00C2E368) VERIFIED
R12A_WORK_mb *g_R12a_work; // EXE VA 0x01279E90 (1.1.0: 0x0127D710) LIKELY
int dword_E7D714; // weak | EXE VA 0x01279E94 (1.1.0: 0x0127D714) VERIFIED
float flt_E7D718; // weak | EXE VA 0x01279E98 (1.1.0: 0x0127D718) VERIFIED

//======================================================================
// r12a_checkBgmPlay_mb
// FO: 0x005964C0 | RVA: 0x005970C0 | VA: 0x009970C0 | address: VERIFIED
// 1.1.0 FO: 0x005978E0 | RVA: 0x005984E0 | VA: 0x009984E0 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_checkBgmPlay_mb()
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceSleep(1u);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
  g_R12a_work->checkBgmPlayTask_118 = 0;
}

//======================================================================
// r12a_execEmDash_mb
// FO: 0x00596610 | RVA: 0x00597210 | VA: 0x00997210 | address: VERIFIED
// 1.1.0 FO: 0x00597A30 | RVA: 0x00598630 | VA: 0x00998630 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_execEmDash_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  pG->Em_list_5410[0xF2].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFC].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFD].be_flag_0 |= 1u;
  setEm(0xF2u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFCu, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFDu, 0xFFFFFFFF, 0, 1, 1);
  g_R12a_work->em_alive_count_4 += 3;
}

//======================================================================
// r12a_openBox_main_mb
// FO: 0x005966C0 | RVA: 0x005972C0 | VA: 0x009972C0 | address: VERIFIED
// 1.1.0 FO: 0x00597AE0 | RVA: 0x005986E0 | VA: 0x009986E0 | code: same
// called by: r12a_openBox_mb
//======================================================================
void __usercall r12a_openBox_main_mb(unsigned int a1@<eax>, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  int v4; // edi

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x38);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
  }
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.z = 1.7;
    }
    else
    {
      SndCall(6u, 0x5Bu, 0, 0, 0, 0);
      v4 = 0x1E;
      do
      {
        v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z + 0.05666666850447655;
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
    }
  }
}

//======================================================================
// r12a_openedBox_mb
// FO: 0x00596770 | RVA: 0x00597370 | VA: 0x00997370 | address: VERIFIED
// 1.1.0 FO: 0x00597B90 | RVA: 0x00598790 | VA: 0x00998790 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_openedBox_mb(unsigned int a1)
{
  cObjScr *ObjPtr; // eax

  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x38);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
  }
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->childParts_F4->ang_A0.z = 1.7;
  }
}

//======================================================================
// r12a_openBox_mb
// FO: 0x005967D0 | RVA: 0x005973D0 | VA: 0x009973D0 | address: VERIFIED
// 1.1.0 FO: 0x00597BF0 | RVA: 0x005987F0 | VA: 0x009987F0 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_openBox_mb(unsigned int a1)
{
  r12a_openBox_main_mb(a1, 0);
}

//======================================================================
// r12a_openShelf_main_mb
// FO: 0x005967F0 | RVA: 0x005973F0 | VA: 0x009973F0 | address: VERIFIED
// 1.1.0 FO: 0x00597C10 | RVA: 0x00598810 | VA: 0x00998810 | code: same
// called by: r12a_openShelf_mb, r12a_openedShelf_mb
//======================================================================
void __usercall r12a_openShelf_main_mb(int a1@<eax>, char a2)
{
  int v2; // eax
  cObjScr *ObjPtr; // eax
  double v4; // st7
  cObjScr *v5; // esi
  int v6; // edi
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 != 1 )
      {
        SceExit();
        return;
      }
      ObjPtr = SmdGetObjPtr(0x2B);
    }
    else
    {
      ObjPtr = SmdGetObjPtr(0x2A);
    }
    v4 = flt_82E368 * -160.0;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x29);
    v4 = flt_82E368 * -120.0;
  }
  v5 = ObjPtr;
  v7 = v4;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0.y = v7;
    }
    else
    {
      v8 = v7 / 30.0;
      SndCall(6u, 0x1Cu, 0, 0, 0, 0);
      v6 = 0x1E;
      do
      {
        v5->childParts_F4->ang_A0.y = v5->childParts_F4->ang_A0.y + v8;
        SceSleep(1u);
        --v6;
      }
      while ( v6 );
    }
  }
}
// 82E368: using guessed type float flt_82E368;

//======================================================================
// r12a_openedShelf_mb
// FO: 0x005968F0 | RVA: 0x005974F0 | VA: 0x009974F0 | address: VERIFIED
// 1.1.0 FO: 0x00597D10 | RVA: 0x00598910 | VA: 0x00998910 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_openedShelf_mb(int a1)
{
  r12a_openShelf_main_mb(a1, 1);
}

//======================================================================
// r12a_openShelf_mb
// FO: 0x00596910 | RVA: 0x00597510 | VA: 0x00997510 | address: VERIFIED
// 1.1.0 FO: 0x00597D30 | RVA: 0x00598930 | VA: 0x00998930 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_openShelf_mb(int a1)
{
  r12a_openShelf_main_mb(a1, 0);
}

//======================================================================
// r12a_execShowView_end_mb
// FO: 0x00596930 | RVA: 0x00597530 | VA: 0x00997530 | address: VERIFIED
// 1.1.0 FO: 0x00597D50 | RVA: 0x00598950 | VA: 0x00998950 | code: same
// address taken by: r12a_execShowView_mb
//======================================================================
void __cdecl r12a_execShowView_end_mb()
{
  SndStrReq_0(g_R12a_work->sndHandle_execShowView_10C, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  SceEventEnd(0);
}

//======================================================================
// r12a_execShowView_mb
// FO: 0x00596980 | RVA: 0x00597580 | VA: 0x00997580 | address: VERIFIED
// 1.1.0 FO: 0x00597DA0 | RVA: 0x005989A0 | VA: 0x009989A0 | code: same
// address taken by: R12aInit
//======================================================================
void r12a_execShowView_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  if ( SceCkFindPL(0) != 1 )
  {
    g_R12a_work->sndHandle_execShowView_10C = SndStrReq(0, 0x15, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, r12a_execShowView_end_mb, 0, 0xFFFFFFFF, 1);
    SceEventStart(1);
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SndStrReq_0(g_R12a_work->sndHandle_execShowView_10C, 4, 0x32, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    SceEventEnd(0);
  }
}

//======================================================================
// r12a_checkDoor107KeyUse_mb
// FO: 0x00596AC0 | RVA: 0x005976C0 | VA: 0x009976C0 | address: VERIFIED
// 1.1.0 FO: 0x00597EE0 | RVA: 0x00598AE0 | VA: 0x00998AE0 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl r12a_checkDoor107KeyUse_mb()
{
  while ( !cItemMgr::check(&ItemMgr, 0xA6u) )
    SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xC);
  SceSleep(0x14u);
  SceAtSetEnable(0x97u, 1);
  SndCall(6u, 3u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R104_TO_R107_DOOR;
  SceAtDataReset(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r12a_checkDoor107_mb
// FO: 0x00596BB0 | RVA: 0x005977B0 | VA: 0x009977B0 | address: VERIFIED
// 1.1.0 FO: 0x00597FD0 | RVA: 0x00598BD0 | VA: 0x00998BD0 | code: same
// address taken by: R12aInit
//======================================================================
void r12a_checkDoor107_mb()
{
  SceUpCut(0, 0xC, 2, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0xA6u)
    || cItemMgr::num_0(&ItemMgr, 0xA4u) == 1 && cItemMgr::num_0(&ItemMgr, 0xA5u) == 1 )
  {
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R12aEventS20_mb
// FO: 0x00596C40 | RVA: 0x00597840 | VA: 0x00997840 | address: VERIFIED
// 1.1.0 FO: 0x00598060 | RVA: 0x00598C60 | VA: 0x00998C60 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl R12aEventS20_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceSleep(3u);
  SndRoomStrStop(3);
  if ( g_R12a_work->checkBgmPlayTask_118 )
    SceKill(g_R12a_work->checkBgmPlayTask_118);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200u;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s20.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r12a_bgmTblFunc
// FO: 0x00596D90 | RVA: 0x00597990 | VA: 0x00997990 | address: VERIFIED
// 1.1.0 FO: 0x005981B0 | RVA: 0x00598DB0 | VA: 0x00998DB0 | code: same
// name: LIKELY (was uses_SndBgmTblSet_cRoomData_getRoomSavePtr_597990; identical copy in st1/r104.cpp)
// address taken by: R12aInit
//======================================================================
ROOM_SAVE_DATA *r12a_bgmTblFunc()
{
  ROOM_SAVE_DATA *result; // eax

  SndBgmTblSet(0x104u, 1u);
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] |= 0x100u;
  return result;
}

//======================================================================
// Evt_R104S01_Func_R12A
// FO: 0x00596DD0 | RVA: 0x005979D0 | VA: 0x009979D0 | address: VERIFIED
// 1.1.0 FO: 0x005981F0 | RVA: 0x00598DF0 | VA: 0x00998DF0 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl Evt_R104S01_Func_R12A(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4500", 0, 0) )
        pEvent->be_flag_4 |= 0x10u;
    }
  }
}

//======================================================================
// Evt_R104S20_Func_R12A
// FO: 0x00596E40 | RVA: 0x00597A40 | VA: 0x00997A40 | address: VERIFIED
// 1.1.0 FO: 0x00598260 | RVA: 0x00598E60 | VA: 0x00998E60 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl Evt_R104S20_Func_R12A(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 2.0 && !dword_E7D714 )
  {
    FadeSet_0(1, 0x14u, 0);
    dword_E7D714 = 1;
  }
}
// E7D714: using guessed type int dword_E7D714;

//======================================================================
// Evt_R104S00_Func_R12A
// FO: 0x00596EB0 | RVA: 0x00597AB0 | VA: 0x00997AB0 | address: VERIFIED
// 1.1.0 FO: 0x005982D0 | RVA: 0x00598ED0 | VA: 0x00998ED0 | code: same
// address taken by: R12aInit
//======================================================================
void __cdecl Evt_R104S00_Func_R12A(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  cLight *KindLight; // edi
  int v6; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 2 && (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x86, EvtTsfTask, 0.0);
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 >= 0 && (NowCut_A0 <= 1 || NowCut_A0 == 3) )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4200", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pEvent);
              cLight::setTrans(KindLight, 1);
            }
          }
        }
      }
      v6 = v1->NowCut_A0;
      if ( v6 )
      {
        if ( v6 == 0x1E )
        {
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
          if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
            Event::CancelSet(v1);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          pEvent = (Event *)0xFF000000;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4500", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4600", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3700", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x78) )
          FadeSet_0(2, 0x3Cu, 0);
      }
    }
  }
  else
  {
    pEvent->StatusFlag_44 |= 0x10000000u;
    v1->EvtCancelCut_D0 = 0x1E;
  }
}

//======================================================================
// R12aInit
// FO: 0x00597100 | RVA: 0x00597D00 | VA: 0x00997D00 | address: VERIFIED
// 1.1.0 FO: 0x00598520 | RVA: 0x00599120 | VA: 0x00999120 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R12aInit()
{
  R12A_WORK_mb *v0; // eax
  R12A_WORK_mb *v1; // edx
  cEmDoor *v2; // eax
  cEmDoor *v3; // eax
  cModel *v4; // eax

  dword_E7D714 = 0;
  v0 = (R12A_WORK_mb *)mem_calloc(0x11Cu, 0, 0, 1, 0xDu);
  g_R12a_work = v0;
  if ( v0 && getRoomEtcDoor(1u, v0->emDoorPtr_110, 1) )
  {
    if ( getRoomEtcDoor(2u, &g_R12a_work->emDoorPtr_110[1], 1) )
      cEmDoor::setDoor(g_R12a_work->emDoorPtr_110[0], g_R12a_work->emDoorPtr_110[1]);
    v1 = g_R12a_work;
    v2 = g_R12a_work->emDoorPtr_110[0];
    v2->be_flag_4 |= 8u;
    *(_WORD *)&v2->AddAmb_r_139 = 0x2828;
    v2->AddAmb_b_13B = 0x28;
    v3 = v1->emDoorPtr_110[1];
    v3->be_flag_4 |= 8u;
    *(_WORD *)&v3->AddAmb_r_139 = 0x2828;
    v3->AddAmb_b_13B = 0x28;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r104s00_func", Evt_R104S00_Func_R12A);
  EventMgr::SetFunc(&EvtMgr, "evt_r104s01_func", Evt_R104S01_Func_R12A);
  EventMgr::SetFunc(&EvtMgr, "evt_r104s20_func", Evt_R104S20_Func_R12A);
  SceExec(0x14u, R12aEventS20_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0x97u, 1);
  v4 = SceAtItemModelPtr(0x97u);
  if ( v4 )
  {
    v4->LightInfo_164.EnableMask_50 = v4->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v4->setNoSuspend(v4, 1);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R104_TO_R107_DOOR) == 0 )
  {
    SceAtSetEnable(0x97u, 0);
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r12a_checkDoor107_mb, 0, 1u);
    SceExec(0x14u, r12a_checkDoor107KeyUse_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r12a_execShowView_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r12a_execEmDash_mb, 0, 1u);
  SceSetItemEvent(0xB, 0x84, 0x10u, 7, r12a_openShelf_mb, r12a_openedShelf_mb, 0, 0);
  SceSetItemEvent(0xC, 0x8E, 0x11u, 8, r12a_openShelf_mb, r12a_openedShelf_mb, (void *)1, 0);
  SceSetItemEvent(0xD, 0x89, 0x12u, 9, r12a_openShelf_mb, r12a_openedShelf_mb, (void *)2, 0);
  SceSetItemEvent(0xF, 0x8F, 0x13u, 0xA, r12a_openBox_mb, r12a_openedBox_mb, 0, 0);
  SceSetItemEvent(0x10, 0x90, 0x14u, 0xB, r12a_openBox_mb, r12a_openedBox_mb, (void *)1, 0);
  if ( g_R12a_work )
    g_R12a_work->checkBgmPlayTask_118 = SceExec(0x14u, r12a_checkBgmPlay_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
    SceAtSetDoorFunc(0, r12a_bgmTblFunc, 0);
}
// E7D714: using guessed type int dword_E7D714;

//======================================================================
// dynInit_flt_E7D718_plusPi_702740
// FO: 0x00701B40 | RVA: 0x00702740 | VA: 0x00B02740 | address: VERIFIED
// 1.1.0 FO: 0x00702E90 | RVA: 0x00703A90 | VA: 0x00B03A90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D718_plusPi_702740()
{
  flt_E7D718 = flt_82E364 + 3.141592741012573;
}
// 82E364: using guessed type float flt_82E364;
// E7D718: using guessed type float flt_E7D718;

