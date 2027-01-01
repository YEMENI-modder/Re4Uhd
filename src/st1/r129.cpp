// st1/r129.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00595170 .. 0x00701B20

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E2BC = 1.5707964; // weak | EXE VA 0x00C2AA4C (1.1.0: 0x00C2E2BC) VERIFIED
float flt_82E2C0 = 0.017453292; // weak | EXE VA 0x00C2AA50 (1.1.0: 0x00C2E2C0) VERIFIED
R129_WORK_mb *g_R129_work; // EXE VA 0x01279E7C (1.1.0: 0x0127D6FC) LIKELY
int halfcancel; // weak | EXE VA 0x01279E80 (1.1.0: 0x0127D700) VERIFIED
int dword_E7D704; // weak | EXE VA 0x01279E84 (1.1.0: 0x0127D704) VERIFIED
float flt_E7D708; // weak | EXE VA 0x01279E88 (1.1.0: 0x0127D708) VERIFIED

//======================================================================
// r129_checkBgmPlay_mb
// FO: 0x00595170 | RVA: 0x00595D70 | VA: 0x00995D70 | address: VERIFIED
// 1.1.0 FO: 0x00596590 | RVA: 0x00597190 | VA: 0x00997190 | code: same
// address taken by: R129EventS20_mb, R129Init
//======================================================================
void r129_checkBgmPlay_mb()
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
  g_R129_work->checkBgmPlayTask_118 = 0;
}

//======================================================================
// r129_execEmDash_mb
// FO: 0x005952C0 | RVA: 0x00595EC0 | VA: 0x00995EC0 | address: VERIFIED
// 1.1.0 FO: 0x005966E0 | RVA: 0x005972E0 | VA: 0x009972E0 | code: same
// address taken by: R129Init
//======================================================================
void r129_execEmDash_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  pG->Em_list_5410[0xF2].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFC].be_flag_0 |= 1u;
  pG->Em_list_5410[0xFD].be_flag_0 |= 1u;
  setEm(0xF2u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFCu, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xFDu, 0xFFFFFFFF, 0, 1, 1);
  g_R129_work->em_alive_count_4 += 3;
}

//======================================================================
// r129_openBox_main
// FO: 0x00595370 | RVA: 0x00595F70 | VA: 0x00995F70 | address: VERIFIED
// 1.1.0 FO: 0x00596790 | RVA: 0x00597390 | VA: 0x00997390 | code: same
// name: LIKELY (was R129_moveObject_595F70; identical copy in st1/r12a.cpp)
// called by: r129_openBox_main_mb
// call: void __usercall r129_openBox_main(uint32_t a1@<eax>, char a2)
//======================================================================
void r129_openBox_main(uint32_t a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;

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
  scrObj = ObjPtr;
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
        scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z + 0.05666666850447655;
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
    }
  }
}

//======================================================================
// r129_openedBox_mb
// FO: 0x00595420 | RVA: 0x00596020 | VA: 0x00996020 | address: VERIFIED
// 1.1.0 FO: 0x00596840 | RVA: 0x00597440 | VA: 0x00997440 | code: same
// address taken by: R129Init
//======================================================================
void r129_openedBox_mb(uint32_t a1)
{
  cObjScr *ObjPtr;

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
// r129_openBox_main_mb
// FO: 0x00595480 | RVA: 0x00596080 | VA: 0x00996080 | address: VERIFIED
// 1.1.0 FO: 0x005968A0 | RVA: 0x005974A0 | VA: 0x009974A0 | code: same
// address taken by: R129Init
//======================================================================
void r129_openBox_main_mb(uint32_t a1)
{
  r129_openBox_main(a1, 0);
}

//======================================================================
// r129_openShelf_main_mb
// FO: 0x005954A0 | RVA: 0x005960A0 | VA: 0x009960A0 | address: VERIFIED
// 1.1.0 FO: 0x005968C0 | RVA: 0x005974C0 | VA: 0x009974C0 | code: same
// called by: r129_openShelf_mb, r129_openedShelf_mb
// call: void __usercall r129_openShelf_main_mb(int a1@<eax>, char a2)
//======================================================================
void r129_openShelf_main_mb(int a1, char a2)
{
  int v2;
  cObjScr *ObjPtr;
  double v4;
  cObjScr *scrObj;
  int v6;
  float v7;
  float v8;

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
    v4 = flt_82E2C0 * -160.0;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x29);
    v4 = flt_82E2C0 * -120.0;
  }
  scrObj = ObjPtr;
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
        scrObj->childParts_F4->ang_A0.y = scrObj->childParts_F4->ang_A0.y + v8;
        SceSleep(1u);
        --v6;
      }
      while ( v6 );
    }
  }
}

//======================================================================
// r129_openedShelf_mb
// FO: 0x005955A0 | RVA: 0x005961A0 | VA: 0x009961A0 | address: VERIFIED
// 1.1.0 FO: 0x005969C0 | RVA: 0x005975C0 | VA: 0x009975C0 | code: same
// address taken by: R129Init
//======================================================================
void r129_openedShelf_mb(int a1)
{
  r129_openShelf_main_mb(a1, 1);
}

//======================================================================
// r129_openShelf_mb
// FO: 0x005955C0 | RVA: 0x005961C0 | VA: 0x009961C0 | address: VERIFIED
// 1.1.0 FO: 0x005969E0 | RVA: 0x005975E0 | VA: 0x009975E0 | code: same
// address taken by: R129Init
//======================================================================
void r129_openShelf_mb(int a1)
{
  r129_openShelf_main_mb(a1, 0);
}

//======================================================================
// r129_execShowView_end_mb
// FO: 0x005955E0 | RVA: 0x005961E0 | VA: 0x009961E0 | address: VERIFIED
// 1.1.0 FO: 0x00596A00 | RVA: 0x00597600 | VA: 0x00997600 | code: same
// address taken by: r129_execShowView_mb
//======================================================================
void r129_execShowView_end_mb()
{
  SndStrReq_0(g_R129_work->sndHandle_execShowView_10C, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  SceEventEnd(0);
}

//======================================================================
// r129_execShowView_mb
// FO: 0x00595630 | RVA: 0x00596230 | VA: 0x00996230 | address: VERIFIED
// 1.1.0 FO: 0x00596A50 | RVA: 0x00597650 | VA: 0x00997650 | code: same
// address taken by: R129Init
//======================================================================
void r129_execShowView_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  if ( SceCkFindPL(0) != 1 )
  {
    g_R129_work->sndHandle_execShowView_10C = SndStrReq(0, 0x15, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, r129_execShowView_end_mb, 0, 0xFFFFFFFF, 1);
    SceEventStart(1);
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SndStrReq_0(g_R129_work->sndHandle_execShowView_10C, 4, 0x32, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    SceEventEnd(0);
  }
}

//======================================================================
// r129_checkDoor107KeyUse_mb
// FO: 0x00595770 | RVA: 0x00596370 | VA: 0x00996370 | address: VERIFIED
// 1.1.0 FO: 0x00596B90 | RVA: 0x00597790 | VA: 0x00997790 | code: same
// address taken by: R129Init
//======================================================================
void r129_checkDoor107KeyUse_mb()
{
  while ( !cItemMgr::check(&ItemMgr, ITEM_CREST_FULL) )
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
// r129_checkDoor107_mb
// FO: 0x00595860 | RVA: 0x00596460 | VA: 0x00996460 | address: VERIFIED
// 1.1.0 FO: 0x00596C80 | RVA: 0x00597880 | VA: 0x00997880 | code: same
// address taken by: R129Init
//======================================================================
void r129_checkDoor107_mb()
{
  SceUpCut(0, 0xC, 2, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, ITEM_CREST_FULL)
    || cItemMgr::num_0(&ItemMgr, ITEM_CREST_RIGHT) == 1 && cItemMgr::num_0(&ItemMgr, ITEM_CREST_LEFT) == 1 )
  {
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R129EventS20_mb
// FO: 0x005958F0 | RVA: 0x005964F0 | VA: 0x009964F0 | address: VERIFIED
// 1.1.0 FO: 0x00596D10 | RVA: 0x00597910 | VA: 0x00997910 | code: same
// address taken by: R129Init
//======================================================================
void R129EventS20_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cPlayer *player;
  Vec newPos;

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SndRoomStrStop(3);
  if ( g_R129_work->checkBgmPlayTask_118 )
    SceKill(g_R129_work->checkBgmPlayTask_118);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200u;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s20.evd", 0x13u, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  setEm(0x5Eu, 0xFFFFFFFF, 0, 1, 1);
  newPos.x = -11843.0;
  newPos.y = 0.0;
  newPos.z = 12672.0;
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.5;
  newPos.z = 0.0;
  cModel::setAng(player, &newPos);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
  SceSleep(1u);
  g_R129_work->checkBgmPlayTask_118 = SceExec(0x14u, r129_checkBgmPlay_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R129EventS10_mb
// FO: 0x00595AA0 | RVA: 0x005966A0 | VA: 0x009966A0 | address: VERIFIED
// 1.1.0 FO: 0x00596EC0 | RVA: 0x00597AC0 | VA: 0x00997AC0 | code: same
// address taken by: R129Init
//======================================================================
bool R129EventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R104_MERCHANT_MARK;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400u;
  return EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s10.evd", 0x13u, 0);
}

//======================================================================
// R129EventS00_mb
// FO: 0x00595B20 | RVA: 0x00596720 | VA: 0x00996720 | address: VERIFIED
// 1.1.0 FO: 0x00596F40 | RVA: 0x00597B40 | VA: 0x00997B40 | code: same
// address taken by: R129Init
//======================================================================
void R129EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEmDoor *emDoorPtr;
  cEmDoor *emDoorPtr2;
  cEmDoor *emDoorPtr3;
  cEmDoor *emDoorPtr4;
  Vec ang;
  Vec pos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  cDataCtrl::setAramSort(&DC, 0);
  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  emDoorPtr = g_R129_work->emDoorPtr_110[0];
  if ( emDoorPtr )
    cEmDoor::setOpenLock(emDoorPtr, 1u);
  emDoorPtr2 = g_R129_work->emDoorPtr_110[1];
  if ( emDoorPtr2 )
    cEmDoor::setOpenLock(emDoorPtr2, 0);
  EventMgr::DivEvent(&EvtMgr, 1);
  if ( EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s00.evd", 0, 0x20u) )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    if ( !halfcancel )
    {
      dword_E7D704 = 0;
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r104s01.evd", 0, 0x20u);
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
  }
  emDoorPtr3 = g_R129_work->emDoorPtr_110[0];
  if ( emDoorPtr3 )
    cEmDoor::setNormal(emDoorPtr3);
  emDoorPtr4 = g_R129_work->emDoorPtr_110[1];
  if ( emDoorPtr4 )
    cEmDoor::setNormal(emDoorPtr4);
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  cDataCtrl::setAramSort(&DC, 1);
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
// r129_bgmTblFunc
// FO: 0x00595D20 | RVA: 0x00596920 | VA: 0x00996920 | address: VERIFIED
// 1.1.0 FO: 0x00597140 | RVA: 0x00597D40 | VA: 0x00997D40 | code: same
// name: LIKELY (was uses_SndBgmTblSet_cRoomData_getRoomSavePtr_596920; identical copy in st1/r104.cpp)
// address taken by: R129Init
//======================================================================
ROOM_SAVE_DATA *r129_bgmTblFunc()
{
  ROOM_SAVE_DATA *result;

  SndBgmTblSet(0x104u, 1u);
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] |= 0x100u;
  return result;
}

//======================================================================
// Evt_R104S00_Func_R129
// FO: 0x00595D60 | RVA: 0x00596960 | VA: 0x00996960 | address: VERIFIED
// 1.1.0 FO: 0x00597180 | RVA: 0x00597D80 | VA: 0x00997D80 | code: same
// address taken by: R129Init
//======================================================================
void Evt_R104S00_Func_R129(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  int NowCut;
  cLight *KindLight;
  cLight *light;
  int NowCut2;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
        halfcancel = 1;
    }
    else
    {
      NowCut = pEvent->NowCut_A0;
      if ( NowCut >= 0 && (NowCut <= 1 || NowCut == 3) )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4200", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pEvent);
              cLight::setTrans(light, 1);
            }
          }
        }
      }
      NowCut2 = event->NowCut_A0;
      if ( NowCut2 )
      {
        if ( NowCut2 == 0x1E )
        {
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
          if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
            Event::CancelSet(event);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          *(float *)&pEvent = -1.7014118e38;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4500", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4600", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm3700", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D704 )
        {
          FadeSet_0(1, 7u, 0);
          dword_E7D704 = 1;
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x78) )
          FadeSet_0(2, 0x3Cu, 0);
      }
    }
  }
  else
  {
    pEvent->StatusFlag_44 |= 0x400u;
  }
}

//======================================================================
// Evt_R104S01_Func_R129
// FO: 0x00595FC0 | RVA: 0x00596BC0 | VA: 0x00996BC0 | address: VERIFIED
// 1.1.0 FO: 0x005973E0 | RVA: 0x00597FE0 | VA: 0x00997FE0 | code: same
// address taken by: R129Init
//======================================================================
void Evt_R104S01_Func_R129(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "evm4500", 0, 0) )
      pEvent->be_flag_4 |= 0x10u;
    pEvent = (Event *)LODWORD(event->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7D704 )
    {
      FadeSet_0(2, 7u, 0);
      FadeSet_0(1, 7u, 0);
      dword_E7D704 = 1;
    }
  }
}

//======================================================================
// R129Init
// FO: 0x00596080 | RVA: 0x00596C80 | VA: 0x00996C80 | address: VERIFIED
// 1.1.0 FO: 0x005974A0 | RVA: 0x005980A0 | VA: 0x009980A0 | code: same
// address taken by: prologSt1
//======================================================================
void R129Init()
{
  R129_WORK_mb *r129Work;
  R129_WORK_mb *r129Work2;
  cEmDoor *emDoorPtr;
  cEmDoor *emDoorPtr2;
  cModel *model;
  cModel_vtbl *v5;

  dword_E7D704 = 0;
  halfcancel = 0;
  r129Work = (R129_WORK_mb *)mem_calloc(0x11Cu, 0, 0, 1, 0xDu);
  g_R129_work = r129Work;
  if ( r129Work && getRoomEtcDoor(1u, r129Work->emDoorPtr_110, 1) )
  {
    if ( getRoomEtcDoor(2u, &g_R129_work->emDoorPtr_110[1], 1) )
      cEmDoor::setDoor(g_R129_work->emDoorPtr_110[0], g_R129_work->emDoorPtr_110[1]);
    r129Work2 = g_R129_work;
    emDoorPtr = g_R129_work->emDoorPtr_110[0];
    emDoorPtr->be_flag_4 |= 8u;
    *(uint16_t *)&emDoorPtr->AddAmb_r_139 = 0x2828;
    emDoorPtr->AddAmb_b_13B = 0x28;
    emDoorPtr2 = r129Work2->emDoorPtr_110[1];
    emDoorPtr2->be_flag_4 |= 8u;
    *(uint16_t *)&emDoorPtr2->AddAmb_r_139 = 0x2828;
    emDoorPtr2->AddAmb_b_13B = 0x28;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r104s00_func", Evt_R104S00_Func_R129);
  EventMgr::SetFunc(&EvtMgr, "evt_r104s01_func", Evt_R104S01_Func_R129);
  SceExec(0x14u, R129EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0 )
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R129EventS10_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200) == 0 )
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, R129EventS20_mb, 0, 1u);
  SceAtSetEnable(0x97u, 1);
  model = SceAtItemModelPtr(0x97u);
  if ( model )
  {
    v5 = model->__vftable;
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v5->setNoSuspend(model, 1);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R104_TO_R107_DOOR) == 0 )
  {
    SceAtSetEnable(0x97u, 0);
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r129_checkDoor107_mb, 0, 1u);
    SceExec(0x14u, r129_checkDoor107KeyUse_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r129_execShowView_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r129_execEmDash_mb, 0, 1u);
  SceSetItemEvent(0xB, 0x84, 0x10u, 7, r129_openShelf_mb, r129_openedShelf_mb, 0, 0);
  SceSetItemEvent(0xC, 0x8E, 0x11u, 8, r129_openShelf_mb, r129_openedShelf_mb, (void *)1, 0);
  SceSetItemEvent(0xD, 0x89, 0x12u, 9, r129_openShelf_mb, r129_openedShelf_mb, (void *)2, 0);
  SceSetItemEvent(0xF, 0x8F, 0x13u, 0xA, r129_openBox_main_mb, r129_openedBox_mb, 0, 0);
  SceSetItemEvent(0x10, 0x90, 0x14u, 0xB, r129_openBox_main_mb, r129_openedBox_mb, (void *)1, 0);
  if ( g_R129_work )
    g_R129_work->checkBgmPlayTask_118 = SceExec(0x14u, r129_checkBgmPlay_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
    SceAtSetDoorFunc(0, r129_bgmTblFunc, 0);
}

//======================================================================
// dynInit_flt_E7D708_plusPi_702720
// FO: 0x00701B20 | RVA: 0x00702720 | VA: 0x00B02720 | address: VERIFIED
// 1.1.0 FO: 0x00702E70 | RVA: 0x00703A70 | VA: 0x00B03A70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D708_plusPi_702720()
{
  flt_E7D708 = flt_82E2BC + 3.141592741012573;
}

