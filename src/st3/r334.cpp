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
// 8204A8: using guessed type float flt_8204A8;

//======================================================================
// R334_WeaponHitCheck
// FO: 0x00424680 | RVA: 0x00425280 | VA: 0x00825280 | address: VERIFIED
// 1.1.0 FO: 0x004258A0 | RVA: 0x004264A0 | VA: 0x008264A0 | code: same
// called by: R334_bullCrashSequence_425630
//======================================================================
cEmHit *R334_WeaponHitCheck()
{
  R334_WORK_mb *R334_workPtr; // eax
  cParts *nextParts_F4; // eax
  float z; // edx
  R334_WORK_mb *v3; // eax
  cEmHit *result; // eax
  Vec hitPosition; // [esp+4h] [ebp-10h] BYREF

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
  R334_workPtr = g_R334_work;
  g_R334_work->EmHitPtr_4BC->hp_324 = 0;
  R334_workPtr->EmHitPtr_4C0->hp_324 = 0;
  nextParts_F4 = R334_workPtr->SmdObjPtr_0->childParts_F4->nextParts_F4;
  hitPosition.x = nextParts_F4->world_70.x;
  hitPosition.y = nextParts_F4->world_70.y;
  z = nextParts_F4->world_70.z;
  hitPosition.y = hitPosition.y + 1000.0;
  hitPosition.z = z;
  PlWepHitCheck2(0, &hitPosition, &hitPosition, 0x13u, 2u, 15500.0);
  hitPosition.y = hitPosition.y + 2000.0;
  PlWepHitCheck2(0, &hitPosition, &hitPosition, 0x13u, 2u, 15500.0);
  v3 = g_R334_work;
  g_R334_work->EmHitPtr_4BC->hp_324 = 1;
  result = v3->EmHitPtr_4C0;
  result->hp_324 = 1;
  return result;
}

//======================================================================
// R334_calcWeaponDamage_4253D0
// FO: 0x004247D0 | RVA: 0x004253D0 | VA: 0x008253D0 | address: VERIFIED
// 1.1.0 FO: 0x004259F0 | RVA: 0x004265F0 | VA: 0x008265F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R334_bullCrashSequence_425630
//======================================================================
void __usercall R334_calcWeaponDamage_4253D0(int a1@<edi>)
{
  uint32_t *p_dynamicDifficultyRelated_4D4; // esi
  int WepDmVal; // eax
  bool v3; // sf

  p_dynamicDifficultyRelated_4D4 = &g_R334_work->dynamicDifficultyRelated_4D4;
  WepDmVal = GetWepDmVal(
               *((cEm **)&g_R334_work->EmHitPtr_4BC + a1),
               *(unsigned __int8 *)(*((_DWORD *)&g_R334_work->EmHitPtr_4BC + a1) + 0x32E),
               *(float *)(*(_DWORD *)(*((_DWORD *)&g_R334_work->EmHitPtr_4BC + a1) + 0x340) + 0x28) < 64000000.0);
  v3 = (int)(*p_dynamicDifficultyRelated_4D4 - WepDmVal) < 0;
  *p_dynamicDifficultyRelated_4D4 -= WepDmVal;
  if ( !v3 )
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
void __cdecl R334_EffectEventSequence()
{
  __int64 frameCounter; // [esp+0h] [ebp-Ch]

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
  frameCounter = (__int64)MotionGetMaxFrame(&g_R334_work->SmdObjPtr_0->Motion_1D8);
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
void __cdecl R334_killPlayer_4255E0()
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
void __cdecl __noreturn R334_bullCrashSequence_425630()
{
  R334_WORK_mb *v0; // ecx
  uint32_t v1; // eax
  unsigned int v2; // esi
  R334_WORK_mb *v3; // eax
  R334_WORK_mb *v4; // eax
  cEmHit *v5; // eax
  cEmHit *v6; // eax
  R334_WORK_mb *v7; // ecx
  double v8; // st7
  cParts *nextParts_F4; // eax
  float z; // eax
  cParts *v11; // eax
  float v12; // eax
  R334_WORK_mb *v13; // ecx
  float *EmHitPtr_4BC; // eax
  cModel *v15; // esi
  R334_WORK_mb *v16; // ecx
  float *EmHitPtr_4C0; // eax
  cModel *v18; // esi
  R334_WORK_mb *v19; // eax
  signed int dynamicDifficultyRelated_4D4; // esi
  R334_WORK_mb *v21; // eax
  R334_WORK_mb *v22; // eax
  float extent; // [esp+1Ch] [ebp-60h]
  float extenta; // [esp+1Ch] [ebp-60h]
  MOTION_INFO *radius; // [esp+24h] [ebp-58h]
  float XZAngle; // [esp+38h] [ebp-44h]
  unsigned int MaxFrame; // [esp+40h] [ebp-3Ch]
  int v28; // [esp+44h] [ebp-38h]
  uint32_t ctr[2]; // [esp+48h] [ebp-34h]
  int ctr_4; // [esp+4Ch] [ebp-30h]
  unsigned int v31; // [esp+50h] [ebp-2Ch]
  Vec src; // [esp+54h] [ebp-28h] BYREF
  Vec dst; // [esp+60h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+6Ch] [ebp-10h] BYREF

  SceSleep(1u);
  v0 = g_R334_work;
  g_R334_work->SmdObjPtr_0->be_flag_4 |= 2u;
  if ( v0->field_4B8 == 1 )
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
    v1 = SndCall(6u, 0x12u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    radius = &g_R334_work->SmdObjPtr_0->Motion_1D8;
    dword_87C39C = v1;
    *(_QWORD *)ctr = (__int64)MotionGetMaxFrame(radius);
    SceSleep(ctr[0]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SceEventEnd(0);
    v0 = g_R334_work;
  }
  v2 = 0;
  v0->SmdObjPtr_0->setNoSuspend(v0->SmdObjPtr_0, 0);
  v3 = g_R334_work;
  g_R334_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
  if ( !v3->field_4B8 )
  {
    cModel::motionSet(
      v3->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v3 = g_R334_work;
  }
  if ( v3->field_4B8 == 1 )
  {
    cModel::motionSet(
      v3->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v3 = g_R334_work;
  }
  if ( v3->field_4B8 == 2 )
  {
    cModel::motionSet(
      v3->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x13]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v3 = g_R334_work;
  }
  EstSet_0(v3->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  SndCall(6u, 0x16u, &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
  v4 = g_R334_work;
  if ( g_R334_work->field_4B8 != 1 )
  {
    dword_87C39C = SndCall(
                     6u,
                     0x12u,
                     &g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70,
                     0,
                     0x80000000,
                     0);
    v4 = g_R334_work;
  }
  MaxFrame = (__int64)MotionGetMaxFrame(&v4->SmdObjPtr_0->Motion_1D8);
  v5 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R334_work->SmdObjPtr_0->pos_94,
         &g_R334_work->SmdObjPtr_0->ang_A0,
         1u);
  extent = flt_8204C8;
  g_R334_work->EmHitPtr_4BC = v5;
  YarareInitCube(v5, flt_87C3B0, flt_87C3B4, flt_8204BC, flt_8204C0, flt_8204C4, extent, 0, 1u);
  v6 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R334_work->SmdObjPtr_0->pos_94,
         &g_R334_work->SmdObjPtr_0->ang_A0,
         1u);
  extenta = flt_8204B8;
  g_R334_work->EmHitPtr_4C0 = v6;
  YarareInitCube(v6, flt_87C3A8, flt_87C3AC, flt_8204AC, flt_8204B0, flt_8204B4, extenta, 0, 1u);
  v7 = g_R334_work;
  g_R334_work->dynamicDifficultyRelated_4D4 = 0x1F4;
  if ( pG->dynamicDifficultyLevel_4F98 >= 9u )
  {
    v7->dynamicDifficultyRelated_4D4 = 0x3E8;
    if ( v7->field_4B8 == 2 )
      v7->dynamicDifficultyRelated_4D4 = 0x384;
  }
  v31 = 0;
  v28 = 0;
  ctr_4 = 0;
  while ( 1 )
  {
    v8 = 0.0;
    if ( v7->field_4B8 != 2 && v2 < MaxFrame )
    {
      v7->EmHitPtr_4BC->hp_324 = 0;
      v7->EmHitPtr_4C0->hp_324 = 0;
      nextParts_F4 = v7->SmdObjPtr_0->childParts_F4->nextParts_F4;
      pPos.x = nextParts_F4->world_70.x;
      pPos.y = nextParts_F4->world_70.y;
      z = nextParts_F4->world_70.z;
      pPos.y = pPos.y + 1000.0;
      pPos.z = z;
      PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 5500.0);
      pPos.y = pPos.y + 2000.0;
      PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 5500.0);
      v8 = 0.0;
      v7 = g_R334_work;
      g_R334_work->EmHitPtr_4BC->hp_324 = 1;
      v7->EmHitPtr_4C0->hp_324 = 1;
    }
    if ( v2 == 0x5A || v2 == 0xB4 )
    {
      SndCall(6u, 0x16u, &v7->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
      v8 = 0.0;
      v7 = g_R334_work;
    }
    v11 = v7->SmdObjPtr_0->childParts_F4->nextParts_F4;
    pPos.x = v11->world_70.x;
    pPos.y = v11->world_70.y;
    v12 = v11->world_70.z;
    dst.x = v8;
    dst.y = v8;
    pPos.z = v12;
    dst.z = v8;
    src.x = v8;
    src.y = v8;
    src.z = 1.0;
    PSMTXMultVec(v7->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &src, &src);
    PSMTXMultVec(g_R334_work->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &dst, &dst);
    XZAngle = GetXZAngle(&dst, &src);
    v13 = g_R334_work;
    g_R334_work->EmHitPtr_4BC->pos_94 = pPos;
    EmHitPtr_4BC = (float *)v13->EmHitPtr_4BC;
    EmHitPtr_4BC[0x28] = 0.0;
    EmHitPtr_4BC[0x29] = XZAngle;
    EmHitPtr_4BC[0x2A] = 0.0;
    v15 = v13->EmHitPtr_4BC;
    RotMatrix(v15->mat_C, &v15->ang_A0);
    TransMatrix(v15->mat_C, &v15->pos_94);
    ScaleMatrix(v15->mat_C, &v15->scale_AC);
    cModel::partsMatCalc(v15);
    cModel::partsWorldCalc(v15);
    v16 = g_R334_work;
    g_R334_work->EmHitPtr_4C0->pos_94 = pPos;
    EmHitPtr_4C0 = (float *)v16->EmHitPtr_4C0;
    EmHitPtr_4C0[0x28] = 0.0;
    EmHitPtr_4C0[0x29] = XZAngle;
    EmHitPtr_4C0[0x2A] = 0.0;
    v18 = v16->EmHitPtr_4C0;
    RotMatrix(v18->mat_C, &v18->ang_A0);
    TransMatrix(v18->mat_C, &v18->pos_94);
    ScaleMatrix(v18->mat_C, &v18->scale_AC);
    cModel::partsMatCalc(v18);
    cModel::partsWorldCalc(v18);
    v19 = g_R334_work;
    dynamicDifficultyRelated_4D4 = g_R334_work->dynamicDifficultyRelated_4D4;
    if ( v31 < MaxFrame )
    {
      if ( cEmHit::ckStatus(g_R334_work->EmHitPtr_4BC) == 1 )
      {
        R334_calcWeaponDamage_4253D0(0);
        v19 = g_R334_work;
      }
      else
      {
        if ( cEmHit::ckStatus(g_R334_work->EmHitPtr_4C0) == 1 )
          R334_calcWeaponDamage_4253D0(1);
        v19 = g_R334_work;
      }
    }
    if ( dynamicDifficultyRelated_4D4 > 0 && (int)v19->dynamicDifficultyRelated_4D4 <= 0 )
    {
      if ( v19->field_4B8 == 2 )
        EstSet_0(v19->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      else
        EstSet_0(v19->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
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
    v7 = g_R334_work;
    v2 = v31;
  }
  ctr_4 = 1;
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  v21 = g_R334_work;
  if ( (int)g_R334_work->dynamicDifficultyRelated_4D4 > 0 )
  {
    KeyStop(0xF12000EFCF1000uLL);
    pG->Flags_STOP_0_170 |= SPF_ACTBTN;
    v22 = g_R334_work;
    if ( !g_R334_work->field_4B8 )
    {
      CameraControl::CutCall(&CamCtrl, 8);
      v22 = g_R334_work;
    }
    if ( v22->field_4B8 == 1 )
    {
      CameraControl::CutCall(&CamCtrl, 9);
      v22 = g_R334_work;
    }
    if ( v22->field_4B8 == 2 )
    {
      CameraControl::CutCall(&CamCtrl, 0xA);
      v22 = g_R334_work;
    }
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    v28 = 0;
    if ( !v22->field_4B8 )
    {
      cModel::motionSet(
        v22->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(g_R334_work->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NONE, 0, g_R334_work->SmdObjPtr_0, 0);
      v22 = g_R334_work;
    }
    if ( v22->field_4B8 == 1 )
    {
      cModel::motionSet(
        v22->SmdObjPtr_0,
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
      v22 = g_R334_work;
    }
    if ( v22->field_4B8 == 2 )
    {
      cModel::motionSet(
        v22->SmdObjPtr_0,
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
      v21 = g_R334_work;
    }
    if ( v21->field_4B8 == 1 )
    {
      cModel::motionSet(
        v21->SmdObjPtr_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      SceExec(0x14u, R334_EffectEventSequence, 0, 0, SCE_PRIO_2, 0);
      v21 = g_R334_work;
    }
    if ( v21->field_4B8 == 2 )
    {
      cModel::motionSet(
        v21->SmdObjPtr_0,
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
      v21 = g_R334_work;
    }
    if ( !v21->field_4B8 )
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
// 8204AC: using guessed type float flt_8204AC;
// 8204B0: using guessed type float flt_8204B0;
// 8204B4: using guessed type float flt_8204B4;
// 8204B8: using guessed type float flt_8204B8;
// 8204BC: using guessed type float flt_8204BC;
// 8204C0: using guessed type float flt_8204C0;
// 8204C4: using guessed type float flt_8204C4;
// 8204C8: using guessed type float flt_8204C8;
// 87C3A8: using guessed type float flt_87C3A8;
// 87C3AC: using guessed type float flt_87C3AC;
// 87C3B0: using guessed type float flt_87C3B0;
// 87C3B4: using guessed type float flt_87C3B4;

//======================================================================
// R334_playerDamageMotion_426470
// FO: 0x00425870 | RVA: 0x00426470 | VA: 0x00826470 | address: VERIFIED
// 1.1.0 FO: 0x00426A90 | RVA: 0x00427690 | VA: 0x00827690 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_playerHitByVehicle_4265D0
//======================================================================
void __cdecl R334_playerDamageMotion_426470(cPlayer *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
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
    ++a1->r_no_2_FE;
    a1->r_no_3_FF = 0;
  }
  ++a1->r_no_3_FF;
  if ( MotionMove(a1, 0) || a1->r_no_3_FF == 0x3C )
  {
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    pPL->atari_2B4.m_flag_1A |= 0x100u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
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
  cParts *childParts_F4; // eax
  float z; // edx
  cPlayer *v2; // esi
  Vec newAng; // [esp+8h] [ebp-58h] BYREF
  Vec a; // [esp+14h] [ebp-4Ch] BYREF
  Vec b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  childParts_F4 = g_R334_work->ObjBullPtr_4->childParts_F4;
  a.x = childParts_F4->pos_94.x;
  a.y = childParts_F4->pos_94.y;
  z = childParts_F4->pos_94.z;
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
  v2 = pPL;
  b.z = pPL->pos_94.z - a.z + b.z;
  cModel::setPos(pPL, &b);
  cModel::setAng(v2, &newAng);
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
void __cdecl R334_door1BreakA_426700()
{
  cObjScr *ObjPtr; // esi
  int v1; // ebx
  double v2; // st7
  float v3; // [esp+4h] [ebp-14h]
  float v4; // [esp+4h] [ebp-14h]
  Vec b; // [esp+8h] [ebp-10h] BYREF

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
void __cdecl R334_door1BreakB_4268A0()
{
  cObjScr *ObjPtr; // esi
  int v1; // ebx
  double v2; // st7
  float v3; // [esp+4h] [ebp-14h]
  float v4; // [esp+4h] [ebp-14h]
  Vec b; // [esp+8h] [ebp-10h] BYREF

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
void __cdecl R334_hitCheckBreakObj_426A60()
{
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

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
// name: GUESS (was unnamed in the original listing)
// address taken by: R334_ride_mb
//======================================================================
void __cdecl R334_bullDoorBreak_426B50()
{
  cObjScr *ObjPtr; // esi
  int v1; // ebx
  double v2; // st7
  float v3; // [esp+4h] [ebp-14h]
  float v4; // [esp+4h] [ebp-14h]
  Vec b; // [esp+8h] [ebp-10h] BYREF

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
//======================================================================
void __usercall noxref_428140(int a1@<eax>)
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
//======================================================================
char __usercall R334_destroyEnemiesInArea_4270B0@<al>(uint32_t a1@<eax>)
{
  SCE_AT_DATA *v1; // edi
  unsigned int i; // esi
  int v3; // eax
  cEm *Ptr; // eax

  v1 = SceAtPtr(a1);
  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v3) = cEmWrap::isAlive(&g_R334_work->emWrap_8[i]);
    if ( (_BYTE)v3 )
    {
      Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[i]);
      v3 = AreaHitCheck(&v1->HitData_4, &Ptr->pos_94);
      if ( v3 )
        LOBYTE(v3) = cEmWrap::destroy(&g_R334_work->emWrap_8[i]);
    }
  }
  return v3;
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
  unsigned int i; // esi
  int v1; // eax

  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R334_work->emWrap_8[i]);
    if ( (_BYTE)v1 )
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
void __cdecl R334_liftStopTask_427350()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // esi
  GLOBAL_WK *v5; // ecx
  int v6; // eax
  char v7; // bl
  cObjBull *ObjBullPtr_4; // ecx
  int v9; // [esp+4h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0xD);
  v1 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      SceDestroyEm(0x10, 0x20);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      {
        v1->pos_94.y = -36243.0;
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
    v3 = SmdGetObjPtr(0x12);
    v4 = v3;
    if ( v3 )
      v3->be_flag_4 |= 0x20u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      SmdGetObjPtr(0x12)->childParts_F4->ang_A0.z = 1.38;
    SceAtSetEnable(0xEu, 1);
    SceAtSetEnable(0x10u, 1);
    SceAtSetEnable(0x11u, 1);
    SceAtSetEnable(0x12u, 1);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R334_playerHitByVehicle_4265D0, 0, 1u);
    v5 = pG;
    v6 = 0;
    v7 = 0;
    if ( (pG->Flags_ROOM_0_174[0] & 0x100000) == 0 )
    {
      while ( 1 )
      {
        v9 = v6 + 1;
        if ( v6 == 0x3B )
        {
          if ( (cRoomData::getRoomSavePtr(&RoomData, v5->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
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
          if ( v4->pos_94.y <= -36243.0 )
          {
            if ( !v7 )
            {
              v7 = 1;
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
              SndCall(6u, 0x1Du, &v4->pos_94, 0, 0, 0);
              EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
              EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
              EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
              g_R334_work->SmdObjPtr_0->be_flag_4 &= ~2u;
            }
            v4->pos_94.y = -36243.0;
            SceAtSetEnable(0xDu, 1);
          }
          else
          {
            v4->pos_94.y = v4->pos_94.y - 150.0;
          }
        }
        ObjBullPtr_4 = g_R334_work->ObjBullPtr_4;
        if ( ObjBullPtr_4->r_no_0_FC == 6 && *cObjBull::getMoveFrameToLift(ObjBullPtr_4) > 550.0 )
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
        v5 = pG;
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
// address taken by: R334Main_unused
//======================================================================
void __cdecl R334_SpawnEnemiesAndCutscene()
{
  cEm *enemy1Ptr; // eax
  cEm *Ptr; // eax
  cEm *v2; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  int waitCounter; // esi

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
  v2 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x55]);
  if ( v2 )
    v2->setNoSuspend(v2, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x13], 0x8Bu, 6, 0, 1, 1);
  v3 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x13]);
  if ( v3 )
    v3->setNoSuspend(v3, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 6 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[0x12], 0x8Au, 6, 0, 1, 1);
  v4 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x12]);
  if ( v4 )
    v4->setNoSuspend(v4, 1);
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
void __cdecl R334_liftStartTask_427BC0()
{
  cObjScr *GroupObjPtr; // eax
  char v1; // bl
  cObjScr *v2; // eax
  cEm *ObjPtr; // eax
  cObjScr *v4; // eax
  float scale; // [esp+18h] [ebp-3Ch]
  float v6; // [esp+1Ch] [ebp-38h]
  Vec a; // [esp+20h] [ebp-34h] BYREF
  Vec b; // [esp+2Ch] [ebp-28h] BYREF
  Vec src; // [esp+38h] [ebp-1Ch] BYREF
  Vec v10; // [esp+44h] [ebp-10h] BYREF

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
    v10.x = 28406.0;
    v10.y = -40949.0;
    v10.z = -24540.0;
    v6 = 0.0;
    CameraControl::CutCall(&CamCtrl, 6);
    dword_87C394 = SndCall(6u, 0xCu, 0, 0, 0, 0);
    dword_87C398 = SndCall(6u, 0xDu, 0, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      if ( v6 >= 1.0 )
      {
        v6 = 1.0;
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
        v6 = v6 + 0.01250000018626451;
        scale = 1.0 - v6;
        PSVECScale(&src, &a, scale);
        PSVECScale(&v10, &b, v6);
        v2 = SmdGetGroupObjPtr(0x1E);
        PSVECAdd(&a, &b, &v2->pos_94);
      }
      SceSleep(1u);
    }
    SmdGetGroupObjPtr(0x1E)->pos_94 = v10;
    CameraControl::CutCall(&CamCtrl, 7);
    ObjPtr = (cEm *)SmdGetObjPtr(0x12);
    Reva_CommonMove(ObjPtr, 0.0, 1.38);
    SceSleep(3u);
    v4 = SmdGetObjPtr(0x12);
    SndCall(6u, 0x22u, &v4->pos_94, 0, 0, 0);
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
  cEm *ObjPtr; // eax
  cObjScr *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
    v1 = SmdGetObjPtr(0x12);
    SndCall(6u, 0x22u, &v1->pos_94, 0, 0, 0);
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
//======================================================================
void __usercall addPos_mb(cModel *a1@<esi>, Vec *b)
{
  float x; // ecx
  Vec a; // [esp+0h] [ebp-10h] BYREF

  x = a1->pos_94.x;
  a.y = a1->pos_94.y;
  a.x = x;
  a.z = a1->pos_94.z;
  PSVECAdd(&a, b, &a);
  cModel::setPos(a1, &a);
}

//======================================================================
// r334_addPos_sca
// FO: 0x004275F0 | RVA: 0x004281F0 | VA: 0x008281F0 | address: VERIFIED
// 1.1.0 FO: 0x00428810 | RVA: 0x00429410 | VA: 0x00829410 | code: same
// name: LIKELY (was noxref_429410; identical copy in st3/r30f.cpp)
// called by: nobody found
//======================================================================
float *__usercall r334_addPos_sca@<eax>(float *result@<eax>, float *a2@<ecx>)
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
//======================================================================
SCE_AT_DATA *__usercall R334_moveLift_428260@<eax>(const Vec *a1@<esi>)
{
  float y; // edx
  cPlayer *v2; // edi
  float x; // ecx
  float v4; // edx
  float v5; // ecx
  float z; // edx
  cSubChar *v7; // edi
  cObjScr *GroupObjPtr; // edi
  float v9; // ecx
  float v10; // edx
  unsigned int i; // ebx
  cEm *Ptr; // edi
  float v13; // ecx
  float v14; // edx
  SCE_AT_DATA *v15; // eax
  cSat *v16; // edi
  cSat *v17; // ebx
  SCE_AT_DATA *v18; // eax
  cSat *v19; // edi
  SCE_AT_DATA *v20; // eax
  cSat *v21; // edi
  SCE_AT_DATA *v22; // eax
  cSat *v23; // edi
  SCE_AT_DATA *v24; // eax
  cSat *v25; // edi
  SCE_AT_DATA *v26; // eax
  cSat *v27; // edi
  SCE_AT_DATA *v28; // eax
  cSat *v29; // edi
  SCE_AT_DATA *v30; // eax
  cSat *v31; // edi
  SCE_AT_DATA *v32; // eax
  SCE_AT_DATA *v33; // eax
  SCE_AT_DATA *result; // eax
  Vec ab; // [esp+4h] [ebp-28h] BYREF
  Vec b; // [esp+10h] [ebp-1Ch] BYREF
  Vec a; // [esp+1Ch] [ebp-10h] BYREF

  y = pPL->pos_94.y;
  a.x = pPL->pos_94.x;
  a.y = y;
  v2 = pPL;
  a.z = pPL->pos_94.z;
  PSVECAdd(&a, a1, &a);
  cModel::setPos(v2, &a);
  x = a1->x;
  v4 = a1->y;
  b.z = a1->z;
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
    v5 = pSUB->pos_94.y;
    a.x = pSUB->pos_94.x;
    z = pSUB->pos_94.z;
    v7 = pSUB;
    a.y = v5;
    a.z = z;
    PSVECAdd(&a, a1, &a);
    cModel::setPos(v7, &a);
  }
  GroupObjPtr = SmdGetGroupObjPtr(0x1E);
  v9 = GroupObjPtr->pos_94.y;
  v10 = GroupObjPtr->pos_94.z;
  a.x = GroupObjPtr->pos_94.x;
  a.y = v9;
  a.z = v10;
  PSVECAdd(&a, a1, &a);
  cModel::setPos(GroupObjPtr, &a);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( cEmWrap::isAlive(&g_R334_work->emWrap_8[i])
      && (cEmWrap::getPtr(&g_R334_work->emWrap_8[i])->be_flag_4 & 2) != 0 )
    {
      Ptr = cEmWrap::getPtr(&g_R334_work->emWrap_8[i]);
      v13 = Ptr->pos_94.y;
      v14 = Ptr->pos_94.z;
      ab.x = Ptr->pos_94.x;
      ab.y = v13;
      ab.z = v14;
      PSVECAdd(&ab, a1, &ab);
      cModel::setPos(Ptr, &ab);
    }
  }
  v15 = SceAtPtr(7u);
  v16 = *(cSat **)v15->EventParameters_5C.buffer;
  v17 = *(cSat **)&v15->EventParameters_5C.buffer[4];
  if ( v16 )
  {
    a.x = v16->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v15->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v15->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v16, &a, &vecZero);
    if ( v17 )
      cSat::setCoord(v17, &a, &vecZero);
  }
  v18 = SceAtPtr(0xEu);
  v19 = *(cSat **)v18->EventParameters_5C.buffer;
  if ( v19 )
  {
    a.x = v19->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v18->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v18->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v19, &a, &vecZero);
  }
  v20 = SceAtPtr(0x10u);
  v21 = *(cSat **)v20->EventParameters_5C.buffer;
  if ( v21 )
  {
    a.x = v21->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v20->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v20->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v21, &a, &vecZero);
  }
  v22 = SceAtPtr(0x13u);
  v23 = *(cSat **)v22->EventParameters_5C.buffer;
  if ( v23 )
  {
    a.x = v23->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v22->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v22->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v23, &a, &vecZero);
  }
  v24 = SceAtPtr(0x14u);
  v25 = *(cSat **)v24->EventParameters_5C.buffer;
  if ( v25 )
  {
    a.x = v25->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v24->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v24->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v25, &a, &vecZero);
  }
  v26 = SceAtPtr(0x11u);
  v27 = *(cSat **)v26->EventParameters_5C.buffer;
  if ( v27 )
  {
    a.x = v27->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v26->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v26->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v27, &a, &vecZero);
  }
  v28 = SceAtPtr(0x12u);
  v29 = *(cSat **)v28->EventParameters_5C.buffer;
  if ( v29 )
  {
    a.x = v29->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v28->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v28->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v29, &a, &vecZero);
  }
  v30 = SceAtPtr(6u);
  v31 = *(cSat **)v30->EventParameters_5C.buffer;
  if ( v31 )
  {
    a.x = v31->imat_90[0][0];
    a.y = *(float *)(*(_DWORD *)v30->EventParameters_5C.buffer + 0x94);
    a.z = *(float *)(*(_DWORD *)v30->EventParameters_5C.buffer + 0x98);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v31, &a, &vecZero);
  }
  v32 = SceAtPtr(6u);
  v32->HitData_4.xz4_4.xz[0][0] = v32->HitData_4.xz4_4.xz[0][0] + a1->x;
  v32->HitData_4.xz4_4.xz[0][1] = a1->z + v32->HitData_4.xz4_4.xz[0][1];
  v32->HitData_4.xz4_4.xz[1][0] = a1->x + v32->HitData_4.xz4_4.xz[1][0];
  v32->HitData_4.xz4_4.xz[1][1] = a1->z + v32->HitData_4.xz4_4.xz[1][1];
  v32->HitData_4.xz4_4.xz[2][0] = a1->x + v32->HitData_4.xz4_4.xz[2][0];
  v32->HitData_4.xz4_4.xz[2][1] = a1->z + v32->HitData_4.xz4_4.xz[2][1];
  v32->HitData_4.xz4_4.xz[3][0] = a1->x + v32->HitData_4.xz4_4.xz[3][0];
  v32->HitData_4.xz4_4.xz[3][1] = a1->z + v32->HitData_4.xz4_4.xz[3][1];
  v32->HitData_4.xz4_4.floor = a1->y + v32->HitData_4.xz4_4.floor;
  v33 = SceAtPtr(0xCu);
  v33->HitData_4.xz4_4.xz[0][0] = a1->x + v33->HitData_4.xz4_4.xz[0][0];
  v33->HitData_4.xz4_4.xz[0][1] = v33->HitData_4.xz4_4.xz[0][1] + a1->z;
  v33->HitData_4.xz4_4.xz[1][0] = v33->HitData_4.xz4_4.xz[1][0] + a1->x;
  v33->HitData_4.xz4_4.xz[1][1] = v33->HitData_4.xz4_4.xz[1][1] + a1->z;
  v33->HitData_4.xz4_4.xz[2][0] = v33->HitData_4.xz4_4.xz[2][0] + a1->x;
  v33->HitData_4.xz4_4.xz[2][1] = v33->HitData_4.xz4_4.xz[2][1] + a1->z;
  v33->HitData_4.xz4_4.xz[3][0] = v33->HitData_4.xz4_4.xz[3][0] + a1->x;
  v33->HitData_4.xz4_4.xz[3][1] = v33->HitData_4.xz4_4.xz[3][1] + a1->z;
  v33->HitData_4.xz4_4.floor = v33->HitData_4.xz4_4.floor + a1->y;
  result = SceAtPtr(0xBu);
  result->HitData_4.xz4_4.xz[0][0] = a1->x + result->HitData_4.xz4_4.xz[0][0];
  result->HitData_4.xz4_4.xz[0][1] = result->HitData_4.xz4_4.xz[0][1] + a1->z;
  result->HitData_4.xz4_4.xz[1][0] = a1->x + result->HitData_4.xz4_4.xz[1][0];
  result->HitData_4.xz4_4.xz[1][1] = result->HitData_4.xz4_4.xz[1][1] + a1->z;
  result->HitData_4.xz4_4.xz[2][0] = a1->x + result->HitData_4.xz4_4.xz[2][0];
  result->HitData_4.xz4_4.xz[2][1] = result->HitData_4.xz4_4.xz[2][1] + a1->z;
  result->HitData_4.xz4_4.xz[3][0] = a1->x + result->HitData_4.xz4_4.xz[3][0];
  result->HitData_4.xz4_4.xz[3][1] = result->HitData_4.xz4_4.xz[3][1] + a1->z;
  result->HitData_4.xz4_4.floor = a1->y + result->HitData_4.xz4_4.floor;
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
void __cdecl R334_moveObject_428C20()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  int v3; // esi
  cObjScr *v4; // eax
  cObjScr *v5; // eax

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x17);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  v1 = SmdGetObjPtr(0x17);
  if ( v1 )
    v1->be_flag_4 |= 0x20u;
  v2 = SmdGetObjPtr(0x18);
  if ( v2 )
    v2->be_flag_4 |= 0x20u;
  v3 = 0x3C;
  do
  {
    v4 = SmdGetObjPtr(0x17);
    v4->pos_94.z = v4->pos_94.z + 100.0;
    v5 = SmdGetObjPtr(0x18);
    v5->pos_94.z = v5->pos_94.z - 100.0;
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
void __cdecl R334Main_unused()
{
  cObjBull *ObjBullPtr_4; // ecx
  unsigned int i; // esi
  char *v2; // eax
  int v3; // eax
  float *MoveFrameRtn; // eax
  GLOBAL_WK *v5; // edx
  cObjBull *v6; // ecx
  float *v7; // eax
  cObjBull *v8; // ecx
  float *v9; // eax
  cObjBull *v10; // ecx
  float *v11; // eax
  cObjBull *v12; // ecx
  float *v13; // eax
  cObjBull *v14; // ecx
  float *v15; // eax
  cObjBull *v16; // ecx
  float *v17; // eax
  cObjBull *v18; // ecx
  float *v19; // eax
  cObjBull *v20; // ecx
  float *v21; // eax
  cObjBull *v22; // ecx
  float *v23; // eax
  cObjBull *v24; // ecx
  float *v25; // eax
  cObjBull *v26; // ecx
  float *v27; // eax
  cObjBull *v28; // ecx
  float *v29; // eax
  cObjBull *v30; // ecx
  float *v31; // eax
  cObjBull *v32; // ecx
  float *v33; // eax
  cObjBull *v34; // ecx
  float *v35; // eax
  cObjBull *v36; // ecx
  float *v37; // eax
  cObjBull *v38; // ecx
  float *v39; // eax
  cObjBull *v40; // ecx
  float *v41; // eax
  cObjBull *v42; // ecx
  float *v43; // eax
  cObjBull *v44; // ecx
  float *v45; // eax
  float *p_deltaTimeRelated_4B0; // ecx
  R334_WORK_mb *v47; // eax
  cEm *Ptr; // eax
  cEm *v49; // eax
  R334_WORK_mb *v50; // esi
  float *p_deltaTimeRelated_4B4; // ecx
  cSat *v52; // eax
  float *v53; // esi
  BOOL v54; // eax
  GLOBAL_WK *v55; // edx
  uint32_t v56; // ecx
  DWORD v57; // eax
  cObjBull *v58; // ecx
  float *MoveFrameToLift; // eax
  cObjBull *v60; // ecx
  float *v61; // eax
  cObjBull *v62; // ecx
  float *v63; // eax
  cObjBull *v64; // ecx
  float *v65; // eax
  cObjBull *v66; // ecx
  float *v67; // eax
  cObjBull *v68; // ecx
  float *v69; // eax
  cObjBull *v70; // ecx
  float *v71; // eax
  cObjBull *v72; // ecx
  float *v73; // eax
  cObjBull *v74; // ecx
  float *v75; // eax
  cObjBull *v76; // ecx
  float *v77; // eax
  cObjBull *v78; // ecx
  float *v79; // eax
  cObjBull *v80; // ecx
  float *v81; // eax
  cObjBull *v82; // ecx
  float *v83; // eax
  cObjBull *v84; // ecx
  float *v85; // eax
  cObjBull *v86; // ecx
  float *v87; // eax
  cObjBull *v88; // ecx
  cObjBull *v89; // ecx
  float *v90; // ecx
  cObjBull *v91; // ecx
  cObjBull *v92; // ecx
  cObjBull *v93; // ecx
  float v94; // [esp+8h] [ebp-14h]
  float v95; // [esp+8h] [ebp-14h]
  float v96; // [esp+8h] [ebp-14h]
  float v97; // [esp+8h] [ebp-14h]
  float v98; // [esp+8h] [ebp-14h]
  float v99; // [esp+8h] [ebp-14h]
  float v100; // [esp+8h] [ebp-14h]
  float v101; // [esp+8h] [ebp-14h]
  float v102; // [esp+8h] [ebp-14h]
  float v103; // [esp+8h] [ebp-14h]
  float v104; // [esp+8h] [ebp-14h]
  float v105; // [esp+8h] [ebp-14h]
  float v106; // [esp+8h] [ebp-14h]
  float v107; // [esp+8h] [ebp-14h]
  float v108; // [esp+8h] [ebp-14h]
  float v109; // [esp+8h] [ebp-14h]
  float v110; // [esp+8h] [ebp-14h]
  float v111; // [esp+8h] [ebp-14h]
  float v112; // [esp+8h] [ebp-14h]
  float v113; // [esp+8h] [ebp-14h]
  float v114; // [esp+8h] [ebp-14h]
  float v115; // [esp+8h] [ebp-14h]
  float v116; // [esp+8h] [ebp-14h]
  float v117; // [esp+8h] [ebp-14h]
  float v118; // [esp+8h] [ebp-14h]
  float v119; // [esp+8h] [ebp-14h]
  float v120; // [esp+8h] [ebp-14h]
  float v121; // [esp+8h] [ebp-14h]
  float v122; // [esp+8h] [ebp-14h]
  float v123; // [esp+8h] [ebp-14h]
  float v124; // [esp+8h] [ebp-14h]
  float v125; // [esp+8h] [ebp-14h]
  float v126; // [esp+8h] [ebp-14h]
  float v127; // [esp+8h] [ebp-14h]
  float v128; // [esp+8h] [ebp-14h]
  float v129; // [esp+8h] [ebp-14h]
  float v130; // [esp+8h] [ebp-14h]
  float v131; // [esp+8h] [ebp-14h]
  float v132; // [esp+8h] [ebp-14h]
  float v133; // [esp+8h] [ebp-14h]
  float v134; // [esp+8h] [ebp-14h]
  float v135; // [esp+8h] [ebp-14h]
  float v136; // [esp+8h] [ebp-14h]
  float v137; // [esp+8h] [ebp-14h]
  float v138; // [esp+8h] [ebp-14h]
  float v139; // [esp+8h] [ebp-14h]
  float v140; // [esp+8h] [ebp-14h]
  float v141; // [esp+8h] [ebp-14h]
  float v142; // [esp+8h] [ebp-14h]
  float v143; // [esp+8h] [ebp-14h]
  float v144; // [esp+8h] [ebp-14h]
  float v145; // [esp+8h] [ebp-14h]
  float v146; // [esp+8h] [ebp-14h]
  float v147; // [esp+8h] [ebp-14h]
  float v148; // [esp+8h] [ebp-14h]
  float v149; // [esp+8h] [ebp-14h]
  float v150; // [esp+8h] [ebp-14h]
  float v151; // [esp+8h] [ebp-14h]
  float v152; // [esp+8h] [ebp-14h]
  float v153; // [esp+8h] [ebp-14h]
  float v154; // [esp+8h] [ebp-14h]
  float v155; // [esp+8h] [ebp-14h]
  float v156; // [esp+8h] [ebp-14h]
  float v157; // [esp+8h] [ebp-14h]
  float v158; // [esp+8h] [ebp-14h]
  float v159; // [esp+8h] [ebp-14h]
  float v160; // [esp+8h] [ebp-14h]
  float v161; // [esp+8h] [ebp-14h]
  float v162; // [esp+8h] [ebp-14h]
  float v163; // [esp+8h] [ebp-14h]
  float v164; // [esp+8h] [ebp-14h]
  float v165; // [esp+8h] [ebp-14h]
  float v166; // [esp+8h] [ebp-14h]
  float v167; // [esp+8h] [ebp-14h]
  float v168; // [esp+8h] [ebp-14h]
  float v169; // [esp+8h] [ebp-14h]
  Vec v170; // [esp+Ch] [ebp-10h] BYREF

  if ( cObjBull::ckGoal(g_R334_work->ObjBullPtr_4) )
    SceAtExecute(0);
  ObjBullPtr_4 = g_R334_work->ObjBullPtr_4;
  if ( ObjBullPtr_4->r_no_0_FC != 5 && !((int)*cObjBull::getMoveFrameRtn(ObjBullPtr_4) % 0x1E) )
  {
    for ( i = 0; i < 0x5A; ++i )
    {
      if ( cEmWrap::isActive(&g_R334_work->emWrap_8[i])
        && cEmWrap::getPtr(&g_R334_work->emWrap_8[i])->l_pl_378 > 4000.0 )
      {
        v2 = (char *)pSUB;
        if ( !pSUB )
          v2 = (char *)pPL;
        v170 = *(Vec *)(v2 + 0x94);
        v170.x = fRand1_1() * 3000.0 + v170.x;
        v170.z = fRand1_1() * 3000.0 + v170.z;
        cEmWrap::setGoto(&g_R334_work->emWrap_8[i], &v170, 0xC);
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
  v5 = pG;
  v94 = pG->deltaTime_70 + 1.0;
  if ( v94 > (double)*MoveFrameRtn )
  {
    v95 = 1.0 - pG->deltaTime_70;
    if ( v95 < (double)*MoveFrameRtn )
    {
      SndRoomStrStart(1u, 0, 1);
      v5 = pG;
    }
  }
  v6 = g_R334_work->ObjBullPtr_4;
  if ( v6->r_no_0_FC == 2 )
  {
    v7 = cObjBull::getMoveFrameRtn(v6);
    v5 = pG;
    v96 = pG->deltaTime_70 + 480.0;
    if ( v96 > (double)*v7 )
    {
      v97 = 480.0 - pG->deltaTime_70;
      if ( v97 < (double)*v7 )
      {
        SndStrReq(1, 0xE9, 0x80000003, 0, 0, 0.0);
        v5 = pG;
      }
    }
  }
  v8 = g_R334_work->ObjBullPtr_4;
  if ( v8->r_no_0_FC == 2 )
  {
    v9 = cObjBull::getMoveFrameRtn(v8);
    v5 = pG;
    v98 = pG->deltaTime_70 + 510.0;
    if ( v98 > (double)*v9 )
    {
      v99 = 510.0 - pG->deltaTime_70;
      if ( v99 < (double)*v9 )
      {
        SceExec(0x14u, R334_SpawnEnemiesAndCutscene, 0, 0, SCE_PRIO_2, 0);
        v5 = pG;
      }
    }
  }
  v10 = g_R334_work->ObjBullPtr_4;
  if ( v10->r_no_0_FC == 2 )
  {
    v11 = cObjBull::getMoveFrameRtn(v10);
    v5 = pG;
    v100 = pG->deltaTime_70 + 620.0;
    if ( v100 > (double)*v11 )
    {
      v101 = 620.0 - pG->deltaTime_70;
      if ( v101 < (double)*v11 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x52], 0xCAu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x52]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x53], 0xCBu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x53]);
        v5 = pG;
      }
    }
  }
  v12 = g_R334_work->ObjBullPtr_4;
  if ( v12->r_no_0_FC == 2 )
  {
    v13 = cObjBull::getMoveFrameRtn(v12);
    v5 = pG;
    v102 = pG->deltaTime_70 + 720.0;
    if ( v102 > (double)*v13 )
    {
      v103 = 720.0 - pG->deltaTime_70;
      if ( v103 < (double)*v13 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x14], 0x8Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x14]);
        v5 = pG;
      }
    }
  }
  v14 = g_R334_work->ObjBullPtr_4;
  if ( v14->r_no_0_FC == 2 )
  {
    v15 = cObjBull::getMoveFrameRtn(v14);
    v5 = pG;
    v104 = pG->deltaTime_70 + 880.0;
    if ( v104 > (double)*v15 )
    {
      v105 = 880.0 - pG->deltaTime_70;
      if ( v105 < (double)*v15 )
      {
        R334_destroyResetEnemies_427130();
        v5 = pG;
      }
    }
  }
  v16 = g_R334_work->ObjBullPtr_4;
  if ( v16->r_no_0_FC == 2 )
  {
    v17 = cObjBull::getMoveFrameRtn(v16);
    v5 = pG;
    v106 = pG->deltaTime_70 + 900.0;
    if ( v106 > (double)*v17 )
    {
      v107 = 900.0 - pG->deltaTime_70;
      if ( v107 < (double)*v17 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[6], 0x7Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[6]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x16], 0x8Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x16]);
        v5 = pG;
      }
    }
  }
  v18 = g_R334_work->ObjBullPtr_4;
  if ( v18->r_no_0_FC == 4 )
  {
    v19 = cObjBull::getMoveFrameRtn(v18);
    v5 = pG;
    v108 = pG->deltaTime_70 + 1.0;
    if ( v108 > (double)*v19 )
    {
      v109 = 1.0 - pG->deltaTime_70;
      if ( v109 < (double)*v19 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3B], 0xB3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3B]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3C], 0xB4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3C]);
        v5 = pG;
      }
    }
  }
  v20 = g_R334_work->ObjBullPtr_4;
  if ( v20->r_no_0_FC == 4 )
  {
    v21 = cObjBull::getMoveFrameRtn(v20);
    v5 = pG;
    v110 = pG->deltaTime_70 + 99.0;
    if ( v110 > (double)*v21 )
    {
      v111 = 99.0 - pG->deltaTime_70;
      if ( v111 < (double)*v21 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xB], 0x83u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xB]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xC], 0x84u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xC]);
        v5 = pG;
      }
    }
  }
  v22 = g_R334_work->ObjBullPtr_4;
  if ( v22->r_no_0_FC == 4 )
  {
    v23 = cObjBull::getMoveFrameRtn(v22);
    v5 = pG;
    v112 = pG->deltaTime_70 + 110.0;
    if ( v112 > (double)*v23 )
    {
      v113 = 110.0 - pG->deltaTime_70;
      if ( v113 < (double)*v23 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xE], 0x86u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0xE]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3F], 0xB7u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3F]);
        v5 = pG;
      }
    }
  }
  v24 = g_R334_work->ObjBullPtr_4;
  if ( v24->r_no_0_FC == 4 )
  {
    v25 = cObjBull::getMoveFrameRtn(v24);
    v5 = pG;
    v114 = pG->deltaTime_70 + 239.0;
    if ( v114 > (double)*v25 )
    {
      v115 = 239.0 - pG->deltaTime_70;
      if ( v115 < (double)*v25 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R334_work->emWrap_8[0x15], 0x8Du, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x15]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x15], 1);
        v5 = pG;
      }
    }
  }
  v26 = g_R334_work->ObjBullPtr_4;
  if ( v26->r_no_0_FC == 4 )
  {
    v27 = cObjBull::getMoveFrameRtn(v26);
    v5 = pG;
    v116 = pG->deltaTime_70 + 248.0;
    if ( v116 > (double)*v27 )
    {
      v117 = 248.0 - pG->deltaTime_70;
      if ( v117 < (double)*v27 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 7 )
        {
          SceCountEmAlive(0x10, 0x20);
          cEmWrap::setEm(&g_R334_work->emWrap_8[0xF], 0x87u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0xF]);
          cEmWrap::setFlag(&g_R334_work->emWrap_8[0xF], 1);
        }
        R334_setObjectVisible_426E20();
        v5 = pG;
      }
    }
  }
  v28 = g_R334_work->ObjBullPtr_4;
  if ( v28->r_no_0_FC == 4 )
  {
    v29 = cObjBull::getMoveFrameRtn(v28);
    v5 = pG;
    v118 = pG->deltaTime_70 + 510.0;
    if ( v118 > (double)*v29 )
    {
      v119 = 510.0 - pG->deltaTime_70;
      if ( v119 < (double)*v29 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x38], 0xB0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x38]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x39], 0xB1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x39]);
        v5 = pG;
      }
    }
  }
  v30 = g_R334_work->ObjBullPtr_4;
  if ( v30->r_no_0_FC == 4 )
  {
    v31 = cObjBull::getMoveFrameRtn(v30);
    v5 = pG;
    v120 = pG->deltaTime_70 + 560.0;
    if ( v120 > (double)*v31 )
    {
      v121 = 560.0 - pG->deltaTime_70;
      if ( v121 < (double)*v31 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x4D], 0xC5u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x4D]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x40], 0xB8u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x40]);
        v5 = pG;
      }
    }
  }
  v32 = g_R334_work->ObjBullPtr_4;
  if ( v32->r_no_0_FC == 4 )
  {
    v33 = cObjBull::getMoveFrameRtn(v32);
    v5 = pG;
    v122 = pG->deltaTime_70 + 830.0;
    if ( v122 > (double)*v33 )
    {
      v123 = 830.0 - pG->deltaTime_70;
      if ( v123 < (double)*v33 )
      {
        R334_destroyEnemiesInArea_4270B0(3u);
        R334_destroyResetEnemies_427130();
        v5 = pG;
      }
    }
  }
  v34 = g_R334_work->ObjBullPtr_4;
  if ( v34->r_no_0_FC == 4 )
  {
    v35 = cObjBull::getMoveFrameRtn(v34);
    v5 = pG;
    v124 = pG->deltaTime_70 + 1080.0;
    if ( v124 > (double)*v35 )
    {
      v125 = 1080.0 - pG->deltaTime_70;
      if ( v125 < (double)*v35 )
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
        v5 = pG;
      }
    }
  }
  v36 = g_R334_work->ObjBullPtr_4;
  if ( v36->r_no_0_FC == 4 )
  {
    v37 = cObjBull::getMoveFrameRtn(v36);
    v5 = pG;
    v126 = pG->deltaTime_70 + 1150.0;
    if ( v126 > (double)*v37 )
    {
      v127 = 1150.0 - pG->deltaTime_70;
      if ( v127 < (double)*v37 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[7], 0x7Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[7]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[7], 1);
        v5 = pG;
      }
    }
  }
  v38 = g_R334_work->ObjBullPtr_4;
  if ( v38->r_no_0_FC == 4 )
  {
    v39 = cObjBull::getMoveFrameRtn(v38);
    v5 = pG;
    v128 = pG->deltaTime_70 + 1200.0;
    if ( v128 > (double)*v39 )
    {
      v129 = 1200.0 - pG->deltaTime_70;
      if ( v129 < (double)*v39 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[8], 0x80u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[8]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[8], 1);
        v5 = pG;
      }
    }
  }
  v40 = g_R334_work->ObjBullPtr_4;
  if ( v40->r_no_0_FC == 4 )
  {
    v41 = cObjBull::getMoveFrameRtn(v40);
    v5 = pG;
    v130 = pG->deltaTime_70 + 1200.0;
    if ( v130 > (double)*v41 )
    {
      v131 = 1200.0 - pG->deltaTime_70;
      if ( v131 < (double)*v41 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3E], 0xB6u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3E]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x3A], 0xB2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x3A]);
        R334_setObjectVisible_426E20();
        v5 = pG;
      }
    }
  }
  v42 = g_R334_work->ObjBullPtr_4;
  if ( v42->r_no_0_FC == 4 )
  {
    v43 = cObjBull::getMoveFrameRtn(v42);
    v5 = pG;
    v132 = pG->deltaTime_70 + 1800.0;
    if ( v132 > (double)*v43 )
    {
      v133 = 1800.0 - pG->deltaTime_70;
      if ( v133 < (double)*v43 )
      {
        cSatMgr::destroy(&SatMgr, g_R334_work->Sat_49C);
        v5 = pG;
      }
    }
  }
  v44 = g_R334_work->ObjBullPtr_4;
  if ( v44->r_no_0_FC == 4 )
  {
    v45 = cObjBull::getMoveFrameRtn(v44);
    v5 = pG;
    v134 = pG->deltaTime_70 + 1830.0;
    if ( v134 > (double)*v45 )
    {
      v135 = 1830.0 - pG->deltaTime_70;
      if ( v135 < (double)*v45 )
      {
        SceExec(0x14u, R334_liftStartTask_427BC0, 0, 0, SCE_PRIO_2, 0);
        v5 = pG;
      }
    }
  }
  if ( g_R334_work->ObjBullPtr_4->r_no_0_FC == 5 )
  {
    p_deltaTimeRelated_4B0 = &g_R334_work->deltaTimeRelated_4B0;
    v136 = v5->deltaTime_70 + 0.0;
    if ( v136 > (double)g_R334_work->deltaTimeRelated_4B0 )
    {
      v137 = 0.0 - v5->deltaTime_70;
      if ( v137 < (double)*p_deltaTimeRelated_4B0 )
      {
        R334_destroyEnemiesInArea_4270B0(4u);
        R334_destroyResetEnemies_427130();
        SceExec(0x14u, R334_liftStopTask_427350, 0, 0, SCE_PRIO_2, 0);
        p_deltaTimeRelated_4B0 = &g_R334_work->deltaTimeRelated_4B0;
        g_R334_work->deltaTimeRelated_4B0 = pG->deltaTime_70 + g_R334_work->deltaTimeRelated_4B0;
        v5 = pG;
      }
    }
    if ( (v5->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    {
      *p_deltaTimeRelated_4B0 = v5->deltaTime_70 + *p_deltaTimeRelated_4B0;
      v5 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v5->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && FixedFrame::operator==(&g_R334_work->deltaTimeRelated_4B4, 0) )
    {
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      v47 = g_R334_work;
      g_R334_work->deltaTimeRelated_4B4 = 90.0;
      v47->deltaTimeRelated_4B4 = 1.0 - pG->deltaTime_70 + 90.0;
      R334_destroyEnemiesInArea_4270B0(0x15u);
      SceAtSetEnable(8u, 0);
      SceAtSetEnable(9u, 0);
    }
    v138 = pG->deltaTime_70 + 990.0;
    if ( v138 > (double)g_R334_work->deltaTimeRelated_4B0 )
    {
      v139 = 990.0 - pG->deltaTime_70;
      if ( v139 < (double)g_R334_work->deltaTimeRelated_4B0 )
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
      v141 = 1690.0 - pG->deltaTime_70;
      if ( v141 < (double)g_R334_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x24], 0x9Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x24]);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x24], 1);
        cEmWrap::setFindPL(&g_R334_work->emWrap_8[0x24]);
        if ( cEmWrap::isActive(&g_R334_work->emWrap_8[0x24]) )
        {
          v49 = cEmWrap::getPtr(&g_R334_work->emWrap_8[0x24]);
          v49->flag_3D0 |= 0x40u;
        }
      }
    }
    v50 = g_R334_work;
    p_deltaTimeRelated_4B4 = &g_R334_work->deltaTimeRelated_4B4;
    if ( g_R334_work->deltaTimeRelated_4B4 > 0.0 )
    {
      *p_deltaTimeRelated_4B4 = *p_deltaTimeRelated_4B4 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_deltaTimeRelated_4B4, 0) )
      {
        dword_87C394 = SndCall(6u, 0xCu, 0, 0, 0, 0);
        dword_87C398 = SndCall(6u, 0xDu, 0, 0, 0, 0);
        pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        R334_setObjectVisible_426E60();
        v52 = cSatMgr::create(
                &SatMgr,
                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                0,
                &vecZero,
                &vecZero,
                6u);
        v50 = g_R334_work;
        g_R334_work->satPtr_4A4 = v52;
      }
      v53 = &v50->deltaTimeRelated_4B4;
      if ( FixedFrame::operator==(v53, 0)
        || FixedFrame::operator==(v53, 0x1E)
        || FixedFrame::operator==(v53, 0x3C)
        || FixedFrame::operator==(v53, 0x46)
        || FixedFrame::operator==(v53, 0x50) )
      {
        R334_destroyEnemiesInArea_4270B0(0x15u);
      }
    }
  }
  v54 = cObjBull::ckLiftWait(g_R334_work->ObjBullPtr_4);
  v55 = pG;
  if ( v54 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      v56 = dword_87C394;
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      SndStop(v56, 0);
      SndStop(dword_87C398, 0);
      SndCall(6u, 0xEu, 0, 0, 0, 0);
      SndCall(6u, 0xFu, 0, 0, 0, 0);
      v55 = pG;
    }
    v57 = v55->Flags_ROOM_0_174[0];
    if ( (v57 & 0x2000000) != 0 && (v57 & 0x100000) == 0 )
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
      v55 = pG;
    }
    if ( (v55->Flags_ROOM_0_174[0] & 0x200000) != 0 )
    {
      v55->Flags_ROOM_0_174[0] |= 0x400000u;
      v55 = pG;
    }
  }
  v58 = g_R334_work->ObjBullPtr_4;
  if ( v58->r_no_0_FC == 7 )
  {
    MoveFrameToLift = cObjBull::getMoveFrameToLift(v58);
    v55 = pG;
    v142 = pG->deltaTime_70 + 1.0;
    if ( v142 > (double)*MoveFrameToLift )
    {
      v143 = 1.0 - pG->deltaTime_70;
      if ( v143 < (double)*MoveFrameToLift )
      {
        cSatMgr::destroy(&SatMgr, g_R334_work->Sat_4A0);
        g_R334_work->satPtr_4A8 = cSatMgr::create(
                                    &SatMgr,
                                    (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                                    0,
                                    &vecZero,
                                    &vecZero,
                                    7u);
        v55 = pG;
      }
    }
  }
  v60 = g_R334_work->ObjBullPtr_4;
  if ( v60->r_no_0_FC == 7 )
  {
    v61 = cObjBull::getMoveFrameToLift(v60);
    v55 = pG;
    v144 = pG->deltaTime_70 + 150.0;
    if ( v144 > (double)*v61 )
    {
      v145 = 150.0 - pG->deltaTime_70;
      if ( v145 < (double)*v61 )
      {
        R334_setObjectVisible_426EA0();
        SceAtSetEnable(0xEu, 0);
        SceAtSetEnable(0x14u, 0);
        SceAtSetEnable(0x13u, 0);
        v55 = pG;
      }
    }
  }
  v62 = g_R334_work->ObjBullPtr_4;
  if ( v62->r_no_0_FC == 7 )
  {
    v63 = cObjBull::getMoveFrameToLift(v62);
    v55 = pG;
    v146 = pG->deltaTime_70 + 1.0;
    if ( v146 > (double)*v63 )
    {
      v147 = 1.0 - pG->deltaTime_70;
      if ( v147 < (double)*v63 )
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
        v55 = pG;
      }
    }
  }
  v64 = g_R334_work->ObjBullPtr_4;
  if ( v64->r_no_0_FC == 7 )
  {
    v65 = cObjBull::getMoveFrameToLift(v64);
    v55 = pG;
    v148 = pG->deltaTime_70 + 320.0;
    if ( v148 > (double)*v65 )
    {
      v149 = 320.0 - pG->deltaTime_70;
      if ( v149 < (double)*v65 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0xA], 1);
        v55 = pG;
      }
    }
  }
  v66 = g_R334_work->ObjBullPtr_4;
  if ( v66->r_no_0_FC == 7 )
  {
    v67 = cObjBull::getMoveFrameToLift(v66);
    v55 = pG;
    v150 = pG->deltaTime_70 + 450.0;
    if ( v150 > (double)*v67 )
    {
      v151 = 450.0 - pG->deltaTime_70;
      if ( v151 < (double)*v67 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[9], 1);
        v55 = pG;
      }
    }
  }
  v68 = g_R334_work->ObjBullPtr_4;
  if ( v68->r_no_0_FC == 7 )
  {
    v69 = cObjBull::getMoveFrameToLift(v68);
    v55 = pG;
    v152 = pG->deltaTime_70 + 600.0;
    if ( v152 > (double)*v69 )
    {
      v153 = 600.0 - pG->deltaTime_70;
      if ( v153 < (double)*v69 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x10], 0x88u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x10]);
        v55 = pG;
      }
    }
  }
  v70 = g_R334_work->ObjBullPtr_4;
  if ( v70->r_no_0_FC == 7 )
  {
    v71 = cObjBull::getMoveFrameToLift(v70);
    v55 = pG;
    v154 = pG->deltaTime_70 + 620.0;
    if ( v154 > (double)*v71 )
    {
      v155 = 620.0 - pG->deltaTime_70;
      if ( v155 < (double)*v71 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x11], 0x89u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x11]);
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x17], 0x8Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x17]);
        v55 = pG;
      }
    }
  }
  v72 = g_R334_work->ObjBullPtr_4;
  if ( v72->r_no_0_FC == 7 )
  {
    v73 = cObjBull::getMoveFrameToLift(v72);
    v55 = pG;
    v156 = pG->deltaTime_70 + 660.0;
    if ( v156 > (double)*v73 )
    {
      v157 = 660.0 - pG->deltaTime_70;
      if ( v157 < (double)*v73 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x27], 0x9Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x27]);
        v55 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 5u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x20], 0x98u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x20]);
          v55 = pG;
        }
      }
    }
  }
  v74 = g_R334_work->ObjBullPtr_4;
  if ( v74->r_no_0_FC == 8 )
  {
    v75 = cObjBull::getMoveFrameToLift(v74);
    v55 = pG;
    v158 = pG->deltaTime_70 + 1.0;
    if ( v158 > (double)*v75 )
    {
      v159 = 1.0 - pG->deltaTime_70;
      if ( v159 < (double)*v75 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x28], 1);
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2A], 1);
        v55 = pG;
      }
    }
  }
  v76 = g_R334_work->ObjBullPtr_4;
  if ( v76->r_no_0_FC == 9 )
  {
    v77 = cObjBull::getMoveFrameToLift(v76);
    v55 = pG;
    v160 = pG->deltaTime_70 + 1.0;
    if ( v160 > (double)*v77 )
    {
      v161 = 1.0 - pG->deltaTime_70;
      if ( v161 < (double)*v77 )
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
        v55 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x34], 0xACu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x34]);
          v55 = pG;
        }
        if ( v55->dynamicDifficultyLevel_4F98 > 4u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 6 )
            cEmWrap::setEm(&g_R334_work->emWrap_8[0x33], 0xABu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R334_work->emWrap_8[0x33]);
          v55 = pG;
        }
      }
    }
  }
  v78 = g_R334_work->ObjBullPtr_4;
  if ( v78->r_no_0_FC == 9 )
  {
    v79 = cObjBull::getMoveFrameToLift(v78);
    v55 = pG;
    v162 = pG->deltaTime_70 + 200.0;
    if ( v162 > (double)*v79 )
    {
      v163 = 200.0 - pG->deltaTime_70;
      if ( v163 < (double)*v79 )
      {
        R334_setObjectVisible_426EE0();
        v55 = pG;
      }
    }
  }
  if ( v55->dynamicDifficultyLevel_4F98 > 8u )
  {
    v80 = g_R334_work->ObjBullPtr_4;
    if ( v80->r_no_0_FC == 9 )
    {
      v81 = cObjBull::getMoveFrameToLift(v80);
      if ( FixedFrame::operator==(v81, 0x50) )
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2B], 1);
      v55 = pG;
    }
  }
  v82 = g_R334_work->ObjBullPtr_4;
  if ( v82->r_no_0_FC == 9 )
  {
    v83 = cObjBull::getMoveFrameToLift(v82);
    v55 = pG;
    v164 = pG->deltaTime_70 + 170.0;
    if ( v164 > (double)*v83 )
    {
      v165 = 170.0 - pG->deltaTime_70;
      if ( v165 < (double)*v83 )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x2C], 1);
        v55 = pG;
      }
    }
  }
  v84 = g_R334_work->ObjBullPtr_4;
  if ( v84->r_no_0_FC == 9 )
  {
    v85 = cObjBull::getMoveFrameToLift(v84);
    v55 = pG;
    v166 = pG->deltaTime_70 + 110.0;
    if ( v166 > (double)*v85 )
    {
      v167 = 110.0 - pG->deltaTime_70;
      if ( v167 < (double)*v85 && pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x34], 1);
        v55 = pG;
      }
    }
  }
  if ( v55->dynamicDifficultyLevel_4F98 > 4u )
  {
    v86 = g_R334_work->ObjBullPtr_4;
    if ( v86->r_no_0_FC == 9 )
    {
      v87 = cObjBull::getMoveFrameToLift(v86);
      if ( FixedFrame::operator==(v87, 0xD2) )
        cEmWrap::setFlag(&g_R334_work->emWrap_8[0x33], 1);
    }
  }
  v88 = g_R334_work->ObjBullPtr_4;
  if ( v88->r_no_0_FC == 9 )
    cObjBull::getMoveFrameToLift(v88);
  v89 = g_R334_work->ObjBullPtr_4;
  if ( v89->r_no_0_FC == 9 )
  {
    v90 = cObjBull::getMoveFrameToLift(v89);
    v168 = pG->deltaTime_70 + 500.0;
    if ( v168 > (double)*v90 )
    {
      v169 = 500.0 - pG->deltaTime_70;
      if ( v169 < (double)*v90 && pG->dynamicDifficultyLevel_4F98 > 2u )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 6 )
          cEmWrap::setEm(&g_R334_work->emWrap_8[0x36], 0xAEu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R334_work->emWrap_8[0x36]);
      }
    }
  }
  v91 = g_R334_work->ObjBullPtr_4;
  if ( v91->r_no_0_FC == 4 )
    cObjBull::getMoveFrameToLift(v91);
  v92 = g_R334_work->ObjBullPtr_4;
  if ( v92->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(v92) >= 769.0 && (pG->Flags_ROOM_0_174[0] & 0x40000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000u;
    SceExec(0x14u, R334_bullCrashSequence_425630, 0, 0, SCE_PRIO_2, 0);
  }
  v93 = g_R334_work->ObjBullPtr_4;
  if ( v93->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(v93) >= 1459.0 && (pG->Flags_ROOM_0_174[0] & 0x20000) == 0 )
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
  cObjScr *GroupObjPtr; // eax
  R334_WORK_mb *v1; // eax
  Vec v2; // [esp-Ch] [ebp-1Ch]

  v2.x = 0.0;
  v2.y = 0.0;
  v2.z = 0.0;
  adjust_add_set(v2);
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
      v1 = g_R334_work;
      g_R334_work->field_500.y = g_R334_work->field_500.y * flt_8204CC;
      adjust_add_set(v1->field_500);
      g_R334_work->field_4EC = g_R334_work->ObjBullPtr_4->childParts_F4->pos_94;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "adjust_func : no smd");
    }
  }
}
// 8204CC: using guessed type float flt_8204CC;

//======================================================================
// R334_ride_mb
// FO: 0x0042AC60 | RVA: 0x0042B860 | VA: 0x0082B860 | address: VERIFIED
// 1.1.0 FO: 0x0042BE80 | RVA: 0x0042CA80 | VA: 0x0082CA80 | code: same
// address taken by: R334Init_unused
//======================================================================
void __cdecl __noreturn R334_ride_mb()
{
  cPlayer *v0; // esi
  cPlayer *v1; // edi
  cSubChar *v2; // edi
  uint32_t *pRoom_40; // edx
  uint32_t v4; // edx
  int v5; // esi
  cObjBull *ObjBullPtr_4; // ecx
  float *MoveFrameToLift; // ecx
  cObjBull *v8; // ecx
  float *v9; // ecx
  cObjBull *v10; // ecx
  float *v11; // ecx
  cObjBull *v12; // ecx
  float *v13; // ecx
  cObjBull *v14; // ecx
  float *v15; // ecx
  cObjBull *v16; // ecx
  float *v17; // ecx
  cObjBull *v18; // ecx
  float *v19; // ecx
  cObjBull *v20; // ecx
  float *v21; // ecx
  cObjBull *v22; // ecx
  float *v23; // ecx
  Vec v24; // [esp+Ch] [ebp-7Ch]
  int v25; // [esp+24h] [ebp-64h]
  uint32_t ctr[2]; // [esp+28h] [ebp-60h]
  float ctr_4; // [esp+2Ch] [ebp-5Ch]
  float ctr_4a; // [esp+2Ch] [ebp-5Ch]
  float ctr_4b; // [esp+2Ch] [ebp-5Ch]
  float ctr_4c; // [esp+2Ch] [ebp-5Ch]
  float ctr_4d; // [esp+2Ch] [ebp-5Ch]
  float ctr_4e; // [esp+2Ch] [ebp-5Ch]
  float ctr_4f; // [esp+2Ch] [ebp-5Ch]
  float ctr_4g; // [esp+2Ch] [ebp-5Ch]
  float ctr_4h; // [esp+2Ch] [ebp-5Ch]
  float ctr_4i; // [esp+2Ch] [ebp-5Ch]
  float ctr_4j; // [esp+2Ch] [ebp-5Ch]
  float ctr_4k; // [esp+2Ch] [ebp-5Ch]
  float ctr_4l; // [esp+2Ch] [ebp-5Ch]
  float ctr_4m; // [esp+2Ch] [ebp-5Ch]
  float ctr_4n; // [esp+2Ch] [ebp-5Ch]
  float ctr_4o; // [esp+2Ch] [ebp-5Ch]
  float ctr_4p; // [esp+2Ch] [ebp-5Ch]
  float ctr_4q; // [esp+2Ch] [ebp-5Ch]
  Vec a; // [esp+30h] [ebp-58h] BYREF
  Vec ang; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+48h] [ebp-40h] BYREF
  float m[3][4]; // [esp+54h] [ebp-34h] BYREF

  v0 = pPL;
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
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 0, 0);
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
    v1 = pPL;
    cModel::setPos(pPL, &b);
    cModel::setAng(v1, &ang);
    if ( pSUB )
    {
      v2 = pSUB;
      cModel::setPos(pSUB, &a);
      cModel::setAng(v2, &ang);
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
      pRoom_40 = pG->pRoom_40;
      if ( pG->plCostume_4FC9 == 2 )
        v4 = pRoom_40[0x44];
      else
        v4 = pRoom_40[0xD];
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
    *(_QWORD *)ctr = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(ctr[0]);
    pPL->setNoSuspend(pPL, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 1, 0);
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
    ObjBullPtr_4 = g_R334_work->ObjBullPtr_4;
    if ( ObjBullPtr_4->r_no_0_FC == 1 )
    {
      MoveFrameToLift = cObjBull::getMoveFrameToLift(ObjBullPtr_4);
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
    v8 = g_R334_work->ObjBullPtr_4;
    if ( v8->r_no_0_FC == 3 )
    {
      v9 = cObjBull::getMoveFrameToLift(v8);
      ctr_4b = pG->deltaTime_70 + 1.0;
      if ( ctr_4b > (double)*v9 )
      {
        ctr_4c = 1.0 - pG->deltaTime_70;
        if ( ctr_4c < (double)*v9 )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    v10 = g_R334_work->ObjBullPtr_4;
    if ( v10->r_no_0_FC == 3 )
    {
      v11 = cObjBull::getMoveFrameToLift(v10);
      ctr_4d = pG->deltaTime_70 + 53.0;
      if ( ctr_4d > (double)*v11 )
      {
        ctr_4e = 53.0 - pG->deltaTime_70;
        if ( ctr_4e < (double)*v11 )
        {
          if ( *(_DWORD *)g_R334_work->unk_4F8 <= 1u )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++*(_DWORD *)g_R334_work->unk_4F8;
        }
      }
    }
    v12 = g_R334_work->ObjBullPtr_4;
    if ( v12->r_no_0_FC == 8 )
    {
      v13 = cObjBull::getMoveFrameToLift(v12);
      ctr_4f = pG->deltaTime_70 + 1.0;
      if ( ctr_4f > (double)*v13 )
      {
        ctr_4g = 1.0 - pG->deltaTime_70;
        if ( ctr_4g < (double)*v13 )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    v14 = g_R334_work->ObjBullPtr_4;
    if ( v14->r_no_0_FC == 0xA )
    {
      v15 = cObjBull::getMoveFrameToLift(v14);
      ctr_4h = pG->deltaTime_70 + 1.0;
      if ( ctr_4h > (double)*v15 )
      {
        ctr_4i = 1.0 - pG->deltaTime_70;
        if ( ctr_4i < (double)*v15 )
        {
          if ( pSUB )
            SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
        }
      }
    }
    v16 = g_R334_work->ObjBullPtr_4;
    if ( v16->r_no_0_FC == 0xA )
    {
      v17 = cObjBull::getMoveFrameToLift(v16);
      ctr_4j = pG->deltaTime_70 + 53.0;
      if ( ctr_4j > (double)*v17 )
      {
        ctr_4k = 53.0 - pG->deltaTime_70;
        if ( ctr_4k < (double)*v17 )
        {
          if ( *(_DWORD *)&g_R334_work->unk_4F8[4] <= 1u )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++*(_DWORD *)&g_R334_work->unk_4F8[4];
        }
      }
    }
    if ( (int)g_R334_work->dynamicDifficultyRelated_4D4 <= 0 )
    {
      v18 = g_R334_work->ObjBullPtr_4;
      if ( v18->r_no_0_FC == 0xB )
      {
        v19 = cObjBull::getMoveFrameToLift(v18);
        ctr_4l = pG->deltaTime_70 + 220.0;
        if ( ctr_4l > (double)*v19 )
        {
          ctr_4m = 220.0 - pG->deltaTime_70;
          if ( ctr_4m < (double)*v19 )
          {
            if ( pSUB )
              SndCall(6u, 0x1Fu, &pSUB->pos_94, 0, 0, 0);
          }
        }
      }
      v20 = g_R334_work->ObjBullPtr_4;
      if ( v20->r_no_0_FC == 0xB )
      {
        v21 = cObjBull::getMoveFrameToLift(v20);
        ctr_4n = pG->deltaTime_70 + 245.0;
        if ( ctr_4n > (double)*v21 )
        {
          ctr_4o = 245.0 - pG->deltaTime_70;
          if ( ctr_4o < (double)*v21 )
            SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
        }
      }
    }
    v22 = g_R334_work->ObjBullPtr_4;
    if ( v22->r_no_0_FC == 0xB )
    {
      v23 = cObjBull::getMoveFrameToLift(v22);
      ctr_4p = pG->deltaTime_70 + 320.0;
      if ( ctr_4p > (double)*v23 )
      {
        ctr_4q = 320.0 - pG->deltaTime_70;
        if ( ctr_4q < (double)*v23 )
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
      v24.x = 0.0;
      v24.y = 0.0;
      v24.z = 0.0;
      adjust_add_set(v24);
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
void __cdecl R334Init_unused()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  cObjScr *GroupObjPtr; // eax
  uint32_t v3; // esi
  cObjBull *v4; // eax
  cModel **p_ObjBullPtr_4; // esi
  cObj *v6; // eax
  Vec v7; // [esp-Ch] [ebp-74h]
  Vec pPos; // [esp+10h] [ebp-58h] BYREF
  Vec pAng; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec pos; // [esp+28h] [ebp-40h] BYREF
  uint16_t *mot_tbl[12]; // [esp+34h] [ebp-34h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] |= 0x80000000;
  v7.x = 0.0;
  v7.y = 0.0;
  v7.z = 0.0;
  adjust_add_set(v7);
  g_R334_work = (R334_WORK_mb *)mem_calloc(0x50Cu, 0, 0, 1, 0xDu);
  EmReadSearch(0x1Fu, 0, 0);
  GroupObjPtr = SmdGetGroupObjPtr(0x1E);
  SceAtSetParent_0(0x17u, GroupObjPtr, 0);
  v3 = 0;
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
    v3 = 2;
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
  v4 = SetBull(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[4]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[5],
         &pPos,
         &pAng,
         v3);
  p_ObjBullPtr_4 = &g_R334_work->ObjBullPtr_4;
  g_R334_work->ObjBullPtr_4 = v4;
  if ( v4 )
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
    cObjBull::setMotion(v4, mot_tbl);
    g_R334_work->ObjBullPtr_4->setNoSuspend(g_R334_work->ObjBullPtr_4, 0);
    p_ObjBullPtr_4 = &g_R334_work->ObjBullPtr_4;
    if ( !g_R334_work->ObjBullPtr_4->Motion_1D8.attachCamera_CC )
    {
      p_ObjBullPtr_4 = &g_R334_work->ObjBullPtr_4;
      (*p_ObjBullPtr_4)->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    }
  }
  EstSet_0(*p_ObjBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EstSet_0(g_R334_work->ObjBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R334_ride_mb, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R334_liftPromptEvent_427FD0, 0, 1u);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  v6 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x15],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x16],
         &pos,
         &pos,
         0x10u,
         1);
  g_R334_work->SmdObjPtr_0 = v6;
  if ( v6 )
  {
    v6->LightInfo_164.EnableMask_50 = 4;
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
// 8204D4: using guessed type float flt_8204D4;
// 87C3A0: using guessed type float flt_87C3A0;

