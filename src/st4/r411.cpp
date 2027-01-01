// st4/r411.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x003E4FF0 .. 0x006FEE40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F45C = 1.5707964; // weak | EXE VA 0x00C1BBF4 (1.1.0: 0x00C1F45C) VERIFIED
int g_R411_work; // weak | EXE VA 0x00C78894 (1.1.0: 0x00C7C114) VERIFIED
float flt_87C118; // weak | EXE VA 0x00C78898 (1.1.0: 0x00C7C118) VERIFIED

//======================================================================
// r411_lockDoor
// FO: 0x003E4FF0 | RVA: 0x003E5BF0 | VA: 0x007E5BF0 | address: VERIFIED
// 1.1.0 FO: 0x003E6190 | RVA: 0x003E6D90 | VA: 0x007E6D90 | code: same
// called by: nobody found
//======================================================================
void __thiscall r411_lockDoor(cEmDoor *this)
{
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  SceAtSetEnable(0xFu, 1);
}

//======================================================================
// r411_checkEmSet1_end
// FO: 0x003E5030 | RVA: 0x003E5C30 | VA: 0x007E5C30 | address: VERIFIED
// 1.1.0 FO: 0x003E61D0 | RVA: 0x003E6DD0 | VA: 0x007E6DD0 | code: same
// called by: r411_checkEmSet1
//======================================================================
void __cdecl r411_checkEmSet1_end()
{
  char v0[12]; // [esp+0h] [ebp-3Ch] BYREF
  char v1[12]; // [esp+Ch] [ebp-30h] BYREF
  char v2[12]; // [esp+18h] [ebp-24h] BYREF
  char v3[12]; // [esp+24h] [ebp-18h] BYREF
  char v4[12]; // [esp+30h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v0);
  cEmWrap::setEm((cEmWrap *)v4, 0xE1u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v3, 0xE2u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v2, 0xE3u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v1, 0xE4u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v0, 0xE5u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v4, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v3, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r411_checkEmSet2
// FO: 0x003E5150 | RVA: 0x003E5D50 | VA: 0x007E5D50 | address: VERIFIED
// 1.1.0 FO: 0x003E62F0 | RVA: 0x003E6EF0 | VA: 0x007E6EF0 | code: same
// address taken by: R411Init
//======================================================================
void r411_checkEmSet2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t EmIdFromList; // eax
  char v2[12]; // [esp+0h] [ebp-18h] BYREF
  char v3[12]; // [esp+Ch] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  EmIdFromList = GetEmIdFromList(0xE1u);
  if ( SceCountEmAlive(EmIdFromList, 0xFFFFFFFF) <= 0xA )
  {
    cEmWrap::cEmWrap((cEmWrap *)v3);
    cEmWrap::cEmWrap((cEmWrap *)v2);
    cEmWrap::setEm((cEmWrap *)v3, 0xD6u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm((cEmWrap *)v2, 0xD7u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
    cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xB);
  }
}

//======================================================================
// r411_checkEmSet3
// FO: 0x003E5230 | RVA: 0x003E5E30 | VA: 0x007E5E30 | address: VERIFIED
// 1.1.0 FO: 0x003E63D0 | RVA: 0x003E6FD0 | VA: 0x007E6FD0 | code: same
// address taken by: r411_checkDoorUnlock
//======================================================================
void __cdecl r411_checkEmSet3()
{
  uint32_t EmIdFromList; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SceSleep(1u);
  SceSleep(0xFu);
  EmIdFromList = GetEmIdFromList(0xE1u);
  while ( SceCountEmAlive(EmIdFromList, 0xFFFFFFFF) > 9 )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  setEm(0xD9u, 0xFFFFFFFF, 0, 1, 1);
  setEm(0xDAu, 0xFFFFFFFF, 0, 1, 1);
}

//======================================================================
// r411_checkDoorUnlock
// FO: 0x003E5310 | RVA: 0x003E5F10 | VA: 0x007E5F10 | address: VERIFIED
// 1.1.0 FO: 0x003E64B0 | RVA: 0x003E70B0 | VA: 0x007E70B0 | code: same
// address taken by: R411Init, r411_checkEmSet1
//======================================================================
void __cdecl r411_checkDoorUnlock()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  __int16 v1[6]; // [esp+0h] [ebp-10h] BYREF
  cEm *ppEm; // [esp+Ch] [ebp-4h] BYREF

  SceSleep(1u);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::setEm((cEmWrap *)v1, 0xE1u, 0xFFFFFFFF, 0, 1, 1);
  while ( cEmWrap::isActive((cEmWrap *)v1) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] &= ~0x10000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_01;
  SceAtSetEnable(0xFu, 0);
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setNormal((cEmDoor *)ppEm);
  SceExec(0x14u, r411_checkEmSet3, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r411_checkEmSet1
// FO: 0x003E5400 | RVA: 0x003E6000 | VA: 0x007E6000 | address: VERIFIED
// 1.1.0 FO: 0x003E65A0 | RVA: 0x003E71A0 | VA: 0x007E71A0 | code: same
// address taken by: R411Init
//======================================================================
void r411_checkEmSet1()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+0h] [ebp-4Ch] BYREF
  char v2[12]; // [esp+Ch] [ebp-40h] BYREF
  char v3[12]; // [esp+18h] [ebp-34h] BYREF
  char v4[12]; // [esp+24h] [ebp-28h] BYREF
  char v5[12]; // [esp+30h] [ebp-1Ch] BYREF
  Vec ret_pos; // [esp+3Ch] [ebp-10h] BYREF

  SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_NONE);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::setEm((cEmWrap *)v1, 0xE1u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v2, 0xE2u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v5, 0xE3u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v4, 0xE4u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v3, 0xE5u, 0xFFFFFFFF, 0, 1, 1);
  SceAtDataReset(0xFu);
  SceExec(0x14u, r411_checkDoorUnlock, 0, 0, SCE_PRIO_2, 0);
  SceEventStart(0);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v5, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v4, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)v3, 1u);
  SceAtGetCenterPos(&ret_pos, 0xBu);
  cEmWrap::setGoto((cEmWrap *)v2, &ret_pos, 1);
  SceAtGetCenterPos(&ret_pos, 0xCu);
  cEmWrap::setGoto((cEmWrap *)v5, &ret_pos, 1);
  SceAtGetCenterPos(&ret_pos, 0xDu);
  cEmWrap::setGoto((cEmWrap *)v4, &ret_pos, 1);
  SceAtGetCenterPos(&ret_pos, 0xEu);
  cEmWrap::setGoto((cEmWrap *)v3, &ret_pos, 1);
  SceAtGetCenterPos(&ret_pos, 0xAu);
  cEmWrap::setGoto((cEmWrap *)v1, &ret_pos, 1);
  SceSetEventCancel(1, r411_checkEmSet1_end, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r411_checkEmSet1_end();
}

//======================================================================
// R411Init
// FO: 0x003E56B0 | RVA: 0x003E62B0 | VA: 0x007E62B0 | address: VERIFIED
// 1.1.0 FO: 0x003E6850 | RVA: 0x003E7450 | VA: 0x007E7450 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R411Init()
{
  cEm *v0; // ecx
  uint8_t EmIdFromList; // al
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R411_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      SceAtSetEnable(0xFu, 0);
    }
    else
    {
      if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
        cEmDoor::setCloseLock((cEmDoor *)ppEm);
      SceAtSetEnable(0xFu, 1);
      SceExec(0x14u, r411_checkDoorUnlock, 0, 0, SCE_PRIO_2, 0);
    }
  }
  else
  {
    if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
    SceAtSetEnable(0xFu, 1);
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r411_checkEmSet1, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r411_checkEmSet2, 0, 1u);
  EmIdFromList = GetEmIdFromList(0xE1u);
  EmReadSearch(EmIdFromList, 0, 0);
}
// 3E7453: variable 'v0' is possibly undefined
// 87C114: using guessed type int g_R411_work;

//======================================================================
// dynInit_flt_87C118_plusPi_6FFA40
// FO: 0x006FEE40 | RVA: 0x006FFA40 | VA: 0x00AFFA40 | address: VERIFIED
// 1.1.0 FO: 0x00700190 | RVA: 0x00700D90 | VA: 0x00B00D90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C118_plusPi_6FFA40()
{
  flt_87C118 = flt_81F45C + 3.141592741012573;
}
// 81F45C: using guessed type float flt_81F45C;
// 87C118: using guessed type float flt_87C118;

