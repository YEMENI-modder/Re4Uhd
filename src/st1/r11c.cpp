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
void __cdecl R11cMain()
{
  cEm *v0; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( getRoomEtcLadder(6u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    }
    if ( getRoomEtcLadder(7u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x800000u;
    }
    if ( getRoomEtcLadder(8u, (cObjLadder **)&ppEm, 1) && !cObjLadder::getStatus((cObjLadder *)ppEm) )
    {
      v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v3->save_flg_4[0] |= 0x400000u;
    }
    if ( getRoomEtcLadder(9u, (cObjLadder **)&ppEm, 1) )
    {
      if ( !cObjLadder::getStatus((cObjLadder *)ppEm) )
      {
        v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v4->save_flg_4[0] |= 0x200000u;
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
void __cdecl r11c_eventInit()
{
  char *v0; // eax
  cDataUnit *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  cDataUnit *dataUnit_r11cs00_30; // edx

  v0 = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
  v1 = cDataCtrl::setData(&DC, v0);
  g_R11c_work->dataUnit_r11cs00_30 = v1;
  cDataUnit::setCommand(v1, CMND_ARAM_LOAD, 0, 0);
  v2 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
  v3 = cDataCtrl::setData(&DC, v2);
  dataUnit_r11cs00_30 = g_R11c_work->dataUnit_r11cs00_30;
  g_R11c_work->dataUnit_r11cs10_34 = v3;
  EmReadSearch(0x13u, 0, dataUnit_r11cs00_30->m_size_24);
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
void __cdecl __noreturn r11c_ThunderMove()
{
  int v0; // [esp+0h] [ebp-8h]
  int v1; // [esp+0h] [ebp-8h]
  float v2; // [esp+4h] [ebp-4h]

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
void __cdecl r11c_openGate(int idx)
{
  cObjScr *ObjPtr; // esi
  R11C_WORK_mb *v2; // eax
  double y; // st7
  float *p_deltaTime_70; // edi
  double v5; // st7
  R11C_WORK_mb *v6; // edx
  float v7; // [esp+8h] [ebp-1Ch]
  float v8; // [esp+Ch] [ebp-18h]
  float v9[4]; // [esp+10h] [ebp-14h]

  ObjPtr = SmdGetObjPtr(idx);
  v2 = g_R11c_work;
  y = ObjPtr->pos_94.y;
  ObjPtr->be_flag_4 |= 0x20u;
  v7 = y + 3600.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, v2->espCoreKind_F4[2], 0, 0);
  v9[0] = 10.0;
  g_R11c_work->SndHandleId_openGate_104 = SndCall(6u, 0x57u, 0, 0, 0, 0);
  v9[1] = -10.0;
  p_deltaTime_70 = &pG->deltaTime_70;
  v9[2] = 20.0;
  v9[3] = -20.0;
  v8 = 0.0;
  v5 = (float)0.0;
  do
  {
    ObjPtr->pos_94.y = (v9[(int)v5 % 4] + 45.0) * *p_deltaTime_70 + ObjPtr->pos_94.y;
    SceSleep(1u);
    p_deltaTime_70 = &pG->deltaTime_70;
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
  v6 = g_R11c_work;
  ObjPtr->pos_94.y = v7;
  EffectEspDelete(ESP_CORE_FLAG_NONE, v6->espCoreKind_F4[2], 0, 0);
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
void __cdecl r11c_closeGate(void *a1)
{
  cObjScr *ObjPtr; // esi
  double y; // st7
  double v3; // st7
  R11C_WORK_mb *v4; // edx
  float v5; // [esp+Ch] [ebp-8h]
  float v6; // [esp+10h] [ebp-4h]
  float v7; // [esp+10h] [ebp-4h]

  ObjPtr = SmdGetObjPtr((int)a1);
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
  v4 = g_R11c_work;
  ObjPtr->pos_94.y = v5;
  v4->task_closeGate_E8 = 0;
}

//======================================================================
// r11c_moveGear
// FO: 0x004B1D20 | RVA: 0x004B2920 | VA: 0x008B2920 | address: VERIFIED
// 1.1.0 FO: 0x004B2F90 | RVA: 0x004B3B90 | VA: 0x008B3B90 | code: same
// address taken by: r11c_moveLever
//======================================================================
void __cdecl r11c_moveGear(int a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  cObjScr *v3; // ebx
  float *p_deltaTime_70; // ecx
  float *v5; // ecx
  float *v6; // ecx
  double v7; // st7
  GLOBAL_WK *i; // ecx
  double v9; // st6
  R11C_WORK_mb *v10; // edx
  float v11; // [esp+Ch] [ebp-8h]
  float v12; // [esp+Ch] [ebp-8h]
  float v13; // [esp+Ch] [ebp-8h]
  float v14; // [esp+Ch] [ebp-8h]
  float v15; // [esp+Ch] [ebp-8h]
  float v16; // [esp+Ch] [ebp-8h]
  float v17; // [esp+10h] [ebp-4h]
  float v18; // [esp+1Ch] [ebp+8h]

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x10);
  v2 = SmdGetObjPtr(0x11);
  v17 = 0.0;
  v3 = SmdGetObjPtr(0x32);
  ObjPtr->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  v3->be_flag_4 |= 0x20u;
  v11 = 0.0;
  g_R11c_work->SndHandleId_moveGear_100 = SndCall(6u, 0x56u, 0, 0, 0, 0);
  p_deltaTime_70 = &pG->deltaTime_70;
  v18 = (float)a1;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = flt_827778 * 0.2000000029802322 * v18 * *p_deltaTime_70
                                    + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime_70 = &pG->deltaTime_70;
    v11 = v11 + pG->deltaTime_70;
  }
  while ( v11 < 1.0 );
  v5 = &pG->deltaTime_70;
  v12 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = flt_827778 * 0.4000000059604645 * v18 * *v5 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    v5 = &pG->deltaTime_70;
    v12 = v12 + pG->deltaTime_70;
  }
  while ( v12 < 1.0 );
  v6 = &pG->deltaTime_70;
  v13 = 0.0;
  do
  {
    v7 = flt_827778 * 0.6000000238418579 * v18;
    ObjPtr->childParts_F4->ang_A0.z = *v6 * v7 + ObjPtr->childParts_F4->ang_A0.z;
    v2->childParts_F4->ang_A0.y = v7 * pG->deltaTime_70 + v2->childParts_F4->ang_A0.y;
    SceSleep(1u);
    v6 = &pG->deltaTime_70;
    v13 = v13 + pG->deltaTime_70;
  }
  while ( v13 < 1.0 );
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
    v2->childParts_F4->ang_A0.y = pG->deltaTime_70 * v15 + v2->childParts_F4->ang_A0.y;
    v16 = v15 * 63.0 / 72.0;
    v3->childParts_F4->ang_A0.z = v16 * pG->deltaTime_70 + v3->childParts_F4->ang_A0.z;
    SceSleep(1u);
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
  SceSleep(0xAu);
  v10 = g_R11c_work;
  pG->Flags_ROOM_0_174[2] &= ~0x80000000;
  v10->task_moveGear_EC = 0;
}
// 827778: using guessed type float flt_827778;

//======================================================================
// r11c_moveChain
// FO: 0x004B2100 | RVA: 0x004B2D00 | VA: 0x008B2D00 | address: VERIFIED
// 1.1.0 FO: 0x004B3370 | RVA: 0x004B3F70 | VA: 0x008B3F70 | code: same
// address taken by: r11c_moveLever
//======================================================================
void __cdecl r11c_moveChain(void *a1)
{
  cObjScr *ObjPtr; // esi
  GLOBAL_WK *v2; // ecx
  float v3; // [esp+Ch] [ebp+8h]

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(3 - (a1 != (void *)1));
  v3 = 0.0;
  ObjPtr->be_flag_4 |= 0x20u;
  v2 = pG;
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
  {
    g_R11c_work->task_moveChain_F0 = 0;
  }
  else
  {
    do
    {
      v3 = v2->deltaTime_70 + v3;
      if ( v3 > 15.0 )
        v3 = 15.0;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - v2->deltaTime_70 * v3;
      SceSleep(1u);
      v2 = pG;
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
void __cdecl r11c_moveLever2(void *a1)
{
  cObjScr *ObjPtr; // esi
  float *p_deltaTime_70; // ecx
  float *v3; // ecx
  float v4; // [esp+4h] [ebp-Ch]
  float v5; // [esp+8h] [ebp-8h]
  float v6; // [esp+8h] [ebp-8h]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+18h] [ebp+8h]
  float v9; // [esp+18h] [ebp+8h]
  float v10; // [esp+18h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(0x35);
  v7 = (float)(int)a1;
  p_deltaTime_70 = &pG->deltaTime_70;
  v8 = flt_827778 * 55.0;
  v4 = v8 / 10.0 * v7;
  v5 = ObjPtr->childParts_F4->ang_A0.z - 10.0 * v4;
  v9 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v4 * *p_deltaTime_70;
    SceSleep(1u);
    p_deltaTime_70 = &pG->deltaTime_70;
    v9 = v9 + pG->deltaTime_70;
  }
  while ( v9 < 10.0 );
  ObjPtr->childParts_F4->ang_A0.z = v5;
  v3 = &pG->deltaTime_70;
  v6 = flt_827778 * 3.0 * v7 + ObjPtr->childParts_F4->ang_A0.z;
  v10 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = v7 * flt_827778 * *v3 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    v3 = &pG->deltaTime_70;
    v10 = v10 + pG->deltaTime_70;
  }
  while ( v10 < 3.0 );
  ObjPtr->childParts_F4->ang_A0.z = v6;
  ObjPtr->childParts_F4->ang_A0.z = 0.0;
}
// 827778: using guessed type float flt_827778;

//======================================================================
// r11c_moveLever
// FO: 0x004B2390 | RVA: 0x004B2F90 | VA: 0x008B2F90 | address: VERIFIED
// 1.1.0 FO: 0x004B3600 | RVA: 0x004B4200 | VA: 0x008B4200 | code: same
// called by: r11c_selectRoute
//======================================================================
SCE_TASK *__cdecl r11c_moveLever(void *param, char a2)
{
  cObjScr *ObjPtr; // esi
  cParts *childParts_F4; // eax
  float *p_deltaTime_70; // ecx
  float *v6; // ecx
  float *v7; // ecx
  SCE_TASK *result; // eax
  float v9; // [esp+8h] [ebp-Ch]
  float v10; // [esp+8h] [ebp-Ch]
  float v11; // [esp+Ch] [ebp-8h]
  float v12; // [esp+Ch] [ebp-8h]
  float v13; // [esp+Ch] [ebp-8h]
  float v14; // [esp+10h] [ebp-4h]
  float v15; // [esp+10h] [ebp-4h]
  float v16; // [esp+10h] [ebp-4h]
  float parama; // [esp+1Ch] [ebp+8h]

  ObjPtr = SmdGetObjPtr(0x35);
  childParts_F4 = ObjPtr->childParts_F4;
  ObjPtr->be_flag_4 |= 0x20u;
  childParts_F4->ang_A0.z = 0.0;
  parama = (float)(int)param;
  v9 = flt_827778 * 55.0;
  v10 = v9 / 10.0 * parama;
  SndCall(6u, 0xAu, 0, 0, 0, 0);
  p_deltaTime_70 = &pG->deltaTime_70;
  v14 = parama * flt_827778 + ObjPtr->childParts_F4->ang_A0.z;
  v11 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = parama * flt_827778 * *p_deltaTime_70 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    p_deltaTime_70 = &pG->deltaTime_70;
    v11 = pG->deltaTime_70 + v11;
  }
  while ( v11 < 3.0 );
  ObjPtr->childParts_F4->ang_A0.z = v14;
  v6 = &pG->deltaTime_70;
  v15 = ObjPtr->childParts_F4->ang_A0.z + v10 * 10.0;
  v12 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = *v6 * v10 + ObjPtr->childParts_F4->ang_A0.z;
    SceSleep(1u);
    v6 = &pG->deltaTime_70;
    v12 = pG->deltaTime_70 + v12;
  }
  while ( v12 < 10.0 );
  ObjPtr->childParts_F4->ang_A0.z = v15;
  v7 = &pG->deltaTime_70;
  v16 = ObjPtr->childParts_F4->ang_A0.z - flt_827778 * 3.0 * parama;
  v13 = 0.0;
  do
  {
    ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - parama * flt_827778 * *v7;
    SceSleep(1u);
    v7 = &pG->deltaTime_70;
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
// 827778: using guessed type float flt_827778;

//======================================================================
// r11c_selectRoute_end
// FO: 0x004B2660 | RVA: 0x004B3260 | VA: 0x008B3260 | address: VERIFIED
// 1.1.0 FO: 0x004B38D0 | RVA: 0x004B44D0 | VA: 0x008B44D0 | code: same
// called by: r11c_selectRoute
//======================================================================
void __cdecl r11c_selectRoute_end(void *a1)
{
  cObjScr *ObjPtr; // edi
  cObjScr *v2; // ebx
  cObjScr *v3; // eax
  uint32_t SndHandleId_openGate_104; // eax
  uint32_t SndHandleId_moveGear_100; // eax
  R11C_WORK_mb *v6; // eax
  uint32_t v7; // ecx
  uint32_t v8; // ecx
  ROOM_SAVE_DATA *v9; // eax
  ROOM_SAVE_DATA *v10; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v12; // eax

  ObjPtr = SmdGetObjPtr(0x33);
  v2 = SmdGetObjPtr(0x34);
  v3 = SmdGetObjPtr(0x35);
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
  {
    if ( v3 )
      v3->childParts_F4->ang_A0.z = 0.0;
    if ( g_R11c_work->task_closeGate_E8 )
      SceKill(g_R11c_work->task_closeGate_E8);
    if ( g_R11c_work->task_moveGear_EC )
      SceKill(g_R11c_work->task_moveGear_EC);
    if ( g_R11c_work->task_moveChain_F0 )
      SceKill(g_R11c_work->task_moveChain_F0);
    SndHandleId_openGate_104 = g_R11c_work->SndHandleId_openGate_104;
    if ( SndHandleId_openGate_104 )
      SndStop(SndHandleId_openGate_104, 0);
    SndHandleId_moveGear_100 = g_R11c_work->SndHandleId_moveGear_100;
    if ( SndHandleId_moveGear_100 )
      SndStop(SndHandleId_moveGear_100, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[1], 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11c_work->espCoreKind_F4[2], 0);
    pG->Flags_ROOM_0_174[2] &= ~0x80000000;
  }
  v6 = g_R11c_work;
  v7 = g_R11c_work->SndHandleId_openGate_104;
  if ( v7 )
  {
    SndStop(v7, 0);
    v6 = g_R11c_work;
  }
  v8 = v6->SndHandleId_moveGear_100;
  if ( v8 )
  {
    SndStop(v8, 0);
    v6 = g_R11c_work;
  }
  v6->SndHandleId_moveGear_100 = 0;
  v6->SndHandleId_openGate_104 = 0;
  if ( (int)a1 >= 0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( ObjPtr )
        ObjPtr->pos_94.y = v6->unk_objYPos_E0;
      if ( v2 )
        v2->pos_94.y = v6->field_E4 + 3600.0;
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    v12 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v12->save_flg_4[0] |= 0x20000000u;
    SceAtSetEnable(6u, 1);
    SceAtSetEnable(5u, 0);
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( ObjPtr )
        ObjPtr->pos_94.y = v6->unk_objYPos_E0 + 3600.0;
      if ( v2 )
        v2->pos_94.y = v6->field_E4;
    }
    v9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v9->save_flg_4[0] |= 0x40000000u;
    v10 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v10->save_flg_4[0] &= ~0x20000000u;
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
  R11C_WORK_mb *v0; // eax
  int v1; // eax

  v0 = g_R11c_work;
  g_R11c_work->task_closeGate_E8 = 0;
  v0->task_moveGear_EC = 0;
  v0->task_moveChain_F0 = 0;
  v0->SndHandleId_openGate_104 = 0;
  v0->SndHandleId_moveGear_100 = 0;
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
//======================================================================
void __stdcall r11c_operator()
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
void __cdecl r11c_setFire()
{
  cObj *v0; // eax
  cModel *v1; // esi
  cObj *v2; // eax
  cModel *v3; // esi
  cObj *v4; // eax
  cModel *v5; // esi
  Vec pos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec ang; // [esp+18h] [ebp-10h] BYREF

  pos.x = 112339.0;
  pos.y = -522.0;
  pos.z = -61101.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang,
         0x10u,
         1);
  v1 = v0;
  g_R11c_work->objSmdPtr_40[0] = v0;
  if ( !v0 )
    goto LABEL_2;
  MotionSetCore(
    v0,
    &v0->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  EstSet_0(v1, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  ang.x = 97770.0;
  ang.y = -598.0;
  ang.z = -49354.0;
  pos.x = 0.0;
  pos.y = -1.3962635;
  pos.z = 0.0;
  v2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &ang,
         &pos,
         0x10u,
         1);
  v3 = v2;
  g_R11c_work->objSmdPtr_40[1] = v2;
  if ( !v2 )
    goto LABEL_2;
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  EstSet_0(v3, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  ang.x = 122765.0;
  ang.y = -516.0;
  ang.z = -51246.0;
  pos.x = 0.0;
  pos.y = -1.3962635;
  pos.z = 0.0;
  v4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &ang,
         &pos,
         0x10u,
         1);
  v5 = v4;
  g_R11c_work->objSmdPtr_40[2] = v4;
  if ( v4 )
  {
    MotionSetCore(
      v4,
      &v4->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    EstSet_0(v5, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NONE, 2u, 0, 0);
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
void __cdecl r11c_deleteFire()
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
void __cdecl Evt_R11CS00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  int NowCut_A0; // eax
  int v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // esi
  float NowFrame_98; // [esp+4h] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        SmdSetTrans(0x3F, 1);
        WorkPtr = SmdGetWorkPtr(0x3F);
        ObjPtr = SmdGetObjPtr(0x3F);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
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
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        v7 = NowCut_A0 - 0x13;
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          v8 = SmdGetObjPtr(0x3F);
          v9 = v8;
          if ( v8 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v8, 5u, 0, 2u, 0);
            v9->be_flag_4 |= 0x12u;
            cModel::setPos(v9, &newPos);
            cModel::setAng(v9, &newAng);
            v9->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v9);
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
void __cdecl Evt_R11CS10_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cObjScr *ObjPtr; // eax

  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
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
void __cdecl Evt_R11CS20_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cEm *ppEm; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    if ( getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1) )
      ppEm->setNoSuspend(ppEm, 1);
LABEL_29:
    setRoomEtcDisp(0xAu, 1, 1);
    return;
  }
  v3 = FuncType_F0 - 1;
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
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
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
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0) )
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
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
//======================================================================
void __stdcall r11c_initGate()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  cObjScr *v2; // edi

  ObjPtr = SmdGetObjPtr(0x33);
  v1 = SmdGetObjPtr(0x34);
  v2 = v1;
  if ( ObjPtr && v1 )
  {
    if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R11C_BESIEGED_EVENT) != 0 )
    {
      SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r11c_selectRoute, 0, 2u);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
        {
          v2->pos_94.y = v2->pos_94.y + 3600.0;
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
        v2->pos_94.y = 0.0;
      }
    }
    else
    {
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 3600.0;
      v1->pos_94.y = v1->pos_94.y + 3600.0;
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
  R11C_WORK_mb *v0; // ecx
  bool v1; // bl
  cEm *em_0xC8_3C; // eax
  MODULE_DAT *v3; // esi
  cPlayer *v4; // esi
  cPlayer *v5; // esi
  char *v6; // eax
  R11C_WORK_mb *v7; // esi
  cModel *em_id4_38; // esi
  cPlayer *v9; // esi
  int v10; // edi
  cEm *v11; // eax
  cEm *v12; // eax
  cEm *v13; // eax
  cEm *v14; // eax
  cEm *v15; // eax
  cEm *v16; // eax
  cEm *v17; // eax
  cEm *v18; // eax
  cEm *v19; // eax
  GLOBAL_WK *v20; // ecx
  int i; // ebx
  MODULE_DAT *v22; // eax
  cEm *v23; // esi
  uint16_t curRoomId_4FAC; // ax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R11C_WORK_mb *v26; // ecx
  cObjLadder *v27; // eax
  cObjLadder *v28; // eax
  cObjLadder *v29; // eax
  cObjLadder *v30; // ecx
  R11C_WORK_mb *v31; // edx
  bool v32; // bl
  int j; // esi
  MODULE_DAT *v34; // esi
  char *v35; // eax
  char curEmListNumber_4FB3; // al
  R11C_WORK_mb *v37; // eax
  cObjLadder *v38; // ecx
  cObjLadder *v39; // ecx
  cObjLadder *v40; // ecx
  cObjLadder *v41; // ecx
  cObjLadder *v42; // ecx
  bool v43; // zf
  cObjLadder *v44; // ecx
  cObjLadder *v45; // ecx
  cObjLadder *v46; // eax
  cObjScr *ObjPtr; // eax
  cEm *pEm[20]; // [esp+18h] [ebp-84h]
  int v49; // [esp+68h] [ebp-34h]
  int v50; // [esp+6Ch] [ebp-30h]
  float v51; // [esp+70h] [ebp-2Ch]
  cEm *ppEm; // [esp+74h] [ebp-28h] BYREF
  cEm *v53; // [esp+78h] [ebp-24h] BYREF
  cEmWindow *v54; // [esp+7Ch] [ebp-20h] BYREF
  Vec newPos; // [esp+80h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+8Ch] [ebp-10h] BYREF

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
  v0 = g_R11c_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  v1 = !cDataUnit::waitLoadOk(v0->dataUnit_r11cs00_30);
  em_0xC8_3C = g_R11c_work->em_0xC8_3C;
  if ( em_0xC8_3C && (em_0xC8_3C->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, g_R11c_work->em_0xC8_3C);
  SceSleep(2u);
  InitModule(g_R11c_work->emModule_0x3_0);
  v3 = SearchEmModule(0x13u);
  if ( v1 )
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data read error");
    newPos.x = 109264.0;
    newPos.y = 4.0;
    newPos.z = -50575.0;
    v4 = pPL;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.11;
    newAng.z = 0.0;
    cModel::setAng(v4, &newAng);
  }
  else if ( g_R11c_work->dataUnit_r11cs00_30->m_size_24 <= v3->DataSize_8C )
  {
    v6 = EventMgr::NameChange(&EvtMgr, "evd/r11cs00.evd");
    __GXLoadImagePack(((unsigned __int8)((v6[4] == 0x73) + 0xD) << 0x18) + 0x11C000, 0);
    MemorySwap(v3->pData_84, g_R11c_work->dataUnit_r11cs00_30->m_addr_10, g_R11c_work->dataUnit_r11cs00_30->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v3->pData_84, 0);
    SceSleep(2u);
    SceSleep(2u);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    MemorySwap(v3->pData_84, g_R11c_work->dataUnit_r11cs00_30->m_addr_10, g_R11c_work->dataUnit_r11cs00_30->m_size_24);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "r11c_Event00 data size over");
    newAng.x = 109264.0;
    newAng.y = 4.0;
    newAng.z = -50575.0;
    v5 = pPL;
    cModel::setPos(pPL, &newAng);
    newPos.x = 0.0;
    newPos.y = 1.11;
    newPos.z = 0.0;
    cModel::setAng(v5, &newPos);
  }
  GXCommandQueue_EnqueueCmd(0xD11C000);
  GXCommandQueue_EnqueueCmd(0xE11C000);
  cDataUnit::setCommand(g_R11c_work->dataUnit_r11cs00_30, CMND_DEL_DATA, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EmReadSearch(4u, 0, 0x120000u);
  v7 = g_R11c_work;
  v7->em_id4_38 = cManager_cEm_::create(&EmMgr, 4u);
  newAng.x = 107427.0;
  newAng.y = 4.0;
  newAng.z = -48370.0;
  em_id4_38 = v7->em_id4_38;
  cModel::setPos(em_id4_38, &newAng);
  newPos.x = 0.0;
  newPos.y = 1.27;
  newPos.z = 0.0;
  cModel::setAng(em_id4_38, &newPos);
  g_R11c_work->em_id4_38->set_395 = 1;
  g_R11c_work->unkModule_4 = SearchEmModule(4u);
  newAng.x = 107436.0;
  newAng.y = 4.0;
  newAng.z = -47160.0;
  v9 = pPL;
  cModel::setPos(pPL, &newAng);
  newAng.x = 0.0;
  newAng.y = -2.4100001;
  newAng.z = 0.0;
  cModel::setAng(v9, &newAng);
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
  if ( getRoomEtcWindow(3u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(4u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(5u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(0x12u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(0x13u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(0x14u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  if ( getRoomEtcWindow(0x15u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 0, TargetPl);
  v10 = 0;
  v11 = EmSetFromList2(0xC9u, 0);
  if ( v11 )
  {
    pEm[0] = v11;
    v10 = 1;
  }
  v12 = EmSetFromList2(0xCAu, 0);
  if ( v12 )
    pEm[v10++] = v12;
  v13 = EmSetFromList2(0xCBu, 0);
  if ( v13 )
    pEm[v10++] = v13;
  v14 = EmSetFromList2(0xCCu, 0);
  if ( v14 )
    pEm[v10++] = v14;
  v15 = EmSetFromList2(0xCDu, 0);
  if ( v15 )
    pEm[v10++] = v15;
  v16 = EmSetFromList2(0xCEu, 0);
  if ( v16 )
    pEm[v10++] = v16;
  v17 = EmSetFromList2(0xCFu, 0);
  if ( v17 )
    pEm[v10++] = v17;
  v18 = EmSetFromList2(0xD0u, 0);
  if ( v18 )
    pEm[v10++] = v18;
  v19 = EmSetFromList2(0xD1u, 0);
  if ( v19 )
    pEm[v10++] = v19;
  v20 = pG;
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
  v51 = 0.0;
  while ( 1 )
  {
    for ( i = 0; i < v10; ++i )
    {
      if ( (v20->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        SceEventStart(0);
        SndRoomStrStop(3);
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
        SceDestroyEm(0x10, 0x20);
        SceSleep(2u);
        v22 = SearchEmModule(0x13u);
        InitModule(v22);
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11cs20.evd", 0, 2u);
        SceEventEnd(0);
        SceExit();
      }
      v23 = pEm[i];
      if ( ((int (__thiscall *)(cEm *))v23->__vftable[2].cUnit_dtor)(v23) == 1 )
      {
        curRoomId_4FAC = pG->curRoomId_4FAC;
        ppEm = (cEm *)((char *)ppEm + 1);
        if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
          v23->__vftable[2].endEvent(v23, 0xE);
        ((void (__thiscall *)(cEm *))v23->__vftable[2].beginEvent)(v23);
      }
      v20 = pG;
    }
    v51 = v51 + v20->deltaTime_70;
    *(float *)&v53 = v20->deltaTime_70 + 3600.0;
    if ( *(float *)&v53 > (double)v51 )
    {
      *(float *)&v53 = 3600.0 - v20->deltaTime_70;
      if ( *(float *)&v53 < (double)v51 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v20->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x2000000u;
        g_R11c_work->em_id4_38->set_395 = 2;
        if ( getRoomEtcLadder(6u, (cObjLadder **)&v54, 1) )
          cObjLadder::setOn((cObjLadder *)v54);
        if ( getRoomEtcLadder(7u, (cObjLadder **)&v54, 1) )
          cObjLadder::setOn((cObjLadder *)v54);
        if ( getRoomEtcLadder(8u, (cObjLadder **)&v54, 1) )
          cObjLadder::setOn((cObjLadder *)v54);
        if ( getRoomEtcLadder(9u, (cObjLadder **)&v54, 1) )
          cObjLadder::setOn((cObjLadder *)v54);
      }
    }
    if ( (int)ppEm >= v49 || (double)v50 <= v51 || DebugTrg(0) )
      break;
    SceSleep(1u);
    v20 = pG;
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[0]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[1]);
  cObjMgr::destroy(&ObjMgr, g_R11c_work->objSmdPtr_40[2]);
  v26 = g_R11c_work;
  v27 = g_R11c_work->objLadder_D0[0];
  if ( v27 )
    v27->be_flag_4 &= ~2u;
  v28 = v26->objLadder_D0[1];
  if ( v28 )
    v28->be_flag_4 &= ~2u;
  v29 = v26->objLadder_D0[2];
  if ( v29 )
    v29->be_flag_4 &= ~2u;
  v30 = v26->objLadder_D0[3];
  if ( v30 )
    v30->be_flag_4 &= ~2u;
  SndRoomStrStop(5);
  SndRoomBgmStop(0, 0);
  SndRoomBgmStop(1u, 0);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  SceEventStart(0);
  v31 = g_R11c_work;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  v32 = !cDataUnit::waitLoadOk(v31->dataUnit_r11cs10_34);
  for ( j = 0; j < v10; ++j )
  {
    if ( (pEm[j]->be_flag_4 & 0x201) == 1 )
      cEmMgr::destroy(&EmMgr, pEm[j]);
  }
  cEmMgr::destroy(&EmMgr, g_R11c_work->em_id4_38);
  pSUB = 0;
  SceSleep(2u);
  InitModule(g_R11c_work->unkModule_4);
  v34 = SearchEmModule(0x13u);
  if ( !v32 )
  {
    if ( g_R11c_work->dataUnit_r11cs10_34->m_size_24 <= v34->DataSize_8C )
    {
      v35 = EventMgr::NameChange(&EvtMgr, "evd/r11cs10.evd");
      __GXLoadImagePack(((unsigned __int8)((v35[4] == 0x73) + 0xD) << 0x18) + 0x11C100, 0);
      MemorySwap(
        v34->pData_84,
        g_R11c_work->dataUnit_r11cs10_34->m_addr_10,
        g_R11c_work->dataUnit_r11cs10_34->m_size_24);
      if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)v34->pData_84, (Event **)&v53) )
        LODWORD(v53->l_mat_3C[0][2]) |= 0x400u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(
        v34->pData_84,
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
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 < 0 || (pG->Em_flg_502C[curEmListNumber_4FB3][6] & 0x800000) == 0 )
  {
    pG->Em_list_5410[0xC8].be_flag_0 &= ~2u;
    EmSetFromList2(0xC8u, 0);
  }
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  if ( getRoomEtcDoor(0xAu, (cEmDoor **)&v53, 1) )
    cEmDoor::setNormal((cEmDoor *)v53);
  if ( getRoomEtcWindow(3u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(4u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(5u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(0x12u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(0x13u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(0x14u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  if ( getRoomEtcWindow(0x15u, &v54, 1) )
    cEmWindow::SetEnableFence(v54, 1, TargetPl);
  v37 = g_R11c_work;
  v38 = g_R11c_work->objLadder_D0[0];
  if ( v38 )
    v38->be_flag_4 |= 2u;
  v39 = v37->objLadder_D0[1];
  if ( v39 )
    v39->be_flag_4 |= 2u;
  v40 = v37->objLadder_D0[2];
  if ( v40 )
    v40->be_flag_4 |= 2u;
  v41 = v37->objLadder_D0[3];
  if ( v41 )
    v41->be_flag_4 |= 2u;
  v42 = v37->objLadder_D0[0];
  if ( v42 )
  {
    v43 = cObjLadder::getStatus(v42) == 4;
    v37 = g_R11c_work;
    if ( v43 )
    {
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[0]);
      v37 = g_R11c_work;
    }
  }
  v44 = v37->objLadder_D0[1];
  if ( v44 )
  {
    if ( cObjLadder::getStatus(v44) == 4 )
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[1]);
    v37 = g_R11c_work;
  }
  v45 = v37->objLadder_D0[2];
  if ( v45 )
  {
    if ( cObjLadder::getStatus(v45) == 4 )
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[2]);
    v37 = g_R11c_work;
  }
  v46 = v37->objLadder_D0[3];
  if ( v46 && cObjLadder::getStatus(v46) == 4 )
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
void __cdecl R11cInit()
{
  GLOBAL_WK *v0; // eax
  cObjLadder *v1; // ecx
  cObjLadder *v2; // ecx
  cObjLadder *v3; // ecx
  cObjLadder *v4; // ecx
  cObjLadder *v5; // ecx
  cObjLadder *v6; // ecx
  cObjLadder *v7; // ecx
  cObjLadder *v8; // ecx
  char v9; // al
  cEm *v10; // esi
  R11C_WORK_mb *v11; // esi
  uint8_t v12; // al
  char curEmListNumber_4FB3; // al
  cObjScr *ObjPtr; // eax
  cObjScr *v15; // esi
  cObjScr *v16; // eax
  R11C_WORK_mb *v17; // ecx
  uint32_t EtcAddr; // esi
  uint32_t v19; // eax
  uint32_t addr; // [esp+10h] [ebp-24h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-20h] BYREF
  Vec newAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  g_R11c_work = (R11C_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r11c_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  v0 = pG;
  if ( pG->plCostume_4FC9 != 4 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0, 0x23u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    v0 = pG;
  }
  v0->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  getRoomEtcLadder(6u, g_R11c_work->objLadder_D0, 1);
  getRoomEtcLadder(7u, &g_R11c_work->objLadder_D0[1], 1);
  getRoomEtcLadder(8u, &g_R11c_work->objLadder_D0[2], 1);
  getRoomEtcLadder(9u, &g_R11c_work->objLadder_D0[3], 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      v6 = g_R11c_work->objLadder_D0[0];
      if ( v6 )
        cObjLadder::setDowned(v6);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      v7 = g_R11c_work->objLadder_D0[1];
      if ( v7 )
        cObjLadder::setDowned(v7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    {
      v8 = g_R11c_work->objLadder_D0[2];
      if ( v8 )
        cObjLadder::setDowned(v8);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      v5 = g_R11c_work->objLadder_D0[3];
      if ( v5 )
        goto LABEL_23;
    }
  }
  else
  {
    v1 = g_R11c_work->objLadder_D0[0];
    if ( v1 )
    {
      cObjLadder::setOff(v1);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[0]);
    }
    v2 = g_R11c_work->objLadder_D0[1];
    if ( v2 )
    {
      cObjLadder::setOff(v2);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[1]);
    }
    v3 = g_R11c_work->objLadder_D0[2];
    if ( v3 )
    {
      cObjLadder::setOff(v3);
      cObjLadder::setDowned(g_R11c_work->objLadder_D0[2]);
    }
    v4 = g_R11c_work->objLadder_D0[3];
    if ( v4 )
    {
      cObjLadder::setOff(v4);
      v5 = g_R11c_work->objLadder_D0[3];
LABEL_23:
      cObjLadder::setDowned(v5);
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
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 < 0 || (pG->Em_flg_502C[curEmListNumber_4FB3][6] & 0x800000) == 0 )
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
    v9 = pG->curEmListNumber_4FB3;
    if ( v9 < 0 || (pG->Em_flg_502C[v9][6] & 0x800000) == 0 )
    {
      v10 = EmSetFromList2(0xC8u, 0);
      g_R11c_work->em_0xC8_3C = v10;
      if ( v10 )
      {
        newPos.x = 62402.0;
        newPos.y = -0.33000001;
        newPos.z = -58554.0;
        cModel::setPos(v10, &newPos);
        newAng.x = 0.0;
        newAng.y = -2.86535;
        newAng.z = 0.0;
        cModel::setAng(v10, &newAng);
      }
    }
    v11 = g_R11c_work;
    v12 = EspPullCoreKind();
    v11->espCoreKind_F4[0] = v12;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, v12, 0, 0);
  }
  v15 = SmdGetObjPtr(0x33);
  v16 = SmdGetObjPtr(0x34);
  if ( v15 && v16 )
  {
    v15->be_flag_4 |= 0x20u;
    v16->be_flag_4 |= 0x20u;
    v17 = g_R11c_work;
    g_R11c_work->unk_objYPos_E0 = v15->pos_94.y;
    v17->field_E4 = v16->pos_94.y;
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
    v19 = GetEtcAddr(addr, "et1400.tpl");
    RoomEfmRegist_0(EtcAddr, v19, 0x6Fu);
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
// 827774: using guessed type float flt_827774;
// 87D054: using guessed type float flt_87D054;

