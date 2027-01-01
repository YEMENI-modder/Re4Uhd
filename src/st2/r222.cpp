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
void __cdecl r222_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r222_TreasureBoxOpened
// FO: 0x004A6650 | RVA: 0x004A7250 | VA: 0x008A7250 | address: VERIFIED
// 1.1.0 FO: 0x004A78C0 | RVA: 0x004A84C0 | VA: 0x008A84C0 | code: same
// address taken by: R222Init
//======================================================================
void __cdecl r222_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpZP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r222_BoxMove
// FO: 0x004A6680 | RVA: 0x004A7280 | VA: 0x008A7280 | address: VERIFIED
// 1.1.0 FO: 0x004A78F0 | RVA: 0x004A84F0 | VA: 0x008A84F0 | code: same
// called by: r222_TreasureBox2Open
//======================================================================
int __usercall r222_BoxMove@<eax>(int a1@<esi>, char a2)
{
  int result; // eax
  double i; // st7

  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( a2 == 1 )
  {
    result = *(_DWORD *)(a1 + 0xF4);
    *(float *)(result + 0xA0) = 2.1206448;
  }
  else
  {
    SndCall(6u, 0x5Bu, (Vec *)(a1 + 0x94), 0, 0, 0);
    *(float *)(*(_DWORD *)(a1 + 0xF4) + 0xA0) = pG->deltaTime_70 * 0.05000000074505806
                                              + *(float *)(*(_DWORD *)(a1 + 0xF4) + 0xA0);
    for ( i = 2.1206448; *(float *)(*(_DWORD *)(a1 + 0xF4) + 0xA0) <= 2.1206448; i = 2.1206448 )
    {
      SceSleep(1u);
      *(float *)(*(_DWORD *)(a1 + 0xF4) + 0xA0) = pG->deltaTime_70 * 0.05000000074505806
                                                + *(float *)(*(_DWORD *)(a1 + 0xF4) + 0xA0);
    }
    result = *(_DWORD *)(a1 + 0xF4);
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
int __cdecl r222_TreasureBox2Open(int idx)
{
  cObjScr *ObjPtr; // eax

  ObjPtr = SmdGetObjPtr(idx);
  return r222_BoxMove((int)ObjPtr, 0);
}

//======================================================================
// r222_TreasureBox2Opened
// FO: 0x004A67B0 | RVA: 0x004A73B0 | VA: 0x008A73B0 | address: VERIFIED
// 1.1.0 FO: 0x004A7A20 | RVA: 0x004A8620 | VA: 0x008A8620 | code: same
// address taken by: R222Init
//======================================================================
cObjScr *__cdecl r222_TreasureBox2Opened(int idx)
{
  cObjScr *result; // eax
  cParts *childParts_F4; // ecx

  result = SmdGetObjPtr(idx);
  childParts_F4 = result->childParts_F4;
  result->be_flag_4 |= 0x20u;
  childParts_F4->ang_A0.x = 2.1206448;
  return result;
}

//======================================================================
// EmHitUpdate_mb_0
// FO: 0x004A67E0 | RVA: 0x004A73E0 | VA: 0x008A73E0 | address: VERIFIED
// 1.1.0 FO: 0x004A7A50 | RVA: 0x004A8650 | VA: 0x008A8650 | code: same
// GameCube name: EmHitUpdate
// called by: nobody found
//======================================================================
void __usercall EmHitUpdate_mb_0(cModel *a1@<esi>)
{
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// r222_Hit
// FO: 0x004A6830 | RVA: 0x004A7430 | VA: 0x008A7430 | address: VERIFIED
// 1.1.0 FO: 0x004A7AA0 | RVA: 0x004A86A0 | VA: 0x008A86A0 | code: same
// GameCube name: Hit
// called by: nobody found
//======================================================================
uint32_t __usercall r222_Hit@<eax>(int a1@<esi>)
{
  uint32_t *v1; // edi
  int WepDmVal; // eax
  R222_WORK_mb *v3; // edx

  v1 = &g_R222_work->healthValue_mb_3C[a1];
  WepDmVal = GetWepDmVal(g_R222_work->emHitPtr_24[a1], g_R222_work->emHitPtr_24[a1]->m_DmgInfo_328.m_Wep_6, 0);
  v3 = g_R222_work;
  *v1 -= WepDmVal;
  EmDmBloodSet2(v3->emHitPtr_24[a1], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
  return SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[a1]->pos_94, 0, 0, 0);
}

//======================================================================
// R222Main
// FO: 0x004A68B0 | RVA: 0x004A74B0 | VA: 0x008A74B0 | address: VERIFIED
// 1.1.0 FO: 0x004A7B20 | RVA: 0x004A8720 | VA: 0x008A8720 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R222Main()
{
  cObjScr *ObjPtr; // eax
  double y; // st7
  cObjScr *v2; // eax
  double v3; // st7
  double v4; // st7
  R222_WORK_mb *v5; // eax
  R222_WORK_mb *v6; // ecx
  float v7; // [esp+8h] [ebp-14h]
  float v8; // [esp+8h] [ebp-14h]
  Vec pos; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(1);
  v7 = LIMIT_ANGLE(ObjPtr->childParts_F4->ang_A0.y);
  SmdGetObjPtr(1)->childParts_F4->ang_A0.y = v7;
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
  v2 = SmdGetObjPtr(1);
  v8 = LIMIT_ANGLE(v2->childParts_F4->ang_A0.y);
  SmdGetObjPtr(1)->childParts_F4->ang_A0.y = v8;
  v3 = SmdGetObjPtr(1)->childParts_F4->ang_A0.y;
  if ( (flt_8275F0 >= v3 || flt_8275EC <= v3) && (flt_8275E8 >= v3 || flt_8275E4 <= v3) )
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
  v4 = SmdGetObjPtr(1)->childParts_F4->ang_A0.y;
  v5 = g_R222_work;
  g_R222_work->field_64.y = v4;
  cSat::setCoord(v5->satPtr_54, (Vec *)&v5->field_58, &v5->field_64);
  v6 = g_R222_work;
  if ( g_R222_work->deltaTimeRelated_70 > 0.0 )
  {
    g_R222_work->deltaTimeRelated_70 = g_R222_work->deltaTimeRelated_70 - pG->deltaTime_70;
  }
  else
  {
    g_R222_work->deltaTimeRelated_70 = 30.0;
    v6->deltaTimeRelated_70 = 1.0 - pG->deltaTime_70 + 30.0;
    pos.y = -7165.0;
    pos.x = fRand1_1() * 32107.0 + (float)-37635.0;
    pos.z = fRand1_1() * 12726.0 + (float)-10599.0;
    SndCall(6u, 4u, &pos, 0, 0, 0);
  }
}
// 8275E4: using guessed type float flt_8275E4;
// 8275E8: using guessed type float flt_8275E8;
// 8275EC: using guessed type float flt_8275EC;
// 8275F0: using guessed type float flt_8275F0;
// 8275F4: using guessed type float flt_8275F4;
// 8275F8: using guessed type float flt_8275F8;
// 8275FC: using guessed type float flt_8275FC;
// 827600: using guessed type float flt_827600;

//======================================================================
// dragon_down_exit
// FO: 0x004A6C70 | RVA: 0x004A7870 | VA: 0x008A7870 | address: VERIFIED
// 1.1.0 FO: 0x004A7EE0 | RVA: 0x004A8AE0 | VA: 0x008A8AE0 | code: same
// address taken by: dragon_down
//======================================================================
void __cdecl dragon_down_exit()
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
void __cdecl dragon_down()
{
  cObjScr *ObjPtr; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *v2; // esi
  cObjScr *v3; // eax
  R222_WORK_mb *v4; // ecx
  cModel *v5; // ebx
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  float *p_deltaTime_70; // ecx
  float v12; // [esp+14h] [ebp-4h]

  SceEventStart(1);
  ObjPtr = SmdGetObjPtr(0x2E);
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.y = -7500.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 4u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 5u);
  SceAtSetEnable(5u, 0);
  v2 = SmdGetObjPtr(0x14);
  v3 = SmdGetObjPtr(0x15);
  v4 = g_R222_work;
  v2->pos_94.y = -2362.0;
  v5 = v3;
  v3->pos_94.y = -2362.0;
  v2->ang_A0.y = 1.5707999;
  v3->ang_A0.y = 1.5707999;
  cEmWrap::setNoSuspend(&v4->emWrap_0, 1u);
  EstSet_0(v2, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 3);
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionSetCore(
    v5,
    &v5->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  SndStrReq(1, 5, 0x80000003, 0, 0, 0.0);
  SceSleep(0xFu);
  v6 = SmdGetObjPtr(0x16);
  EstSet_0(0, 0xFFFFFFFF, &v6->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v7 = SmdGetObjPtr(0x17);
  EstSet_0(0, 0xFFFFFFFF, &v7->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v8 = SmdGetObjPtr(0x16);
  v8->be_flag_4 &= ~2u;
  v9 = SmdGetObjPtr(0x17);
  v9->be_flag_4 &= ~2u;
  v10 = SmdGetObjPtr(0x16);
  SndCall(6u, 0xDu, &v10->pos_94, 0, 0, 0);
  SceSleep(0x3Cu);
  SndCall(6u, 0xEu, &v2->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EstSet_0(v2, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 4);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  g_R222_work->unk_posY_A4 = ObjPtr->pos_94.y + 7500.0;
  SceSetEventCancel(1, dragon_down_exit, 0, 0xFFFFFFFF, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 5);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  v12 = 0.0;
  p_deltaTime_70 = &pG->deltaTime_70;
  do
  {
    ObjPtr->pos_94.y = *p_deltaTime_70 * 62.5 + ObjPtr->pos_94.y;
    SceSleep(1u);
    p_deltaTime_70 = &pG->deltaTime_70;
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
void __cdecl box_appear1_exit()
{
  R222_WORK_mb *v0; // esi
  cObjScr *ObjPtr; // eax
  double SmdObj_0x25_posY_7C; // st7
  R222_WORK_mb *v3; // esi
  cObjScr *v4; // eax
  double SmdObj_0x8_posY_80; // st7
  R222_WORK_mb *v6; // esi

  v0 = g_R222_work;
  ObjPtr = SmdGetObjPtr(0x25);
  SmdObj_0x25_posY_7C = v0->SmdObj_0x25_posY_7C;
  v3 = g_R222_work;
  ObjPtr->pos_94.y = SmdObj_0x25_posY_7C;
  v4 = SmdGetObjPtr(8);
  SmdObj_0x8_posY_80 = v3->SmdObj_0x8_posY_80;
  v6 = g_R222_work;
  v4->pos_94.y = SmdObj_0x8_posY_80;
  SmdGetObjPtr(9)->pos_94.y = v6->SmdObj_0x9_posY_84;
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
void __cdecl box_appear1()
{
  GLOBAL_WK *v0; // ecx
  double v1; // st7
  double v2; // st6
  double v3; // st5
  cObjScr *ObjPtr; // eax
  R222_WORK_mb *v5; // edx
  float y; // [esp+0h] [ebp-20h]
  float v7; // [esp+4h] [ebp-1Ch]
  float v8; // [esp+8h] [ebp-18h]
  double v9; // [esp+Ch] [ebp-14h]
  float v10; // [esp+14h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-Ch]
  float v12; // [esp+14h] [ebp-Ch]
  float v13; // [esp+14h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-Ch]
  float v15; // [esp+18h] [ebp-8h]
  float v16; // [esp+1Ch] [ebp-4h]

  while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  CameraControl::CutCall(&CamCtrl, 0xC);
  SmdGetObjPtr(0x26)->childParts_F4->ang_A0.z = 0.0;
  SmdGetObjPtr(0x27)->childParts_F4->ang_A0.z = 0.0;
  y = SmdGetObjPtr(0x25)->pos_94.y;
  v7 = SmdGetObjPtr(8)->pos_94.y;
  v8 = SmdGetObjPtr(9)->pos_94.y;
  SceSetEventCancel(1, box_appear1_exit, 0, 0xFFFFFFFF, 1);
  v0 = pG;
  v15 = 0.0;
  v16 = 0.0;
  v1 = 60.0;
  v2 = 30.0;
  v3 = (float)0.0;
  while ( v3 < v1 )
  {
    v10 = v0->deltaTime_70 + v2;
    if ( v10 > v3 )
    {
      v11 = v2 - v0->deltaTime_70;
      if ( v11 < v3 )
        SndCall(6u, 0x12u, 0, 0, 0, 0);
    }
    v9 = 1.0 - v15;
    v12 = v15 * g_R222_work->SmdObj_0x25_posY_7C + v9 * y;
    ObjPtr = SmdGetObjPtr(0x25);
    v5 = g_R222_work;
    ObjPtr->pos_94.y = v12;
    v13 = v5->SmdObj_0x8_posY_80 * v15 + v7 * v9;
    SmdGetObjPtr(8)->pos_94.y = v13;
    v14 = g_R222_work->SmdObj_0x9_posY_84 * v15 + v8 * v9;
    SmdGetObjPtr(9)->pos_94.y = v14;
    SceSleep(1u);
    v0 = pG;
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
void __cdecl dragon_down2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  double v8; // st7
  GLOBAL_WK *v9; // ecx
  int v10; // ebx
  float z; // ecx
  float v12; // [esp+14h] [ebp-18h]
  float v13; // [esp+18h] [ebp-14h]
  Vec pOfs; // [esp+1Ch] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  ObjPtr = SmdGetObjPtr(0xA);
  v2 = SmdGetObjPtr(0xB);
  v3 = SmdGetObjPtr(0xD);
  EstSet_0(0, 0xFFFFFFFF, &v3->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v4 = SmdGetObjPtr(0xE);
  EstSet_0(0, 0xFFFFFFFF, &v4->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v5 = SmdGetObjPtr(0xD);
  v5->be_flag_4 &= ~2u;
  v6 = SmdGetObjPtr(0xE);
  v6->be_flag_4 &= ~2u;
  v7 = SmdGetObjPtr(0xD);
  SndCall(6u, 0xDu, &v7->pos_94, 0, 0, 0);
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
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  v8 = 0.0;
  v9 = pG;
  v12 = 0.0;
  v10 = 0;
  while ( 1 )
  {
    v13 = v8;
    if ( v13 >= 90.0 )
      break;
    v12 = v12 - v9->deltaTime_70 * 15.0;
    ObjPtr->pos_94.y = v9->deltaTime_70 * v12 + ObjPtr->pos_94.y;
    v2->pos_94.y = v12 * pG->deltaTime_70 + v2->pos_94.y;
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
    v9 = pG;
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
void __cdecl box_appear2_exit()
{
  R222_WORK_mb *v0; // esi
  cObjScr *ObjPtr; // eax
  double SmdObj_0x29_posY_88; // st7
  R222_WORK_mb *v3; // esi
  cObjScr *v4; // eax
  double SmdObj_0x6_posY_8C; // st7
  R222_WORK_mb *v6; // esi

  v0 = g_R222_work;
  ObjPtr = SmdGetObjPtr(0x29);
  SmdObj_0x29_posY_88 = v0->SmdObj_0x29_posY_88;
  v3 = g_R222_work;
  ObjPtr->pos_94.y = SmdObj_0x29_posY_88;
  v4 = SmdGetObjPtr(6);
  SmdObj_0x6_posY_8C = v3->SmdObj_0x6_posY_8C;
  v6 = g_R222_work;
  v4->pos_94.y = SmdObj_0x6_posY_8C;
  SmdGetObjPtr(7)->pos_94.y = v6->SmdObj_0x7_posY_90;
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
void __cdecl box_appear2()
{
  GLOBAL_WK *v0; // ecx
  double v1; // st7
  double v2; // st6
  double v3; // st5
  cObjScr *ObjPtr; // eax
  R222_WORK_mb *v5; // edx
  float y; // [esp+0h] [ebp-20h]
  float v7; // [esp+4h] [ebp-1Ch]
  float v8; // [esp+8h] [ebp-18h]
  double v9; // [esp+Ch] [ebp-14h]
  float v10; // [esp+14h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-Ch]
  float v12; // [esp+14h] [ebp-Ch]
  float v13; // [esp+14h] [ebp-Ch]
  float v14; // [esp+14h] [ebp-Ch]
  float v15; // [esp+18h] [ebp-8h]
  float v16; // [esp+1Ch] [ebp-4h]

  while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  CameraControl::CutCall(&CamCtrl, 0xE);
  SmdGetObjPtr(0x2A)->childParts_F4->ang_A0.z = 0.0;
  SmdGetObjPtr(0x2B)->childParts_F4->ang_A0.z = 0.0;
  y = SmdGetObjPtr(0x29)->pos_94.y;
  v7 = SmdGetObjPtr(6)->pos_94.y;
  v8 = SmdGetObjPtr(7)->pos_94.y;
  SceSetEventCancel(1, box_appear2_exit, 0, 0xFFFFFFFF, 1);
  v0 = pG;
  v15 = 0.0;
  v16 = 0.0;
  v1 = 60.0;
  v2 = 30.0;
  v3 = (float)0.0;
  while ( v3 < v1 )
  {
    v10 = v0->deltaTime_70 + v2;
    if ( v10 > v3 )
    {
      v11 = v2 - v0->deltaTime_70;
      if ( v11 < v3 )
        SndCall(6u, 0x12u, 0, 0, 0, 0);
    }
    v9 = 1.0 - v15;
    v12 = v15 * g_R222_work->SmdObj_0x29_posY_88 + v9 * y;
    ObjPtr = SmdGetObjPtr(0x29);
    v5 = g_R222_work;
    ObjPtr->pos_94.y = v12;
    v13 = v5->SmdObj_0x6_posY_8C * v15 + v7 * v9;
    SmdGetObjPtr(6)->pos_94.y = v13;
    v14 = g_R222_work->SmdObj_0x7_posY_90 * v15 + v8 * v9;
    SmdGetObjPtr(7)->pos_94.y = v14;
    SceSleep(1u);
    v0 = pG;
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
void __cdecl dragon_down3()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  double v8; // st7
  GLOBAL_WK *v9; // ecx
  int v10; // ebx
  float z; // ecx
  float v12; // [esp+14h] [ebp-18h]
  float v13; // [esp+18h] [ebp-14h]
  Vec pOfs; // [esp+1Ch] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  ObjPtr = SmdGetObjPtr(0xF);
  v2 = SmdGetObjPtr(0x10);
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
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  v3 = SmdGetObjPtr(0x12);
  EstSet_0(0, 0xFFFFFFFF, &v3->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v4 = SmdGetObjPtr(0x13);
  EstSet_0(0, 0xFFFFFFFF, &v4->pos_94, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  v5 = SmdGetObjPtr(0x12);
  v5->be_flag_4 &= ~2u;
  v6 = SmdGetObjPtr(0x13);
  v6->be_flag_4 &= ~2u;
  v7 = SmdGetObjPtr(0x12);
  SndCall(6u, 0xDu, &v7->pos_94, 0, 0, 0);
  v8 = 0.0;
  v9 = pG;
  v12 = 0.0;
  v10 = 0;
  while ( 1 )
  {
    v13 = v8;
    if ( v13 >= 90.0 )
      break;
    v12 = v12 - v9->deltaTime_70 * 15.0;
    ObjPtr->pos_94.y = v9->deltaTime_70 * v12 + ObjPtr->pos_94.y;
    v2->pos_94.y = v12 * pG->deltaTime_70 + v2->pos_94.y;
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
    v9 = pG;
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
void __cdecl dragon_appear_exit()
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
void __cdecl dragon_appear()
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
void __cdecl first_cut_exit()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  ObjPtr = SmdGetObjPtr(0x16);
  ObjPtr->be_flag_4 |= 2u;
  v1 = SmdGetObjPtr(0x17);
  v1->be_flag_4 |= 2u;
  v2 = SmdGetObjPtr(0x14);
  v2->be_flag_4 |= 2u;
  v3 = SmdGetObjPtr(0x15);
  v3->be_flag_4 |= 2u;
  if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
    SndStrReq_0(g_R222_work->SndId_78, 8, 0, 0);
}

//======================================================================
// first_cut
// FO: 0x004A7FE0 | RVA: 0x004A8BE0 | VA: 0x008A8BE0 | address: VERIFIED
// 1.1.0 FO: 0x004A9250 | RVA: 0x004A9E50 | VA: 0x008A9E50 | code: same
// address taken by: R222Init
//======================================================================
void __cdecl first_cut()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax

  ObjPtr = SmdGetObjPtr(0x16);
  ObjPtr->be_flag_4 &= ~2u;
  v1 = SmdGetObjPtr(0x17);
  v1->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0x14);
  v2->be_flag_4 &= ~2u;
  v3 = SmdGetObjPtr(0x15);
  v3->be_flag_4 &= ~2u;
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
void __cdecl em_appear_exit()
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
ROOM_SAVE_DATA *__cdecl setResetNum_0(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x400000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    v2->save_flg_4[0] |= 0x200000u;
  else
    v2->save_flg_4[0] &= ~0x200000u;
  v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    v3->save_flg_4[0] |= 0x100000u;
  else
    v3->save_flg_4[0] &= ~0x100000u;
  v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 8) != 0 )
    v4->save_flg_4[0] |= 0x80000u;
  else
    v4->save_flg_4[0] &= ~0x80000u;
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
  int v0; // esi
  bool v1; // zf
  int result; // eax

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    v0 += 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    v0 += 4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    v0 += 8;
  v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0;
  result = v0 + 0x10;
  if ( v1 )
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
  ROOM_SAVE_DATA *result; // eax
  char ResetNum_0; // al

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
  bool v0; // cf
  unsigned int ResetNum_0; // eax
  cEm *v2; // eax
  char v3; // al
  R222_WORK_mb *v4; // eax

  if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
    v0 = (unsigned int)getResetNum_0() < 2;
  else
    v0 = (unsigned int)getResetNum_0() < 8;
  if ( v0 && SceCountEmAlive(0x10, 0x20) <= 3 )
  {
    if ( g_R222_work->deltaTimeRelated_74 <= 0.0 )
    {
      ResetNum_0 = getResetNum_0();
      v2 = EmSetEvent(&pG->Em_list_5410[ResetNum_0 % 3 + 0x19]);
      if ( v2 )
        v2->flag_3D0 |= 1u;
      if ( getResetNum_0() != 0x1F )
      {
        v3 = getResetNum_0();
        setResetNum_0(v3 + 1);
      }
      v4 = g_R222_work;
      g_R222_work->deltaTimeRelated_74 = 210.0;
      v4->deltaTimeRelated_74 = 1.0 - pG->deltaTime_70 + 210.0;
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
void __cdecl __noreturn dragon_down_ck()
{
  cObjScr *ObjPtr; // eax
  R222_WORK_mb *v1; // edx
  cModel *v2; // esi
  cEmHit *v3; // esi
  uint32_t *healthValue_mb_3C; // esi
  int WepDmVal; // eax
  R222_WORK_mb *v6; // edx
  uint32_t *v7; // esi
  int v8; // eax
  R222_WORK_mb *v9; // edx
  R222_WORK_mb *v10; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v12; // eax
  cObjScr *v13; // eax
  R222_WORK_mb *v14; // edx
  cModel *v15; // esi
  cEmHit *v16; // esi
  uint32_t *v17; // esi
  int v18; // eax
  R222_WORK_mb *v19; // edx
  uint32_t *v20; // esi
  int v21; // eax
  R222_WORK_mb *v22; // edx
  R222_WORK_mb *v23; // eax
  int v24; // eax
  cObjScr *v25; // eax
  R222_WORK_mb *v26; // edx
  cModel *v27; // esi
  cEmHit *v28; // esi
  uint32_t *v29; // esi
  int v30; // eax
  R222_WORK_mb *v31; // edx
  uint32_t *v32; // esi
  int v33; // eax
  R222_WORK_mb *v34; // edx
  R222_WORK_mb *v35; // eax
  int v36; // eax

  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        em_reset();
      g_R222_work->emHitPtr_24[0]->pos_94 = SmdGetObjPtr(0x16)->pos_94;
      ObjPtr = SmdGetObjPtr(0x17);
      v1 = g_R222_work;
      g_R222_work->emHitPtr_24[1]->pos_94 = ObjPtr->pos_94;
      v2 = v1->emHitPtr_24[0];
      RotMatrix(v2->mat_C, &v2->ang_A0);
      TransMatrix(v2->mat_C, &v2->pos_94);
      ScaleMatrix(v2->mat_C, &v2->scale_AC);
      cModel::partsMatCalc(v2);
      cModel::partsWorldCalc(v2);
      v3 = g_R222_work->emHitPtr_24[1];
      RotMatrix(v3->mat_C, &v3->ang_A0);
      TransMatrix(v3->mat_C, &v3->pos_94);
      ScaleMatrix(v3->mat_C, &v3->scale_AC);
      cModel::partsMatCalc(v3);
      cModel::partsWorldCalc(v3);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[0]) == 1 )
      {
        healthValue_mb_3C = g_R222_work->healthValue_mb_3C;
        WepDmVal = GetWepDmVal(g_R222_work->emHitPtr_24[0], g_R222_work->emHitPtr_24[0]->m_DmgInfo_328.m_Wep_6, 0);
        v6 = g_R222_work;
        *healthValue_mb_3C -= WepDmVal;
        EmDmBloodSet2(v6->emHitPtr_24[0], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[0]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[1]) == 1 )
      {
        v7 = &g_R222_work->healthValue_mb_3C[1];
        v8 = GetWepDmVal(g_R222_work->emHitPtr_24[1], g_R222_work->emHitPtr_24[1]->m_DmgInfo_328.m_Wep_6, 0);
        v9 = g_R222_work;
        *v7 -= v8;
        EmDmBloodSet2(v9->emHitPtr_24[1], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[1]->pos_94, 0, 0, 0);
      }
      if ( (int)g_R222_work->healthValue_mb_3C[0] <= 0 || (int)g_R222_work->healthValue_mb_3C[1] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_0, 0);
        SceExec(0x14u, dragon_down, 0, 0, SCE_PRIO_2, 0);
        v10 = g_R222_work;
        g_R222_work->emHitPtr_24[0]->be_flag_4 |= 0x10000000u;
        v10->emHitPtr_24[1]->be_flag_4 |= 0x10000000u;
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
      v13 = SmdGetObjPtr(0xE);
      v14 = g_R222_work;
      g_R222_work->emHitPtr_24[3]->pos_94 = v13->pos_94;
      v15 = v14->emHitPtr_24[2];
      RotMatrix(v15->mat_C, &v15->ang_A0);
      TransMatrix(v15->mat_C, &v15->pos_94);
      ScaleMatrix(v15->mat_C, &v15->scale_AC);
      cModel::partsMatCalc(v15);
      cModel::partsWorldCalc(v15);
      v16 = g_R222_work->emHitPtr_24[3];
      RotMatrix(v16->mat_C, &v16->ang_A0);
      TransMatrix(v16->mat_C, &v16->pos_94);
      ScaleMatrix(v16->mat_C, &v16->scale_AC);
      cModel::partsMatCalc(v16);
      cModel::partsWorldCalc(v16);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[2]) == 1 )
      {
        v17 = &g_R222_work->healthValue_mb_3C[2];
        v18 = GetWepDmVal(g_R222_work->emHitPtr_24[2], g_R222_work->emHitPtr_24[2]->m_DmgInfo_328.m_Wep_6, 0);
        v19 = g_R222_work;
        *v17 -= v18;
        EmDmBloodSet2(v19->emHitPtr_24[2], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[2]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[3]) == 1 )
      {
        v20 = &g_R222_work->healthValue_mb_3C[3];
        v21 = GetWepDmVal(g_R222_work->emHitPtr_24[3], g_R222_work->emHitPtr_24[3]->m_DmgInfo_328.m_Wep_6, 0);
        v22 = g_R222_work;
        *v20 -= v21;
        EmDmBloodSet2(v22->emHitPtr_24[3], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[3]->pos_94, 0, 0, 0);
      }
      v23 = g_R222_work;
      if ( (int)g_R222_work->healthValue_mb_3C[2] <= 0 || (int)g_R222_work->healthValue_mb_3C[3] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_C, 0);
        SceExec(0x14u, dragon_down2, 0, 0, SCE_PRIO_2, 0);
        v23 = g_R222_work;
        g_R222_work->emHitPtr_24[2]->be_flag_4 |= 0x10000000u;
        v23->emHitPtr_24[3]->be_flag_4 |= 0x10000000u;
      }
      if ( cEmWrap::isAlive(&v23->emWrap_C) && (LOBYTE(v24) = cEmWrap::ckResetEnable(&g_R222_work->emWrap_C), v24)
        || cEmWrap::getPosY(&g_R222_work->emWrap_C) < -10000.0 )
      {
        SceExec(0x14u, dragon_down2, 0, 0, SCE_PRIO_2, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      g_R222_work->emHitPtr_24[4]->pos_94 = SmdGetObjPtr(0x12)->pos_94;
      v25 = SmdGetObjPtr(0x13);
      v26 = g_R222_work;
      g_R222_work->emHitPtr_24[5]->pos_94 = v25->pos_94;
      v27 = v26->emHitPtr_24[4];
      RotMatrix(v27->mat_C, &v27->ang_A0);
      TransMatrix(v27->mat_C, &v27->pos_94);
      ScaleMatrix(v27->mat_C, &v27->scale_AC);
      cModel::partsMatCalc(v27);
      cModel::partsWorldCalc(v27);
      v28 = g_R222_work->emHitPtr_24[5];
      RotMatrix(v28->mat_C, &v28->ang_A0);
      TransMatrix(v28->mat_C, &v28->pos_94);
      ScaleMatrix(v28->mat_C, &v28->scale_AC);
      cModel::partsMatCalc(v28);
      cModel::partsWorldCalc(v28);
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[4]) == 1 )
      {
        v29 = &g_R222_work->healthValue_mb_3C[4];
        v30 = GetWepDmVal(g_R222_work->emHitPtr_24[4], g_R222_work->emHitPtr_24[4]->m_DmgInfo_328.m_Wep_6, 0);
        v31 = g_R222_work;
        *v29 -= v30;
        EmDmBloodSet2(v31->emHitPtr_24[4], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[4]->pos_94, 0, 0, 0);
      }
      if ( cEmHit::ckStatus(g_R222_work->emHitPtr_24[5]) == 1 )
      {
        v32 = &g_R222_work->healthValue_mb_3C[5];
        v33 = GetWepDmVal(g_R222_work->emHitPtr_24[5], g_R222_work->emHitPtr_24[5]->m_DmgInfo_328.m_Wep_6, 0);
        v34 = g_R222_work;
        *v32 -= v33;
        EmDmBloodSet2(v34->emHitPtr_24[5], 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(6u, 0xFu, &g_R222_work->emHitPtr_24[5]->pos_94, 0, 0, 0);
      }
      v35 = g_R222_work;
      if ( (int)g_R222_work->healthValue_mb_3C[4] <= 0 || (int)g_R222_work->healthValue_mb_3C[5] <= 0 )
      {
        cEmWrap::setHp(&g_R222_work->emWrap_18, 0);
        SceExec(0x14u, dragon_down3, 0, 0, SCE_PRIO_2, 0);
        v35 = g_R222_work;
        g_R222_work->emHitPtr_24[4]->be_flag_4 |= 0x10000000u;
        v35->emHitPtr_24[5]->be_flag_4 |= 0x10000000u;
      }
      if ( cEmWrap::isAlive(&v35->emWrap_18) && (LOBYTE(v36) = cEmWrap::ckResetEnable(&g_R222_work->emWrap_18), v36)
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
void __cdecl R222Init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  double v12; // st7
  uint32_t *pCore_48; // edi
  cObjScr *v14; // eax
  cEmHit *v15; // eax
  uint32_t *v16; // edi
  cObjScr *v17; // eax
  cEmHit *v18; // eax
  R222_WORK_mb *v19; // eax
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  cObjScr *v22; // eax
  R222_WORK_mb *v23; // ecx
  GLOBAL_WK *v24; // eax
  char curEmListNumber_4FB3; // cl
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v27; // cl
  ROOM_SAVE_DATA *v28; // eax
  cObjScr *v29; // eax
  cObjScr *v30; // eax
  cObjScr *v31; // eax
  cObjScr *v32; // eax
  uint32_t *v33; // edi
  cObjScr *v34; // eax
  cEmHit *v35; // eax
  uint32_t *v36; // edi
  cObjScr *v37; // eax
  cEmHit *v38; // eax
  R222_WORK_mb *v39; // eax
  cObjScr *v40; // eax
  cObjScr *v41; // eax
  cObjScr *v42; // eax
  cObjScr *v43; // eax
  cObjScr *v44; // eax
  cObjScr *v45; // eax
  cObjScr *v46; // eax
  cObjScr *v47; // eax
  cObjScr *v48; // eax
  uint32_t *v49; // edi
  cObjScr *v50; // eax
  cEmHit *v51; // eax
  uint32_t *v52; // edi
  cObjScr *v53; // eax
  cEmHit *v54; // eax
  R222_WORK_mb *v55; // eax
  cObjScr *v56; // eax
  cObjScr *v57; // eax
  cObjScr *v58; // eax
  cObjScr *v59; // eax
  cObjScr *v60; // eax
  cSat *v61; // eax
  R222_WORK_mb *v62; // ecx
  cParts *childParts_F4; // edx
  R222_WORK_mb *v64; // eax
  ROOM_SAVE_DATA *v65; // eax
  cModel *v66; // eax
  Vec *p_ang_A0; // [esp+18h] [ebp-24h]
  Vec *v68; // [esp+18h] [ebp-24h]
  Vec *v69; // [esp+18h] [ebp-24h]
  Vec *v70; // [esp+18h] [ebp-24h]
  Vec *v71; // [esp+18h] [ebp-24h]
  Vec *v72; // [esp+18h] [ebp-24h]
  Vec newSca; // [esp+2Ch] [ebp-10h] BYREF

  g_R222_work = (R222_WORK_mb *)mem_calloc(0xA8u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_1_5020[0] |= STA_LASERSITE_NOADD;
  Espgen42SetNoWater(1);
  ObjPtr = SmdGetObjPtr(0xA);
  ObjPtr->be_flag_4 |= 0x20u;
  v1 = SmdGetObjPtr(0xB);
  v1->be_flag_4 |= 0x20u;
  v2 = SmdGetObjPtr(0xF);
  v2->be_flag_4 |= 0x20u;
  v3 = SmdGetObjPtr(0x10);
  v3->be_flag_4 |= 0x20u;
  v4 = SmdGetObjPtr(0x14);
  v4->be_flag_4 |= 0x20u;
  v5 = SmdGetObjPtr(0x15);
  v5->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(5u, 1);
    pCore_48 = pG->pCore_48;
    p_ang_A0 = &SmdGetObjPtr(0x16)->ang_A0;
    v14 = SmdGetObjPtr(0x16);
    v15 = SetEmHit((uint32_t)pCore_48 + pCore_48[8], (uint32_t)pCore_48 + pCore_48[9], &v14->pos_94, p_ang_A0, 1u);
    g_R222_work->emHitPtr_24[0] = v15;
    YarareInitCube(v15, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v16 = pG->pCore_48;
    v68 = &SmdGetObjPtr(0x17)->ang_A0;
    v17 = SmdGetObjPtr(0x17);
    v18 = SetEmHit((uint32_t)v16 + v16[8], (uint32_t)v16 + v16[9], &v17->pos_94, v68, 1u);
    g_R222_work->emHitPtr_24[1] = v18;
    YarareInitCube(v18, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v19 = g_R222_work;
    g_R222_work->healthValue_mb_3C[0] = 2000;
    v19->healthValue_mb_3C[1] = 2000;
    v20 = SmdGetObjPtr(0x14);
    v20->pos_94.y = v20->pos_94.y + 30000.0;
    v21 = SmdGetObjPtr(0x15);
    v21->pos_94.y = v21->pos_94.y + 30000.0;
    v22 = SmdGetObjPtr(0x16);
    v22->pos_94.y = v22->pos_94.y + 30000.0;
    v11 = SmdGetObjPtr(0x17);
    v12 = v11->pos_94.y + 30000.0;
  }
  else
  {
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 4u);
    cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &stru_87CFF0, &stru_87CFF0, 5u);
    SceAtSetEnable(5u, 0);
    v6 = SmdGetObjPtr(0x14);
    v6->be_flag_4 &= ~2u;
    v7 = SmdGetObjPtr(0x15);
    v7->be_flag_4 &= ~2u;
    v8 = SmdGetObjPtr(0x16);
    v8->be_flag_4 &= ~2u;
    v9 = SmdGetObjPtr(0x17);
    v9->be_flag_4 &= ~2u;
    v10 = SmdGetObjPtr(0x2E);
    v10->be_flag_4 |= 0x20u;
    v11 = SmdGetObjPtr(0x2E);
    v12 = 0.0;
  }
  v23 = g_R222_work;
  v11->pos_94.y = v12;
  cEmWrap::setEm(&v23->emWrap_0, 0x16u, 0xFFFFFFFF, 1, 1, 1);
  v24 = pG;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 && (pG->Em_flg_502C[curEmListNumber_4FB3][0] & 0x800) != 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    v24 = pG;
  }
  v27 = v24->curEmListNumber_4FB3;
  if ( v27 >= 0 && (v24->Em_flg_502C[v27][0] & 0x400) != 0 )
  {
    v28 = cRoomData::getRoomSavePtr(&RoomData, v24->curRoomId_4FAC);
    v28->save_flg_4[0] |= 0x20000000u;
    v24 = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, v24->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v29 = SmdGetObjPtr(0xA);
    v29->be_flag_4 &= ~2u;
    v30 = SmdGetObjPtr(0xB);
    v30->be_flag_4 &= ~2u;
    v31 = SmdGetObjPtr(0xD);
    v31->be_flag_4 &= ~2u;
    v32 = SmdGetObjPtr(0xE);
    v32->be_flag_4 &= ~2u;
  }
  else
  {
    v33 = pG->pCore_48;
    v69 = &SmdGetObjPtr(0xD)->ang_A0;
    v34 = SmdGetObjPtr(0xD);
    v35 = SetEmHit((uint32_t)v33 + v33[8], (uint32_t)v33 + v33[9], &v34->pos_94, v69, 1u);
    g_R222_work->emHitPtr_24[2] = v35;
    YarareInitCube(v35, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v36 = pG->pCore_48;
    v70 = &SmdGetObjPtr(0xE)->ang_A0;
    v37 = SmdGetObjPtr(0xE);
    v38 = SetEmHit((uint32_t)v36 + v36[8], (uint32_t)v36 + v36[9], &v37->pos_94, v70, 1u);
    g_R222_work->emHitPtr_24[3] = v38;
    YarareInitCube(v38, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v39 = g_R222_work;
    g_R222_work->healthValue_mb_3C[2] = 0x7D0;
    v39->healthValue_mb_3C[3] = 0x7D0;
    v40 = SmdGetObjPtr(0x25);
    v40->be_flag_4 |= 0x20u;
    v41 = SmdGetObjPtr(8);
    v41->be_flag_4 |= 0x20u;
    v42 = SmdGetObjPtr(9);
    v42->be_flag_4 |= 0x20u;
    v43 = SmdGetObjPtr(0x26);
    v43->be_flag_4 |= 0x20u;
    v44 = SmdGetObjPtr(0x27);
    v44->be_flag_4 |= 0x20u;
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
    v45 = SmdGetObjPtr(0xF);
    v45->be_flag_4 &= ~2u;
    v46 = SmdGetObjPtr(0x10);
    v46->be_flag_4 &= ~2u;
    v47 = SmdGetObjPtr(0x12);
    v47->be_flag_4 &= ~2u;
    v48 = SmdGetObjPtr(0x13);
    v48->be_flag_4 &= ~2u;
  }
  else
  {
    v49 = pG->pCore_48;
    v71 = &SmdGetObjPtr(0x12)->ang_A0;
    v50 = SmdGetObjPtr(0x12);
    v51 = SetEmHit((uint32_t)v49 + v49[8], (uint32_t)v49 + v49[9], &v50->pos_94, v71, 1u);
    g_R222_work->emHitPtr_24[4] = v51;
    YarareInitCube(v51, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v52 = pG->pCore_48;
    v72 = &SmdGetObjPtr(0x13)->ang_A0;
    v53 = SmdGetObjPtr(0x13);
    v54 = SetEmHit((uint32_t)v52 + v52[8], (uint32_t)v52 + v52[9], &v53->pos_94, v72, 1u);
    g_R222_work->emHitPtr_24[5] = v54;
    YarareInitCube(v54, 0.0, -3500.0, 0.0, 550.0, 1300.0, 550.0, 0, 1u);
    v55 = g_R222_work;
    g_R222_work->healthValue_mb_3C[4] = 0x7D0;
    v55->healthValue_mb_3C[5] = 0x7D0;
    v56 = SmdGetObjPtr(0x29);
    v56->be_flag_4 |= 0x20u;
    v57 = SmdGetObjPtr(6);
    v57->be_flag_4 |= 0x20u;
    v58 = SmdGetObjPtr(7);
    v58->be_flag_4 |= 0x20u;
    v59 = SmdGetObjPtr(0x2A);
    v59->be_flag_4 |= 0x20u;
    v60 = SmdGetObjPtr(0x2B);
    v60->be_flag_4 |= 0x20u;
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
  v61 = cSatMgr::create(
          &EatMgr,
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
          0,
          &stru_87CFF0,
          &stru_87CFF0,
          6u);
  v62 = g_R222_work;
  g_R222_work->field_58 = -26987.0;
  v62->satPtr_54 = v61;
  v62->field_5C = -1460.0;
  v62->field_60 = -8329.0;
  childParts_F4 = SmdGetObjPtr(1)->childParts_F4;
  v64 = g_R222_work;
  g_R222_work->field_64.y = childParts_F4->ang_A0.y;
  cSat::setCoord(v64->satPtr_54, (Vec *)&v64->field_58, &v64->field_64);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    v65 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v65->save_flg_4[0] |= 0x8000000u;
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
  v66 = SceAtItemModelPtr(0x80u);
  if ( v66 )
  {
    newSca.x = 0.64999998;
    newSca.y = 0.64999998;
    newSca.z = 0.64999998;
    cModel::setSca(v66, &newSca);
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
// 827608: using guessed type float flt_827608;
// 87CFFC: using guessed type float flt_87CFFC;

