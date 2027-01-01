// st5/r51a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x003C5460 .. 0x003C55A0

#include "bio4.h"

// ---- Globals used only by this file ----
R51A_WORK_mb *g_R51a_work; // EXE VA 0x00C78668 (1.1.0: 0x00C7BEE8) LIKELY

//======================================================================
// noxref_3C7180
// FO: 0x003C5460 | RVA: 0x003C6060 | VA: 0x007C6060 | address: VERIFIED
// 1.1.0 FO: 0x003C6580 | RVA: 0x003C7180 | VA: 0x007C7180 | code: same
// called by: nobody found
//======================================================================
void __thiscall noxref_3C7180(cEmDoor *this)
{
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
}

//======================================================================
// R325EventS00_r51a
// FO: 0x003C5490 | RVA: 0x003C6090 | VA: 0x007C6090 | address: VERIFIED
// 1.1.0 FO: 0x003C65B0 | RVA: 0x003C71B0 | VA: 0x007C71B0 | code: same
// address taken by: R51aInit
//======================================================================
void __thiscall R325EventS00_r51a(cEmDoor *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+10h] [ebp-4h] BYREF

  ppEm = this;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(3u, 0);
  SndBlkStop(1u);
  SndBlkStop(2u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/a325s00.evd", 0, 0);
  EventMgr::EvtPosSet(&EvtMgr, 5012.0, 2627.0, 3984.0, -1.73);
  SceAtSetEnable(4u, 1);
  getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  SceExit();
}

//======================================================================
// R51aInit
// FO: 0x003C55A0 | RVA: 0x003C61A0 | VA: 0x007C61A0 | address: VERIFIED
// 1.1.0 FO: 0x003C66C0 | RVA: 0x003C72C0 | VA: 0x007C72C0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51aInit()
{
  cEm *v0; // ecx
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R51a_work = (R51A_WORK_mb *)mem_calloc(0x10Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s00_func", Evt_R325S00_Func_nullsub);
  EventMgr::SetFunc(&EvtMgr, "evt_r325s99_func", Evt_R325S00_Func_nullsub);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(4u, 1);
    getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R325EventS00_r51a, 0, 1u);
    SceAtSetEnable(4u, 0);
  }
  TexRenderInit(&g_R51a_work->texRenderMgr_0, 0xE0u, (RTX_REPTYPE)2);
  TexRenderInit(&g_R51a_work->texRenderMgr_4, 0xE0u, (RTX_REPTYPE)2);
}
// 3C72C3: variable 'v0' is possibly undefined

