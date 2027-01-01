// st2/r218.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00470D70 .. 0x006FF820

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8268F4 = 1.5707964; // weak | EXE VA 0x00C2308C (1.1.0: 0x00C268F4) VERIFIED
R218_WORK_mb *g_R218_work; // EXE VA 0x00C79524 (1.1.0: 0x00C7CDA4) LIKELY
uint32_t dword_87CDA8; // idb | EXE VA 0x00C79528 (1.1.0: 0x00C7CDA8) VERIFIED
float flt_87CDAC; // weak | EXE VA 0x00C7952C (1.1.0: 0x00C7CDAC) VERIFIED

//======================================================================
// r218_checkEmSet
// FO: 0x00470D70 | RVA: 0x00471970 | VA: 0x00871970 | address: VERIFIED
// 1.1.0 FO: 0x00471FE0 | RVA: 0x00472BE0 | VA: 0x00872BE0 | code: same
// address taken by: R218Init
//======================================================================
void r218_checkEmSet()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( !EmListFlagIsSet_mb(3u, 0xFFFFFFFF) || !EmListFlagIsSet_mb(4u, 0xFFFFFFFF) )
    SceSleep(1u);
  while ( !SceAtHitCheck(4u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  setEm(0x11u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x12u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x13u, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r218_checkBellBreak
// FO: 0x00470E40 | RVA: 0x00471A40 | VA: 0x00871A40 | address: VERIFIED
// 1.1.0 FO: 0x004720B0 | RVA: 0x00472CB0 | VA: 0x00872CB0 | code: same
// address taken by: R218Init
//======================================================================
void r218_checkBellBreak()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjBell *objBellPtr;
  ROOM_SAVE_DATA *roomSave;

  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
      && g_R218_work->objBellPtr_0
      && cObjBell::ckBreak(g_R218_work->objBellPtr_0) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      objBellPtr = g_R218_work->objBellPtr_4;
      if ( objBellPtr )
      {
        if ( cObjBell::ckBreak(objBellPtr) )
        {
          roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          roomSave->save_flg_4[0] |= 0x20000000u;
        }
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r218_checkClawManDead_end
// FO: 0x00470FC0 | RVA: 0x00471BC0 | VA: 0x00871BC0 | address: VERIFIED
// 1.1.0 FO: 0x00472230 | RVA: 0x00472E30 | VA: 0x00872E30 | code: same
// called by: r218_checkClawManDead
//======================================================================
void r218_checkClawManDead_end()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t SndHandleId;
  R218_WORK_mb *r218Work;
  double v4;
  uint32_t id2;
  float v6;
  float v7;

  ObjPtr = SmdGetObjPtr(0x28);
  scrObj = SmdGetObjPtr(0x29);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SndHandleId = g_R218_work->SndHandleId_10;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    if ( scrObj )
      scrObj->pos_94.y = g_R218_work->ObjSmd_0x29_posY_C + 2500.0;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SndRoomStrStop(3);
  dword_87CDA8 = SndCall(6u, 4u, 0, 0, 0, 0);
  if ( ObjPtr )
  {
    r218Work = g_R218_work;
    v6 = ObjPtr->pos_94.y + 40.0;
    ObjPtr->pos_94.y = v6;
    v4 = 2500.0;
    if ( v6 < r218Work->ObjSmd_0x28_posY_8 + 2500.0 )
    {
      do
      {
        SceSleep(1u);
        r218Work = g_R218_work;
        v7 = ObjPtr->pos_94.y + 40.0;
        ObjPtr->pos_94.y = v7;
        v4 = 2500.0;
      }
      while ( v7 < r218Work->ObjSmd_0x28_posY_8 + 2500.0 );
    }
    id2 = dword_87CDA8;
    ObjPtr->pos_94.y = v4 + r218Work->ObjSmd_0x28_posY_8;
    SndStop(id2, 0);
    SndCall(6u, 5u, 0, 0, 0, 0);
  }
}

//======================================================================
// r218_checkClawManDead
// FO: 0x00471150 | RVA: 0x00471D50 | VA: 0x00871D50 | address: VERIFIED
// 1.1.0 FO: 0x004723C0 | RVA: 0x00472FC0 | VA: 0x00872FC0 | code: same
// address taken by: r218_appearClawMan_end
//======================================================================
void r218_checkClawManDead()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t sndCallRet;
  R218_WORK_mb *r218Work;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  cEmWrap v9;
  cEmWrap v10;
  float v11;

  cEmWrap::cEmWrap(&v10);
  cEmWrap::cEmWrap(&v9);
  if ( pG->languageId_4FA3 )
    cEmWrap::setPtr(&v10, 0, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v9, 1, 0xFFFFFFFF, 1);
  ObjPtr = SmdGetObjPtr(0x29);
  while ( cEmWrap::isActive(&v10) || cEmWrap::isActive(&v9) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_10;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_37;
  SceAtSetEnable(0, 1);
  SceAtSetEnable(2u, 0);
  g_R218_work->SndHandleId_10 = 0;
  SceSetEventCancel(1, r218_checkClawManDead_end, 0, 0, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 1);
  sndCallRet = SndCall(6u, 0, 0, 0, 0, 0);
  r218Work = g_R218_work;
  g_R218_work->SndHandleId_10 = sndCallRet;
  if ( ObjPtr )
  {
    v11 = ObjPtr->pos_94.y + 40.0;
    v4 = v11;
    ObjPtr->pos_94.y = v11;
    v5 = v4;
    v6 = 2500.0;
    if ( v5 < r218Work->ObjSmd_0x29_posY_C + 2500.0 )
    {
      do
      {
        SceSleep(1u);
        r218Work = g_R218_work;
        v11 = ObjPtr->pos_94.y + 40.0;
        v7 = v11;
        ObjPtr->pos_94.y = v11;
        v8 = v7;
        v6 = 2500.0;
      }
      while ( v8 < r218Work->ObjSmd_0x29_posY_C + 2500.0 );
    }
    ObjPtr->pos_94.y = v6 + r218Work->ObjSmd_0x29_posY_C;
    SndStop(r218Work->SndHandleId_10, 0);
    g_R218_work->SndHandleId_10 = 0;
    SndCall(6u, 1u, 0, 0, 0, 0);
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r218_checkClawManDead_end();
}

//======================================================================
// r218_appearClawMan_end
// FO: 0x004713D0 | RVA: 0x00471FD0 | VA: 0x00871FD0 | address: VERIFIED
// 1.1.0 FO: 0x00472640 | RVA: 0x00473240 | VA: 0x00873240 | code: same
// called by: r218_appearClawMan
// call: __stdcall
//======================================================================
void r218_appearClawMan_end()
{
  uint32_t SndHandleId;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R218_WORK_mb *r218Work;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SndHandleId = g_R218_work->SndHandleId_10;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    ObjPtr = SmdGetObjPtr(0x28);
    scrObj = SmdGetObjPtr(0x29);
    r218Work = g_R218_work;
    if ( ObjPtr )
      ObjPtr->pos_94.y = g_R218_work->ObjSmd_0x28_posY_8;
    if ( scrObj )
      scrObj->pos_94.y = r218Work->ObjSmd_0x29_posY_C;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r218_checkClawManDead, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST2_10;
  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_37;
}

//======================================================================
// r218_appearClawMan
// FO: 0x004714A0 | RVA: 0x004720A0 | VA: 0x008720A0 | address: VERIFIED
// 1.1.0 FO: 0x00472710 | RVA: 0x00473310 | VA: 0x00873310 | code: same
// address taken by: R218Init
//======================================================================
void r218_appearClawMan()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  void (__thiscall *v3)(cModel *__hidden, BOOL); // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v5; // eax
  R218_WORK_mb *v6; // ecx
  double v7; // st7
  double v8; // st7
  uint32_t v9; // eax
  R218_WORK_mb *v10; // ecx
  double v11; // st7
  double v12; // st7
  int16_t v13[6]; // [esp+0h] [ebp-20h] BYREF
  int16_t v14[6]; // [esp+Ch] [ebp-14h] BYREF
  float v15; // [esp+18h] [ebp-8h]
  float v16; // [esp+1Ch] [ebp-4h]

  cEmWrap::cEmWrap((cEmWrap *)v14);
  cEmWrap::cEmWrap((cEmWrap *)v13);
  if ( pG->languageId_4FA3 )
    cEmWrap::setEm((cEmWrap *)v14, 0, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v13, 1u, 0xFFFFFFFF, 1, 1, 1);
  ObjPtr = SmdGetObjPtr(0x28);
  scrObj = SmdGetObjPtr(0x29);
  if ( ObjPtr )
  {
    setNoSuspend = ObjPtr->setNoSuspend;
    ObjPtr->be_flag_4 |= 0x20u;
    setNoSuspend(ObjPtr, 1);
    g_R218_work->ObjSmd_0x28_posY_8 = ObjPtr->pos_94.y;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y + 2500.0;
  }
  if ( scrObj )
  {
    v3 = scrObj->setNoSuspend;
    scrObj->be_flag_4 |= 0x20u;
    v3(scrObj, 1);
    g_R218_work->ObjSmd_0x29_posY_C = scrObj->pos_94.y;
    scrObj->pos_94.y = scrObj->pos_94.y + 2500.0;
  }
  SndRoomStrStart(1u, 0, 1);
  SceSleep(1u);
  while ( SceAtHitCheck(3u) )
  {
    if ( !cEmWrap::isActive((cEmWrap *)v14) && !cEmWrap::isActive((cEmWrap *)v13) )
    {
      SceAtSetEnable(2u, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      SndRoomStrStop(3);
      SceExit();
    }
    SceSleep(1u);
  }
  SceAtSetEnable(0, 0);
  SceAtSetEnable(2u, 1);
  g_R218_work->SndHandleId_10 = 0;
  SceSetEventCancel(1, r218_appearClawMan_end, 0, 0, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 1);
  v5 = SndCall(6u, 2u, 0, 0, 0, 0);
  v6 = g_R218_work;
  g_R218_work->SndHandleId_10 = v5;
  if ( scrObj )
  {
    v16 = 0.0 + 18.0;
    v15 = scrObj->pos_94.y - v16;
    v7 = v15;
    scrObj->pos_94.y = v15;
    if ( v6->ObjSmd_0x29_posY_C <= v7 )
    {
      do
      {
        SceSleep(1u);
        v6 = g_R218_work;
        v16 = v16 + 18.0;
        v15 = scrObj->pos_94.y - v16;
        v8 = v15;
        scrObj->pos_94.y = v15;
      }
      while ( v6->ObjSmd_0x29_posY_C <= v8 );
    }
    v6->SndHandleId_10 = 0;
    SndCall(6u, 3u, 0, 0, 0, 0);
    scrObj->pos_94.y = g_R218_work->ObjSmd_0x29_posY_C;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 2);
  v9 = SndCall(6u, 6u, 0, 0, 0, 0);
  v10 = g_R218_work;
  g_R218_work->SndHandleId_10 = v9;
  if ( ObjPtr )
  {
    v16 = 0.0 + 18.0;
    v15 = ObjPtr->pos_94.y - v16;
    v11 = v15;
    ObjPtr->pos_94.y = v15;
    if ( v10->ObjSmd_0x28_posY_8 <= v11 )
    {
      do
      {
        SceSleep(1u);
        v10 = g_R218_work;
        v16 = v16 + 18.0;
        v15 = ObjPtr->pos_94.y - v16;
        v12 = v15;
        ObjPtr->pos_94.y = v15;
      }
      while ( v10->ObjSmd_0x28_posY_8 <= v12 );
    }
    v10->SndHandleId_10 = 0;
    SndCall(6u, 7u, 0, 0, 0, 0);
    ObjPtr->pos_94.y = g_R218_work->ObjSmd_0x28_posY_8;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r218_appearClawMan_end();
}

//======================================================================
// R218Init
// FO: 0x004718E0 | RVA: 0x004724E0 | VA: 0x008724E0 | address: VERIFIED
// 1.1.0 FO: 0x00472B50 | RVA: 0x00473750 | VA: 0x00873750 | code: same
// address taken by: prologSt2
//======================================================================
void R218Init()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cEm *ppEm;
  cEm *pDoor;
  Vec pos;
  Vec ang;

  g_R218_work = (R218_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(3u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(4u, (cEmDoor **)&pDoor, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)pDoor);
  SceAtSetEnable(2u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x28);
    scrObj = SmdGetObjPtr(0x29);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    if ( scrObj )
      scrObj->be_flag_4 &= ~2u;
  }
  else
  {
    EmReadSearch(0x1Cu, 0, 0);
    SceExec(0x14u, r218_appearClawMan, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(2u, 1);
  }
  if ( pG->languageId_4FA3 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      SceExec(0x14u, r218_checkEmSet, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    EmListSetAlive(0, 0);
    pG->Em_list_5410[1].s_pos_C.x = 0xFE6B;
    pG->Em_list_5410[1].s_pos_C.y = 1;
    pG->Em_list_5410[1].s_pos_C.z = 0;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    pos.x = -13650.0;
    pos.y = 1060.0;
    pos.z = 4367.0;
    *(float *)&pDoor = 0.01745329300562541 * 0.0;
    ang.x = *(float *)&pDoor;
    ang.y = 3.1415927;
    ang.z = *(float *)&pDoor;
    g_R218_work->objBellPtr_0 = SetObjBell(
                                  (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                  (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                  &pos,
                                  &ang);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    pos.x = -5352.0;
    pos.y = 2131.0;
    pos.z = 4378.0;
    *(float *)&pDoor = 0.01745329300562541 * 0.0;
    ang.x = *(float *)&pDoor;
    ang.y = 3.1415927;
    ang.z = *(float *)&pDoor;
    g_R218_work->objBellPtr_4 = SetObjBell(
                                  (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                  (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                  &pos,
                                  &ang);
  }
  SceExec(0x14u, r218_checkBellBreak, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87CDAC_plusPi_700420
// FO: 0x006FF820 | RVA: 0x00700420 | VA: 0x00B00420 | address: VERIFIED
// 1.1.0 FO: 0x00700B70 | RVA: 0x00701770 | VA: 0x00B01770 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CDAC_plusPi_700420()
{
  flt_87CDAC = flt_8268F4 + 3.141592741012573;
}

