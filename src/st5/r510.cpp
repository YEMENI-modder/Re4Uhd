// st5/r510.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003B49E0 .. 0x006FE9E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E890 = 1.5707964; // weak | EXE VA 0x00C1B028 (1.1.0: 0x00C1E890) VERIFIED
R510_WORK_mb *g_R510_work; // EXE VA 0x00C78598 (1.1.0: 0x00C7BE18) LIKELY
float flt_87BE1C; // weak | EXE VA 0x00C7859C (1.1.0: 0x00C7BE1C) VERIFIED

//======================================================================
// R50a_Event_Function_6700
// FO: 0x003B49E0 | RVA: 0x003B55E0 | VA: 0x007B55E0 | address: VERIFIED
// 1.1.0 FO: 0x003B5B00 | RVA: 0x003B6700 | VA: 0x007B6700 | code: same
// address taken by: R510Init
//======================================================================
void R50a_Event_Function_6700()
{
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  R510_WORK_mb *r510Work;
  ROOM_SAVE_DATA *roomSave;
  R510_WORK_mb *r510Work2;
  ROOM_SAVE_DATA *roomSave2;
  R510_WORK_mb *r510Work3;

  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r510Work = g_R510_work;
        RoomSavePtr->save_flg_4[0] |= 0x40000000u;
        EmSetSub(3, 0xE1u, 0, r510Work->EmWrap_0);
        SceSleep(1u);
        EmSetSub(6, 0xE9u, 0, g_R510_work->EmWrap_0);
        SceSleep(1u);
        EmSetSub(7, 0xEAu, 0, g_R510_work->EmWrap_0);
        SceSleep(1u);
        EmSetSub(8, 0xF5u, 0, g_R510_work->EmWrap_0);
        SceSleep(1u);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && pPL->ang_A0.y > 0.0
        && pPL->ang_A0.y < 3.14 )
      {
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r510Work2 = g_R510_work;
        roomSave->save_flg_4[0] |= 0x20000000u;
        EmSetSub(4, 0xE5u, 0, r510Work2->EmWrap_0);
        SceSleep(1u);
        EmSetSub(5, 0xE6u, 0, g_R510_work->EmWrap_0);
        SceSleep(1u);
      }
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[2] & 0x40000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r510Work3 = g_R510_work;
      roomSave2->save_flg_4[0] |= 0x10000000u;
      EmSetSub(9, 0xEDu, 0, r510Work3->EmWrap_0);
      SceSleep(1u);
      EmSetSub(0xA, 0xF6u, 0, g_R510_work->EmWrap_0);
      SceSleep(1u);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R50a_Event_Function_6990
// FO: 0x003B4C70 | RVA: 0x003B5870 | VA: 0x007B5870 | address: VERIFIED
// 1.1.0 FO: 0x003B5D90 | RVA: 0x003B6990 | VA: 0x007B6990 | code: same
// address taken by: R510Init
//======================================================================
void R50a_Event_Function_6990()
{
  while ( 1 )
  {
    while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x80000000;
LABEL_7:
      SceSleep(1u);
    }
    if ( !SceCheckEventStart() || (pG->Flags_ROOM_0_174[2] & 0x10000000) == 0 )
      goto LABEL_7;
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceSleep(1u);
  }
}

//======================================================================
// R50a_Event_Function_6A50
// FO: 0x003B4D30 | RVA: 0x003B5930 | VA: 0x007B5930 | address: VERIFIED
// 1.1.0 FO: 0x003B5E50 | RVA: 0x003B6A50 | VA: 0x007B6A50 | code: same
// address taken by: R50a_Event_Function_6B40, R50a_Event_Function_6D40
//======================================================================
void callcnv_33 R50a_Event_Function_6A50(void *a1)
{
  int v1;
  int v2;
  int v3;
  Vec pos;
  Vec vec2;

  v1 = 0;
  v2 = 0;
  vec2.x = 63880.0;
  vec2.y = 0.0;
  vec2.z = 16750.0;
  pos.x = 52460.0;
  pos.y = 3500.0;
  pos.z = 10250.0;
  v3 = Rnd() % 3 + 5;
  while ( 1 )
  {
    if ( --v1 <= 0 )
    {
      if ( a1 )
      {
        if ( a1 == (void *)1 )
          SndCall(6u, 6u, &pos, 0, 0, 0);
      }
      else
      {
        SndCall(6u, 6u, &vec2, 0, 0, 0);
      }
      v1 = 3;
      ++v2;
    }
    if ( v2 >= v3 )
      break;
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// R50a_Event_Function_6B40
// FO: 0x003B4E20 | RVA: 0x003B5A20 | VA: 0x007B5A20 | address: VERIFIED
// 1.1.0 FO: 0x003B5F40 | RVA: 0x003B6B40 | VA: 0x007B6B40 | code: same
// address taken by: R510Init
//======================================================================
void R50a_Event_Function_6B40()
{
  int v0;

  cEmWrap::setPtr(g_R510_work->EmWrap_0, 0xDC, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R510_work->EmWrap_0[1], 0xDD, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R510_work->EmWrap_0[2], 0xDE, 0xFFFFFFFF, 0);
  cEmWrap::destroy(g_R510_work->EmWrap_0);
  cEmWrap::destroy(&g_R510_work->EmWrap_0[1]);
  cEmWrap::destroy(&g_R510_work->EmWrap_0[2]);
  SceSleep(0xAu);
  v0 = 0;
  while ( 1 )
  {
    if ( --v0 <= 0 )
    {
      SceExec(0x14u, R50a_Event_Function_6A50, (void *)1, 0, SCE_PRIO_2, 0);
      v0 = Rnd() % 0x1E + 0x32;
    }
    SceSleep(1u);
  }
}

//======================================================================
// R510EventS00_mb
// FO: 0x003B4F00 | RVA: 0x003B5B00 | VA: 0x007B5B00 | address: VERIFIED
// 1.1.0 FO: 0x003B6020 | RVA: 0x003B6C20 | VA: 0x007B6C20 | code: same
// address taken by: R510Init
//======================================================================
void R510EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(3u, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r510s00.evd", 0, 0);
  EventMgr::EvtPosSet(&EvtMgr, 57134.0, 3500.0, 24884.0, 2.46);
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  SndRoomStrStart(1u, 0, 1);
  SceExit();
}

//======================================================================
// check_bit_in_byte_v2
// FO: 0x003B4FF0 | RVA: 0x003B5BF0 | VA: 0x007B5BF0 | address: VERIFIED
// 1.1.0 FO: 0x003B6110 | RVA: 0x003B6D10 | VA: 0x007B6D10 | code: same
// called by: nobody found
//======================================================================
// Check if specific bit is set in byte value (duplicate implementation)
int __thiscall check_bit_in_byte_v2(unsigned __int8 *this, unsigned int a2)
{
  if ( a2 < 8 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// R50a_Event_Function_6D40
// FO: 0x003B5020 | RVA: 0x003B5C20 | VA: 0x007B5C20 | address: VERIFIED
// 1.1.0 FO: 0x003B6140 | RVA: 0x003B6D40 | VA: 0x007B6D40 | code: same
// address taken by: R510Init
//======================================================================
void R50a_Event_Function_6D40()
{
  int v0;
  R510_WORK_mb *r510Work;
  cModel *SubSubLeonPtr_mb;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  int v6;
  cSubSubLeon *SubSubLeonPtr_mb2;
  Vec newPos;
  Vec newAng;

  if ( pG->curPlType_4FC8 != PlayerType_Ada )
    SceExit();
  SceSleep(0xAu);
  v0 = 0;
  while ( 1 )
  {
    if ( --v0 <= 0 )
    {
      SceExec(0x14u, R50a_Event_Function_6A50, 0, 0, SCE_PRIO_2, 0);
      v0 = Rnd() % 0x1E + 0x32;
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      EmReadSearch(2u, 0, 0);
      r510Work = g_R510_work;
      r510Work->SubSubLeonPtr_mb_A0 = (cSubSubLeon *)cManager_cEm_::create(&EmMgr, 2u);
      newPos.x = 63955.0;
      newPos.y = 0.0;
      newPos.z = 16521.0;
      SubSubLeonPtr_mb = r510Work->SubSubLeonPtr_mb_A0;
      cModel::setPos(SubSubLeonPtr_mb, &newPos);
      newAng.x = 0.0;
      newAng.y = -2.4100001;
      newAng.z = 0.0;
      cModel::setAng(SubSubLeonPtr_mb, &newAng);
      cEmWrap::setPtr(g_R510_work->EmWrap_0, 0xDC, 0xFFFFFFFF, 0);
      cEmWrap::setPtr(&g_R510_work->EmWrap_0[1], 0xDD, 0xFFFFFFFF, 0);
      cEmWrap::setPtr(&g_R510_work->EmWrap_0[2], 0xDE, 0xFFFFFFFF, 0);
      Ptr = cEmWrap::getPtr(g_R510_work->EmWrap_0);
      if ( Ptr )
        Ptr->flag_3D0 |= 0x40u;
      em = cEmWrap::getPtr(&g_R510_work->EmWrap_0[1]);
      if ( em )
        em->flag_3D0 |= 0x40u;
      em2 = cEmWrap::getPtr(&g_R510_work->EmWrap_0[2]);
      if ( em2 )
        em2->flag_3D0 |= 0x40u;
      while ( (LOBYTE(g_R510_work->SubSubLeonPtr_mb_A0->m_Yarare_75C[0].cross_C.z) & 4) == 0 )
        SceSleep(1u);
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      v6 = 0;
      while ( 1 )
      {
        if ( --v6 <= 0 )
        {
          SceExec(0x14u, R50a_Event_Function_6A50, (void *)1, 0, SCE_PRIO_2, 0);
          v6 = Rnd() % 0x1E + 0x32;
        }
        SubSubLeonPtr_mb2 = g_R510_work->SubSubLeonPtr_mb_A0;
        newAng.x = 53360.0;
        newAng.y = 3500.0;
        newAng.z = 10540.0;
        cModel::setPos(SubSubLeonPtr_mb2, &newAng);
        SceSleep(1u);
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// R510Init
// FO: 0x003B52C0 | RVA: 0x003B5EC0 | VA: 0x007B5EC0 | address: VERIFIED
// 1.1.0 FO: 0x003B63E0 | RVA: 0x003B6FE0 | VA: 0x007B6FE0 | code: same
// address taken by: prologSt5
//======================================================================
void R510Init()
{
  uint8_t EmIdFromList;
  R510_WORK_mb *r510Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R510_WORK_mb *r510Work2;
  cSat *Sat;
  cSat *Sat2;
  cSat *Sat3;
  cSat *Eat;
  cSat *Eat2;
  cEm *ppEm;
  Vec newPos;
  Vec newAng;
  Vec pAng;
  Vec pPos;

  g_R510_work = (R510_WORK_mb *)mem_calloc(0xA8u, 0, 0, 1, 0xDu);
  EmIdFromList = GetEmIdFromList(0xE1u);
  EmReadSearch(EmIdFromList, 0, 0);
  r510Work = g_R510_work;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R510_work->Sat_84 = 0;
  r510Work->field_90 = 0;
  r510Work->Sat_88 = 0;
  r510Work->Eat_94 = 0;
  r510Work->Sat_8C = 0;
  r510Work->Eat_98 = 0;
  g_R510_work->Sat_84 = cSatMgr::create(
                          &SatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                          0,
                          &pPos,
                          &pAng,
                          1u);
  g_R510_work->Sat_88 = cSatMgr::create(
                          &SatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                          0,
                          &pPos,
                          &pAng,
                          2u);
  g_R510_work->Sat_8C = cSatMgr::create(
                          &SatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                          0,
                          &pPos,
                          &pAng,
                          3u);
  g_R510_work->Eat_94 = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &pPos,
                          &pAng,
                          1u);
  g_R510_work->Eat_98 = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &pPos,
                          &pAng,
                          2u);
  ObjPtr = SmdGetObjPtr(0x18);
  scrObj = SmdGetObjPtr(0x19);
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = 3500.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  if ( scrObj )
  {
    newAng.x = scrObj->ang_A0.x;
    newAng.y = scrObj->ang_A0.y;
    newAng.z = 1.5707964;
    cModel::setAng(scrObj, &newAng);
  }
  r510Work2 = g_R510_work;
  Sat = g_R510_work->Sat_84;
  if ( Sat )
    Sat->m_Flag_2A &= ~4u;
  Sat2 = r510Work2->Sat_88;
  if ( Sat2 )
    Sat2->m_Flag_2A |= 4u;
  Sat3 = r510Work2->Sat_8C;
  if ( Sat3 )
    Sat3->m_Flag_2A |= 4u;
  Eat = r510Work2->Eat_94;
  if ( Eat )
    Eat->m_Flag_2A |= 4u;
  Eat2 = r510Work2->Eat_98;
  if ( Eat2 )
    Eat2->m_Flag_2A |= 4u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceExec(0x14u, R50a_Event_Function_6B40, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    EmReadSearch(2u, 0, 0);
    SceExec(0x14u, R50a_Event_Function_6D40, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R510EventS00_mb, 0, 1u);
  }
  SceExec(0x14u, R50a_Event_Function_6700, 0, 0, SCE_PRIO_2, 0);
  getRoomEtcDoor(0xFu, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  SceExec(0x14u, R50a_Event_Function_6990, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x1A, 0);
}

//======================================================================
// dynInit_flt_87BE1C_plusPi_6FF5E0
// FO: 0x006FE9E0 | RVA: 0x006FF5E0 | VA: 0x00AFF5E0 | address: VERIFIED
// 1.1.0 FO: 0x006FFD30 | RVA: 0x00700930 | VA: 0x00B00930 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE1C_plusPi_6FF5E0()
{
  flt_87BE1C = flt_81E890 + 3.141592741012573;
}

