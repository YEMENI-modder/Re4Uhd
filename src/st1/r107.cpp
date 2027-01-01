// st1/r107.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x004D02D0 .. 0x006FFEF0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E908 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D3E0 (1.1.0: 0x00B2E908) VERIFIED
float flt_827C94 = 1.5707964; // weak | EXE VA 0x00C2442C (1.1.0: 0x00C27C94) VERIFIED
int g_R107_work; // weak | EXE VA 0x00C798E8 (1.1.0: 0x00C7D168) VERIFIED
float flt_87D16C; // weak | EXE VA 0x00C798EC (1.1.0: 0x00C7D16C) VERIFIED

//======================================================================
// R107_spawnEnemies_4D0ED0
// FO: 0x004D02D0 | RVA: 0x004D0ED0 | VA: 0x008D0ED0 | address: VERIFIED
// 1.1.0 FO: 0x004D1540 | RVA: 0x004D2140 | VA: 0x008D2140 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R107Init
//======================================================================
cEm *R107_spawnEnemies_4D0ED0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  return setEm(0xEFu, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r107_checkBgmPlay
// FO: 0x004D04B0 | RVA: 0x004D10B0 | VA: 0x008D10B0 | address: VERIFIED
// 1.1.0 FO: 0x004D1720 | RVA: 0x004D2320 | VA: 0x008D2320 | code: same
// address taken by: R107Init
//======================================================================
void __cdecl __noreturn r107_checkBgmPlay()
{
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x1Eu);
  }
}

//======================================================================
// r107_setFish
// FO: 0x004D0540 | RVA: 0x004D1140 | VA: 0x008D1140 | address: VERIFIED
// 1.1.0 FO: 0x004D17B0 | RVA: 0x004D23B0 | VA: 0x008D23B0 | code: same
// address taken by: R107Init
//======================================================================
void __cdecl r107_setFish()
{
  uint32_t i; // esi
  cEm27 *v1; // ecx

  SceSleep(1u);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (cEm27 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( v1->id_100 == 0x27 && (v1->be_flag_4 & 0x201) == 1 )
      cEm27::setWaterHeight(v1, -13700.0);
  }
}

//======================================================================
// R107Init
// FO: 0x004D05C0 | RVA: 0x004D11C0 | VA: 0x008D11C0 | address: VERIFIED
// 1.1.0 FO: 0x004D1830 | RVA: 0x004D2430 | VA: 0x008D2430 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R107Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  cEm *ppEm; // [esp+0h] [ebp-8h] BYREF
  cEm *v3; // [esp+4h] [ebp-4h] BYREF

  g_R107_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(0x15u, (cEmDoor **)&v3, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)v3);
  SceExec(0x14u, r107_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
  }
  SceSetItemEvent(3, 0x92, 1u, 0xB, r104_openKiln, r104_openedKiln, 0, 0);
  SceSetItemEvent(5, 0x93, 2u, 0xC, r104_openKiln, r104_openedKiln, (void *)1, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72E908);
  SceExec(0x14u, r107_setFish, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R107_spawnEnemies_4D0ED0, 0, 1u);
  EmIdFromList = GetEmIdFromList(0xEFu);
  EmReadSearch(EmIdFromList, 0, 0);
}
// 87D168: using guessed type int g_R107_work;

//======================================================================
// dynInit_flt_87D16C_plusPi_700AF0
// FO: 0x006FFEF0 | RVA: 0x00700AF0 | VA: 0x00B00AF0 | address: VERIFIED
// 1.1.0 FO: 0x00701240 | RVA: 0x00701E40 | VA: 0x00B01E40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D16C_plusPi_700AF0()
{
  flt_87D16C = flt_827C94 + 3.141592741012573;
}
// 827C94: using guessed type float flt_827C94;
// 87D16C: using guessed type float flt_87D16C;

