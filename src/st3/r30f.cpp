// st3/r30f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x00417840 .. 0x006FF190

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8203F0 = 0.0080000004; // weak | EXE VA 0x00C1CB88 (1.1.0: 0x00C203F0) VERIFIED
float flt_8203F4 = -5100.0; // weak | EXE VA 0x00C1CB8C (1.1.0: 0x00C203F4) VERIFIED
float flt_8203F8 = 1600.0; // weak | EXE VA 0x00C1CB90 (1.1.0: 0x00C203F8) VERIFIED
float flt_8203FC = 4000.0; // weak | EXE VA 0x00C1CB94 (1.1.0: 0x00C203FC) VERIFIED
float flt_820400 = 5500.0; // weak | EXE VA 0x00C1CB98 (1.1.0: 0x00C20400) VERIFIED
float flt_820404 = -1600.0; // weak | EXE VA 0x00C1CB9C (1.1.0: 0x00C20404) VERIFIED
float flt_820408 = 1600.0; // weak | EXE VA 0x00C1CBA0 (1.1.0: 0x00C20408) VERIFIED
float flt_82040C = 1800.0; // weak | EXE VA 0x00C1CBA4 (1.1.0: 0x00C2040C) VERIFIED
float flt_820410 = 3500.0; // weak | EXE VA 0x00C1CBA8 (1.1.0: 0x00C20410) VERIFIED
float flt_820414 = 2.01; // weak | EXE VA 0x00C1CBAC (1.1.0: 0x00C20414) VERIFIED
float flt_82041C = 1.5707964; // weak | EXE VA 0x00C1CBB4 (1.1.0: 0x00C2041C) VERIFIED
R30F_WORK_mb *g_R30f_work; // EXE VA 0x00C78AC0 (1.1.0: 0x00C7C340) VERIFIED
uint32_t dword_87C344; // idb | EXE VA 0x00C78AC4 (1.1.0: 0x00C7C344) VERIFIED
uint32_t dword_87C348; // idb | EXE VA 0x00C78AC8 (1.1.0: 0x00C7C348) VERIFIED
uint32_t dword_87C34C; // idb | EXE VA 0x00C78ACC (1.1.0: 0x00C7C34C) VERIFIED
uint32_t dword_87C350; // idb | EXE VA 0x00C78AD0 (1.1.0: 0x00C7C350) VERIFIED
float flt_87C354; // weak | EXE VA 0x00C78AD4 (1.1.0: 0x00C7C354) VERIFIED
float flt_87C35C; // weak | EXE VA 0x00C78ADC (1.1.0: 0x00C7C35C) VERIFIED
float flt_87C360; // weak | EXE VA 0x00C78AE0 (1.1.0: 0x00C7C360) VERIFIED
float flt_87C364; // weak | EXE VA 0x00C78AE4 (1.1.0: 0x00C7C364) VERIFIED
float flt_87C368; // weak | EXE VA 0x00C78AE8 (1.1.0: 0x00C7C368) VERIFIED

//======================================================================
// setem
// FO: 0x00417840 | RVA: 0x00418440 | VA: 0x00818440 | address: VERIFIED
// 1.1.0 FO: 0x00418A60 | RVA: 0x00419660 | VA: 0x00819660 | code: same
// called by: nobody found
//======================================================================
cEm *__cdecl setem(int a1, int a2)
{
  if ( SceCountEmAlive(0x10, 0x20) < 0xA || !a2 )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[a1], a1 + 0x78, 6, 0, 1, 1);
  return cEmWrap::getPtr(&g_R30f_work->emWraps_8[a1]);
}

//======================================================================
// reva_common_move_r30f
// FO: 0x004178B0 | RVA: 0x004184B0 | VA: 0x008184B0 | address: VERIFIED
// 1.1.0 FO: 0x00418AD0 | RVA: 0x004196D0 | VA: 0x008196D0 | code: same
// GameCube name: reva_common_move
// called by: lift_start_task, r30f_switch
//======================================================================
void __usercall reva_common_move_r30f(int a1@<eax>, float a2, float a3)
{
  int v4; // esi
  double v5; // st7
  double v6; // st6
  float *p_deltaTime_70; // ecx
  int v8; // edx
  double v9; // st5
  double v10; // st5
  float v11; // [esp+4h] [ebp-8h]
  float v12; // [esp+8h] [ebp-4h]

  v12 = 0.0;
  *(_DWORD *)(a1 + 4) |= 0x20u;
  SndCall(6u, 0x1Eu, (Vec *)(a1 + 0x94), 0, 0, 0);
  v4 = *(_DWORD *)(a1 + 0xF4);
  v11 = flt_8203F0;
  v5 = a3;
  v6 = (float)0.0;
  while ( 1 )
  {
    p_deltaTime_70 = &pG->deltaTime_70;
    if ( a2 >= v5 )
    {
      v8 = 0;
      v9 = *(float *)(v4 + 0xA8) - v6 * *p_deltaTime_70;
    }
    else
    {
      v8 = 1;
      v9 = v6 * *p_deltaTime_70 + *(float *)(v4 + 0xA8);
    }
    *(float *)(v4 + 0xA8) = v9;
    if ( v6 >= 0.0 )
      break;
LABEL_11:
    SceSleep(1u);
    v6 = v12;
    v5 = a3;
  }
  v10 = *(float *)(v4 + 0xA8);
  if ( v8 )
  {
    if ( v10 >= v5 )
      goto LABEL_8;
    goto LABEL_10;
  }
  if ( v10 > v5 )
  {
LABEL_10:
    v12 = v6 + v11 * 1.850000023841858 * *p_deltaTime_70;
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}
// 8203F0: using guessed type float flt_8203F0;

//======================================================================
// EmHitUpdate
// FO: 0x004179D0 | RVA: 0x004185D0 | VA: 0x008185D0 | address: VERIFIED
// 1.1.0 FO: 0x00418BF0 | RVA: 0x004197F0 | VA: 0x008197F0 | code: same
// called by: nobody found
//======================================================================
void __usercall EmHitUpdate(cModel *a1@<esi>)
{
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// last_bomb
// FO: 0x00417A20 | RVA: 0x00418620 | VA: 0x00818620 | address: VERIFIED
// 1.1.0 FO: 0x00418C40 | RVA: 0x00419840 | VA: 0x00819840 | code: same
// called by: track_move
//======================================================================
cEmHit *last_bomb()
{
  R30F_WORK_mb *v0; // eax
  cParts *nextParts_F4; // eax
  float z; // edx
  R30F_WORK_mb *v3; // eax
  cEmHit *result; // eax
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
  v0 = g_R30f_work;
  g_R30f_work->emHitPtr_4BC->hp_324 = 0;
  v0->emHitPtr_4C0->hp_324 = 0;
  nextParts_F4 = v0->SmdObjPtr_0->childParts_F4->nextParts_F4;
  pPos.x = nextParts_F4->world_70.x;
  pPos.y = nextParts_F4->world_70.y;
  z = nextParts_F4->world_70.z;
  pPos.y = pPos.y + 1000.0;
  pPos.z = z;
  PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 15500.0);
  pPos.y = pPos.y + 2000.0;
  PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 15500.0);
  v3 = g_R30f_work;
  g_R30f_work->emHitPtr_4BC->hp_324 = 1;
  result = v3->emHitPtr_4C0;
  result->hp_324 = 1;
  return result;
}

//======================================================================
// r30f_Hit
// FO: 0x00417B70 | RVA: 0x00418770 | VA: 0x00818770 | address: VERIFIED
// 1.1.0 FO: 0x00418D90 | RVA: 0x00419990 | VA: 0x00819990 | code: same
// GameCube name: Hit
// called by: track_move
//======================================================================
void __usercall r30f_Hit(int a1@<edi>)
{
  int *p_healthValue_mb_4D4; // esi
  int WepDmVal; // eax
  bool v3; // sf

  p_healthValue_mb_4D4 = &g_R30f_work->healthValue_mb_4D4;
  WepDmVal = GetWepDmVal(
               *((cEm **)&g_R30f_work->emHitPtr_4BC + a1),
               *(unsigned __int8 *)(*((_DWORD *)&g_R30f_work->emHitPtr_4BC + a1) + 0x32E),
               *(float *)(*(_DWORD *)(*((_DWORD *)&g_R30f_work->emHitPtr_4BC + a1) + 0x340) + 0x28) < 64000000.0);
  v3 = *p_healthValue_mb_4D4 - WepDmVal < 0;
  *p_healthValue_mb_4D4 -= WepDmVal;
  if ( !v3 )
  {
    EmDmBloodSet2(*((cEm **)&g_R30f_work->emHitPtr_4BC + a1), 1u, 6u, 0, ESP_CORE_FLAG_NONE, 0);
    EmDmBloodSet2(*((cEm **)&g_R30f_work->emHitPtr_4BC + a1), 1u, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
  }
}

//======================================================================
// track_destroy
// FO: 0x00417C20 | RVA: 0x00418820 | VA: 0x00818820 | address: VERIFIED
// 1.1.0 FO: 0x00418E40 | RVA: 0x00419A40 | VA: 0x00819A40 | code: same
// address taken by: track_move
//======================================================================
void __cdecl track_destroy()
{
  __int64 ctr; // [esp+0h] [ebp-Ch]

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  g_R30f_work->SmdObjPtr_0->setNoSuspend(g_R30f_work->SmdObjPtr_0, 1);
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 1);
  EstSet_0(
    g_R30f_work->SmdObjPtr_0,
    0xFFFFFFFF,
    0,
    0,
    1u,
    0xCu,
    ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
    0,
    0,
    0);
  ctr = (__int64)MotionGetMaxFrame(&g_R30f_work->SmdObjPtr_0->Motion_1D8);
  SceSleep(ctr);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
}

//======================================================================
// pl_gurd
// FO: 0x00417D80 | RVA: 0x00418980 | VA: 0x00818980 | address: VERIFIED
// 1.1.0 FO: 0x00418FA0 | RVA: 0x00419BA0 | VA: 0x00819BA0 | code: same
// address taken by: track_move
//======================================================================
void __cdecl pl_gurd()
{
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 |= SPF_ACTBTN;
  SceSleep(0x50u);
  PlSetDamage(9, 0, 0);
}

//======================================================================
// track_move
// FO: 0x00417DD0 | RVA: 0x004189D0 | VA: 0x008189D0 | address: VERIFIED
// 1.1.0 FO: 0x00418FF0 | RVA: 0x00419BF0 | VA: 0x00819BF0 | code: same
// address taken by: R30fMain, R30f_ride
//======================================================================
void __cdecl __noreturn track_move()
{
  R30F_WORK_mb *v0; // ecx
  uint32_t v1; // eax
  R30F_WORK_mb *v2; // eax
  R30F_WORK_mb *v3; // eax
  cEmHit *v4; // eax
  cEmHit *v5; // eax
  R30F_WORK_mb *v6; // ecx
  double v7; // st7
  double v8; // st6
  cParts *nextParts_F4; // eax
  float z; // eax
  cParts *v11; // eax
  float v12; // eax
  R30F_WORK_mb *v13; // ecx
  float *emHitPtr_4BC; // eax
  cModel *v15; // esi
  R30F_WORK_mb *v16; // ecx
  float *emHitPtr_4C0; // eax
  cModel *v18; // esi
  R30F_WORK_mb *v19; // ecx
  int healthValue_mb_4D4; // esi
  int v21; // edi
  R30F_WORK_mb *v22; // eax
  R30F_WORK_mb *v23; // eax
  GLOBAL_WK *v24; // ecx
  double v25; // st7
  double v26; // st6
  float extent; // [esp+1Ch] [ebp-64h]
  float extenta; // [esp+1Ch] [ebp-64h]
  MOTION_INFO *radius; // [esp+24h] [ebp-5Ch]
  float XZAngle; // [esp+38h] [ebp-48h]
  int MaxFrame; // [esp+40h] [ebp-40h]
  uint32_t ctr[2]; // [esp+44h] [ebp-3Ch]
  int ctr_4; // [esp+48h] [ebp-38h]
  float v34; // [esp+4Ch] [ebp-34h]
  float v35; // [esp+50h] [ebp-30h]
  float v36; // [esp+54h] [ebp-2Ch]
  float v37; // [esp+54h] [ebp-2Ch]
  float v38; // [esp+54h] [ebp-2Ch]
  float v39; // [esp+54h] [ebp-2Ch]
  float v40; // [esp+54h] [ebp-2Ch]
  float v41; // [esp+54h] [ebp-2Ch]
  float v42; // [esp+54h] [ebp-2Ch]
  float v43; // [esp+54h] [ebp-2Ch]
  float v44; // [esp+54h] [ebp-2Ch]
  Vec src; // [esp+58h] [ebp-28h] BYREF
  Vec dst; // [esp+64h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+70h] [ebp-10h] BYREF

  SceSleep(1u);
  v0 = g_R30f_work;
  g_R30f_work->SmdObjPtr_0->be_flag_4 |= 2u;
  if ( v0->field_4B8 == 1 )
  {
    SceEventStart(1);
    CameraControl::clearAttachCamera(&CamCtrl);
    cModel::motionSet(
      g_R30f_work->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x41]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    g_R30f_work->SmdObjPtr_0->setNoSuspend(g_R30f_work->SmdObjPtr_0, 1);
    EstSet_0(g_R30f_work->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v1 = SndCall(6u, 0x12u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    radius = &g_R30f_work->SmdObjPtr_0->Motion_1D8;
    dword_87C34C = v1;
    *(_QWORD *)ctr = (__int64)MotionGetMaxFrame(radius);
    SceSleep(ctr[0]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SceEventEnd(0);
    v0 = g_R30f_work;
  }
  v0->SmdObjPtr_0->setNoSuspend(v0->SmdObjPtr_0, 0);
  v2 = g_R30f_work;
  g_R30f_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
  if ( !v2->field_4B8 )
  {
    cModel::motionSet(
      v2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3B]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v2 = g_R30f_work;
  }
  if ( v2->field_4B8 == 1 )
  {
    cModel::motionSet(
      v2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3E]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v2 = g_R30f_work;
  }
  if ( v2->field_4B8 == 2 )
  {
    cModel::motionSet(
      v2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    v2 = g_R30f_work;
  }
  EstSet_0(v2->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  SndCall(6u, 0x16u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
  v3 = g_R30f_work;
  if ( g_R30f_work->field_4B8 != 1 )
  {
    dword_87C34C = SndCall(
                     6u,
                     0x12u,
                     &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70,
                     0,
                     0x80000000,
                     0);
    v3 = g_R30f_work;
  }
  MaxFrame = (__int64)MotionGetMaxFrame(&v3->SmdObjPtr_0->Motion_1D8);
  v4 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R30f_work->SmdObjPtr_0->pos_94,
         &g_R30f_work->SmdObjPtr_0->ang_A0,
         1u);
  extent = flt_820410;
  g_R30f_work->emHitPtr_4BC = v4;
  YarareInitCube(v4, flt_87C364, flt_87C368, flt_820404, flt_820408, flt_82040C, extent, 0, 1u);
  v5 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R30f_work->SmdObjPtr_0->pos_94,
         &g_R30f_work->SmdObjPtr_0->ang_A0,
         1u);
  extenta = flt_820400;
  g_R30f_work->emHitPtr_4C0 = v5;
  YarareInitCube(v5, flt_87C35C, flt_87C360, flt_8203F4, flt_8203F8, flt_8203FC, extenta, 0, 1u);
  v6 = g_R30f_work;
  g_R30f_work->healthValue_mb_4D4 = 0x1F4;
  if ( pG->dynamicDifficultyLevel_4F98 >= 9u )
  {
    v6->healthValue_mb_4D4 = 0x3E8;
    if ( v6->field_4B8 == 2 )
      v6->healthValue_mb_4D4 = 0x384;
  }
  v7 = 0.0;
  ctr_4 = 0;
  v35 = 0.0;
  v34 = 0.0;
  while ( 1 )
  {
    v8 = v35;
    if ( v6->field_4B8 != 2 && (double)MaxFrame > v8 )
    {
      v6->emHitPtr_4BC->hp_324 = 0;
      v6->emHitPtr_4C0->hp_324 = 0;
      nextParts_F4 = v6->SmdObjPtr_0->childParts_F4->nextParts_F4;
      pPos.x = nextParts_F4->world_70.x;
      pPos.y = nextParts_F4->world_70.y;
      z = nextParts_F4->world_70.z;
      pPos.y = pPos.y + 1000.0;
      pPos.z = z;
      PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 5500.0);
      pPos.y = pPos.y + 2000.0;
      PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 5500.0);
      v7 = 0.0;
      v6 = g_R30f_work;
      v8 = v35;
      g_R30f_work->emHitPtr_4BC->hp_324 = 1;
      v6->emHitPtr_4C0->hp_324 = 1;
    }
    v36 = pG->deltaTime_70 + 90.0;
    if ( v36 > v8 )
    {
      v37 = 90.0 - pG->deltaTime_70;
      if ( v37 < v8 )
      {
        SndCall(6u, 0x16u, &v6->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
        v6 = g_R30f_work;
        v8 = v35;
        v7 = 0.0;
      }
    }
    v38 = pG->deltaTime_70 + 180.0;
    if ( v38 > v8 )
    {
      v39 = 180.0 - pG->deltaTime_70;
      if ( v39 < v8 )
      {
        SndCall(6u, 0x16u, &v6->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
        v7 = 0.0;
        v6 = g_R30f_work;
      }
    }
    v11 = v6->SmdObjPtr_0->childParts_F4->nextParts_F4;
    pPos.x = v11->world_70.x;
    pPos.y = v11->world_70.y;
    v12 = v11->world_70.z;
    dst.x = v7;
    dst.y = v7;
    pPos.z = v12;
    dst.z = v7;
    src.x = v7;
    src.y = v7;
    src.z = 1.0;
    PSMTXMultVec(v6->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &src, &src);
    PSMTXMultVec(g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &dst, &dst);
    XZAngle = GetXZAngle(&dst, &src);
    v13 = g_R30f_work;
    g_R30f_work->emHitPtr_4BC->pos_94 = pPos;
    emHitPtr_4BC = (float *)v13->emHitPtr_4BC;
    emHitPtr_4BC[0x28] = 0.0;
    emHitPtr_4BC[0x29] = XZAngle;
    emHitPtr_4BC[0x2A] = 0.0;
    v15 = v13->emHitPtr_4BC;
    RotMatrix(v15->mat_C, &v15->ang_A0);
    TransMatrix(v15->mat_C, &v15->pos_94);
    ScaleMatrix(v15->mat_C, &v15->scale_AC);
    cModel::partsMatCalc(v15);
    cModel::partsWorldCalc(v15);
    v16 = g_R30f_work;
    g_R30f_work->emHitPtr_4C0->pos_94 = pPos;
    emHitPtr_4C0 = (float *)v16->emHitPtr_4C0;
    emHitPtr_4C0[0x28] = 0.0;
    emHitPtr_4C0[0x29] = XZAngle;
    emHitPtr_4C0[0x2A] = 0.0;
    v18 = v16->emHitPtr_4C0;
    RotMatrix(v18->mat_C, &v18->ang_A0);
    TransMatrix(v18->mat_C, &v18->pos_94);
    ScaleMatrix(v18->mat_C, &v18->scale_AC);
    cModel::partsMatCalc(v18);
    cModel::partsWorldCalc(v18);
    v19 = g_R30f_work;
    healthValue_mb_4D4 = g_R30f_work->healthValue_mb_4D4;
    v40 = (float)MaxFrame;
    if ( v40 > (double)v35 )
    {
      if ( cEmHit::ckStatus(g_R30f_work->emHitPtr_4BC) == 1 )
      {
        v21 = 0;
        goto LABEL_32;
      }
      v19 = g_R30f_work;
    }
    if ( v40 > (double)v35 )
    {
      if ( cEmHit::ckStatus(v19->emHitPtr_4C0) == 1 )
      {
        v21 = 1;
LABEL_32:
        r30f_Hit(v21);
      }
      v19 = g_R30f_work;
    }
    if ( healthValue_mb_4D4 > 0 && v19->healthValue_mb_4D4 <= 0 )
    {
      if ( v19->field_4B8 == 2 )
        EstSet_0(v19->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      else
        EstSet_0(v19->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      SndStop(dword_87C34C, 0);
      SndCall(6u, 0x13u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    }
    if ( v40 <= (double)v35 && !ctr_4 )
    {
      ctr_4 = 1;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      v22 = g_R30f_work;
      if ( g_R30f_work->healthValue_mb_4D4 > 0 )
      {
        KeyStop(0xF12000EFCF1000uLL);
        pG->Flags_STOP_0_170 |= SPF_ACTBTN;
        v23 = g_R30f_work;
        if ( !g_R30f_work->field_4B8 )
        {
          CameraControl::CutCall(&CamCtrl, 8);
          v23 = g_R30f_work;
        }
        if ( v23->field_4B8 == 1 )
        {
          CameraControl::CutCall(&CamCtrl, 9);
          v23 = g_R30f_work;
        }
        if ( v23->field_4B8 == 2 )
        {
          CameraControl::CutCall(&CamCtrl, 0xA);
          v23 = g_R30f_work;
        }
        pG->Flags_ROOM_0_174[0] |= 0x800000u;
        v34 = 0.0;
        if ( !v23->field_4B8 )
        {
          cModel::motionSet(
            v23->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3D]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          EstSet_0(
            g_R30f_work->SmdObjPtr_0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            9u,
            ESP_CORE_FLAG_NONE,
            0,
            g_R30f_work->SmdObjPtr_0,
            0);
          v23 = g_R30f_work;
        }
        if ( v23->field_4B8 == 1 )
        {
          cModel::motionSet(
            v23->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x40]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
          EstSet_0(
            g_R30f_work->SmdObjPtr_0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            0xBu,
            ESP_CORE_FLAG_NONE,
            0,
            g_R30f_work->SmdObjPtr_0,
            0);
          v23 = g_R30f_work;
        }
        if ( v23->field_4B8 == 2 )
        {
          cModel::motionSet(
            v23->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
      }
      else
      {
        if ( !g_R30f_work->field_4B8 )
        {
          cModel::motionSet(
            g_R30f_work->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3C]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          v22 = g_R30f_work;
        }
        if ( v22->field_4B8 == 1 )
        {
          cModel::motionSet(
            v22->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          SceExec(0x14u, track_destroy, 0, 0, SCE_PRIO_2, 0);
          v22 = g_R30f_work;
        }
        if ( v22->field_4B8 == 2 )
        {
          cModel::motionSet(
            v22->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]),
            0,
            0,
            (MOTION_FLAGS_mb)0x200u,
            0);
          EstSet_0(
            g_R30f_work->SmdObjPtr_0,
            0xFFFFFFFF,
            0,
            0,
            1u,
            0x14u,
            ESP_CORE_FLAG_NONE,
            0,
            g_R30f_work->SmdObjPtr_0,
            0);
          last_bomb();
          SceExec(0x14u, pl_gurd, 0, 0, SCE_PRIO_2, 0);
          v22 = g_R30f_work;
        }
        if ( !v22->field_4B8 )
        {
          SndStop(dword_87C34C, 0);
          SndCall(6u, 0x14u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
LABEL_64:
          ++g_R30f_work->field_4B8;
          goto LABEL_65;
        }
      }
      SndStop(dword_87C34C, 0);
      SndCall(6u, 0x15u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
      goto LABEL_64;
    }
LABEL_65:
    v24 = pG;
    v35 = pG->deltaTime_70 + v35;
    v34 = pG->deltaTime_70 + v34;
    v25 = v34;
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
    {
      v26 = 30.0;
      v41 = pG->deltaTime_70 + 30.0;
      if ( v41 > v25 )
      {
        v42 = 30.0 - pG->deltaTime_70;
        if ( v42 < v25 )
        {
          PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x12u, 2u, 6000.0);
          pG->playerHpCur_4FB4 = 0;
          PlSetDamage(7, 0, 0);
          EstSet_0(0, 0xFFFFFFFF, &pPL->pos_94, 0, 0, 0x27u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
          v25 = v34;
          v24 = pG;
          v26 = 30.0;
        }
      }
      v43 = v24->deltaTime_70 + v26;
      if ( v43 > v25 )
      {
        v44 = v26 - v24->deltaTime_70;
        if ( v44 < v25 )
          DiedemoExec(0, 0);
      }
    }
    SceSleep(1u);
    v7 = 0.0;
    v6 = g_R30f_work;
  }
}
// 8203F4: using guessed type float flt_8203F4;
// 8203F8: using guessed type float flt_8203F8;
// 8203FC: using guessed type float flt_8203FC;
// 820400: using guessed type float flt_820400;
// 820404: using guessed type float flt_820404;
// 820408: using guessed type float flt_820408;
// 82040C: using guessed type float flt_82040C;
// 820410: using guessed type float flt_820410;
// 87C35C: using guessed type float flt_87C35C;
// 87C360: using guessed type float flt_87C360;
// 87C364: using guessed type float flt_87C364;
// 87C368: using guessed type float flt_87C368;

//======================================================================
// plemRide_r30f
// FO: 0x00418DD0 | RVA: 0x004199D0 | VA: 0x008199D0 | address: VERIFIED
// 1.1.0 FO: 0x00419FF0 | RVA: 0x0041ABF0 | VA: 0x0081ABF0 | code: same
// GameCube name: plemRide
// address taken by: R30f_ride2
//======================================================================
void __cdecl plemRide_r30f(cPlayer *a1)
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
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    a1->m_Work7_mb_424 = 0.0;
  }
  a1->m_Work7_mb_424 = pG->deltaTime_70 + a1->m_Work7_mb_424;
  if ( MotionMove(a1, 0) || FixedFrame::operator==(&a1->m_Work7_mb_424, 0x3C) )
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
// R30f_ride2
// FO: 0x00418F50 | RVA: 0x00419B50 | VA: 0x00819B50 | address: VERIFIED
// 1.1.0 FO: 0x0041A170 | RVA: 0x0041AD70 | VA: 0x0081AD70 | code: same
// address taken by: lift_stop_task
//======================================================================
void R30f_ride2()
{
  cParts *childParts_F4; // eax
  float z; // edx
  cPlayer *v2; // esi
  Vec newAng; // [esp+8h] [ebp-58h] BYREF
  Vec a; // [esp+14h] [ebp-4Ch] BYREF
  Vec b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  childParts_F4 = g_R30f_work->objBullPtr_4->childParts_F4;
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
  SetPlDamage(0, plemRide_r30f);
}

//======================================================================
// door1_break
// FO: 0x00419070 | RVA: 0x00419C70 | VA: 0x00819C70 | address: VERIFIED
// 1.1.0 FO: 0x0041A290 | RVA: 0x0041AE90 | VA: 0x0081AE90 | code: same
// address taken by: R30f_ride
//======================================================================
void __cdecl door1_break()
{
  cObjScr *ObjPtr; // esi
  double v1; // st7
  float v2; // [esp+Ch] [ebp-20h]
  float v3; // [esp+Ch] [ebp-20h]
  Vec b; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x1B);
  SceSleep(0x32u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.x = -38892.898;
  ObjPtr->pos_94.y = -31964.801;
  ObjPtr->pos_94.z = 108930.0;
  SndCall(6u, 0x20u, &ObjPtr->pos_94, 0, 0, 0);
  SceAtSetEnable(0x1Au, 0);
  src.x = 200.0;
  src.y = 0.0;
  src.z = 0.0;
  v2 = 0.0;
  do
  {
    PSVECScale(&src, &b, pG->deltaTime_70);
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    src.y = src.y - pG->deltaTime_70 * 43.0;
    v1 = v2;
    v3 = ObjPtr->ang_A0.z - pG->deltaTime_70 * v2;
    ObjPtr->ang_A0.z = v3;
    if ( v3 < -1.656999945640564 )
      ObjPtr->ang_A0.z = -1.6569999;
    v2 = v1 + pG->deltaTime_70 * 0.02999999932944775;
    SceSleep(1u);
  }
  while ( v2 < 0.35999998 );
}

//======================================================================
// door2_break
// FO: 0x00419220 | RVA: 0x00419E20 | VA: 0x00819E20 | address: VERIFIED
// 1.1.0 FO: 0x0041A440 | RVA: 0x0041B040 | VA: 0x0081B040 | code: same
// address taken by: R30f_ride
//======================================================================
void __cdecl door2_break()
{
  cObjScr *ObjPtr; // esi
  double v1; // st7
  float v2; // [esp+Ch] [ebp-20h]
  float v3; // [esp+Ch] [ebp-20h]
  Vec b; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x1C);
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
  src.x = 0.0;
  src.y = 0.0;
  src.z = -200.0;
  v2 = 0.0;
  do
  {
    PSVECScale(&src, &b, pG->deltaTime_70);
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    src.y = src.y - pG->deltaTime_70 * 40.0;
    v1 = v2;
    v3 = pG->deltaTime_70 * v2 + ObjPtr->ang_A0.y;
    ObjPtr->ang_A0.y = v3;
    if ( v3 > 3.141592741012573 )
      ObjPtr->ang_A0.y = 3.1415927;
    v2 = v1 + pG->deltaTime_70 * 0.02999999932944775;
    SceSleep(1u);
  }
  while ( v2 < 0.35999998 );
}

//======================================================================
// door3_break
// FO: 0x004193F0 | RVA: 0x00419FF0 | VA: 0x00819FF0 | address: VERIFIED
// 1.1.0 FO: 0x0041A610 | RVA: 0x0041B210 | VA: 0x0081B210 | code: same
// address taken by: R30f_ride
//======================================================================
void __cdecl door3_break()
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
}

//======================================================================
// door4_break
// FO: 0x004194D0 | RVA: 0x0041A0D0 | VA: 0x0081A0D0 | address: VERIFIED
// 1.1.0 FO: 0x0041A6F0 | RVA: 0x0041B2F0 | VA: 0x0081B2F0 | code: changed
// address taken by: R30f_ride
//======================================================================
void __cdecl door4_break()
{
  cObjScr *ObjPtr; // esi
  double v1; // st7
  float v2; // [esp+Ch] [ebp-20h]
  float v3; // [esp+Ch] [ebp-20h]
  Vec b; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x1A);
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
  src.x = 0.0;
  src.y = 0.0;
  src.z = -200.0;
  v2 = 0.0;
  do
  {
    PSVECScale(&src, &b, pG->deltaTime_70);
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    src.y = src.y - pG->deltaTime_70 * 40.0;
    v1 = v2;
    v3 = pG->deltaTime_70 * v2 + ObjPtr->ang_A0.y;
    ObjPtr->ang_A0.y = v3;
    if ( v3 > 3.141592741012573 )
      ObjPtr->ang_A0.y = 3.1415927;
    v2 = v1 + pG->deltaTime_70 * 0.02999999932944775;
    SceSleep(1u);
  }
  while ( v2 < 0.35999998 );
  if ( pSUB )
    SndCall(6u, 4u, &pSUB->pos_94, 0, 0, 0);
  cObjBull::setSubBullFinger(g_R30f_work->objBullPtr_4);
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
}

//======================================================================
// setArea1
// FO: 0x00419770 | RVA: 0x0041A370 | VA: 0x0081A370 | address: VERIFIED
// 1.1.0 FO: 0x0041A990 | RVA: 0x0041B590 | VA: 0x0081B590 | code: same
// called by: AreaSet, R30fInit
//======================================================================
void setArea1()
{
  SmdSetTrans(0x1F, 1);
  SmdSetTrans(0x20, 1);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// setArea2
// FO: 0x004197C0 | RVA: 0x0041A3C0 | VA: 0x0081A3C0 | address: VERIFIED
// 1.1.0 FO: 0x0041A9E0 | RVA: 0x0041B5E0 | VA: 0x0081B5E0 | code: same
// called by: AreaSet, R30fInit, R30fMain
//======================================================================
void setArea2()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x20, 1);
  SmdSetTrans(0x21, 1);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// setArea3
// FO: 0x00419810 | RVA: 0x0041A410 | VA: 0x0081A410 | address: VERIFIED
// 1.1.0 FO: 0x0041AA30 | RVA: 0x0041B630 | VA: 0x0081B630 | code: same
// called by: AreaSet, R30fMain
//======================================================================
void setArea3()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 1);
  SmdSetTrans(0x22, 1);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 0);
}

//======================================================================
// setArea4
// FO: 0x00419860 | RVA: 0x0041A460 | VA: 0x0081A460 | address: VERIFIED
// 1.1.0 FO: 0x0041AA80 | RVA: 0x0041B680 | VA: 0x0081B680 | code: same
// called by: AreaSet, R30fMain
//======================================================================
void setArea4()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 1);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 1);
}

//======================================================================
// setArea5
// FO: 0x004198B0 | RVA: 0x0041A4B0 | VA: 0x0081A4B0 | address: VERIFIED
// 1.1.0 FO: 0x0041AAD0 | RVA: 0x0041B6D0 | VA: 0x0081B6D0 | code: same
// called by: AreaSet, R30fMain
//======================================================================
void setArea5()
{
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x23, 1);
  SmdSetTrans(0x24, 1);
}

//======================================================================
// AreaSet
// FO: 0x00419900 | RVA: 0x0041A500 | VA: 0x0081A500 | address: VERIFIED
// 1.1.0 FO: 0x0041AB20 | RVA: 0x0041B720 | VA: 0x0081B720 | code: same
// called by: nobody found
//======================================================================
void __usercall AreaSet(int a1@<eax>)
{
  switch ( a1 )
  {
    case 1:
      setArea1();
      g_R30f_work->satPtr_4A0 = cSatMgr::create(
                                  &SatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                  0,
                                  &vecZero,
                                  &vecZero,
                                  3u);
      break;
    case 2:
      setArea2();
      break;
    case 3:
      cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_49C);
      break;
    case 4:
      setArea3();
      g_R30f_work->satPtr_4A4 = cSatMgr::create(
                                  &SatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                  0,
                                  &vecZero,
                                  &vecZero,
                                  4u);
      break;
    case 5:
      cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_4A0);
      g_R30f_work->satPtr_4A8 = cSatMgr::create(
                                  &SatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                  0,
                                  &vecZero,
                                  &vecZero,
                                  5u);
      break;
    case 6:
      setArea4();
      SceAtSetEnable(0xEu, 0);
      SceAtSetEnable(0x14u, 0);
      SceAtSetEnable(0x13u, 0);
      break;
    case 7:
      setArea5();
      break;
    default:
      return;
  }
}

//======================================================================
// em_destroy_area
// FO: 0x00419A80 | RVA: 0x0041A680 | VA: 0x0081A680 | address: VERIFIED
// 1.1.0 FO: 0x0041ACA0 | RVA: 0x0041B8A0 | VA: 0x0081B8A0 | code: same
// called by: R30fMain
//======================================================================
char __usercall em_destroy_area@<al>(uint32_t a1@<eax>)
{
  SCE_AT_DATA *v1; // edi
  unsigned int i; // esi
  int v3; // eax
  cEm *Ptr; // eax

  v1 = SceAtPtr(a1);
  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v3) = cEmWrap::isAlive(&g_R30f_work->emWraps_8[i]);
    if ( (_BYTE)v3 )
    {
      Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[i]);
      v3 = AreaHitCheck(&v1->HitData_4, &Ptr->pos_94);
      if ( v3 )
        LOBYTE(v3) = cEmWrap::destroy(&g_R30f_work->emWraps_8[i]);
    }
  }
  return v3;
}

//======================================================================
// em_destroy
// FO: 0x00419B00 | RVA: 0x0041A700 | VA: 0x0081A700 | address: VERIFIED
// 1.1.0 FO: 0x0041AD20 | RVA: 0x0041B920 | VA: 0x0081B920 | code: same
// called by: R30fMain
//======================================================================
char em_destroy()
{
  unsigned int i; // esi
  int v1; // eax

  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R30f_work->emWraps_8[i]);
    if ( (_BYTE)v1 )
    {
      LOBYTE(v1) = cEmWrap::ckResetEnable(&g_R30f_work->emWraps_8[i]);
      if ( v1 )
        LOBYTE(v1) = cEmWrap::destroy(&g_R30f_work->emWraps_8[i]);
    }
  }
  return v1;
}
// 41B953: variable 'v1' is possibly undefined

//======================================================================
// lift_stop_event
// FO: 0x00419B70 | RVA: 0x0041A770 | VA: 0x0081A770 | address: VERIFIED
// 1.1.0 FO: 0x0041AD90 | RVA: 0x0041B990 | VA: 0x0081B990 | code: changed
// called by: lift_stop_task
//======================================================================
void lift_stop_event()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x10);
  EstSet_0(g_R30f_work->objBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  if ( pSUB )
  {
    SndCall(6u, 1u, &pSUB->pos_94, 0, 0, 0);
    pSUB->setNoSuspend(pSUB, 1);
  }
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 1);
  cObjBull::setSubBullFinger(g_R30f_work->objBullPtr_4);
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
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// lift_stop_task
// FO: 0x00419D20 | RVA: 0x0041A920 | VA: 0x0081A920 | address: VERIFIED
// 1.1.0 FO: 0x0041AF40 | RVA: 0x0041BB40 | VA: 0x0081BB40 | code: same
// address taken by: R30fMain
//======================================================================
void __cdecl lift_stop_task()
{
  cObjScr *ObjPtr; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *v2; // eax
  GLOBAL_WK *v3; // ecx
  char i; // bl
  cObjBull *objBullPtr_4; // ecx
  float v6; // [esp+Ch] [ebp-8h]
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+10h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0xD);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceDestroyEm(0x10, 0x20);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    {
      ObjPtr->pos_94.y = -36243.0;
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
  v2 = SmdGetObjPtr(0x12);
  v2->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SmdGetObjPtr(0x12)->childParts_F4->ang_A0.z = 1.38;
  dword_87C350 = SndCall(6u, 0x1Cu, &ObjPtr->pos_94, 0, 0, 0);
  SceAtSetEnable(0xEu, 1);
  SceAtSetEnable(0x10u, 1);
  SceAtSetEnable(0x11u, 1);
  SceAtSetEnable(0x12u, 1);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R30f_ride2, 0, 1u);
  v3 = pG;
  v8 = 0.0;
  for ( i = 0; (pG->Flags_ROOM_0_174[0] & 0x100000) == 0; v3 = pG )
  {
    v8 = v3->deltaTime_70 + v8;
    v6 = v3->deltaTime_70 + 60.0;
    if ( v6 > (double)v8 )
    {
      v7 = 60.0 - v3->deltaTime_70;
      if ( v7 < (double)v8 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, v3->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
          && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          g_R30f_work->SmdObjPtr_0->be_flag_4 &= ~2u;
          v3 = pG;
        }
        else
        {
          lift_stop_event();
          v3 = pG;
        }
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v3->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      if ( ObjPtr->pos_94.y <= -36243.0 )
      {
        if ( !i )
        {
          i = 1;
          SndStop(dword_87C350, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
          SndCall(6u, 0x1Du, &ObjPtr->pos_94, 0, 0, 0);
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          g_R30f_work->SmdObjPtr_0->be_flag_4 &= ~2u;
        }
        ObjPtr->pos_94.y = -36243.0;
        SceAtSetEnable(0xDu, 1);
      }
      else
      {
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - 150.0;
      }
    }
    objBullPtr_4 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr_4->r_no_0_FC == 6 && *cObjBull::getMoveFrameToLift(objBullPtr_4) > 550.0 )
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
  }
}

//======================================================================
// em_set
// FO: 0x0041A1E0 | RVA: 0x0041ADE0 | VA: 0x0081ADE0 | address: VERIFIED
// 1.1.0 FO: 0x0041B400 | RVA: 0x0041C000 | VA: 0x0081C000 | code: changed
// address taken by: R30fMain
//======================================================================
void __cdecl em_set()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  cEm *v2; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEm *v5; // eax

  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x50], 0xC8u, 6, 0, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x50]);
  if ( Ptr )
    Ptr->setNoSuspend(Ptr, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x51], 0xC9u, 6, 0, 1, 1);
  v1 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x51]);
  if ( v1 )
    v1->setNoSuspend(v1, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x54], 0xCCu, 6, 0, 1, 1);
  v2 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x54]);
  if ( v2 )
    v2->setNoSuspend(v2, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x55], 0xCDu, 6, 0, 1, 1);
  v3 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x55]);
  if ( v3 )
    v3->setNoSuspend(v3, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x13], 0x8Bu, 6, 0, 1, 1);
  v4 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x13]);
  if ( v4 )
    v4->setNoSuspend(v4, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x12], 0x8Au, 6, 0, 1, 1);
  v5 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x12]);
  if ( v5 )
    v5->setNoSuspend(v5, 1);
  SceSleep(0xAu);
  SceEventStart(0);
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  if ( pSUB )
    SndCall(6u, 3u, &pSUB->pos_94, 0, 0, 0);
  cObjBull::setSubBullLookBack(g_R30f_work->objBullPtr_4);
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
  SceSleep(0x64u);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x50], 0);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x51], 0);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x54], 0);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x55], 0);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x12], 0);
  cEmWrap::setNoSuspend(&g_R30f_work->emWraps_8[0x13], 0);
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// lift_start_task
// FO: 0x0041A630 | RVA: 0x0041B230 | VA: 0x0081B230 | address: VERIFIED
// 1.1.0 FO: 0x0041B850 | RVA: 0x0041C450 | VA: 0x0081C450 | code: same
// address taken by: R30fMain
//======================================================================
void __cdecl lift_start_task()
{
  cObjScr *ObjPtr; // eax
  char v1; // bl
  cObjScr *v2; // eax
  cObjScr *v3; // eax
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
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
  ObjPtr = SmdGetObjPtr(0x1E);
  ObjPtr->be_flag_4 |= 0x20u;
  src.x = 31033.0;
  src.y = -33039.0;
  src.z = -24540.0;
  v1 = 0;
  v10.x = 28406.0;
  v10.y = -40949.0;
  v10.z = -24540.0;
  v6 = 0.0;
  CameraControl::CutCall(&CamCtrl, 6);
  dword_87C344 = SndCall(6u, 0xCu, 0, 0, 0, 0);
  dword_87C348 = SndCall(6u, 0xDu, 0, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    if ( v6 >= 1.0 )
    {
      v6 = 1.0;
      if ( !v1 )
      {
        v1 = 1;
        SndStop(dword_87C344, 0);
        SndStop(dword_87C348, 0);
        SndCall(6u, 0xEu, 0, 0, 0, 0);
        SndCall(6u, 0xFu, 0, 0, 0, 0);
      }
    }
    else
    {
      v6 = v6 + pG->deltaTime_70 * 0.01250000018626451;
      scale = 1.0 - v6;
      PSVECScale(&src, &a, scale);
      PSVECScale(&v10, &b, v6);
      v2 = SmdGetObjPtr(0x1E);
      PSVECAdd(&a, &b, &v2->pos_94);
    }
    SceSleep(1u);
  }
  SmdGetObjPtr(0x1E)->pos_94 = v10;
  CameraControl::CutCall(&CamCtrl, 7);
  v3 = SmdGetObjPtr(0x12);
  reva_common_move_r30f((int)v3, 0.0, 1.38);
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
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r30f_switch
// FO: 0x0041AA10 | RVA: 0x0041B610 | VA: 0x0081B610 | address: VERIFIED
// 1.1.0 FO: 0x0041BC30 | RVA: 0x0041C830 | VA: 0x0081C830 | code: same
// address taken by: R30fInit
//======================================================================
void r30f_switch()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    ObjPtr = SmdGetObjPtr(0x12);
    reva_common_move_r30f((int)ObjPtr, 1.38, 0.0);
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
}

//======================================================================
// addPos
// FO: 0x0041ABB0 | RVA: 0x0041B7B0 | VA: 0x0081B7B0 | address: VERIFIED
// 1.1.0 FO: 0x0041BDD0 | RVA: 0x0041C9D0 | VA: 0x0081C9D0 | code: same
// called by: nobody found
//======================================================================
void __usercall addPos(cModel *a1@<esi>, Vec *b)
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
// addPos_sca
// FO: 0x0041AC20 | RVA: 0x0041B820 | VA: 0x0081B820 | address: VERIFIED
// 1.1.0 FO: 0x0041BE40 | RVA: 0x0041CA40 | VA: 0x0081CA40 | code: same
// called by: nobody found
//======================================================================
float *__usercall addPos_sca@<eax>(float *result@<eax>, float *a2@<ecx>)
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
// setLiftMoveAdd
// FO: 0x0041AC90 | RVA: 0x0041B890 | VA: 0x0081B890 | address: VERIFIED
// 1.1.0 FO: 0x0041BEB0 | RVA: 0x0041CAB0 | VA: 0x0081CAB0 | code: same
// called by: adjust_func
//======================================================================
SCE_AT_DATA *__usercall setLiftMoveAdd@<eax>(const Vec *a1@<esi>)
{
  float y; // edx
  cPlayer *v2; // edi
  float x; // ecx
  float v4; // edx
  float v5; // ecx
  float z; // edx
  cSubChar *v7; // edi
  cObjScr *ObjPtr; // edi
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
  ObjPtr = SmdGetObjPtr(0x1E);
  v9 = ObjPtr->pos_94.y;
  v10 = ObjPtr->pos_94.z;
  a.x = ObjPtr->pos_94.x;
  a.y = v9;
  a.z = v10;
  PSVECAdd(&a, a1, &a);
  cModel::setPos(ObjPtr, &a);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( cEmWrap::isAlive(&g_R30f_work->emWraps_8[i])
      && (cEmWrap::getPtr(&g_R30f_work->emWraps_8[i])->be_flag_4 & 2) != 0 )
    {
      Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[i]);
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
    a.x = v16->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v15->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v15->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v16, &a, &vecZero);
    if ( v17 )
      cSat::setCoord(v17, &a, &vecZero);
  }
  v18 = SceAtPtr(0xEu);
  v19 = *(cSat **)v18->EventParameters_5C.buffer;
  if ( v19 )
  {
    a.x = v19->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v18->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v18->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v19, &a, &vecZero);
  }
  v20 = SceAtPtr(0x10u);
  v21 = *(cSat **)v20->EventParameters_5C.buffer;
  if ( v21 )
  {
    a.x = v21->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v20->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v20->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v21, &a, &vecZero);
  }
  v22 = SceAtPtr(0x13u);
  v23 = *(cSat **)v22->EventParameters_5C.buffer;
  if ( v23 )
  {
    a.x = v23->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v22->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v22->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v23, &a, &vecZero);
  }
  v24 = SceAtPtr(0x14u);
  v25 = *(cSat **)v24->EventParameters_5C.buffer;
  if ( v25 )
  {
    a.x = v25->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v24->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v24->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v25, &a, &vecZero);
  }
  v26 = SceAtPtr(0x11u);
  v27 = *(cSat **)v26->EventParameters_5C.buffer;
  if ( v27 )
  {
    a.x = v27->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v26->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v26->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v27, &a, &vecZero);
  }
  v28 = SceAtPtr(0x12u);
  v29 = *(cSat **)v28->EventParameters_5C.buffer;
  if ( v29 )
  {
    a.x = v29->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v28->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v28->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, a1, &a);
    cSat::setCoord(v29, &a, &vecZero);
  }
  v30 = SceAtPtr(6u);
  v31 = *(cSat **)v30->EventParameters_5C.buffer;
  if ( v31 )
  {
    a.x = v31->mat_60[0][3];
    a.y = *(float *)(*(_DWORD *)v30->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(_DWORD *)v30->EventParameters_5C.buffer + 0x8C);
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
// em_set2
// FO: 0x0041B340 | RVA: 0x0041BF40 | VA: 0x0081BF40 | address: VERIFIED
// 1.1.0 FO: 0x0041C560 | RVA: 0x0041D160 | VA: 0x0081D160 | code: same
// address taken by: R30fInit
//======================================================================
void __stdcall em_set2()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 > 5u )
    {
      if ( SceCountEmAlive(0x10, 0x20) < 0xA )
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1A], 0x92u, 6, 0, 1, 1);
      cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1A]);
    }
    if ( pG->dynamicDifficultyLevel_4F98 > 4u )
    {
      if ( SceCountEmAlive(0x10, 0x20) < 0xA )
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1B], 0x93u, 6, 0, 1, 1);
      cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1B]);
    }
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1C], 0x94u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1C]);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1E], 0x96u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1E]);
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1F], 0x97u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1F]);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x25], 0x9Du, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x25]);
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x26], 0x9Eu, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x26]);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x31], 0xA9u, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x31]);
    SceSleep(1u);
    if ( SceCountEmAlive(0x10, 0x20) < 0xA )
      cEmWrap::setEm(&g_R30f_work->emWraps_8[0x32], 0xAAu, 6, 0, 1, 1);
    cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x32]);
    if ( pG->dynamicDifficultyLevel_4F98 > 6u )
    {
      if ( SceCountEmAlive(0x10, 0x20) < 0xA )
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0x45], 0xBDu, 6, 0, 1, 1);
      cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x45]);
    }
    cEmWrap::setGoto(&g_R30f_work->emWraps_8[0x32], &pPL->pos_94, 6);
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
  }
}

//======================================================================
// gate_open
// FO: 0x0041B730 | RVA: 0x0041C330 | VA: 0x0081C330 | address: VERIFIED
// 1.1.0 FO: 0x0041C950 | RVA: 0x0041D550 | VA: 0x0081D550 | code: same
// address taken by: R30fMain
//======================================================================
void __cdecl gate_open()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  float v5; // [esp+0h] [ebp-4h]

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x17);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  v1 = SmdGetObjPtr(0x17);
  v1->be_flag_4 |= 0x20u;
  v2 = SmdGetObjPtr(0x18);
  v5 = 0.0;
  v2->be_flag_4 |= 0x20u;
  do
  {
    v3 = SmdGetObjPtr(0x17);
    v3->pos_94.z = pG->deltaTime_70 * 100.0 + v3->pos_94.z;
    v4 = SmdGetObjPtr(0x18);
    v4->pos_94.z = v4->pos_94.z - pG->deltaTime_70 * 100.0;
    SceSleep(1u);
    v5 = pG->deltaTime_70 + v5;
  }
  while ( v5 < 60.0 );
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
}

//======================================================================
// R30fMain
// FO: 0x0041B860 | RVA: 0x0041C460 | VA: 0x0081C460 | address: VERIFIED
// 1.1.0 FO: 0x0041CA80 | RVA: 0x0041D680 | VA: 0x0081D680 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R30fMain()
{
  cObjBull *objBullPtr_4; // ecx
  int v1; // edi
  unsigned int i; // esi
  char *v3; // eax
  int v4; // eax
  float *MoveFrameRtn; // eax
  GLOBAL_WK *v6; // edx
  cObjBull *v7; // ecx
  float *v8; // eax
  cObjBull *v9; // ecx
  float *v10; // eax
  cObjBull *v11; // ecx
  float *v12; // eax
  cObjBull *v13; // ecx
  float *v14; // eax
  cObjBull *v15; // ecx
  float *v16; // eax
  cObjBull *v17; // ecx
  float *v18; // eax
  cObjBull *v19; // ecx
  float *v20; // eax
  cObjBull *v21; // ecx
  float *v22; // eax
  cObjBull *v23; // ecx
  float *v24; // eax
  cObjBull *v25; // ecx
  float *v26; // eax
  cObjBull *v27; // ecx
  float *v28; // eax
  cObjBull *v29; // ecx
  float *v30; // eax
  cObjBull *v31; // ecx
  float *v32; // eax
  cObjBull *v33; // ecx
  float *v34; // eax
  cObjBull *v35; // ecx
  float *v36; // eax
  cObjBull *v37; // ecx
  float *v38; // eax
  cObjBull *v39; // ecx
  float *v40; // eax
  cObjBull *v41; // ecx
  float *v42; // eax
  cObjBull *v43; // ecx
  float *v44; // eax
  cObjBull *v45; // ecx
  float *v46; // eax
  float *p_deltaTimeRelated_4B0; // ecx
  R30F_WORK_mb *v48; // eax
  cEm *Ptr; // eax
  cEm *v50; // eax
  R30F_WORK_mb *v51; // esi
  float *p_deltaTimeRelated_4B4; // ecx
  cSat *v53; // eax
  float *v54; // esi
  BOOL v55; // eax
  GLOBAL_WK *v56; // edx
  uint32_t v57; // ecx
  DWORD v58; // eax
  cObjBull *v59; // ecx
  float *MoveFrameToLift; // eax
  cObjBull *v61; // ecx
  float *v62; // eax
  cObjBull *v63; // ecx
  float *v64; // eax
  cObjBull *v65; // ecx
  float *v66; // eax
  cObjBull *v67; // ecx
  float *v68; // eax
  cObjBull *v69; // ecx
  float *v70; // eax
  cObjBull *v71; // ecx
  float *v72; // eax
  cObjBull *v73; // ecx
  float *v74; // eax
  cObjBull *v75; // ecx
  float *v76; // eax
  cObjBull *v77; // ecx
  float *v78; // eax
  cObjBull *v79; // ecx
  float *v80; // eax
  cObjBull *v81; // ecx
  float *v82; // eax
  cObjBull *v83; // ecx
  float *v84; // eax
  cObjBull *v85; // ecx
  float *v86; // eax
  cObjBull *v87; // ecx
  float *v88; // eax
  cObjBull *v89; // ecx
  cObjBull *v90; // ecx
  float *v91; // ecx
  cObjBull *v92; // ecx
  cObjBull *v93; // ecx
  cObjBull *v94; // ecx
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
  float v170; // [esp+8h] [ebp-14h]
  Vec v171; // [esp+Ch] [ebp-10h] BYREF

  if ( cObjBull::ckGoal(g_R30f_work->objBullPtr_4) )
    SceAtExecute(0);
  objBullPtr_4 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr_4->r_no_0_FC != 5 && !((int)*cObjBull::getMoveFrameRtn(objBullPtr_4) % 0x1E) )
  {
    v1 = 0x5A;
    do
    {
      for ( i = 0; i < 0x5A; ++i )
      {
        if ( cEmWrap::isActive(&g_R30f_work->emWraps_8[i])
          && cEmWrap::getPtr(&g_R30f_work->emWraps_8[i])->l_pl_378 > 4000.0 )
        {
          v3 = (char *)pSUB;
          if ( !pSUB )
            v3 = (char *)pPL;
          v171 = *(Vec *)(v3 + 0x94);
          v171.x = fRand1_1() * 3000.0 + v171.x;
          v171.z = fRand1_1() * 3000.0 + v171.z;
          cEmWrap::setGoto(&g_R30f_work->emWraps_8[i], &v171, 0xC);
        }
        if ( cEmWrap::isAlive(&g_R30f_work->emWraps_8[i]) )
        {
          LOBYTE(v4) = cEmWrap::ckResetEnable(&g_R30f_work->emWraps_8[i]);
          if ( v4 )
            cEmWrap::destroy(&g_R30f_work->emWraps_8[i]);
        }
      }
      --v1;
    }
    while ( v1 );
  }
  MoveFrameRtn = cObjBull::getMoveFrameRtn(g_R30f_work->objBullPtr_4);
  v6 = pG;
  v95 = pG->deltaTime_70 + 1.0;
  if ( v95 > (double)*MoveFrameRtn )
  {
    v96 = 1.0 - pG->deltaTime_70;
    if ( v96 < (double)*MoveFrameRtn )
    {
      SndRoomStrStart(1u, 0, 1);
      v6 = pG;
    }
  }
  v7 = g_R30f_work->objBullPtr_4;
  if ( v7->r_no_0_FC == 2 )
  {
    v8 = cObjBull::getMoveFrameRtn(v7);
    v6 = pG;
    v97 = pG->deltaTime_70 + 480.0;
    if ( v97 > (double)*v8 )
    {
      v98 = 480.0 - pG->deltaTime_70;
      if ( v98 < (double)*v8 )
      {
        SndStrReq(1, 0xE9, 0x80000003, 0, 0, 0.0);
        v6 = pG;
      }
    }
  }
  v9 = g_R30f_work->objBullPtr_4;
  if ( v9->r_no_0_FC == 2 )
  {
    v10 = cObjBull::getMoveFrameRtn(v9);
    v6 = pG;
    v99 = pG->deltaTime_70 + 510.0;
    if ( v99 > (double)*v10 )
    {
      v100 = 510.0 - pG->deltaTime_70;
      if ( v100 < (double)*v10 )
      {
        SceExec(0x14u, em_set, 0, 0, SCE_PRIO_2, 0);
        v6 = pG;
      }
    }
  }
  v11 = g_R30f_work->objBullPtr_4;
  if ( v11->r_no_0_FC == 2 )
  {
    v12 = cObjBull::getMoveFrameRtn(v11);
    v6 = pG;
    v101 = pG->deltaTime_70 + 620.0;
    if ( v101 > (double)*v12 )
    {
      v102 = 620.0 - pG->deltaTime_70;
      if ( v102 < (double)*v12 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x52], 0xCAu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x52]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x53], 0xCBu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x53]);
        v6 = pG;
      }
    }
  }
  v13 = g_R30f_work->objBullPtr_4;
  if ( v13->r_no_0_FC == 2 )
  {
    v14 = cObjBull::getMoveFrameRtn(v13);
    v6 = pG;
    v103 = pG->deltaTime_70 + 720.0;
    if ( v103 > (double)*v14 )
    {
      v104 = 720.0 - pG->deltaTime_70;
      if ( v104 < (double)*v14 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x14], 0x8Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x14]);
        v6 = pG;
      }
    }
  }
  v15 = g_R30f_work->objBullPtr_4;
  if ( v15->r_no_0_FC == 2 )
  {
    v16 = cObjBull::getMoveFrameRtn(v15);
    v6 = pG;
    v105 = pG->deltaTime_70 + 880.0;
    if ( v105 > (double)*v16 )
    {
      v106 = 880.0 - pG->deltaTime_70;
      if ( v106 < (double)*v16 )
      {
        em_destroy();
        v6 = pG;
      }
    }
  }
  v17 = g_R30f_work->objBullPtr_4;
  if ( v17->r_no_0_FC == 2 )
  {
    v18 = cObjBull::getMoveFrameRtn(v17);
    v6 = pG;
    v107 = pG->deltaTime_70 + 900.0;
    if ( v107 > (double)*v18 )
    {
      v108 = 900.0 - pG->deltaTime_70;
      if ( v108 < (double)*v18 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[6], 0x7Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[6]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x16], 0x8Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x16]);
        v6 = pG;
      }
    }
  }
  v19 = g_R30f_work->objBullPtr_4;
  if ( v19->r_no_0_FC == 4 )
  {
    v20 = cObjBull::getMoveFrameRtn(v19);
    v6 = pG;
    v109 = pG->deltaTime_70 + 1.0;
    if ( v109 > (double)*v20 )
    {
      v110 = 1.0 - pG->deltaTime_70;
      if ( v110 < (double)*v20 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3B], 0xB3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3B]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3C], 0xB4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3C]);
        v6 = pG;
      }
    }
  }
  v21 = g_R30f_work->objBullPtr_4;
  if ( v21->r_no_0_FC == 4 )
  {
    v22 = cObjBull::getMoveFrameRtn(v21);
    v6 = pG;
    v111 = pG->deltaTime_70 + 99.0;
    if ( v111 > (double)*v22 )
    {
      v112 = 99.0 - pG->deltaTime_70;
      if ( v112 < (double)*v22 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0xB], 0x83u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xB]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0xC], 0x84u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xC]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0xD], 0x85u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xD]);
        v6 = pG;
      }
    }
  }
  v23 = g_R30f_work->objBullPtr_4;
  if ( v23->r_no_0_FC == 4 )
  {
    v24 = cObjBull::getMoveFrameRtn(v23);
    v6 = pG;
    v113 = pG->deltaTime_70 + 110.0;
    if ( v113 > (double)*v24 )
    {
      v114 = 110.0 - pG->deltaTime_70;
      if ( v114 < (double)*v24 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0xE], 0x86u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xE]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3F], 0xB7u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3F]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3D], 0xB5u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3D]);
        v6 = pG;
      }
    }
  }
  v25 = g_R30f_work->objBullPtr_4;
  if ( v25->r_no_0_FC == 4 )
  {
    v26 = cObjBull::getMoveFrameRtn(v25);
    v6 = pG;
    v115 = pG->deltaTime_70 + 239.0;
    if ( v115 > (double)*v26 )
    {
      v116 = 239.0 - pG->deltaTime_70;
      if ( v116 < (double)*v26 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0x15], 0x8Du, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x15]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x15], 1);
        v6 = pG;
      }
    }
  }
  v27 = g_R30f_work->objBullPtr_4;
  if ( v27->r_no_0_FC == 4 )
  {
    v28 = cObjBull::getMoveFrameRtn(v27);
    v6 = pG;
    v117 = pG->deltaTime_70 + 248.0;
    if ( v117 > (double)*v28 )
    {
      v118 = 248.0 - pG->deltaTime_70;
      if ( v118 < (double)*v28 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0xF], 0x87u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xF]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0xF], 1);
        setArea2();
        v6 = pG;
      }
    }
  }
  v29 = g_R30f_work->objBullPtr_4;
  if ( v29->r_no_0_FC == 4 )
  {
    v30 = cObjBull::getMoveFrameRtn(v29);
    v6 = pG;
    v119 = pG->deltaTime_70 + 510.0;
    if ( v119 > (double)*v30 )
    {
      v120 = 510.0 - pG->deltaTime_70;
      if ( v120 < (double)*v30 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x38], 0xB0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x38]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x39], 0xB1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x39]);
        v6 = pG;
      }
    }
  }
  v31 = g_R30f_work->objBullPtr_4;
  if ( v31->r_no_0_FC == 4 )
  {
    v32 = cObjBull::getMoveFrameRtn(v31);
    v6 = pG;
    v121 = pG->deltaTime_70 + 560.0;
    if ( v121 > (double)*v32 )
    {
      v122 = 560.0 - pG->deltaTime_70;
      if ( v122 < (double)*v32 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x4D], 0xC5u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x4D]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x40], 0xB8u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x40]);
        v6 = pG;
      }
    }
  }
  v33 = g_R30f_work->objBullPtr_4;
  if ( v33->r_no_0_FC == 4 )
  {
    v34 = cObjBull::getMoveFrameRtn(v33);
    v6 = pG;
    v123 = pG->deltaTime_70 + 830.0;
    if ( v123 > (double)*v34 )
    {
      v124 = 830.0 - pG->deltaTime_70;
      if ( v124 < (double)*v34 )
      {
        em_destroy_area(3u);
        em_destroy();
        v6 = pG;
      }
    }
  }
  v35 = g_R30f_work->objBullPtr_4;
  if ( v35->r_no_0_FC == 4 )
  {
    v36 = cObjBull::getMoveFrameRtn(v35);
    v6 = pG;
    v125 = pG->deltaTime_70 + 1080.0;
    if ( v125 > (double)*v36 )
    {
      v126 = 1080.0 - pG->deltaTime_70;
      if ( v126 < (double)*v36 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x49], 0xC1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x49]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x4A], 0xC2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x4A]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x4B], 0xC3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x4B]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x4C], 0xC4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x4C]);
        v6 = pG;
      }
    }
  }
  v37 = g_R30f_work->objBullPtr_4;
  if ( v37->r_no_0_FC == 4 )
  {
    v38 = cObjBull::getMoveFrameRtn(v37);
    v6 = pG;
    v127 = pG->deltaTime_70 + 1150.0;
    if ( v127 > (double)*v38 )
    {
      v128 = 1150.0 - pG->deltaTime_70;
      if ( v128 < (double)*v38 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[7], 0x7Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[7]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[7], 1);
        v6 = pG;
      }
    }
  }
  v39 = g_R30f_work->objBullPtr_4;
  if ( v39->r_no_0_FC == 4 )
  {
    v40 = cObjBull::getMoveFrameRtn(v39);
    v6 = pG;
    v129 = pG->deltaTime_70 + 1200.0;
    if ( v129 > (double)*v40 )
    {
      v130 = 1200.0 - pG->deltaTime_70;
      if ( v130 < (double)*v40 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[8], 0x80u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[8]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[8], 1);
        v6 = pG;
      }
    }
  }
  v41 = g_R30f_work->objBullPtr_4;
  if ( v41->r_no_0_FC == 4 )
  {
    v42 = cObjBull::getMoveFrameRtn(v41);
    v6 = pG;
    v131 = pG->deltaTime_70 + 1200.0;
    if ( v131 > (double)*v42 )
    {
      v132 = 1200.0 - pG->deltaTime_70;
      if ( v132 < (double)*v42 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x2F], 0xA7u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x2F]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3E], 0xB6u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3E]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3A], 0xB2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3A]);
        setArea2();
        v6 = pG;
      }
    }
  }
  v43 = g_R30f_work->objBullPtr_4;
  if ( v43->r_no_0_FC == 4 )
  {
    v44 = cObjBull::getMoveFrameRtn(v43);
    v6 = pG;
    v133 = pG->deltaTime_70 + 1800.0;
    if ( v133 > (double)*v44 )
    {
      v134 = 1800.0 - pG->deltaTime_70;
      if ( v134 < (double)*v44 )
      {
        cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_49C);
        v6 = pG;
      }
    }
  }
  v45 = g_R30f_work->objBullPtr_4;
  if ( v45->r_no_0_FC == 4 )
  {
    v46 = cObjBull::getMoveFrameRtn(v45);
    v6 = pG;
    v135 = pG->deltaTime_70 + 1830.0;
    if ( v135 > (double)*v46 )
    {
      v136 = 1830.0 - pG->deltaTime_70;
      if ( v136 < (double)*v46 )
      {
        SceExec(0x14u, lift_start_task, 0, 0, SCE_PRIO_2, 0);
        v6 = pG;
      }
    }
  }
  if ( g_R30f_work->objBullPtr_4->r_no_0_FC == 5 )
  {
    p_deltaTimeRelated_4B0 = &g_R30f_work->deltaTimeRelated_4B0;
    v137 = v6->deltaTime_70 + 0.0;
    if ( v137 > (double)g_R30f_work->deltaTimeRelated_4B0 )
    {
      v138 = 0.0 - v6->deltaTime_70;
      if ( v138 < (double)*p_deltaTimeRelated_4B0 )
      {
        em_destroy_area(4u);
        em_destroy();
        SceExec(0x14u, lift_stop_task, 0, 0, SCE_PRIO_2, 0);
        p_deltaTimeRelated_4B0 = &g_R30f_work->deltaTimeRelated_4B0;
        g_R30f_work->deltaTimeRelated_4B0 = pG->deltaTime_70 + g_R30f_work->deltaTimeRelated_4B0;
        v6 = pG;
      }
    }
    if ( (v6->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    {
      *p_deltaTimeRelated_4B0 = v6->deltaTime_70 + *p_deltaTimeRelated_4B0;
      v6 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v6->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
      && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && FixedFrame::operator==(&g_R30f_work->deltaTimeRelated_4B4, 0) )
    {
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      v48 = g_R30f_work;
      g_R30f_work->deltaTimeRelated_4B4 = 90.0;
      v48->deltaTimeRelated_4B4 = 1.0 - pG->deltaTime_70 + 90.0;
      em_destroy_area(0x15u);
      SceAtSetEnable(8u, 0);
      SceAtSetEnable(9u, 0);
    }
    v139 = pG->deltaTime_70 + 990.0;
    if ( v139 > (double)g_R30f_work->deltaTimeRelated_4B0 )
    {
      v140 = 990.0 - pG->deltaTime_70;
      if ( v140 < (double)g_R30f_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x1D], 0x95u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1D]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x1D], 1);
        cEmWrap::setFindPL(&g_R30f_work->emWraps_8[0x1D]);
        if ( cEmWrap::isActive(&g_R30f_work->emWraps_8[0x1D]) )
        {
          Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x1D]);
          Ptr->flag_3D0 |= 0x40u;
        }
      }
    }
    v141 = pG->deltaTime_70 + 1690.0;
    if ( v141 > (double)g_R30f_work->deltaTimeRelated_4B0 )
    {
      v142 = 1690.0 - pG->deltaTime_70;
      if ( v142 < (double)g_R30f_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x24], 0x9Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x24]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x24], 1);
        cEmWrap::setFindPL(&g_R30f_work->emWraps_8[0x24]);
        if ( cEmWrap::isActive(&g_R30f_work->emWraps_8[0x24]) )
        {
          v50 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x24]);
          v50->flag_3D0 |= 0x40u;
        }
      }
    }
    v51 = g_R30f_work;
    p_deltaTimeRelated_4B4 = &g_R30f_work->deltaTimeRelated_4B4;
    if ( g_R30f_work->deltaTimeRelated_4B4 > 0.0 )
    {
      *p_deltaTimeRelated_4B4 = *p_deltaTimeRelated_4B4 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_deltaTimeRelated_4B4, 0) )
      {
        dword_87C344 = SndCall(6u, 0xCu, 0, 0, 0, 0);
        dword_87C348 = SndCall(6u, 0xDu, 0, 0, 0, 0);
        pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        setArea3();
        v53 = cSatMgr::create(
                &SatMgr,
                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                0,
                &vecZero,
                &vecZero,
                4u);
        v51 = g_R30f_work;
        g_R30f_work->satPtr_4A4 = v53;
      }
      v54 = &v51->deltaTimeRelated_4B4;
      if ( FixedFrame::operator==(v54, 0)
        || FixedFrame::operator==(v54, 0x1E)
        || FixedFrame::operator==(v54, 0x3C)
        || FixedFrame::operator==(v54, 0x46)
        || FixedFrame::operator==(v54, 0x50) )
      {
        em_destroy_area(0x15u);
      }
    }
  }
  v55 = cObjBull::ckLiftWait(g_R30f_work->objBullPtr_4);
  v56 = pG;
  if ( v55 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      v57 = dword_87C344;
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      SndStop(v57, 0);
      SndStop(dword_87C348, 0);
      SndCall(6u, 0xEu, 0, 0, 0, 0);
      SndCall(6u, 0xFu, 0, 0, 0, 0);
      v56 = pG;
    }
    v58 = v56->Flags_ROOM_0_174[0];
    if ( (v58 & 0x2000000) != 0 && (v58 & 0x100000) == 0 )
    {
      if ( cPlayer::checkEvent(pPL) && pPL->pos_94.y > -8800.0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x100000u;
        SceExec(0x14u, gate_open, 0, 0, SCE_PRIO_2, 0);
        SceAtSetEnable(6u, 0);
        SceAtSetEnable(0xCu, 0);
        SceAtSetEnable(0x10u, 0);
        SceAtSetEnable(0x11u, 0);
        SceAtSetEnable(0x12u, 0);
      }
      v56 = pG;
    }
    if ( (v56->Flags_ROOM_0_174[0] & 0x200000) != 0 )
    {
      v56->Flags_ROOM_0_174[0] |= 0x400000u;
      v56 = pG;
    }
  }
  v59 = g_R30f_work->objBullPtr_4;
  if ( v59->r_no_0_FC == 7 )
  {
    MoveFrameToLift = cObjBull::getMoveFrameToLift(v59);
    v56 = pG;
    v143 = pG->deltaTime_70 + 1.0;
    if ( v143 > (double)*MoveFrameToLift )
    {
      v144 = 1.0 - pG->deltaTime_70;
      if ( v144 < (double)*MoveFrameToLift )
      {
        cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_4A0);
        g_R30f_work->satPtr_4A8 = cSatMgr::create(
                                    &SatMgr,
                                    (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                    0,
                                    &vecZero,
                                    &vecZero,
                                    5u);
        v56 = pG;
      }
    }
  }
  v61 = g_R30f_work->objBullPtr_4;
  if ( v61->r_no_0_FC == 7 )
  {
    v62 = cObjBull::getMoveFrameToLift(v61);
    v56 = pG;
    v145 = pG->deltaTime_70 + 150.0;
    if ( v145 > (double)*v62 )
    {
      v146 = 150.0 - pG->deltaTime_70;
      if ( v146 < (double)*v62 )
      {
        setArea4();
        SceAtSetEnable(0xEu, 0);
        SceAtSetEnable(0x14u, 0);
        SceAtSetEnable(0x13u, 0);
        v56 = pG;
      }
    }
  }
  v63 = g_R30f_work->objBullPtr_4;
  if ( v63->r_no_0_FC == 7 )
  {
    v64 = cObjBull::getMoveFrameToLift(v63);
    v56 = pG;
    v147 = pG->deltaTime_70 + 1.0;
    if ( v147 > (double)*v64 )
    {
      v148 = 1.0 - pG->deltaTime_70;
      if ( v148 < (double)*v64 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[9], 0x81u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[9]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0xA], 0x82u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xA]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x28], 0xA0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x28]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x2A], 0xA2u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x2A]);
        em_destroy_area(5u);
        em_destroy();
        v56 = pG;
      }
    }
  }
  v65 = g_R30f_work->objBullPtr_4;
  if ( v65->r_no_0_FC == 7 )
  {
    v66 = cObjBull::getMoveFrameToLift(v65);
    v56 = pG;
    v149 = pG->deltaTime_70 + 320.0;
    if ( v149 > (double)*v66 )
    {
      v150 = 320.0 - pG->deltaTime_70;
      if ( v150 < (double)*v66 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0xA], 1);
        v56 = pG;
      }
    }
  }
  v67 = g_R30f_work->objBullPtr_4;
  if ( v67->r_no_0_FC == 7 )
  {
    v68 = cObjBull::getMoveFrameToLift(v67);
    v56 = pG;
    v151 = pG->deltaTime_70 + 450.0;
    if ( v151 > (double)*v68 )
    {
      v152 = 450.0 - pG->deltaTime_70;
      if ( v152 < (double)*v68 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[9], 1);
        v56 = pG;
      }
    }
  }
  v69 = g_R30f_work->objBullPtr_4;
  if ( v69->r_no_0_FC == 7 )
  {
    v70 = cObjBull::getMoveFrameToLift(v69);
    v56 = pG;
    v153 = pG->deltaTime_70 + 600.0;
    if ( v153 > (double)*v70 )
    {
      v154 = 600.0 - pG->deltaTime_70;
      if ( v154 < (double)*v70 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x10], 0x88u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x10]);
        v56 = pG;
      }
    }
  }
  v71 = g_R30f_work->objBullPtr_4;
  if ( v71->r_no_0_FC == 7 )
  {
    v72 = cObjBull::getMoveFrameToLift(v71);
    v56 = pG;
    v155 = pG->deltaTime_70 + 620.0;
    if ( v155 > (double)*v72 )
    {
      v156 = 620.0 - pG->deltaTime_70;
      if ( v156 < (double)*v72 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x11], 0x89u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x11]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x17], 0x8Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x17]);
        v56 = pG;
      }
    }
  }
  v73 = g_R30f_work->objBullPtr_4;
  if ( v73->r_no_0_FC == 7 )
  {
    v74 = cObjBull::getMoveFrameToLift(v73);
    v56 = pG;
    v157 = pG->deltaTime_70 + 660.0;
    if ( v157 > (double)*v74 )
    {
      v158 = 660.0 - pG->deltaTime_70;
      if ( v158 < (double)*v74 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x27], 0x9Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x27]);
        v56 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 5u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x20], 0x98u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x20]);
          v56 = pG;
        }
      }
    }
  }
  v75 = g_R30f_work->objBullPtr_4;
  if ( v75->r_no_0_FC == 8 )
  {
    v76 = cObjBull::getMoveFrameToLift(v75);
    v56 = pG;
    v159 = pG->deltaTime_70 + 1.0;
    if ( v159 > (double)*v76 )
    {
      v160 = 1.0 - pG->deltaTime_70;
      if ( v160 < (double)*v76 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x28], 1);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2A], 1);
        v56 = pG;
      }
    }
  }
  v77 = g_R30f_work->objBullPtr_4;
  if ( v77->r_no_0_FC == 9 )
  {
    v78 = cObjBull::getMoveFrameToLift(v77);
    v56 = pG;
    v161 = pG->deltaTime_70 + 1.0;
    if ( v161 > (double)*v78 )
    {
      v162 = 1.0 - pG->deltaTime_70;
      if ( v162 < (double)*v78 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 > 8u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x2B], 0xA3u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x2B]);
        }
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x2C], 0xA4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x2C]);
        v56 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x34], 0xACu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x34]);
          v56 = pG;
        }
        if ( v56->dynamicDifficultyLevel_4F98 > 4u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x33], 0xABu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x33]);
          v56 = pG;
        }
      }
    }
  }
  v79 = g_R30f_work->objBullPtr_4;
  if ( v79->r_no_0_FC == 9 )
  {
    v80 = cObjBull::getMoveFrameToLift(v79);
    v56 = pG;
    v163 = pG->deltaTime_70 + 200.0;
    if ( v163 > (double)*v80 )
    {
      v164 = 200.0 - pG->deltaTime_70;
      if ( v164 < (double)*v80 )
      {
        setArea5();
        v56 = pG;
      }
    }
  }
  if ( v56->dynamicDifficultyLevel_4F98 > 8u )
  {
    v81 = g_R30f_work->objBullPtr_4;
    if ( v81->r_no_0_FC == 9 )
    {
      v82 = cObjBull::getMoveFrameToLift(v81);
      if ( FixedFrame::operator==(v82, 0x50) )
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2B], 1);
      v56 = pG;
    }
  }
  v83 = g_R30f_work->objBullPtr_4;
  if ( v83->r_no_0_FC == 9 )
  {
    v84 = cObjBull::getMoveFrameToLift(v83);
    v56 = pG;
    v165 = pG->deltaTime_70 + 170.0;
    if ( v165 > (double)*v84 )
    {
      v166 = 170.0 - pG->deltaTime_70;
      if ( v166 < (double)*v84 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2C], 1);
        v56 = pG;
      }
    }
  }
  v85 = g_R30f_work->objBullPtr_4;
  if ( v85->r_no_0_FC == 9 )
  {
    v86 = cObjBull::getMoveFrameToLift(v85);
    v56 = pG;
    v167 = pG->deltaTime_70 + 110.0;
    if ( v167 > (double)*v86 )
    {
      v168 = 110.0 - pG->deltaTime_70;
      if ( v168 < (double)*v86 && pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x34], 1);
        v56 = pG;
      }
    }
  }
  if ( v56->dynamicDifficultyLevel_4F98 > 4u )
  {
    v87 = g_R30f_work->objBullPtr_4;
    if ( v87->r_no_0_FC == 9 )
    {
      v88 = cObjBull::getMoveFrameToLift(v87);
      if ( FixedFrame::operator==(v88, 0xD2) )
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x33], 1);
    }
  }
  v89 = g_R30f_work->objBullPtr_4;
  if ( v89->r_no_0_FC == 9 )
    cObjBull::getMoveFrameToLift(v89);
  v90 = g_R30f_work->objBullPtr_4;
  if ( v90->r_no_0_FC == 9 )
  {
    v91 = cObjBull::getMoveFrameToLift(v90);
    v169 = pG->deltaTime_70 + 500.0;
    if ( v169 > (double)*v91 )
    {
      v170 = 500.0 - pG->deltaTime_70;
      if ( v170 < (double)*v91 && pG->dynamicDifficultyLevel_4F98 > 2u )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x36], 0xAEu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x36]);
      }
    }
  }
  v92 = g_R30f_work->objBullPtr_4;
  if ( v92->r_no_0_FC == 4 )
    cObjBull::getMoveFrameToLift(v92);
  v93 = g_R30f_work->objBullPtr_4;
  if ( v93->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(v93) >= 769.0 && (pG->Flags_ROOM_0_174[0] & 0x40000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000u;
    SceExec(0x14u, track_move, 0, 0, SCE_PRIO_2, 0);
  }
  v94 = g_R30f_work->objBullPtr_4;
  if ( v94->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(v94) >= 1459.0 && (pG->Flags_ROOM_0_174[0] & 0x20000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x20000u;
    SceExec(0x14u, track_move, 0, 0, SCE_PRIO_2, 0);
  }
}
// 41D7AB: variable 'v4' is possibly undefined

//======================================================================
// adjust_func
// FO: 0x0041E330 | RVA: 0x0041EF30 | VA: 0x0081EF30 | address: VERIFIED
// 1.1.0 FO: 0x0041F550 | RVA: 0x00420150 | VA: 0x00820150 | code: same
// address taken by: R30f_ride
//======================================================================
void adjust_func(void)
{
  cObjScr *ObjPtr; // eax
  R30F_WORK_mb *v1; // eax
  Vec v2; // [esp-Ch] [ebp-1Ch]

  v2.x = 0.0;
  v2.y = 0.0;
  v2.z = 0.0;
  adjust_add_set(v2);
  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) == 0 )
  {
    ObjPtr = SmdGetObjPtr(0x1E);
    ObjPtr->be_flag_4 |= 0x20u;
    PSVECSubtract(&g_R30f_work->objBullPtr_4->childParts_F4->pos_94, &g_R30f_work->field_4EC, &g_R30f_work->field_500);
    setLiftMoveAdd(&g_R30f_work->field_500);
    v1 = g_R30f_work;
    g_R30f_work->field_500.y = g_R30f_work->field_500.y * flt_820414;
    adjust_add_set(v1->field_500);
    g_R30f_work->field_4EC = g_R30f_work->objBullPtr_4->childParts_F4->pos_94;
  }
}
// 820414: using guessed type float flt_820414;

//======================================================================
// R30f_ride
// FO: 0x0041E470 | RVA: 0x0041F070 | VA: 0x0081F070 | address: VERIFIED
// 1.1.0 FO: 0x0041F690 | RVA: 0x00420290 | VA: 0x00820290 | code: same
// address taken by: R30fInit
//======================================================================
void __cdecl __noreturn R30f_ride()
{
  cPlayer *v0; // esi
  cPlayer *v1; // edi
  cSubChar *v2; // edi
  uint32_t *pRoom_40; // edx
  uint32_t v4; // edx
  int v5; // esi
  cObjBull *objBullPtr_4; // ecx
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
  Vec ang; // [esp+30h] [ebp-58h] BYREF
  Vec a; // [esp+3Ch] [ebp-4Ch] BYREF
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
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 1);
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    a = g_R30f_work->objBullPtr_4->childParts_F4->pos_94;
    Matrix2AxisAngle(g_R30f_work->objBullPtr_4->childParts_F4->nextParts_F4->mat_C, &ang);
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
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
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
        v4 = pRoom_40[0x28];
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
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 1, 0);
  }
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    cObjBull::setRide(g_R30f_work->objBullPtr_4, 1u);
  }
  else
  {
    cObjBull::setRide(g_R30f_work->objBullPtr_4, 0);
  }
  cObjBull::setSubBullDrive(g_R30f_work->objBullPtr_4);
  v5 = 0;
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x19u, 0);
  SceAtSetEnable(0x1Au, 0);
  v25 = 0;
  while ( 1 )
  {
    objBullPtr_4 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr_4->r_no_0_FC == 1 )
    {
      MoveFrameToLift = cObjBull::getMoveFrameToLift(objBullPtr_4);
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
    v8 = g_R30f_work->objBullPtr_4;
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
    v10 = g_R30f_work->objBullPtr_4;
    if ( v10->r_no_0_FC == 3 )
    {
      v11 = cObjBull::getMoveFrameToLift(v10);
      ctr_4d = pG->deltaTime_70 + 53.0;
      if ( ctr_4d > (double)*v11 )
      {
        ctr_4e = 53.0 - pG->deltaTime_70;
        if ( ctr_4e < (double)*v11 )
        {
          if ( g_R30f_work->field_4F8 <= 1 )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++g_R30f_work->field_4F8;
        }
      }
    }
    v12 = g_R30f_work->objBullPtr_4;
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
    v14 = g_R30f_work->objBullPtr_4;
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
    v16 = g_R30f_work->objBullPtr_4;
    if ( v16->r_no_0_FC == 0xA )
    {
      v17 = cObjBull::getMoveFrameToLift(v16);
      ctr_4j = pG->deltaTime_70 + 53.0;
      if ( ctr_4j > (double)*v17 )
      {
        ctr_4k = 53.0 - pG->deltaTime_70;
        if ( ctr_4k < (double)*v17 )
        {
          if ( g_R30f_work->field_4FC <= 1 )
          {
            EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NONE, 0, 0, 0);
            if ( pSUB )
              SndCall(6u, 0x21u, &pSUB->pos_94, 0, 0, 0);
          }
          ++g_R30f_work->field_4FC;
        }
      }
    }
    if ( g_R30f_work->healthValue_mb_4D4 <= 0 )
    {
      v18 = g_R30f_work->objBullPtr_4;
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
      v20 = g_R30f_work->objBullPtr_4;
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
    v22 = g_R30f_work->objBullPtr_4;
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
    if ( cObjBull::ckBreak1st(g_R30f_work->objBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      SceExec(0x14u, door1_break, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak2nd(g_R30f_work->objBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      SceExec(0x14u, door2_break, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak3rd(g_R30f_work->objBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      SceExec(0x14u, door3_break, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckBreak4th(g_R30f_work->objBullPtr_4) && (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      SceExec(0x14u, door4_break, 0, 0, SCE_PRIO_2, 0);
    }
    if ( cObjBull::ckLift(g_R30f_work->objBullPtr_4) )
    {
      cObjBull::setAdjustMode(g_R30f_work->objBullPtr_4, 0, adjust_func);
      if ( !v5 )
      {
        g_R30f_work->field_4EC = g_R30f_work->objBullPtr_4->childParts_F4->pos_94;
        v5 = 1;
        SceAtSetEnable(0x14u, 1);
        SceAtSetEnable(0x13u, 1);
      }
    }
    else
    {
      cObjBull::setAdjustMode(g_R30f_work->objBullPtr_4, 1u, 0);
      b.x = 0.0;
      b.y = 0.0;
      b.z = 0.0;
      v24.x = 0.0;
      v24.y = 0.0;
      v24.z = 0.0;
      adjust_add_set(v24);
    }
    if ( cObjBull::ckTruckGo(g_R30f_work->objBullPtr_4) )
    {
      if ( !v25 )
      {
        v25 = 1;
        SceExec(0x14u, track_move, 0, 4u, SCE_PRIO_2, 0);
      }
      if ( g_R30f_work->healthValue_mb_4D4 <= 0 )
        cObjBull::setBreakTruck(g_R30f_work->objBullPtr_4);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R30fInit
// FO: 0x0041F140 | RVA: 0x0041FD40 | VA: 0x0081FD40 | address: VERIFIED
// 1.1.0 FO: 0x00420360 | RVA: 0x00420F60 | VA: 0x00820F60 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R30fInit()
{
  cObjScr *ObjPtr; // eax
  uint32_t v1; // esi
  cObjBull *v2; // eax
  cModel **p_objBullPtr_4; // esi
  cObj *v4; // eax
  Vec v5; // [esp-Ch] [ebp-78h]
  cEm *ppEm; // [esp+10h] [ebp-5Ch] BYREF
  Vec pPos; // [esp+14h] [ebp-58h] BYREF
  Vec pAng; // [esp+20h] [ebp-4Ch] BYREF
  Vec pos; // [esp+2Ch] [ebp-40h] BYREF
  uint16_t *mot_tbl[12]; // [esp+38h] [ebp-34h] BYREF

  if ( getRoomEtcDram(0, (cEmBarrel **)&ppEm, 1) )
    cEmMgr::destroy(&EmMgr, ppEm);
  v5.x = 0.0;
  v5.y = 0.0;
  v5.z = 0.0;
  adjust_add_set(v5);
  g_R30f_work = (R30F_WORK_mb *)mem_calloc(0x50Cu, 0, 0, 1, 0xDu);
  EmReadSearch(0x1Fu, 0, 0);
  ObjPtr = SmdGetObjPtr(0x1E);
  SceAtSetParent_0(0x17u, ObjPtr, 0);
  v1 = 0;
  setArea1();
  g_R30f_work->satPtr_4A0 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &vecZero,
                              &vecZero,
                              3u);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0x10u, 0);
  SceAtSetEnable(0x14u, 0);
  SceAtSetEnable(0x13u, 0);
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0x12u, 0);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, em_set2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v1 = 2;
    setArea2();
    g_R30f_work->field_4B8 = 2;
    SceExec(0x14u, R30f_ride, 0, 0, SCE_PRIO_2, 0);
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
  v2 = SetBull(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pPos,
         &pAng,
         v1);
  p_objBullPtr_4 = &g_R30f_work->objBullPtr_4;
  g_R30f_work->objBullPtr_4 = v2;
  if ( v2 )
  {
    mot_tbl[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]);
    mot_tbl[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
    mot_tbl[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]);
    mot_tbl[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]);
    mot_tbl[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]);
    mot_tbl[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]);
    mot_tbl[6] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
    mot_tbl[7] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
    mot_tbl[8] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
    mot_tbl[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
    mot_tbl[0xA] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    mot_tbl[0xB] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]);
    cObjBull::setMotion(v2, mot_tbl);
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
    p_objBullPtr_4 = &g_R30f_work->objBullPtr_4;
    if ( !g_R30f_work->objBullPtr_4->Motion_1D8.attachCamera_CC )
    {
      p_objBullPtr_4 = &g_R30f_work->objBullPtr_4;
      (*p_objBullPtr_4)->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    }
  }
  EstSet_0(*p_objBullPtr_4, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R30f_ride, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r30f_switch, 0, 1u);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  v4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
         &pos,
         &pos,
         0x10u,
         1);
  g_R30f_work->SmdObjPtr_0 = v4;
  if ( v4 )
    g_R30f_work->SmdObjPtr_0->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  g_R30f_work->satPtr_49C = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &vecZero,
                              &vecZero,
                              2u);
}

//======================================================================
// dynInit_flt_87C354_plusPi_6FFD90
// FO: 0x006FF190 | RVA: 0x006FFD90 | VA: 0x00AFFD90 | address: VERIFIED
// 1.1.0 FO: 0x007004E0 | RVA: 0x007010E0 | VA: 0x00B010E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C354_plusPi_6FFD90()
{
  flt_87C354 = flt_82041C + 3.141592741012573;
}
// 82041C: using guessed type float flt_82041C;
// 87C354: using guessed type float flt_87C354;

