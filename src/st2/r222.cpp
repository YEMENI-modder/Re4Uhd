// st2/r222.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 29 | FO 0x004A6620 .. 0x006FFBD0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8275E4 = 0.13; // weak | EXE VA 0x00C23D7C (1.1.0: 0x00C275E4) VERIFIED
float flt_8275E8 = -0.28999999; // weak | EXE VA 0x00C23D80 (1.1.0: 0x00C275E8) VERIFIED
float flt_8275EC = 3.1700001; // weak | EXE VA 0x00C23D84 (1.1.0: 0x00C275EC) VERIFIED
float flt_8275F0 = 2.77; // weak | EXE VA 0x00C23D88 (1.1.0: 0x00C275F0) VERIFIED
float flt_8275F4 = -2.1300001; // weak | EXE VA 0x00C23D8C (1.1.0: 0x00C275F4) VERIFIED
float flt_8275F8 = -2.53; // weak | EXE VA 0x00C23D90 (1.1.0: 0x00C275F8) VERIFIED
float flt_8275FC = 1.08; // weak | EXE VA 0x00C23D94 (1.1.0: 0x00C275FC) VERIFIED
float flt_827600 = 0.68000001; // weak | EXE VA 0x00C23D98 (1.1.0: 0x00C27600) VERIFIED
float flt_827608 = 1.5707964; // weak | EXE VA 0x00C23DA0 (1.1.0: 0x00C27608) VERIFIED
R222_WORK_mb *g_R222_work; // EXE VA 0x00C7976C (1.1.0: 0x00C7CFEC) VERIFIED
Vec stru_87CFF0; // idb | EXE VA 0x00C79770 (1.1.0: 0x00C7CFF0) VERIFIED
float flt_87CFFC; // weak | EXE VA 0x00C7977C (1.1.0: 0x00C7CFFC) VERIFIED

//======================================================================
// r222_TreasureBoxOpen
// FO: 0x004A6620 | RVA: 0x004A7220 | VA: 0x008A7220 | address: VERIFIED
// 1.1.0 FO: 0x004A7890 | RVA: 0x004A8490 | VA: 0x008A8490 | code: same
// address taken by: R222Init
//======================================================================
void r222_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r222_TreasureBoxOpened
// FO: 0x004A6650 | RVA: 0x004A7250 | VA: 0x008A7250 | address: VERIFIED
// 1.1.0 FO: 0x004A78C0 | RVA: 0x004A84C0 | VA: 0x008A84C0 | code: same
// address taken by: R222Init
//======================================================================
void r222_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r222_BoxMove
// FO: 0x004A6680 | RVA: 0x004A7280 | VA: 0x008A7280 | address: VERIFIED
// 1.1.0 FO: 0x004A78F0 | RVA: 0x004A84F0 | VA: 0x008A84F0 | code: same
// called by: r222_TreasureBox2Open
// call: int __usercall r222_BoxMove@<eax>(int a1@<esi>, char a2)
//======================================================================
int r222_BoxMove(int scrObj, char a2)
{
  int result;
  double i;

  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  if ( a2 == 1 )
  {
    result = *(uint32_t *)(scrObj + 0xF4);
    *(float *)(result + 0xA0) = 2.1206448;
  }
  else
  {
    SndCall(6u, 0x5Bu, (Vec *)(scrObj + 0x94), 0, 0, 0);
    *(float *)(*(uint32_t *)(scrObj + 0xF4) + 0xA0) = pG->deltaTime_70 * 0.05000000074505806
                                              + *(float *)(*(uint32_t *)(scrObj + 0xF4) + 0xA0);
    for ( i = 2.1206448; *(float *)(*(uint32_t *)(scrObj + 0xF4) + 0xA0) <= 2.1206448; i = 2.1206448 )
    {
      SceSleep(1u);
      *(float *)(*(uint32_t *)(scrObj + 0xF4) + 0xA0) = pG->deltaTime_70 * 0.05000000074505806
                                                + *(float *)(*(uint32_t *)(scrObj + 0xF4) + 0xA0);
    }
    result = *(uint32_t *)(scrObj + 0xF4);
    *(float *)(result + 0xA0) = i;
  }
  return result;
}

//======================================================================
// r222_TreasureBox2Open
// FO: 0x004A6780 | RVA: 0x004A7380 | VA: 0x008A7380 | address: VERIFIED
// 1.1.0 FO: 0x004A79F0 | RVA: 0x004A85F0 | VA: 0x008A85F0 | code: same
// address taken by: R222Init
//======================================================================
int r222_TreasureBox2Open(int idx)
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(idx);
  return r222_BoxMove((int)ObjPtr, 0);
}

//======================================================================
// r222_TreasureBox2Opened
// FO: 0x004A67B0 | RVA: 0x004A73B0 | VA: 0x008A73B0 | address: VERIFIED
// 1.1.0 FO: 0x004A7A20 | RVA: 0x004A8620 | VA: 0x008A8620 | code: same
// address taken by: R222Init
//======================================================================
cObjScr *r222_TreasureBox2Opened(int idx)
{
  cObjScr *result;
  cParts *childParts;

  result = SmdGetObjPtr(idx);
  childParts = result->childParts_F4;
  result->be_flag_4 |= 0x20u;
  childParts->ang_A0.x = 2.1206448;
  return result;
}

//======================================================================
// EmHitUpdate_mb_0
// FO: 0x004A67E0 | RVA: 0x004A73E0 | VA: 0x008A73E0 | address: VERIFIED
// 1.1.0 FO: 0x004A7A50 | RVA: 0x004A8650 | VA: 0x008A8650 | code: same
// GameCube name: EmHitUpdate
// called by: nobody found
// call: void __usercall EmHitUpdate_mb_0(cModel *a1@<esi>)
//======================================================================
void EmHitUpdate_mb_0(cModel *model)
{
  RotMatrix(model->mat_C, &model->ang_A0);
  TransMatrix(model->mat_C, &model->pos_94);
  ScaleMatrix(model->mat_C, &model->scale_AC);
  cModel::partsMatCalc(model);
  cModel::partsWorldCalc(model);
}

//======================================================================
// r222_Hit
// FO: 0x004A6830 | RVA: 0x004A7430 | VA: 0x008A7430 | address: VERIFIED
// 1.1.0 FO: 0x004A7AA0 | RVA: 0x004A86A0 | VA: 0x008A86A0 | code: same
// GameCube name: Hit
// called by: nobody found
// call: uint32_t __usercall r222_Hit@<eax>(int a1@<esi>)
//======================================================================
uint32_t r222_Hit(int a1)
{
  uint32_t *p_healthValue_mb;
  int WepDmVal;
  R222_WORK_mb *r222Work;

  p_healthValue_mb = &g_R222_work->healthValue_mb_3C[a1];
  WepDmVal = GetWepDmVal(g_R222_work->emHitPtr_24[a1], g_R222_work->emHitPtr_24[a1]->m_DmgInfo_328.m_Wep_6, 0);
  r222Work = g_R222_work;
  *p_healthValue_mb -= WepDmVal;
  EmDmBloodSet2(r222Work->emHitPtr_24[a1], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
  return SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[a1]->pos_94, 0, 0, 0);
}

//======================================================================
// R222Main
// FO: 0x004A68B0 | RVA: 0x004A74B0 | VA: 0x008A74B0 | address: VERIFIED
// 1.1.0 FO: 0x004A7B20 | RVA: 0x004A8720 | VA: 0x008A8720 | code: same
// address taken by: prologSt2
//======================================================================
void R222Main()
{
  cObjScr *ObjPtr;
  double y;
  cObjScr *scrObj;
  double ang_y;
  double ang_y2;
  R222_WORK_mb *r222Work;
  R222_WORK_mb *r222Work2;
  float limitAngleRet;
  float limitAngleRet2;
  Vec pos;

  ObjPtr = SmdGetObjPtr(1);
  limitAngleRet = LIMIT_ANGLE(ObjPtr->childParts_F4->ang_A0.y);
  SmdGetObjPtr(1)->childParts_F4->ang_A0.y = limitAngleRet;
  y = SmdGetObjPtr(1)->childParts_F4->ang_A0.y;
  if ( (flt_827600 >= y || flt_8275FC <= y) && (flt_8275F8 >= y || flt_8275F4 <= y) )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      pG->Flags_STATUS_0_501C[0] |= STA_PL_JUMP_OFF;
    SceAtSetEnable(8u, 1);
    eprintf(0xD8, 0x38, 2u, 0, "%f");
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      pG->Flags_STATUS_0_501C[0] &= ~STA_PL_JUMP_OFF;
    eprintf(0xD8, 0x38, 4u, 0, "%f");
    SceAtSetEnable(8u, 0);
  }
  scrObj = SmdGetObjPtr(1);
  limitAngleRet2 = LIMIT_ANGLE(scrObj->childParts_F4->ang_A0.y);
  SmdGetObjPtr(1)->childParts_F4->ang_A0.y = limitAngleRet2;
  ang_y = SmdGetObjPtr(1)->childParts_F4->ang_A0.y;
  if ( (flt_8275F0 >= ang_y || flt_8275EC <= ang_y) && (flt_8275E8 >= ang_y || flt_8275E4 <= ang_y) )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
      pG->Flags_STATUS_0_501C[0] |= STA_PL_JUMP_OFF;
    eprintf(0xD8, 0x46, 2u, 0, "%f");
    SceAtSetEnable(7u, 1);
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
      pG->Flags_STATUS_0_501C[0] &= ~STA_PL_JUMP_OFF;
    eprintf(0xD8, 0x46, 4u, 0, "%f");
    SceAtSetEnable(7u, 0);
  }
  ang_y2 = SmdGetObjPtr(1)->childParts_F4->ang_A0.y;
  r222Work = g_R222_work;
  g_R222_work->field_64.y = ang_y2;
  cSat::setCoord(r222Work->satPtr_54, (Vec *)&r222Work->field_58, &r222Work->field_64);
  r222Work2 = g_R222_work;
  if ( g_R222_work->deltaTimeRelated_70 > 0.0 )
  {
    g_R222_work->deltaTimeRelated_70 = g_R222_work->deltaTimeRelated_70 - pG->deltaTime_70;
  }
  else
  {
    g_R222_work->deltaTimeRelated_70 = 30.0;
    r222Work2->deltaTimeRelated_70 = 1.0 - pG->deltaTime_70 + 30.0;
    pos.y = -7165.0;
    pos.x = fRand1_1() * 32107.0 + (float)-37635.0;
    pos.z = fRand1_1() * 12726.0 + (float)-10599.0;
    SndCall(6u, 4u, &pos, 0, 0, 0);
  }
}

//======================================================================
// dragon_down_exit
// FO: 0x004A6C70 | RVA: 0x004A7870 | VA: 0x008A7870 | address: VERIFIED
// 1.1.0 FO: 0x004A7EE0 | RVA: 0x004A8AE0 | VA: 0x008A8AE0 | code: same
// address taken by: dragon_down
//======================================================================
void dragon_down_exit()
{
  SmdGetObjPtr(0x2E)->pos_94.y = g_R222_work->unk_posY_A4;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
}

//======================================================================
// dragon_down
// FO: 0x004A6CE0 | RVA: 0x004A78E0 | VA: 0x008A78E0 | address: VERIFIED
// 1.1.0 FO: 0x004A7F50 | RVA: 0x004A8B50 | VA: 0x008A8B50 | code: same
// address taken by: dragon_down_ck
//======================================================================
void dragon_down()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  R222_WORK_mb *r222Work;
  cModel *pEm;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  float *p_deltaTime;
  float v12;

  SceEventStart(1);
  ObjPtr = SmdGetObjPtr(0x2E);
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.y = -7500.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 4u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 5u);
  SceAtSetEnable(5u, 0);
  scrObj = SmdGetObjPtr(0x14);
  scrObj2 = SmdGetObjPtr(0x15);
  r222Work = g_R222_work;
  scrObj->pos_94.y = -2362.0;
  pEm = scrObj2;
  scrObj2->pos_94.y = -2362.0;
  scrObj->ang_A0.y = 1.5707999;
  scrObj2->ang_A0.y = 1.5707999;
  cEmWrap::setNoSuspend(&r222Work->emWrap_0, 1u);
  EstSet_0(scrObj, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 3);
  MotionSetCore(
    scrObj,
    &scrObj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  SndStrReq(1, 5, 0x80000003, 0, 0, 0.0);
  SceSleep(0xFu);
  scrObj3 = SmdGetObjPtr(0x16);
  EstSet_0(0, 0xFFFFFFFF, &scrObj3->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj4 = SmdGetObjPtr(0x17);
  EstSet_0(0, 0xFFFFFFFF, &scrObj4->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj5 = SmdGetObjPtr(0x16);
  scrObj5->be_flag_4 &= ~2u;
  scrObj6 = SmdGetObjPtr(0x17);
  scrObj6->be_flag_4 &= ~2u;
  scrObj7 = SmdGetObjPtr(0x16);
  SndCall(6u, 0xDu, &scrObj7->pos_94, 0, 0, 0);
  SceSleep(0x3Cu);
  SndCall(6u, 0xEu, &scrObj->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EstSet_0(scrObj, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 4);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  g_R222_work->unk_posY_A4 = ObjPtr->pos_94.y + 7500.0;
  SceSetEventCancel(1, dragon_down_exit, 0, 0xFFFFFFFF, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 5);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  v12 = 0.0;
  p_deltaTime = &pG->deltaTime_70;
  do
  {
    ObjPtr->pos_94.y = *p_deltaTime * 62.5 + ObjPtr->pos_94.y;
    SceSleep(1u);
    p_deltaTime = &pG->deltaTime_70;
    v12 = pG->deltaTime_70 + v12;
  }
  while ( v12 < 120.0 );
  SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  SmdGetObjPtr(0x2E)->pos_94.y = g_R222_work->unk_posY_A4;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
}

//======================================================================
// box_appear1_exit
// FO: 0x004A7200 | RVA: 0x004A7E00 | VA: 0x008A7E00 | address: VERIFIED
// 1.1.0 FO: 0x004A8470 | RVA: 0x004A9070 | VA: 0x008A9070 | code: same
// called by: box_appear1
//======================================================================
void box_appear1_exit()
{
  R222_WORK_mb *r222Work;
  cObjScr *ObjPtr;
  double SmdObj_0x25_posY;
  R222_WORK_mb *r222Work2;
  cObjScr *scrObj;
  double SmdObj_0x8_posY;
  R222_WORK_mb *r222Work3;

  r222Work = g_R222_work;
  ObjPtr = SmdGetObjPtr(0x25);
  SmdObj_0x25_posY = r222Work->SmdObj_0x25_posY_7C;
  r222Work2 = g_R222_work;
  ObjPtr->pos_94.y = SmdObj_0x25_posY;
  scrObj = SmdGetObjPtr(8);
  SmdObj_0x8_posY = r222Work2->SmdObj_0x8_posY_80;
  r222Work3 = g_R222_work;
  scrObj->pos_94.y = SmdObj_0x8_posY;
  SmdGetObjPtr(9)->pos_94.y = r222Work3->SmdObj_0x9_posY_84;
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(9u, 1);
}

//======================================================================
// box_appear1
// FO: 0x004A72A0 | RVA: 0x004A7EA0 | VA: 0x008A7EA0 | address: VERIFIED
// 1.1.0 FO: 0x004A8510 | RVA: 0x004A9110 | VA: 0x008A9110 | code: same
// address taken by: dragon_down2
//======================================================================
void box_appear1()
{
  GLOBAL_WK *game;
  double v1;
  double v2;
  double v3;
  cObjScr *ObjPtr;
  R222_WORK_mb *r222Work;
  float y;
  float pos_y;
  float pos_y2;
  double v9;
  float v10;
  float deltaTime;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;

  while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  CameraControl::CutCall(&CamCtrl, 0xC);
  SmdGetObjPtr(0x26)->childParts_F4->ang_A0.z = 0.0;
  SmdGetObjPtr(0x27)->childParts_F4->ang_A0.z = 0.0;
  y = SmdGetObjPtr(0x25)->pos_94.y;
  pos_y = SmdGetObjPtr(8)->pos_94.y;
  pos_y2 = SmdGetObjPtr(9)->pos_94.y;
  SceSetEventCancel(1, box_appear1_exit, 0, 0xFFFFFFFF, 1);
  game = pG;
  v15 = 0.0;
  v16 = 0.0;
  v1 = 60.0;
  v2 = 30.0;
  v3 = 0.0f;
  while ( v3 < v1 )
  {
    v10 = game->deltaTime_70 + v2;
    if ( v10 > v3 )
    {
      deltaTime = v2 - game->deltaTime_70;
      if ( deltaTime < v3 )
        SndCall(6u, 0x12u, 0, 0, 0, 0);
    }
    v9 = 1.0 - v15;
    v12 = v15 * g_R222_work->SmdObj_0x25_posY_7C + v9 * y;
    ObjPtr = SmdGetObjPtr(0x25);
    r222Work = g_R222_work;
    ObjPtr->pos_94.y = v12;
    v13 = r222Work->SmdObj_0x8_posY_80 * v15 + pos_y * v9;
    SmdGetObjPtr(8)->pos_94.y = v13;
    v14 = g_R222_work->SmdObj_0x9_posY_84 * v15 + pos_y2 * v9;
    SmdGetObjPtr(9)->pos_94.y = v14;
    SceSleep(1u);
    game = pG;
    v16 = pG->deltaTime_70 + v16;
    v15 = v16 / 60.0;
    v2 = 30.0;
    v3 = v16;
    v1 = 60.0;
  }
  SceSleep(0xFu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  box_appear1_exit();
}

//======================================================================
// dragon_down2
// FO: 0x004A7540 | RVA: 0x004A8140 | VA: 0x008A8140 | address: VERIFIED
// 1.1.0 FO: 0x004A87B0 | RVA: 0x004A93B0 | VA: 0x008A93B0 | code: same
// address taken by: dragon_down_ck
//======================================================================
void dragon_down2()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  double v8;
  GLOBAL_WK *game;
  int v10;
  float z;
  float v12;
  float v13;
  Vec pOfs;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  ObjPtr = SmdGetObjPtr(0xA);
  scrObj = SmdGetObjPtr(0xB);
  scrObj2 = SmdGetObjPtr(0xD);
  EstSet_0(0, 0xFFFFFFFF, &scrObj2->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj3 = SmdGetObjPtr(0xE);
  EstSet_0(0, 0xFFFFFFFF, &scrObj3->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj4 = SmdGetObjPtr(0xD);
  scrObj4->be_flag_4 &= ~2u;
  scrObj5 = SmdGetObjPtr(0xE);
  scrObj5->be_flag_4 &= ~2u;
  scrObj6 = SmdGetObjPtr(0xD);
  SndCall(6u, 0xDu, &scrObj6->pos_94, 0, 0, 0);
  MotionSetCore(
    ObjPtr,
    &ObjPtr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionSetCore(
    scrObj,
    &scrObj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  v8 = 0.0;
  game = pG;
  v12 = 0.0;
  v10 = 0;
  while ( 1 )
  {
    v13 = v8;
    if ( v13 >= 90.0 )
      break;
    v12 = v12 - game->deltaTime_70 * 15.0;
    ObjPtr->pos_94.y = game->deltaTime_70 * v12 + ObjPtr->pos_94.y;
    scrObj->pos_94.y = v12 * pG->deltaTime_70 + scrObj->pos_94.y;
    SceSleep(1u);
    if ( !v10 && ObjPtr->pos_94.y < -3500.0 )
    {
      z = ObjPtr->pos_94.z;
      v10 = 1;
      pOfs.x = ObjPtr->pos_94.x;
      pOfs.y = -10000.0;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      SndCall(6u, 0xEu, &pOfs, 0, 0, 0);
    }
    game = pG;
    v8 = pG->deltaTime_70 + v13;
  }
  SceExec(0x14u, box_appear1, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// box_appear2_exit
// FO: 0x004A7820 | RVA: 0x004A8420 | VA: 0x008A8420 | address: VERIFIED
// 1.1.0 FO: 0x004A8A90 | RVA: 0x004A9690 | VA: 0x008A9690 | code: same
// called by: box_appear2
//======================================================================
void box_appear2_exit()
{
  R222_WORK_mb *r222Work;
  cObjScr *ObjPtr;
  double SmdObj_0x29_posY;
  R222_WORK_mb *r222Work2;
  cObjScr *scrObj;
  double SmdObj_0x6_posY;
  R222_WORK_mb *r222Work3;

  r222Work = g_R222_work;
  ObjPtr = SmdGetObjPtr(0x29);
  SmdObj_0x29_posY = r222Work->SmdObj_0x29_posY_88;
  r222Work2 = g_R222_work;
  ObjPtr->pos_94.y = SmdObj_0x29_posY;
  scrObj = SmdGetObjPtr(6);
  SmdObj_0x6_posY = r222Work2->SmdObj_0x6_posY_8C;
  r222Work3 = g_R222_work;
  scrObj->pos_94.y = SmdObj_0x6_posY;
  SmdGetObjPtr(7)->pos_94.y = r222Work3->SmdObj_0x7_posY_90;
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(0xAu, 1);
}

//======================================================================
// box_appear2
// FO: 0x004A78C0 | RVA: 0x004A84C0 | VA: 0x008A84C0 | address: VERIFIED
// 1.1.0 FO: 0x004A8B30 | RVA: 0x004A9730 | VA: 0x008A9730 | code: same
// address taken by: dragon_down3
//======================================================================
void box_appear2()
{
  GLOBAL_WK *game;
  double v1;
  double v2;
  double v3;
  cObjScr *ObjPtr;
  R222_WORK_mb *r222Work;
  float y;
  float pos_y;
  float pos_y2;
  double v9;
  float v10;
  float deltaTime;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;

  while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  CameraControl::CutCall(&CamCtrl, 0xE);
  SmdGetObjPtr(0x2A)->childParts_F4->ang_A0.z = 0.0;
  SmdGetObjPtr(0x2B)->childParts_F4->ang_A0.z = 0.0;
  y = SmdGetObjPtr(0x29)->pos_94.y;
  pos_y = SmdGetObjPtr(6)->pos_94.y;
  pos_y2 = SmdGetObjPtr(7)->pos_94.y;
  SceSetEventCancel(1, box_appear2_exit, 0, 0xFFFFFFFF, 1);
  game = pG;
  v15 = 0.0;
  v16 = 0.0;
  v1 = 60.0;
  v2 = 30.0;
  v3 = 0.0f;
  while ( v3 < v1 )
  {
    v10 = game->deltaTime_70 + v2;
    if ( v10 > v3 )
    {
      deltaTime = v2 - game->deltaTime_70;
      if ( deltaTime < v3 )
        SndCall(6u, 0x12u, 0, 0, 0, 0);
    }
    v9 = 1.0 - v15;
    v12 = v15 * g_R222_work->SmdObj_0x29_posY_88 + v9 * y;
    ObjPtr = SmdGetObjPtr(0x29);
    r222Work = g_R222_work;
    ObjPtr->pos_94.y = v12;
    v13 = r222Work->SmdObj_0x6_posY_8C * v15 + pos_y * v9;
    SmdGetObjPtr(6)->pos_94.y = v13;
    v14 = g_R222_work->SmdObj_0x7_posY_90 * v15 + pos_y2 * v9;
    SmdGetObjPtr(7)->pos_94.y = v14;
    SceSleep(1u);
    game = pG;
    v16 = pG->deltaTime_70 + v16;
    v15 = v16 / 60.0;
    v2 = 30.0;
    v3 = v16;
    v1 = 60.0;
  }
  SceSleep(0xFu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  box_appear2_exit();
}

//======================================================================
// dragon_down3
// FO: 0x004A7B60 | RVA: 0x004A8760 | VA: 0x008A8760 | address: VERIFIED
// 1.1.0 FO: 0x004A8DD0 | RVA: 0x004A99D0 | VA: 0x008A99D0 | code: same
// address taken by: dragon_down_ck
//======================================================================
void dragon_down3()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  double v8;
  GLOBAL_WK *game;
  int v10;
  float z;
  float v12;
  float v13;
  Vec pOfs;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  ObjPtr = SmdGetObjPtr(0xF);
  scrObj = SmdGetObjPtr(0x10);
  MotionSetCore(
    ObjPtr,
    &ObjPtr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionSetCore(
    scrObj,
    &scrObj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  scrObj2 = SmdGetObjPtr(0x12);
  EstSet_0(0, 0xFFFFFFFF, &scrObj2->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj3 = SmdGetObjPtr(0x13);
  EstSet_0(0, 0xFFFFFFFF, &scrObj3->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  scrObj4 = SmdGetObjPtr(0x12);
  scrObj4->be_flag_4 &= ~2u;
  scrObj5 = SmdGetObjPtr(0x13);
  scrObj5->be_flag_4 &= ~2u;
  scrObj6 = SmdGetObjPtr(0x12);
  SndCall(6u, 0xDu, &scrObj6->pos_94, 0, 0, 0);
  v8 = 0.0;
  game = pG;
  v12 = 0.0;
  v10 = 0;
  while ( 1 )
  {
    v13 = v8;
    if ( v13 >= 90.0 )
      break;
    v12 = v12 - game->deltaTime_70 * 15.0;
    ObjPtr->pos_94.y = game->deltaTime_70 * v12 + ObjPtr->pos_94.y;
    scrObj->pos_94.y = v12 * pG->deltaTime_70 + scrObj->pos_94.y;
    SceSleep(1u);
    if ( !v10 && ObjPtr->pos_94.y < -3500.0 )
    {
      z = ObjPtr->pos_94.z;
      v10 = 1;
      pOfs.x = ObjPtr->pos_94.x;
      pOfs.y = -10000.0;
      pOfs.z = z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      SndCall(6u, 0xEu, &pOfs, 0, 0, 0);
    }
    game = pG;
    v8 = pG->deltaTime_70 + v13;
  }
  SceExec(0x14u, box_appear2, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dragon_appear_exit
// FO: 0x004A7E40 | RVA: 0x004A8A40 | VA: 0x008A8A40 | address: VERIFIED
// 1.1.0 FO: 0x004A90B0 | RVA: 0x004A9CB0 | VA: 0x008A9CB0 | code: same
// address taken by: dragon_appear
//======================================================================
void dragon_appear_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R222_work->emWrap_0, 0);
}

//======================================================================
// dragon_appear
// FO: 0x004A7E70 | RVA: 0x004A8A70 | VA: 0x008A8A70 | address: VERIFIED
// 1.1.0 FO: 0x004A90E0 | RVA: 0x004A9CE0 | VA: 0x008A9CE0 | code: same
// address taken by: dragon_down_ck
//======================================================================
void dragon_appear()
{
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R222_work->emWrap_0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSetEventCancel(1, dragon_appear_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R222_work->emWrap_0, 0);
}

//======================================================================
// first_cut_exit
// FO: 0x004A7F50 | RVA: 0x004A8B50 | VA: 0x008A8B50 | address: VERIFIED
// 1.1.0 FO: 0x004A91C0 | RVA: 0x004A9DC0 | VA: 0x008A9DC0 | code: same
// called by: first_cut
//======================================================================
void first_cut_exit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  ObjPtr = SmdGetObjPtr(0x16);
  ObjPtr->be_flag_4 |= 2u;
  scrObj = SmdGetObjPtr(0x17);
  scrObj->be_flag_4 |= 2u;
  scrObj2 = SmdGetObjPtr(0x14);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x15);
  scrObj3->be_flag_4 |= 2u;
  if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    SndStrReq_0(g_R222_work->SndId_78, 8, 0, 0);
}

//======================================================================
// first_cut
// FO: 0x004A7FE0 | RVA: 0x004A8BE0 | VA: 0x008A8BE0 | address: VERIFIED
// 1.1.0 FO: 0x004A9250 | RVA: 0x004A9E50 | VA: 0x008A9E50 | code: same
// address taken by: R222Init
//======================================================================
void first_cut()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  ObjPtr = SmdGetObjPtr(0x16);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x17);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x14);
  scrObj2->be_flag_4 &= ~2u;
  scrObj3 = SmdGetObjPtr(0x15);
  scrObj3->be_flag_4 &= ~2u;
  SceEventStart(1);
  g_R222_work->SndId_78 = SndStrReq(0, 0x2E, 0x80000003, 0, 0, 0.0);
  SceSetEventCancel(1, first_cut_exit, 0, 0x42, 1);
  CameraControl::CutCall(&CamCtrl, 0xA);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0xB);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  first_cut_exit();
}

//======================================================================
// em_appear_exit
// FO: 0x004A8150 | RVA: 0x004A8D50 | VA: 0x008A8D50 | address: VERIFIED
// 1.1.0 FO: 0x004A93C0 | RVA: 0x004A9FC0 | VA: 0x008A9FC0 | code: same
// address taken by: em_appear
//======================================================================
void em_appear_exit()
{
  cEmWrap::setNoSuspend(&g_R222_work->emWrap_C, 0);
  cEmWrap::setNoSuspend(&g_R222_work->emWrap_18, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// em_appear
// FO: 0x004A81A0 | RVA: 0x004A8DA0 | VA: 0x008A8DA0 | address: VERIFIED
// 1.1.0 FO: 0x004A9410 | RVA: 0x004AA010 | VA: 0x008AA010 | code: same
// address taken by: R222Init
//======================================================================
void em_appear()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    cEmWrap::setEm(&g_R222_work->emWrap_C, 0x14u, 0xFFFFFFFF, 1, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    cEmWrap::setEm(&g_R222_work->emWrap_18, 0x15u, 0xFFFFFFFF, 1, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceEventStart(1);
    cEmWrap::setNoSuspend(&g_R222_work->emWrap_C, 1u);
    cEmWrap::setNoSuspend(&g_R222_work->emWrap_18, 1u);
    CameraControl::CutCall(&CamCtrl, 7);
    SceSetEventCancel(1, em_appear_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    cEmWrap::setNoSuspend(&g_R222_work->emWrap_C, 0);
    cEmWrap::setNoSuspend(&g_R222_work->emWrap_18, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// setResetNum_0
// FO: 0x004A8370 | RVA: 0x004A8F70 | VA: 0x008A8F70 | address: VERIFIED
// 1.1.0 FO: 0x004A95E0 | RVA: 0x004AA1E0 | VA: 0x008AA1E0 | code: same
// GameCube name: setResetNum
// called by: em_reset, r222_incResetNum
//======================================================================
ROOM_SAVE_DATA *setResetNum_0(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *roomSave3;
  ROOM_SAVE_DATA *result;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x400000u;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    roomSave->save_flg_4[0] |= 0x200000u;
  else
    roomSave->save_flg_4[0] &= ~0x200000u;
  roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    roomSave2->save_flg_4[0] |= 0x100000u;
  else
    roomSave2->save_flg_4[0] &= ~0x100000u;
  roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 8) != 0 )
    roomSave3->save_flg_4[0] |= 0x80000u;
  else
    roomSave3->save_flg_4[0] &= ~0x80000u;
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 0x10) != 0 )
    result->save_flg_4[0] |= 0x40000u;
  else
    result->save_flg_4[0] &= ~0x40000u;
  return result;
}

//======================================================================
// getResetNum_0
// FO: 0x004A8520 | RVA: 0x004A9120 | VA: 0x008A9120 | address: VERIFIED
// 1.1.0 FO: 0x004A9790 | RVA: 0x004AA390 | VA: 0x008AA390 | code: same
// GameCube name: getResetNum
// called by: em_reset, r222_incResetNum
//======================================================================
int getResetNum_0()
{
  int v0;
  bool flag;
  int result;

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    v0 += 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    v0 += 4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    v0 += 8;
  flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0;
  result = v0 + 0x10;
  if ( flag )
    return v0;
  return result;
}

//======================================================================
// r222_incResetNum
// FO: 0x004A8610 | RVA: 0x004A9210 | VA: 0x008A9210 | address: VERIFIED
// 1.1.0 FO: 0x004A9880 | RVA: 0x004AA480 | VA: 0x008AA480 | code: same
// GameCube name: incResetNum
// name: LIKELY (was noxref_4AA480; GameCube st2/r222.cpp)
// called by: nobody found
//======================================================================
ROOM_SAVE_DATA *r222_incResetNum()
{
  ROOM_SAVE_DATA *result;
  char ResetNum_0;

  result = (ROOM_SAVE_DATA *)getResetNum_0();
  if ( result != (ROOM_SAVE_DATA *)0x1F )
  {
    ResetNum_0 = getResetNum_0();
    return setResetNum_0(ResetNum_0 + 1);
  }
  return result;
}

//======================================================================
// em_reset
// FO: 0x004A8630 | RVA: 0x004A9230 | VA: 0x008A9230 | address: VERIFIED
// 1.1.0 FO: 0x004A98A0 | RVA: 0x004AA4A0 | VA: 0x008AA4A0 | code: same
// called by: dragon_down_ck
//======================================================================
void em_reset()
{
  bool flag;
  uint32_t ResetNum_0;
  cEm *em;
  char resetNum;
  R222_WORK_mb *r222Work;

  if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
    flag = (uint32_t)getResetNum_0() < 2;
  else
    flag = (uint32_t)getResetNum_0() < 8;
  if ( flag && SceCountEmAlive(0x10, 0x20) <= 3 )
  {
    if ( g_R222_work->deltaTimeRelated_74 <= 0.0 )
    {
      ResetNum_0 = getResetNum_0();
      em = EmSetEvent(&pG->Em_list_5410[ResetNum_0 % 3 + 0x19]);
      if ( em )
        em->flag_3D0 |= 1u;
      if ( getResetNum_0() != 0x1F )
      {
        resetNum = getResetNum_0();
        setResetNum_0(resetNum + 1);
      }
      r222Work = g_R222_work;
      g_R222_work->deltaTimeRelated_74 = 210.0;
      r222Work->deltaTimeRelated_74 = 1.0 - pG->deltaTime_70 + 210.0;
    }
    else
    {
      g_R222_work->deltaTimeRelated_74 = g_R222_work->deltaTimeRelated_74 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// dragon_down_ck
// FO: 0x004A8730 | RVA: 0x004A9330 | VA: 0x008A9330 | address: VERIFIED
// 1.1.0 FO: 0x004A99A0 | RVA: 0x004AA5A0 | VA: 0x008AA5A0 | code: same
// address taken by: R222Init
//======================================================================
void dragon_down_ck()
{
  cObjScr *ObjPtr;
  R222_WORK_mb *r222Work;
  cModel *emHitPtr;
  cEmHit *emHitPtr2;
  uint32_t *healthValue_mb;
  int WepDmVal;
  R222_WORK_mb *r222Work2;
  uint32_t *p_healthValue_mb;
  int wepDmVal;
  R222_WORK_mb *r222Work3;
  R222_WORK_mb *r222Work4;
  ROOM_SAVE_DATA *RoomSavePtr;
  int v12;
  cObjScr *scrObj;
  R222_WORK_mb *r222Work5;
  cModel *emHitPtr3;
  cEmHit *emHitPtr4;
  uint32_t *p_healthValue_mb2;
  int wepDmVal2;
  R222_WORK_mb *r222Work6;
  uint32_t *p_healthValue_mb3;
  int wepDmVal3;
  R222_WORK_mb *r222Work7;
  R222_WORK_mb *r222Work8;
  int v24;
  cObjScr *scrObj2;
  R222_WORK_mb *r222Work9;
  cModel *emHitPtr5;
  cEmHit *emHitPtr6;
  uint32_t *p_healthValue_mb4;
  int wepDmVal4;
  R222_WORK_mb *r222Work10;
  uint32_t *p_healthValue_mb5;
  int wepDmVal5;
  R222_WORK_mb *r222Work11;
  R222_WORK_mb *r222Work12;
  int v36;

  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        em_reset();
      g_R222_work->emHitPtr_24[0]->pos_94 = SmdGetObjPtr(0x16)->pos_94;
      ObjPtr = SmdGetObjPtr(0x17);
      r222Work = g_R222_work;
      g_R222_work->emHitPtr_24[1]->pos_94 = ObjPtr->pos_94;
      emHitPtr = r222Work->emHitPtr_24[0];
      RotMatrix(emHitPtr->mat_C, &emHitPtr->ang_A0);
      TransMatrix(emHitPtr->mat_C, &emHitPtr->pos_94);
      ScaleMatrix(emHitPtr->mat_C, &emHitPtr->scale_AC);
      cModel::partsMatCalc(emHitPtr);
      cModel::partsWorldCalc(emHitPtr);
      emHitPtr2 = g_R222_work->emHitPtr_24[1];
      RotMatrix(emHitPtr2->mat_C, &emHitPtr2->ang_A0);
      TransMatrix(emHitPtr2->mat_C, &emHitPtr2->pos_94);
      ScaleMatrix(emHitPtr2->mat_C, &emHitPtr2->scale_AC);
      cModel::partsMatCalc(emHitPtr2);
      cModel::partsWorldCalc(emHitPtr2);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[0]) == 1 )
      {
        healthValue_mb = g_R222_work->healthValue_mb_3C;
        WepDmVal = GetWepDmVal(g_R222_work->emHitPtr_24[0], g_R222_work->emHitPtr_24[0]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work2 = g_R222_work;
        *healthValue_mb -= WepDmVal;
        EmDmBloodSet2(r222Work2->emHitPtr_24[0], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[0]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[1]) == 1 )
      {
        p_healthValue_mb = &g_R222_work->healthValue_mb_3C[1];
        wepDmVal = GetWepDmVal(g_R222_work->emHitPtr_24[1], g_R222_work->emHitPtr_24[1]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work3 = g_R222_work;
        *p_healthValue_mb -= wepDmVal;
        EmDmBloodSet2(r222Work3->emHitPtr_24[1], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[1]->pos_94, 0, 0, 0);
      }
      if ( (int)g_R222_work->healthValue_mb_3C[0] <= 0 || (int)g_R222_work->healthValue_mb_3C[1] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_0, 0);
        SceExec(0x14u, dragon_down, 0, 0, SCE_PRIO_2, 0);
        r222Work4 = g_R222_work;
        g_R222_work->emHitPtr_24[0]->be_flag_4 |= 0x10000000u;
        r222Work4->emHitPtr_24[1]->be_flag_4 |= 0x10000000u;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
        && (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        SceExec(0x14u, dragon_appear, 0, 0, SCE_PRIO_2, 0);
      }
      if ( cEmWrap::isAlive(&g_R222_work->emWrap_0)
        && (LOBYTE(v12) = cEmWrap::ckResetEnable(&g_R222_work->emWrap_0), v12)
        || cEmWrap::getPosY(&g_R222_work->emWrap_0) < -10000.0 )
      {
        SceExec(0x14u, dragon_down, 0, 0, SCE_PRIO_2, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      g_R222_work->emHitPtr_24[2]->pos_94 = SmdGetObjPtr(0xD)->pos_94;
      scrObj = SmdGetObjPtr(0xE);
      r222Work5 = g_R222_work;
      g_R222_work->emHitPtr_24[3]->pos_94 = scrObj->pos_94;
      emHitPtr3 = r222Work5->emHitPtr_24[2];
      RotMatrix(emHitPtr3->mat_C, &emHitPtr3->ang_A0);
      TransMatrix(emHitPtr3->mat_C, &emHitPtr3->pos_94);
      ScaleMatrix(emHitPtr3->mat_C, &emHitPtr3->scale_AC);
      cModel::partsMatCalc(emHitPtr3);
      cModel::partsWorldCalc(emHitPtr3);
      emHitPtr4 = g_R222_work->emHitPtr_24[3];
      RotMatrix(emHitPtr4->mat_C, &emHitPtr4->ang_A0);
      TransMatrix(emHitPtr4->mat_C, &emHitPtr4->pos_94);
      ScaleMatrix(emHitPtr4->mat_C, &emHitPtr4->scale_AC);
      cModel::partsMatCalc(emHitPtr4);
      cModel::partsWorldCalc(emHitPtr4);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[2]) == 1 )
      {
        p_healthValue_mb2 = &g_R222_work->healthValue_mb_3C[2];
        wepDmVal2 = GetWepDmVal(g_R222_work->emHitPtr_24[2], g_R222_work->emHitPtr_24[2]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work6 = g_R222_work;
        *p_healthValue_mb2 -= wepDmVal2;
        EmDmBloodSet2(r222Work6->emHitPtr_24[2], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[2]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[3]) == 1 )
      {
        p_healthValue_mb3 = &g_R222_work->healthValue_mb_3C[3];
        wepDmVal3 = GetWepDmVal(g_R222_work->emHitPtr_24[3], g_R222_work->emHitPtr_24[3]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work7 = g_R222_work;
        *p_healthValue_mb3 -= wepDmVal3;
        EmDmBloodSet2(r222Work7->emHitPtr_24[3], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[3]->pos_94, 0, 0, 0);
      }
      r222Work8 = g_R222_work;
      if ( (int)g_R222_work->healthValue_mb_3C[2] <= 0 || (int)g_R222_work->healthValue_mb_3C[3] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_C, 0);
        SceExec(0x14u, dragon_down2, 0, 0, SCE_PRIO_2, 0);
        r222Work8 = g_R222_work;
        g_R222_work->emHitPtr_24[2]->be_flag_4 |= 0x10000000u;
        r222Work8->emHitPtr_24[3]->be_flag_4 |= 0x10000000u;
      }
      if ( cEmWrap::isAlive(&r222Work8->emWrap_C) && (LOBYTE(v24) = cEmWrap::ckResetEnable(&g_R222_work->emWrap_C), v24)
        || cEmWrap::getPosY(&g_R222_work->emWrap_C) < -10000.0 )
      {
        SceExec(0x14u, dragon_down2, 0, 0, SCE_PRIO_2, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      g_R222_work->emHitPtr_24[4]->pos_94 = SmdGetObjPtr(0x12)->pos_94;
      scrObj2 = SmdGetObjPtr(0x13);
      r222Work9 = g_R222_work;
      g_R222_work->emHitPtr_24[5]->pos_94 = scrObj2->pos_94;
      emHitPtr5 = r222Work9->emHitPtr_24[4];
      RotMatrix(emHitPtr5->mat_C, &emHitPtr5->ang_A0);
      TransMatrix(emHitPtr5->mat_C, &emHitPtr5->pos_94);
      ScaleMatrix(emHitPtr5->mat_C, &emHitPtr5->scale_AC);
      cModel::partsMatCalc(emHitPtr5);
      cModel::partsWorldCalc(emHitPtr5);
      emHitPtr6 = g_R222_work->emHitPtr_24[5];
      RotMatrix(emHitPtr6->mat_C, &emHitPtr6->ang_A0);
      TransMatrix(emHitPtr6->mat_C, &emHitPtr6->pos_94);
      ScaleMatrix(emHitPtr6->mat_C, &emHitPtr6->scale_AC);
      cModel::partsMatCalc(emHitPtr6);
      cModel::partsWorldCalc(emHitPtr6);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[4]) == 1 )
      {
        p_healthValue_mb4 = &g_R222_work->healthValue_mb_3C[4];
        wepDmVal4 = GetWepDmVal(g_R222_work->emHitPtr_24[4], g_R222_work->emHitPtr_24[4]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work10 = g_R222_work;
        *p_healthValue_mb4 -= wepDmVal4;
        EmDmBloodSet2(r222Work10->emHitPtr_24[4], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[4]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[5]) == 1 )
      {
        p_healthValue_mb5 = &g_R222_work->healthValue_mb_3C[5];
        wepDmVal5 = GetWepDmVal(g_R222_work->emHitPtr_24[5], g_R222_work->emHitPtr_24[5]->m_DmgInfo_328.m_Wep_6, 0);
        r222Work11 = g_R222_work;
        *p_healthValue_mb5 -= wepDmVal5;
        EmDmBloodSet2(r222Work11->emHitPtr_24[5], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[5]->pos_94, 0, 0, 0);
      }
      r222Work12 = g_R222_work;
      if ( (int)g_R222_work->healthValue_mb_3C[4] <= 0 || (int)g_R222_work->healthValue_mb_3C[5] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_18, 0);
        SceExec(0x14u, dragon_down3, 0, 0, SCE_PRIO_2, 0);
        r222Work12 = g_R222_work;
        g_R222_work->emHitPtr_24[4]->be_flag_4 |= 0x10000000u;
        r222Work12->emHitPtr_24[5]->be_flag_4 |= 0x10000000u;
      }
      if ( cEmWrap::isAlive(&r222Work12->emWrap_18) && (LOBYTE(v36) = cEmWrap::ckResetEnable(&g_R222_work->emWrap_18), v36)
        || cEmWrap::getPosY(&g_R222_work->emWrap_18) < -10000.0 )
      {
        SceExec(0x14u, dragon_down3, 0, 0, SCE_PRIO_2, 0);
      }
    }
    SceSleep(1u);
  }
}
// 4AA863: variable 'v12' is possibly undefined
// 4AAAD9: variable 'v24' is possibly undefined
// 4AAD51: variable 'v36' is possibly undefined

//======================================================================
// R222Init
// FO: 0x004A9130 | RVA: 0x004A9D30 | VA: 0x008A9D30 | address: VERIFIED
// 1.1.0 FO: 0x004AA3A0 | RVA: 0x004AAFA0 | VA: 0x008AAFA0 | code: same
// address taken by: prologSt2
//======================================================================
void R222Init()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  double v12;
  uint32_t *pCore;
  cObjScr *scrObj12;
  cEmHit *emHit;
  uint32_t *pCore2;
  cObjScr *scrObj13;
  cEmHit *emHit2;
  R222_WORK_mb *r222Work;
  cObjScr *scrObj14;
  cObjScr *scrObj15;
  cObjScr *scrObj16;
  R222_WORK_mb *r222Work2;
  GLOBAL_WK *game;
  char curEmListNumber;
  ROOM_SAVE_DATA *RoomSavePtr;
  char curEmListNumber2;
  ROOM_SAVE_DATA *roomSave;
  cObjScr *scrObj17;
  cObjScr *scrObj18;
  cObjScr *scrObj19;
  cObjScr *scrObj20;
  uint32_t *pCore3;
  cObjScr *scrObj21;
  cEmHit *emHit3;
  uint32_t *pCore4;
  cObjScr *scrObj22;
  cEmHit *emHit4;
  R222_WORK_mb *r222Work3;
  cObjScr *scrObj23;
  cObjScr *scrObj24;
  cObjScr *scrObj25;
  cObjScr *scrObj26;
  cObjScr *scrObj27;
  cObjScr *scrObj28;
  cObjScr *scrObj29;
  cObjScr *scrObj30;
  cObjScr *scrObj31;
  uint32_t *pCore5;
  cObjScr *scrObj32;
  cEmHit *emHit5;
  uint32_t *pCore6;
  cObjScr *scrObj33;
  cEmHit *emHit6;
  R222_WORK_mb *r222Work4;
  cObjScr *scrObj34;
  cObjScr *scrObj35;
  cObjScr *scrObj36;
  cObjScr *scrObj37;
  cObjScr *scrObj38;
  cSat *sat;
  R222_WORK_mb *r222Work5;
  cParts *childParts;
  R222_WORK_mb *r222Work6;
  ROOM_SAVE_DATA *roomSave2;
  cModel *model;
  Vec *p_ang;
  Vec *p_ang2;
  Vec *p_ang3;
  Vec *p_ang4;
  Vec *p_ang5;
  Vec *p_ang6;
  Vec newSca;

  g_R222_work = (R222_WORK_mb *)mem_calloc(0xA8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_1_5020[0] |= STA_LASERSITE_NOADD;
  Espgen42SetNoWater(1);
  ObjPtr = SmdGetObjPtr(0xA);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0xB);
  scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0xF);
  scrObj2->be_flag_4 |= 0x20u;
  scrObj3 = SmdGetObjPtr(0x10);
  scrObj3->be_flag_4 |= 0x20u;
  scrObj4 = SmdGetObjPtr(0x14);
  scrObj4->be_flag_4 |= 0x20u;
  scrObj5 = SmdGetObjPtr(0x15);
  scrObj5->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(5u, 1);
    pCore = pG->pCore_48;
    p_ang = &SmdGetObjPtr(0x16)->ang_A0;
    scrObj12 = SmdGetObjPtr(0x16);
    emHit = SetEmHit((uint32_t)pCore + pCore[8], (uint32_t)pCore + pCore[9], &scrObj12->pos_94, p_ang, 1u);
    g_R222_work->emHitPtr_24[0] = emHit;
    YarareInitCube(emHit, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    pCore2 = pG->pCore_48;
    p_ang2 = &SmdGetObjPtr(0x17)->ang_A0;
    scrObj13 = SmdGetObjPtr(0x17);
    emHit2 = SetEmHit((uint32_t)pCore2 + pCore2[8], (uint32_t)pCore2 + pCore2[9], &scrObj13->pos_94, p_ang2, 1u);
    g_R222_work->emHitPtr_24[1] = emHit2;
    YarareInitCube(emHit2, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    r222Work = g_R222_work;
    g_R222_work->healthValue_mb_3C[0] = 2000;
    r222Work->healthValue_mb_3C[1] = 2000;
    scrObj14 = SmdGetObjPtr(0x14);
    scrObj14->pos_94.y = scrObj14->pos_94.y + 30000.0;
    scrObj15 = SmdGetObjPtr(0x15);
    scrObj15->pos_94.y = scrObj15->pos_94.y + 30000.0;
    scrObj16 = SmdGetObjPtr(0x16);
    scrObj16->pos_94.y = scrObj16->pos_94.y + 30000.0;
    scrObj11 = SmdGetObjPtr(0x17);
    v12 = scrObj11->pos_94.y + 30000.0;
  }
  else
  {
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 4u);
    cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 5u);
    SceAtSetEnable(5u, 0);
    scrObj6 = SmdGetObjPtr(0x14);
    scrObj6->be_flag_4 &= ~2u;
    scrObj7 = SmdGetObjPtr(0x15);
    scrObj7->be_flag_4 &= ~2u;
    scrObj8 = SmdGetObjPtr(0x16);
    scrObj8->be_flag_4 &= ~2u;
    scrObj9 = SmdGetObjPtr(0x17);
    scrObj9->be_flag_4 &= ~2u;
    scrObj10 = SmdGetObjPtr(0x2E);
    scrObj10->be_flag_4 |= 0x20u;
    scrObj11 = SmdGetObjPtr(0x2E);
    v12 = 0.0;
  }
  r222Work2 = g_R222_work;
  scrObj11->pos_94.y = v12;
  cEmWrap::setEm(&r222Work2->emWrap_0, 0x16u, 0xFFFFFFFF, 1, 1, 1);
  game = pG;
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber >= 0 && (pG->Em_flg_502C[curEmListNumber][0] & 0x800) != 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    game = pG;
  }
  curEmListNumber2 = game->curEmListNumber_4FB3;
  if ( curEmListNumber2 >= 0 && (game->Em_flg_502C[curEmListNumber2][0] & 0x400) != 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x20000000u;
    game = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    scrObj17 = SmdGetObjPtr(0xA);
    scrObj17->be_flag_4 &= ~2u;
    scrObj18 = SmdGetObjPtr(0xB);
    scrObj18->be_flag_4 &= ~2u;
    scrObj19 = SmdGetObjPtr(0xD);
    scrObj19->be_flag_4 &= ~2u;
    scrObj20 = SmdGetObjPtr(0xE);
    scrObj20->be_flag_4 &= ~2u;
  }
  else
  {
    pCore3 = pG->pCore_48;
    p_ang3 = &SmdGetObjPtr(0xD)->ang_A0;
    scrObj21 = SmdGetObjPtr(0xD);
    emHit3 = SetEmHit((uint32_t)pCore3 + pCore3[8], (uint32_t)pCore3 + pCore3[9], &scrObj21->pos_94, p_ang3, 1u);
    g_R222_work->emHitPtr_24[2] = emHit3;
    YarareInitCube(emHit3, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    pCore4 = pG->pCore_48;
    p_ang4 = &SmdGetObjPtr(0xE)->ang_A0;
    scrObj22 = SmdGetObjPtr(0xE);
    emHit4 = SetEmHit((uint32_t)pCore4 + pCore4[8], (uint32_t)pCore4 + pCore4[9], &scrObj22->pos_94, p_ang4, 1u);
    g_R222_work->emHitPtr_24[3] = emHit4;
    YarareInitCube(emHit4, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    r222Work3 = g_R222_work;
    g_R222_work->healthValue_mb_3C[2] = 0x7D0;
    r222Work3->healthValue_mb_3C[3] = 0x7D0;
    scrObj23 = SmdGetObjPtr(0x25);
    scrObj23->be_flag_4 |= 0x20u;
    scrObj24 = SmdGetObjPtr(8);
    scrObj24->be_flag_4 |= 0x20u;
    scrObj25 = SmdGetObjPtr(9);
    scrObj25->be_flag_4 |= 0x20u;
    scrObj26 = SmdGetObjPtr(0x26);
    scrObj26->be_flag_4 |= 0x20u;
    scrObj27 = SmdGetObjPtr(0x27);
    scrObj27->be_flag_4 |= 0x20u;
    g_R222_work->SmdObj_0x25_posY_7C = SmdGetObjPtr(0x25)->pos_94.y;
    g_R222_work->SmdObj_0x8_posY_80 = SmdGetObjPtr(8)->pos_94.y;
    g_R222_work->SmdObj_0x9_posY_84 = SmdGetObjPtr(9)->pos_94.y;
    SmdGetObjPtr(0x25)->pos_94.y = -3677.0;
    SmdGetObjPtr(8)->pos_94.y = -3660.0;
    SmdGetObjPtr(9)->pos_94.y = -3338.0;
    SmdGetObjPtr(0x26)->childParts_F4->ang_A0.z = -1.5707964;
    SmdGetObjPtr(0x27)->childParts_F4->ang_A0.z = 1.5707964;
    SceAtSetEnable(9u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    scrObj28 = SmdGetObjPtr(0xF);
    scrObj28->be_flag_4 &= ~2u;
    scrObj29 = SmdGetObjPtr(0x10);
    scrObj29->be_flag_4 &= ~2u;
    scrObj30 = SmdGetObjPtr(0x12);
    scrObj30->be_flag_4 &= ~2u;
    scrObj31 = SmdGetObjPtr(0x13);
    scrObj31->be_flag_4 &= ~2u;
  }
  else
  {
    pCore5 = pG->pCore_48;
    p_ang5 = &SmdGetObjPtr(0x12)->ang_A0;
    scrObj32 = SmdGetObjPtr(0x12);
    emHit5 = SetEmHit((uint32_t)pCore5 + pCore5[8], (uint32_t)pCore5 + pCore5[9], &scrObj32->pos_94, p_ang5, 1u);
    g_R222_work->emHitPtr_24[4] = emHit5;
    YarareInitCube(emHit5, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    pCore6 = pG->pCore_48;
    p_ang6 = &SmdGetObjPtr(0x13)->ang_A0;
    scrObj33 = SmdGetObjPtr(0x13);
    emHit6 = SetEmHit((uint32_t)pCore6 + pCore6[8], (uint32_t)pCore6 + pCore6[9], &scrObj33->pos_94, p_ang6, 1u);
    g_R222_work->emHitPtr_24[5] = emHit6;
    YarareInitCube(emHit6, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    r222Work4 = g_R222_work;
    g_R222_work->healthValue_mb_3C[4] = 0x7D0;
    r222Work4->healthValue_mb_3C[5] = 0x7D0;
    scrObj34 = SmdGetObjPtr(0x29);
    scrObj34->be_flag_4 |= 0x20u;
    scrObj35 = SmdGetObjPtr(6);
    scrObj35->be_flag_4 |= 0x20u;
    scrObj36 = SmdGetObjPtr(7);
    scrObj36->be_flag_4 |= 0x20u;
    scrObj37 = SmdGetObjPtr(0x2A);
    scrObj37->be_flag_4 |= 0x20u;
    scrObj38 = SmdGetObjPtr(0x2B);
    scrObj38->be_flag_4 |= 0x20u;
    g_R222_work->SmdObj_0x29_posY_88 = SmdGetObjPtr(0x29)->pos_94.y;
    g_R222_work->SmdObj_0x6_posY_8C = SmdGetObjPtr(6)->pos_94.y;
    g_R222_work->SmdObj_0x7_posY_90 = SmdGetObjPtr(7)->pos_94.y;
    SmdGetObjPtr(0x29)->pos_94.y = -3589.0;
    SmdGetObjPtr(6)->pos_94.y = -3573.0;
    SmdGetObjPtr(7)->pos_94.y = -3250.0;
    SmdGetObjPtr(0x2A)->childParts_F4->ang_A0.z = -1.5707964;
    SmdGetObjPtr(0x2B)->childParts_F4->ang_A0.z = 1.5707964;
    SceAtSetEnable(0xAu, 0);
  }
  sat = cSatMgr::create(
          &EatMgr,
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
          0,
          &stru_87CFF0,
          &stru_87CFF0,
          6u);
  r222Work5 = g_R222_work;
  g_R222_work->field_58 = -26987.0;
  r222Work5->satPtr_54 = sat;
  r222Work5->field_5C = -1460.0;
  r222Work5->field_60 = -8329.0;
  childParts = SmdGetObjPtr(1)->childParts_F4;
  r222Work6 = g_R222_work;
  g_R222_work->field_64.y = childParts->ang_A0.y;
  cSat::setCoord(r222Work6->satPtr_54, (Vec *)&r222Work6->field_58, &r222Work6->field_64);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave2->save_flg_4[0] |= 0x8000000u;
    SceExec(0x14u, first_cut, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    cEmWrap::setEm(&g_R222_work->emWrap_C, 0x14u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R222_work->emWrap_18, 0x15u, 0xFFFFFFFF, 1, 1, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      cEmWrap::destroy(&g_R222_work->emWrap_C);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      cEmWrap::destroy(&g_R222_work->emWrap_18);
  }
  else
  {
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, em_appear, 0, 1u);
  }
  SceExec(0x14u, dragon_down_ck, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0x80u, 1);
  model = SceAtItemModelPtr(0x80u);
  if ( model )
  {
    newSca.x = 0.64999998;
    newSca.y = 0.64999998;
    newSca.z = 0.64999998;
    cModel::setSca(model, &newSca);
  }
  SceSetItemEvent(1, 0x80, 6u, 8, r222_TreasureBoxOpen, r222_TreasureBoxOpened, (void *)0x1A, 0);
  SceSetItemEvent(9, 0x82, 7u, 0xD, r222_TreasureBox2Open, r222_TreasureBox2Opened, (void *)9, 0);
  SceSetItemEvent(0xA, 0x81, 8u, 0xF, r222_TreasureBox2Open, r222_TreasureBox2Opened, (void *)7, 0);
}

//======================================================================
// dynInit_flt_87CFFC_plusPi_7007D0
// FO: 0x006FFBD0 | RVA: 0x007007D0 | VA: 0x00B007D0 | address: VERIFIED
// 1.1.0 FO: 0x00700F20 | RVA: 0x00701B20 | VA: 0x00B01B20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CFFC_plusPi_7007D0()
{
  flt_87CFFC = flt_827608 + 3.141592741012573;
}

