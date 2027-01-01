// st2/r223.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x0044EF70 .. 0x006FF590

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_826010 = -2.175; // weak | EXE VA 0x00C227A8 (1.1.0: 0x00C26010) VERIFIED
float flt_826014 = -0.491; // weak | EXE VA 0x00C227AC (1.1.0: 0x00C26014) VERIFIED
float flt_82601C = 1.5707964; // weak | EXE VA 0x00C227B4 (1.1.0: 0x00C2601C) VERIFIED
float flt_82603C = 3.5; // weak | EXE VA 0x00C227D4 (1.1.0: 0x00C2603C) VERIFIED
float flt_826040 = 0.0080000004; // weak | EXE VA 0x00C227D8 (1.1.0: 0x00C26040) VERIFIED
float flt_826044 = 5675.0; // weak | EXE VA 0x00C227DC (1.1.0: 0x00C26044) VERIFIED
float flt_826048 = 5385.0; // weak | EXE VA 0x00C227E0 (1.1.0: 0x00C26048) VERIFIED
float flt_82604C = 5675.0; // weak | EXE VA 0x00C227E4 (1.1.0: 0x00C2604C) VERIFIED
float flt_826050 = 5385.0; // weak | EXE VA 0x00C227E8 (1.1.0: 0x00C26050) VERIFIED
R223_WORK_mb *g_R223_work; // EXE VA 0x00C78D4C (1.1.0: 0x00C7C5CC) VERIFIED
uint32_t dword_87C5D0; // idb | EXE VA 0x00C78D50 (1.1.0: 0x00C7C5D0) VERIFIED
float flt_87C5D4; // weak | EXE VA 0x00C78D54 (1.1.0: 0x00C7C5D4) VERIFIED
float flt_87C5DC; // weak | EXE VA 0x00C78D5C (1.1.0: 0x00C7C5DC) VERIFIED
Vec stru_87C5E0; // idb | EXE VA 0x00C78D60 (1.1.0: 0x00C7C5E0) VERIFIED

//======================================================================
// reva_common_move
// FO: 0x0044EF70 | RVA: 0x0044FB70 | VA: 0x0084FB70 | address: VERIFIED
// 1.1.0 FO: 0x004501E0 | RVA: 0x00450DE0 | VA: 0x00850DE0 | code: same
// called by: r223_bombHitWatch_451F00, r223_dai_down_stop, r223_reva2_move, r223_reva3_move, r223_toroko_go_and_stop
//======================================================================
void __usercall reva_common_move(int a1@<eax>, int a2@<edi>, float a3, float a4, int a5)
{
  double v7; // st7
  float *v8; // esi
  double v9; // st7
  double v10; // st6
  double v11; // st5
  double v12; // st4
  double v13; // st2
  double v14; // st4
  int v15; // ecx
  double v16; // st4
  double v17; // st7
  double v18; // st4
  float v19; // [esp+4h] [ebp-4h]
  int v20; // [esp+18h] [ebp+10h]

  *(float *)&v20 = 0.0;
  if ( a2 == 1 )
    SndCall(6u, 3u, (Vec *)(a1 + 0x94), 0, 0, 0);
  else
    SndCall(6u, 4u, (Vec *)(a1 + 0x94), 0, 0, 0);
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( a2 == 1 )
  {
    v7 = flt_826040;
    v8 = (float *)(a1 + 0xA0);
  }
  else
  {
    v7 = flt_82603C;
    v8 = (float *)(a1 + 0x98);
  }
  v19 = v7;
  v9 = v19;
  if ( a5 == 2 )
    *(float *)&v20 = -v9;
  v10 = a4;
  v11 = a3;
  while ( 1 )
  {
    v12 = *v8;
    v13 = *(float *)&v20;
    if ( v11 >= v10 )
    {
      v14 = v12 - v13;
      v15 = 0;
    }
    else
    {
      v14 = v12 + v13;
      v15 = 1;
    }
    *v8 = v14;
    if ( *(float *)&v20 < 0.0 )
      break;
    v16 = *v8;
    if ( v15 )
    {
      if ( v16 < v10 )
        goto LABEL_19;
    }
    else if ( v16 > v10 )
    {
LABEL_19:
      v17 = pG->deltaTime_70 * (v9 * 1.850000023841858) + *(float *)&v20;
LABEL_25:
      *(float *)&v20 = v17;
      goto LABEL_26;
    }
    *(float *)&v20 = pG->deltaTime_70 * -v9;
    if ( a5 == 1 )
      return;
LABEL_26:
    SceSleep(1u);
    v10 = a4;
    v11 = a3;
    v9 = v19;
  }
  v18 = *v8;
  if ( v15 )
  {
    if ( v18 <= v11 )
      return;
    goto LABEL_24;
  }
  if ( v18 < v11 )
  {
LABEL_24:
    v17 = *(float *)&v20 - v9 * pG->deltaTime_70;
    goto LABEL_25;
  }
}
// 82603C: using guessed type float flt_82603C;
// 826040: using guessed type float flt_826040;

//======================================================================
// reva2_use_after_reva3_exit
// FO: 0x0044F100 | RVA: 0x0044FD00 | VA: 0x0084FD00 | address: VERIFIED
// 1.1.0 FO: 0x00450370 | RVA: 0x00450F70 | VA: 0x00850F70 | code: same
// called by: r223_bombHitWatch_451F00, r223_reva2_move
//======================================================================
void __cdecl reva2_use_after_reva3_exit()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  R223_WORK_mb *v2; // eax

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  ObjPtr = SmdGetObjPtr(0xC);
  v1 = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.y = -2607.0;
  v1->pos_94.y = -350.0;
  v2 = g_R223_work;
  g_R223_work->ObjSmdPtr_114->pos_94.y = -3599.0;
  v2->ObjSmdPtr_118->pos_94.y = 776.0;
  SmdGetObjPtr(0x16)->pos_94.y = 715.0;
  SndStop(g_R223_work->SndHandleId_120, 0);
  SndStop(g_R223_work->SndHandleId_124, 0);
  SndStop(g_R223_work->SndHandleId_128, 0);
  g_R223_work->ObjSmdPtr_118->be_flag_4 &= ~2u;
  SceAtSetEnable(0x80u, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r223_toroko_go_and_stop_exit
// FO: 0x0044F250 | RVA: 0x0044FE50 | VA: 0x0084FE50 | address: VERIFIED
// 1.1.0 FO: 0x004504C0 | RVA: 0x004510C0 | VA: 0x008510C0 | code: same
// GameCube name: toroko_go_and_stop_exit
// called by: r223_toroko_go_and_stop
//======================================================================
void __cdecl r223_toroko_go_and_stop_exit()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  R223_WORK_mb *v4; // ecx
  cObj *ObjSmdPtr_114; // eax
  cModel *ObjSmdPtr_118; // ecx
  cObjScr *v7; // eax
  cObjScr *v8; // esi
  cObjScr *v9; // eax
  R223_WORK_mb *v10; // eax
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  SndStrReq_0(g_R223_work->SndId_11C, 8, 0, 0);
  ObjPtr = SmdGetObjPtr(0x16);
  newPos.x = -7794.0;
  newPos.y = 4315.0;
  newPos.z = -37212.0;
  cModel::setPos(ObjPtr, &newPos);
  v1 = SmdGetObjPtr(0x16);
  newPos.x = 0.0;
  newPos.y = -0.121;
  newPos.z = 0.0;
  cModel::setAng(v1, &newPos);
  v2 = SmdGetObjPtr(0x16);
  v2->be_flag_4 |= 0x20u;
  v3 = SmdGetObjPtr(0x16);
  v3->be_flag_4 |= 2u;
  newPos.x = -7935.6802;
  v4 = g_R223_work;
  ObjSmdPtr_114 = g_R223_work->ObjSmdPtr_114;
  newPos.y = 4376.0;
  ObjSmdPtr_114->be_flag_4 &= ~2u;
  ObjSmdPtr_118 = v4->ObjSmdPtr_118;
  newPos.z = -37032.801;
  cModel::setPos(ObjSmdPtr_118, &newPos);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  v7 = SmdGetObjPtr(0x19);
  v7->be_flag_4 |= 0x20u;
  SmdGetObjPtr(0x19)->pos_94.y = 5385.0;
  v8 = SmdGetObjPtr(0xC);
  v9 = SmdGetObjPtr(0x5B);
  v8->be_flag_4 |= 0x20u;
  v9->be_flag_4 |= 0x20u;
  v8->pos_94.y = -207.0;
  v9->pos_94.y = 2050.0;
  v10 = g_R223_work;
  g_R223_work->ObjSmdPtr_114->pos_94.y = -1200.0;
  v10->ObjSmdPtr_118->pos_94.y = 3176.0;
  SmdGetObjPtr(0x16)->pos_94.y = 3115.0;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndStop(g_R223_work->SndHandleId_120, 0);
  SndStop(g_R223_work->SndHandleId_124, 0);
  SndStop(g_R223_work->SndHandleId_128, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setEm(&g_R223_work->emWrap_0[0x12], 0xD1u, 5, 1, 1, 1);
}

//======================================================================
// r223_toroko_move1
// FO: 0x0044F550 | RVA: 0x00450150 | VA: 0x00850150 | address: VERIFIED
// 1.1.0 FO: 0x004507C0 | RVA: 0x004513C0 | VA: 0x008513C0 | code: same
// GameCube name: toroko_move1
// called by: r223_toroko_go_and_stop
//======================================================================
void r223_toroko_move1()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  R223_WORK_mb *v4; // ecx
  cObj *ObjSmdPtr_114; // eax
  cModel *ObjSmdPtr_118; // ecx
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  g_R223_work->SndId_11C = SndStrReq(1, 1, 0x80000003, 0, 0, 0.0);
  SmdSetTrans(0x16, 0);
  MotionSetCore(
    g_R223_work->ObjSmdPtr_114,
    &g_R223_work->ObjSmdPtr_114->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  EstSet_0(g_R223_work->ObjSmdPtr_114, 0xFFFFFFFF, 0, 0, 1u, 0x1Cu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 8);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x16);
  newPos.x = -7794.0;
  newPos.y = 4315.0;
  newPos.z = -37212.0;
  cModel::setPos(ObjPtr, &newPos);
  v1 = SmdGetObjPtr(0x16);
  newPos.x = 0.0;
  newPos.y = -0.121;
  newPos.z = 0.0;
  cModel::setAng(v1, &newPos);
  v2 = SmdGetObjPtr(0x16);
  v2->be_flag_4 |= 0x20u;
  v3 = SmdGetObjPtr(0x16);
  v3->be_flag_4 |= 2u;
  newPos.x = -7935.6802;
  v4 = g_R223_work;
  ObjSmdPtr_114 = g_R223_work->ObjSmdPtr_114;
  newPos.y = 4376.0;
  ObjSmdPtr_114->be_flag_4 &= ~2u;
  ObjSmdPtr_118 = v4->ObjSmdPtr_118;
  newPos.z = -37032.801;
  cModel::setPos(ObjSmdPtr_118, &newPos);
}

//======================================================================
// r223_isZouenGo
// FO: 0x0044F7B0 | RVA: 0x004503B0 | VA: 0x008503B0 | address: VERIFIED
// 1.1.0 FO: 0x00450A20 | RVA: 0x00451620 | VA: 0x00851620 | code: same
// GameCube name: isZouenGo
// called by: nobody found
//======================================================================
BOOL r223_isZouenGo()
{
  unsigned int v1; // esi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    return 0;
  v1 = !cEmWrap::isActive(&g_R223_work->emWrap_0[7]);
  if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[8]) )
    ++v1;
  if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[4]) )
    ++v1;
  if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[5]) )
    ++v1;
  return v1 >= 2;
}

//======================================================================
// r223_isZouenGo2
// FO: 0x0044F850 | RVA: 0x00450450 | VA: 0x00850450 | address: VERIFIED
// 1.1.0 FO: 0x00450AC0 | RVA: 0x004516C0 | VA: 0x008516C0 | code: same
// called by: nobody found
//======================================================================
uint32_t r223_isZouenGo2()
{
  return (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] >> 0x17) & 1;
}

//======================================================================
// r223_setFlagStart
// FO: 0x0044F880 | RVA: 0x00450480 | VA: 0x00850480 | address: VERIFIED
// 1.1.0 FO: 0x00450AF0 | RVA: 0x004516F0 | VA: 0x008516F0 | code: same
// GameCube name: setFlagStart
// called by: nobody found
//======================================================================
char __usercall r223_setFlagStart@<al>(cEmWrap *a1@<esi>)
{
  cEm *isNormalGanade; // eax

  LOBYTE(isNormalGanade) = cEmWrap::isAlive(a1);
  if ( (_BYTE)isNormalGanade )
  {
    isNormalGanade = (cEm *)cEmWrap::isNormalGanade(a1);
    if ( isNormalGanade )
    {
      isNormalGanade = cEmWrap::getPtr(a1);
      isNormalGanade->flag_3D0 |= 1u;
    }
  }
  return (char)isNormalGanade;
}

//======================================================================
// execReset
// FO: 0x0044F8B0 | RVA: 0x004504B0 | VA: 0x008504B0 | address: VERIFIED
// 1.1.0 FO: 0x00450B20 | RVA: 0x00451720 | VA: 0x00851720 | code: same
// called by: r223_EmCheck
//======================================================================
int __usercall execReset@<eax>(int a1@<eax>, _WORD *a2@<edi>)
{
  int v2; // esi
  int v3; // eax
  double v4; // st7
  cEmWrap *v5; // ecx
  cEmWrap *v6; // esi
  cEm *Ptr; // eax

  v2 = a1;
  LOBYTE(v3) = cEmWrap::ckResetEnable(&g_R223_work->emWrap_0[a1]);
  if ( v3 != 1 )
    return 0;
  flt_87C5DC = pG->deltaTime_70 + flt_87C5DC;
  v4 = flt_87C5DC;
  if ( flt_87C5DC >= 1.0 )
  {
    ++*a2;
    flt_87C5DC = v4 - 1.0;
  }
  if ( *a2 <= 0x69u )
    return 0;
  v5 = &g_R223_work->emWrap_0[v2];
  *a2 = 0;
  cEmWrap::setReset_0(v5);
  v6 = &g_R223_work->emWrap_0[v2];
  if ( cEmWrap::isAlive(v6) )
  {
    if ( cEmWrap::isNormalGanade(v6) )
    {
      Ptr = cEmWrap::getPtr(v6);
      Ptr->flag_3D0 |= 1u;
    }
  }
  return 1;
}
// 451738: variable 'v3' is possibly undefined
// 87C5DC: using guessed type float flt_87C5DC;

//======================================================================
// R223_setChange
// FO: 0x0044F980 | RVA: 0x00450580 | VA: 0x00850580 | address: VERIFIED
// 1.1.0 FO: 0x00450BF0 | RVA: 0x004517F0 | VA: 0x008517F0 | code: same
// called by: R223Init
//======================================================================
int __usercall R223_setChange@<eax>(int a1@<eax>, int a2@<edi>, char a3, int a4, uint32_t a5)
{
  int v6; // esi
  cEmWrap *v7; // esi
  cEm *Ptr; // eax
  int v10; // esi
  cEmWrap *v11; // esi
  cEm *v12; // eax
  uint16_t room_no; // [esp+8h] [ebp-4h]

  room_no = pG->curRoomId_4FAC;
  if ( a2 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (a2 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, room_no)->save_flg_4[(unsigned int)a2 >> 5]) == 0 )
  {
    if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[a4]) )
    {
      RoomFlagSet_mb(a2, pG->curRoomId_4FAC);
      v6 = a1;
      cEmWrap::setEm(&g_R223_work->emWrap_0[v6], a5, 5, 1, 1, 1);
      v7 = &g_R223_work->emWrap_0[v6];
      if ( cEmWrap::isAlive(v7) )
      {
        if ( cEmWrap::isNormalGanade(v7) )
        {
          Ptr = cEmWrap::getPtr(v7);
          Ptr->flag_3D0 |= 1u;
        }
      }
      return 1;
    }
    return 0;
  }
  if ( a3 != 1 )
    return 0;
  v10 = a1;
  cEmWrap::setEm(&g_R223_work->emWrap_0[v10], a5, 5, 1, 1, 1);
  v11 = &g_R223_work->emWrap_0[v10];
  if ( !cEmWrap::isAlive(v11) || !cEmWrap::isNormalGanade(v11) )
    return 1;
  v12 = cEmWrap::getPtr(v11);
  v12->flag_3D0 |= 1u;
  return 1;
}

//======================================================================
// r223_EmApper_exit
// FO: 0x0044FB20 | RVA: 0x00450720 | VA: 0x00850720 | address: VERIFIED
// 1.1.0 FO: 0x00450D90 | RVA: 0x00451990 | VA: 0x00851990 | code: same
// address taken by: r223_EmApper
//======================================================================
void __stdcall r223_EmApper_exit()
{
  cEmWrap::setNoSuspend(&g_R223_work->emWrap_0[0xD], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
}

//======================================================================
// r223_EmApper
// FO: 0x0044FB70 | RVA: 0x00450770 | VA: 0x00850770 | address: VERIFIED
// 1.1.0 FO: 0x00450DE0 | RVA: 0x004519E0 | VA: 0x008519E0 | code: same
// address taken by: r223_EmCheck
//======================================================================
void __stdcall r223_EmApper()
{
  R223_WORK_mb *v0; // ecx
  cEmWrap *v1; // esi
  cEm *Ptr; // eax

  SceEventStart(1);
  v0 = g_R223_work;
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setEm(&v0->emWrap_0[0xD], 0xCCu, 5, 1, 1, 1);
  v1 = &g_R223_work->emWrap_0[0xD];
  if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0xD]) && cEmWrap::isNormalGanade(v1) )
  {
    Ptr = cEmWrap::getPtr(v1);
    Ptr->flag_3D0 |= 1u;
  }
  cEmWrap::setNoSuspend(&g_R223_work->emWrap_0[0xD], 1u);
  SceSetEventCancel(1, r223_EmApper_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x13);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&g_R223_work->emWrap_0[0xD], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
}

//======================================================================
// r223_EmCheck
// FO: 0x0044FD10 | RVA: 0x00450910 | VA: 0x00850910 | address: VERIFIED
// 1.1.0 FO: 0x00450F80 | RVA: 0x00451B80 | VA: 0x00851B80 | code: same
// address taken by: R223Init
//======================================================================
void __cdecl __noreturn r223_EmCheck()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // eax
  SCE_AT_DATA *v3; // eax
  SCE_AT_DATA *v4; // eax
  SCE_AT_DATA *v5; // eax
  SCE_AT_DATA *v6; // eax
  SCE_AT_DATA *v7; // eax
  unsigned int v8; // esi
  Vec *v9; // edi
  int v10; // ebx
  unsigned int v11; // esi
  Vec *p_pos; // edi
  R223_WORK_mb *v13; // eax
  R223_WORK_mb *v14; // ecx
  unsigned int v15; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R223_WORK_mb *v17; // ecx
  SCE_AT_DATA *v18; // eax
  ROOM_SAVE_DATA *v19; // eax
  ROOM_SAVE_DATA *v20; // eax
  cEmWrap *v21; // esi
  cEm *Ptr; // eax
  cEmWrap *v23; // esi
  cEm *v24; // eax
  SCE_AT_DATA *v25; // eax
  ROOM_SAVE_DATA *v26; // eax
  R223_WORK_mb *v27; // ecx
  cEmWrap *v28; // esi
  cEm *v29; // eax
  SCE_AT_DATA *v30; // eax
  ROOM_SAVE_DATA *v31; // eax
  R223_WORK_mb *v32; // ecx
  cEmWrap *v33; // esi
  cEm *v34; // eax
  ROOM_SAVE_DATA *v35; // eax
  R223_WORK_mb *v36; // ecx
  cEmWrap *v37; // esi
  cEm *v38; // eax
  SCE_AT_DATA *v39; // eax
  ROOM_SAVE_DATA *v40; // eax
  _DWORD v41[3]; // [esp+Ch] [ebp-A8h] BYREF
  int v42; // [esp+18h] [ebp-9Ch]
  int v43; // [esp+1Ch] [ebp-98h]
  Vec v44; // [esp+20h] [ebp-94h] BYREF
  Vec v45; // [esp+2Ch] [ebp-88h] BYREF
  Vec v46; // [esp+38h] [ebp-7Ch] BYREF
  Vec v47; // [esp+44h] [ebp-70h] BYREF
  Vec pos; // [esp+50h] [ebp-64h] BYREF
  Vec v49; // [esp+5Ch] [ebp-58h] BYREF
  Vec v50; // [esp+68h] [ebp-4Ch] BYREF
  Vec v51; // [esp+74h] [ebp-40h] BYREF
  Vec v52; // [esp+80h] [ebp-34h] BYREF
  Vec v53; // [esp+8Ch] [ebp-28h] BYREF
  Vec v54; // [esp+98h] [ebp-1Ch] BYREF
  Vec v55; // [esp+A4h] [ebp-10h] BYREF

  memset(v41, 0, sizeof(v41));
  v0 = SceAtPtr(6u);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  v1 = SceAtPtr(7u);
  AreaGetCenterPos(&v49, &v1->HitData_4);
  v2 = SceAtPtr(8u);
  AreaGetCenterPos(&v50, &v2->HitData_4);
  v3 = SceAtPtr(9u);
  AreaGetCenterPos(&v51, &v3->HitData_4);
  v4 = SceAtPtr(9u);
  AreaGetCenterPos(&v52, &v4->HitData_4);
  v5 = SceAtPtr(0xAu);
  AreaGetCenterPos(&v53, &v5->HitData_4);
  v6 = SceAtPtr(0xCu);
  AreaGetCenterPos(&v54, &v6->HitData_4);
  v7 = SceAtPtr(0xBu);
  AreaGetCenterPos(&v55, &v7->HitData_4);
  v8 = 0;
  v9 = &v49;
  v43 = 0x1010101;
  do
  {
    cEmWrap::setGoto(&g_R223_work->emWrap_0[v8++], v9, 6);
    v9 += 2;
  }
  while ( v8 < 4 );
  v42 = 0;
  while ( 1 )
  {
    v10 = 0;
    v11 = 0;
    p_pos = &pos;
    do
    {
      if ( v11 == 3 || cEmWrap::ckFindPL(&g_R223_work->emWrap_0[v11]) == 1 )
        break;
      if ( !cEmWrap::ckGoto(&g_R223_work->emWrap_0[v11]) )
      {
        if ( *((_BYTE *)&v43 + v10) )
        {
          v14 = g_R223_work;
          *((_BYTE *)&v43 + v10) = 0;
          cEmWrap::setGoto(&v14->emWrap_0[v11], p_pos, 6);
        }
        else
        {
          v13 = g_R223_work;
          *((_BYTE *)&v43 + v10) = 1;
          cEmWrap::setGoto(&v13->emWrap_0[v11], p_pos + 1, 6);
        }
      }
      ++v11;
      ++v10;
      p_pos += 2;
    }
    while ( v11 < 4 );
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      v15 = !cEmWrap::isActive(&g_R223_work->emWrap_0[7]);
      if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[8]) )
        ++v15;
      if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[4]) )
        ++v15;
      if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[5]) )
        ++v15;
      if ( v15 >= 2 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v17 = g_R223_work;
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        cEmWrap::setEm(&v17->emWrap_0[9], 0xDCu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xA], 0xDDu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xB], 0xDEu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xC], 0xDFu, 5, 1, 1, 1);
        v18 = SceAtPtr(0xDu);
        AreaGetCenterPos(&v47, &v18->HitData_4);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[9], &v47, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xA], &v47, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xB], &v47, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xC], &v47, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xD], &v47, 7);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      v19 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v19->save_flg_4[0] |= 0x40000000u;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        SceExec(0x14u, r223_EmApper, 0, 0, SCE_PRIO_2, 0);
    }
    if ( (unsigned int)++v42 > 0x64 )
    {
      v42 = 0x64;
      if ( cEmWrap::isActive(&g_R223_work->emWrap_0[3])
        && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        v20 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v20->save_flg_4[0] |= 0x20000000u;
        cEmWrap::setGoto(&g_R223_work->emWrap_0[3], &pPL->pos_94, 8);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0x11], 0xD0u, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0x14], 0xD6u, 5, 1, 1, 1);
        v21 = &g_R223_work->emWrap_0[0x11];
        if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x11]) && cEmWrap::isNormalGanade(v21) )
        {
          Ptr = cEmWrap::getPtr(v21);
          Ptr->flag_3D0 |= 1u;
        }
        v23 = &g_R223_work->emWrap_0[0x14];
        if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x14]) && cEmWrap::isNormalGanade(v23) )
        {
          v24 = cEmWrap::getPtr(v23);
          v24->flag_3D0 |= 1u;
        }
        v25 = SceAtPtr(0xBu);
        AreaGetCenterPos(&v46, &v25->HitData_4);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0x11], &v46, 7);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[3]) )
    {
      v26 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v27 = g_R223_work;
      v26->save_flg_4[0] |= 0x8000000u;
      cEmWrap::setEm(&v27->emWrap_0[0x10], 0xCFu, 5, 1, 1, 1);
      v28 = &g_R223_work->emWrap_0[0x10];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x10]) && cEmWrap::isNormalGanade(v28) )
      {
        v29 = cEmWrap::getPtr(v28);
        v29->flag_3D0 |= 1u;
      }
      v30 = SceAtPtr(0xBu);
      AreaGetCenterPos(&v45, &v30->HitData_4);
      cEmWrap::setGoto(&g_R223_work->emWrap_0[0x10], &v45, 7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[2]) )
    {
      v31 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v32 = g_R223_work;
      v31->save_flg_4[0] |= 0x4000000u;
      cEmWrap::setEm(&v32->emWrap_0[0x13], 0xD5u, 5, 1, 1, 1);
      v33 = &g_R223_work->emWrap_0[0x13];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x13]) )
      {
        if ( cEmWrap::isNormalGanade(v33) )
        {
          v34 = cEmWrap::getPtr(v33);
          v34->flag_3D0 |= 1u;
        }
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[3]) )
    {
      v35 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v36 = g_R223_work;
      v35->save_flg_4[0] |= 0x8000000u;
      cEmWrap::setEm(&v36->emWrap_0[0x10], 0xCFu, 5, 1, 1, 1);
      v37 = &g_R223_work->emWrap_0[0x10];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x10]) && cEmWrap::isNormalGanade(v37) )
      {
        v38 = cEmWrap::getPtr(v37);
        v38->flag_3D0 |= 1u;
      }
      v39 = SceAtPtr(0xBu);
      AreaGetCenterPos(&v44, &v39->HitData_4);
      cEmWrap::setGoto(&g_R223_work->emWrap_0[0x10], &v44, 7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
      && execReset(0x14, v41) == 1 )
    {
      v40 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v40->save_flg_4[0] |= 0x10000000u;
    }
    SceSleep(1u);
  }
}

//======================================================================
// r223_dai_down_stop
// FO: 0x004506F0 | RVA: 0x004512F0 | VA: 0x008512F0 | address: VERIFIED
// 1.1.0 FO: 0x00451960 | RVA: 0x00452560 | VA: 0x00852560 | code: same
// GameCube name: dai_down_stop
// called by: r223_toroko_go_and_stop
//======================================================================
bool r223_dai_down_stop()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  cObjScr *v2; // ebx
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  R223_WORK_mb *v7; // edx
  cObjScr *v8; // eax
  GLOBAL_WK *v9; // ecx
  R223_WORK_mb *v10; // edx
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  cObjScr *v14; // eax
  GLOBAL_WK *v15; // ecx
  cObjScr *v16; // eax
  bool result; // al
  float v18; // [esp+0h] [ebp-2Ch]
  float v19; // [esp+4h] [ebp-28h]
  double v20; // [esp+18h] [ebp-14h]
  float v21; // [esp+20h] [ebp-Ch]
  float v22; // [esp+20h] [ebp-Ch]
  float v23; // [esp+20h] [ebp-Ch]
  int v24; // [esp+24h] [ebp-8h]
  float v25; // [esp+28h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0xC);
  v1 = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  v2 = v1;
  v1->be_flag_4 |= 0x20u;
  v3 = SmdGetObjPtr(0xA);
  v3->be_flag_4 |= 0x20u;
  v4 = SmdGetObjPtr(0xB);
  v4->be_flag_4 |= 0x20u;
  v5 = SmdGetObjPtr(0xC);
  v5->be_flag_4 |= 0x20u;
  v6 = SmdGetObjPtr(0xD);
  v6->be_flag_4 |= 0x20u;
  CameraControl::CutCall(&CamCtrl, 0xE);
  v25 = 0.0;
  g_R223_work->SndHandleId_124 = SndCall(6u, 5u, &g_R223_work->ObjSmdPtr_114->pos_94, 0, 0, 0);
  v24 = 1;
  v21 = ObjPtr->pos_94.y - 1200.0;
  v20 = v21;
  if ( ObjPtr->pos_94.y > (double)v21 )
  {
    while ( 1 )
    {
      v7 = g_R223_work;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 10.0;
      v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * 10.0;
      v7->ObjSmdPtr_114->pos_94.y = v7->ObjSmdPtr_114->pos_94.y - 10.0 * pG->deltaTime_70;
      v8 = SmdGetObjPtr(0x16);
      v9 = pG;
      v10 = g_R223_work;
      v8->pos_94.y = v8->pos_94.y - pG->deltaTime_70 * 10.0;
      v10->ObjSmdPtr_118->pos_94.y = v10->ObjSmdPtr_118->pos_94.y - 10.0 * v9->deltaTime_70;
      v11 = SmdGetObjPtr(0xA);
      v11->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03500000014901161 + v11->childParts_F4->ang_A0.z;
      v12 = SmdGetObjPtr(0xB);
      v12->childParts_F4->ang_A0.z = v12->childParts_F4->ang_A0.z - pG->deltaTime_70 * 0.03500000014901161;
      v13 = SmdGetObjPtr(0xC);
      v13->childParts_F4->ang_A0.y = pG->deltaTime_70 * 0.03500000014901161 + v13->childParts_F4->ang_A0.y;
      v14 = SmdGetObjPtr(0xD);
      v15 = pG;
      v14->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.03500000014901161 + v14->childParts_F4->ang_A0.x;
      if ( v24 != 1 )
        break;
      if ( !CameraControl::IsMotionEnd(&CamCtrl) )
        goto LABEL_8;
      v24 = 0;
      CameraControl::CutCall(&CamCtrl, 0xF);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Bu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
LABEL_9:
      if ( ObjPtr->pos_94.y <= v20 )
        goto LABEL_10;
    }
    v25 = v15->deltaTime_70 + v25;
    v22 = v15->deltaTime_70 + 50.0;
    if ( v22 > (double)v25 )
    {
      v23 = 50.0 - v15->deltaTime_70;
      if ( v23 < (double)v25 )
      {
        CameraControl::CutCall(&CamCtrl, 0xB);
        v19 = flt_826048;
        v18 = flt_826044;
        v16 = SmdGetObjPtr(0x19);
        reva_common_move((int)v16, 0, v18, v19, 1);
        SceSleep(0xFu);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
        g_R223_work->SndHandleId_120 = SndCall(6u, 0, 0, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        SceSleep(0x23u);
        CameraControl::CutCall(&CamCtrl, 0xF);
      }
    }
LABEL_8:
    SceSleep(1u);
    goto LABEL_9;
  }
LABEL_10:
  SndStop(g_R223_work->SndHandleId_124, 0);
  g_R223_work->SndHandleId_128 = SndCall(6u, 6u, &g_R223_work->ObjSmdPtr_114->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  SceSleep(0x1Eu);
  for ( result = CameraControl::IsMotionEnd(&CamCtrl); !result; result = CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  return result;
}
// 826044: using guessed type float flt_826044;
// 826048: using guessed type float flt_826048;

//======================================================================
// r223_dai_down_end
// FO: 0x00450BE0 | RVA: 0x004517E0 | VA: 0x008517E0 | address: VERIFIED
// 1.1.0 FO: 0x00451E50 | RVA: 0x00452A50 | VA: 0x00852A50 | code: same
// GameCube name: dai_down_end
// called by: r223_bombHitWatch_451F00, r223_reva2_move
//======================================================================
void r223_dai_down_end()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // eax
  cObjScr *v2; // esi
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  R223_WORK_mb *v7; // edx
  cObjScr *v8; // eax
  GLOBAL_WK *v9; // ecx
  R223_WORK_mb *v10; // edx
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  cObjScr *v14; // eax

  ObjPtr = SmdGetObjPtr(0xC);
  v1 = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  v2 = v1;
  v1->be_flag_4 |= 0x20u;
  v3 = SmdGetObjPtr(0xA);
  v3->be_flag_4 |= 0x20u;
  v4 = SmdGetObjPtr(0xB);
  v4->be_flag_4 |= 0x20u;
  v5 = SmdGetObjPtr(0xC);
  v5->be_flag_4 |= 0x20u;
  v6 = SmdGetObjPtr(0xD);
  v6->be_flag_4 |= 0x20u;
  CameraControl::CutCall(&CamCtrl, 0x10);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  g_R223_work->SndHandleId_124 = SndCall(6u, 5u, &g_R223_work->ObjSmdPtr_114->pos_94, 0, 0, 0);
  while ( v2->pos_94.y > -350.0 )
  {
    v7 = g_R223_work;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    v7->ObjSmdPtr_114->pos_94.y = v7->ObjSmdPtr_114->pos_94.y - 13.33333301544189 * pG->deltaTime_70;
    v8 = SmdGetObjPtr(0x16);
    v9 = pG;
    v10 = g_R223_work;
    v8->pos_94.y = v8->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    v10->ObjSmdPtr_118->pos_94.y = v10->ObjSmdPtr_118->pos_94.y - 13.33333301544189 * v9->deltaTime_70;
    v11 = SmdGetObjPtr(0xA);
    v11->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03500000014901161 + v11->childParts_F4->ang_A0.z;
    v12 = SmdGetObjPtr(0xB);
    v12->childParts_F4->ang_A0.z = v12->childParts_F4->ang_A0.z - pG->deltaTime_70 * 0.03500000014901161;
    v13 = SmdGetObjPtr(0xC);
    v13->childParts_F4->ang_A0.y = pG->deltaTime_70 * 0.03500000014901161 + v13->childParts_F4->ang_A0.y;
    v14 = SmdGetObjPtr(0xD);
    v14->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.03500000014901161 + v14->childParts_F4->ang_A0.x;
    SceSleep(1u);
  }
  SndStop(g_R223_work->SndHandleId_124, 0);
  g_R223_work->SndHandleId_128 = SndCall(6u, 6u, &g_R223_work->ObjSmdPtr_114->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xFu);
}

//======================================================================
// r223_ItemGet
// FO: 0x00450F20 | RVA: 0x00451B20 | VA: 0x00851B20 | address: VERIFIED
// 1.1.0 FO: 0x00452190 | RVA: 0x00452D90 | VA: 0x00852D90 | code: same
// address taken by: R223Init
//======================================================================
bool r223_ItemGet()
{
  bool result; // al

  SceAtDataReset(0x80u);
  SceAtExecute(0x80u);
  for ( result = SceAtItemFlgCk_0(0x80u); !result; result = SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  return result;
}

//======================================================================
// r223_ItemUse
// FO: 0x00450F70 | RVA: 0x00451B70 | VA: 0x00851B70 | address: VERIFIED
// 1.1.0 FO: 0x004521E0 | RVA: 0x00452DE0 | VA: 0x00852DE0 | code: same
// address taken by: R223Init
//======================================================================
char r223_ItemUse()
{
  uint16_t v0; // ax

  SceUpCut(8, 0xC, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  v0 = cItemMgr::num_0(&ItemMgr, 0x8Du);
  if ( v0 )
    LOBYTE(v0) = SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  return v0;
}

//======================================================================
// r223_Bomb_mb_sub
// FO: 0x00450FC0 | RVA: 0x00451BC0 | VA: 0x00851BC0 | address: VERIFIED
// 1.1.0 FO: 0x00452230 | RVA: 0x00452E30 | VA: 0x00852E30 | code: same
// called by: r223_Bomb, r223_bombHitWatch_451F00
//======================================================================
char r223_Bomb_mb_sub()
{
  cEm *Ptr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R223_WORK_mb *v2; // ecx
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

  LOBYTE(Ptr) = (_BYTE)pG;
  pPos.x = -2039.0;
  pPos.y = 525.0;
  pPos.z = -31894.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndStop(dword_87C5D0, 0);
    SndCall(6u, 8u, &pPos, 0, 0, 0);
    PlWepHitCheck2(0, &pPos, &pPos, 0x12u, 2u, 6000.0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x13u, 0);
    SceAtSetEnable(0x14u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2 = g_R223_work;
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    cEmWrap::setFindPL(&v2->emWrap_FC);
    cEmWrap::setFindPL(&g_R223_work->emWrap_108);
    if ( cEmWrap::isActive(&g_R223_work->emWrap_FC) )
      cEmWrap::getPtr(&g_R223_work->emWrap_FC)->characterNum_3D8 = 0;
    LOBYTE(Ptr) = cEmWrap::isActive(&g_R223_work->emWrap_108);
    if ( (_BYTE)Ptr )
    {
      Ptr = cEmWrap::getPtr(&g_R223_work->emWrap_108);
      Ptr->characterNum_3D8 = 0;
    }
  }
  return (char)Ptr;
}

//======================================================================
// r223_Bomb
// FO: 0x004511C0 | RVA: 0x00451DC0 | VA: 0x00851DC0 | address: VERIFIED
// 1.1.0 FO: 0x00452430 | RVA: 0x00453030 | VA: 0x00853030 | code: same
// address taken by: r223_ItemUse_exec
//======================================================================
void __cdecl r223_Bomb()
{
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  pos.x = -2039.0;
  pos.y = 525.0;
  pos.z = -31894.0;
  SceAtSetEnable(0x11u, 0);
  dword_87C5D0 = SndCall(6u, 7u, &pos, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Du, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  SceSleep(0x96u);
  g_R223_work->ObjSmdPtr_118->be_flag_4 &= ~2u;
  r223_Bomb_mb_sub();
}

//======================================================================
// r223_StrCheck
// FO: 0x00451280 | RVA: 0x00451E80 | VA: 0x00851E80 | address: VERIFIED
// 1.1.0 FO: 0x004524F0 | RVA: 0x004530F0 | VA: 0x008530F0 | code: same
// address taken by: R223Init
//======================================================================
void __cdecl __noreturn r223_StrCheck()
{
  char v0; // bl
  uint32_t v1; // esi

  v0 = 0;
  v1 = 0;
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( v0 == 1 )
      {
        SndStrReq_0(v1, 4, 0xB4, 0);
        v0 = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( v0 )
      goto LABEL_7;
    v1 = SndStrReq(0, 0x10, 3u, 0, 0, 0.0);
    v0 = 1;
    SceSleep(1u);
  }
}

//======================================================================
// r223_bombHitWatch_451F00
// FO: 0x00451300 | RVA: 0x00451F00 | VA: 0x00851F00 | address: VERIFIED
// 1.1.0 FO: 0x00452570 | RVA: 0x00453170 | VA: 0x00853170 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R223Init
//======================================================================
void __cdecl r223_bombHitWatch_451F00()
{
  cEmHit *v0; // esi
  uint32_t v1; // eax
  Vec pPos; // [esp+24h] [ebp-10h] BYREF

  pPos.x = 125.0;
  pPos.y = 450.0;
  pPos.z = -32060.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    v0 = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &pPos,
           &stru_87C5E0,
           1u);
    YarareInitCube(v0, 0.0, 0.0, 0.0, 400.0, 400.0, 400.0, 0, 0xC1u);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      while ( 1 )
      {
        if ( cEmHit::ckStatus(v0) == 1 )
        {
          v1 = cEmHit::ckDmgWeapon(v0);
          if ( v1 == 0xD || v1 == 0x12 )
            break;
        }
        SceSleep(1u);
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          goto LABEL_9;
      }
      r223_Bomb_mb_sub();
    }
LABEL_9:
    if ( v0 )
      cEmMgr::destroy(&EmMgr, v0);
  }
}

//======================================================================
// r223_toroko_go_and_stop
// FO: 0x00451540 | RVA: 0x00452140 | VA: 0x00852140 | address: VERIFIED
// 1.1.0 FO: 0x004527B0 | RVA: 0x004533B0 | VA: 0x008533B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl r223_toroko_go_and_stop()
{
  SceEventStart(1);
  SceSetEventCancel(1, r223_toroko_go_and_stop_exit, 0, 0xFFFFFFFF, 1);
  r223_toroko_move1();
  r223_dai_down_stop();
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r223_toroko_go_and_stop_exit();
}

//======================================================================
// r223_reva2_move
// FO: 0x00451700 | RVA: 0x00452300 | VA: 0x00852300 | address: VERIFIED
// 1.1.0 FO: 0x00452970 | RVA: 0x00453570 | VA: 0x00853570 | code: same
// address taken by: R223Init
//======================================================================
void r223_reva2_move()
{
  ROOM_SAVE_DATA *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v5; // edx
  float v6; // [esp+0h] [ebp-10h]
  float v7; // [esp+0h] [ebp-10h]
  float v8; // [esp+4h] [ebp-Ch]
  float v9; // [esp+4h] [ebp-Ch]

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xA);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v5 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
  if ( (RoomSavePtr->save_flg_4[0] & 0x400000) != 0 )
  {
    SceMesSet(4u, 0x20u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  else
  {
    SceMesSet(2u, 0x20u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        v0 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v0->save_flg_4[0] |= 0x400000u;
        v8 = flt_826014;
        v6 = flt_826010;
        ObjPtr = SmdGetObjPtr(0x18);
        reva_common_move((int)ObjPtr, 1, v6, v8, 1);
        SceSleep(0xFu);
        SmdGetObjPtr(0x18)->ang_A0.x = flt_826010;
        SceEventEnd(0);
        SceEventStart(1);
        SceSetEventCancel(1, reva2_use_after_reva3_exit, 0, 0xFFFFFFFF, 1);
        r223_dai_down_end();
        SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
        reva2_use_after_reva3_exit();
      }
      else
      {
        v9 = flt_826014;
        v7 = flt_826010;
        v2 = SmdGetObjPtr(0x18);
        reva_common_move((int)v2, 1, v7, v9, 1);
        SceSleep(0xFu);
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
          {
            SceMesSet(
              5u,
              0x20u,
              1,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          }
          else
          {
            v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
            v3->save_flg_4[0] |= 0x1000000u;
            SceExec(0x14u, r223_toroko_go_and_stop, 0, 0, SCE_PRIO_2, 0);
          }
        }
        else
        {
          SceMesSet(
            3u,
            0x20u,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        }
        SmdGetObjPtr(0x18)->ang_A0.x = flt_826010;
        CameraControl::Comeback(&CamCtrl, 0);
        SceEventEnd(0);
      }
    }
    else
    {
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
  }
}
// 826010: using guessed type float flt_826010;
// 826014: using guessed type float flt_826014;

//======================================================================
// r223_reva3_move
// FO: 0x00451810 | RVA: 0x00452410 | VA: 0x00852410 | address: VERIFIED
// 1.1.0 FO: 0x00452A80 | RVA: 0x00453680 | VA: 0x00853680 | code: same
// address taken by: R223Init
//======================================================================
void r223_reva3_move()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  float v2; // [esp+0h] [ebp-10h]
  float v3; // [esp+4h] [ebp-Ch]

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xB);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceMesSet(
      7u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    SceMesSet(
      6u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x800000u;
      v3 = flt_826050;
      v2 = flt_82604C;
      ObjPtr = SmdGetObjPtr(0x19);
      reva_common_move((int)ObjPtr, 0, v2, v3, 2);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      g_R223_work->SndHandleId_120 = SndCall(6u, 0, 0, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      SceSleep(0xFu);
    }
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 82604C: using guessed type float flt_82604C;
// 826050: using guessed type float flt_826050;

//======================================================================
// r223_ItemUse_exec
// FO: 0x00451A00 | RVA: 0x00452600 | VA: 0x00852600 | address: VERIFIED
// 1.1.0 FO: 0x00452C70 | RVA: 0x00453870 | VA: 0x00853870 | code: same
// address taken by: R223Init
//======================================================================
void __cdecl r223_ItemUse_exec()
{
  cObj *ObjSmdPtr_118; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  while ( !cItemMgr::check(&ItemMgr, 0x8Du) )
    SceSleep(1u);
  ObjSmdPtr_118 = g_R223_work->ObjSmdPtr_118;
  newPos.x = -650.0;
  newPos.y = 800.0;
  newPos.z = -32100.0;
  cModel::setPos(ObjSmdPtr_118, &newPos);
  g_R223_work->ObjSmdPtr_118->be_flag_4 |= 2u;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  SceExec(0x14u, r223_Bomb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R223Init
// FO: 0x00451B00 | RVA: 0x00452700 | VA: 0x00852700 | address: VERIFIED
// 1.1.0 FO: 0x00452D70 | RVA: 0x00453970 | VA: 0x00853970 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R223Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  R223_WORK_mb *v6; // ecx
  cObj *ObjSmdPtr_114; // eax
  cModel *ObjSmdPtr_118; // ecx
  cObjScr *v9; // eax
  cObjScr *v10; // esi
  cObjScr *v11; // eax
  R223_WORK_mb *v12; // edx
  double v13; // st7
  cObjScr *v14; // eax
  uint32_t pBin_addr; // [esp+0h] [ebp-24h] BYREF
  uint32_t pTpl_addr; // [esp+4h] [ebp-20h] BYREF
  Vec ang; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  g_R223_work = (R223_WORK_mb *)mem_calloc(0x12Cu, 0, 0, 1, 0xDu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r223_reva2_move, 0, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r223_reva3_move, 0, 1u);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r223_GanadoEscapeCheck_nullsub, 0, 1u);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  g_R223_work->ObjSmdPtr_114 = SetObjSmd(
                                 (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
                                 (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                                 &newPos,
                                 &ang,
                                 0x10u,
                                 1);
  if ( ItemGetBinTplAddr(0x8Du, &pBin_addr, &pTpl_addr) )
    g_R223_work->ObjSmdPtr_118 = SetObjSmd(pBin_addr, pTpl_addr, &newPos, &ang, 0x10u, 1);
  cEmWrap::setEm(g_R223_work->emWrap_0, 0xD4u, 5, 0, 1, 1);
  cEmWrap::setEm(&g_R223_work->emWrap_0[2], 0xD9u, 5, 1, 1, 1);
  cEmWrap::setEm(&g_R223_work->emWrap_0[3], 0xDBu, 5, 1, 1, 1);
  cEmWrap::setEm(&g_R223_work->emWrap_0[5], 0xDAu, 5, 1, 1, 1);
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    cEmWrap::setEm(&g_R223_work->emWrap_0[7], 0xD2u, 5, 1, 1, 1);
    cEmWrap::setEm(&g_R223_work->emWrap_0[8], 0xD3u, 5, 1, 1, 1);
    cEmWrap::setEm(&g_R223_work->emWrap_0[4], 0xD7u, 5, 1, 1, 1);
    cEmWrap::setEm(&g_R223_work->emWrap_108, 0xE1u, 0xFFFFFFFF, 1, 1, 1);
  }
  if ( R223_setChange(0x10, 4, 1, 3, 0xCFu) == 1 )
  {
    v1 = SceAtPtr(0xBu);
    AreaGetCenterPos(&newPos, &v1->HitData_4);
    cEmWrap::setGoto(&g_R223_work->emWrap_0[0x10], &newPos, 7);
  }
  SceExec(0x14u, r223_EmCheck, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    SceAtSetEnable(0x80u, 0);
  SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r223_ItemGet, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x13u, 0);
    SceAtSetEnable(0x14u, 0);
  }
  else
  {
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r223_ItemUse, 0, 1u);
    SceExec(0x14u, r223_ItemUse_exec, 0, 0, SCE_PRIO_2, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Eu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceExec(0x14u, r223_bombHitWatch_451F00, 0, 0, SCE_PRIO_2, 0);
  }
  SceExec(0x14u, r223_StrCheck, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x16);
    newPos.x = -7794.0;
    newPos.y = 4315.0;
    newPos.z = -37212.0;
    cModel::setPos(ObjPtr, &newPos);
    v3 = SmdGetObjPtr(0x16);
    newPos.x = 0.0;
    newPos.y = -0.121;
    newPos.z = 0.0;
    cModel::setAng(v3, &newPos);
    v4 = SmdGetObjPtr(0x16);
    v4->be_flag_4 |= 0x20u;
    v5 = SmdGetObjPtr(0x16);
    v5->be_flag_4 |= 2u;
    newPos.x = -7935.6802;
    v6 = g_R223_work;
    ObjSmdPtr_114 = g_R223_work->ObjSmdPtr_114;
    newPos.y = 4376.0;
    ObjSmdPtr_114->be_flag_4 &= ~2u;
    ObjSmdPtr_118 = v6->ObjSmdPtr_118;
    newPos.z = -37032.801;
    cModel::setPos(ObjSmdPtr_118, &newPos);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    {
      *(float *)&pTpl_addr = 3600.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    else
    {
      *(float *)&pTpl_addr = 1200.0;
      v9 = SmdGetObjPtr(0x19);
      v9->be_flag_4 |= 0x20u;
      SmdGetObjPtr(0x19)->pos_94.y = 5385.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    v10 = SmdGetObjPtr(0xC);
    v11 = SmdGetObjPtr(0x5B);
    v10->be_flag_4 |= 0x20u;
    v11->be_flag_4 |= 0x20u;
    v12 = g_R223_work;
    v13 = *(float *)&pTpl_addr;
    v10->pos_94.y = v10->pos_94.y - *(float *)&pTpl_addr;
    v11->pos_94.y = v11->pos_94.y - v13;
    v12->ObjSmdPtr_118->pos_94.y = v12->ObjSmdPtr_118->pos_94.y - v13;
    v14 = SmdGetObjPtr(0x16);
    v14->pos_94.y = v14->pos_94.y - *(float *)&pTpl_addr;
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  cEmWrap::setEm(&g_R223_work->emWrap_FC, 0xE0u, 0xFFFFFFFF, 1, 1, 1);
  PlRegistMotion(
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25]);
}
// 451610: using guessed type int r223_GanadoEscapeCheck_nullsub();

//======================================================================
// dynInit_flt_87C5D4_plusPi_700190
// FO: 0x006FF590 | RVA: 0x00700190 | VA: 0x00B00190 | address: VERIFIED
// 1.1.0 FO: 0x007008E0 | RVA: 0x007014E0 | VA: 0x00B014E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C5D4_plusPi_700190()
{
  flt_87C5D4 = flt_82601C + 3.141592741012573;
}
// 82601C: using guessed type float flt_82601C;
// 87C5D4: using guessed type float flt_87C5D4;

