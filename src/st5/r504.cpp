// st5/r504.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x003A5480 .. 0x006FE840

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E5BC = 1.5707964; // weak | EXE VA 0x00C1AD54 (1.1.0: 0x00C1E5BC) VERIFIED
R504_WORK_mb *g_R504_work; // EXE VA 0x00C784AC (1.1.0: 0x00C7BD2C) LIKELY
float flt_87BD30; // weak | EXE VA 0x00C784B0 (1.1.0: 0x00C7BD30) VERIFIED

//======================================================================
// R503_setPosAng_3A6080
// FO: 0x003A5480 | RVA: 0x003A6080 | VA: 0x007A6080 | address: VERIFIED
// 1.1.0 FO: 0x003A65A0 | RVA: 0x003A71A0 | VA: 0x007A71A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall R503_setPosAng_3A6080(cModel *this, float a2, float a3, float a4, float a5)
{
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  newPos.x = a2;
  newPos.y = a3;
  newPos.z = a4;
  cModel::setPos(this, &newPos);
  newPos.x = 0.0;
  newPos.y = a5;
  newPos.z = 0.0;
  cModel::setAng(this, &newPos);
}

//======================================================================
// R503_setPosAng_3A60F0
// FO: 0x003A54F0 | RVA: 0x003A60F0 | VA: 0x007A60F0 | address: VERIFIED
// 1.1.0 FO: 0x003A6610 | RVA: 0x003A7210 | VA: 0x007A7210 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall R503_setPosAng_3A60F0(cEmWrap *this, float a2, float a3, float a4)
{
  Vec v4; // [esp+0h] [ebp-10h] BYREF

  v4.x = a2;
  v4.y = a3;
  v4.z = a4;
  cEmWrap::setPos(this, &v4);
}

//======================================================================
// R503_setPosAng_3A6140
// FO: 0x003A5540 | RVA: 0x003A6140 | VA: 0x007A6140 | address: VERIFIED
// 1.1.0 FO: 0x003A6660 | RVA: 0x003A7260 | VA: 0x007A7260 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall R503_setPosAng_3A6140(cEmWrap *this, float a2, float a3, float a4)
{
  Vec v4; // [esp+0h] [ebp-10h] BYREF

  v4.x = a2;
  v4.y = a3;
  v4.z = a4;
  cEmWrap::setAng(this, &v4);
}

//======================================================================
// R503_setPosAng_3A6190
// FO: 0x003A5590 | RVA: 0x003A6190 | VA: 0x007A6190 | address: VERIFIED
// 1.1.0 FO: 0x003A66B0 | RVA: 0x003A72B0 | VA: 0x007A72B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall R503_setPosAng_3A6190(cEmWrap *this, float a2, float a3, float a4, float a5)
{
  Vec v6; // [esp+0h] [ebp-10h] BYREF

  v6.x = a2;
  v6.y = a3;
  v6.z = a4;
  cEmWrap::setPos(this, &v6);
  v6.x = 0.0;
  v6.y = a5;
  v6.z = 0.0;
  cEmWrap::setAng(this, &v6);
}

//======================================================================
// R504Main
// FO: 0x003A5600 | RVA: 0x003A6200 | VA: 0x007A6200 | address: VERIFIED
// 1.1.0 FO: 0x003A6720 | RVA: 0x003A7320 | VA: 0x007A7320 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R504Main()
{
  cObjLadder *v0; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  cObjLadder *v3; // ecx
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *v5; // eax
  cObjLadder *v6; // ecx
  ROOM_SAVE_DATA *v7; // eax
  ROOM_SAVE_DATA *v8; // eax

  v0 = g_R504_work->ObjLadderPtr_A8[0];
  if ( v0 )
  {
    if ( cObjLadder::getStatus(v0) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    }
    else
    {
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] &= ~0x2000000u;
    }
  }
  v3 = g_R504_work->ObjLadderPtr_A8[1];
  if ( v3 )
  {
    if ( cObjLadder::getStatus(v3) )
    {
      v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v4->save_flg_4[0] |= 0x1000000u;
    }
    else
    {
      v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v5->save_flg_4[0] &= ~0x1000000u;
    }
  }
  v6 = g_R504_work->ObjLadderPtr_A8[2];
  if ( v6 )
  {
    if ( cObjLadder::getStatus(v6) )
    {
      v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v7->save_flg_4[0] |= 0x800000u;
    }
    else
    {
      v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v8->save_flg_4[0] &= ~0x800000u;
    }
  }
}

//======================================================================
// r504_setLadderMotion_mb
// FO: 0x003A5750 | RVA: 0x003A6350 | VA: 0x007A6350 | address: VERIFIED
// 1.1.0 FO: 0x003A6870 | RVA: 0x003A7470 | VA: 0x007A7470 | code: same
// called by: R504Init
//======================================================================
cEm *__thiscall r504_setLadderMotion_mb(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1)
    && pG->curPlType_4FC8 == PlayerType_Ada
    && EtcGetDasAddr(6u, &addr) )
  {
    pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
    pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
    pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
    pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
    pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]);
    pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
    pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
    pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
    pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]);
    pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
    pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
    pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
    pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
    pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
    pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
    pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
    pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
    pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
    pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
    cObjLadder::setMotion((cObjLadder *)ppEm, pMot);
  }
  return ppEm;
}

//======================================================================
// R503_SetupWindowsAndATItems
// FO: 0x003A5980 | RVA: 0x003A6580 | VA: 0x007A6580 | address: VERIFIED
// 1.1.0 FO: 0x003A6AA0 | RVA: 0x003A76A0 | VA: 0x007A76A0 | code: same
// called by: R504Init
//======================================================================
void callcnv_33 R503_SetupWindowsAndATItems()
{
  cEmWindow *v0; // ecx
  cEmWindow *windowPtr; // [esp+0h] [ebp-4h] BYREF

  windowPtr = v0;
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x15u, 0);
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x17u, 0);
  SceAtSetEnable(0x1Au, 0);
  SceAtSetEnable(7u, 0);
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(0xFu, 0);
  SceAtSetEnable(0x13u, 0);
  if ( getRoomEtcWindow(0, &windowPtr, 1) )
    cEmWindow::SetBreakModel(windowPtr);
  if ( getRoomEtcWindow(0xAu, &windowPtr, 1) )
    cEmWindow::SetBreakModel(windowPtr);
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    SceAtSetEnable(0x1Cu, 0);
  }
  else
  {
    SceAtSetEnable(0x21u, 0);
    SceAtSetEnable(0x1Du, 0);
  }
}
// 3A76A3: variable 'v0' is possibly undefined

//======================================================================
// R503_SpawnAllEnemies
// FO: 0x003A5A80 | RVA: 0x003A6680 | VA: 0x007A6680 | address: VERIFIED
// 1.1.0 FO: 0x003A6BA0 | RVA: 0x003A77A0 | VA: 0x007A77A0 | code: same
// called by: R504Init
//======================================================================
cEm *R503_SpawnAllEnemies()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x8000000u;
  setEm(0x14u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x15u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x16u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x17u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x1Cu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x1Fu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x34u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x43u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x4Au, 0xFFFFFFFF, 1, 1, 1);
  return setEm(0x4Fu, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// R503_SetupSpecificEnemy
// FO: 0x003A5B70 | RVA: 0x003A6770 | VA: 0x007A6770 | address: VERIFIED
// 1.1.0 FO: 0x003A6C90 | RVA: 0x003A7890 | VA: 0x007A7890 | code: same
// address taken by: R504Init
//======================================================================
void R503_SetupSpecificEnemy()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  cEm *enemyPtr; // esi

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x80000000;
  enemyPtr = setEm(0x18u, 0xFFFFFFFF, 0, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 && enemyPtr )
    enemyPtr->__vftable[1].matUpdate(enemyPtr);
  SceExit();
}

//======================================================================
// uses_GetEmPtrFromList_cRoomData_getRoomSavePtr_3A67F0
// FO: 0x003A5BF0 | RVA: 0x003A67F0 | VA: 0x007A67F0 | address: VERIFIED
// 1.1.0 FO: 0x003A6D10 | RVA: 0x003A7910 | VA: 0x007A7910 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R504Init
//======================================================================
void __cdecl uses_GetEmPtrFromList_cRoomData_getRoomSavePtr_3A67F0()
{
  cEm *EmPtrFromList; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v2; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEm *v5; // eax

  do
  {
    do
    {
      SceSleep(1u);
      EmPtrFromList = GetEmPtrFromList(0x43u);
    }
    while ( !EmPtrFromList );
  }
  while ( !((int (__thiscall *)(cEm *))EmPtrFromList->__vftable[1].endEvent)(EmPtrFromList) );
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v2 = GetEmPtrFromList(0x15u);
  if ( v2 )
    v2->__vftable[1].matUpdate(v2);
  v3 = GetEmPtrFromList(0x16u);
  if ( v3 )
    v3->__vftable[1].matUpdate(v3);
  v4 = GetEmPtrFromList(0x17u);
  if ( v4 )
    v4->__vftable[1].matUpdate(v4);
  v5 = GetEmPtrFromList(0x18u);
  if ( v5 )
    v5->__vftable[1].matUpdate(v5);
  SceExit();
}

//======================================================================
// R504_showMessage_3A68C0
// FO: 0x003A5CC0 | RVA: 0x003A68C0 | VA: 0x007A68C0 | address: VERIFIED
// 1.1.0 FO: 0x003A6DE0 | RVA: 0x003A79E0 | VA: 0x007A79E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R504Init
//======================================================================
void R504_showMessage_3A68C0()
{
  SndCall(6u, 0x26u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// uses_SceUpCut_CameraControl_Comeback_3A6910
// FO: 0x003A5D10 | RVA: 0x003A6910 | VA: 0x007A6910 | address: VERIFIED
// 1.1.0 FO: 0x003A6E30 | RVA: 0x003A7A30 | VA: 0x007A7A30 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R504Init
//======================================================================
void uses_SceUpCut_CameraControl_Comeback_3A6910()
{
  SceUpCut(1, 0xE, 0x28, UP_CUT_ATTR_CUT_FIX);
  CameraControl::Comeback(&CamCtrl, 0);
  SceExit();
}

//======================================================================
// R504_battleMusicLoop_3A6940
// FO: 0x003A5D40 | RVA: 0x003A6940 | VA: 0x007A6940 | address: VERIFIED
// 1.1.0 FO: 0x003A6E60 | RVA: 0x003A7A60 | VA: 0x007A7A60 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R504Init
//======================================================================
void __cdecl R504_battleMusicLoop_3A6940()
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAliveGanado() )
    SceSleep(1u);
  SndRoomStrStop(3);
  SceExit();
}

//======================================================================
// R504_Complex_Event_Handler
// FO: 0x003A5DC0 | RVA: 0x003A69C0 | VA: 0x007A69C0 | address: VERIFIED
// 1.1.0 FO: 0x003A6EE0 | RVA: 0x003A7AE0 | VA: 0x007A7AE0 | code: same
// address taken by: R504Init
//======================================================================
void R504_Complex_Event_Handler()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R504_WORK_mb *v1; // ecx
  cPlayer *v2; // esi
  R504_WORK_mb *v3; // esi
  Vec v4; // [esp+4h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R504_work;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cEmWrap::destroy(v1->EmWrap_C);
  cEmWrap::destroy(&g_R504_work->EmWrap_C[1]);
  EmSetSub(2, 0x1Au, 0, g_R504_work->EmWrap_C);
  EmSetSub(3, 0x1Bu, 0, g_R504_work->EmWrap_C);
  EmSetSub(4, 0x1Eu, 0, g_R504_work->EmWrap_C);
  EmSetSub(5, 0x22u, 0, g_R504_work->EmWrap_C);
  EmSetSub(6, 0x23u, 0, g_R504_work->EmWrap_C);
  EmSetSub(7, 0x24u, 0, g_R504_work->EmWrap_C);
  EmSetSub(8, 0x44u, 0, g_R504_work->EmWrap_C);
  EmSetSub(9, 0x4Cu, 0, g_R504_work->EmWrap_C);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[2], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[3], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[4], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[5], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[6], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[7], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[8], 1u);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[9], 1u);
  SceEventStart(0);
  SndStrReq(1, 0x116, 0x80000003, 0, 0, 0.0);
  CameraControl::CutCall(&CamCtrl, 0x1D);
  v4.x = -8150.0;
  v4.y = 0.0;
  v4.z = 5330.0;
  cEmWrap::setGoto(&g_R504_work->EmWrap_C[6], &v4, 0xF);
  while ( cEmWrap::ckGoto(&g_R504_work->EmWrap_C[6]) )
    SceSleep(1u);
  cEmWrap::setGoto(&g_R504_work->EmWrap_C[6], &pPL->pos_94, 8);
  while ( cEmWrap::ckGoto(&g_R504_work->EmWrap_C[6]) == 8 )
    SceSleep(1u);
  newPos.x = -14177.0;
  newPos.y = 2709.0;
  newPos.z = 33600.0;
  cEmWrap::setGoto(&g_R504_work->EmWrap_0, &newPos, 0xF);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[2]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[3]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[4]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[5]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[7]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[8]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[9]);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  newPos.x = 12180.0;
  newPos.y = 0.0;
  newPos.z = -3295.0;
  v2 = pPL;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.25;
  newPos.z = 0.0;
  cModel::setAng(v2, &newPos);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[2], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[3], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[4], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[5], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[6], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[7], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[8], 0);
  cEmWrap::setNoSuspend(&g_R504_work->EmWrap_C[9], 0);
  newPos.x = -14177.0;
  newPos.y = 2709.0;
  v3 = g_R504_work;
  newPos.z = 33600.0;
  cEmWrap::setPos(&g_R504_work->EmWrap_0, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.9100001;
  newPos.z = 0.0;
  cEmWrap::setAng(&v3->EmWrap_0, &newPos);
  cEmWrap::setRno(&g_R504_work->EmWrap_0, 1u, 0, 0, 0);
  SceExit();
}

//======================================================================
// R504_SetupEnemyAI
// FO: 0x003A6350 | RVA: 0x003A6F50 | VA: 0x007A6F50 | address: VERIFIED
// 1.1.0 FO: 0x003A7470 | RVA: 0x003A8070 | VA: 0x007A8070 | code: same
// address taken by: R504Init
//======================================================================
void __cdecl R504_SetupEnemyAI()
{
  R504_WORK_mb *R504_workPtr; // esi
  Vec *anglePtr; // eax
  float angleArray[3]; // [esp+0h] [ebp-1Ch] BYREF
  Vec positionVec; // [esp+Ch] [ebp-10h] BYREF

  SceSleep(1u);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[2]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[3]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[4]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[5]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[6]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[7]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[8]);
  cEmWrap::setFindPL(&g_R504_work->EmWrap_C[9]);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    cEmWrap::setFindPL(&g_R504_work->EmWrap_C[0xA]);
    cEmWrap::setFindPL(&g_R504_work->EmWrap_C[0xB]);
    cEmWrap::setFindPL(&g_R504_work->EmWrap_C[0xC]);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    R504_workPtr = g_R504_work;
    if ( pG->prevRoomId_4FB0 == 0x506 )
    {
      positionVec.x = -12484.0;
      positionVec.y = 676.0;
      positionVec.z = 14025.0;
      cEmWrap::setPos(&g_R504_work->EmWrap_0, &positionVec);
      anglePtr = &positionVec;
      positionVec.x = 0.0;
      positionVec.y = -0.16;
      positionVec.z = 0.0;
    }
    else
    {
      positionVec.x = -14177.0;
      positionVec.y = 2709.0;
      positionVec.z = 33600.0;
      cEmWrap::setPos(&g_R504_work->EmWrap_0, &positionVec);
      anglePtr = (Vec *)angleArray;
      angleArray[0] = 0.0;
      angleArray[1] = 2.9100001;
      angleArray[2] = 0.0;
    }
    cEmWrap::setAng(&R504_workPtr->EmWrap_0, anglePtr);
    cEmWrap::setRno(&g_R504_work->EmWrap_0, 1u, 0, 0, 0);
  }
  SceExit();
}

//======================================================================
// R504_Event_Function_82A0
// FO: 0x003A6580 | RVA: 0x003A7180 | VA: 0x007A7180 | address: VERIFIED
// 1.1.0 FO: 0x003A76A0 | RVA: 0x003A82A0 | VA: 0x007A82A0 | code: same
// address taken by: R504_Event_Function_8440
//======================================================================
void __cdecl R504_Event_Function_82A0()
{
  cEm *Ptr; // esi

  Ptr = cEmWrap::getPtr(&g_R504_work->EmWrap_0);
  if ( !Ptr )
    SceExit();
  CameraControl::StartLookDownEm(&CamCtrl, Ptr);
  SceEventStart(1);
  Ptr->setNoSuspend(Ptr, 1);
  SceMesSet(
    0x17u,
    0x20u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceEventEnd(0);
  CameraControl::EndLookDownEm(&CamCtrl);
  SceExit();
}

//======================================================================
// R504_Event_Function_8340
// FO: 0x003A6620 | RVA: 0x003A7220 | VA: 0x007A7220 | address: VERIFIED
// 1.1.0 FO: 0x003A7740 | RVA: 0x003A8340 | VA: 0x007A8340 | code: same
// address taken by: R504Init
//======================================================================
void __cdecl R504_Event_Function_8340()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R504_WORK_mb *v1; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R504_work;
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  EmFarDelete(6, 0xD, 1, v1->EmWrap_C);
  switch ( SceCountEmAlive(0x44, 0xFFFFFFFF) )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
      EmSetSub(0xA, 0x2Au, 0, g_R504_work->EmWrap_C);
      SceSleep(1u);
      goto LABEL_3;
    case 7u:
LABEL_3:
      EmSetSub(0xB, 0x2Bu, 0, g_R504_work->EmWrap_C);
      SceSleep(1u);
      goto LABEL_4;
    case 8u:
LABEL_4:
      EmSetSub(0xC, 0x4Du, 0, g_R504_work->EmWrap_C);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R504_Event_Function_8440
// FO: 0x003A6720 | RVA: 0x003A7320 | VA: 0x007A7320 | address: VERIFIED
// 1.1.0 FO: 0x003A7840 | RVA: 0x003A8440 | VA: 0x007A8440 | code: same
// address taken by: R504_Event_Function_85A0
//======================================================================
void __cdecl R504_Event_Function_8440(cEm *pParent)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pos; // [esp+38h] [ebp-34h] BYREF
  float v3; // [esp+44h] [ebp-28h]
  float v4; // [esp+48h] [ebp-24h]
  float v5; // [esp+4Ch] [ebp-20h]
  float v6; // [esp+50h] [ebp-1Ch]
  float v7; // [esp+54h] [ebp-18h]
  float v8; // [esp+58h] [ebp-14h]
  float v9; // [esp+5Ch] [ebp-10h]
  float v10; // [esp+60h] [ebp-Ch]
  float v11; // [esp+64h] [ebp-8h]

  if ( !pParent || pParent == errEm )
    cLog::err_nullsubver(0, 0, "r504_Sce_zombi_dead : non em");
  else
    pParent->setNoSuspend(pParent, 0);
  while ( cEm::checkStatus(pParent, EM_STATUS_ACTIVE) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pos.x = 750.0;
  pos.y = 0.0;
  pos.z = -750.0;
  v6 = -750.0;
  v9 = -750.0;
  v11 = -750.0;
  v3 = 750.0;
  v5 = 750.0;
  v8 = 750.0;
  v4 = 0.0;
  v7 = 0.0;
  v10 = 0.0;
  if ( SceAtCreateExecAt(
         pParent,
         &pos,
         1000.0,
         1,
         8,
         1,
         SCE_PRIO_1,
         0.0,
         0.0,
         ACT_CHECK,
         SCE_LEVEL_ANY,
         R504_Event_Function_82A0,
         0,
         2) == 0xFFFFFFFF )
    cLog::err_nullsubver(0, 0, "move : SceAt no create");
  SceExit();
}

//======================================================================
// R504_Event_Function_85A0
// FO: 0x003A6880 | RVA: 0x003A7480 | VA: 0x007A7480 | address: VERIFIED
// 1.1.0 FO: 0x003A79A0 | RVA: 0x003A85A0 | VA: 0x007A85A0 | code: same
// called by: R504Init
//======================================================================
void R504_Event_Function_85A0()
{
  GLOBAL_WK *v0; // eax
  char curEmListNumber_4FB3; // cl
  char v2; // cl
  char v3; // cl
  char v4; // cl
  char v5; // cl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  char v9; // cl
  char v10; // cl
  char v11; // cl
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  cEm *v14; // esi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    goto LABEL_25;
  }
  v0 = pG;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    pG->Em_flg_502C[curEmListNumber_4FB3][0] |= 0x800u;
    v0 = pG;
  }
  v2 = v0->curEmListNumber_4FB3;
  if ( v2 >= 0 )
  {
    v0->Em_flg_502C[v2][0] |= 0x400u;
    v0 = pG;
  }
  v3 = v0->curEmListNumber_4FB3;
  if ( v3 >= 0 )
  {
    v0->Em_flg_502C[v3][0] |= 0x200u;
    v0 = pG;
  }
  v4 = v0->curEmListNumber_4FB3;
  if ( v4 >= 0 )
  {
    v0->Em_flg_502C[v4][0] |= 0x100u;
    v0 = pG;
  }
  v5 = v0->curEmListNumber_4FB3;
  if ( v5 >= 0 )
  {
    v0->Em_flg_502C[v5][0] |= 0x80u;
    v0 = pG;
  }
  v6 = v0->curEmListNumber_4FB3;
  if ( v6 >= 0 )
  {
    v0->Em_flg_502C[v6][0] |= 8u;
    v0 = pG;
  }
  v7 = v0->curEmListNumber_4FB3;
  if ( v7 >= 0 )
  {
    v0->Em_flg_502C[v7][0] |= 1u;
    v0 = pG;
  }
  v8 = v0->curEmListNumber_4FB3;
  if ( v8 >= 0 )
  {
    v0->Em_flg_502C[v8][1] |= 0x800u;
    v0 = pG;
  }
  v9 = v0->curEmListNumber_4FB3;
  if ( v9 >= 0 )
  {
    v0->Em_flg_502C[v9][2] |= 0x10000000u;
    v0 = pG;
  }
  v10 = v0->curEmListNumber_4FB3;
  if ( v10 >= 0 )
  {
    v0->Em_flg_502C[v10][2] |= 0x200000u;
    v0 = pG;
  }
  v11 = v0->curEmListNumber_4FB3;
  if ( v11 >= 0 )
  {
    v0->Em_flg_502C[v11][2] |= 0x10000u;
LABEL_25:
    v0 = pG;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  setEm(0x36u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x81u, 0xFFFFFFFF, 1, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    cEmWrap::setEm(&g_R504_work->EmWrap_0, 0x19u, 0xFFFFFFFF, 1, 1, 1);
    Ptr = cEmWrap::getPtr(&g_R504_work->EmWrap_0);
    v14 = Ptr;
    if ( Ptr )
    {
      if ( Ptr != errEm )
      {
        Ptr->setNoItem(Ptr);
        SceExecLinkEmDead(v14, 0x14u, (void (__cdecl *)(void *))R504_Event_Function_8440, v14, 0);
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0
      && pG->prevRoomId_4FB0 == 0x506 )
    {
      EmSetSub(0xA, 0x2Au, 0, g_R504_work->EmWrap_C);
      EmSetSub(0xB, 0x2Bu, 0, g_R504_work->EmWrap_C);
      EmSetSub(0xC, 0x4Du, 0, g_R504_work->EmWrap_C);
      switch ( SceCountEmAlive(0x44, 0xFFFFFFFF) )
      {
        case 0u:
        case 1u:
          EmSetSub(2, 0x1Au, 0, g_R504_work->EmWrap_C);
          goto LABEL_36;
        case 2u:
LABEL_36:
          EmSetSub(3, 0x1Bu, 0, g_R504_work->EmWrap_C);
          goto LABEL_37;
        case 3u:
LABEL_37:
          EmSetSub(4, 0x1Eu, 0, g_R504_work->EmWrap_C);
          goto LABEL_38;
        case 4u:
LABEL_38:
          EmSetSub(5, 0x22u, 0, g_R504_work->EmWrap_C);
          goto LABEL_39;
        case 5u:
LABEL_39:
          EmSetSub(6, 0x23u, 0, g_R504_work->EmWrap_C);
          goto LABEL_40;
        case 6u:
LABEL_40:
          EmSetSub(7, 0x24u, 0, g_R504_work->EmWrap_C);
          goto LABEL_41;
        case 7u:
LABEL_41:
          EmSetSub(8, 0x44u, 0, g_R504_work->EmWrap_C);
          goto LABEL_42;
        case 8u:
LABEL_42:
          EmSetSub(9, 0x4Cu, 0, g_R504_work->EmWrap_C);
          break;
        default:
          return;
      }
    }
    else
    {
      EmSetSub(2, 0x1Au, 0, g_R504_work->EmWrap_C);
      EmSetSub(3, 0x1Bu, 0, g_R504_work->EmWrap_C);
      EmSetSub(4, 0x1Eu, 0, g_R504_work->EmWrap_C);
      EmSetSub(5, 0x22u, 0, g_R504_work->EmWrap_C);
      EmSetSub(6, 0x23u, 0, g_R504_work->EmWrap_C);
      EmSetSub(7, 0x24u, 0, g_R504_work->EmWrap_C);
      EmSetSub(8, 0x44u, 0, g_R504_work->EmWrap_C);
      EmSetSub(9, 0x4Cu, 0, g_R504_work->EmWrap_C);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
      {
        switch ( SceCountEmAlive(0x44, 0xFFFFFFFF) )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
          case 5u:
          case 6u:
            EmSetSub(0xA, 0x2Au, 0, g_R504_work->EmWrap_C);
            goto LABEL_46;
          case 7u:
LABEL_46:
            EmSetSub(0xB, 0x2Bu, 0, g_R504_work->EmWrap_C);
            goto LABEL_47;
          case 8u:
LABEL_47:
            EmSetSub(0xC, 0x4Du, 0, g_R504_work->EmWrap_C);
            break;
          default:
            return;
        }
      }
    }
  }
  else
  {
    EmSetSub(0, 0x28u, 0, g_R504_work->EmWrap_C);
    EmSetSub(1, 0x29u, 0, g_R504_work->EmWrap_C);
  }
}

//======================================================================
// R504Init
// FO: 0x003A6FA0 | RVA: 0x003A7BA0 | VA: 0x007A7BA0 | address: VERIFIED
// 1.1.0 FO: 0x003A80C0 | RVA: 0x003A8CC0 | VA: 0x007A8CC0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R504Init()
{
  cObj00 *v0; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  g_R504_work = (R504_WORK_mb *)mem_calloc(0xB8u, 0, 0, 1, 0xDu);
  R503_SetupWindowsAndATItems();
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    EmReadSearch(0x44u, 0, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExec(0x14u, R504_SetupEnemyAI, 0, 0, SCE_PRIO_2, 0);
    else
      SceAtDataSet_exec(0x21u, SCE_LEVEL_ANY, 0, R504_Complex_Event_Handler, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, R504_Event_Function_8340, 0, 1u);
    R504_Event_Function_85A0();
  }
  else
  {
    EmReadSearch(0x15u, 0, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R503_SetupSpecificEnemy, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      SceExec(0x14u, R504_Entity_Management_And_Exit, 0, 0, SCE_PRIO_2, 0);
    R503_SpawnAllEnemies();
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R504_Sound_Message_And_Exit, 0, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, R504_Camera_Cut_And_Exit, 0, 1u);
  ang.x = -2880.0;
  ang.y = 1550.0;
  ang.z = 2810.0;
  SndCall(6u, 0x58u, &ang, 0, 0, 0);
  pos.x = -2880.0;
  pos.y = 50.0;
  pos.z = 2810.0;
  ang.x = 0.0;
  ang.y = -1.5707964;
  ang.z = 0.0;
  v0 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         &pos,
         &ang);
  g_R504_work->Obj00Ptr_B4 = v0;
  v0->setNoSuspend(v0, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceExec(0x14u, R504_Wait_Player_Clear_Ganados, 0, 0, SCE_PRIO_2, 0);
  g_R504_work->ObjLadderPtr_A8[0] = (cObjLadder *)r504_setLadderMotion_mb((void *)5);
  g_R504_work->ObjLadderPtr_A8[1] = (cObjLadder *)r504_setLadderMotion_mb((void *)6);
  g_R504_work->ObjLadderPtr_A8[2] = (cObjLadder *)r504_setLadderMotion_mb((void *)7);
  EventMgr::SetEmWindowFcv(
    &EvtMgr,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32]);
  if ( g_R504_work->ObjLadderPtr_A8[0]
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cObjLadder::setDowned(g_R504_work->ObjLadderPtr_A8[0]);
  }
  if ( g_R504_work->ObjLadderPtr_A8[1]
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    cObjLadder::setDowned(g_R504_work->ObjLadderPtr_A8[1]);
  }
  if ( g_R504_work->ObjLadderPtr_A8[2] )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      cObjLadder::setDowned(g_R504_work->ObjLadderPtr_A8[2]);
  }
}

//======================================================================
// dynInit_flt_87BD30_plusPi_6FF440
// FO: 0x006FE840 | RVA: 0x006FF440 | VA: 0x00AFF440 | address: VERIFIED
// 1.1.0 FO: 0x006FFB90 | RVA: 0x00700790 | VA: 0x00B00790 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD30_plusPi_6FF440()
{
  flt_87BD30 = flt_81E5BC + 3.141592741012573;
}
// 81E5BC: using guessed type float flt_81E5BC;
// 87BD30: using guessed type float flt_87BD30;

