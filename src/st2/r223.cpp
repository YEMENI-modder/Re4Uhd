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
// call: void __usercall reva_common_move(int a1@<eax>, int a2@<edi>, float a3, float a4, int a5)
//======================================================================
void reva_common_move(int scrObj, int a2, float a3, float a4, int a5)
{
  double v7;
  float *v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  int v15;
  double v16;
  double v17;
  double v18;
  float v19;
  int v20;

  *(float *)&v20 = 0.0;
  if ( a2 == 1 )
    SndCall(6u, 3u, (Vec *)(scrObj + 0x94), 0, 0, 0);
  else
    SndCall(6u, 4u, (Vec *)(scrObj + 0x94), 0, 0, 0);
  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  if ( a2 == 1 )
  {
    v7 = flt_826040;
    v8 = (float *)(scrObj + 0xA0);
  }
  else
  {
    v7 = flt_82603C;
    v8 = (float *)(scrObj + 0x98);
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

//======================================================================
// reva2_use_after_reva3_exit
// FO: 0x0044F100 | RVA: 0x0044FD00 | VA: 0x0084FD00 | address: VERIFIED
// 1.1.0 FO: 0x00450370 | RVA: 0x00450F70 | VA: 0x00850F70 | code: same
// called by: r223_bombHitWatch_451F00, r223_reva2_move
//======================================================================
void reva2_use_after_reva3_exit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R223_WORK_mb *r223Work;

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  ObjPtr = SmdGetObjPtr(0xC);
  scrObj = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.y = -2607.0;
  scrObj->pos_94.y = -350.0;
  r223Work = g_R223_work;
  g_R223_work->ObjSmdPtr_114->pos_94.y = -3599.0;
  r223Work->ObjSmdPtr_118->pos_94.y = 776.0;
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
void r223_toroko_go_and_stop_exit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R223_WORK_mb *r223Work;
  cObj *ObjSmdPtr;
  cModel *ObjSmdPtr2;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  R223_WORK_mb *r223Work2;
  Vec newPos;

  SndStrReq_0(g_R223_work->SndId_11C, 8, 0, 0);
  ObjPtr = SmdGetObjPtr(0x16);
  newPos.x = -7794.0;
  newPos.y = 4315.0;
  newPos.z = -37212.0;
  cModel::setPos(ObjPtr, &newPos);
  scrObj = SmdGetObjPtr(0x16);
  newPos.x = 0.0;
  newPos.y = -0.121;
  newPos.z = 0.0;
  cModel::setAng(scrObj, &newPos);
  scrObj2 = SmdGetObjPtr(0x16);
  scrObj2->be_flag_4 |= 0x20u;
  scrObj3 = SmdGetObjPtr(0x16);
  scrObj3->be_flag_4 |= 2u;
  newPos.x = -7935.6802;
  r223Work = g_R223_work;
  ObjSmdPtr = g_R223_work->ObjSmdPtr_114;
  newPos.y = 4376.0;
  ObjSmdPtr->be_flag_4 &= ~2u;
  ObjSmdPtr2 = r223Work->ObjSmdPtr_118;
  newPos.z = -37032.801;
  cModel::setPos(ObjSmdPtr2, &newPos);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  scrObj4 = SmdGetObjPtr(0x19);
  scrObj4->be_flag_4 |= 0x20u;
  SmdGetObjPtr(0x19)->pos_94.y = 5385.0;
  scrObj5 = SmdGetObjPtr(0xC);
  scrObj6 = SmdGetObjPtr(0x5B);
  scrObj5->be_flag_4 |= 0x20u;
  scrObj6->be_flag_4 |= 0x20u;
  scrObj5->pos_94.y = -207.0;
  scrObj6->pos_94.y = 2050.0;
  r223Work2 = g_R223_work;
  g_R223_work->ObjSmdPtr_114->pos_94.y = -1200.0;
  r223Work2->ObjSmdPtr_118->pos_94.y = 3176.0;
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
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R223_WORK_mb *r223Work;
  cObj *ObjSmdPtr;
  cModel *ObjSmdPtr2;
  Vec newPos;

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
  scrObj = SmdGetObjPtr(0x16);
  newPos.x = 0.0;
  newPos.y = -0.121;
  newPos.z = 0.0;
  cModel::setAng(scrObj, &newPos);
  scrObj2 = SmdGetObjPtr(0x16);
  scrObj2->be_flag_4 |= 0x20u;
  scrObj3 = SmdGetObjPtr(0x16);
  scrObj3->be_flag_4 |= 2u;
  newPos.x = -7935.6802;
  r223Work = g_R223_work;
  ObjSmdPtr = g_R223_work->ObjSmdPtr_114;
  newPos.y = 4376.0;
  ObjSmdPtr->be_flag_4 &= ~2u;
  ObjSmdPtr2 = r223Work->ObjSmdPtr_118;
  newPos.z = -37032.801;
  cModel::setPos(ObjSmdPtr2, &newPos);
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
  uint32_t v1;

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
// call: char __usercall r223_setFlagStart@<al>(cEmWrap *a1@<esi>)
//======================================================================
char r223_setFlagStart(cEmWrap *emWrap)
{
  cEm *isNormalGanade;

  LOBYTE(isNormalGanade) = cEmWrap::isAlive(emWrap);
  if ( (uint8_t)isNormalGanade )
  {
    isNormalGanade = (cEm *)cEmWrap::isNormalGanade(emWrap);
    if ( isNormalGanade )
    {
      isNormalGanade = cEmWrap::getPtr(emWrap);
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
// call: int __usercall execReset@<eax>(int a1@<eax>, uint16_t *a2@<edi>)
//======================================================================
int execReset(int a1, uint16_t *a2)
{
  int v2;
  int v3;
  double v4;
  cEmWrap *p_emWrap;
  cEmWrap *p_emWrap2;
  cEm *Ptr;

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
  p_emWrap = &g_R223_work->emWrap_0[v2];
  *a2 = 0;
  cEmWrap::setReset_0(p_emWrap);
  p_emWrap2 = &g_R223_work->emWrap_0[v2];
  if ( cEmWrap::isAlive(p_emWrap2) )
  {
    if ( cEmWrap::isNormalGanade(p_emWrap2) )
    {
      Ptr = cEmWrap::getPtr(p_emWrap2);
      Ptr->flag_3D0 |= 1u;
    }
  }
  return 1;
}
// 451738: variable 'v3' is possibly undefined

//======================================================================
// R223_setChange
// FO: 0x0044F980 | RVA: 0x00450580 | VA: 0x00850580 | address: VERIFIED
// 1.1.0 FO: 0x00450BF0 | RVA: 0x004517F0 | VA: 0x008517F0 | code: same
// called by: R223Init
// call: int __usercall R223_setChange@<eax>(int a1@<eax>, int a2@<edi>, char a3, int a4, uint32_t a5)
//======================================================================
int R223_setChange(int a1, int flag_index, char a3, int a4, uint32_t no2)
{
  int v6;
  cEmWrap *p_emWrap;
  cEm *Ptr;
  int v10;
  cEmWrap *p_emWrap2;
  cEm *em;
  uint16_t room_no;

  room_no = pG->curRoomId_4FAC;
  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, room_no)->save_flg_4[(uint32_t)flag_index >> 5]) == 0 )
  {
    if ( !cEmWrap::isActive(&g_R223_work->emWrap_0[a4]) )
    {
      RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
      v6 = a1;
      cEmWrap::setEm(&g_R223_work->emWrap_0[v6], no2, 5, 1, 1, 1);
      p_emWrap = &g_R223_work->emWrap_0[v6];
      if ( cEmWrap::isAlive(p_emWrap) )
      {
        if ( cEmWrap::isNormalGanade(p_emWrap) )
        {
          Ptr = cEmWrap::getPtr(p_emWrap);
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
  cEmWrap::setEm(&g_R223_work->emWrap_0[v10], no2, 5, 1, 1, 1);
  p_emWrap2 = &g_R223_work->emWrap_0[v10];
  if ( !cEmWrap::isAlive(p_emWrap2) || !cEmWrap::isNormalGanade(p_emWrap2) )
    return 1;
  em = cEmWrap::getPtr(p_emWrap2);
  em->flag_3D0 |= 1u;
  return 1;
}

//======================================================================
// r223_EmApper_exit
// FO: 0x0044FB20 | RVA: 0x00450720 | VA: 0x00850720 | address: VERIFIED
// 1.1.0 FO: 0x00450D90 | RVA: 0x00451990 | VA: 0x00851990 | code: same
// address taken by: r223_EmApper
// call: __stdcall
//======================================================================
void r223_EmApper_exit()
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
// call: __stdcall
//======================================================================
void r223_EmApper()
{
  R223_WORK_mb *r223Work;
  cEmWrap *p_emWrap;
  cEm *Ptr;

  SceEventStart(1);
  r223Work = g_R223_work;
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setEm(&r223Work->emWrap_0[0xD], 0xCCu, 5, 1, 1, 1);
  p_emWrap = &g_R223_work->emWrap_0[0xD];
  if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0xD]) && cEmWrap::isNormalGanade(p_emWrap) )
  {
    Ptr = cEmWrap::getPtr(p_emWrap);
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
void r223_EmCheck()
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  SCE_AT_DATA *atData3;
  SCE_AT_DATA *atData4;
  SCE_AT_DATA *atData5;
  SCE_AT_DATA *atData6;
  SCE_AT_DATA *atData7;
  SCE_AT_DATA *atData8;
  uint32_t v8;
  Vec *vec2;
  int v10;
  uint32_t v11;
  Vec *p_pos;
  R223_WORK_mb *r223Work;
  R223_WORK_mb *r223Work2;
  uint32_t v15;
  ROOM_SAVE_DATA *RoomSavePtr;
  R223_WORK_mb *r223Work3;
  SCE_AT_DATA *atData9;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  cEmWrap *p_emWrap;
  cEm *Ptr;
  cEmWrap *p_emWrap2;
  cEm *em;
  SCE_AT_DATA *atData10;
  ROOM_SAVE_DATA *roomSave3;
  R223_WORK_mb *r223Work4;
  cEmWrap *p_emWrap3;
  cEm *em2;
  SCE_AT_DATA *atData11;
  ROOM_SAVE_DATA *roomSave4;
  R223_WORK_mb *r223Work5;
  cEmWrap *p_emWrap4;
  cEm *em3;
  ROOM_SAVE_DATA *roomSave5;
  R223_WORK_mb *r223Work6;
  cEmWrap *p_emWrap5;
  cEm *em4;
  SCE_AT_DATA *atData12;
  ROOM_SAVE_DATA *roomSave6;
  uint32_t v41[3];
  int v42;
  int v43;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec vec6;
  Vec pos;
  Vec vec7;
  Vec vec8;
  Vec vec9;
  Vec vec10;
  Vec vec11;
  Vec vec12;
  Vec vec13;

  memset(v41, 0, sizeof(v41));
  atData = SceAtPtr(6u);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  atData2 = SceAtPtr(7u);
  AreaGetCenterPos(&vec7, &atData2->HitData_4);
  atData3 = SceAtPtr(8u);
  AreaGetCenterPos(&vec8, &atData3->HitData_4);
  atData4 = SceAtPtr(9u);
  AreaGetCenterPos(&vec9, &atData4->HitData_4);
  atData5 = SceAtPtr(9u);
  AreaGetCenterPos(&vec10, &atData5->HitData_4);
  atData6 = SceAtPtr(0xAu);
  AreaGetCenterPos(&vec11, &atData6->HitData_4);
  atData7 = SceAtPtr(0xCu);
  AreaGetCenterPos(&vec12, &atData7->HitData_4);
  atData8 = SceAtPtr(0xBu);
  AreaGetCenterPos(&vec13, &atData8->HitData_4);
  v8 = 0;
  vec2 = &vec7;
  v43 = 0x1010101;
  do
  {
    cEmWrap::setGoto(&g_R223_work->emWrap_0[v8++], vec2, 6);
    vec2 += 2;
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
        if ( *((uint8_t *)&v43 + v10) )
        {
          r223Work2 = g_R223_work;
          *((uint8_t *)&v43 + v10) = 0;
          cEmWrap::setGoto(&r223Work2->emWrap_0[v11], p_pos, 6);
        }
        else
        {
          r223Work = g_R223_work;
          *((uint8_t *)&v43 + v10) = 1;
          cEmWrap::setGoto(&r223Work->emWrap_0[v11], p_pos + 1, 6);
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
        r223Work3 = g_R223_work;
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        cEmWrap::setEm(&r223Work3->emWrap_0[9], 0xDCu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xA], 0xDDu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xB], 0xDEu, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0xC], 0xDFu, 5, 1, 1, 1);
        atData9 = SceAtPtr(0xDu);
        AreaGetCenterPos(&vec6, &atData9->HitData_4);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[9], &vec6, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xA], &vec6, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xB], &vec6, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xC], &vec6, 7);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0xD], &vec6, 7);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x40000000u;
      if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        SceExec(0x14u, r223_EmApper, 0, 0, SCE_PRIO_2, 0);
    }
    if ( (uint32_t)++v42 > 0x64 )
    {
      v42 = 0x64;
      if ( cEmWrap::isActive(&g_R223_work->emWrap_0[3])
        && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave2->save_flg_4[0] |= 0x20000000u;
        cEmWrap::setGoto(&g_R223_work->emWrap_0[3], &pPL->pos_94, 8);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0x11], 0xD0u, 5, 1, 1, 1);
        cEmWrap::setEm(&g_R223_work->emWrap_0[0x14], 0xD6u, 5, 1, 1, 1);
        p_emWrap = &g_R223_work->emWrap_0[0x11];
        if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x11]) && cEmWrap::isNormalGanade(p_emWrap) )
        {
          Ptr = cEmWrap::getPtr(p_emWrap);
          Ptr->flag_3D0 |= 1u;
        }
        p_emWrap2 = &g_R223_work->emWrap_0[0x14];
        if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x14]) && cEmWrap::isNormalGanade(p_emWrap2) )
        {
          em = cEmWrap::getPtr(p_emWrap2);
          em->flag_3D0 |= 1u;
        }
        atData10 = SceAtPtr(0xBu);
        AreaGetCenterPos(&vec5, &atData10->HitData_4);
        cEmWrap::setGoto(&g_R223_work->emWrap_0[0x11], &vec5, 7);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[3]) )
    {
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r223Work4 = g_R223_work;
      roomSave3->save_flg_4[0] |= 0x8000000u;
      cEmWrap::setEm(&r223Work4->emWrap_0[0x10], 0xCFu, 5, 1, 1, 1);
      p_emWrap3 = &g_R223_work->emWrap_0[0x10];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x10]) && cEmWrap::isNormalGanade(p_emWrap3) )
      {
        em2 = cEmWrap::getPtr(p_emWrap3);
        em2->flag_3D0 |= 1u;
      }
      atData11 = SceAtPtr(0xBu);
      AreaGetCenterPos(&vec4, &atData11->HitData_4);
      cEmWrap::setGoto(&g_R223_work->emWrap_0[0x10], &vec4, 7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[2]) )
    {
      roomSave4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r223Work5 = g_R223_work;
      roomSave4->save_flg_4[0] |= 0x4000000u;
      cEmWrap::setEm(&r223Work5->emWrap_0[0x13], 0xD5u, 5, 1, 1, 1);
      p_emWrap4 = &g_R223_work->emWrap_0[0x13];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x13]) )
      {
        if ( cEmWrap::isNormalGanade(p_emWrap4) )
        {
          em3 = cEmWrap::getPtr(p_emWrap4);
          em3->flag_3D0 |= 1u;
        }
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
      && !cEmWrap::isActive(&g_R223_work->emWrap_0[3]) )
    {
      roomSave5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r223Work6 = g_R223_work;
      roomSave5->save_flg_4[0] |= 0x8000000u;
      cEmWrap::setEm(&r223Work6->emWrap_0[0x10], 0xCFu, 5, 1, 1, 1);
      p_emWrap5 = &g_R223_work->emWrap_0[0x10];
      if ( cEmWrap::isAlive(&g_R223_work->emWrap_0[0x10]) && cEmWrap::isNormalGanade(p_emWrap5) )
      {
        em4 = cEmWrap::getPtr(p_emWrap5);
        em4->flag_3D0 |= 1u;
      }
      atData12 = SceAtPtr(0xBu);
      AreaGetCenterPos(&vec3, &atData12->HitData_4);
      cEmWrap::setGoto(&g_R223_work->emWrap_0[0x10], &vec3, 7);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
      && execReset(0x14, v41) == 1 )
    {
      roomSave6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave6->save_flg_4[0] |= 0x10000000u;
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
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  R223_WORK_mb *r223Work;
  cObjScr *scrObj7;
  GLOBAL_WK *game;
  R223_WORK_mb *r223Work2;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  GLOBAL_WK *game2;
  cObjScr *scrObj12;
  bool result;
  float v18;
  float v19;
  double v20;
  float v21;
  float v22;
  float deltaTime;
  int v24;
  float v25;

  ObjPtr = SmdGetObjPtr(0xC);
  scrObj = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj2 = scrObj;
  scrObj->be_flag_4 |= 0x20u;
  scrObj3 = SmdGetObjPtr(0xA);
  scrObj3->be_flag_4 |= 0x20u;
  scrObj4 = SmdGetObjPtr(0xB);
  scrObj4->be_flag_4 |= 0x20u;
  scrObj5 = SmdGetObjPtr(0xC);
  scrObj5->be_flag_4 |= 0x20u;
  scrObj6 = SmdGetObjPtr(0xD);
  scrObj6->be_flag_4 |= 0x20u;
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
      r223Work = g_R223_work;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 10.0;
      scrObj2->pos_94.y = scrObj2->pos_94.y - pG->deltaTime_70 * 10.0;
      r223Work->ObjSmdPtr_114->pos_94.y = r223Work->ObjSmdPtr_114->pos_94.y - 10.0 * pG->deltaTime_70;
      scrObj7 = SmdGetObjPtr(0x16);
      game = pG;
      r223Work2 = g_R223_work;
      scrObj7->pos_94.y = scrObj7->pos_94.y - pG->deltaTime_70 * 10.0;
      r223Work2->ObjSmdPtr_118->pos_94.y = r223Work2->ObjSmdPtr_118->pos_94.y - 10.0 * game->deltaTime_70;
      scrObj8 = SmdGetObjPtr(0xA);
      scrObj8->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03500000014901161 + scrObj8->childParts_F4->ang_A0.z;
      scrObj9 = SmdGetObjPtr(0xB);
      scrObj9->childParts_F4->ang_A0.z = scrObj9->childParts_F4->ang_A0.z - pG->deltaTime_70 * 0.03500000014901161;
      scrObj10 = SmdGetObjPtr(0xC);
      scrObj10->childParts_F4->ang_A0.y = pG->deltaTime_70 * 0.03500000014901161 + scrObj10->childParts_F4->ang_A0.y;
      scrObj11 = SmdGetObjPtr(0xD);
      game2 = pG;
      scrObj11->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.03500000014901161 + scrObj11->childParts_F4->ang_A0.x;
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
    v25 = game2->deltaTime_70 + v25;
    v22 = game2->deltaTime_70 + 50.0;
    if ( v22 > (double)v25 )
    {
      deltaTime = 50.0 - game2->deltaTime_70;
      if ( deltaTime < (double)v25 )
      {
        CameraControl::CutCall(&CamCtrl, 0xB);
        v19 = flt_826048;
        v18 = flt_826044;
        scrObj12 = SmdGetObjPtr(0x19);
        reva_common_move((int)scrObj12, 0, v18, v19, 1);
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

//======================================================================
// r223_dai_down_end
// FO: 0x00450BE0 | RVA: 0x004517E0 | VA: 0x008517E0 | address: VERIFIED
// 1.1.0 FO: 0x00451E50 | RVA: 0x00452A50 | VA: 0x00852A50 | code: same
// GameCube name: dai_down_end
// called by: r223_bombHitWatch_451F00, r223_reva2_move
//======================================================================
void r223_dai_down_end()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  R223_WORK_mb *r223Work;
  cObjScr *scrObj7;
  GLOBAL_WK *game;
  R223_WORK_mb *r223Work2;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;

  ObjPtr = SmdGetObjPtr(0xC);
  scrObj = SmdGetObjPtr(0x5B);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj2 = scrObj;
  scrObj->be_flag_4 |= 0x20u;
  scrObj3 = SmdGetObjPtr(0xA);
  scrObj3->be_flag_4 |= 0x20u;
  scrObj4 = SmdGetObjPtr(0xB);
  scrObj4->be_flag_4 |= 0x20u;
  scrObj5 = SmdGetObjPtr(0xC);
  scrObj5->be_flag_4 |= 0x20u;
  scrObj6 = SmdGetObjPtr(0xD);
  scrObj6->be_flag_4 |= 0x20u;
  CameraControl::CutCall(&CamCtrl, 0x10);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  g_R223_work->SndHandleId_124 = SndCall(6u, 5u, &g_R223_work->ObjSmdPtr_114->pos_94, 0, 0, 0);
  while ( scrObj2->pos_94.y > -350.0 )
  {
    r223Work = g_R223_work;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    scrObj2->pos_94.y = scrObj2->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    r223Work->ObjSmdPtr_114->pos_94.y = r223Work->ObjSmdPtr_114->pos_94.y - 13.33333301544189 * pG->deltaTime_70;
    scrObj7 = SmdGetObjPtr(0x16);
    game = pG;
    r223Work2 = g_R223_work;
    scrObj7->pos_94.y = scrObj7->pos_94.y - pG->deltaTime_70 * 13.33333301544189;
    r223Work2->ObjSmdPtr_118->pos_94.y = r223Work2->ObjSmdPtr_118->pos_94.y - 13.33333301544189 * game->deltaTime_70;
    scrObj8 = SmdGetObjPtr(0xA);
    scrObj8->childParts_F4->ang_A0.z = pG->deltaTime_70 * 0.03500000014901161 + scrObj8->childParts_F4->ang_A0.z;
    scrObj9 = SmdGetObjPtr(0xB);
    scrObj9->childParts_F4->ang_A0.z = scrObj9->childParts_F4->ang_A0.z - pG->deltaTime_70 * 0.03500000014901161;
    scrObj10 = SmdGetObjPtr(0xC);
    scrObj10->childParts_F4->ang_A0.y = pG->deltaTime_70 * 0.03500000014901161 + scrObj10->childParts_F4->ang_A0.y;
    scrObj11 = SmdGetObjPtr(0xD);
    scrObj11->childParts_F4->ang_A0.x = pG->deltaTime_70 * 0.03500000014901161 + scrObj11->childParts_F4->ang_A0.x;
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
  bool result;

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
  uint16_t numRet;

  SceUpCut(8, 0xC, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  numRet = cItemMgr::num_0(&ItemMgr, ITEM_DYNAMITE);
  if ( numRet )
    LOBYTE(numRet) = SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  return numRet;
}

//======================================================================
// r223_Bomb_mb_sub
// FO: 0x00450FC0 | RVA: 0x00451BC0 | VA: 0x00851BC0 | address: VERIFIED
// 1.1.0 FO: 0x00452230 | RVA: 0x00452E30 | VA: 0x00852E30 | code: same
// called by: r223_Bomb, r223_bombHitWatch_451F00
//======================================================================
char r223_Bomb_mb_sub()
{
  cEm *Ptr;
  ROOM_SAVE_DATA *RoomSavePtr;
  R223_WORK_mb *r223Work;
  Vec pPos;

  LOBYTE(Ptr) = (uint8_t)pG;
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
    r223Work = g_R223_work;
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    cEmWrap::setFindPL(&r223Work->emWrap_FC);
    cEmWrap::setFindPL(&g_R223_work->emWrap_108);
    if ( cEmWrap::isActive(&g_R223_work->emWrap_FC) )
      cEmWrap::getPtr(&g_R223_work->emWrap_FC)->characterNum_3D8 = 0;
    LOBYTE(Ptr) = cEmWrap::isActive(&g_R223_work->emWrap_108);
    if ( (uint8_t)Ptr )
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
void r223_Bomb()
{
  Vec pos;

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
void r223_StrCheck()
{
  char v0;
  uint32_t sndStrReqRet;

  v0 = 0;
  sndStrReqRet = 0;
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( v0 == 1 )
      {
        SndStrReq_0(sndStrReqRet, 4, 0xB4, 0);
        v0 = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( v0 )
      goto LABEL_7;
    sndStrReqRet = SndStrReq(0, 0x10, 3u, 0, 0, 0.0);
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
void r223_bombHitWatch_451F00()
{
  cEmHit *emHit;
  uint32_t ckDmgWeaponRet;
  Vec pPos;

  pPos.x = 125.0;
  pPos.y = 450.0;
  pPos.z = -32060.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    emHit = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &pPos,
           &stru_87C5E0,
           1u);
    YarareInitCube(emHit, 0.0, 0.0, 0.0, 400.0, 400.0, 400.0, 0, 0xC1u);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      while ( 1 )
      {
        if ( cEmHit::ckStatus(emHit) == 1 )
        {
          ckDmgWeaponRet = cEmHit::ckDmgWeapon(emHit);
          if ( ckDmgWeaponRet == 0xD || ckDmgWeaponRet == 0x12 )
            break;
        }
        SceSleep(1u);
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          goto LABEL_9;
      }
      r223_Bomb_mb_sub();
    }
LABEL_9:
    if ( emHit )
      cEmMgr::destroy(&EmMgr, emHit);
  }
}

//======================================================================
// r223_toroko_go_and_stop
// FO: 0x00451540 | RVA: 0x00452140 | VA: 0x00852140 | address: VERIFIED
// 1.1.0 FO: 0x004527B0 | RVA: 0x004533B0 | VA: 0x008533B0 | code: same
// called by: nobody found
//======================================================================
void r223_toroko_go_and_stop()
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
  ROOM_SAVE_DATA *roomSave;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *RoomSavePtr;
  int v5;
  float v6;
  float v7;
  float v8;
  float v9;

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
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x400000u;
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
        scrObj = SmdGetObjPtr(0x18);
        reva_common_move((int)scrObj, 1, v7, v9, 1);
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
            roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
            roomSave2->save_flg_4[0] |= 0x1000000u;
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

//======================================================================
// r223_reva3_move
// FO: 0x00451810 | RVA: 0x00452410 | VA: 0x00852410 | address: VERIFIED
// 1.1.0 FO: 0x00452A80 | RVA: 0x00453680 | VA: 0x00853680 | code: same
// address taken by: R223Init
//======================================================================
void r223_reva3_move()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  float v2;
  float v3;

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

//======================================================================
// r223_ItemUse_exec
// FO: 0x00451A00 | RVA: 0x00452600 | VA: 0x00852600 | address: VERIFIED
// 1.1.0 FO: 0x00452C70 | RVA: 0x00453870 | VA: 0x00853870 | code: same
// address taken by: R223Init
//======================================================================
void r223_ItemUse_exec()
{
  cObj *ObjSmdPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec newPos;

  while ( !cItemMgr::check(&ItemMgr, ITEM_DYNAMITE) )
    SceSleep(1u);
  ObjSmdPtr = g_R223_work->ObjSmdPtr_118;
  newPos.x = -650.0;
  newPos.y = 800.0;
  newPos.z = -32100.0;
  cModel::setPos(ObjSmdPtr, &newPos);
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
void R223Init()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  SCE_AT_DATA *atData;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R223_WORK_mb *r223Work;
  cObj *ObjSmdPtr;
  cModel *ObjSmdPtr2;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  R223_WORK_mb *r223Work2;
  double v13;
  cObjScr *scrObj7;
  uint32_t pBin_addr;
  uint32_t pTpl_addr;
  Vec ang;
  Vec newPos;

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
    atData = SceAtPtr(0xBu);
    AreaGetCenterPos(&newPos, &atData->HitData_4);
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
    scrObj = SmdGetObjPtr(0x16);
    newPos.x = 0.0;
    newPos.y = -0.121;
    newPos.z = 0.0;
    cModel::setAng(scrObj, &newPos);
    scrObj2 = SmdGetObjPtr(0x16);
    scrObj2->be_flag_4 |= 0x20u;
    scrObj3 = SmdGetObjPtr(0x16);
    scrObj3->be_flag_4 |= 2u;
    newPos.x = -7935.6802;
    r223Work = g_R223_work;
    ObjSmdPtr = g_R223_work->ObjSmdPtr_114;
    newPos.y = 4376.0;
    ObjSmdPtr->be_flag_4 &= ~2u;
    ObjSmdPtr2 = r223Work->ObjSmdPtr_118;
    newPos.z = -37032.801;
    cModel::setPos(ObjSmdPtr2, &newPos);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    {
      *(float *)&pTpl_addr = 3600.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    else
    {
      *(float *)&pTpl_addr = 1200.0;
      scrObj4 = SmdGetObjPtr(0x19);
      scrObj4->be_flag_4 |= 0x20u;
      SmdGetObjPtr(0x19)->pos_94.y = 5385.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
    scrObj5 = SmdGetObjPtr(0xC);
    scrObj6 = SmdGetObjPtr(0x5B);
    scrObj5->be_flag_4 |= 0x20u;
    scrObj6->be_flag_4 |= 0x20u;
    r223Work2 = g_R223_work;
    v13 = *(float *)&pTpl_addr;
    scrObj5->pos_94.y = scrObj5->pos_94.y - *(float *)&pTpl_addr;
    scrObj6->pos_94.y = scrObj6->pos_94.y - v13;
    r223Work2->ObjSmdPtr_118->pos_94.y = r223Work2->ObjSmdPtr_118->pos_94.y - v13;
    scrObj7 = SmdGetObjPtr(0x16);
    scrObj7->pos_94.y = scrObj7->pos_94.y - *(float *)&pTpl_addr;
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

