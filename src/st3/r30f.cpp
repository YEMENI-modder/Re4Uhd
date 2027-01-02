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
cEm *setem(int a1, int a2)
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
// call: void __usercall reva_common_move_r30f(int a1@<eax>, float a2, float a3)
//======================================================================
void reva_common_move_r30f(int scrObj, float a2, float a3)
{
  int v4;
  double v5;
  double v6;
  float *p_deltaTime;
  int v8;
  double v9;
  double v10;
  float v11;
  float v12;

  v12 = 0.0;
  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  SndCall(6u, 0x1Eu, (Vec *)(scrObj + 0x94), 0, 0, 0);
  v4 = *(uint32_t *)(scrObj + 0xF4);
  v11 = flt_8203F0;
  v5 = a3;
  v6 = 0.0f;
  while ( 1 )
  {
    p_deltaTime = &pG->deltaTime_70;
    if ( a2 >= v5 )
    {
      v8 = 0;
      v9 = *(float *)(v4 + 0xA8) - v6 * *p_deltaTime;
    }
    else
    {
      v8 = 1;
      v9 = v6 * *p_deltaTime + *(float *)(v4 + 0xA8);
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
    v12 = v6 + v11 * 1.850000023841858 * *p_deltaTime;
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}

//======================================================================
// EmHitUpdate
// FO: 0x004179D0 | RVA: 0x004185D0 | VA: 0x008185D0 | address: VERIFIED
// 1.1.0 FO: 0x00418BF0 | RVA: 0x004197F0 | VA: 0x008197F0 | code: same
// called by: nobody found
// call: void __usercall EmHitUpdate(cModel *a1@<esi>)
//======================================================================
void EmHitUpdate(cModel *model)
{
  RotMatrix(model->mat_C, &model->ang_A0);
  TransMatrix(model->mat_C, &model->pos_94);
  ScaleMatrix(model->mat_C, &model->scale_AC);
  cModel::partsMatCalc(model);
  cModel::partsWorldCalc(model);
}

//======================================================================
// last_bomb
// FO: 0x00417A20 | RVA: 0x00418620 | VA: 0x00818620 | address: VERIFIED
// 1.1.0 FO: 0x00418C40 | RVA: 0x00419840 | VA: 0x00819840 | code: same
// called by: track_move
//======================================================================
cEmHit *last_bomb()
{
  R30F_WORK_mb *r30fWork;
  cParts *nextParts;
  float z;
  R30F_WORK_mb *r30fWork2;
  cEmHit *result;
  Vec pPos;

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
  r30fWork = g_R30f_work;
  g_R30f_work->emHitPtr_4BC->hp_324 = 0;
  r30fWork->emHitPtr_4C0->hp_324 = 0;
  nextParts = r30fWork->SmdObjPtr_0->childParts_F4->nextParts_F4;
  pPos.x = nextParts->world_70.x;
  pPos.y = nextParts->world_70.y;
  z = nextParts->world_70.z;
  pPos.y = pPos.y + 1000.0;
  pPos.z = z;
  PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 15500.0);
  pPos.y = pPos.y + 2000.0;
  PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 15500.0);
  r30fWork2 = g_R30f_work;
  g_R30f_work->emHitPtr_4BC->hp_324 = 1;
  result = r30fWork2->emHitPtr_4C0;
  result->hp_324 = 1;
  return result;
}

//======================================================================
// r30f_Hit
// FO: 0x00417B70 | RVA: 0x00418770 | VA: 0x00818770 | address: VERIFIED
// 1.1.0 FO: 0x00418D90 | RVA: 0x00419990 | VA: 0x00819990 | code: same
// GameCube name: Hit
// called by: track_move
// call: void __usercall r30f_Hit(int a1@<edi>)
//======================================================================
void r30f_Hit(int a1)
{
  int *p_healthValue_mb;
  int WepDmVal;
  bool flag;

  p_healthValue_mb = &g_R30f_work->healthValue_mb_4D4;
  WepDmVal = GetWepDmVal(
               *((cEm **)&g_R30f_work->emHitPtr_4BC + a1),
               *(uint8_t *)(*((uint32_t *)&g_R30f_work->emHitPtr_4BC + a1) + 0x32E),
               *(float *)(*(uint32_t *)(*((uint32_t *)&g_R30f_work->emHitPtr_4BC + a1) + 0x340) + 0x28) < 64000000.0);
  flag = *p_healthValue_mb - WepDmVal < 0;
  *p_healthValue_mb -= WepDmVal;
  if ( !flag )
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
void track_destroy()
{
  int64_t ctr;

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
  ctr = (int64_t)MotionGetMaxFrame(&g_R30f_work->SmdObjPtr_0->Motion_1D8);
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
void pl_gurd()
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
void track_move()
{
  R30F_WORK_mb *r30fWork;
  uint32_t sndCallRet;
  R30F_WORK_mb *r30fWork2;
  R30F_WORK_mb *r30fWork3;
  cEmHit *emHit;
  cEmHit *emHit2;
  R30F_WORK_mb *r30fWork4;
  double v7;
  double v8;
  cParts *nextParts;
  float z;
  cParts *nextParts2;
  float world_z;
  R30F_WORK_mb *r30fWork5;
  float *emHitPtr;
  cModel *emHitPtr2;
  R30F_WORK_mb *r30fWork6;
  float *emHitPtr3;
  cModel *emHitPtr4;
  R30F_WORK_mb *r30fWork7;
  int healthValue_mb;
  int v21;
  R30F_WORK_mb *r30fWork8;
  R30F_WORK_mb *r30fWork9;
  GLOBAL_WK *game;
  double v25;
  double v26;
  float extent;
  float extenta;
  MOTION_INFO *radius;
  float XZAngle;
  int MaxFrame;
  uint32_t ctr[2];
  int ctr_4;
  float v34;
  float v35;
  float v36;
  float deltaTime;
  float v38;
  float deltaTime2;
  float MaxFrame2;
  float v41;
  float deltaTime3;
  float v43;
  float deltaTime4;
  Vec src;
  Vec dst;
  Vec pPos;

  SceSleep(1u);
  r30fWork = g_R30f_work;
  g_R30f_work->SmdObjPtr_0->be_flag_4 |= 2u;
  if ( r30fWork->field_4B8 == 1 )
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
    sndCallRet = SndCall(6u, 0x12u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    radius = &g_R30f_work->SmdObjPtr_0->Motion_1D8;
    dword_87C34C = sndCallRet;
    *(uint64_t *)ctr = (int64_t)MotionGetMaxFrame(radius);
    SceSleep(ctr[0]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SceEventEnd(0);
    r30fWork = g_R30f_work;
  }
  r30fWork->SmdObjPtr_0->setNoSuspend(r30fWork->SmdObjPtr_0, 0);
  r30fWork2 = g_R30f_work;
  g_R30f_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
  if ( !r30fWork2->field_4B8 )
  {
    cModel::motionSet(
      r30fWork2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3B]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r30fWork2 = g_R30f_work;
  }
  if ( r30fWork2->field_4B8 == 1 )
  {
    cModel::motionSet(
      r30fWork2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3E]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r30fWork2 = g_R30f_work;
  }
  if ( r30fWork2->field_4B8 == 2 )
  {
    cModel::motionSet(
      r30fWork2->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
      0,
      0,
      (MOTION_FLAGS_mb)0x200u,
      0);
    r30fWork2 = g_R30f_work;
  }
  EstSet_0(r30fWork2->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 2u, 0, 0);
  SndCall(6u, 0x16u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
  r30fWork3 = g_R30f_work;
  if ( g_R30f_work->field_4B8 != 1 )
  {
    dword_87C34C = SndCall(
                     6u,
                     0x12u,
                     &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70,
                     0,
                     0x80000000,
                     0);
    r30fWork3 = g_R30f_work;
  }
  MaxFrame = (int64_t)MotionGetMaxFrame(&r30fWork3->SmdObjPtr_0->Motion_1D8);
  emHit = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R30f_work->SmdObjPtr_0->pos_94,
         &g_R30f_work->SmdObjPtr_0->ang_A0,
         1u);
  extent = flt_820410;
  g_R30f_work->emHitPtr_4BC = emHit;
  YarareInitCube(emHit, flt_87C364, flt_87C368, flt_820404, flt_820408, flt_82040C, extent, 0, 1u);
  emHit2 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &g_R30f_work->SmdObjPtr_0->pos_94,
         &g_R30f_work->SmdObjPtr_0->ang_A0,
         1u);
  extenta = flt_820400;
  g_R30f_work->emHitPtr_4C0 = emHit2;
  YarareInitCube(emHit2, flt_87C35C, flt_87C360, flt_8203F4, flt_8203F8, flt_8203FC, extenta, 0, 1u);
  r30fWork4 = g_R30f_work;
  g_R30f_work->healthValue_mb_4D4 = 0x1F4;
  if ( pG->dynamicDifficultyLevel_4F98 >= 9u )
  {
    r30fWork4->healthValue_mb_4D4 = 0x3E8;
    if ( r30fWork4->field_4B8 == 2 )
      r30fWork4->healthValue_mb_4D4 = 0x384;
  }
  v7 = 0.0;
  ctr_4 = 0;
  v35 = 0.0;
  v34 = 0.0;
  while ( 1 )
  {
    v8 = v35;
    if ( r30fWork4->field_4B8 != 2 && (double)MaxFrame > v8 )
    {
      r30fWork4->emHitPtr_4BC->hp_324 = 0;
      r30fWork4->emHitPtr_4C0->hp_324 = 0;
      nextParts = r30fWork4->SmdObjPtr_0->childParts_F4->nextParts_F4;
      pPos.x = nextParts->world_70.x;
      pPos.y = nextParts->world_70.y;
      z = nextParts->world_70.z;
      pPos.y = pPos.y + 1000.0;
      pPos.z = z;
      PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 5500.0);
      pPos.y = pPos.y + 2000.0;
      PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 5500.0);
      v7 = 0.0;
      r30fWork4 = g_R30f_work;
      v8 = v35;
      g_R30f_work->emHitPtr_4BC->hp_324 = 1;
      r30fWork4->emHitPtr_4C0->hp_324 = 1;
    }
    v36 = pG->deltaTime_70 + 90.0;
    if ( v36 > v8 )
    {
      deltaTime = 90.0 - pG->deltaTime_70;
      if ( deltaTime < v8 )
      {
        SndCall(6u, 0x16u, &r30fWork4->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
        r30fWork4 = g_R30f_work;
        v8 = v35;
        v7 = 0.0;
      }
    }
    v38 = pG->deltaTime_70 + 180.0;
    if ( v38 > v8 )
    {
      deltaTime2 = 180.0 - pG->deltaTime_70;
      if ( deltaTime2 < v8 )
      {
        SndCall(6u, 0x16u, &r30fWork4->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0, 0);
        v7 = 0.0;
        r30fWork4 = g_R30f_work;
      }
    }
    nextParts2 = r30fWork4->SmdObjPtr_0->childParts_F4->nextParts_F4;
    pPos.x = nextParts2->world_70.x;
    pPos.y = nextParts2->world_70.y;
    world_z = nextParts2->world_70.z;
    dst.x = v7;
    dst.y = v7;
    pPos.z = world_z;
    dst.z = v7;
    src.x = v7;
    src.y = v7;
    src.z = 1.0;
    PSMTXMultVec(r30fWork4->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &src, &src);
    PSMTXMultVec(g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->mat_C, &dst, &dst);
    XZAngle = GetXZAngle(&dst, &src);
    r30fWork5 = g_R30f_work;
    g_R30f_work->emHitPtr_4BC->pos_94 = pPos;
    emHitPtr = (float *)r30fWork5->emHitPtr_4BC;
    emHitPtr[0x28] = 0.0;
    emHitPtr[0x29] = XZAngle;
    emHitPtr[0x2A] = 0.0;
    emHitPtr2 = r30fWork5->emHitPtr_4BC;
    RotMatrix(emHitPtr2->mat_C, &emHitPtr2->ang_A0);
    TransMatrix(emHitPtr2->mat_C, &emHitPtr2->pos_94);
    ScaleMatrix(emHitPtr2->mat_C, &emHitPtr2->scale_AC);
    cModel::partsMatCalc(emHitPtr2);
    cModel::partsWorldCalc(emHitPtr2);
    r30fWork6 = g_R30f_work;
    g_R30f_work->emHitPtr_4C0->pos_94 = pPos;
    emHitPtr3 = (float *)r30fWork6->emHitPtr_4C0;
    emHitPtr3[0x28] = 0.0;
    emHitPtr3[0x29] = XZAngle;
    emHitPtr3[0x2A] = 0.0;
    emHitPtr4 = r30fWork6->emHitPtr_4C0;
    RotMatrix(emHitPtr4->mat_C, &emHitPtr4->ang_A0);
    TransMatrix(emHitPtr4->mat_C, &emHitPtr4->pos_94);
    ScaleMatrix(emHitPtr4->mat_C, &emHitPtr4->scale_AC);
    cModel::partsMatCalc(emHitPtr4);
    cModel::partsWorldCalc(emHitPtr4);
    r30fWork7 = g_R30f_work;
    healthValue_mb = g_R30f_work->healthValue_mb_4D4;
    MaxFrame2 = (float)MaxFrame;
    if ( MaxFrame2 > (double)v35 )
    {
      if ( cEmHit::ckStatus(g_R30f_work->emHitPtr_4BC) == 1 )
      {
        v21 = 0;
        goto LABEL_32;
      }
      r30fWork7 = g_R30f_work;
    }
    if ( MaxFrame2 > (double)v35 )
    {
      if ( cEmHit::ckStatus(r30fWork7->emHitPtr_4C0) == 1 )
      {
        v21 = 1;
LABEL_32:
        r30f_Hit(v21);
      }
      r30fWork7 = g_R30f_work;
    }
    if ( healthValue_mb > 0 && r30fWork7->healthValue_mb_4D4 <= 0 )
    {
      if ( r30fWork7->field_4B8 == 2 )
        EstSet_0(r30fWork7->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      else
        EstSet_0(r30fWork7->SmdObjPtr_0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      SndStop(dword_87C34C, 0);
      SndCall(6u, 0x13u, &g_R30f_work->SmdObjPtr_0->childParts_F4->nextParts_F4->world_70, 0, 0x80000000, 0);
    }
    if ( MaxFrame2 <= (double)v35 && !ctr_4 )
    {
      ctr_4 = 1;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
      r30fWork8 = g_R30f_work;
      if ( g_R30f_work->healthValue_mb_4D4 > 0 )
      {
        KeyStop(0xF12000EFCF1000uLL);
        pG->Flags_STOP_0_170 |= SPF_ACTBTN;
        r30fWork9 = g_R30f_work;
        if ( !g_R30f_work->field_4B8 )
        {
          CameraControl::CutCall(&CamCtrl, 8);
          r30fWork9 = g_R30f_work;
        }
        if ( r30fWork9->field_4B8 == 1 )
        {
          CameraControl::CutCall(&CamCtrl, 9);
          r30fWork9 = g_R30f_work;
        }
        if ( r30fWork9->field_4B8 == 2 )
        {
          CameraControl::CutCall(&CamCtrl, 0xA);
          r30fWork9 = g_R30f_work;
        }
        pG->Flags_ROOM_0_174[0] |= 0x800000u;
        v34 = 0.0;
        if ( !r30fWork9->field_4B8 )
        {
          cModel::motionSet(
            r30fWork9->SmdObjPtr_0,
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
          r30fWork9 = g_R30f_work;
        }
        if ( r30fWork9->field_4B8 == 1 )
        {
          cModel::motionSet(
            r30fWork9->SmdObjPtr_0,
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
          r30fWork9 = g_R30f_work;
        }
        if ( r30fWork9->field_4B8 == 2 )
        {
          cModel::motionSet(
            r30fWork9->SmdObjPtr_0,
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
          r30fWork8 = g_R30f_work;
        }
        if ( r30fWork8->field_4B8 == 1 )
        {
          cModel::motionSet(
            r30fWork8->SmdObjPtr_0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3F]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          SceExec(0x14u, track_destroy, 0, 0, SCE_PRIO_2, 0);
          r30fWork8 = g_R30f_work;
        }
        if ( r30fWork8->field_4B8 == 2 )
        {
          cModel::motionSet(
            r30fWork8->SmdObjPtr_0,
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
          r30fWork8 = g_R30f_work;
        }
        if ( !r30fWork8->field_4B8 )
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
    game = pG;
    v35 = pG->deltaTime_70 + v35;
    v34 = pG->deltaTime_70 + v34;
    v25 = v34;
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
    {
      v26 = 30.0;
      v41 = pG->deltaTime_70 + 30.0;
      if ( v41 > v25 )
      {
        deltaTime3 = 30.0 - pG->deltaTime_70;
        if ( deltaTime3 < v25 )
        {
          PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x12u, 2u, 6000.0);
          pG->playerHpCur_4FB4 = 0;
          PlSetDamage(7, 0, 0);
          EstSet_0(0, 0xFFFFFFFF, &pPL->pos_94, 0, 0, 0x27u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
          v25 = v34;
          game = pG;
          v26 = 30.0;
        }
      }
      v43 = game->deltaTime_70 + v26;
      if ( v43 > v25 )
      {
        deltaTime4 = v26 - game->deltaTime_70;
        if ( deltaTime4 < v25 )
          DiedemoExec(0, 0);
      }
    }
    SceSleep(1u);
    v7 = 0.0;
    r30fWork4 = g_R30f_work;
  }
}

//======================================================================
// plemRide_r30f
// FO: 0x00418DD0 | RVA: 0x004199D0 | VA: 0x008199D0 | address: VERIFIED
// 1.1.0 FO: 0x00419FF0 | RVA: 0x0041ABF0 | VA: 0x0081ABF0 | code: same
// GameCube name: plemRide
// address taken by: R30f_ride2
//======================================================================
void plemRide_r30f(cPlayer *pEm)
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
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    pEm->m_Work7_mb_424 = 0.0;
  }
  pEm->m_Work7_mb_424 = pG->deltaTime_70 + pEm->m_Work7_mb_424;
  if ( MotionMove(pEm, 0) || FixedFrame::operator==(&pEm->m_Work7_mb_424, 0x3C) )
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
// R30f_ride2
// FO: 0x00418F50 | RVA: 0x00419B50 | VA: 0x00819B50 | address: VERIFIED
// 1.1.0 FO: 0x0041A170 | RVA: 0x0041AD70 | VA: 0x0081AD70 | code: same
// address taken by: lift_stop_task
//======================================================================
void R30f_ride2()
{
  cParts *childParts;
  float z;
  cPlayer *player;
  Vec newAng;
  Vec a;
  Vec b;
  float m[3][4];

  childParts = g_R30f_work->objBullPtr_4->childParts_F4;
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
  SetPlDamage(0, plemRide_r30f);
}

//======================================================================
// door1_break
// FO: 0x00419070 | RVA: 0x00419C70 | VA: 0x00819C70 | address: VERIFIED
// 1.1.0 FO: 0x0041A290 | RVA: 0x0041AE90 | VA: 0x0081AE90 | code: same
// address taken by: R30f_ride
//======================================================================
void door1_break()
{
  cObjScr *ObjPtr;
  double v1;
  float v2;
  float v3;
  Vec b;
  Vec src;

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
void door2_break()
{
  cObjScr *ObjPtr;
  double v1;
  float v2;
  float ang_y;
  Vec b;
  Vec src;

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
    ang_y = pG->deltaTime_70 * v2 + ObjPtr->ang_A0.y;
    ObjPtr->ang_A0.y = ang_y;
    if ( ang_y > 3.141592741012573 )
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
void door3_break()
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
}

//======================================================================
// door4_break
// FO: 0x004194D0 | RVA: 0x0041A0D0 | VA: 0x0081A0D0 | address: VERIFIED
// 1.1.0 FO: 0x0041A6F0 | RVA: 0x0041B2F0 | VA: 0x0081B2F0 | code: changed
// 1.0.6 code: src_106/st3/r30f.cpp
// address taken by: R30f_ride
//======================================================================
void door4_break()
{
  cObjScr *ObjPtr;
  double v1;
  float v2;
  float ang_y;
  Vec b;
  Vec src;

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
    ang_y = pG->deltaTime_70 * v2 + ObjPtr->ang_A0.y;
    ObjPtr->ang_A0.y = ang_y;
    if ( ang_y > 3.141592741012573 )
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
// call: void __usercall AreaSet(int a1@<eax>)
//======================================================================
void AreaSet(int a1)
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
// call: char __usercall em_destroy_area@<al>(uint32_t a1@<eax>)
//======================================================================
char em_destroy_area(uint32_t at_no)
{
  SCE_AT_DATA *atData;
  uint32_t i;
  int areaHitCheckRet;
  cEm *Ptr;

  atData = SceAtPtr(at_no);
  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(areaHitCheckRet) = cEmWrap::isAlive(&g_R30f_work->emWraps_8[i]);
    if ( (uint8_t)areaHitCheckRet )
    {
      Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[i]);
      areaHitCheckRet = AreaHitCheck(&atData->HitData_4, &Ptr->pos_94);
      if ( areaHitCheckRet )
        LOBYTE(areaHitCheckRet) = cEmWrap::destroy(&g_R30f_work->emWraps_8[i]);
    }
  }
  return areaHitCheckRet;
}

//======================================================================
// em_destroy
// FO: 0x00419B00 | RVA: 0x0041A700 | VA: 0x0081A700 | address: VERIFIED
// 1.1.0 FO: 0x0041AD20 | RVA: 0x0041B920 | VA: 0x0081B920 | code: same
// called by: R30fMain
//======================================================================
char em_destroy()
{
  uint32_t i;
  int v1;

  for ( i = 0; i < 0x5A; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R30f_work->emWraps_8[i]);
    if ( (uint8_t)v1 )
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
// 1.0.6 code: src_106/st3/r30f.cpp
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
void lift_stop_task()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *scrObj;
  GLOBAL_WK *game;
  char i;
  cObjBull *objBullPtr;
  float v6;
  float deltaTime;
  float v8;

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
  scrObj = SmdGetObjPtr(0x12);
  scrObj->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    SmdGetObjPtr(0x12)->childParts_F4->ang_A0.z = 1.38;
  dword_87C350 = SndCall(6u, 0x1Cu, &ObjPtr->pos_94, 0, 0, 0);
  SceAtSetEnable(0xEu, 1);
  SceAtSetEnable(0x10u, 1);
  SceAtSetEnable(0x11u, 1);
  SceAtSetEnable(0x12u, 1);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R30f_ride2, 0, 1u);
  game = pG;
  v8 = 0.0;
  for ( i = 0; (pG->Flags_ROOM_0_174[0] & 0x100000) == 0; game = pG )
  {
    v8 = game->deltaTime_70 + v8;
    v6 = game->deltaTime_70 + 60.0;
    if ( v6 > (double)v8 )
    {
      deltaTime = 60.0 - game->deltaTime_70;
      if ( deltaTime < (double)v8 )
      {
        if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
          && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          g_R30f_work->SmdObjPtr_0->be_flag_4 &= ~2u;
          game = pG;
        }
        else
        {
          lift_stop_event();
          game = pG;
        }
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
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
    objBullPtr = g_R30f_work->objBullPtr_4;
    if ( objBullPtr->r_no_0_FC == 6 && *cObjBull::getMoveFrameToLift(objBullPtr) > 550.0 )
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
// 1.0.6 code: src_106/st3/r30f.cpp
// address taken by: R30fMain
//======================================================================
void em_set()
{
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  cEm *em4;
  cEm *em5;

  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x50], 0xC8u, 6, 0, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x50]);
  if ( Ptr )
    Ptr->setNoSuspend(Ptr, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x51], 0xC9u, 6, 0, 1, 1);
  em = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x51]);
  if ( em )
    em->setNoSuspend(em, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x54], 0xCCu, 6, 0, 1, 1);
  em2 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x54]);
  if ( em2 )
    em2->setNoSuspend(em2, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x55], 0xCDu, 6, 0, 1, 1);
  em3 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x55]);
  if ( em3 )
    em3->setNoSuspend(em3, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x13], 0x8Bu, 6, 0, 1, 1);
  em4 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x13]);
  if ( em4 )
    em4->setNoSuspend(em4, 1);
  if ( SceCountEmAlive(0x10, 0x20) < 0xA )
    cEmWrap::setEm(&g_R30f_work->emWraps_8[0x12], 0x8Au, 6, 0, 1, 1);
  em5 = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x12]);
  if ( em5 )
    em5->setNoSuspend(em5, 1);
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
void lift_start_task()
{
  cObjScr *ObjPtr;
  char v1;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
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
  g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
  ObjPtr = SmdGetObjPtr(0x1E);
  ObjPtr->be_flag_4 |= 0x20u;
  src.x = 31033.0;
  src.y = -33039.0;
  src.z = -24540.0;
  v1 = 0;
  vec2.x = 28406.0;
  vec2.y = -40949.0;
  vec2.z = -24540.0;
  scale2 = 0.0;
  CameraControl::CutCall(&CamCtrl, 6);
  dword_87C344 = SndCall(6u, 0xCu, 0, 0, 0, 0);
  dword_87C348 = SndCall(6u, 0xDu, 0, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
  {
    if ( scale2 >= 1.0 )
    {
      scale2 = 1.0;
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
      scale2 = scale2 + pG->deltaTime_70 * 0.01250000018626451;
      scale = 1.0 - scale2;
      PSVECScale(&src, &a, scale);
      PSVECScale(&vec2, &b, scale2);
      scrObj = SmdGetObjPtr(0x1E);
      PSVECAdd(&a, &b, &scrObj->pos_94);
    }
    SceSleep(1u);
  }
  SmdGetObjPtr(0x1E)->pos_94 = vec2;
  CameraControl::CutCall(&CamCtrl, 7);
  scrObj2 = SmdGetObjPtr(0x12);
  reva_common_move_r30f((int)scrObj2, 0.0, 1.38);
  SceSleep(3u);
  scrObj3 = SmdGetObjPtr(0x12);
  SndCall(6u, 0x22u, &scrObj3->pos_94, 0, 0, 0);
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
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;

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
}

//======================================================================
// addPos
// FO: 0x0041ABB0 | RVA: 0x0041B7B0 | VA: 0x0081B7B0 | address: VERIFIED
// 1.1.0 FO: 0x0041BDD0 | RVA: 0x0041C9D0 | VA: 0x0081C9D0 | code: same
// called by: nobody found
// call: void __usercall addPos(cModel *a1@<esi>, Vec *b)
//======================================================================
void addPos(cModel *model, Vec *b)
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
// addPos_sca
// FO: 0x0041AC20 | RVA: 0x0041B820 | VA: 0x0081B820 | address: VERIFIED
// 1.1.0 FO: 0x0041BE40 | RVA: 0x0041CA40 | VA: 0x0081CA40 | code: same
// called by: nobody found
// call: float *__usercall addPos_sca@<eax>(float *result@<eax>, float *a2@<ecx>)
//======================================================================
float *addPos_sca(float *result, float *a2)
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
// call: SCE_AT_DATA *__usercall setLiftMoveAdd@<eax>(const Vec *a1@<esi>)
//======================================================================
SCE_AT_DATA *setLiftMoveAdd(const Vec *vec2)
{
  float y;
  cPlayer *player;
  float x;
  float v4;
  float pos_y;
  float z;
  cSubChar *partner;
  cObjScr *ObjPtr;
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
  ObjPtr = SmdGetObjPtr(0x1E);
  pos_y2 = ObjPtr->pos_94.y;
  pos_z = ObjPtr->pos_94.z;
  a.x = ObjPtr->pos_94.x;
  a.y = pos_y2;
  a.z = pos_z;
  PSVECAdd(&a, vec2, &a);
  cModel::setPos(ObjPtr, &a);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( cEmWrap::isAlive(&g_R30f_work->emWraps_8[i])
      && (cEmWrap::getPtr(&g_R30f_work->emWraps_8[i])->be_flag_4 & 2) != 0 )
    {
      Ptr = cEmWrap::getPtr(&g_R30f_work->emWraps_8[i]);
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
    a.x = sat->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat, &a, &vecZero);
    if ( sat2 )
      cSat::setCoord(sat2, &a, &vecZero);
  }
  atData2 = SceAtPtr(0xEu);
  sat3 = *(cSat **)atData2->EventParameters_5C.buffer;
  if ( sat3 )
  {
    a.x = sat3->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData2->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData2->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat3, &a, &vecZero);
  }
  atData3 = SceAtPtr(0x10u);
  sat4 = *(cSat **)atData3->EventParameters_5C.buffer;
  if ( sat4 )
  {
    a.x = sat4->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData3->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData3->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat4, &a, &vecZero);
  }
  atData4 = SceAtPtr(0x13u);
  sat5 = *(cSat **)atData4->EventParameters_5C.buffer;
  if ( sat5 )
  {
    a.x = sat5->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData4->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData4->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat5, &a, &vecZero);
  }
  atData5 = SceAtPtr(0x14u);
  sat6 = *(cSat **)atData5->EventParameters_5C.buffer;
  if ( sat6 )
  {
    a.x = sat6->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData5->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData5->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat6, &a, &vecZero);
  }
  atData6 = SceAtPtr(0x11u);
  sat7 = *(cSat **)atData6->EventParameters_5C.buffer;
  if ( sat7 )
  {
    a.x = sat7->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData6->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData6->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat7, &a, &vecZero);
  }
  atData7 = SceAtPtr(0x12u);
  sat8 = *(cSat **)atData7->EventParameters_5C.buffer;
  if ( sat8 )
  {
    a.x = sat8->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData7->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData7->EventParameters_5C.buffer + 0x8C);
    PSVECAdd(&a, vec2, &a);
    cSat::setCoord(sat8, &a, &vecZero);
  }
  atData8 = SceAtPtr(6u);
  sat9 = *(cSat **)atData8->EventParameters_5C.buffer;
  if ( sat9 )
  {
    a.x = sat9->mat_60[0][3];
    a.y = *(float *)(*(uint32_t *)atData8->EventParameters_5C.buffer + 0x7C);
    a.z = *(float *)(*(uint32_t *)atData8->EventParameters_5C.buffer + 0x8C);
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
// em_set2
// FO: 0x0041B340 | RVA: 0x0041BF40 | VA: 0x0081BF40 | address: VERIFIED
// 1.1.0 FO: 0x0041C560 | RVA: 0x0041D160 | VA: 0x0081D160 | code: same
// address taken by: R30fInit
// call: __stdcall
//======================================================================
void em_set2()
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
void gate_open()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  float v5;

  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x17);
  SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x17);
  scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x18);
  v5 = 0.0;
  scrObj2->be_flag_4 |= 0x20u;
  do
  {
    scrObj3 = SmdGetObjPtr(0x17);
    scrObj3->pos_94.z = pG->deltaTime_70 * 100.0 + scrObj3->pos_94.z;
    scrObj4 = SmdGetObjPtr(0x18);
    scrObj4->pos_94.z = scrObj4->pos_94.z - pG->deltaTime_70 * 100.0;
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
void R30fMain()
{
  cObjBull *objBullPtr;
  int v1;
  uint32_t i;
  char *v3;
  int v4;
  float *MoveFrameRtn;
  GLOBAL_WK *game;
  cObjBull *objBullPtr2;
  float *moveFrameRtn;
  cObjBull *objBullPtr3;
  float *moveFrameRtn2;
  cObjBull *objBullPtr4;
  float *moveFrameRtn3;
  cObjBull *objBullPtr5;
  float *moveFrameRtn4;
  cObjBull *objBullPtr6;
  float *moveFrameRtn5;
  cObjBull *objBullPtr7;
  float *moveFrameRtn6;
  cObjBull *objBullPtr8;
  float *moveFrameRtn7;
  cObjBull *objBullPtr9;
  float *moveFrameRtn8;
  cObjBull *objBullPtr10;
  float *moveFrameRtn9;
  cObjBull *objBullPtr11;
  float *moveFrameRtn10;
  cObjBull *objBullPtr12;
  float *moveFrameRtn11;
  cObjBull *objBullPtr13;
  float *moveFrameRtn12;
  cObjBull *objBullPtr14;
  float *moveFrameRtn13;
  cObjBull *objBullPtr15;
  float *moveFrameRtn14;
  cObjBull *objBullPtr16;
  float *moveFrameRtn15;
  cObjBull *objBullPtr17;
  float *moveFrameRtn16;
  cObjBull *objBullPtr18;
  float *moveFrameRtn17;
  cObjBull *objBullPtr19;
  float *moveFrameRtn18;
  cObjBull *objBullPtr20;
  float *moveFrameRtn19;
  cObjBull *objBullPtr21;
  float *moveFrameRtn20;
  float *p_deltaTimeRelated;
  R30F_WORK_mb *r30fWork;
  cEm *Ptr;
  cEm *em;
  R30F_WORK_mb *r30fWork2;
  float *p_deltaTimeRelated2;
  cSat *sat;
  float *p_deltaTimeRelated3;
  BOOL ckLiftWaitRet;
  GLOBAL_WK *game2;
  uint32_t id2;
  DWORD flagsRoom;
  cObjBull *objBullPtr22;
  float *MoveFrameToLift;
  cObjBull *objBullPtr23;
  float *moveFrameToLift;
  cObjBull *objBullPtr24;
  float *moveFrameToLift2;
  cObjBull *objBullPtr25;
  float *moveFrameToLift3;
  cObjBull *objBullPtr26;
  float *moveFrameToLift4;
  cObjBull *objBullPtr27;
  float *moveFrameToLift5;
  cObjBull *objBullPtr28;
  float *moveFrameToLift6;
  cObjBull *objBullPtr29;
  float *moveFrameToLift7;
  cObjBull *objBullPtr30;
  float *moveFrameToLift8;
  cObjBull *objBullPtr31;
  float *moveFrameToLift9;
  cObjBull *objBullPtr32;
  float *moveFrameToLift10;
  cObjBull *objBullPtr33;
  float *moveFrameToLift11;
  cObjBull *objBullPtr34;
  float *moveFrameToLift12;
  cObjBull *objBullPtr35;
  float *moveFrameToLift13;
  cObjBull *objBullPtr36;
  float *moveFrameToLift14;
  cObjBull *objBullPtr37;
  cObjBull *objBullPtr38;
  float *moveFrameToLift15;
  cObjBull *objBullPtr39;
  cObjBull *objBullPtr40;
  cObjBull *objBullPtr41;
  float v95;
  float deltaTime;
  float v97;
  float deltaTime2;
  float v99;
  float deltaTime3;
  float v101;
  float deltaTime4;
  float v103;
  float deltaTime5;
  float v105;
  float deltaTime6;
  float v107;
  float deltaTime7;
  float v109;
  float deltaTime8;
  float v111;
  float deltaTime9;
  float v113;
  float deltaTime10;
  float v115;
  float deltaTime11;
  float v117;
  float deltaTime12;
  float v119;
  float deltaTime13;
  float v121;
  float deltaTime14;
  float v123;
  float deltaTime15;
  float v125;
  float deltaTime16;
  float v127;
  float deltaTime17;
  float v129;
  float deltaTime18;
  float v131;
  float deltaTime19;
  float v133;
  float deltaTime20;
  float v135;
  float deltaTime21;
  float v137;
  float deltaTime22;
  float v139;
  float deltaTime23;
  float v141;
  float deltaTime24;
  float v143;
  float deltaTime25;
  float v145;
  float deltaTime26;
  float v147;
  float deltaTime27;
  float v149;
  float deltaTime28;
  float v151;
  float deltaTime29;
  float v153;
  float deltaTime30;
  float v155;
  float deltaTime31;
  float v157;
  float deltaTime32;
  float v159;
  float deltaTime33;
  float v161;
  float deltaTime34;
  float v163;
  float deltaTime35;
  float v165;
  float deltaTime36;
  float v167;
  float deltaTime37;
  float v169;
  float deltaTime38;
  Vec vec2;

  if ( cObjBull::ckGoal(g_R30f_work->objBullPtr_4) )
    SceAtExecute(0);
  objBullPtr = g_R30f_work->objBullPtr_4;
  if ( objBullPtr->r_no_0_FC != 5 && !((int)*cObjBull::getMoveFrameRtn(objBullPtr) % 0x1E) )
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
          vec2 = *(Vec *)(v3 + 0x94);
          vec2.x = fRand1_1() * 3000.0 + vec2.x;
          vec2.z = fRand1_1() * 3000.0 + vec2.z;
          cEmWrap::setGoto(&g_R30f_work->emWraps_8[i], &vec2, 0xC);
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
  game = pG;
  v95 = pG->deltaTime_70 + 1.0;
  if ( v95 > (double)*MoveFrameRtn )
  {
    deltaTime = 1.0 - pG->deltaTime_70;
    if ( deltaTime < (double)*MoveFrameRtn )
    {
      SndRoomStrStart(1u, 0, 1);
      game = pG;
    }
  }
  objBullPtr2 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr2->r_no_0_FC == 2 )
  {
    moveFrameRtn = cObjBull::getMoveFrameRtn(objBullPtr2);
    game = pG;
    v97 = pG->deltaTime_70 + 480.0;
    if ( v97 > (double)*moveFrameRtn )
    {
      deltaTime2 = 480.0 - pG->deltaTime_70;
      if ( deltaTime2 < (double)*moveFrameRtn )
      {
        SndStrReq(1, 0xE9, 0x80000003, 0, 0, 0.0);
        game = pG;
      }
    }
  }
  objBullPtr3 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr3->r_no_0_FC == 2 )
  {
    moveFrameRtn2 = cObjBull::getMoveFrameRtn(objBullPtr3);
    game = pG;
    v99 = pG->deltaTime_70 + 510.0;
    if ( v99 > (double)*moveFrameRtn2 )
    {
      deltaTime3 = 510.0 - pG->deltaTime_70;
      if ( deltaTime3 < (double)*moveFrameRtn2 )
      {
        SceExec(0x14u, em_set, 0, 0, SCE_PRIO_2, 0);
        game = pG;
      }
    }
  }
  objBullPtr4 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr4->r_no_0_FC == 2 )
  {
    moveFrameRtn3 = cObjBull::getMoveFrameRtn(objBullPtr4);
    game = pG;
    v101 = pG->deltaTime_70 + 620.0;
    if ( v101 > (double)*moveFrameRtn3 )
    {
      deltaTime4 = 620.0 - pG->deltaTime_70;
      if ( deltaTime4 < (double)*moveFrameRtn3 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x52], 0xCAu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x52]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x53], 0xCBu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x53]);
        game = pG;
      }
    }
  }
  objBullPtr5 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr5->r_no_0_FC == 2 )
  {
    moveFrameRtn4 = cObjBull::getMoveFrameRtn(objBullPtr5);
    game = pG;
    v103 = pG->deltaTime_70 + 720.0;
    if ( v103 > (double)*moveFrameRtn4 )
    {
      deltaTime5 = 720.0 - pG->deltaTime_70;
      if ( deltaTime5 < (double)*moveFrameRtn4 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x14], 0x8Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x14]);
        game = pG;
      }
    }
  }
  objBullPtr6 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr6->r_no_0_FC == 2 )
  {
    moveFrameRtn5 = cObjBull::getMoveFrameRtn(objBullPtr6);
    game = pG;
    v105 = pG->deltaTime_70 + 880.0;
    if ( v105 > (double)*moveFrameRtn5 )
    {
      deltaTime6 = 880.0 - pG->deltaTime_70;
      if ( deltaTime6 < (double)*moveFrameRtn5 )
      {
        em_destroy();
        game = pG;
      }
    }
  }
  objBullPtr7 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr7->r_no_0_FC == 2 )
  {
    moveFrameRtn6 = cObjBull::getMoveFrameRtn(objBullPtr7);
    game = pG;
    v107 = pG->deltaTime_70 + 900.0;
    if ( v107 > (double)*moveFrameRtn6 )
    {
      deltaTime7 = 900.0 - pG->deltaTime_70;
      if ( deltaTime7 < (double)*moveFrameRtn6 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[6], 0x7Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[6]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x16], 0x8Eu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x16]);
        game = pG;
      }
    }
  }
  objBullPtr8 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr8->r_no_0_FC == 4 )
  {
    moveFrameRtn7 = cObjBull::getMoveFrameRtn(objBullPtr8);
    game = pG;
    v109 = pG->deltaTime_70 + 1.0;
    if ( v109 > (double)*moveFrameRtn7 )
    {
      deltaTime8 = 1.0 - pG->deltaTime_70;
      if ( deltaTime8 < (double)*moveFrameRtn7 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3B], 0xB3u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3B]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x3C], 0xB4u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x3C]);
        game = pG;
      }
    }
  }
  objBullPtr9 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr9->r_no_0_FC == 4 )
  {
    moveFrameRtn8 = cObjBull::getMoveFrameRtn(objBullPtr9);
    game = pG;
    v111 = pG->deltaTime_70 + 99.0;
    if ( v111 > (double)*moveFrameRtn8 )
    {
      deltaTime9 = 99.0 - pG->deltaTime_70;
      if ( deltaTime9 < (double)*moveFrameRtn8 )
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
        game = pG;
      }
    }
  }
  objBullPtr10 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr10->r_no_0_FC == 4 )
  {
    moveFrameRtn9 = cObjBull::getMoveFrameRtn(objBullPtr10);
    game = pG;
    v113 = pG->deltaTime_70 + 110.0;
    if ( v113 > (double)*moveFrameRtn9 )
    {
      deltaTime10 = 110.0 - pG->deltaTime_70;
      if ( deltaTime10 < (double)*moveFrameRtn9 )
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
        game = pG;
      }
    }
  }
  objBullPtr11 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr11->r_no_0_FC == 4 )
  {
    moveFrameRtn10 = cObjBull::getMoveFrameRtn(objBullPtr11);
    game = pG;
    v115 = pG->deltaTime_70 + 239.0;
    if ( v115 > (double)*moveFrameRtn10 )
    {
      deltaTime11 = 239.0 - pG->deltaTime_70;
      if ( deltaTime11 < (double)*moveFrameRtn10 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0x15], 0x8Du, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x15]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x15], 1);
        game = pG;
      }
    }
  }
  objBullPtr12 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr12->r_no_0_FC == 4 )
  {
    moveFrameRtn11 = cObjBull::getMoveFrameRtn(objBullPtr12);
    game = pG;
    v117 = pG->deltaTime_70 + 248.0;
    if ( v117 > (double)*moveFrameRtn11 )
    {
      deltaTime12 = 248.0 - pG->deltaTime_70;
      if ( deltaTime12 < (double)*moveFrameRtn11 )
      {
        SceCountEmAlive(0x10, 0x20);
        cEmWrap::setEm(&g_R30f_work->emWraps_8[0xF], 0x87u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0xF]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0xF], 1);
        setArea2();
        game = pG;
      }
    }
  }
  objBullPtr13 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr13->r_no_0_FC == 4 )
  {
    moveFrameRtn12 = cObjBull::getMoveFrameRtn(objBullPtr13);
    game = pG;
    v119 = pG->deltaTime_70 + 510.0;
    if ( v119 > (double)*moveFrameRtn12 )
    {
      deltaTime13 = 510.0 - pG->deltaTime_70;
      if ( deltaTime13 < (double)*moveFrameRtn12 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x38], 0xB0u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x38]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x39], 0xB1u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x39]);
        game = pG;
      }
    }
  }
  objBullPtr14 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr14->r_no_0_FC == 4 )
  {
    moveFrameRtn13 = cObjBull::getMoveFrameRtn(objBullPtr14);
    game = pG;
    v121 = pG->deltaTime_70 + 560.0;
    if ( v121 > (double)*moveFrameRtn13 )
    {
      deltaTime14 = 560.0 - pG->deltaTime_70;
      if ( deltaTime14 < (double)*moveFrameRtn13 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x4D], 0xC5u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x4D]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x40], 0xB8u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x40]);
        game = pG;
      }
    }
  }
  objBullPtr15 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr15->r_no_0_FC == 4 )
  {
    moveFrameRtn14 = cObjBull::getMoveFrameRtn(objBullPtr15);
    game = pG;
    v123 = pG->deltaTime_70 + 830.0;
    if ( v123 > (double)*moveFrameRtn14 )
    {
      deltaTime15 = 830.0 - pG->deltaTime_70;
      if ( deltaTime15 < (double)*moveFrameRtn14 )
      {
        em_destroy_area(3u);
        em_destroy();
        game = pG;
      }
    }
  }
  objBullPtr16 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr16->r_no_0_FC == 4 )
  {
    moveFrameRtn15 = cObjBull::getMoveFrameRtn(objBullPtr16);
    game = pG;
    v125 = pG->deltaTime_70 + 1080.0;
    if ( v125 > (double)*moveFrameRtn15 )
    {
      deltaTime16 = 1080.0 - pG->deltaTime_70;
      if ( deltaTime16 < (double)*moveFrameRtn15 )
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
        game = pG;
      }
    }
  }
  objBullPtr17 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr17->r_no_0_FC == 4 )
  {
    moveFrameRtn16 = cObjBull::getMoveFrameRtn(objBullPtr17);
    game = pG;
    v127 = pG->deltaTime_70 + 1150.0;
    if ( v127 > (double)*moveFrameRtn16 )
    {
      deltaTime17 = 1150.0 - pG->deltaTime_70;
      if ( deltaTime17 < (double)*moveFrameRtn16 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[7], 0x7Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[7]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[7], 1);
        game = pG;
      }
    }
  }
  objBullPtr18 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr18->r_no_0_FC == 4 )
  {
    moveFrameRtn17 = cObjBull::getMoveFrameRtn(objBullPtr18);
    game = pG;
    v129 = pG->deltaTime_70 + 1200.0;
    if ( v129 > (double)*moveFrameRtn17 )
    {
      deltaTime18 = 1200.0 - pG->deltaTime_70;
      if ( deltaTime18 < (double)*moveFrameRtn17 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[8], 0x80u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[8]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[8], 1);
        game = pG;
      }
    }
  }
  objBullPtr19 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr19->r_no_0_FC == 4 )
  {
    moveFrameRtn18 = cObjBull::getMoveFrameRtn(objBullPtr19);
    game = pG;
    v131 = pG->deltaTime_70 + 1200.0;
    if ( v131 > (double)*moveFrameRtn18 )
    {
      deltaTime19 = 1200.0 - pG->deltaTime_70;
      if ( deltaTime19 < (double)*moveFrameRtn18 )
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
        game = pG;
      }
    }
  }
  objBullPtr20 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr20->r_no_0_FC == 4 )
  {
    moveFrameRtn19 = cObjBull::getMoveFrameRtn(objBullPtr20);
    game = pG;
    v133 = pG->deltaTime_70 + 1800.0;
    if ( v133 > (double)*moveFrameRtn19 )
    {
      deltaTime20 = 1800.0 - pG->deltaTime_70;
      if ( deltaTime20 < (double)*moveFrameRtn19 )
      {
        cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_49C);
        game = pG;
      }
    }
  }
  objBullPtr21 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr21->r_no_0_FC == 4 )
  {
    moveFrameRtn20 = cObjBull::getMoveFrameRtn(objBullPtr21);
    game = pG;
    v135 = pG->deltaTime_70 + 1830.0;
    if ( v135 > (double)*moveFrameRtn20 )
    {
      deltaTime21 = 1830.0 - pG->deltaTime_70;
      if ( deltaTime21 < (double)*moveFrameRtn20 )
      {
        SceExec(0x14u, lift_start_task, 0, 0, SCE_PRIO_2, 0);
        game = pG;
      }
    }
  }
  if ( g_R30f_work->objBullPtr_4->r_no_0_FC == 5 )
  {
    p_deltaTimeRelated = &g_R30f_work->deltaTimeRelated_4B0;
    v137 = game->deltaTime_70 + 0.0;
    if ( v137 > (double)g_R30f_work->deltaTimeRelated_4B0 )
    {
      deltaTime22 = 0.0 - game->deltaTime_70;
      if ( deltaTime22 < (double)*p_deltaTimeRelated )
      {
        em_destroy_area(4u);
        em_destroy();
        SceExec(0x14u, lift_stop_task, 0, 0, SCE_PRIO_2, 0);
        p_deltaTimeRelated = &g_R30f_work->deltaTimeRelated_4B0;
        g_R30f_work->deltaTimeRelated_4B0 = pG->deltaTime_70 + g_R30f_work->deltaTimeRelated_4B0;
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
      && FixedFrame::operator==(&g_R30f_work->deltaTimeRelated_4B4, 0) )
    {
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      r30fWork = g_R30f_work;
      g_R30f_work->deltaTimeRelated_4B4 = 90.0;
      r30fWork->deltaTimeRelated_4B4 = 1.0 - pG->deltaTime_70 + 90.0;
      em_destroy_area(0x15u);
      SceAtSetEnable(8u, 0);
      SceAtSetEnable(9u, 0);
    }
    v139 = pG->deltaTime_70 + 990.0;
    if ( v139 > (double)g_R30f_work->deltaTimeRelated_4B0 )
    {
      deltaTime23 = 990.0 - pG->deltaTime_70;
      if ( deltaTime23 < (double)g_R30f_work->deltaTimeRelated_4B0 )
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
      deltaTime24 = 1690.0 - pG->deltaTime_70;
      if ( deltaTime24 < (double)g_R30f_work->deltaTimeRelated_4B0 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x24], 0x9Cu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x24]);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x24], 1);
        cEmWrap::setFindPL(&g_R30f_work->emWraps_8[0x24]);
        if ( cEmWrap::isActive(&g_R30f_work->emWraps_8[0x24]) )
        {
          em = cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x24]);
          em->flag_3D0 |= 0x40u;
        }
      }
    }
    r30fWork2 = g_R30f_work;
    p_deltaTimeRelated2 = &g_R30f_work->deltaTimeRelated_4B4;
    if ( g_R30f_work->deltaTimeRelated_4B4 > 0.0 )
    {
      *p_deltaTimeRelated2 = *p_deltaTimeRelated2 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_deltaTimeRelated2, 0) )
      {
        dword_87C344 = SndCall(6u, 0xCu, 0, 0, 0, 0);
        dword_87C348 = SndCall(6u, 0xDu, 0, 0, 0, 0);
        pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        setArea3();
        sat = cSatMgr::create(
                &SatMgr,
                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                0,
                &vecZero,
                &vecZero,
                4u);
        r30fWork2 = g_R30f_work;
        g_R30f_work->satPtr_4A4 = sat;
      }
      p_deltaTimeRelated3 = &r30fWork2->deltaTimeRelated_4B4;
      if ( FixedFrame::operator==(p_deltaTimeRelated3, 0)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x1E)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x3C)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x46)
        || FixedFrame::operator==(p_deltaTimeRelated3, 0x50) )
      {
        em_destroy_area(0x15u);
      }
    }
  }
  ckLiftWaitRet = cObjBull::ckLiftWait(g_R30f_work->objBullPtr_4);
  game2 = pG;
  if ( ckLiftWaitRet )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      id2 = dword_87C344;
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      SndStop(id2, 0);
      SndStop(dword_87C348, 0);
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
        SceExec(0x14u, gate_open, 0, 0, SCE_PRIO_2, 0);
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
  objBullPtr22 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr22->r_no_0_FC == 7 )
  {
    MoveFrameToLift = cObjBull::getMoveFrameToLift(objBullPtr22);
    game2 = pG;
    v143 = pG->deltaTime_70 + 1.0;
    if ( v143 > (double)*MoveFrameToLift )
    {
      deltaTime25 = 1.0 - pG->deltaTime_70;
      if ( deltaTime25 < (double)*MoveFrameToLift )
      {
        cSatMgr::destroy(&SatMgr, g_R30f_work->satPtr_4A0);
        g_R30f_work->satPtr_4A8 = cSatMgr::create(
                                    &SatMgr,
                                    (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                    0,
                                    &vecZero,
                                    &vecZero,
                                    5u);
        game2 = pG;
      }
    }
  }
  objBullPtr23 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr23->r_no_0_FC == 7 )
  {
    moveFrameToLift = cObjBull::getMoveFrameToLift(objBullPtr23);
    game2 = pG;
    v145 = pG->deltaTime_70 + 150.0;
    if ( v145 > (double)*moveFrameToLift )
    {
      deltaTime26 = 150.0 - pG->deltaTime_70;
      if ( deltaTime26 < (double)*moveFrameToLift )
      {
        setArea4();
        SceAtSetEnable(0xEu, 0);
        SceAtSetEnable(0x14u, 0);
        SceAtSetEnable(0x13u, 0);
        game2 = pG;
      }
    }
  }
  objBullPtr24 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr24->r_no_0_FC == 7 )
  {
    moveFrameToLift2 = cObjBull::getMoveFrameToLift(objBullPtr24);
    game2 = pG;
    v147 = pG->deltaTime_70 + 1.0;
    if ( v147 > (double)*moveFrameToLift2 )
    {
      deltaTime27 = 1.0 - pG->deltaTime_70;
      if ( deltaTime27 < (double)*moveFrameToLift2 )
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
        game2 = pG;
      }
    }
  }
  objBullPtr25 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr25->r_no_0_FC == 7 )
  {
    moveFrameToLift3 = cObjBull::getMoveFrameToLift(objBullPtr25);
    game2 = pG;
    v149 = pG->deltaTime_70 + 320.0;
    if ( v149 > (double)*moveFrameToLift3 )
    {
      deltaTime28 = 320.0 - pG->deltaTime_70;
      if ( deltaTime28 < (double)*moveFrameToLift3 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0xA], 1);
        game2 = pG;
      }
    }
  }
  objBullPtr26 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr26->r_no_0_FC == 7 )
  {
    moveFrameToLift4 = cObjBull::getMoveFrameToLift(objBullPtr26);
    game2 = pG;
    v151 = pG->deltaTime_70 + 450.0;
    if ( v151 > (double)*moveFrameToLift4 )
    {
      deltaTime29 = 450.0 - pG->deltaTime_70;
      if ( deltaTime29 < (double)*moveFrameToLift4 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[9], 1);
        game2 = pG;
      }
    }
  }
  objBullPtr27 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr27->r_no_0_FC == 7 )
  {
    moveFrameToLift5 = cObjBull::getMoveFrameToLift(objBullPtr27);
    game2 = pG;
    v153 = pG->deltaTime_70 + 600.0;
    if ( v153 > (double)*moveFrameToLift5 )
    {
      deltaTime30 = 600.0 - pG->deltaTime_70;
      if ( deltaTime30 < (double)*moveFrameToLift5 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x10], 0x88u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x10]);
        game2 = pG;
      }
    }
  }
  objBullPtr28 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr28->r_no_0_FC == 7 )
  {
    moveFrameToLift6 = cObjBull::getMoveFrameToLift(objBullPtr28);
    game2 = pG;
    v155 = pG->deltaTime_70 + 620.0;
    if ( v155 > (double)*moveFrameToLift6 )
    {
      deltaTime31 = 620.0 - pG->deltaTime_70;
      if ( deltaTime31 < (double)*moveFrameToLift6 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x11], 0x89u, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x11]);
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x17], 0x8Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x17]);
        game2 = pG;
      }
    }
  }
  objBullPtr29 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr29->r_no_0_FC == 7 )
  {
    moveFrameToLift7 = cObjBull::getMoveFrameToLift(objBullPtr29);
    game2 = pG;
    v157 = pG->deltaTime_70 + 660.0;
    if ( v157 > (double)*moveFrameToLift7 )
    {
      deltaTime32 = 660.0 - pG->deltaTime_70;
      if ( deltaTime32 < (double)*moveFrameToLift7 )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x27], 0x9Fu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x27]);
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 5u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x20], 0x98u, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x20]);
          game2 = pG;
        }
      }
    }
  }
  objBullPtr30 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr30->r_no_0_FC == 8 )
  {
    moveFrameToLift8 = cObjBull::getMoveFrameToLift(objBullPtr30);
    game2 = pG;
    v159 = pG->deltaTime_70 + 1.0;
    if ( v159 > (double)*moveFrameToLift8 )
    {
      deltaTime33 = 1.0 - pG->deltaTime_70;
      if ( deltaTime33 < (double)*moveFrameToLift8 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x28], 1);
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2A], 1);
        game2 = pG;
      }
    }
  }
  objBullPtr31 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr31->r_no_0_FC == 9 )
  {
    moveFrameToLift9 = cObjBull::getMoveFrameToLift(objBullPtr31);
    game2 = pG;
    v161 = pG->deltaTime_70 + 1.0;
    if ( v161 > (double)*moveFrameToLift9 )
    {
      deltaTime34 = 1.0 - pG->deltaTime_70;
      if ( deltaTime34 < (double)*moveFrameToLift9 )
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
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x34], 0xACu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x34]);
          game2 = pG;
        }
        if ( game2->dynamicDifficultyLevel_4F98 > 4u )
        {
          if ( SceCountEmAlive(0x10, 0x20) < 0xA )
            cEmWrap::setEm(&g_R30f_work->emWraps_8[0x33], 0xABu, 6, 0, 1, 1);
          cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x33]);
          game2 = pG;
        }
      }
    }
  }
  objBullPtr32 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr32->r_no_0_FC == 9 )
  {
    moveFrameToLift10 = cObjBull::getMoveFrameToLift(objBullPtr32);
    game2 = pG;
    v163 = pG->deltaTime_70 + 200.0;
    if ( v163 > (double)*moveFrameToLift10 )
    {
      deltaTime35 = 200.0 - pG->deltaTime_70;
      if ( deltaTime35 < (double)*moveFrameToLift10 )
      {
        setArea5();
        game2 = pG;
      }
    }
  }
  if ( game2->dynamicDifficultyLevel_4F98 > 8u )
  {
    objBullPtr33 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr33->r_no_0_FC == 9 )
    {
      moveFrameToLift11 = cObjBull::getMoveFrameToLift(objBullPtr33);
      if ( FixedFrame::operator==(moveFrameToLift11, 0x50) )
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2B], 1);
      game2 = pG;
    }
  }
  objBullPtr34 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr34->r_no_0_FC == 9 )
  {
    moveFrameToLift12 = cObjBull::getMoveFrameToLift(objBullPtr34);
    game2 = pG;
    v165 = pG->deltaTime_70 + 170.0;
    if ( v165 > (double)*moveFrameToLift12 )
    {
      deltaTime36 = 170.0 - pG->deltaTime_70;
      if ( deltaTime36 < (double)*moveFrameToLift12 )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x2C], 1);
        game2 = pG;
      }
    }
  }
  objBullPtr35 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr35->r_no_0_FC == 9 )
  {
    moveFrameToLift13 = cObjBull::getMoveFrameToLift(objBullPtr35);
    game2 = pG;
    v167 = pG->deltaTime_70 + 110.0;
    if ( v167 > (double)*moveFrameToLift13 )
    {
      deltaTime37 = 110.0 - pG->deltaTime_70;
      if ( deltaTime37 < (double)*moveFrameToLift13 && pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x34], 1);
        game2 = pG;
      }
    }
  }
  if ( game2->dynamicDifficultyLevel_4F98 > 4u )
  {
    objBullPtr36 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr36->r_no_0_FC == 9 )
    {
      moveFrameToLift14 = cObjBull::getMoveFrameToLift(objBullPtr36);
      if ( FixedFrame::operator==(moveFrameToLift14, 0xD2) )
        cEmWrap::setFlag(&g_R30f_work->emWraps_8[0x33], 1);
    }
  }
  objBullPtr37 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr37->r_no_0_FC == 9 )
    cObjBull::getMoveFrameToLift(objBullPtr37);
  objBullPtr38 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr38->r_no_0_FC == 9 )
  {
    moveFrameToLift15 = cObjBull::getMoveFrameToLift(objBullPtr38);
    v169 = pG->deltaTime_70 + 500.0;
    if ( v169 > (double)*moveFrameToLift15 )
    {
      deltaTime38 = 500.0 - pG->deltaTime_70;
      if ( deltaTime38 < (double)*moveFrameToLift15 && pG->dynamicDifficultyLevel_4F98 > 2u )
      {
        if ( SceCountEmAlive(0x10, 0x20) < 0xA )
          cEmWrap::setEm(&g_R30f_work->emWraps_8[0x36], 0xAEu, 6, 0, 1, 1);
        cEmWrap::getPtr(&g_R30f_work->emWraps_8[0x36]);
      }
    }
  }
  objBullPtr39 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr39->r_no_0_FC == 4 )
    cObjBull::getMoveFrameToLift(objBullPtr39);
  objBullPtr40 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr40->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(objBullPtr40) >= 769.0 && (pG->Flags_ROOM_0_174[0] & 0x40000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000u;
    SceExec(0x14u, track_move, 0, 0, SCE_PRIO_2, 0);
  }
  objBullPtr41 = g_R30f_work->objBullPtr_4;
  if ( objBullPtr41->r_no_0_FC == 4 && *cObjBull::getMoveFrameToLift(objBullPtr41) >= 1459.0 && (pG->Flags_ROOM_0_174[0] & 0x20000) == 0 )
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
  cObjScr *ObjPtr;
  R30F_WORK_mb *r30fWork;
  Vec add;

  add.x = 0.0;
  add.y = 0.0;
  add.z = 0.0;
  adjust_add_set(add);
  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) == 0 )
  {
    ObjPtr = SmdGetObjPtr(0x1E);
    ObjPtr->be_flag_4 |= 0x20u;
    PSVECSubtract(&g_R30f_work->objBullPtr_4->childParts_F4->pos_94, &g_R30f_work->field_4EC, &g_R30f_work->field_500);
    setLiftMoveAdd(&g_R30f_work->field_500);
    r30fWork = g_R30f_work;
    g_R30f_work->field_500.y = g_R30f_work->field_500.y * flt_820414;
    adjust_add_set(r30fWork->field_500);
    g_R30f_work->field_4EC = g_R30f_work->objBullPtr_4->childParts_F4->pos_94;
  }
}

//======================================================================
// R30f_ride
// FO: 0x0041E470 | RVA: 0x0041F070 | VA: 0x0081F070 | address: VERIFIED
// 1.1.0 FO: 0x0041F690 | RVA: 0x00420290 | VA: 0x00820290 | code: same
// address taken by: R30fInit
//======================================================================
void R30f_ride()
{
  cPlayer *player;
  cPlayer *player2;
  cSubChar *partner;
  uint32_t *pRoom;
  uint32_t v4;
  int v5;
  cObjBull *objBullPtr;
  float *MoveFrameToLift;
  cObjBull *objBullPtr2;
  float *moveFrameToLift;
  cObjBull *objBullPtr3;
  float *moveFrameToLift2;
  cObjBull *objBullPtr4;
  float *moveFrameToLift3;
  cObjBull *objBullPtr5;
  float *moveFrameToLift4;
  cObjBull *objBullPtr6;
  float *moveFrameToLift5;
  cObjBull *objBullPtr7;
  float *moveFrameToLift6;
  cObjBull *objBullPtr8;
  float *moveFrameToLift7;
  cObjBull *objBullPtr9;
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
  Vec ang;
  Vec a;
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
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 1);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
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
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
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
        v4 = pRoom[0x28];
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
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 1, 0);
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
    objBullPtr = g_R30f_work->objBullPtr_4;
    if ( objBullPtr->r_no_0_FC == 1 )
    {
      MoveFrameToLift = cObjBull::getMoveFrameToLift(objBullPtr);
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
    objBullPtr2 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr2->r_no_0_FC == 3 )
    {
      moveFrameToLift = cObjBull::getMoveFrameToLift(objBullPtr2);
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
    objBullPtr3 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr3->r_no_0_FC == 3 )
    {
      moveFrameToLift2 = cObjBull::getMoveFrameToLift(objBullPtr3);
      ctr_4d = pG->deltaTime_70 + 53.0;
      if ( ctr_4d > (double)*moveFrameToLift2 )
      {
        ctr_4e = 53.0 - pG->deltaTime_70;
        if ( ctr_4e < (double)*moveFrameToLift2 )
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
    objBullPtr4 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr4->r_no_0_FC == 8 )
    {
      moveFrameToLift3 = cObjBull::getMoveFrameToLift(objBullPtr4);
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
    objBullPtr5 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr5->r_no_0_FC == 0xA )
    {
      moveFrameToLift4 = cObjBull::getMoveFrameToLift(objBullPtr5);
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
    objBullPtr6 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr6->r_no_0_FC == 0xA )
    {
      moveFrameToLift5 = cObjBull::getMoveFrameToLift(objBullPtr6);
      ctr_4j = pG->deltaTime_70 + 53.0;
      if ( ctr_4j > (double)*moveFrameToLift5 )
      {
        ctr_4k = 53.0 - pG->deltaTime_70;
        if ( ctr_4k < (double)*moveFrameToLift5 )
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
      objBullPtr7 = g_R30f_work->objBullPtr_4;
      if ( objBullPtr7->r_no_0_FC == 0xB )
      {
        moveFrameToLift6 = cObjBull::getMoveFrameToLift(objBullPtr7);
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
      objBullPtr8 = g_R30f_work->objBullPtr_4;
      if ( objBullPtr8->r_no_0_FC == 0xB )
      {
        moveFrameToLift7 = cObjBull::getMoveFrameToLift(objBullPtr8);
        ctr_4n = pG->deltaTime_70 + 245.0;
        if ( ctr_4n > (double)*moveFrameToLift7 )
        {
          ctr_4o = 245.0 - pG->deltaTime_70;
          if ( ctr_4o < (double)*moveFrameToLift7 )
            SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
        }
      }
    }
    objBullPtr9 = g_R30f_work->objBullPtr_4;
    if ( objBullPtr9->r_no_0_FC == 0xB )
    {
      moveFrameToLift8 = cObjBull::getMoveFrameToLift(objBullPtr9);
      ctr_4p = pG->deltaTime_70 + 320.0;
      if ( ctr_4p > (double)*moveFrameToLift8 )
      {
        ctr_4q = 320.0 - pG->deltaTime_70;
        if ( ctr_4q < (double)*moveFrameToLift8 )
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
      add.x = 0.0;
      add.y = 0.0;
      add.z = 0.0;
      adjust_add_set(add);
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
void R30fInit()
{
  cObjScr *ObjPtr;
  uint32_t no2;
  cObjBull *objBull;
  cModel **p_objBullPtr;
  cObj *obj;
  Vec add;
  cEm *ppEm;
  Vec pPos;
  Vec pAng;
  Vec pos;
  uint16_t *mot_tbl[12];

  if ( getRoomEtcDram(0, (cEmBarrel **)&ppEm, 1) )
    cEmMgr::destroy(&EmMgr, ppEm);
  add.x = 0.0;
  add.y = 0.0;
  add.z = 0.0;
  adjust_add_set(add);
  g_R30f_work = (R30F_WORK_mb *)mem_calloc(0x50Cu, 0, 0, 1, 0xDu);
  EmReadSearch(0x1Fu, 0, 0);
  ObjPtr = SmdGetObjPtr(0x1E);
  SceAtSetParent_0(0x17u, ObjPtr, 0);
  no2 = 0;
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
    no2 = 2;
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
  objBull = SetBull(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pPos,
         &pAng,
         no2);
  p_objBullPtr = &g_R30f_work->objBullPtr_4;
  g_R30f_work->objBullPtr_4 = objBull;
  if ( objBull )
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
    cObjBull::setMotion(objBull, mot_tbl);
    g_R30f_work->objBullPtr_4->setNoSuspend(g_R30f_work->objBullPtr_4, 0);
    p_objBullPtr = &g_R30f_work->objBullPtr_4;
    if ( !g_R30f_work->objBullPtr_4->Motion_1D8.attachCamera_CC )
    {
      p_objBullPtr = &g_R30f_work->objBullPtr_4;
      (*p_objBullPtr)->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    }
  }
  EstSet_0(*p_objBullPtr, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R30f_ride, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r30f_switch, 0, 1u);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
         &pos,
         &pos,
         0x10u,
         1);
  g_R30f_work->SmdObjPtr_0 = obj;
  if ( obj )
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

