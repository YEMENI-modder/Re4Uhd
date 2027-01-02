// st3/r334.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 35 | FO 0x00424500 .. 0x006FF210

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8204AC = -5100.0; // weak | EXE VA 0x00C1CC44 (1.1.0: 0x00C204AC) VERIFIED
float flt_8204B0 = 1600.0; // weak | EXE VA 0x00C1CC48 (1.1.0: 0x00C204B0) VERIFIED
float flt_8204B4 = 4000.0; // weak | EXE VA 0x00C1CC4C (1.1.0: 0x00C204B4) VERIFIED
float flt_8204B8 = 5500.0; // weak | EXE VA 0x00C1CC50 (1.1.0: 0x00C204B8) VERIFIED
float flt_8204BC = -1600.0; // weak | EXE VA 0x00C1CC54 (1.1.0: 0x00C204BC) VERIFIED
float flt_8204C0 = 1600.0; // weak | EXE VA 0x00C1CC58 (1.1.0: 0x00C204C0) VERIFIED
float flt_8204C4 = 1800.0; // weak | EXE VA 0x00C1CC5C (1.1.0: 0x00C204C4) VERIFIED
float flt_8204C8 = 3500.0; // weak | EXE VA 0x00C1CC60 (1.1.0: 0x00C204C8) VERIFIED
float flt_8204CC = 2.01; // weak | EXE VA 0x00C1CC64 (1.1.0: 0x00C204CC) VERIFIED
float flt_8204D4 = 1.5707964; // weak | EXE VA 0x00C1CC6C (1.1.0: 0x00C204D4) VERIFIED
uint32_t dword_87C394; // idb | EXE VA 0x00C78B14 (1.1.0: 0x00C7C394) VERIFIED
uint32_t dword_87C398; // idb | EXE VA 0x00C78B18 (1.1.0: 0x00C7C398) VERIFIED
uint32_t dword_87C39C; // idb | EXE VA 0x00C78B1C (1.1.0: 0x00C7C39C) VERIFIED
float flt_87C3A0; // weak | EXE VA 0x00C78B20 (1.1.0: 0x00C7C3A0) VERIFIED
float flt_87C3A8; // weak | EXE VA 0x00C78B28 (1.1.0: 0x00C7C3A8) VERIFIED
float flt_87C3AC; // weak | EXE VA 0x00C78B2C (1.1.0: 0x00C7C3AC) VERIFIED
float flt_87C3B0; // weak | EXE VA 0x00C78B30 (1.1.0: 0x00C7C3B0) VERIFIED
float flt_87C3B4; // weak | EXE VA 0x00C78B34 (1.1.0: 0x00C7C3B4) VERIFIED

//======================================================================
// Reva_CommonMove
// FO: 0x00424500 | RVA: 0x00425100 | VA: 0x00825100 | address: VERIFIED
// 1.1.0 FO: 0x00425720 | RVA: 0x00426320 | VA: 0x00826320 | code: same
// called by: R334_liftPromptEvent_427FD0, R334_liftStartTask_427BC0
//======================================================================
// Reva通用移动函数 - 控制Reva朝目标角度旋转，带平滑插值
void __usercall Reva_CommonMove(cEm *smd_ptr@<eax>, float current_angle, float target_angle)
{
  cParts *modelPtr; // esi
  double v5; // st7
  double v6; // st6
  double z; // st5
  double v8; // st5
  int v9; // ecx
  double v10; // st5
  float v11; // [esp+4h] [ebp-8h]
  float rotationSpeed; // [esp+8h] [ebp-4h]

  rotationSpeed = 0.0;
  if ( !smd_ptr )
  {
    cLog::err_nullsubver(0, 0, "reva_common_move : no smd");
    SceExit();
    return;
  }
  smd_ptr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x1Eu, &smd_ptr->pos_94, 0, 0, 0);
  modelPtr = smd_ptr->childParts_F4;
  v11 = flt_8204A8;
  v5 = target_angle;
  v6 = rotationSpeed;
  while ( 1 )
  {
    z = modelPtr->ang_A0.z;
    if ( current_angle >= v5 )
    {
      v8 = z - v6;
      v9 = 0;
    }
    else
    {
      v8 = z + v6;
      v9 = 1;
    }
    modelPtr->ang_A0.z = v8;
    if ( v6 >= 0.0 )
      break;
LABEL_13:
    SceSleep(1u);
    v6 = rotationSpeed;
    v5 = target_angle;
  }
  v10 = modelPtr->ang_A0.z;
  if ( v9 )
  {
    if ( v10 >= v5 )
      goto LABEL_10;
    goto LABEL_12;
  }
  if ( v10 > v5 )
  {
LABEL_12:
    rotationSpeed = v6 + pG->deltaTime_70 * (v11 * 1.850000023841858);
    goto LABEL_13;
  }
LABEL_10:
  modelPtr->ang_A0.z = v5;
}

//======================================================================
// R334_WeaponHitCheck
// FO: 0x00424680 | RVA: 0x00425280 | VA: 0x00825280 | address: VERIFIED
// 1.1.0 FO: 0x004258A0 | RVA: 0x004264A0 | VA: 0x008264A0 | code: same
// called by: R334_bullCrashSequence_425630
//======================================================================
cEmHit *R334_WeaponHitCheck()
{
  R334_WORK_mb *R334_workPtr;
  cParts *nextParts;
  float z;
  R334_WORK_mb *r334Work;
  cEmHit *result;
  Vec hitPosition;

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
  R334_workPtr = g_R334_work;
  g_R334_work->EmHitPtr_4BC->hp_324 = 0;
  R334_workPtr->EmHitPtr_4C0->hp_324 = 0;
  nextParts = R334_workPtr->SmdObjPtr_0->childParts_F4->nextParts_F4;
  hitPosition.x = nextParts->world_70.x;
  hitPosition.y = nextParts->world_70.y;
  z = nextParts->world_70.z;
  hitPosition.y = hitPosition.y + 1000.0;
  hitPosition.z = z;
  PlWepHitCheck2(0, &hitPosition, &hitPosition, WEP_HAND_GRENADE, 2u, 15500.0);
  hitPosition.y = hitPosition.y + 2000.0;
  PlWepHitCheck2(0, &hitPosition, &hitPosition, WEP_HAND_GRENADE, 2u, 15500.0);
  r334Work = g_R334_work;
  g_R334_work->EmHitPtr_4BC->hp_324 = 1;
  result = r334Work->EmHitPtr_4C0;
  result->hp_324 = 1;
  return result;
}

//======================================================================
// R334_calcWeaponDamage_4253D0
// FO: 0x004247D0 | RVA: 0x004253D0 | VA: 0x008253D0 | address: VERIFIED
// 1.1.0 FO: 0x004259F0 | RVA: 0x004265F0 | VA: 0x008265F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R334_bullCrashSequence_425630
// call: void __usercall R334_calcWeaponDamage_4253D0(int a1@<edi>)
//======================================================================
void R334_calcWeaponDamage_4253D0(int a1)
{
  uint32_t *p_dynamicDifficultyRelated;
  int WepDmVal;
  bool flag;

  p_dynamicDifficultyRelated = &g_R334_work->dynamicDifficultyRelated_4D4;
  WepDmVal = GetWepDmVal(
               *((cEm **)&g_R334_work->EmHitPtr_4BC + a1),
               *(uint8_t *)(*((uint32_t *)&g_R334_work->EmHitPtr_4BC + a1) + 0x32E),
               *(float *)(*(uint32_t *)(*((uint32_t *)&g_R334_work->EmHitPtr_4BC + a1) + 0x340) + 0x28) < 64000000.0);
  flag = (int)(*p_dynamicDifficultyRelated - WepDmVal) < 0;
  *p_dynamicDifficultyRelated -= WepDmVal;
  if ( !flag )
  {
    EmDmBloodSet2(*((cEm **)&g_R334_work->EmHitPtr_4BC + a1), 1u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
    EmDmBloodSet2(*((cEm **)&g_R334_work->EmHitPtr_4BC + a1), 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
  }
}

//======================================================================
// R334_EffectEventSequence
// FO: 0x00424880 | RVA: 0x00425480 | VA: 0x00825480 | address: VERIFIED
// 1.1.0 FO: 0x00425AA0 | RVA: 0x004266A0 | VA: 0x008266A0 | code: same
// address taken by: R334_bullCrashSequence_425630
//======================================================================
void R334_EffectEventSequence()
{
  int64_t frameCounter;

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  g_R334_work->SmdObjPtr_0->setNoSuspend(g_R334_work->SmdObjPtr_0, 1);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 1);
  EstSet_0(
    g_R334_work->SmdObjPtr_0,
    0xFFFFFFFF,
    0,
    0,
    1u,
    0xCu,
    ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
    0,
    0,
    0);
  frameCounter = (int64_t)MotionGetMaxFrame(&g_R334_work->SmdObjPtr_0->Motion_1D8);
  SceSleep(frameCounter);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
  SceExit();
}

//======================================================================
// R334_killPlayer_4255E0
// FO: 0x004249E0 | RVA: 0x004255E0 | VA: 0x008255E0 | address: VERIFIED
// 1.1.0 FO: 0x00425C00 | RVA: 0x00426800 | VA: 0x00826800 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_bullCrashSequence_425630
//======================================================================
void R334_killPlayer_4255E0()
{
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 |= SPF_ACTBTN;
  SceSleep(0x50u);
  PlSetDamage(9, 0, 0);
  SceExit();
}

//======================================================================
// R334_bullCrashSequence_425630
// FO: 0x00424A30 | RVA: 0x00425630 | VA: 0x00825630 | address: VERIFIED
// 1.1.0 FO: 0x00425C50 | RVA: 0x00426850 | VA: 0x00826850 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334Main_unused, R334_ride_mb
//======================================================================
void R334_bullCrashSequence_425630()
{
  R334_WORK_mb *r334Work;
  uint32_t sndCallRet;
  uint32_t v2;
  R334_WORK_mb *r334Work2;
  R334_WORK_mb *r334Work3;
  cEmHit *emHit;
  cEmHit *emHit2;
  R334_WORK_mb *r334Work4;
  double v8;
  cParts *nextParts;
  float z;
  cParts *nextParts2;
  float world_z;
  R334_WORK_mb *r334Work5;
  float *EmHitPtr;
  cModel *EmHitPtr2;
  R334_WORK_mb *r334Work6;
  float *EmHitPtr3;
  cModel *EmHitPtr4;
  R334_WORK_mb *r334Work7;
  int dynamicDifficultyRelated;
  R334_WORK_mb *r334Work8;
  R334_WORK_mb *r334Work9;
  float extent;
  float extenta;
  MOTION_INFO *radius;
  float XZAngle;
  uint32_t MaxFrame;
  int v28;
  uint32_t ctr[2];
  int ctr_4;
  uint32_t v31;
  Vec src;
  Vec dst;
  Vec pPos;

  SceSleep(1u);
  r334Work = g_R334_work;
  g_R334_work->SmdObjPtr_0->be_flag_4 |= 2u;
  if ( r334Work->field_4B8 == 1 )
  {
    SceEventStart(1);
    CameraControl::clearAttachCamera(&CamCtrl);
    cModel::motionSet(
      g_R334_work->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    g_R334_work->SmdObjPtr_0->setNoSuspend(g_R334_work->SmdObjPtr_0, 1);
    EstSet_0(g_R334_work->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    sndCallRet = SndCall(6u, 0x12u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    radius = &g_R334_work->SmdObjPtr_0->Motion_1D8;
    dword_87C39C = sndCallRet;
    *(uint64_t *)ctr = (int64_t)MotionGetMaxFrame(radius);
    SceSleep(ctr[0]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SceEventEnd(0);
    r334Work = g_R334_work;
  }
  v2 = 0;
  r334Work->SmdObjPtr_0->setNoSuspend(r334Work->SmdObjPtr_0, 0);
  r334Work2 = g_R334_work;
  g_R334_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
  if ( !r334Work2->field_4B8 )
  {
    cModel::motionSet(
      r334Work2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r334Work2 = g_R334_work;
  }
  if ( r334Work2->field_4B8 == 1 )
  {
    cModel::motionSet(
      r334Work2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r334Work2 = g_R334_work;
  }
  if ( r334Work2->field_4B8 == 2 )
  {
    cModel::motionSet(
      r334Work2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x13]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r334Work2 = g_R334_work;
  }
  EstSet_0(r334Work2->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  SndCall(6u, 0x16u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
  r334Work3 = g_R334_work;
  if ( g_R334_work->field_4B8 != 1 )
  {
    dword_87C39C = SndCall(
                     6u,
                     0x12u,
                     &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70,
                     0,
                     0x80000000,
                     0);
    r334Work3 = g_R334_work;
  }
  MaxFrame = (int64_t)MotionGetMaxFrame(&r334Work3->SmdObjPtr_0->Motion_1D8);
  emHit = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R334_work->SmdObjPtr_0->pos_94,
         &g_R334_work->SmdObjPtr_0->ang_A0,
         1u);
  extent = flt_8204C8;
  g_R334_work->EmHitPtr_4BC = emHit;
  YarareInitCube(emHit, flt_87C3B0, flt_87C3B4, flt_8204BC, flt_8204C0, flt_8204C4, extent, 0, 1u);
  emHit2 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R334_work->SmdObjPtr_0->pos_94,
         &g_R334_work->SmdObjPtr_0->ang_A0,
         1u);
  extenta = flt_8204B8;
  g_R334_work->EmHitPtr_4C0 = emHit2;
  YarareInitCube(emHit2, flt_87C3A8, flt_87C3AC, flt_8204AC, flt_8204B0, flt_8204B4, extenta, 0, 1u);
  r334Work4 = g_R334_work;
  g_R334_work->dynamicDifficultyRelated_4D4 = 0x1F4;
  if ( pG->dynamicDifficultyLevel_4F98 >= 9u )
  {
    r334Work4->dynamicDifficultyRelated_4D4 = 0x3E8;
    if ( r334Work4->field_4B8 == 2 )
      r334Work4->dynamicDifficultyRelated_4D4 = 0x384;
  }
  v31 = 0;
  v28 = 0;
  ctr_4 = 0;
  while ( 1 )
  {
    v8 = 0.0;
    if ( r334Work4->field_4B8 != 2 && v2 < MaxFrame )
    {
      r334Work4->EmHitPtr_4BC->hp_324 = 0;
      r334Work4->EmHitPtr_4C0->hp_324 = 0;
      nextParts = r334Work4->SmdObjPtr_0->childParts_F4->nextParts_F4;
      pPos.x = nextParts->world_70.x;
      pPos.y = nextParts->world_70.y;
      z = nextParts->world_70.z;
      pPos.y = pPos.y + 1000.0;
      pPos.z = z;
      PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 5500.0);
      pPos.y = pPos.y + 2000.0;
      PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 5500.0);
      v8 = 0.0;
      r334Work4 = g_R334_work;
      g_R334_work->EmHitPtr_4BC->hp_324 = 1;
      r334Work4->EmHitPtr_4C0->hp_324 = 1;
    }
    if ( v2 == 0x5A || v2 == 0xB4 )
    {
      SndCall(6u, 0x16u, &r334Work4->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
      v8 = 0.0;
      r334Work4 = g_R334_work;
    }
    nextParts2 = r334Work4->SmdObjPtr_0->childParts_F4->nextParts_F4;
    pPos.x = nextParts2->world_70.x;
    pPos.y = nextParts2->world_70.y;
    world_z = nextParts2->world_70.z;
    dst.x = v8;
    dst.y = v8;
    pPos.z = world_z;
    dst.z = v8;
    src.x = v8;
    src.y = v8;
    src.z = 1.0;
    PSMTXMultVec(r334Work4->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &src, &src);
    PSMTXMultVec(g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &dst, &dst);
    XZAngle = GetXZAngle(&dst, &src);
    r334Work5 = g_R334_work;
    g_R334_work->EmHitPtr_4BC->pos_94 = pPos;
    EmHitPtr = (float *)r334Work5->EmHitPtr_4BC;
    EmHitPtr[0x28] = 0.0;
    EmHitPtr[0x29] = XZAngle;
    EmHitPtr[0x2A] = 0.0;
    EmHitPtr2 = r334Work5->EmHitPtr_4BC;
    RotMatrix(EmHitPtr2->mat_C, &EmHitPtr2->ang_A0);
    TransMatrix(EmHitPtr2->mat_C, &EmHitPtr2->pos_94);
    ScaleMatrix(EmHitPtr2->mat_C, &EmHitPtr2->scale_AC);
    cModel::partsMatCalc(EmHitPtr2);
    cModel::partsWorldCalc(EmHitPtr2);
    r334Work6 = g_R334_work;
    g_R334_work->EmHitPtr_4C0->pos_94 = pPos;
    EmHitPtr3 = (float *)r334Work6->EmHitPtr_4C0;
    EmHitPtr3[0x28] = 0.0;
    EmHitPtr3[0x29] = XZAngle;
    EmHitPtr3[0x2A] = 0.0;
    EmHitPtr4 = r334Work6->EmHitPtr_4C0;
    RotMatrix(EmHitPtr4->mat_C, &EmHitPtr4->ang_A0);
    TransMatrix(EmHitPtr4->mat_C, &EmHitPtr4->pos_94);
    ScaleMatrix(EmHitPtr4->mat_C, &EmHitPtr4->scale_AC);
    cModel::partsMatCalc(EmHitPtr4);
    cModel::partsWorldCalc(EmHitPtr4);
    r334Work7 = g_R334_work;
    dynamicDifficultyRelated = g_R334_work->dynamicDifficultyRelated_4D4;
    if ( v31 < MaxFrame )
    {
      if ( cEmHit::ckStatus(g_R334_work->EmHitPtr_4BC) == 1 )
      {
        R334_calcWeaponDamage_4253D0(0);
        r334Work7 = g_R334_work;
      }
      else
      {
        if ( cEmHit::ckStatus(g_R334_work->EmHitPtr_4C0) == 1 )
          R334_calcWeaponDamage_4253D0(1);
        r334Work7 = g_R334_work;
      }
    }
    if ( dynamicDifficultyRelated > 0 && (int)r334Work7->dynamicDifficultyRelated_4D4 <= 0 )
    {
      if ( r334Work7->field_4B8 == 2 )
        EstSet_0(r334Work7->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      else
        EstSet_0(r334Work7->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      SndStop(dword_87C39C, 0);
      SndCall(6u, 0x13u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    }
    if ( v31 >= MaxFrame && !ctr_4 )
      break;
LABEL_58:
    ++v31;
    ++v28;
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && v28 == 0x1E )
    {
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x12u, 2u, 6000.0);
      pG->playerHpCur_4FB4 = 0;
      PlSetDamage(7, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &pPL->pos_94, 0, 0, 0x27u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      DiedemoExec(0, 0);
    }
    SceSleep(1u);
    r334Work4 = g_R334_work;
    v2 = v31;
  }
  ctr_4 = 1;
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  r334Work8 = g_R334_work;
  if ( (int)g_R334_work->dynamicDifficultyRelated_4D4 > 0 )
  {
    KeyStop(0xF12000EFCF1000uLL);
    pG->Flags_STOP_0_170 |= SPF_ACTBTN;
    r334Work9 = g_R334_work;
    if ( !g_R334_work->field_4B8 )
    {
      CameraControl::CutCall(&CamCtrl, 8);
      r334Work9 = g_R334_work;
    }
    if ( r334Work9->field_4B8 == 1 )
    {
      CameraControl::CutCall(&CamCtrl, 9);
      r334Work9 = g_R334_work;
    }
    if ( r334Work9->field_4B8 == 2 )
    {
      CameraControl::CutCall(&CamCtrl, 0xA);
      r334Work9 = g_R334_work;
    }
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    v28 = 0;
    if ( !r334Work9->field_4B8 )
    {
      cModel::motionSet(
        r334Work9->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(g_R334_work->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NONE, 0, g_R334_work->SmdObjPtr_0, 0);
      r334Work9 = g_R334_work;
    }
    if ( r334Work9->field_4B8 == 1 )
    {
      cModel::motionSet(
        r334Work9->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(
        g_R334_work->SmdObjPtr_0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        0xBu,
        ESP_CORE_FLAG_NONE,
        0,
        g_R334_work->SmdObjPtr_0,
        0);
      r334Work9 = g_R334_work;
    }
    if ( r334Work9->field_4B8 == 2 )
    {
      cModel::motionSet(
        r334Work9->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1C]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else
  {
    if ( !g_R334_work->field_4B8 )
    {
      cModel::motionSet(
        g_R334_work->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      r334Work8 = g_R334_work;
    }
    if ( r334Work8->field_4B8 == 1 )
    {
      cModel::motionSet(
        r334Work8->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      SceExec(0x14u, R334_EffectEventSequence, 0, 0, SCE_PRIO_2, 0);
      r334Work8 = g_R334_work;
    }
    if ( r334Work8->field_4B8 == 2 )
    {
      cModel::motionSet(
        r334Work8->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x14]),
        0,
        0,
        (MOTION_FLAGS_mb)0x200u,
        0);
      EstSet_0(
        g_R334_work->SmdObjPtr_0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        0x14u,
        ESP_CORE_FLAG_NONE,
        0,
        g_R334_work->SmdObjPtr_0,
        0);
      R334_WeaponHitCheck();
      SceExec(0x14u, R334_killPlayer_4255E0, 0, 0, SCE_PRIO_2, 0);
      r334Work8 = g_R334_work;
    }
    if ( !r334Work8->field_4B8 )
    {
      SndStop(dword_87C39C, 0);
      SndCall(6u, 0x14u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
LABEL_57:
      ++g_R334_work->field_4B8;
      goto LABEL_58;
    }
  }
  SndStop(dword_87C39C, 0);
  SndCall(6u, 0x15u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
  goto LABEL_57;
}

//======================================================================
// R334_playerDamageMotion_426470
// FO: 0x00425870 | RVA: 0x00426470 | VA: 0x00826470 | address: VERIFIED
// 1.1.0 FO: 0x00426A90 | RVA: 0x00427690 | VA: 0x00827690 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_playerHitByVehicle_4265D0
//======================================================================
void R334_playerDamageMotion_426470(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
    pPL->atari_2B4.m_flag_1A &= ~0x100u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV2);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xC]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    pEm->r_no_3_FF = 0;
  }
  ++pEm->r_no_3_FF;
  if ( MotionMove(pEm, 0) || pEm->r_no_3_FF == 0x3C )
  {
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    pPL->atari_2B4.m_flag_1A |= 0x100u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  }
}

//======================================================================
// R334_playerHitByVehicle_4265D0
// FO: 0x004259D0 | RVA: 0x004265D0 | VA: 0x008265D0 | address: VERIFIED
// 1.1.0 FO: 0x00426BF0 | RVA: 0x004277F0 | VA: 0x008277F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_liftStopTask_427350
//======================================================================
void R334_playerHitByVehicle_4265D0()
{
  cParts *childParts;
  float z;
  cPlayer *player;
  Vec newAng;
  Vec a;
  Vec b;
  float m[3][4];

  childParts = g_R334_work->ObjBullPtr_4->childParts_F4;
  a.x = childParts->pos_94.x;
  a.y = childParts->pos_94.y;
  z = childParts->pos_94.z;
  newAng.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 1.572;
  a.z = z;
  b.x = 0.0;
  b.y = 0.0;
  b.z = -4600.4004;
  PSMTXRotRad(m, 0x79, 1.572);
  PSMTXMultVec(m, &b, &b);
  PSVECAdd(&a, &b, &b);
  player = pPL;
  b.z = pPL->pos_94.z - a.z + b.z;
  cModel::setPos(pPL, &b);
  cModel::setAng(player, &newAng);
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(0, R334_playerDamageMotion_426470);
  SceExit();
}

//======================================================================
// R334_door1BreakA_426700
// FO: 0x00425B00 | RVA: 0x00426700 | VA: 0x00826700 | address: VERIFIED
// 1.1.0 FO: 0x00426D20 | RVA: 0x00427920 | VA: 0x00827920 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void R334_door1BreakA_426700()
{
  cObjScr *ObjPtr;
  int v1;
  double v2;
  float v3;
  float v4;
  Vec b;

  ObjPtr = SmdGetObjPtr(0x1B);
  if ( ObjPtr )
  {
    SceSleep(0x32u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.x = -38892.898;
    ObjPtr->pos_94.y = -31964.801;
    ObjPtr->pos_94.z = 108930.0;
    SndCall(6u, 0x20u, &ObjPtr->pos_94, 0, 0, 0);
    SceAtSetEnable(0x1Au, 0);
    b.x = 200.0;
    v1 = 0xC;
    b.y = 0.0;
    b.z = 0.0;
    v3 = 0.0;
    do
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      b.y = b.y - 43.0;
      v2 = v3;
      v4 = ObjPtr->ang_A0.z - v3;
      ObjPtr->ang_A0.z = v4;
      if ( v4 < -1.656999945640564 )
        ObjPtr->ang_A0.z = -1.6569999;
      v3 = v2 + 0.02999999932944775;
      SceSleep(1u);
      --v1;
    }
    while ( v1 );
    SceExit();
  }
  else
  {
    cLog::err_nullsubver(0, 0, "door1_break : no smd");
    SceExit();
  }
}

//======================================================================
// R334_door1BreakB_4268A0
// FO: 0x00425CA0 | RVA: 0x004268A0 | VA: 0x008268A0 | address: VERIFIED
// 1.1.0 FO: 0x00426EC0 | RVA: 0x00427AC0 | VA: 0x00827AC0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void R334_door1BreakB_4268A0()
{
  cObjScr *ObjPtr;
  int v1;
  double v2;
  float v3;
  float v4;
  Vec b;

  ObjPtr = SmdGetObjPtr(0x1C);
  if ( ObjPtr )
  {
    SceSleep(0x32u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.x = -10455.8;
    ObjPtr->pos_94.y = -38089.5;
    ObjPtr->pos_94.z = 76813.703;
    ObjPtr->ang_A0.x = 1.5707964;
    ObjPtr->ang_A0.y = 1.5707964;
    ObjPtr->ang_A0.z = 1.5707964;
    SndCall(6u, 0x20u, &ObjPtr->pos_94, 0, 0, 0);
    SceAtSetEnable(0x1Bu, 0);
    b.x = 0.0;
    b.y = 0.0;
    v1 = 0xC;
    b.z = -200.0;
    v3 = 0.0;
    do
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      b.y = b.y - 40.0;
      v2 = v3;
      v4 = ObjPtr->ang_A0.y + v3;
      ObjPtr->ang_A0.y = v4;
      if ( v4 > 3.141592741012573 )
        ObjPtr->ang_A0.y = 3.1415927;
      v3 = v2 + 0.02999999932944775;
      SceSleep(1u);
      --v1;
    }
    while ( v1 );
    SceExit();
  }
  else
  {
    cLog::err_nullsubver(0, 0, "door1_break : no smd");
    SceExit();
  }
}

//======================================================================
// R334_hitCheckBreakObj_426A60
// FO: 0x00425E60 | RVA: 0x00426A60 | VA: 0x00826A60 | address: VERIFIED
// 1.1.0 FO: 0x00427080 | RVA: 0x00427C80 | VA: 0x00827C80 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void R334_hitCheckBreakObj_426A60()
{
  Vec pPos;

  SceSleep(0x32u);
  SmdSetTrans(0x1D, 0);
  if ( pSUB )
    SndCall(6u, 0x20u, &pSUB->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SceAtSetEnable(0x1Cu, 0);
  pPos.x = 40378.0;
  pPos.y = -3424.0;
  pPos.z = -56312.0;
  PlWepHitCheck2(0, &pPos, &pPos, 0x12u, 2u, 7000.0);
  SceExit();
}

//======================================================================
// R334_bullDoorBreak_426B50
// FO: 0x00425F50 | RVA: 0x00426B50 | VA: 0x00826B50 | address: VERIFIED
// 1.1.0 FO: 0x00427170 | RVA: 0x00427D70 | VA: 0x00827D70 | code: changed
// 1.0.6 code: src_106/st3/r334.cpp
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void R334_bullDoorBreak_426B50()
{
  cObjScr *ObjPtr;
  int v1;
  double v2;
  float v3;
  float v4;
  Vec b;

  ObjPtr = SmdGetObjPtr(0x1A);
  if ( ObjPtr )
  {
    SceSleep(0xAu);
    SndCall(6u, 0x16u, &pSUB->pos_94, 0, 0, 0);
    SceSleep(0x28u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.x = 3744.8601;
    ObjPtr->pos_94.y = -6478.23;
    ObjPtr->pos_94.z = -56759.199;
    ObjPtr->ang_A0.x = 1.5707964;
    ObjPtr->ang_A0.y = 1.5707964;
    ObjPtr->ang_A0.z = 1.5707964;
    SceAtSetEnable(0x1Du, 0);
    SndCall(6u, 0x20u, &ObjPtr->pos_94, 0, 0, 0);
    b.x = 0.0;
    b.y = 0.0;
    v1 = 0xC;
    b.z = -200.0;
    v3 = 0.0;
    do
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      b.y = b.y - 40.0;
      v2 = v3;
      v4 = ObjPtr->ang_A0.y + v3;
      ObjPtr->ang_A0.y = v4;
      if ( v4 > 3.141592741012573 )
        ObjPtr->ang_A0.y = 3.1415927;
      v3 = v2 + 0.02999999932944775;
      SceSleep(1u);
      --v1;
    }
    while ( v1 );
    if ( pSUB )
      SndCall(6u, 4u, &pSUB->pos_94, 0, 0, 0);
    cObjBull::setSubBullFinger(g_R334_work->ObjBullPtr_4);
    MessageControl::MesSet(
      &cMesCtrl,
      6u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      0x2000052u,
      0,
      0,
      5);
    SceSleep(0xFu);
    SndCall(6u, 0x16u, &pSUB->pos_94, 0, 0, 0);
    SceExit();
  }
  else
  {
    cLog::err_nullsubver(0, 0, "door1_break : no smd");
    SceExit();
  }
}

//======================================================================
// R334_setObjectVisible_426DE0
// FO: 0x004261E0 | RVA: 0x00426DE0 | VA: 0x00826DE0 | address: VERIFIED
// 1.1.0 FO: 0x00427400 | RVA: 0x00428000 | VA: 0x00828000 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R334Init_unused, noxref_428140
//======================================================================
void R334_setObjectVisible_426DE0()
{
  SmdSetTrans(0x1F, 1);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// R334_setObjectVisible_426E20
// FO: 0x00426220 | RVA: 0x00426E20 | VA: 0x00826E20 | address: VERIFIED
// 1.1.0 FO: 0x00427440 | RVA: 0x00428040 | VA: 0x00828040 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R334Init_unused, R334Main_unused, noxref_428140
//======================================================================
void R334_setObjectVisible_426E20()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x21, 1);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// R334_setObjectVisible_426E60
// FO: 0x00426260 | RVA: 0x00426E60 | VA: 0x00826E60 | address: VERIFIED
// 1.1.0 FO: 0x00427480 | RVA: 0x00428080 | VA: 0x00828080 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R334Main_unused, noxref_428140
//======================================================================
void R334_setObjectVisible_426E60()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x21, 1);
  SmdSetTrans(0x22, 1);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// R334_setObjectVisible_426EA0
// FO: 0x004262A0 | RVA: 0x00426EA0 | VA: 0x00826EA0 | address: VERIFIED
// 1.1.0 FO: 0x004274C0 | RVA: 0x004280C0 | VA: 0x008280C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R334Main_unused, noxref_428140
//======================================================================
void R334_setObjectVisible_426EA0()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 1);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 1);
}

//======================================================================
// R334_setObjectVisible_426EE0
// FO: 0x004262E0 | RVA: 0x00426EE0 | VA: 0x00826EE0 | address: VERIFIED
// 1.1.0 FO: 0x00427500 | RVA: 0x00428100 | VA: 0x00828100 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R334Main_unused, noxref_428140
//======================================================================
void R334_setObjectVisible_426EE0()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 1);
}

//======================================================================
// noxref_428140
// FO: 0x00426320 | RVA: 0x00426F20 | VA: 0x00826F20 | address: VERIFIED
// 1.1.0 FO: 0x00427540 | RVA: 0x00428140 | VA: 0x00828140 | code: same
// called by: nobody found
// call: void __usercall noxref_428140(int a1@<eax>)
//======================================================================
void noxref_428140(int a1)
{
  switch ( a1 )
  {
    case 1:
      R334_setObjectVisible_426DE0();
      g_R334_work->Sat_4A0 = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                               0,
                               &vecZero,
                               &vecZero,
                               2u);
      break;
    case 2:
      R334_setObjectVisible_426E20();
      break;
    case 3:
      cSatMgr::destroy(&SatMgr, g_R334_work->Sat_49C);
      break;
    case 4:
      R334_setObjectVisible_426E60();
      g_R334_work->satPtr_4A4 = cSatMgr::create(
                                  &SatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                                  0,
                                  &vecZero,
                                  &vecZero,
                                  6u);
      break;
    case 5:
      cSatMgr::destroy(&SatMgr, g_R334_work->Sat_4A0);
      g_R334_work->satPtr_4A8 = cSatMgr::create(
                                  &SatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                                  0,
                                  &vecZero,
                                  &vecZero,
                                  7u);
      break;
    case 6:
      R334_setObjectVisible_426EA0();
      SceAtSetEnable(0xEu, 0);
      SceAtSetEnable(0x14u, 0);
      SceAtSetEnable(0x13u, 0);
      break;
    case 7:
      R334_setObjectVisible_426EE0();
      break;
    default:
      return;
  }
}

//======================================================================
// R334_destroyEnemiesInArea_4270B0
// FO: 0x004264B0 | RVA: 0x004270B0 | VA: 0x008270B0 | address: VERIFIED
// 1.1.0 FO: 0x004276D0 | RVA: 0x004282D0 | VA: 0x008282D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R334Main_unused
// call: char __usercall R334_destroyEnemiesInArea_4270B0@<al>(uint32_t a1@<eax>)
//======================================================================
char R334_destroyEnemiesInArea_4270B0(uint32_t at_no)
{
  SCE_AT_DATA *atData;
  uint32_t i;
  int areaHitCheckRet;
  cEm *Ptr;

  atData = SceAtPtr(at_no);
  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(areaHitCheckRet) = cEmWrap::isAlive(&g_R334_work->emWrap_8[i]);
    if ( (uint8_t)areaHitCheckRet )
    {
      Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[i]);
      areaHitCheckRet = AreaHitCheck(&atData->HitData_4, &Ptr->pos_94);
      if ( areaHitCheckRet )
        LOBYTE(areaHitCheckRet) = cEmWrap::destroy(&g_R334_work->emWrap_8[i]);
    }
  }
  return areaHitCheckRet;
}

//======================================================================
// R334_destroyResetEnemies_427130
// FO: 0x00426530 | RVA: 0x00427130 | VA: 0x00827130 | address: VERIFIED
// 1.1.0 FO: 0x00427750 | RVA: 0x00428350 | VA: 0x00828350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R334Main_unused
//======================================================================
char R334_destroyResetEnemies_427130()
{
  uint32_t i;
  int v1;

  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R334_work->emWrap_8[i]);
    if ( (uint8_t)v1 )
    {
      LOBYTE(v1) = cEmWrap::ckResetEnable(&g_R334_work->emWrap_8[i]);
      if ( v1 )
        LOBYTE(v1) = cEmWrap::destroy(&g_R334_work->emWrap_8[i]);
    }
  }
  return v1;
}
// 428383: variable 'v1' is possibly undefined

//======================================================================
// R334_startEvent_4271A0
// FO: 0x004265A0 | RVA: 0x004271A0 | VA: 0x008271A0 | address: VERIFIED
// 1.1.0 FO: 0x004277C0 | RVA: 0x004283C0 | VA: 0x008283C0 | code: changed
// 1.0.6 code: src_106/st3/r334.cpp
// name: LIKELY (was unnamed in the original listing)
// called by: R334_liftStopTask_427350
//======================================================================
void R334_startEvent_4271A0()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x10);
  EstSet_0(g_R334_work->ObjBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  if ( pSUB )
  {
    SndCall(6u, 1u, &pSUB->pos_94, 0, 0, 0);
    pSUB->setNoSuspend(pSUB, 1);
  }
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 1);
  cObjBull::setSubBullFinger(g_R334_work->ObjBullPtr_4);
  MessageControl::MesSet(
    &cMesCtrl,
    3u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x2000052u,
    0,
    0,
    5);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x13);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R334_liftStopTask_427350
// FO: 0x00426750 | RVA: 0x00427350 | VA: 0x00827350 | address: VERIFIED
// 1.1.0 FO: 0x00427970 | RVA: 0x00428570 | VA: 0x00828570 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334Main_unused
//======================================================================
void R334_liftStopTask_427350()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  GLOBAL_WK *game;
  int v6;
  char v7;
  cObjBull *ObjBullPtr;
  int v9;

  ObjPtr = SmdGetObjPtr(0xD);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      SceDestroyEm(0x10, 0x20);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      {
        scrObj->pos_94.y = -36243.0;
        SceAtSetEnable(0xDu, 1);
      }
      else
      {
        pPL->ang_A0.y = pPL->ang_A0.y - 1.570000052452087;
      }
      CameraControl::Comeback(&CamCtrl, 0);
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    scrObj2 = SmdGetObjPtr(0x12);
    scrObj3 = scrObj2;
    if ( scrObj2 )
      scrObj2->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      SmdGetObjPtr(0x12)->childParts_F4->ang_A0.z = 1.38;
    SceAtSetEnable(0xEu, 1);
    SceAtSetEnable(0x10u, 1);
    SceAtSetEnable(0x11u, 1);
    SceAtSetEnable(0x12u, 1);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R334_playerHitByVehicle_4265D0, 0, 1u);
    game = pG;
    v6 = 0;
    v7 = 0;
    if ( (pG->Flags_ROOM_0_174[0] & 0x100000) == 0 )
    {
      while ( 1 )
      {
        v9 = v6 + 1;
        if ( v6 == 0x3B )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
            && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
          {
            EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
            EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
            g_R334_work->SmdObjPtr_0->be_flag_4 &= ~2u;
          }
          else
          {
            R334_startEvent_4271A0();
          }
        }
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
        {
          if ( scrObj3->pos_94.y <= -36243.0 )
          {
            if ( !v7 )
            {
              v7 = 1;
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
              SndCall(6u, 0x1Du, &scrObj3->pos_94, 0, 0, 0);
              EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
              EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
              EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
              g_R334_work->SmdObjPtr_0->be_flag_4 &= ~2u;
            }
            scrObj3->pos_94.y = -36243.0;
            SceAtSetEnable(0xDu, 1);
          }
          else
          {
            scrObj3->pos_94.y = scrObj3->pos_94.y - 150.0;
          }
        }
        ObjBullPtr = g_R334_work->ObjBullPtr_4;
        if ( ObjBullPtr->r_no_0_FC == 6 && *cObjBull::getMoveFrameToLift(ObjBullPtr) > 550.0 )
        {
          SceAtSetEnable(6u, 0);
          SceAtSetEnable(0xCu, 1);
        }
        else if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
        {
          SceAtSetEnable(6u, 1);
          SceAtSetEnable(0xCu, 0);
        }
        else
        {
          pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
          SceAtSetEnable(6u, 0);
          SceAtSetEnable(0xCu, 1);
        }
        SceSleep(1u);
        game = pG;
        if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
          break;
        v6 = v9;
      }
    }
    SceExit();
  }
  else
  {
    cLog::err_nullsubver(0, 0, "lift_stop_task : no smd");
    SceExit();
  }
}

//======================================================================
// R334_SpawnEnemiesAndCutscene
// FO: 0x00426BC0 | RVA: 0x004277C0 | VA: 0x008277C0 | address: VERIFIED
// 1.1.0 FO: 0x00427DE0 | RVA: 0x004289E0 | VA: 0x008289E0 | code: changed
// 1.0.6 code: src_106/st3/r334.cpp
// address taken by: R334Main_unused
//======================================================================
void R334_SpawnEnemiesAndCutscene()
{
  cEm *enemy1Ptr;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  int waitCounter;

  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x50], 0xC8u, 6, 0, 1, 1);
  enemy1Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x50]);
  if ( enemy1Ptr )
    enemy1Ptr->setNoSuspend(enemy1Ptr, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x51], 0xC9u, 6, 0, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x51]);
  if ( Ptr )
    Ptr->setNoSuspend(Ptr, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x55], 0xCDu, 6, 0, 1, 1);
  em = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x55]);
  if ( em )
    em->setNoSuspend(em, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x13], 0x8Bu, 6, 0, 1, 1);
  em2 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x13]);
  if ( em2 )
    em2->setNoSuspend(em2, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x12], 0x8Au, 6, 0, 1, 1);
  em3 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x12]);
  if ( em3 )
    em3->setNoSuspend(em3, 1);
  SceSleep(0xAu);
  SceEventStart(0);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  if ( pSUB )
    SndCall(6u, 3u, &pSUB->pos_94, 0, 0, 0);
  cObjBull::setSubBullLookBack(g_R334_work->ObjBullPtr_4);
  MessageControl::MesSet(
    &cMesCtrl,
    5u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x2000052u,
    0,
    0,
    5);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 5);
  waitCounter = 0x64;
  do
  {
    SceSleep(1u);
    --waitCounter;
  }
  while ( waitCounter );
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x50], 0);
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x51], 0);
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x54], 0);
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x55], 0);
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x12], 0);
  cEmWrap::setNoSuspend(&g_R334_work->emWrap_8[0x13], 0);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R334_liftStartTask_427BC0
// FO: 0x00426FC0 | RVA: 0x00427BC0 | VA: 0x00827BC0 | address: VERIFIED
// 1.1.0 FO: 0x004281E0 | RVA: 0x00428DE0 | VA: 0x00828DE0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334Main_unused
//======================================================================
void R334_liftStartTask_427BC0()
{
  cObjScr *GroupObjPtr;
  char v1;
  cObjScr *scrObj;
  cEm *ObjPtr;
  cObjScr *scrObj2;
  float scale;
  float scale2;
  Vec a;
  Vec b;
  Vec src;
  Vec vec2;

  SceSleep(1u);
  SceEventStart(1);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
  GroupObjPtr = SmdGetGroupObjPtr(0x1E);
  if ( GroupObjPtr )
  {
    GroupObjPtr->be_flag_4 |= 0x20u;
    src.x = 31033.0;
    src.y = -33039.0;
    v1 = 0;
    src.z = -24540.0;
    vec2.x = 28406.0;
    vec2.y = -40949.0;
    vec2.z = -24540.0;
    scale2 = 0.0;
    CameraControl::CutCall(&CamCtrl, 6);
    dword_87C394 = SndCall(6u, 0xCu, 0, 0, 0, 0);
    dword_87C398 = SndCall(6u, 0xDu, 0, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      if ( scale2 >= 1.0 )
      {
        scale2 = 1.0;
        if ( !v1 )
        {
          v1 = 1;
          SndStop(dword_87C394, 0);
          SndStop(dword_87C398, 0);
          SndCall(6u, 0xEu, 0, 0, 0, 0);
          SndCall(6u, 0xFu, 0, 0, 0, 0);
        }
      }
      else
      {
        scale2 = scale2 + 0.01250000018626451;
        scale = 1.0 - scale2;
        PSVECScale(&src, &a, scale);
        PSVECScale(&vec2, &b, scale2);
        scrObj = SmdGetGroupObjPtr(0x1E);
        PSVECAdd(&a, &b, &scrObj->pos_94);
      }
      SceSleep(1u);
    }
    SmdGetGroupObjPtr(0x1E)->pos_94 = vec2;
    CameraControl::CutCall(&CamCtrl, 7);
    ObjPtr = (cEm *)SmdGetObjPtr(0x12);
    Reva_CommonMove(ObjPtr, 0.0, 1.38);
    SceSleep(3u);
    scrObj2 = SmdGetObjPtr(0x12);
    SndCall(6u, 0x22u, &scrObj2->pos_94, 0, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    pPL->setNoSuspend(pPL, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
  else
  {
    cLog::err_nullsubver(0, 0, "lift_start_task : no smd");
    SceExit();
  }
}

//======================================================================
// R334_liftPromptEvent_427FD0
// FO: 0x004273D0 | RVA: 0x00427FD0 | VA: 0x00827FD0 | address: VERIFIED
// 1.1.0 FO: 0x004285F0 | RVA: 0x004291F0 | VA: 0x008291F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334Init_unused
//======================================================================
void R334_liftPromptEvent_427FD0()
{
  cEm *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    ObjPtr = (cEm *)SmdGetObjPtr(0x12);
    Reva_CommonMove(ObjPtr, 1.38, 0.0);
    EffectEspDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    scrObj = SmdGetObjPtr(0x12);
    SndCall(6u, 0x22u, &scrObj->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(0xAu, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// addPos_mb
// FO: 0x00427580 | RVA: 0x00428180 | VA: 0x00828180 | address: VERIFIED
// 1.1.0 FO: 0x004287A0 | RVA: 0x004293A0 | VA: 0x008293A0 | code: same
// called by: nobody found
// call: void __usercall addPos_mb(cModel *a1@<esi>, Vec *b)
//======================================================================
void addPos_mb(cModel *model, Vec *b)
{
  float x;
  Vec a;

  x = model->pos_94.x;
  a.y = model->pos_94.y;
  a.x = x;
  a.z = model->pos_94.z;
  PSVECAdd(&a, b, &a);
  cModel::setPos(model, &a);
}

//======================================================================
// r334_addPos_sca
// FO: 0x004275F0 | RVA: 0x004281F0 | VA: 0x008281F0 | address: VERIFIED
// 1.1.0 FO: 0x00428810 | RVA: 0x00429410 | VA: 0x00829410 | code: same
// name: LIKELY (was noxref_429410; identical copy in st3/r30f.cpp)
// called by: nobody found
// call: float *__usercall r334_addPos_sca@<eax>(float *result@<eax>, float *a2@<ecx>)
//======================================================================
float *r334_addPos_sca(float *result, float *a2)
{
  result[5] = *a2 + result[5];
  result[6] = result[6] + a2[2];
  result[7] = result[7] + *a2;
  result[8] = result[8] + a2[2];
  result[9] = result[9] + *a2;
  result[0xA] = result[0xA] + a2[2];
  result[0xB] = result[0xB] + *a2;
  result[0xC] = result[0xC] + a2[2];
  result[2] = a2[1] + result[2];
  return result;
}

//======================================================================
// R334_moveLift_428260
// FO: 0x00427660 | RVA: 0x00428260 | VA: 0x00828260 | address: VERIFIED
// 1.1.0 FO: 0x00428880 | RVA: 0x00429480 | VA: 0x00829480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R334_adjustObjPos_42B700
// call: SCE_AT_DATA *__usercall R334_moveLift_428260@<eax>(const Vec *a1@<esi>)
//======================================================================
SCE_AT_DATA *R334_moveLift_428260(const Vec *vec2)
{
  float y;
  cPlayer *player;
  float x;
  float v4;
  float pos_y;
  float z;
  cSubChar *partner;
  cObjScr *GroupObjPtr;
  float pos_y2;
  float pos_z;
  uint32_t i;
  cEm *Ptr;
  float pos_y3;
  float pos_z2;
  SCE_AT_DATA *atData;
  cSat *sat;
  cSat *sat2;
  SCE_AT_DATA *atData2;
  cSat *sat3;
  SCE_AT_DATA *atData3;
  cSat *sat4;
  SCE_AT_DATA *atData4;
  cSat *sat5;
  SCE_AT_DATA *atData5;
  cSat *sat6;
  SCE_AT_DATA *atData6;
  cSat *sat7;
  SCE_AT_DATA *atData7;
  cSat *sat8;
  SCE_AT_DATA *atData8;
  cSat *sat9;
  SCE_AT_DATA *atData9;
  SCE_AT_DATA *atData10;
  SCE_AT_DATA *result;
  Vec ab;
  Vec b;
  Vec a;

  y = pPL->pos_94.y;
  a.x = pPL->pos_94.x;
  a.y = y;
  player = pPL;
  a.z = pPL->pos_94.z;
  PSVECAdd(&a, vec2, &a);
  cModel::setPos(player, &a);
  x = vec2->x;
  v4 = vec2->y;
  b.z = vec2->z;
  b.x = x;
  b.y = v4;
  if ( CamCtrl.m_pExtraCamera_250 )
  {
    PSVECAdd(&CamCtrl.m_pExtraCamera_250->CamPoint_A4.Target_C, &b, &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Target_C);
    PSVECAdd(&CamCtrl.m_pExtraCamera_250->CamPoint_A4.Campos_0, &b, &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Campos_0);
  }
  pG->Pl_adjust_4F74 = b;
  if ( pSUB )
  {
    pos_y = pSUB->pos_94.y;
    a.x = pSUB->pos_94.x;
    z = pSUB->pos_94.z;
    partner = pSUB;
    a.y = pos_y;
    a.z = z;
    PSVECAdd(&a, vec2, &a);
    cModel::setPos(partner, &a);
  }
  GroupObjPtr = SmdGetGroupObjPtr(0x1E);
  pos_y2 = GroupObjPtr->pos_94.y;
  pos_z = GroupObjPtr->pos_94.z;
  a.x = GroupObjPtr->pos_94.x;
  a.y = pos_y2;
  a.z = pos_z;
  PSVECAdd(&a, vec2, &a);
  cModel::setPos(GroupObjPtr, &a);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( cEmWrap::isAlive(&g_R334_work->emWrap_8[i])
      && (cEmWrap::getPtr(&g_R334_work->emWrap_8[i])->be_flag_4 & 2) != 0 )
    {
      Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[i]);
      pos_y3 = Ptr->pos_94.y;
      pos_z2 = Ptr->pos_94.z;
      ab.x = Ptr->pos_94.x;
      ab.y = pos_y3;
      ab.z = pos_z2;
      PSVECAdd(&ab, vec2, &ab);
      cModel::setPos(Ptr, &ab);
    }
  }
  atData = SceAtPtr(7u);
  sat = *(cSat **)atData->EventParameters_5C.buffer;
  sat2 = *(cSat **)&atData->EventParameters_5C.buffer[4];
  if ( sat )
  {
    a.x = sat->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat, &a, &vecZero);
    if ( sat2 )
      cSat::setCoord(sat2, &a, &vecZero);
  }
  atData2 = SceAtPtr(0xEu);
  sat3 = *(cSat **)atData2->EventParameters_5C.buffer;
  if ( sat3 )
  {
    a.x = sat3->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData2->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData2->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat3, &a, &vecZero);
  }
  atData3 = SceAtPtr(0x10u);
  sat4 = *(cSat **)atData3->EventParameters_5C.buffer;
  if ( sat4 )
  {
    a.x = sat4->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData3->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData3->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat4, &a, &vecZero);
  }
  atData4 = SceAtPtr(0x13u);
  sat5 = *(cSat **)atData4->EventParameters_5C.buffer;
  if ( sat5 )
  {
    a.x = sat5->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData4->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData4->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat5, &a, &vecZero);
  }
  atData5 = SceAtPtr(0x14u);
  sat6 = *(cSat **)atData5->EventParameters_5C.buffer;
  if ( sat6 )
  {
    a.x = sat6->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData5->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData5->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat6, &a, &vecZero);
  }
  atData6 = SceAtPtr(0x11u);
  sat7 = *(cSat **)atData6->EventParameters_5C.buffer;
  if ( sat7 )
  {
    a.x = sat7->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData6->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData6->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat7, &a, &vecZero);
  }
  atData7 = SceAtPtr(0x12u);
  sat8 = *(cSat **)atData7->EventParameters_5C.buffer;
  if ( sat8 )
  {
    a.x = sat8->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData7->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData7->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat8, &a, &vecZero);
  }
  atData8 = SceAtPtr(6u);
  sat9 = *(cSat **)atData8->EventParameters_5C.buffer;
  if ( sat9 )
  {
    a.x = sat9->imat_90[0][0];
    a.y = *(float *)(*(uint32_t *)atData8->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(uint32_t *)atData8->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat9, &a, &vecZero);
  }
  atData9 = SceAtPtr(6u);
  atData9->HitData_4.xz4_4.xz[0][0] = atData9->HitData_4.xz4_4.xz[0][0] + vec2->x;
  atData9->HitData_4.xz4_4.xz[0][1] = vec2->z + atData9->HitData_4.xz4_4.xz[0][1];
  atData9->HitData_4.xz4_4.xz[1][0] = vec2->x + atData9->HitData_4.xz4_4.xz[1][0];
  atData9->HitData_4.xz4_4.xz[1][1] = vec2->z + atData9->HitData_4.xz4_4.xz[1][1];
  atData9->HitData_4.xz4_4.xz[2][0] = vec2->x + atData9->HitData_4.xz4_4.xz[2][0];
  atData9->HitData_4.xz4_4.xz[2][1] = vec2->z + atData9->HitData_4.xz4_4.xz[2][1];
  atData9->HitData_4.xz4_4.xz[3][0] = vec2->x + atData9->HitData_4.xz4_4.xz[3][0];
  atData9->HitData_4.xz4_4.xz[3][1] = vec2->z + atData9->HitData_4.xz4_4.xz[3][1];
  atData9->HitData_4.xz4_4.floor = vec2->y + atData9->HitData_4.xz4_4.floor;
  atData10 = SceAtPtr(0xCu);
  atData10->HitData_4.xz4_4.xz[0][0] = vec2->x + atData10->HitData_4.xz4_4.xz[0][0];
  atData10->HitData_4.xz4_4.xz[0][1] = atData10->HitData_4.xz4_4.xz[0][1] + vec2->z;
  atData10->HitData_4.xz4_4.xz[1][0] = atData10->HitData_4.xz4_4.xz[1][0] + vec2->x;
  atData10->HitData_4.xz4_4.xz[1][1] = atData10->HitData_4.xz4_4.xz[1][1] + vec2->z;
  atData10->HitData_4.xz4_4.xz[2][0] = atData10->HitData_4.xz4_4.xz[2][0] + vec2->x;
  atData10->HitData_4.xz4_4.xz[2][1] = atData10->HitData_4.xz4_4.xz[2][1] + vec2->z;
  atData10->HitData_4.xz4_4.xz[3][0] = atData10->HitData_4.xz4_4.xz[3][0] + vec2->x;
  atData10->HitData_4.xz4_4.xz[3][1] = atData10->HitData_4.xz4_4.xz[3][1] + vec2->z;
  atData10->HitData_4.xz4_4.floor = atData10->HitData_4.xz4_4.floor + vec2->y;
  result = SceAtPtr(0xBu);
  result->HitData_4.xz4_4.xz[0][0] = vec2->x + result->HitData_4.xz4_4.xz[0][0];
  result->HitData_4.xz4_4.xz[0][1] = result->HitData_4.xz4_4.xz[0][1] + vec2->z;
  result->HitData_4.xz4_4.xz[1][0] = vec2->x + result->HitData_4.xz4_4.xz[1][0];
  result->HitData_4.xz4_4.xz[1][1] = result->HitData_4.xz4_4.xz[1][1] + vec2->z;
  result->HitData_4.xz4_4.xz[2][0] = vec2->x + result->HitData_4.xz4_4.xz[2][0];
  result->HitData_4.xz4_4.xz[2][1] = result->HitData_4.xz4_4.xz[2][1] + vec2->z;
  result->HitData_4.xz4_4.xz[3][0] = vec2->x + result->HitData_4.xz4_4.xz[3][0];
  result->HitData_4.xz4_4.xz[3][1] = result->HitData_4.xz4_4.xz[3][1] + vec2->z;
  result->HitData_4.xz4_4.floor = vec2->y + result->HitData_4.xz4_4.floor;
  return result;
}

//======================================================================
// R334_spawnEnemies_428940
// FO: 0x00427D40 | RVA: 0x00428940 | VA: 0x00828940 | address: VERIFIED
// 1.1.0 FO: 0x00428F60 | RVA: 0x00429B60 | VA: 0x00829B60 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334Init_unused
//======================================================================
void R334_spawnEnemies_428940()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      if ( SceCountEmAlive(0x10, 0x20) < 6 )
        cEmWrap::setEm(&g_R334_work->emWrap_8[0x1A], 0x92u, 6, 0, 1, 1);
      cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1A]);
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 4u )
    {
      if ( SceCountEmAlive(0x10, 0x20) < 6 )
        cEmWrap::setEm(&g_R334_work->emWrap_8[0x1B], 0x93u, 6, 0, 1, 1);
      cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1B]);
    }
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 6 )
      cEmWrap::setEm(&g_R334_work->emWrap_8[0x1C], 0x94u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1C]);
    if ( SceCountEmAlive(0x10, 0x20) < 6 )
      cEmWrap::setEm(&g_R334_work->emWrap_8[0x1E], 0x96u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1E]);
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 6 )
      cEmWrap::setEm(&g_R334_work->emWrap_8[0x1F], 0x97u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1F]);
    if ( SceCountEmAlive(0x10, 0x20) < 6 )
      cEmWrap::setEm(&g_R334_work->emWrap_8[0x25], 0x9Du, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R334_work->emWrap_8[0x25]);
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 6 )
      cEmWrap::setEm(&g_R334_work->emWrap_8[0x32], 0xAAu, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R334_work->emWrap_8[0x32]);
    cEmWrap::setGoto(&g_R334_work->emWrap_8[0x32], &pPL->pos_94, 6);
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
  }
  SceExit();
}

//======================================================================
// R334_moveObject_428C20
// FO: 0x00428020 | RVA: 0x00428C20 | VA: 0x00828C20 | address: VERIFIED
// 1.1.0 FO: 0x00429240 | RVA: 0x00429E40 | VA: 0x00829E40 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R334Main_unused
//======================================================================
void R334_moveObject_428C20()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  int v3;
  cObjScr *scrObj3;
  cObjScr *scrObj4;

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x17);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x17);
  if ( scrObj )
    scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x18);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 0x20u;
  v3 = 0x3C;
  do
  {
    scrObj3 = SmdGetObjPtr(0x17);
    scrObj3->pos_94.z = scrObj3->pos_94.z + 100.0;
    scrObj4 = SmdGetObjPtr(0x18);
    scrObj4->pos_94.z = scrObj4->pos_94.z - 100.0;
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  SceExit();
}

//======================================================================
// R334Main_unused
// FO: 0x00428120 | RVA: 0x00428D20 | VA: 0x00828D20 | address: VERIFIED
// 1.1.0 FO: 0x00429340 | RVA: 0x00429F40 | VA: 0x00829F40 | code: same
// called by: nobody found
//======================================================================
void R334Main_unused()
{
  cObjBull *ObjBullPtr;
  uint32_t i;
  char *v2;
  int v3;
  float *MoveFrameRtn;
  GLOBAL_WK *game;
  cObjBull *ObjBullPtr2;
  float *moveFrameRtn;
  cObjBull *ObjBullPtr3;
  float *moveFrameRtn2;
  cObjBull *ObjBullPtr4;
  float *moveFrameRtn3;
  cObjBull *ObjBullPtr5;
  float *moveFrameRtn4;
  cObjBull *ObjBullPtr6;
  float *moveFrameRtn5;
  cObjBull *ObjBullPtr7;
  float *moveFrameRtn6;
  cObjBull *ObjBullPtr8;
  float *moveFrameRtn7;
  cObjBull *ObjBullPtr9;
  float *moveFrameRtn8;
  cObjBull *ObjBullPtr10;
  float *moveFrameRtn9;
  cObjBull *ObjBullPtr11;
  float *moveFrameRtn10;
  cObjBull *ObjBullPtr12;
  float *moveFrameRtn11;
  cObjBull *ObjBullPtr13;
  float *moveFrameRtn12;
  cObjBull *ObjBullPtr14;
  float *moveFrameRtn13;
  cObjBull *ObjBullPtr15;
  float *moveFrameRtn14;
  cObjBull *ObjBullPtr16;
  float *moveFrameRtn15;
  cObjBull *ObjBullPtr17;
  float *moveFrameRtn16;
  cObjBull *ObjBullPtr18;
  float *moveFrameRtn17;
  cObjBull *ObjBullPtr19;
  float *moveFrameRtn18;
  cObjBull *ObjBullPtr20;
  float *moveFrameRtn19;
  cObjBull *ObjBullPtr21;
  float *moveFrameRtn20;
  float *p_deltaTimeRelated;
  R334_WORK_mb *r334Work;
  cEm *Ptr;
  cEm *em;
  R334_WORK_mb *r334Work2;
  float *p_deltaTimeRelated2;
  cSat *sat;
  float *p_deltaTimeRelated3;
  BOOL ckLiftWaitRet;
  GLOBAL_WK *game2;
  uint32_t id2;
  DWORD flagsRoom;
  cObjBull *ObjBullPtr22;
  float *MoveFrameToLift;
  cObjBull *ObjBullPtr23;
  float *moveFrameToLift;
  cObjBull *ObjBullPtr24;
  float *moveFrameToLift2;
  cObjBull *ObjBullPtr25;
  float *moveFrameToLift3;
  cObjBull *ObjBullPtr26;
  float *moveFrameToLift4;
  cObjBull *ObjBullPtr27;
  float *moveFrameToLift5;
  cObjBull *ObjBullPtr28;
  float *moveFrameToLift6;
  cObjBull *ObjBullPtr29;
  float *moveFrameToLift7;
  cObjBull *ObjBullPtr30;
  float *moveFrameToLift8;
  cObjBull *ObjBullPtr31;
  float *moveFrameToLift9;
  cObjBull *ObjBullPtr32;
  float *moveFrameToLift10;
  cObjBull *ObjBullPtr33;
  float *moveFrameToLift11;
  cObjBull *ObjBullPtr34;
  float *moveFrameToLift12;
  cObjBull *ObjBullPtr35;
  float *moveFrameToLift13;
  cObjBull *ObjBullPtr36;
  float *moveFrameToLift14;
  cObjBull *ObjBullPtr37;
  cObjBull *ObjBullPtr38;
  float *moveFrameToLift15;
  cObjBull *ObjBullPtr39;
  cObjBull *ObjBullPtr40;
  cObjBull *ObjBullPtr41;
  float v94;
  float deltaTime;
  float v96;
  float deltaTime2;
  float v98;
  float deltaTime3;
  float v100;
  float deltaTime4;
  float v102;
  float deltaTime5;
  float v104;
  float deltaTime6;
  float v106;
  float deltaTime7;
  float v108;
  float deltaTime8;
  float v110;
  float deltaTime9;
  float v112;
  float deltaTime10;
  float v114;
  float deltaTime11;
  float v116;
  float deltaTime12;
  float v118;
  float deltaTime13;
  float v120;
  float deltaTime14;
  float v122;
  float deltaTime15;
  float v124;
  float deltaTime16;
  float v126;
  float deltaTime17;
  float v128;
  float deltaTime18;
  float v130;
  float deltaTime19;
  float v132;
  float deltaTime20;
  float v134;
  float deltaTime21;
  float v136;
  float deltaTime22;
  float v138;
  float deltaTime23;
  float v140;
  float deltaTime24;
  float v142;
  float deltaTime25;
  float v144;
  float deltaTime26;
  float v146;
  float deltaTime27;
  float v148;
  float deltaTime28;
  float v150;
  float deltaTime29;
  float v152;
  float deltaTime30;
  float v154;
  float deltaTime31;
  float v156;
  float deltaTime32;
  float v158;
  float deltaTime33;
  float v160;
  float deltaTime34;
  float v162;
  float deltaTime35;
  float v164;
  float deltaTime36;
  float v166;
  float deltaTime37;
  float v168;
  float deltaTime38;
  Vec vec2;

  if ( cObjBull::ckGoal(g_R334_work->ObjBullPtr_4) )
    SceAtExecute(0);
  ObjBullPtr = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr->r_no_0_FC != 5 && !((int)*cObjBull::getMoveFrameRtn(ObjBullPtr) % 0x1E) )
  {
    for ( i = 0; i < 0x5A; ++i )
    {
      if ( cEmWrap::isActive(&g_R334_work->emWrap_8[i])
        && cEmWrap::getPtr(&g_R334_work->emWrap_8[i])->l_pl_378 > 4000.0 )
      {
        v2 = (char *)pSUB;
        if ( !pSUB )
          v2 = (char *)pPL;
        vec2 = *(Vec *)(v2 + 0x94);
        vec2.x = fRand1_1() * 3000.0 + vec2.x;
        vec2.z = fRand1_1() * 3000.0 + vec2.z;
        cEmWrap::setGoto(&g_R334_work->emWrap_8[i], &vec2, 0xC);
      }
      if ( cEmWrap::isAlive(&g_R334_work->emWrap_8[i]) )
      {
        LOBYTE(v3) = cEmWrap::ckResetEnable(&g_R334_work->emWrap_8[i]);
        if ( v3 )
          cEmWrap::destroy(&g_R334_work->emWrap_8[i]);
      }
    }
  }
  MoveFrameRtn = cObjBull::getMoveFrameRtn(g_R334_work->ObjBullPtr_4);
  game = pG;
  v94 = pG->deltaTime_70 + 1.0;
  if ( v94 > (double)*MoveFrameRtn )
  {
    deltaTime = 1.0 - pG->deltaTime_70;
    if ( deltaTime < (double)*MoveFrameRtn )
    {
      SndRoomStrStart(1u, 0, 1);
      game = pG;
    }
  }
  ObjBullPtr2 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr2->r_no_0_FC == 2 )
  {
    moveFrameRtn = cObjBull::getMoveFrameRtn(ObjBullPtr2);
    game = pG;
    v96 = pG->deltaTime_70 + 480.0;
    if ( v96 > (double)*moveFrameRtn )
    {
      deltaTime2 = 480.0 - pG->deltaTime_70;
      if ( deltaTime2 < (double)*moveFrameRtn )
      {
        SndStrReq(1, 0xE9, 0x80000003, 0, 0, 0.0);
        game = pG;
      }
    }
  }
  ObjBullPtr3 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr3->r_no_0_FC == 2 )
  {
    moveFrameRtn2 = cObjBull::getMoveFrameRtn(ObjBullPtr3);
    game = pG;
    v98 = pG->deltaTime_70 + 510.0;
    if ( v98 > (double)*moveFrameRtn2 )
    {
      deltaTime3 = 510.0 - pG->deltaTime_70;
      if ( deltaTime3 < (double)*moveFrameRtn2 )
      {
        SceExec(0x14u, R334_SpawnEnemiesAndCutscene, 0, 0, SCE_PRIO_2, 0);
        game = pG;
      }
    }
  }
  ObjBullPtr4 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr4->r_no_0_FC == 2 )
  {
    moveFrameRtn3 = cObjBull::getMoveFrameRtn(ObjBullPtr4);
    game = pG;
    v100 = pG->deltaTime_70 + 620.0;
    if ( v100 > (double)*moveFrameRtn3 )
    {
      deltaTime4 = 620.0 - pG->deltaTime_70;
      if ( deltaTime4 < (double)*moveFrameRtn3 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x52], 0xCAu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x52]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x53], 0xCBu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x53]);
        game = pG;
      }
    }
  }
  ObjBullPtr5 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr5->r_no_0_FC == 2 )
  {
    moveFrameRtn4 = cObjBull::getMoveFrameRtn(ObjBullPtr5);
    game = pG;
    v102 = pG->deltaTime_70 + 720.0;
    if ( v102 > (double)*moveFrameRtn4 )
    {
      deltaTime5 = 720.0 - pG->deltaTime_70;
      if ( deltaTime5 < (double)*moveFrameRtn4 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x14], 0x8Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x14]);
        game = pG;
      }
    }
  }
  ObjBullPtr6 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr6->r_no_0_FC == 2 )
  {
    moveFrameRtn5 = cObjBull::getMoveFrameRtn(ObjBullPtr6);
    game = pG;
    v104 = pG->deltaTime_70 + 880.0;
    if ( v104 > (double)*moveFrameRtn5 )
    {
      deltaTime6 = 880.0 - pG->deltaTime_70;
      if ( deltaTime6 < (double)*moveFrameRtn5 )
      {
        R334_destroyResetEnemies_427130();
        game = pG;
      }
    }
  }
  ObjBullPtr7 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr7->r_no_0_FC == 2 )
  {
    moveFrameRtn6 = cObjBull::getMoveFrameRtn(ObjBullPtr7);
    game = pG;
    v106 = pG->deltaTime_70 + 900.0;
    if ( v106 > (double)*moveFrameRtn6 )
    {
      deltaTime7 = 900.0 - pG->deltaTime_70;
      if ( deltaTime7 < (double)*moveFrameRtn6 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[6], 0x7Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[6]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x16], 0x8Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x16]);
        game = pG;
      }
    }
  }
  ObjBullPtr8 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr8->r_no_0_FC == 4 )
  {
    moveFrameRtn7 = cObjBull::getMoveFrameRtn(ObjBullPtr8);
    game = pG;
    v108 = pG->deltaTime_70 + 1.0;
    if ( v108 > (double)*moveFrameRtn7 )
    {
      deltaTime8 = 1.0 - pG->deltaTime_70;
      if ( deltaTime8 < (double)*moveFrameRtn7 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3B], 0xB3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3B]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3C], 0xB4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3C]);
        game = pG;
      }
    }
  }
  ObjBullPtr9 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr9->r_no_0_FC == 4 )
  {
    moveFrameRtn8 = cObjBull::getMoveFrameRtn(ObjBullPtr9);
    game = pG;
    v110 = pG->deltaTime_70 + 99.0;
    if ( v110 > (double)*moveFrameRtn8 )
    {
      deltaTime9 = 99.0 - pG->deltaTime_70;
      if ( deltaTime9 < (double)*moveFrameRtn8 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xB], 0x83u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xB]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xC], 0x84u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xC]);
        game = pG;
      }
    }
  }
  ObjBullPtr10 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr10->r_no_0_FC == 4 )
  {
    moveFrameRtn9 = cObjBull::getMoveFrameRtn(ObjBullPtr10);
    game = pG;
    v112 = pG->deltaTime_70 + 110.0;
    if ( v112 > (double)*moveFrameRtn9 )
    {
      deltaTime10 = 110.0 - pG->deltaTime_70;
      if ( deltaTime10 < (double)*moveFrameRtn9 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xE], 0x86u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xE]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3F], 0xB7u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3F]);
        game = pG;
      }
    }
  }
  ObjBullPtr11 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr11->r_no_0_FC == 4 )
  {
    moveFrameRtn10 = cObjBull::getMoveFrameRtn(ObjBullPtr11);
    game = pG;
    v114 = pG->deltaTime_70 + 239.0;
    if ( v114 > (double)*moveFrameRtn10 )
    {
      deltaTime11 = 239.0 - pG->deltaTime_70;
      if ( deltaTime11 < (double)*moveFrameRtn10 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R334_work->emWrap_8[0x15], 0x8Du, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x15]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x15], 1);
        game = pG;
      }
    }
  }
  ObjBullPtr12 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr12->r_no_0_FC == 4 )
  {
    moveFrameRtn11 = cObjBull::getMoveFrameRtn(ObjBullPtr12);
    game = pG;
    v116 = pG->deltaTime_70 + 248.0;
    if ( v116 > (double)*moveFrameRtn11 )
    {
      deltaTime12 = 248.0 - pG->deltaTime_70;
      if ( deltaTime12 < (double)*moveFrameRtn11 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 7 )
        {
          SceCountEmAlive(0x10, 0x20);
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xF], 0x87u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0xF]);
          cEmWrap::setFlag(&g_R334_work->emWrap_8[0xF], 1);
        }
        R334_setObjectVisible_426E20();
        game = pG;
      }
    }
  }
  ObjBullPtr13 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr13->r_no_0_FC == 4 )
  {
    moveFrameRtn12 = cObjBull::getMoveFrameRtn(ObjBullPtr13);
    game = pG;
    v118 = pG->deltaTime_70 + 510.0;
    if ( v118 > (double)*moveFrameRtn12 )
    {
      deltaTime13 = 510.0 - pG->deltaTime_70;
      if ( deltaTime13 < (double)*moveFrameRtn12 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x38], 0xB0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x38]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x39], 0xB1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x39]);
        game = pG;
      }
    }
  }
  ObjBullPtr14 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr14->r_no_0_FC == 4 )
  {
    moveFrameRtn13 = cObjBull::getMoveFrameRtn(ObjBullPtr14);
    game = pG;
    v120 = pG->deltaTime_70 + 560.0;
    if ( v120 > (double)*moveFrameRtn13 )
    {
      deltaTime14 = 560.0 - pG->deltaTime_70;
      if ( deltaTime14 < (double)*moveFrameRtn13 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x4D], 0xC5u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x4D]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x40], 0xB8u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x40]);
        game = pG;
      }
    }
  }
  ObjBullPtr15 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr15->r_no_0_FC == 4 )
  {
    moveFrameRtn14 = cObjBull::getMoveFrameRtn(ObjBullPtr15);
    game = pG;
    v122 = pG->deltaTime_70 + 830.0;
    if ( v122 > (double)*moveFrameRtn14 )
    {
      deltaTime15 = 830.0 - pG->deltaTime_70;
      if ( deltaTime15 < (double)*moveFrameRtn14 )
      {
        R334_destroyEnemiesInArea_4270B0(3u);
        R334_destroyResetEnemies_427130();
        game = pG;
      }
    }
  }
  ObjBullPtr16 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr16->r_no_0_FC == 4 )
  {
    moveFrameRtn15 = cObjBull::getMoveFrameRtn(ObjBullPtr16);
    game = pG;
    v124 = pG->deltaTime_70 + 1080.0;
    if ( v124 > (double)*moveFrameRtn15 )
    {
      deltaTime16 = 1080.0 - pG->deltaTime_70;
      if ( deltaTime16 < (double)*moveFrameRtn15 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x49], 0xC1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x49]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x4A], 0xC2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x4A]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x4B], 0xC3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x4B]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x4C], 0xC4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x4C]);
        game = pG;
      }
    }
  }
  ObjBullPtr17 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr17->r_no_0_FC == 4 )
  {
    moveFrameRtn16 = cObjBull::getMoveFrameRtn(ObjBullPtr17);
    game = pG;
    v126 = pG->deltaTime_70 + 1150.0;
    if ( v126 > (double)*moveFrameRtn16 )
    {
      deltaTime17 = 1150.0 - pG->deltaTime_70;
      if ( deltaTime17 < (double)*moveFrameRtn16 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[7], 0x7Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[7]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[7], 1);
        game = pG;
      }
    }
  }
  ObjBullPtr18 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr18->r_no_0_FC == 4 )
  {
    moveFrameRtn17 = cObjBull::getMoveFrameRtn(ObjBullPtr18);
    game = pG;
    v128 = pG->deltaTime_70 + 1200.0;
    if ( v128 > (double)*moveFrameRtn17 )
    {
      deltaTime18 = 1200.0 - pG->deltaTime_70;
      if ( deltaTime18 < (double)*moveFrameRtn17 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[8], 0x80u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[8]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[8], 1);
        game = pG;
      }
    }
  }
  ObjBullPtr19 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr19->r_no_0_FC == 4 )
  {
    moveFrameRtn18 = cObjBull::getMoveFrameRtn(ObjBullPtr19);
    game = pG;
    v130 = pG->deltaTime_70 + 1200.0;
    if ( v130 > (double)*moveFrameRtn18 )
    {
      deltaTime19 = 1200.0 - pG->deltaTime_70;
      if ( deltaTime19 < (double)*moveFrameRtn18 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3E], 0xB6u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3E]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3A], 0xB2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3A]);
        R334_setObjectVisible_426E20();
        game = pG;
      }
    }
  }
  ObjBullPtr20 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr20->r_no_0_FC == 4 )
  {
    moveFrameRtn19 = cObjBull::getMoveFrameRtn(ObjBullPtr20);
    game = pG;
    v132 = pG->deltaTime_70 + 1800.0;
    if ( v132 > (double)*moveFrameRtn19 )
    {
      deltaTime20 = 1800.0 - pG->deltaTime_70;
      if ( deltaTime20 < (double)*moveFrameRtn19 )
      {
        cSatMgr::destroy(&SatMgr, g_R334_work->Sat_49C);
        game = pG;
      }
    }
  }
  ObjBullPtr21 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr21->r_no_0_FC == 4 )
  {
    moveFrameRtn20 = cObjBull::getMoveFrameRtn(ObjBullPtr21);
    game = pG;
    v134 = pG->deltaTime_70 + 1830.0;
    if ( v134 > (double)*moveFrameRtn20 )
    {
      deltaTime21 = 1830.0 - pG->deltaTime_70;
      if ( deltaTime21 < (double)*moveFrameRtn20 )
      {
        SceExec(0x14u, R334_liftStartTask_427BC0, 0, 0, SCE_PRIO_2, 0);
        game = pG;
      }
    }
  }
  if ( g_R334_work->ObjBullPtr_4->r_no_0_FC == 5 )
  {
    p_deltaTimeRelated = &g_R334_work->deltaTimeRelated_4B0;
    v136 = game->deltaTime_70 + 0.0;
    if ( v136 > (double)g_R334_work->deltaTimeRelated_4B0 )
    {
      deltaTime22 = 0.0 - game->deltaTime_70;
      if ( deltaTime22 < (double)*p_deltaTimeRelated )
      {
        R334_destroyEnemiesInArea_4270B0(4u);
        R334_destroyResetEnemies_427130();
        SceExec(0x14u, R334_liftStopTask_427350, 0, 0, SCE_PRIO_2, 0);
        p_deltaTimeRelated = &g_R334_work->deltaTimeRelated_4B0;
        g_R334_work->deltaTimeRelated_4B0 = pG->deltaTime_70 + g_R334_work->deltaTimeRelated_4B0;
        game = pG;
      }
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    {
      *p_deltaTimeRelated = game->deltaTime_70 + *p_deltaTimeRelated;
      game = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && FixedFrame::operator==(&g_R334_work->deltaTimeRelated_4B4, 0) )
    {
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      r334Work = g_R334_work;
      g_R334_work->deltaTimeRelated_4B4 = 90.0;
      r334Work->deltaTimeRelated_4B4 = 1.0 - pG->deltaTime_70 + 90.0;
      R334_destroyEnemiesInArea_4270B0(0x15u);
      SceAtSetEnable(8u, 0);
      SceAtSetEnable(9u, 0);
    }
    v138 = pG->deltaTime_70 + 990.0;
    if ( v138 > (double)g_R334_work->deltaTimeRelated_4B0 )
    {
      deltaTime23 = 990.0 - pG->deltaTime_70;
      if ( deltaTime23 < (double)g_R334_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x1D], 0x95u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1D]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x1D], 1);
        cEmWrap::setFindPL(&g_R334_work->emWrap_8[0x1D]);
        if ( cEmWrap::isActive(&g_R334_work->emWrap_8[0x1D]) )
        {
          Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x1D]);
          Ptr->flag_3D0 |= 0x40u;
        }
      }
    }
    v140 = pG->deltaTime_70 + 1690.0;
    if ( v140 > (double)g_R334_work->deltaTimeRelated_4B0 )
    {
      deltaTime24 = 1690.0 - pG->deltaTime_70;
      if ( deltaTime24 < (double)g_R334_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x24], 0x9Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x24]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x24], 1);
        cEmWrap::setFindPL(&g_R334_work->emWrap_8[0x24]);
        if ( cEmWrap::isActive(&g_R334_work->emWrap_8[0x24]) )
        {
          em = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x24]);
          em->flag_3D0 |= 0x40u;
        }
      }
    }
    r334Work2 = g_R334_work;
    p_deltaTimeRelated2 = &g_R334_work->deltaTimeRelated_4B4;
    if ( g_R334_work->deltaTimeRelated_4B4 > 0.0 )
    {
      *p_deltaTimeRelated2 = *p_deltaTimeRelated2 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_deltaTimeRelated2, 0) )
      {
        dword_87C394 = SndCall(6u, 0xCu, 0, 0, 0, 0);
        dword_87C398 = SndCall(6u, 0xDu, 0, 0, 0, 0);
        pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        R334_setObjectVisible_426E60();
        sat = cSatMgr::create(
                &SatMgr,
                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                0,
                &vecZero,
                &vecZero,
                6u);
        r334Work2 = g_R334_work;
        g_R334_work->satPtr_4A4 = sat;
      }
      p_deltaTimeRelated3 = &r334Work2->deltaTimeRelated_4B4;
      if ( FixedFrame::operator==(p_deltaTimeRelated3, 0)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x1E)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x3C)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x46)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x50) )
      {
        R334_destroyEnemiesInArea_4270B0(0x15u);
      }
    }
  }
  ckLiftWaitRet = cObjBull::ckLiftWait(g_R334_work->ObjBullPtr_4);
  game2 = pG;
  if ( ckLiftWaitRet )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      id2 = dword_87C394;
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      SndStop(id2, 0);
      SndStop(dword_87C398, 0);
      SndCall(6u, 0xEu, 0, 0, 0, 0);
      SndCall(6u, 0xFu, 0, 0, 0, 0);
      game2 = pG;
    }
    flagsRoom = game2->Flags_ROOM_0_174[0];
    if ( (flagsRoom & 0x2000000) != 0 && (flagsRoom & 0x100000) == 0 )
    {
      if ( cPlayer::checkEvent(pPL) && pPL->pos_94.y > -8800.0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x100000u;
        SceExec(0x14u, R334_moveObject_428C20, 0, 0, SCE_PRIO_2, 0);
        SceAtSetEnable(6u, 0);
        SceAtSetEnable(0xCu, 0);
        SceAtSetEnable(0x10u, 0);
        SceAtSetEnable(0x11u, 0);
        SceAtSetEnable(0x12u, 0);
      }
      game2 = pG;
    }
    if ( (game2->Flags_ROOM_0_174[0] & 0x200000) != 0 )
    {
      game2->Flags_ROOM_0_174[0] |= 0x400000u;
      game2 = pG;
    }
  }
  ObjBullPtr22 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr22->r_no_0_FC == 7 )
  {
    MoveFrameToLift = cObjBull::getMoveFrameToLift(ObjBullPtr22);
    game2 = pG;
    v142 = pG->deltaTime_70 + 1.0;
    if ( v142 > (double)*MoveFrameToLift )
    {
      deltaTime25 = 1.0 - pG->deltaTime_70;
      if ( deltaTime25 < (double)*MoveFrameToLift )
      {
        cSatMgr::destroy(&SatMgr, g_R334_work->Sat_4A0);
        g_R334_work->satPtr_4A8 = cSatMgr::create(
                                    &SatMgr,
                                    (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                                    0,
                                    &vecZero,
                                    &vecZero,
                                    7u);
        game2 = pG;
      }
    }
  }
  ObjBullPtr23 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr23->r_no_0_FC == 7 )
  {
    moveFrameToLift = cObjBull::getMoveFrameToLift(ObjBullPtr23);
    game2 = pG;
    v144 = pG->deltaTime_70 + 150.0;
    if ( v144 > (double)*moveFrameToLift )
    {
      deltaTime26 = 150.0 - pG->deltaTime_70;
      if ( deltaTime26 < (double)*moveFrameToLift )
      {
        R334_setObjectVisible_426EA0();
        SceAtSetEnable(0xEu, 0);
        SceAtSetEnable(0x14u, 0);
        SceAtSetEnable(0x13u, 0);
        game2 = pG;
      }
    }
  }
  ObjBullPtr24 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr24->r_no_0_FC == 7 )
  {
    moveFrameToLift2 = cObjBull::getMoveFrameToLift(ObjBullPtr24);
    game2 = pG;
    v146 = pG->deltaTime_70 + 1.0;
    if ( v146 > (double)*moveFrameToLift2 )
    {
      deltaTime27 = 1.0 - pG->deltaTime_70;
      if ( deltaTime27 < (double)*moveFrameToLift2 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[9], 0x81u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[9]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xA], 0x82u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xA]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x28], 0xA0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x28]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x2A], 0xA2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x2A]);
        R334_destroyEnemiesInArea_4270B0(5u);
        R334_destroyResetEnemies_427130();
        game2 = pG;
      }
    }
  }
  ObjBullPtr25 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr25->r_no_0_FC == 7 )
  {
    moveFrameToLift3 = cObjBull::getMoveFrameToLift(ObjBullPtr25);
    game2 = pG;
    v148 = pG->deltaTime_70 + 320.0;
    if ( v148 > (double)*moveFrameToLift3 )
    {
      deltaTime28 = 320.0 - pG->deltaTime_70;
      if ( deltaTime28 < (double)*moveFrameToLift3 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0xA], 1);
        game2 = pG;
      }
    }
  }
  ObjBullPtr26 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr26->r_no_0_FC == 7 )
  {
    moveFrameToLift4 = cObjBull::getMoveFrameToLift(ObjBullPtr26);
    game2 = pG;
    v150 = pG->deltaTime_70 + 450.0;
    if ( v150 > (double)*moveFrameToLift4 )
    {
      deltaTime29 = 450.0 - pG->deltaTime_70;
      if ( deltaTime29 < (double)*moveFrameToLift4 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[9], 1);
        game2 = pG;
      }
    }
  }
  ObjBullPtr27 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr27->r_no_0_FC == 7 )
  {
    moveFrameToLift5 = cObjBull::getMoveFrameToLift(ObjBullPtr27);
    game2 = pG;
    v152 = pG->deltaTime_70 + 600.0;
    if ( v152 > (double)*moveFrameToLift5 )
    {
      deltaTime30 = 600.0 - pG->deltaTime_70;
      if ( deltaTime30 < (double)*moveFrameToLift5 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x10], 0x88u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x10]);
        game2 = pG;
      }
    }
  }
  ObjBullPtr28 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr28->r_no_0_FC == 7 )
  {
    moveFrameToLift6 = cObjBull::getMoveFrameToLift(ObjBullPtr28);
    game2 = pG;
    v154 = pG->deltaTime_70 + 620.0;
    if ( v154 > (double)*moveFrameToLift6 )
    {
      deltaTime31 = 620.0 - pG->deltaTime_70;
      if ( deltaTime31 < (double)*moveFrameToLift6 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x11], 0x89u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x11]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x17], 0x8Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x17]);
        game2 = pG;
      }
    }
  }
  ObjBullPtr29 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr29->r_no_0_FC == 7 )
  {
    moveFrameToLift7 = cObjBull::getMoveFrameToLift(ObjBullPtr29);
    game2 = pG;
    v156 = pG->deltaTime_70 + 660.0;
    if ( v156 > (double)*moveFrameToLift7 )
    {
      deltaTime32 = 660.0 - pG->deltaTime_70;
      if ( deltaTime32 < (double)*moveFrameToLift7 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x27], 0x9Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x27]);
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 5u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x20], 0x98u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x20]);
          game2 = pG;
        }
      }
    }
  }
  ObjBullPtr30 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr30->r_no_0_FC == 8 )
  {
    moveFrameToLift8 = cObjBull::getMoveFrameToLift(ObjBullPtr30);
    game2 = pG;
    v158 = pG->deltaTime_70 + 1.0;
    if ( v158 > (double)*moveFrameToLift8 )
    {
      deltaTime33 = 1.0 - pG->deltaTime_70;
      if ( deltaTime33 < (double)*moveFrameToLift8 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x28], 1);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2A], 1);
        game2 = pG;
      }
    }
  }
  ObjBullPtr31 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr31->r_no_0_FC == 9 )
  {
    moveFrameToLift9 = cObjBull::getMoveFrameToLift(ObjBullPtr31);
    game2 = pG;
    v160 = pG->deltaTime_70 + 1.0;
    if ( v160 > (double)*moveFrameToLift9 )
    {
      deltaTime34 = 1.0 - pG->deltaTime_70;
      if ( deltaTime34 < (double)*moveFrameToLift9 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 > 8u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x2B], 0xA3u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x2B]);
        }
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x2C], 0xA4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x2C]);
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x34], 0xACu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x34]);
          game2 = pG;
        }
        if ( game2->dynamicDifficultyLevel_4F98 > 4u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x33], 0xABu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x33]);
          game2 = pG;
        }
      }
    }
  }
  ObjBullPtr32 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr32->r_no_0_FC == 9 )
  {
    moveFrameToLift10 = cObjBull::getMoveFrameToLift(ObjBullPtr32);
    game2 = pG;
    v162 = pG->deltaTime_70 + 200.0;
    if ( v162 > (double)*moveFrameToLift10 )
    {
      deltaTime35 = 200.0 - pG->deltaTime_70;
      if ( deltaTime35 < (double)*moveFrameToLift10 )
      {
        R334_setObjectVisible_426EE0();
        game2 = pG;
      }
    }
  }
  if ( game2->dynamicDifficultyLevel_4F98 > 8u )
  {
    ObjBullPtr33 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr33->r_no_0_FC == 9 )
    {
      moveFrameToLift11 = cObjBull::getMoveFrameToLift(ObjBullPtr33);
      if ( FixedFrame::operator==(moveFrameToLift11, 0x50) )
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2B], 1);
      game2 = pG;
    }
  }
  ObjBullPtr34 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr34->r_no_0_FC == 9 )
  {
    moveFrameToLift12 = cObjBull::getMoveFrameToLift(ObjBullPtr34);
    game2 = pG;
    v164 = pG->deltaTime_70 + 170.0;
    if ( v164 > (double)*moveFrameToLift12 )
    {
      deltaTime36 = 170.0 - pG->deltaTime_70;
      if ( deltaTime36 < (double)*moveFrameToLift12 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2C], 1);
        game2 = pG;
      }
    }
  }
  ObjBullPtr35 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr35->r_no_0_FC == 9 )
  {
    moveFrameToLift13 = cObjBull::getMoveFrameToLift(ObjBullPtr35);
    game2 = pG;
    v166 = pG->deltaTime_70 + 110.0;
    if ( v166 > (double)*moveFrameToLift13 )
    {
      deltaTime37 = 110.0 - pG->deltaTime_70;
      if ( deltaTime37 < (double)*moveFrameToLift13 && pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x34], 1);
        game2 = pG;
      }
    }
  }
  if ( game2->dynamicDifficultyLevel_4F98 > 4u )
  {
    ObjBullPtr36 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr36->r_no_0_FC == 9 )
    {
      moveFrameToLift14 = cObjBull::getMoveFrameToLift(ObjBullPtr36);
      if ( FixedFrame::operator==(moveFrameToLift14, 0xD2) )
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x33], 1);
    }
  }
  ObjBullPtr37 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr37->r_no_0_FC == 9 )
    cObjBull::getMoveFrameToLift(ObjBullPtr37);
  ObjBullPtr38 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr38->r_no_0_FC == 9 )
  {
    moveFrameToLift15 = cObjBull::getMoveFrameToLift(ObjBullPtr38);
    v168 = pG->deltaTime_70 + 500.0;
    if ( v168 > (double)*moveFrameToLift15 )
    {
      deltaTime38 = 500.0 - pG->deltaTime_70;
      if ( deltaTime38 < (double)*moveFrameToLift15 && pG->dynamicDifficultyLevel_4F98 > 2u )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x36], 0xAEu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x36]);
      }
    }
  }
  ObjBullPtr39 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr39->r_no_0_FC == 4 )
    cObjBull::getMoveFrameToLift(ObjBullPtr39);
  ObjBullPtr40 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr40->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(ObjBullPtr40) >= 769.0 && (pG->Flags_ROOM_0_174[0] & 0x40000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000u;
    SceExec(0x14u, R334_bullCrashSequence_425630, 0, 0, SCE_PRIO_2, 0);
  }
  ObjBullPtr41 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr41->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(ObjBullPtr41) >= 1459.0 && (pG->Flags_ROOM_0_174[0] & 0x20000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x20000u;
    SceExec(0x14u, R334_bullCrashSequence_425630, 0, 0, SCE_PRIO_2, 0);
  }
}
// 42A05C: variable 'v3' is possibly undefined

//======================================================================
// R334_adjustObjPos_42B700
// FO: 0x0042AB00 | RVA: 0x0042B700 | VA: 0x0082B700 | address: VERIFIED
// 1.1.0 FO: 0x0042BD20 | RVA: 0x0042C920 | VA: 0x0082C920 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void R334_adjustObjPos_42B700(void)
{
  cObjScr *GroupObjPtr;
  R334_WORK_mb *r334Work;
  Vec add;

  add.x = 0.0;
  add.y = 0.0;
  add.z = 0.0;
  adjust_add_set(add);
  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) == 0 )
  {
    GroupObjPtr = SmdGetGroupObjPtr(0x1E);
    if ( GroupObjPtr )
    {
      GroupObjPtr->be_flag_4 |= 0x20u;
      PSVECSubtract(
        &g_R334_work->ObjBullPtr_4->childParts_F4->pos_94,
        &g_R334_work->field_4EC,
        &g_R334_work->field_500);
      R334_moveLift_428260(&g_R334_work->field_500);
      r334Work = g_R334_work;
      g_R334_work->field_500.y = g_R334_work->field_500.y * flt_8204CC;
      adjust_add_set(r334Work->field_500);
      g_R334_work->field_4EC = g_R334_work->ObjBullPtr_4->childParts_F4->pos_94;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "adjust_func : no smd");
    }
  }
}

//======================================================================
// R334_ride_mb
// FO: 0x0042AC60 | RVA: 0x0042B860 | VA: 0x0082B860 | address: VERIFIED
// 1.1.0 FO: 0x0042BE80 | RVA: 0x0042CA80 | VA: 0x0082CA80 | code: same
// address taken by: R334Init_unused
//======================================================================
void R334_ride_mb()
{
  cPlayer *player;
  cPlayer *player2;
  cSubChar *partner;
  uint32_t *pRoom;
  uint32_t v4;
  int v5;
  cObjBull *ObjBullPtr;
  float *MoveFrameToLift;
  cObjBull *ObjBullPtr2;
  float *moveFrameToLift;
  cObjBull *ObjBullPtr3;
  float *moveFrameToLift2;
  cObjBull *ObjBullPtr4;
  float *moveFrameToLift3;
  cObjBull *ObjBullPtr5;
  float *moveFrameToLift4;
  cObjBull *ObjBullPtr6;
  float *moveFrameToLift5;
  cObjBull *ObjBullPtr7;
  float *moveFrameToLift6;
  cObjBull *ObjBullPtr8;
  float *moveFrameToLift7;
  cObjBull *ObjBullPtr9;
  float *moveFrameToLift8;
  Vec add;
  int v25;
  uint32_t ctr[2];
  float ctr_4;
  float ctr_4a;
  float ctr_4b;
  float ctr_4c;
  float ctr_4d;
  float ctr_4e;
  float ctr_4f;
  float ctr_4g;
  float ctr_4h;
  float ctr_4i;
  float ctr_4j;
  float ctr_4k;
  float ctr_4l;
  float ctr_4m;
  float ctr_4n;
  float ctr_4o;
  float ctr_4p;
  float ctr_4q;
  Vec a;
  Vec ang;
  Vec b;
  float m[3][4];

  player = pPL;
  pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceEventStart(0);
    SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0x40u);
    SceEventEnd(0);
  }
  else
  {
    SceEventStart(0);
    SndStrReq(1, 0xE6, 0x80000003, 0, 0, 0.0);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 1);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    a = g_R334_work->ObjBullPtr_4->childParts_F4->pos_94;
    Matrix2AxisAngle(g_R334_work->ObjBullPtr_4->childParts_F4->nextParts_F4->mat_C, &ang);
    b.x = 0.0;
    b.y = 0.0;
    b.z = -4600.4004;
    PSMTXRotRad(m, 0x79, ang.y);
    PSMTXMultVec(m, &b, &b);
    PSVECAdd(&a, &b, &b);
    player2 = pPL;
    cModel::setPos(pPL, &b);
    cModel::setAng(player2, &ang);
    if ( pSUB )
    {
      partner = pSUB;
      cModel::setPos(pSUB, &a);
      cModel::setAng(partner, &ang);
    }
    pPL->setNoSuspend(pPL, 1);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 1);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xC]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    if ( pSUB )
    {
      pRoom = pG->pRoom_40;
      if ( pG->plCostume_4FC9 == 2 )
        v4 = pRoom[0x44];
      else
        v4 = pRoom[0xD];
      MotionSetCore(
        pSUB,
        &pSUB->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + v4),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
    }
    *(uint64_t *)ctr = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(ctr[0]);
    pPL->setNoSuspend(pPL, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 1, 0);
  }
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    cObjBull::setRide(g_R334_work->ObjBullPtr_4, 1u);
    ang.x = 22770.0;
    ang.y = -40523.0;
    ang.z = -25360.0;
    cModel::setPos(pPL, &ang);
    ang.x = 0.0;
    ang.y = 1.5707964;
    ang.z = 0.0;
    cModel::setAng(pPL, &ang);
  }
  else
  {
    cObjBull::setRide(g_R334_work->ObjBullPtr_4, 0);
  }
  cObjBull::setSubBullDrive(g_R334_work->ObjBullPtr_4);
  v5 = 0;
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x19u, 0);
  SceAtSetEnable(0x1Au, 0);
  v25 = 0;
  while ( 1 )
  {
    ObjBullPtr = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr->r_no_0_FC == 1 )
    {
      MoveFrameToLift = cObjBull::getMoveFrameToLift(ObjBullPtr);
      ctr_4 = pG->deltaTime_70 + 1.0;
      if ( ctr_4 > (double)*MoveFrameToLift )
      {
        ctr_4a = 1.0 - pG->deltaTime_70;
        if ( ctr_4a < (double)*MoveFrameToLift )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    ObjBullPtr2 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr2->r_no_0_FC == 3 )
    {
      moveFrameToLift = cObjBull::getMoveFrameToLift(ObjBullPtr2);
      ctr_4b = pG->deltaTime_70 + 1.0;
      if ( ctr_4b > (double)*moveFrameToLift )
      {
        ctr_4c = 1.0 - pG->deltaTime_70;
        if ( ctr_4c < (double)*moveFrameToLift )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    ObjBullPtr3 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr3->r_no_0_FC == 3 )
    {
      moveFrameToLift2 = cObjBull::getMoveFrameToLift(ObjBullPtr3);
      ctr_4d = pG->deltaTime_70 + 53.0;
      if ( ctr_4d > (double)*moveFrameToLift2 )
      {
        ctr_4e = 53.0 - pG->deltaTime_70;
        if ( ctr_4e < (double)*moveFrameToLift2 )
        {
          if ( *(uint32_t *)g_R334_work->unk_4F8 <= 1u )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++*(uint32_t *)g_R334_work->unk_4F8;
        }
      }
    }
    ObjBullPtr4 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr4->r_no_0_FC == 8 )
    {
      moveFrameToLift3 = cObjBull::getMoveFrameToLift(ObjBullPtr4);
      ctr_4f = pG->deltaTime_70 + 1.0;
      if ( ctr_4f > (double)*moveFrameToLift3 )
      {
        ctr_4g = 1.0 - pG->deltaTime_70;
        if ( ctr_4g < (double)*moveFrameToLift3 )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    ObjBullPtr5 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr5->r_no_0_FC == 0xA )
    {
      moveFrameToLift4 = cObjBull::getMoveFrameToLift(ObjBullPtr5);
      ctr_4h = pG->deltaTime_70 + 1.0;
      if ( ctr_4h > (double)*moveFrameToLift4 )
      {
        ctr_4i = 1.0 - pG->deltaTime_70;
        if ( ctr_4i < (double)*moveFrameToLift4 )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    ObjBullPtr6 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr6->r_no_0_FC == 0xA )
    {
      moveFrameToLift5 = cObjBull::getMoveFrameToLift(ObjBullPtr6);
      ctr_4j = pG->deltaTime_70 + 53.0;
      if ( ctr_4j > (double)*moveFrameToLift5 )
      {
        ctr_4k = 53.0 - pG->deltaTime_70;
        if ( ctr_4k < (double)*moveFrameToLift5 )
        {
          if ( *(uint32_t *)&g_R334_work->unk_4F8[4] <= 1u )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++*(uint32_t *)&g_R334_work->unk_4F8[4];
        }
      }
    }
    if ( (int)g_R334_work->dynamicDifficultyRelated_4D4 <= 0 )
    {
      ObjBullPtr7 = g_R334_work->ObjBullPtr_4;
      if ( ObjBullPtr7->r_no_0_FC == 0xB )
      {
        moveFrameToLift6 = cObjBull::getMoveFrameToLift(ObjBullPtr7);
        ctr_4l = pG->deltaTime_70 + 220.0;
        if ( ctr_4l > (double)*moveFrameToLift6 )
        {
          ctr_4m = 220.0 - pG->deltaTime_70;
          if ( ctr_4m < (double)*moveFrameToLift6 )
          {
            if ( pSUB )
              SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
          }
        }
      }
      ObjBullPtr8 = g_R334_work->ObjBullPtr_4;
      if ( ObjBullPtr8->r_no_0_FC == 0xB )
      {
        moveFrameToLift7 = cObjBull::getMoveFrameToLift(ObjBullPtr8);
        ctr_4n = pG->deltaTime_70 + 245.0;
        if ( ctr_4n > (double)*moveFrameToLift7 )
        {
          ctr_4o = 245.0 - pG->deltaTime_70;
          if ( ctr_4o < (double)*moveFrameToLift7 )
            SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
        }
      }
    }
    ObjBullPtr9 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr9->r_no_0_FC == 0xB )
    {
      moveFrameToLift8 = cObjBull::getMoveFrameToLift(ObjBullPtr9);
      ctr_4p = pG->deltaTime_70 + 320.0;
      if ( ctr_4p > (double)*moveFrameToLift8 )
      {
        ctr_4q = 320.0 - pG->deltaTime_70;
        if ( ctr_4q < (double)*moveFrameToLift8 )
          SceAtExecute(0);
      }
    }
    if ( cObjBull::ckBreak1st(g_R334_work->ObjBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      SceExec(0x14u, R334_door1BreakA_426700, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak2nd(g_R334_work->ObjBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      SceExec(0x14u, R334_door1BreakB_4268A0, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak3rd(g_R334_work->ObjBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      SceExec(0x14u, R334_hitCheckBreakObj_426A60, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak4th(g_R334_work->ObjBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      SceExec(0x14u, R334_bullDoorBreak_426B50, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckLift(g_R334_work->ObjBullPtr_4) )
    {
      cObjBull::setAdjustMode(g_R334_work->ObjBullPtr_4, 0, R334_adjustObjPos_42B700);
      if ( !v5 )
      {
        g_R334_work->field_4EC = g_R334_work->ObjBullPtr_4->childParts_F4->pos_94;
        v5 = 1;
        SceAtSetEnable(0x14u, 1);
        SceAtSetEnable(0x13u, 1);
      }
    }
    else
    {
      cObjBull::setAdjustMode(g_R334_work->ObjBullPtr_4, 1u, 0);
      b.x = 0.0;
      b.y = 0.0;
      b.z = 0.0;
      add.x = 0.0;
      add.y = 0.0;
      add.z = 0.0;
      adjust_add_set(add);
    }
    if ( cObjBull::ckTruckGo(g_R334_work->ObjBullPtr_4) )
    {
      if ( !v25 )
      {
        v25 = 1;
        SceExec(0x14u, R334_bullCrashSequence_425630, 0, 4u, SCE_PRIO_2, 0);
      }
      if ( (int)g_R334_work->dynamicDifficultyRelated_4D4 <= 0 )
        cObjBull::setBreakTruck(g_R334_work->ObjBullPtr_4);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R334Init_unused
// FO: 0x0042B980 | RVA: 0x0042C580 | VA: 0x0082C580 | address: VERIFIED
// 1.1.0 FO: 0x0042CBA0 | RVA: 0x0042D7A0 | VA: 0x0082D7A0 | code: same
// called by: nobody found
//======================================================================
void R334Init_unused()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  cObjScr *GroupObjPtr;
  uint32_t no2;
  cObjBull *objBull;
  cModel **p_ObjBullPtr;
  cObj *obj;
  Vec add;
  Vec pPos;
  Vec pAng;
  Vec pos;
  uint16_t *mot_tbl[12];

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x80000000;
  add.x = 0.0;
  add.y = 0.0;
  add.z = 0.0;
  adjust_add_set(add);
  g_R334_work = (R334_WORK_mb *)mem_calloc(0x50Cu, 0, 0, 1, 0xDu);
  EmReadSearch(0x1Fu, 0, 0);
  GroupObjPtr = SmdGetGroupObjPtr(0x1E);
  SceAtSetParent_0(0x17u, GroupObjPtr, 0);
  no2 = 0;
  R334_setObjectVisible_426DE0();
  g_R334_work->Sat_4A0 = cSatMgr::create(
                           &SatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                           0,
                           &vecZero,
                           &vecZero,
                           2u);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0x10u, 0);
  SceAtSetEnable(0x14u, 0);
  SceAtSetEnable(0x13u, 0);
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0x12u, 0);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R334_spawnEnemies_428940, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    no2 = 2;
    R334_setObjectVisible_426E20();
    g_R334_work->field_4B8 = 2;
    SceExec(0x14u, R334_ride_mb, 0, 0, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    else
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SceAtSetEnable(0x18u, 0);
    SceAtSetEnable(0x19u, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  objBull = SetBull(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[4]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[5],
         &pPos,
         &pAng,
         no2);
  p_ObjBullPtr = &g_R334_work->ObjBullPtr_4;
  g_R334_work->ObjBullPtr_4 = objBull;
  if ( objBull )
  {
    mot_tbl[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[6]);
    mot_tbl[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[7]);
    mot_tbl[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[8]);
    mot_tbl[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[9]);
    mot_tbl[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xA]);
    mot_tbl[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xB]);
    mot_tbl[6] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xE]);
    mot_tbl[7] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0xF]);
    mot_tbl[8] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x10]);
    mot_tbl[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x11]);
    mot_tbl[0xA] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]);
    mot_tbl[0xB] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1B]);
    cObjBull::setMotion(objBull, mot_tbl);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
    p_ObjBullPtr = &g_R334_work->ObjBullPtr_4;
    if ( !g_R334_work->ObjBullPtr_4->Motion_1D8.attachCamera_CC )
    {
      p_ObjBullPtr = &g_R334_work->ObjBullPtr_4;
      (*p_ObjBullPtr)->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    }
  }
  EstSet_0(*p_ObjBullPtr, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EstSet_0(g_R334_work->ObjBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R334_ride_mb, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R334_liftPromptEvent_427FD0, 0, 1u);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
         &pos,
         &pos,
         0x10u,
         1);
  g_R334_work->SmdObjPtr_0 = obj;
  if ( obj )
  {
    obj->LightInfo_164.EnableMask_50 = 4;
    g_R334_work->SmdObjPtr_0->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  }
  g_R334_work->Sat_49C = cSatMgr::create(
                           &SatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                           0,
                           &vecZero,
                           &vecZero,
                           1u);
}

//======================================================================
// dynInit_flt_87C3A0_plusPi_6FFE10
// FO: 0x006FF210 | RVA: 0x006FFE10 | VA: 0x00AFFE10 | address: VERIFIED
// 1.1.0 FO: 0x00700560 | RVA: 0x00701160 | VA: 0x00B01160 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C3A0_plusPi_6FFE10()
{
  flt_87C3A0 = flt_8204D4 + 3.141592741012573;
}

