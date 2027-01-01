// st1/r11c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x004B15D0 .. 0x006FFCD0

#include "bio4.h"

// ---- Globals used only by this file ----
STOCK_INFO stock_r11c_after_event[2] = { { 33u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13360 (1.1.0: 0x00C16B70) LIKELY
MERCHANT_INFO merchant_info_A_0 = // EXE VA 0x00C23EF0 (1.1.0: 0x00C27758) LIKELY
{
  0u,
  '\xF6',
  '\xF6',
  '\xF6',
  '\xF6',
  10000,
  '\x05',
  '\n',
  '\n',
  '\n',
  '\x14',
  '\x1E',
  'F',
  '\x1E',
  '\n'
};
float flt_827774 = 1.5707964; // weak | EXE VA 0x00C23F0C (1.1.0: 0x00C27774) VERIFIED
float flt_827778 = 0.017453292; // weak | EXE VA 0x00C23F10 (1.1.0: 0x00C27778) VERIFIED
R11C_WORK_mb *g_R11c_work; // EXE VA 0x00C797D0 (1.1.0: 0x00C7D050) LIKELY
float flt_87D054; // weak | EXE VA 0x00C797D4 (1.1.0: 0x00C7D054) VERIFIED

//======================================================================
// R11cMain
// FO: 0x004B15D0 | RVA: 0x004B21D0 | VA: 0x008B21D0 | address: VERIFIED
// 1.1.0 FO: 0x004B2840 | RVA: 0x004B3440 | VA: 0x008B3440 | code: same
// address taken by: prologSt1
//======================================================================
void R11cMain()
{
  cEm *em;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *roomSave3;
  cEm *ppEm;

  ppEm = em;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( getRoomEtcLadder(6u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    }
    if ( getRoomEtcLadder(7u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x800000u;
    }
    if ( getRoomEtcLadder(8u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x400000u;
    }
    if ( getRoomEtcLadder(9u, (cObjLadder **)&ppEm, 1) )
    {
      if ( !cObjLadder::getStatus((cObjLadder *)ppEm) )
      {
        roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave3->save_flg_4[0] |= 0x200000u;
      }
    }
  }
}
// 4B3443: variable 'v0' is possibly undefined

//======================================================================
// r11c_eventInit
// FO: 0x004B1740 | RVA: 0x004B2340 | VA: 0x008B2340 | address: VERIFIED
// 1.1.0 FO: 0x004B29B0 | RVA: 0x004B35B0 | VA: 0x008B35B0 | code: same
// called by: R11cInit
//======================================================================
void r11c_eventInit()
{
  char *nameChangeRet;
  cDataUnit *dataUnit;
  char *nameChangeRet2;
  cDataUnit *dataUnit2;
  cDataUnit *dataUnit_r11cs00;

  nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
  dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
  g_R11c_work->dataUnit_r11cs00_30 = dataUnit;
  cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
  nameChangeRet2 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
  dataUnit2 = cDataCtrl::setData(&DC, nameChangeRet2);
  dataUnit_r11cs00 = g_R11c_work->dataUnit_r11cs00_30;
  g_R11c_work->dataUnit_r11cs10_34 = dataUnit2;
  EmReadSearch(0x13u, 0, dataUnit_r11cs00->m_size_24);
  EmReadSearch(3u, 0, 0x120000u);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  SubCharCtrl(SCC_CHASE, 0);
  g_R11c_work->emModule_0x3_0 = SearchEmModule(3u);
}

//======================================================================
// r11c_ThunderMove
// FO: 0x004B1830 | RVA: 0x004B2430 | VA: 0x008B2430 | address: VERIFIED
// 1.1.0 FO: 0x004B2AA0 | RVA: 0x004B36A0 | VA: 0x008B36A0 | code: same
// address taken by: R11cInit
//======================================================================
void r11c_ThunderMove()
{
  int v0;
  int v1;
  float v2;

  SceSleep(1u);
  v2 = 0.0;
  while ( 1 )
  {
    while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      if ( v2 <= 0.0 )
      {
        if ( EffGetAreaState(3u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        else
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        SceSndCallThunder();
        v0 = 5 * (Rnd() % 0x1E) + 0x5A;
        v2 = (float)v0;
        if ( v0 > 1 )
          v2 = 1.0 - pG->deltaTime_70 + v2;
      }
      v2 = v2 - pG->deltaTime_70;
      SceSleep(1u);
    }
    v1 = 5 * (Rnd() % 0x1E) + 0x5A;
    v2 = (float)v1;
    if ( v1 > 1 )
      v2 = 1.0 - pG->deltaTime_70 + v2;
    SceSleep(1u);
  }
}

//======================================================================
// r11c_openGate
// FO: 0x004B1970 | RVA: 0x004B2570 | VA: 0x008B2570 | address: VERIFIED
// 1.1.0 FO: 0x004B2BE0 | RVA: 0x004B37E0 | VA: 0x008B37E0 | code: same
// called by: r11c_selectRoute
//======================================================================
void r11c_openGate(int idx)
{
  cObjScr *ObjPtr;
  R11C_WORK_mb *r11cWork;
  double y;
  float *p_deltaTime;
  double v5;
  R11C_WORK_mb *r11cWork2;
  float v7;
  float v8;
  float v9[4];

  ObjPtr = SmdGetObjPtr(idx);
  r11cWork = g_R11c_work;
  y = ObjPtr->pos_94.y;
  ObjPtr->be_flag_4 |= 0x20u;
  v7 = y + 3600.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, r11cWork->espCoreKind_F4[2], 0, 0);
  v9[0] = 10.0;
  g_R11c_work->SndHandleId_openGate_104 = SndCall(6u, 0x57u, 0, 0, 0, 0);
  v9[1] = -10.0;
  p_deltaTime = &pG->deltaTime_70;
  v9[2] = 20.0;
  v9[3] = -20.0;
  v8 = 0.0;
  v5 = 0.0f;
  do
  {
    ObjPtr->pos_94.y = (v9[(int)v5 % 4] + 45.0) * *p_deltaTime + ObjPtr->pos_94.y;
    SceSleep(1u);
    p_deltaTime = &pG->deltaTime_70;
    v8 = pG->deltaTime_70 + v8;
    v5 = v8;
  }
  while ( v8 < 80.0 );
  ObjPtr->pos_94.y = 3600.0;
  do
  {
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 45.0;
    SceSleep(1u);
  }
  while ( ObjPtr->pos_94.y > 3555.0 );
  while ( ObjPtr->pos_94.y < 3555.0 )
  {
    ObjPtr->pos_94.y = pG->deltaTime_70 * 45.0 + ObjPtr->pos_94.y;
    SceSleep(1u);
  }
  r11cWork2 = g_R11c_work;
  ObjPtr->pos_94.y = v7;
  EffectEspDelete(ESP_CORE_FLAG_NONE, r11cWork2->espCoreKind_F4[2], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
  pG->Flags_ROOM_0_174[2] |= 0x80000000;
  SceSleep(0xAu);
}

//======================================================================
// r11c_closeGate
// FO: 0x004B1C10 | RVA: 0x004B2810 | VA: 0x008B2810 | address: VERIFIED
// 1.1.0 FO: 0x004B2E80 | RVA: 0x004B3A80 | VA: 0x008B3A80 | code: same
// address taken by: r11c_selectRoute
//======================================================================
void r11c_closeGate(void *idx2)
{
  cObjScr *ObjPtr;
  double y;
  double v3;
  R11C_WORK_mb *r11cWork;
  float v5;
  float v6;
  float v7;

  ObjPtr = SmdGetObjPtr((int)idx2);
  y = ObjPtr->pos_94.y;
  ObjPtr->be_flag_4 |= 0x20u;
  v5 = y - 3600.0;
  v6 = ObjPtr->pos_94.y - pG->deltaTime_70 * 0.0;
  ObjPtr->pos_94.y = v6;
  v3 = v6;
  v7 = pG->deltaTime_70 * 20.0 + 0.0;
  if ( v5 <= v3 )
  {
    do
    {
      SceSleep(1u);
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v7;
      v7 = v7 + pG->deltaTime_70 * 20.0;
    }
    while ( ObjPtr->pos_94.y >= (double)v5 );
  }
  r11cWork = g_R11c_work;
  ObjPtr->pos_94.y = v5;
  r11cWork->task_closeGate_E8 = 0;
}

//======================================================================
// r11c_moveGear
// FO: 0x004B1D20 | RVA: 0x004B2920 | VA: 0x008B2920 | address: VERIFIED
// 1.1.0 FO: 0x004B2F90 | RVA: 0x004B3B90 | VA: 0x008B3B90 | code: same
// address taken by: r11c_moveLever
//======================================================================
void r11c_moveGear(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  float *p_deltaTime;
  float *p_deltaTime2;
  float *p_deltaTime3;
  double v7;
  GLOBAL_WK *i;
  double v9;
  R11C_WORK_mb *r11cWork;
  float deltaTime;
  float deltaTime2;
  float deltaTime3;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x10);
  scrObj = SmdGetObjPtr(0x11);
  v17 = 0.0;
  scrObj2 = SmdGetObjPtr(0x32);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  scrObj2->be_flag_4 |= 0x20u;
  deltaTime = 0.0;
  g_R11c_work->SndHandleId_moveGear_100 = SndCall(6u, 0x56u, 0, 0, 0, 0);
  p_deltaTime = &pG->deltaTime_70;
  v18 = (float)a1;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = flt_827778 * 0.2000000029802322 * v18 * *p_deltaTime
                                    + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime = &pG->deltaTime_70;
    deltaTime = deltaTime + pG->deltaTime_70;
  }
  while ( deltaTime < 1.0 );
  p_deltaTime2 = &pG->deltaTime_70;
  deltaTime2 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = flt_827778 * 0.4000000059604645 * v18 * *p_deltaTime2 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime2 = &pG->deltaTime_70;
    deltaTime2 = deltaTime2 + pG->deltaTime_70;
  }
  while ( deltaTime2 < 1.0 );
  p_deltaTime3 = &pG->deltaTime_70;
  deltaTime3 = 0.0;
  do
  {
    v7 = flt_827778 * 0.6000000238418579 * v18;
    ObjPtr->childParts_F4->ang_A0.z = *p_deltaTime3 * v7 + ObjPtr->childParts_F4->ang_A0.z;
    scrObj->childParts_F4->ang_A0.y = v7 * pG->deltaTime_70 + scrObj->childParts_F4->ang_A0.y;
    SceSleep(1u);
    p_deltaTime3 = &pG->deltaTime_70;
    deltaTime3 = deltaTime3 + pG->deltaTime_70;
  }
  while ( deltaTime3 < 1.0 );
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, g_R11c_work->espCoreKind_F4[1], 0, 0);
  for ( i = pG; (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0; i = pG )
  {
    v17 = i->deltaTime_70 * 0.03999999910593033 + v17;
    if ( v17 > 1.0 )
      v17 = 1.0;
    v14 = flt_827778 * v17 * v18;
    v9 = v14;
    v15 = -1.0 * v14 * 72.0 / 36.0;
    ObjPtr->childParts_F4->ang_A0.z = v9 * i->deltaTime_70 + ObjPtr->childParts_F4->ang_A0.z;
    scrObj->childParts_F4->ang_A0.y = pG->deltaTime_70 * v15 + scrObj->childParts_F4->ang_A0.y;
    v16 = v15 * 63.0 / 72.0;
    scrObj2->childParts_F4->ang_A0.z = v16 * pG->deltaTime_70 + scrObj2->childParts_F4->ang_A0.z;
    SceSleep(1u);
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
  SceSleep(0xAu);
  r11cWork = g_R11c_work;
  pG->Flags_ROOM_0_174[2] &= ~0x80000000;
  r11cWork->task_moveGear_EC = 0;
}

//======================================================================
// r11c_moveChain
// FO: 0x004B2100 | RVA: 0x004B2D00 | VA: 0x008B2D00 | address: VERIFIED
// 1.1.0 FO: 0x004B3370 | RVA: 0x004B3F70 | VA: 0x008B3F70 | code: same
// address taken by: r11c_moveLever
//======================================================================
void r11c_moveChain(void *a1)
{
  cObjScr *ObjPtr;
  GLOBAL_WK *game;
  float v3;

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(3 - (a1 != (void *)1));
  v3 = 0.0;
  ObjPtr->be_flag_4 |= 0x20u;
  game = pG;
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
  {
    g_R11c_work->task_moveChain_F0 = 0;
  }
  else
  {
    do
    {
      v3 = game->deltaTime_70 + v3;
      if ( v3 > 15.0 )
        v3 = 15.0;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - game->deltaTime_70 * v3;
      SceSleep(1u);
      game = pG;
    }
    while ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 );
    g_R11c_work->task_moveChain_F0 = 0;
  }
}

//======================================================================
// r11c_moveLever2
// FO: 0x004B21F0 | RVA: 0x004B2DF0 | VA: 0x008B2DF0 | address: VERIFIED
// 1.1.0 FO: 0x004B3460 | RVA: 0x004B4060 | VA: 0x008B4060 | code: same
// address taken by: r11c_selectRoute
//======================================================================
void r11c_moveLever2(void *a1)
{
  cObjScr *ObjPtr;
  float *p_deltaTime;
  float *p_deltaTime2;
  float v4;
  float v5;
  float ang_z;
  float v7;
  float v8;
  float deltaTime;
  float deltaTime2;

  ObjPtr = SmdGetObjPtr(0x35);
  v7 = (float)(int)a1;
  p_deltaTime = &pG->deltaTime_70;
  v8 = flt_827778 * 55.0;
  v4 = v8 / 10.0 * v7;
  v5 = ObjPtr->childParts_F4->ang_A0.z - 10.0 * v4;
  deltaTime = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v4 * *p_deltaTime;
    SceSleep(1u);
    p_deltaTime = &pG->deltaTime_70;
    deltaTime = deltaTime + pG->deltaTime_70;
  }
  while ( deltaTime < 10.0 );
  ObjPtr->childParts_F4->ang_A0.z = v5;
  p_deltaTime2 = &pG->deltaTime_70;
  ang_z = flt_827778 * 3.0 * v7 + ObjPtr->childParts_F4->ang_A0.z;
  deltaTime2 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = v7 * flt_827778 * *p_deltaTime2 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime2 = &pG->deltaTime_70;
    deltaTime2 = deltaTime2 + pG->deltaTime_70;
  }
  while ( deltaTime2 < 3.0 );
  ObjPtr->childParts_F4->ang_A0.z = ang_z;
  ObjPtr->childParts_F4->ang_A0.z = 0.0;
}

//======================================================================
// r11c_moveLever
// FO: 0x004B2390 | RVA: 0x004B2F90 | VA: 0x008B2F90 | address: VERIFIED
// 1.1.0 FO: 0x004B3600 | RVA: 0x004B4200 | VA: 0x008B4200 | code: same
// called by: r11c_selectRoute
//======================================================================
SCE_TASK *r11c_moveLever(void *param, char a2)
{
  cObjScr *ObjPtr;
  cParts *childParts;
  float *p_deltaTime;
  float *p_deltaTime2;
  float *p_deltaTime3;
  SCE_TASK *result;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float ang_z;
  float v15;
  float v16;
  float parama;

  ObjPtr = SmdGetObjPtr(0x35);
  childParts = ObjPtr->childParts_F4;
  ObjPtr->be_flag_4 |= 0x20u;
  childParts->ang_A0.z = 0.0;
  parama = (float)(int)param;
  v9 = flt_827778 * 55.0;
  v10 = v9 / 10.0 * parama;
  SndCall(6u, 0xAu, 0, 0, 0, 0);
  p_deltaTime = &pG->deltaTime_70;
  ang_z = parama * flt_827778 + ObjPtr->childParts_F4->ang_A0.z;
  v11 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = parama * flt_827778 * *p_deltaTime + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime = &pG->deltaTime_70;
    v11 = pG->deltaTime_70 + v11;
  }
  while ( v11 < 3.0 );
  ObjPtr->childParts_F4->ang_A0.z = ang_z;
  p_deltaTime2 = &pG->deltaTime_70;
  v15 = ObjPtr->childParts_F4->ang_A0.z + v10 * 10.0;
  v12 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = *p_deltaTime2 * v10 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime2 = &pG->deltaTime_70;
    v12 = pG->deltaTime_70 + v12;
  }
  while ( v12 < 10.0 );
  ObjPtr->childParts_F4->ang_A0.z = v15;
  p_deltaTime3 = &pG->deltaTime_70;
  v16 = ObjPtr->childParts_F4->ang_A0.z - flt_827778 * 3.0 * parama;
  v13 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - parama * flt_827778 * *p_deltaTime3;
    SceSleep(1u);
    p_deltaTime3 = &pG->deltaTime_70;
    v13 = pG->deltaTime_70 + v13;
  }
  while ( v13 < 3.0 );
  result = (SCE_TASK *)ObjPtr->childParts_F4;
  *(float *)&result[0xE].tag_0 = v16;
  if ( !a2 )
  {
    g_R11c_work->task_moveGear_EC = SceExec(0x14u, r11c_moveGear, param, 0, SCE_PRIO_2, 0);
    result = SceExec(0x14u, r11c_moveChain, param, 0, SCE_PRIO_2, 0);
    g_R11c_work->task_moveChain_F0 = result;
  }
  return result;
}

//======================================================================
// r11c_selectRoute_end
// FO: 0x004B2660 | RVA: 0x004B3260 | VA: 0x008B3260 | address: VERIFIED
// 1.1.0 FO: 0x004B38D0 | RVA: 0x004B44D0 | VA: 0x008B44D0 | code: same
// called by: r11c_selectRoute
//======================================================================
void r11c_selectRoute_end(void *a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t SndHandleId_openGate;
  uint32_t SndHandleId_moveGear;
  R11C_WORK_mb *r11cWork;
  uint32_t SndHandleId_openGate2;
  uint32_t SndHandleId_moveGear2;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave3;

  ObjPtr = SmdGetObjPtr(0x33);
  scrObj = SmdGetObjPtr(0x34);
  scrObj2 = SmdGetObjPtr(0x35);
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
  {
    if ( scrObj2 )
      scrObj2->childParts_F4->ang_A0.z = 0.0;
    if ( g_R11c_work->task_closeGate_E8 )
      SceKill(g_R11c_work->task_closeGate_E8);
    if ( g_R11c_work->task_moveGear_EC )
      SceKill(g_R11c_work->task_moveGear_EC);
    if ( g_R11c_work->task_moveChain_F0 )
      SceKill(g_R11c_work->task_moveChain_F0);
    SndHandleId_openGate = g_R11c_work->SndHandleId_openGate_104;
    if ( SndHandleId_openGate )
      SndStop(SndHandleId_openGate, 0);
    SndHandleId_moveGear = g_R11c_work->SndHandleId_moveGear_100;
    if ( SndHandleId_moveGear )
      SndStop(SndHandleId_moveGear, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
    pG->Flags_ROOM_0_174[2] &= ~0x80000000;
  }
  r11cWork = g_R11c_work;
  SndHandleId_openGate2 = g_R11c_work->SndHandleId_openGate_104;
  if ( SndHandleId_openGate2 )
  {
    SndStop(SndHandleId_openGate2, 0);
    r11cWork = g_R11c_work;
  }
  SndHandleId_moveGear2 = r11cWork->SndHandleId_moveGear_100;
  if ( SndHandleId_moveGear2 )
  {
    SndStop(SndHandleId_moveGear2, 0);
    r11cWork = g_R11c_work;
  }
  r11cWork->SndHandleId_moveGear_100 = 0;
  r11cWork->SndHandleId_openGate_104 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( ObjPtr )
        ObjPtr->pos_94.y = r11cWork->unk_objYPos_E0;
      if ( scrObj )
        scrObj->pos_94.y = r11cWork->field_E4 + 3600.0;
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave3->save_flg_4[0] |= 0x20000000u;
    SceAtSetEnable(6u, 1);
    SceAtSetEnable(5u, 0);
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( ObjPtr )
        ObjPtr->pos_94.y = r11cWork->unk_objYPos_E0 + 3600.0;
      if ( scrObj )
        scrObj->pos_94.y = r11cWork->field_E4;
    }
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x40000000u;
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave2->save_flg_4[0] &= ~0x20000000u;
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(5u, 1);
  }
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r11c_selectRoute
// FO: 0x004B2A10 | RVA: 0x004B3610 | VA: 0x008B3610 | address: VERIFIED
// 1.1.0 FO: 0x004B3C80 | RVA: 0x004B4880 | VA: 0x008B4880 | code: same
// address taken by: r11c_initGate
//======================================================================
void r11c_selectRoute()
{
  R11C_WORK_mb *r11cWork;
  int v1;

  r11cWork = g_R11c_work;
  g_R11c_work->task_closeGate_E8 = 0;
  r11cWork->task_moveGear_EC = 0;
  r11cWork->task_moveChain_F0 = 0;
  r11cWork->SndHandleId_openGate_104 = 0;
  r11cWork->SndHandleId_moveGear_100 = 0;
  pG->Flags_ROOM_0_174[2] &= ~0x80000000;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 3);
  SceMesSet(0, 0x220u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  v1 = SceMesGetSelection() - 1;
  if ( v1 )
  {
    if ( v1 != 1 )
    {
LABEL_18:
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      return;
    }
    pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_24;
    pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_25;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      r11c_moveLever((void *)1, 1);
      SceExec(0x14u, r11c_moveLever2, (void *)1, 0, SCE_PRIO_2, 0);
      goto LABEL_18;
    }
    SceSetEventCancel(1, r11c_selectRoute_end, (void *)1, 3, 1);
    r11c_moveLever((void *)1, 0);
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 5);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 7);
    r11c_openGate(0x34);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      g_R11c_work->task_closeGate_E8 = SceExec(0x14u, r11c_closeGate, (void *)0x33, 0, SCE_PRIO_2, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceExec(0x14u, r11c_moveLever2, (void *)1, 0, SCE_PRIO_2, 0);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r11c_selectRoute_end((void *)1);
  }
  else
  {
    pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_24;
    pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_25;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      r11c_moveLever((void *)0xFFFFFFFF, 1);
      SceExec(0x14u, r11c_moveLever2, (void *)0xFFFFFFFF, 0, SCE_PRIO_2, 0);
      goto LABEL_18;
    }
    SceSetEventCancel(1, r11c_selectRoute_end, (void *)0xFFFFFFFF, 3, 1);
    r11c_moveLever((void *)0xFFFFFFFF, 0);
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 5);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 6);
    r11c_openGate(0x33);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      g_R11c_work->task_closeGate_E8 = SceExec(0x14u, r11c_closeGate, (void *)0x34, 0, SCE_PRIO_2, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceExec(0x14u, r11c_moveLever2, (void *)0xFFFFFFFF, 0, SCE_PRIO_2, 0);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r11c_selectRoute_end((void *)0xFFFFFFFF);
  }
}

//======================================================================
// r11c_operator
// FO: 0x004B2EF0 | RVA: 0x004B3AF0 | VA: 0x008B3AF0 | address: VERIFIED
// 1.1.0 FO: 0x004B4160 | RVA: 0x004B4D60 | VA: 0x008B4D60 | code: same
// address taken by: R11cInit
// call: __stdcall
//======================================================================
void r11c_operator()
{
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R11C_OPERATOR) == 0 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R11C_OPERATOR;
    SceAtSetEnable(0xCu, 0);
    OpeSetOpenTerm(OpeMdtNo_OC111, 0, 71600.0, -10.0, -55420.0, 1.6);
  }
}

//======================================================================
// r11c_setFire
// FO: 0x004B2F60 | RVA: 0x004B3B60 | VA: 0x008B3B60 | address: VERIFIED
// 1.1.0 FO: 0x004B41D0 | RVA: 0x004B4DD0 | VA: 0x008B4DD0 | code: same
// GameCube name: setFire
// called by: r11c_EventBesiegedStart
//======================================================================
void r11c_setFire()
{
  cObj *obj;
  cModel *pMod;
  cObj *obj2;
  cModel *pMod2;
  cObj *obj3;
  cModel *pMod3;
  Vec pos;
  Vec ang;

  pos.x = 112339.0;
  pos.y = -522.0;
  pos.z = -61101.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang,
         0x10u,
         1);
  pMod = obj;
  g_R11c_work->objSmdPtr_40[0] = obj;
  if ( !obj )
    goto LABEL_2;
  MotionSetCore(
    obj,
    &obj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  ang.x = 97770.0;
  ang.y = -598.0;
  ang.z = -49354.0;
  pos.x = 0.0;
  pos.y = -1.3962635;
  pos.z = 0.0;
  obj2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &ang,
         &pos,
         0x10u,
         1);
  pMod2 = obj2;
  g_R11c_work->objSmdPtr_40[1] = obj2;
  if ( !obj2 )
    goto LABEL_2;
  MotionSetCore(
    obj2,
    &obj2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  EstSet_0(pMod2, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  ang.x = 122765.0;
  ang.y = -516.0;
  ang.z = -51246.0;
  pos.x = 0.0;
  pos.y = -1.3962635;
  pos.z = 0.0;
  obj3 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &ang,
         &pos,
         0x10u,
         1);
  pMod3 = obj3;
  g_R11c_work->objSmdPtr_40[2] = obj3;
  if ( obj3 )
  {
    MotionSetCore(
      obj3,
      &obj3->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(pMod3, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  }
  else
  {
LABEL_2:
    cLog::err_nullsubver(0, 0, "setFire : set failed");
  }
}

//======================================================================
// r11c_deleteFire
// FO: 0x004B3250 | RVA: 0x004B3E50 | VA: 0x008B3E50 | address: VERIFIED
// 1.1.0 FO: 0x004B44C0 | RVA: 0x004B50C0 | VA: 0x008B50C0 | code: same
// called by: nobody found
//======================================================================
void r11c_deleteFire()
{
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[0]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[1]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[2]);
}

//======================================================================
// Evt_R11CS00_Func
// FO: 0x004B32A0 | RVA: 0x004B3EA0 | VA: 0x008B3EA0 | address: VERIFIED
// 1.1.0 FO: 0x004B4510 | RVA: 0x004B5110 | VA: 0x008B5110 | code: same
// address taken by: R11cInit
//======================================================================
void Evt_R11CS00_Func(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  int NowCut;
  int v7;
  cObjScr *scrObj;
  cObjScr *pMod2;
  float NowFrame;
  cObj18 *pMod;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        SmdSetTrans(0x3F, 1);
        WorkPtr = SmdGetWorkPtr(0x3F);
        ObjPtr = SmdGetObjPtr(0x3F);
        model = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(model, &WorkPtr->Ang_C);
          }
        }
        setRoomEtcDisp(0, 1, 1);
        setRoomEtcDisp(0x16u, 1, 1);
        setRoomEtcDisp(0xFu, 1, 1);
        setRoomEtcDisp(0xAu, 1, 1);
      }
    }
    else
    {
      NowCut = pEvent->NowCut_A0;
      if ( NowCut )
      {
        v7 = NowCut - 0x13;
        if ( v7 )
        {
          if ( v7 == 1 )
            setRoomEtcDisp(0, 1, 1);
        }
        else
        {
          setRoomEtcDisp(0, 0, 1);
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          scrObj = SmdGetObjPtr(0x3F);
          pMod2 = scrObj;
          if ( scrObj )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj, 5u, 0, 2u, 0);
            pMod2->be_flag_4 |= 0x12u;
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1700", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
        }
      }
    }
  }
  else
  {
    setRoomEtcDisp(0x16u, 0, 1);
    setRoomEtcDisp(0xFu, 0, 1);
    setRoomEtcDisp(0xAu, 0, 1);
  }
}

//======================================================================
// Evt_R11CS10_Func
// FO: 0x004B3540 | RVA: 0x004B4140 | VA: 0x008B4140 | address: VERIFIED
// 1.1.0 FO: 0x004B47B0 | RVA: 0x004B53B0 | VA: 0x008B53B0 | code: same
// address taken by: R11cInit
//======================================================================
void Evt_R11CS10_Func(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cObjScr *ObjPtr;

  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        setRoomEtcDisp(0xAu, 1, 1);
        setRoomEtcDisp(0, 1, 1);
        LadderEventTrans(1);
      }
    }
    else if ( pEvent->NowCut_A0 == 8 )
    {
      setRoomEtcDisp(0, 0, 1);
    }
  }
  else
  {
    LadderEventTrans(0);
    setRoomEtcDisp(0xAu, 0, 1);
    ObjPtr = SmdGetObjPtr(0x3F);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
  }
}

//======================================================================
// Evt_R11CS20_Func
// FO: 0x004B35E0 | RVA: 0x004B41E0 | VA: 0x008B41E0 | address: VERIFIED
// 1.1.0 FO: 0x004B4850 | RVA: 0x004B5450 | VA: 0x008B5450 | code: same
// address taken by: R11cInit
//======================================================================
void Evt_R11CS20_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cEm *ppEm;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( !FuncType )
  {
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
      ppEm->setNoSuspend(ppEm, 1);
LABEL_29:
    setRoomEtcDisp(0xAu, 1, 1);
    return;
  }
  v3 = FuncType - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return;
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
    {
      ppEm->setNoSuspend(ppEm, 0);
      setRoomEtcDisp(0xAu, 1, 1);
      return;
    }
    goto LABEL_29;
  }
  switch ( pEvent->NowCut_A0 )
  {
    case 0:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          TexRenderModSet(
            (cModel *)pEvent,
            6u,
            g_R11c_work->texBlendTbl_50,
            g_R11c_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0400", 0, 0) )
          TexRenderModSet(
            (cModel *)pEvent,
            3u,
            g_R11c_work->texBlendTbl_50,
            g_R11c_work->texRenderMgr_4C,
            0,
            1,
            1,
            1,
            1.0);
      }
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xEu,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 1:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0xFu,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 2:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x10u,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 3:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x11u,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 4:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x12u,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 5:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x13u,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    case 6:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        EffectEspDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0, 0);
        EffectEspgenDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EffectEfmDelete((ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001), 0, 0);
        EstSet_0(
          0,
          0xFFFFFFFF,
          0,
          0,
          1u,
          0x14u,
          (ESP_CORE_FLG)(g_R11c_work->texRenderMgr_4C->m_Core_flg_2A | 0x3001),
          0,
          0,
          0);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// r11c_initGate
// FO: 0x004B3D00 | RVA: 0x004B4900 | VA: 0x008B4900 | address: VERIFIED
// 1.1.0 FO: 0x004B4F70 | RVA: 0x004B5B70 | VA: 0x008B5B70 | code: same
// called by: R11cInit, r11c_EventBesiegedStart
// call: __stdcall
//======================================================================
void r11c_initGate()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;

  ObjPtr = SmdGetObjPtr(0x33);
  scrObj = SmdGetObjPtr(0x34);
  scrObj2 = scrObj;
  if ( ObjPtr && scrObj )
  {
    if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R11C_BESIEGED_EVENT) != 0 )
    {
      SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r11c_selectRoute, 0, 2u);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
        {
          scrObj2->pos_94.y = scrObj2->pos_94.y + 3600.0;
          SceAtSetEnable(5u, 0);
        }
        else
        {
          ObjPtr->pos_94.y = ObjPtr->pos_94.y + 3600.0;
          SceAtSetEnable(6u, 0);
        }
        SceAtSetEnable(0xAu, 0);
        SceAtSetEnable(0xBu, 0);
      }
      else
      {
        ObjPtr->pos_94.y = 0.0;
        scrObj2->pos_94.y = 0.0;
      }
    }
    else
    {
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 3600.0;
      scrObj->pos_94.y = scrObj->pos_94.y + 3600.0;
    }
  }
}

//======================================================================
// r11c_EventBesiegedStart
// FO: 0x004B3E60 | RVA: 0x004B4A60 | VA: 0x008B4A60 | address: VERIFIED
// 1.1.0 FO: 0x004B50D0 | RVA: 0x004B5CD0 | VA: 0x008B5CD0 | code: same
// address taken by: R11cInit
//======================================================================
void r11c_EventBesiegedStart()
{
  R11C_WORK_mb *r11cWork;
  bool flag;
  cEm *em_0xC8;
  MODULE_DAT *moduleDat;
  cPlayer *player;
  cPlayer *player2;
  char *nameChangeRet;
  R11C_WORK_mb *r11cWork2;
  cModel *em_id4;
  cPlayer *player3;
  int v10;
  cEm *em;
  cEm *em2;
  cEm *em3;
  cEm *em4;
  cEm *em5;
  cEm *em6;
  cEm *em7;
  cEm *em8;
  cEm *em9;
  GLOBAL_WK *game;
  int i;
  MODULE_DAT *moduleDat2;
  cEm *em10;
  uint16_t curRoomId;
  ROOM_SAVE_DATA *RoomSavePtr;
  R11C_WORK_mb *r11cWork3;
  cObjLadder *objLadder;
  cObjLadder *objLadder2;
  cObjLadder *objLadder3;
  cObjLadder *objLadder4;
  R11C_WORK_mb *r11cWork4;
  bool flag2;
  int j;
  MODULE_DAT *moduleDat3;
  char *nameChangeRet2;
  char curEmListNumber;
  R11C_WORK_mb *r11cWork5;
  cObjLadder *objLadder5;
  cObjLadder *objLadder6;
  cObjLadder *objLadder7;
  cObjLadder *objLadder8;
  cObjLadder *objLadder9;
  bool flag3;
  cObjLadder *objLadder10;
  cObjLadder *objLadder11;
  cObjLadder *objLadder12;
  cObjScr *ObjPtr;
  cEm *pEm[20];
  int v49;
  int v50;
  float deltaTime;
  cEm *ppEm;
  cEm *em11;
  cEmWindow *emWindow;
  Vec newPos;
  Vec newAng;

  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11C_BESIEGED_EVENT;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_23;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[0], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[0], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[0], 0);
  SceEventStart(0);
  if ( pSUB )
  {
    cEmMgr::destroy(&EmMgr, pSUB);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  }
  if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 0);
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  r11cWork = g_R11c_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  flag = !cDataUnit::waitLoadOk(r11cWork->dataUnit_r11cs00_30);
  em_0xC8 = g_R11c_work->em_0xC8_3C;
  if ( em_0xC8 && (em_0xC8->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, g_R11c_work->em_0xC8_3C);
  SceSleep(2u);
  InitModule(g_R11c_work->emModule_0x3_0);
  moduleDat = SearchEmModule(0x13u);
  if ( flag )
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data read error");
    newPos.x = 109264.0;
    newPos.y = 4.0;
    newPos.z = -50575.0;
    player = pPL;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.11;
    newAng.z = 0.0;
    cModel::setAng(player, &newAng);
  }
  else if ( g_R11c_work->dataUnit_r11cs00_30->m_size_24 <= moduleDat->DataSize_8C )
  {
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
    __GXLoadImagePack(((uint8_t)((nameChangeRet[4] == 0x73) + 0xD) << 0x18) + 0x11C000, 0);
    MemorySwap(moduleDat->pData_84, g_R11c_work->dataUnit_r11cs00_30->m_addr_10, g_R11c_work->dataUnit_r11cs00_30->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)moduleDat->pData_84, 0);
    SceSleep(2u);
    SceSleep(2u);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    MemorySwap(moduleDat->pData_84, g_R11c_work->dataUnit_r11cs00_30->m_addr_10, g_R11c_work->dataUnit_r11cs00_30->m_size_24);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data size over");
    newAng.x = 109264.0;
    newAng.y = 4.0;
    newAng.z = -50575.0;
    player2 = pPL;
    cModel::setPos(pPL, &newAng);
    newPos.x = 0.0;
    newPos.y = 1.11;
    newPos.z = 0.0;
    cModel::setAng(player2, &newPos);
  }
  GXCommandQueue_EnqueueCmd(0xD11C000);
  GXCommandQueue_EnqueueCmd(0xE11C000);
  cDataUnit::setCommand(g_R11c_work->dataUnit_r11cs00_30, CMND_DEL_DATA, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EmReadSearch(4u, 0, 0x120000u);
  r11cWork2 = g_R11c_work;
  r11cWork2->em_id4_38 = cManager_cEm_::create(&EmMgr, 4u);
  newAng.x = 107427.0;
  newAng.y = 4.0;
  newAng.z = -48370.0;
  em_id4 = r11cWork2->em_id4_38;
  cModel::setPos(em_id4, &newAng);
  newPos.x = 0.0;
  newPos.y = 1.27;
  newPos.z = 0.0;
  cModel::setAng(em_id4, &newPos);
  g_R11c_work->em_id4_38->set_395 = 1;
  g_R11c_work->unkModule_4 = SearchEmModule(4u);
  newAng.x = 107436.0;
  newAng.y = 4.0;
  newAng.z = -47160.0;
  player3 = pPL;
  cModel::setPos(pPL, &newAng);
  newAng.x = 0.0;
  newAng.y = -2.4100001;
  newAng.z = 0.0;
  cModel::setAng(player3, &newAng);
  cDataUnit::setCommand(g_R11c_work->dataUnit_r11cs10_34, CMND_ARAM_LOAD, 0, 0);
  SceSleep(2u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 1);
  SndRoomStrStart(1u, 3u, 1);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r11cs20.evd", 0, 0, EvtReadNoBlock, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  r11c_setFire();
  if ( getRoomEtcWindow(3u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(4u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(5u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(0x12u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(0x13u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(0x14u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  if ( getRoomEtcWindow(0x15u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 0, TargetPl);
  v10 = 0;
  em = EmSetFromList2(0xC9u, 0);
  if ( em )
  {
    pEm[0] = em;
    v10 = 1;
  }
  em2 = EmSetFromList2(0xCAu, 0);
  if ( em2 )
    pEm[v10++] = em2;
  em3 = EmSetFromList2(0xCBu, 0);
  if ( em3 )
    pEm[v10++] = em3;
  em4 = EmSetFromList2(0xCCu, 0);
  if ( em4 )
    pEm[v10++] = em4;
  em5 = EmSetFromList2(0xCDu, 0);
  if ( em5 )
    pEm[v10++] = em5;
  em6 = EmSetFromList2(0xCEu, 0);
  if ( em6 )
    pEm[v10++] = em6;
  em7 = EmSetFromList2(0xCFu, 0);
  if ( em7 )
    pEm[v10++] = em7;
  em8 = EmSetFromList2(0xD0u, 0);
  if ( em8 )
    pEm[v10++] = em8;
  em9 = EmSetFromList2(0xD1u, 0);
  if ( em9 )
    pEm[v10++] = em9;
  game = pG;
  if ( pG->languageId_4FA3 )
  {
    v50 = 0x2328;
    v49 = 0x28;
  }
  else
  {
    v50 = 0x1C20;
    v49 = 0x1E;
  }
  ppEm = 0;
  deltaTime = 0.0;
  while ( 1 )
  {
    for ( i = 0; i < v10; ++i )
    {
      if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        SceEventStart(0);
        SndRoomStrStop(3);
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
        SceDestroyEm(0x10, 0x20);
        SceSleep(2u);
        moduleDat2 = SearchEmModule(0x13u);
        InitModule(moduleDat2);
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11cs20.evd", 0, 2u);
        SceEventEnd(0);
        SceExit();
      }
      em10 = pEm[i];
      if ( ((int (__thiscall *)(cEm *))em10->__vftable[2].cUnit_dtor)(em10) == 1 )
      {
        curRoomId = pG->curRoomId_4FAC;
        ppEm = (cEm *)((char *)ppEm + 1);
        if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[0] & 0x2000000) != 0 )
          em10->__vftable[2].endEvent(em10, 0xE);
        ((void (__thiscall *)(cEm *))em10->__vftable[2].beginEvent)(em10);
      }
      game = pG;
    }
    deltaTime = deltaTime + game->deltaTime_70;
    *(float *)&em11 = game->deltaTime_70 + 3600.0;
    if ( *(float *)&em11 > (double)deltaTime )
    {
      *(float *)&em11 = 3600.0 - game->deltaTime_70;
      if ( *(float *)&em11 < (double)deltaTime )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x2000000u;
        g_R11c_work->em_id4_38->set_395 = 2;
        if ( getRoomEtcLadder(6u, (cObjLadder **)&emWindow, 1) )
          cObjLadder::setOn((cObjLadder *)emWindow);
        if ( getRoomEtcLadder(7u, (cObjLadder **)&emWindow, 1) )
          cObjLadder::setOn((cObjLadder *)emWindow);
        if ( getRoomEtcLadder(8u, (cObjLadder **)&emWindow, 1) )
          cObjLadder::setOn((cObjLadder *)emWindow);
        if ( getRoomEtcLadder(9u, (cObjLadder **)&emWindow, 1) )
          cObjLadder::setOn((cObjLadder *)emWindow);
      }
    }
    if ( (int)ppEm >= v49 || (double)v50 <= deltaTime || DebugTrg(0) )
      break;
    SceSleep(1u);
    game = pG;
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[0]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[1]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[2]);
  r11cWork3 = g_R11c_work;
  objLadder = g_R11c_work->objLadder_D0[0];
  if ( objLadder )
    objLadder->be_flag_4 &= ~2u;
  objLadder2 = r11cWork3->objLadder_D0[1];
  if ( objLadder2 )
    objLadder2->be_flag_4 &= ~2u;
  objLadder3 = r11cWork3->objLadder_D0[2];
  if ( objLadder3 )
    objLadder3->be_flag_4 &= ~2u;
  objLadder4 = r11cWork3->objLadder_D0[3];
  if ( objLadder4 )
    objLadder4->be_flag_4 &= ~2u;
  SndRoomStrStop(5);
  SndRoomBgmStop(0, 0);
  SndRoomBgmStop(1u, 0);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  SceEventStart(0);
  r11cWork4 = g_R11c_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  flag2 = !cDataUnit::waitLoadOk(r11cWork4->dataUnit_r11cs10_34);
  for ( j = 0; j < v10; ++j )
  {
    if ( (pEm[j]->be_flag_4 & 0x201) == 1 )
      cEmMgr::destroy(&EmMgr, pEm[j]);
  }
  cEmMgr::destroy(&EmMgr, g_R11c_work->em_id4_38);
  pSUB = 0;
  SceSleep(2u);
  InitModule(g_R11c_work->unkModule_4);
  moduleDat3 = SearchEmModule(0x13u);
  if ( !flag2 )
  {
    if ( g_R11c_work->dataUnit_r11cs10_34->m_size_24 <= moduleDat3->DataSize_8C )
    {
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
      __GXLoadImagePack(((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x18) + 0x11C100, 0);
      MemorySwap(
        moduleDat3->pData_84,
        g_R11c_work->dataUnit_r11cs10_34->m_addr_10,
        g_R11c_work->dataUnit_r11cs10_34->m_size_24);
      if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)moduleDat3->pData_84, (Event **)&em11) )
        LODWORD(em11->l_mat_3C[0][2]) |= 0x400u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(
        moduleDat3->pData_84,
        g_R11c_work->dataUnit_r11cs10_34->m_addr_10,
        g_R11c_work->dataUnit_r11cs10_34->m_size_24);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "r11c_Event10 exec error");
    }
  }
  GXCommandQueue_EnqueueCmd(0xD11C100);
  GXCommandQueue_EnqueueCmd(0xE11C100);
  cDataUnit::setCommand(g_R11c_work->dataUnit_r11cs10_34, CMND_DEL_DATA, 0, 0);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  r11c_initGate();
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  SubCharCtrl(SCC_CHASE, 0);
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber < 0 || (pG->Em_flg_502C[curEmListNumber][6] & 0x800000) == 0 )
  {
    pG->Em_list_5410[0xC8].be_flag_0 &= ~2u;
    EmSetFromList2(0xC8u, 0);
  }
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  if ( getRoomEtcDoor(0xAu, (cEmDoor **)&em11, 1) )
    cEmDoor::setNormal((cEmDoor *)em11);
  if ( getRoomEtcWindow(3u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(4u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(5u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(0x12u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(0x13u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(0x14u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  if ( getRoomEtcWindow(0x15u, &emWindow, 1) )
    cEmWindow::SetEnableFence(emWindow, 1, TargetPl);
  r11cWork5 = g_R11c_work;
  objLadder5 = g_R11c_work->objLadder_D0[0];
  if ( objLadder5 )
    objLadder5->be_flag_4 |= 2u;
  objLadder6 = r11cWork5->objLadder_D0[1];
  if ( objLadder6 )
    objLadder6->be_flag_4 |= 2u;
  objLadder7 = r11cWork5->objLadder_D0[2];
  if ( objLadder7 )
    objLadder7->be_flag_4 |= 2u;
  objLadder8 = r11cWork5->objLadder_D0[3];
  if ( objLadder8 )
    objLadder8->be_flag_4 |= 2u;
  objLadder9 = r11cWork5->objLadder_D0[0];
  if ( objLadder9 )
  {
    flag3 = cObjLadder::getStatus(objLadder9) == 4;
    r11cWork5 = g_R11c_work;
    if ( flag3 )
    {
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[0]);
      r11cWork5 = g_R11c_work;
    }
  }
  objLadder10 = r11cWork5->objLadder_D0[1];
  if ( objLadder10 )
  {
    if ( cObjLadder::getStatus(objLadder10) == 4 )
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[1]);
    r11cWork5 = g_R11c_work;
  }
  objLadder11 = r11cWork5->objLadder_D0[2];
  if ( objLadder11 )
  {
    if ( cObjLadder::getStatus(objLadder11) == 4 )
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[2]);
    r11cWork5 = g_R11c_work;
  }
  objLadder12 = r11cWork5->objLadder_D0[3];
  if ( objLadder12 && cObjLadder::getStatus(objLadder12) == 4 )
    cObjLadder::setDowned(g_R11c_work->objLadder_D0[3]);
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R11C_BESIEGED_END_EVENT;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_23;
  stockDataAdd(merchantData, stock_r11c_after_event, 0);
  MerchantCharacter::setChar(
    &merchantChar,
    &merchant_info_A_0,
    merchantData,
    g_item_price_tbl,
    g_item_price_tbl,
    level_price);
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(9u, 0);
  ObjPtr = SmdGetObjPtr(0x3F);
  ObjPtr->be_flag_4 &= ~2u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  SceSetChapterEnd(CHAPTER_2_2, 0xFFFFFFFF);
}

//======================================================================
// R11cInit
// FO: 0x004B5020 | RVA: 0x004B5C20 | VA: 0x008B5C20 | address: VERIFIED
// 1.1.0 FO: 0x004B6290 | RVA: 0x004B6E90 | VA: 0x008B6E90 | code: same
// address taken by: prologSt1
//======================================================================
void R11cInit()
{
  GLOBAL_WK *game;
  cObjLadder *objLadder;
  cObjLadder *objLadder2;
  cObjLadder *objLadder3;
  cObjLadder *objLadder4;
  cObjLadder *objLadder5;
  cObjLadder *objLadder6;
  cObjLadder *objLadder7;
  cObjLadder *objLadder8;
  char curEmListNumber;
  cEm *em;
  R11C_WORK_mb *r11cWork;
  uint8_t espPullCoreKindRet;
  char curEmListNumber2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  R11C_WORK_mb *r11cWork2;
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t addr;
  cEm *ppEm;
  Vec newAng;
  Vec newPos;

  g_R11c_work = (R11C_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r11c_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  game = pG;
  if ( pG->plCostume_4FC9 != 4 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0, 0x23u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    game = pG;
  }
  game->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  getRoomEtcLadder(6u, g_R11c_work->objLadder_D0, 1);
  getRoomEtcLadder(7u, &g_R11c_work->objLadder_D0[1], 1);
  getRoomEtcLadder(8u, &g_R11c_work->objLadder_D0[2], 1);
  getRoomEtcLadder(9u, &g_R11c_work->objLadder_D0[3], 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      objLadder6 = g_R11c_work->objLadder_D0[0];
      if ( objLadder6 )
        cObjLadder::setDowned(objLadder6);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      objLadder7 = g_R11c_work->objLadder_D0[1];
      if ( objLadder7 )
        cObjLadder::setDowned(objLadder7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    {
      objLadder8 = g_R11c_work->objLadder_D0[2];
      if ( objLadder8 )
        cObjLadder::setDowned(objLadder8);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      objLadder5 = g_R11c_work->objLadder_D0[3];
      if ( objLadder5 )
        goto LABEL_23;
    }
  }
  else
  {
    objLadder = g_R11c_work->objLadder_D0[0];
    if ( objLadder )
    {
      cObjLadder::setOff(objLadder);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[0]);
    }
    objLadder2 = g_R11c_work->objLadder_D0[1];
    if ( objLadder2 )
    {
      cObjLadder::setOff(objLadder2);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[1]);
    }
    objLadder3 = g_R11c_work->objLadder_D0[2];
    if ( objLadder3 )
    {
      cObjLadder::setOff(objLadder3);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[2]);
    }
    objLadder4 = g_R11c_work->objLadder_D0[3];
    if ( objLadder4 )
    {
      cObjLadder::setOff(objLadder4);
      objLadder5 = g_R11c_work->objLadder_D0[3];
LABEL_23:
      cObjLadder::setDowned(objLadder5);
    }
  }
  if ( getRoomEtcRack(0, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 0.0, 0.0, 10000.0);
  if ( getRoomEtcRack(1u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 10000.0, 0.0, 10000.0);
  if ( getRoomEtcRack(2u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 10000.0, 0.0, 10000.0);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R11C_BESIEGED_EVENT) != 0 )
  {
    curEmListNumber2 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber2 < 0 || (pG->Em_flg_502C[curEmListNumber2][6] & 0x800000) == 0 )
      EmSetFromList2(0xC8u, 0);
    SceAtSetEnable(8u, 0);
    SceAtSetEnable(9u, 0);
    ObjPtr = SmdGetObjPtr(0x3F);
    ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r11c_EventBesiegedStart, 0, 1u);
    r11c_eventInit();
    curEmListNumber = pG->curEmListNumber_4FB3;
    if ( curEmListNumber < 0 || (pG->Em_flg_502C[curEmListNumber][6] & 0x800000) == 0 )
    {
      em = EmSetFromList2(0xC8u, 0);
      g_R11c_work->em_0xC8_3C = em;
      if ( em )
      {
        newPos.x = 62402.0;
        newPos.y = -0.33000001;
        newPos.z = -58554.0;
        cModel::setPos(em, &newPos);
        newAng.x = 0.0;
        newAng.y = -2.86535;
        newAng.z = 0.0;
        cModel::setAng(em, &newAng);
      }
    }
    r11cWork = g_R11c_work;
    espPullCoreKindRet = EspPullCoreKind();
    r11cWork->espCoreKind_F4[0] = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  }
  scrObj = SmdGetObjPtr(0x33);
  scrObj2 = SmdGetObjPtr(0x34);
  if ( scrObj && scrObj2 )
  {
    scrObj->be_flag_4 |= 0x20u;
    scrObj2->be_flag_4 |= 0x20u;
    r11cWork2 = g_R11c_work;
    g_R11c_work->unk_objYPos_E0 = scrObj->pos_94.y;
    r11cWork2->field_E4 = scrObj2->pos_94.y;
    g_R11c_work->espCoreKind_F4[1] = EspPullCoreKind();
    g_R11c_work->espCoreKind_F4[2] = EspPullCoreKind();
  }
  r11c_initGate();
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs00_func", Evt_R11CS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs10_func", Evt_R11CS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r11cs20_func", Evt_R11CS20_Func);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R11C_OPERATOR) == 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r11c_operator, 0, 1u);
  if ( EtcGetDasAddr(0x14u, &addr) )
  {
    EtcAddr = GetEtcAddr(addr, "et1400.bin");
    etcAddr = GetEtcAddr(addr, "et1400.tpl");
    RoomEfmRegist_0(EtcAddr, etcAddr, 0x6Fu);
  }
  FlrAtSetDefVal(0, 0, 3u);
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R11C_BESIEGED_EVENT) == 0 && !cRoomData::checkPassed(&RoomData, pG->curRoomId_4FAC, 0) )
  {
    levelDataAdd(merchantData, level_null, 0);
    stockDataAdd(merchantData, stock_r11c, 0);
  }
  MerchantCharacter::setChar(
    &merchantChar,
    &merchant_info_A_0,
    merchantData,
    g_item_price_tbl,
    g_item_price_tbl,
    level_price);
  TexRenderInit(&g_R11c_work->texRenderMgr_4C, 0, (RTX_REPTYPE)2);
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
}

//======================================================================
// dynInit_flt_87D054_plusPi_7008D0
// FO: 0x006FFCD0 | RVA: 0x007008D0 | VA: 0x00B008D0 | address: VERIFIED
// 1.1.0 FO: 0x00701020 | RVA: 0x00701C20 | VA: 0x00B01C20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D054_plusPi_7008D0()
{
  flt_87D054 = flt_827774 + 3.141592741012573;
}

