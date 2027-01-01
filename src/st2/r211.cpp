// st2/r211.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x004619D0 .. 0x006FF6B0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_826454 = { 12229.0, 1469.0, -20709.0 }; // idb | EXE VA 0x00C22BEC (1.1.0: 0x00C26454) VERIFIED
Vec stru_826460 = { 6244.0, 1403.0, -20920.0 }; // idb | EXE VA 0x00C22BF8 (1.1.0: 0x00C26460) VERIFIED
float flt_826470 = 1.5707964; // weak | EXE VA 0x00C22C08 (1.1.0: 0x00C26470) VERIFIED
R211_WORK_mb *g_R211_work; // EXE VA 0x00C78FBC (1.1.0: 0x00C7C83C) WEAK
Vec stru_87C840; // idb | EXE VA 0x00C78FC0 (1.1.0: 0x00C7C840) VERIFIED
float flt_87C84C; // weak | EXE VA 0x00C78FCC (1.1.0: 0x00C7C84C) VERIFIED

//======================================================================
// r211_DoorMessage
// FO: 0x004619D0 | RVA: 0x004625D0 | VA: 0x008625D0 | address: VERIFIED
// 1.1.0 FO: 0x00462C40 | RVA: 0x00463840 | VA: 0x00863840 | code: same
// address taken by: R211Init
//======================================================================
void r211_DoorMessage()
{
  SceUpCut(3, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
}

//======================================================================
// r211_InspectStatue
// FO: 0x004619F0 | RVA: 0x004625F0 | VA: 0x008625F0 | address: VERIFIED
// 1.1.0 FO: 0x00462C60 | RVA: 0x00463860 | VA: 0x00863860 | code: same
// address taken by: R211Init
//======================================================================
char __cdecl r211_InspectStatue(int a1)
{
  uint16_t v1; // ax

  if ( a1 )
  {
    LOBYTE(v1) = a1 - 1;
    if ( a1 != 1 )
      return v1;
    SceUpCut(0, 7, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    v1 = cItemMgr::num_0(&ItemMgr, 0x6Fu);
  }
  else
  {
    SceUpCut(0, 8, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    v1 = cItemMgr::num_0(&ItemMgr, 0x6Eu);
  }
  if ( v1 )
    LOBYTE(v1) = SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  return v1;
}

//======================================================================
// r211_GrateOpenEndProc
// FO: 0x00461A60 | RVA: 0x00462660 | VA: 0x00862660 | address: VERIFIED
// 1.1.0 FO: 0x00462CD0 | RVA: 0x004638D0 | VA: 0x008638D0 | code: same
// called by: r211_CheckUseCup, r211_ShelfOpened
//======================================================================
void __cdecl r211_GrateOpenEndProc()
{
  cObjScr *ObjPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  ObjPtr = SmdGetObjPtr(0x1B);
  ObjPtr->be_flag_4 &= ~2u;
  if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
  {
    SndStop(g_R211_work->SndHandleId_0, 0);
    RoomSeCall(1u, &ObjPtr->pos_94, 0, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_11;
  SceAtDataReset(0);
  SceEventEnd(0);
}

//======================================================================
// r211_ShelfOpen
// FO: 0x00461B50 | RVA: 0x00462750 | VA: 0x00862750 | address: VERIFIED
// 1.1.0 FO: 0x00462DC0 | RVA: 0x004639C0 | VA: 0x008639C0 | code: same
// address taken by: R211Init
//======================================================================
void __cdecl r211_ShelfOpen(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x7B, 0x7C, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x7A, 0x79, 0xFFFFFFFF);
  }
}

//======================================================================
// r211_ShelfOpened
// FO: 0x00461BA0 | RVA: 0x004627A0 | VA: 0x008627A0 | address: VERIFIED
// 1.1.0 FO: 0x00462E10 | RVA: 0x00463A10 | VA: 0x00863A10 | code: same
// address taken by: R211Init
//======================================================================
void __cdecl r211_ShelfOpened(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x7B, 0x7C, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x7A, 0x79, 0xFFFFFFFF);
  }
}

//======================================================================
// r211_CheckUseCup
// FO: 0x00461D60 | RVA: 0x00462960 | VA: 0x00862960 | address: VERIFIED
// 1.1.0 FO: 0x00462FD0 | RVA: 0x00463BD0 | VA: 0x00863BD0 | code: same
// address taken by: R211Init
//======================================================================
void __cdecl r211_CheckUseCup(void *a1)
{
  cObjScr *ObjPtr; // esi
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  int v3; // edi
  int v4; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObj *v6; // eax
  cModel_vtbl *v7; // edx
  ROOM_SAVE_DATA *v8; // eax
  cObj *v9; // eax
  cModel_vtbl *v10; // edx
  int v11; // [esp+0h] [ebp-8h]
  int v12; // [esp+0h] [ebp-8h]
  int v13; // [esp+4h] [ebp-4h]
  int v14; // [esp+4h] [ebp-4h]

  while ( !cItemMgr::check(&ItemMgr, (a1 != 0) + 0x6E) )
    SceSleep(1u);
  v3 = v12;
  v4 = v14;
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      SceAtSetEnable(5u, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      v6 = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
             &stru_826460,
             &stru_87C840,
             0x10u,
             1);
      v7 = v6->__vftable;
      v6->be_flag_4 |= 0x4000u;
      v7->setNoSuspend(v6, 1);
      SceUpCut(2, 9, 7, UP_CUT_ATTR_NONE);
    }
  }
  else
  {
    SceAtSetEnable(4u, 0);
    v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v8->save_flg_4[0] |= 0x80000000;
    v9 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &stru_826454,
           &stru_87C840,
           0x10u,
           1);
    v10 = v9->__vftable;
    v9->be_flag_4 |= 0x4000u;
    v10->setNoSuspend(v9, 1);
    SceUpCut(1, 0xA, 7, UP_CUT_ATTR_NONE);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceSleep(0x1Eu);
    v13 = v4;
    v11 = v3;
    ObjPtr = SmdGetObjPtr(0x1B);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 4);
    g_R211_work->SndHandleId_0 = RoomSeCall(0, &ObjPtr->pos_94, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x200000u;
    SceSetEventCancel(1, r211_GrateOpenEndProc, 0, 0xA, 1);
    while ( ObjPtr->pos_94.y < 4600.0 )
    {
      matUpdate = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 30.0;
      ((void (__thiscall *)(cObjScr *, int, int))matUpdate)(ObjPtr, v11, v13);
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SndStop(g_R211_work->SndHandleId_0, 0);
    RoomSeCall(1u, &ObjPtr->pos_94, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    r211_GrateOpenEndProc();
  }
}
// 463C12: variable 'v12' is possibly undefined
// 463C13: variable 'v14' is possibly undefined
// 463B09: variable 'v11' is possibly undefined
// 463B09: variable 'v13' is possibly undefined

//======================================================================
// R211Init
// FO: 0x00461F70 | RVA: 0x00462B70 | VA: 0x00862B70 | address: VERIFIED
// 1.1.0 FO: 0x004631E0 | RVA: 0x00463DE0 | VA: 0x00863DE0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R211Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObj *v1; // eax
  cModel_vtbl *v2; // edx
  cObj *v3; // eax
  cModel_vtbl *v4; // edx
  cObjScr *ObjPtr; // eax
  int v6; // eax
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  g_R211_work = (R211_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  if ( pG->languageId_4FA3 )
  {
    SmdSetTrans(0x20, 0);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    SmdSetTrans(0x20, 1);
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r211_InspectStatue, 0, 1u);
    SceExec(0x14u, r211_CheckUseCup, 0, 0, SCE_PRIO_2, 0);
    if ( cItemMgr::num_0(&ItemMgr, 0x6Eu) )
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    SceAtSetEnable(4u, 0);
    v1 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &stru_826454,
           &stru_87C840,
           0x10u,
           1);
    if ( v1 )
    {
      v2 = v1->__vftable;
      v1->be_flag_4 |= 0x4000u;
      v2->setNoSuspend(v1, 1);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceAtSetEnable(5u, 0);
    v3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &stru_826460,
           &stru_87C840,
           0x10u,
           1);
    if ( v3 )
    {
      v4 = v3->__vftable;
      v3->be_flag_4 |= 0x4000u;
      v4->setNoSuspend(v3, 1);
    }
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r211_InspectStatue, (void *)1, 1u);
    SceExec(0x14u, r211_CheckUseCup, (void *)1, 0, SCE_PRIO_2, 0);
    if ( cItemMgr::num_0(&ItemMgr, 0x6Fu) )
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x1B);
    ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r211_DoorMessage, 0, 1u);
  }
  v6 = pG->Flags_ROOM_0_174[0];
  if ( v6 < 0 && (v6 & 0x40000000) != 0 )
  {
    setEm(0xAAu, 0xFFFFFFFF, 0, 1, 0);
    setEm(0xABu, 0xFFFFFFFF, 0, 1, 0);
    setEm(0xACu, 0xFFFFFFFF, 0, 1, 0);
    setEm(0xADu, 0xFFFFFFFF, 0, 1, 0);
    setEm(0xAEu, 0xFFFFFFFF, 0, 1, 0);
    setEm(0xAFu, 0xFFFFFFFF, 0, 1, 0);
  }
  SceSetItemEvent(7, 0x80, 3u, 6, r211_ShelfOpen, r211_ShelfOpened, 0, 0);
  SceSetItemEvent(8, 0x84, 4u, 5, r211_ShelfOpen, r211_ShelfOpened, (void *)1, 0);
}

//======================================================================
// dynInit_flt_87C84C_plusPi_7002B0
// FO: 0x006FF6B0 | RVA: 0x007002B0 | VA: 0x00B002B0 | address: VERIFIED
// 1.1.0 FO: 0x00700A00 | RVA: 0x00701600 | VA: 0x00B01600 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C84C_plusPi_7002B0()
{
  flt_87C84C = flt_826470 + 3.141592741012573;
}
// 826470: using guessed type float flt_826470;
// 87C84C: using guessed type float flt_87C84C;

