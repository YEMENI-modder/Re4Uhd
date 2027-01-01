// st5/r51d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x003C7300 .. 0x003C7A30

#include "bio4.h"

// ---- Globals used only by this file ----
R51D_WORK_mb *g_R51d_work; // EXE VA 0x00C78690 (1.1.0: 0x00C7BF10) LIKELY

//======================================================================
// R51dMain
// FO: 0x003C7300 | RVA: 0x003C7F00 | VA: 0x007C7F00 | address: VERIFIED
// 1.1.0 FO: 0x003C8420 | RVA: 0x003C9020 | VA: 0x007C9020 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51dMain()
{
  float z; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( pPL->pos_94.x >= -3200.0
    && pPL->pos_94.x <= -450.0
    && pPL->pos_94.z >= -9287.0
    && pPL->pos_94.z <= -4500.0
    && pPL->pos_94.y <= -300.0
    && pPL->pos_94.y <= -323.0 )
  {
    newPos.x = pPL->pos_94.x;
    newPos.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    newPos.y = -323.0;
    newPos.z = z;
    cModel::setPos(pPL, &newPos);
  }
}

//======================================================================
// R51dEventS00_0_mb
// FO: 0x003C7410 | RVA: 0x003C8010 | VA: 0x007C8010 | address: VERIFIED
// 1.1.0 FO: 0x003C8530 | RVA: 0x003C9130 | VA: 0x007C9130 | code: same
// address taken by: R51d_endEvent_3C8200
//======================================================================
void __cdecl R51dEventS00_0_mb()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  cEm *v2; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEm *v5; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  while ( 1 )
  {
    Ptr = cEmWrap::getPtr(&g_R51d_work->EmWrap_0);
    if ( Ptr )
    {
      v1 = Ptr + 1;
      if ( v1 )
      {
        if ( LOBYTE(v1[1].r_scale_B8.x) == 1 )
          break;
      }
    }
    SceSleep(1u);
  }
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R51d_work->EmWrap_0, 1u);
  v2 = cEmWrap::getPtr(&g_R51d_work->EmWrap_0);
  if ( v2 )
  {
    v3 = v2 + 1;
    if ( v3 )
      BYTE1(v3[1].r_scale_B8.x) = 1;
  }
  SndRoomStrStop(2);
  while ( 1 )
  {
    v4 = cEmWrap::getPtr(&g_R51d_work->EmWrap_0);
    if ( v4 )
    {
      v5 = v4 + 1;
      if ( v5 )
      {
        if ( BYTE2(v5->pos_old_110.y) )
          break;
      }
    }
    SceSleep(1u);
  }
  cEmWrap::setNoSuspend(&g_R51d_work->EmWrap_0, 0);
  SceEventEnd(0);
  SndBlkStop(6u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51ds00.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  pos.x = -18576.0;
  pos.y = 23311.0;
  pos.z = 41248.0;
  ang.x = 0.0;
  ang.y = -0.93000001;
  ang.z = 0.0;
  SceAtExecRoomJump(0x51Eu, &pos, &ang, 0, 1);
  SceExit();
}

//======================================================================
// Evt_R329S00_Func_R51D
// FO: 0x003C75D0 | RVA: 0x003C81D0 | VA: 0x007C81D0 | address: VERIFIED
// 1.1.0 FO: 0x003C86F0 | RVA: 0x003C92F0 | VA: 0x007C92F0 | code: same
// address taken by: R51dInit
//======================================================================
void __cdecl Evt_R329S00_Func_R51D(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 3 )
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// R51d_endEvent_3C8200
// FO: 0x003C7600 | RVA: 0x003C8200 | VA: 0x007C8200 | address: VERIFIED
// 1.1.0 FO: 0x003C8720 | RVA: 0x003C9320 | VA: 0x007C9320 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R51dEventS00_mb, R51d_eventCleanup_3C82F0
//======================================================================
void R51d_endEvent_3C8200()
{
  R51D_WORK_mb *v0; // ecx
  cEm *Ptr; // eax

  pPL->setNoSuspend(pPL, 0);
  cModel::setPos(pPL, &g_R51d_work->PlayerPos_C);
  cModel::setAng(pPL, &g_R51d_work->PlayerAng_18);
  v0 = g_R51d_work;
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  cEmWrap::setNoSuspend(&v0->EmWrap_0, 0);
  cEmWrap::setPos(&g_R51d_work->EmWrap_0, &g_R51d_work->EmPos_24);
  cEmWrap::setAng(&g_R51d_work->EmWrap_0, &g_R51d_work->EmAng_30);
  Ptr = cEmWrap::getPtr(&g_R51d_work->EmWrap_0);
  if ( Ptr )
  {
    Ptr->flag_3D0 |= 3u;
    Ptr->atari_2B4.m_flag_1A |= 0x300u;
  }
  SceExec(0x14u, R51dEventS00_0_mb, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R51d_eventCleanup_3C82F0
// FO: 0x003C76F0 | RVA: 0x003C82F0 | VA: 0x007C82F0 | address: VERIFIED
// 1.1.0 FO: 0x003C8810 | RVA: 0x003C9410 | VA: 0x007C9410 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51dEventS00_mb
//======================================================================
void __cdecl R51d_eventCleanup_3C82F0()
{
  pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
  R51d_endEvent_3C8200();
}

//======================================================================
// R51dEventS00_mb
// FO: 0x003C7710 | RVA: 0x003C8310 | VA: 0x007C8310 | address: VERIFIED
// 1.1.0 FO: 0x003C8830 | RVA: 0x003C9430 | VA: 0x007C9430 | code: same
// address taken by: R51dInit
//======================================================================
void __cdecl R51dEventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R51D_WORK_mb *v1; // ecx
  R51D_WORK_mb *v2; // ecx
  cEm *Ptr; // eax
  Vec newAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  SeAtSetOnOff(1u, 0);
  SceSleep(1u);
  EmSetSub(0, 0, 0, &g_R51d_work->EmWrap_0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R51d_work;
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  cEmWrap::getPos(&v1->EmWrap_0, &v1->EmPos_24);
  cEmWrap::getAng(&g_R51d_work->EmWrap_0, &g_R51d_work->EmAng_30);
  v2 = g_R51d_work;
  g_R51d_work->PlayerPos_C = pPL->pos_94;
  v2->PlayerAng_18 = pPL->ang_A0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/a329s00.evd", 0, 0);
  SeAtSetOnOff(1u, 1u);
  SceEventStart(0);
  SndStrReq(1, 0x117, 0x80000003, 0, 0, 0.0);
  SceSetEventCancel(1, R51d_eventCleanup_3C82F0, 0, 0xFFFFFFFF, 1);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  cEmWrap::setNoSuspend(&g_R51d_work->EmWrap_0, 1u);
  cEmWrap::setPos(&g_R51d_work->EmWrap_0, &newPos);
  cEmWrap::setAng(&g_R51d_work->EmWrap_0, &newAng);
  Ptr = cEmWrap::getPtr(&g_R51d_work->EmWrap_0);
  if ( Ptr )
  {
    Ptr->atari_2B4.m_flag_1A &= 0xFCFFu;
    Ptr->flag_3D0 |= 1u;
  }
  pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(3u);
  pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R51d_endEvent_3C8200();
}

//======================================================================
// R51dInit
// FO: 0x003C7A30 | RVA: 0x003C8630 | VA: 0x007C8630 | address: VERIFIED
// 1.1.0 FO: 0x003C8B50 | RVA: 0x003C9750 | VA: 0x007C9750 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51dInit()
{
  uint8_t EmIdFromList; // al

  g_R51d_work = (R51D_WORK_mb *)mem_calloc(0x3Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s00_func", Evt_R329S00_Func_R51D);
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  CameraControl::AreaOnOff(&CamCtrl, 1, 1, 0);
  CameraControl::AreaOnOff(&CamCtrl, 1, 2, 0);
  CameraControl::AreaOnOff(&CamCtrl, 1, 3, 0);
  EmIdFromList = GetEmIdFromList(0);
  EmReadSearch(EmIdFromList, 0, 0);
  SceAtSetActColor(6u, ACTCOL_DOOR);
  SceAtSetActColor(7u, ACTCOL_DOOR);
  SceExec(0x14u, R51dEventS00_mb, 0, 0, SCE_PRIO_2, 0);
}

