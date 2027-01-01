// st5/r50c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x003B0270 .. 0x006FE960

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E71C = 1.5707964; // weak | EXE VA 0x00C1AEB4 (1.1.0: 0x00C1E71C) VERIFIED
R50C_WORK_mb *g_R50c_work; // EXE VA 0x00C78510 (1.1.0: 0x00C7BD90) LIKELY
float flt_87BD94; // weak | EXE VA 0x00C78514 (1.1.0: 0x00C7BD94) VERIFIED

//======================================================================
// R50cEventS00_mb
// FO: 0x003B0270 | RVA: 0x003B0E70 | VA: 0x007B0E70 | address: VERIFIED
// 1.1.0 FO: 0x003B1390 | RVA: 0x003B1F90 | VA: 0x007B1F90 | code: same
// address taken by: R50cInit
//======================================================================
void R50cEventS00_mb()
{
  SceEventStart(0);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r50cs00.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/a206s00.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r50cs01.evd", 0, 0x10u);
  SceSetMissionEnd(ADA_MISSION_3, 0x14);
  SceSleep(1u);
  SceExit();
}

//======================================================================
// R50a_Event_Function_2070
// FO: 0x003B0350 | RVA: 0x003B0F50 | VA: 0x007B0F50 | address: VERIFIED
// 1.1.0 FO: 0x003B1470 | RVA: 0x003B2070 | VA: 0x007B2070 | code: same
// address taken by: R50cInit
//======================================================================
void R50a_Event_Function_2070()
{
  R50C_WORK_mb *r50cWork;
  double fRand0Ret;
  R50C_WORK_mb *r50cWork2;
  bool flag;
  uint32_t sndCallRet;

  r50cWork = g_R50c_work;
  g_R50c_work->field_4 = 0xF0;
  while ( 1 )
  {
    if ( r50cWork->field_4-- == 1 )
    {
      fRand0Ret = fRand0_1();
      r50cWork2 = g_R50c_work;
      flag = g_R50c_work->field_C <= 8;
      g_R50c_work->field_4 = (int64_t)(fRand0Ret * 60.0) + 0x3C;
      if ( flag )
      {
        sndCallRet = SndCall(6u, 6u, &pSUB->pos_94, 0, 0, 0);
      }
      else
      {
        r50cWork2->field_C = 0;
        sndCallRet = SndCall(6u, 5u, &pSUB->pos_94, 0, 0, 0);
      }
      g_R50c_work->SndHandleId_0 = sndCallRet;
    }
    SceSleep(1u);
    r50cWork = g_R50c_work;
  }
}

//======================================================================
// Evt_R60CS00_Func_R50C
// FO: 0x003B0420 | RVA: 0x003B1020 | VA: 0x007B1020 | address: VERIFIED
// 1.1.0 FO: 0x003B1540 | RVA: 0x003B2140 | VA: 0x007B2140 | code: same
// address taken by: R50cInit
//======================================================================
void Evt_R60CS00_Func_R50C(Event *pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( pEvent->FuncType_F0 == 3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
  }
}

//======================================================================
// Evt_R206S00_Func_R50C
// FO: 0x003B0460 | RVA: 0x003B1060 | VA: 0x007B1060 | address: VERIFIED
// 1.1.0 FO: 0x003B1580 | RVA: 0x003B2180 | VA: 0x007B2180 | code: same
// address taken by: R50cInit
//======================================================================
void Evt_R206S00_Func_R50C(Event *pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( pEvent->FuncType_F0 == 3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
  }
}

//======================================================================
// Evt_R60CS01_Func_R50C
// FO: 0x003B04A0 | RVA: 0x003B10A0 | VA: 0x007B10A0 | address: VERIFIED
// 1.1.0 FO: 0x003B15C0 | RVA: 0x003B21C0 | VA: 0x007B21C0 | code: same
// address taken by: R50cInit
//======================================================================
void Evt_R60CS01_Func_R50C(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 2 )
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
}

//======================================================================
// R50cInit
// FO: 0x003B04F0 | RVA: 0x003B10F0 | VA: 0x007B10F0 | address: VERIFIED
// 1.1.0 FO: 0x003B1610 | RVA: 0x003B2210 | VA: 0x007B2210 | code: same
// address taken by: prologSt5
//======================================================================
void R50cInit()
{
  Vec newPos;

  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 900.0;
  g_R50c_work = (R50C_WORK_mb *)mem_calloc(0x10u, 0, 0, 1, 0xDu);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R50cEventS00_mb, 0, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r206s00_func", Evt_R206S00_Func_R50C);
  EventMgr::SetFunc(&EvtMgr, "evt_r60cs00_func", Evt_R60CS00_Func_R50C);
  EventMgr::SetFunc(&EvtMgr, "evt_r60cs01_func", Evt_R60CS01_Func_R50C);
  SubCharInit(1u, &newPos, -3.1400001);
  SubCharCtrl(SCC_AUX_MOT, 0);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
  pSUB->m_DmgInfo_328.m_Timer_5 = 0x80;
  cModel::setPos(pSUB, &newPos);
  SceExec(0x14u, R50a_Event_Function_2070, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  SmdSetTrans(8, 0);
}

//======================================================================
// dynInit_flt_87BD94_plusPi_6FF560
// FO: 0x006FE960 | RVA: 0x006FF560 | VA: 0x00AFF560 | address: VERIFIED
// 1.1.0 FO: 0x006FFCB0 | RVA: 0x007008B0 | VA: 0x00B008B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD94_plusPi_6FF560()
{
  flt_87BD94 = flt_81E71C + 3.141592741012573;
}

