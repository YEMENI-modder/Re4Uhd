// wep11/pl_machine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0051DC80 .. 0x0051F680

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep11_r3_ready_tbl[6])(cPlayer *pEm) = // EXE VA 0x00C26F18 (1.1.0: 0x00C2A780) LIKELY
{
  &wep11_r3_ready00,
  &wep11_r3_ready10,
  &wep11_r3_ready20,
  &foo22,
  &foo22,
  &foo22
};
void (__cdecl *wep11_r3_set_tbl[5])(cPlayer *pEm) = { &wep11_r3_set00, &wep11_r3_set10, NULL, NULL, &wep11_r3_set40 }; // EXE VA 0x00C26F34 (1.1.0: 0x00C2A79C) LIKELY
void (__cdecl *wep11_r3_fire_tbl[2])(cPlayer *pEm) = { &wep11_r3_fire00, &wep11_r3_fire10 }; // EXE VA 0x00C26F4C (1.1.0: 0x00C2A7B4) LIKELY
void (__cdecl *wep11_r2_move_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26F58 (1.1.0: 0x00C2A7C0) LIKELY
{
  &wep11_r2_ready,
  &wep11_r2_set,
  &wep11_r2_fire,
  &wep11_r2_down,
  &wep11_r2_reload
};
Vec stru_87D518; // idb | EXE VA 0x00C79C98 (1.1.0: 0x00C7D518) LIKELY
Vec stru_87D524; // idb | EXE VA 0x00C79C9C (1.1.0: 0x00C7D51C) LIKELY
char byte_87D530; // weak | EXE VA 0x00C79CB0 (1.1.0: 0x00C7D530) VERIFIED
float flt_87D534; // weak | EXE VA 0x00C79CB4 (1.1.0: 0x00C7D534) VERIFIED

//======================================================================
// wep11_r3_set10
// FO: 0x0051DC80 | RVA: 0x0051E880 | VA: 0x0091E880 | address: VERIFIED
// 1.1.0 FO: 0x0051EEF0 | RVA: 0x0051FAF0 | VA: 0x0091FAF0 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// wep11_r3_set40
// FO: 0x0051DC90 | RVA: 0x0051E890 | VA: 0x0091E890 | address: VERIFIED
// 1.1.0 FO: 0x0051EF00 | RVA: 0x0051FB00 | VA: 0x0091FB00 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_set40(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) || (Key.btn_on_18.lo & 0x10F) != 0 )
    pEm->r_no_3_FF = 0;
}

//======================================================================
// wep11_r3_ready00
// FO: 0x0051DCD0 | RVA: 0x0051E8D0 | VA: 0x0091E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0051EF40 | RVA: 0x0051FB40 | VA: 0x0091FB40 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_ready00(cPlayer *pEm)
{
  double v2;
  cParts *PartsPtr;
  char *pWep;
  GLOBAL_WK *game;
  bool flag;
  cParts *part;
  char *pWep2;
  double Mot_frame;
  uint32_t *MotTbl;
  uint32_t mot0;
  bool flag2;
  float pEma;
  float pEmb;
  float pEmc;

  flag = PlKnifeToWepReady == 0;
  pEm->m_Work1_42C = 0;
  if ( flag )
  {
    pEm->Wep_7D8->m_CenterY_2C = 0.0;
    pEm->m_Fwork0_448 = 0.0;
    pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
    pEma = CameraControl::getCameraPitch(&CamCtrl);
    v2 = pEma;
    if ( pEma > 0.0 )
    {
      pEmb = v2 + v2;
      v2 = pEmb;
    }
    pEm->Wep_7D8->m_CenterX_28 = v2;
    pEmc = v2 * 0.6366197546520227;
    m3r.m_Val1_4 = pEmc;
    m3r.m_Val0_0 = pEmc;
    m3r.m_Delay_8 = 0.0;
    if ( WPadMode == 1 )
    {
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = v2 * 0.6366197546520227;
      wep_pitch.x = v2 * 0.6366197546520227;
      wep_pitch.z = 0.0;
    }
    cPlNeck::init(pEm->Neck_7DC, 0, 0, 0);
    if ( pG->weapon_no_4FC0 == WEP_TMP )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 0xA);
      SndCall(2u, 9u, &PartsPtr->world_70, 0, 0, 0);
    }
    cPlWep::lockInit(pEm->Wep_7D8);
    flt_87D534 = 0.0;
    pWep = (char *)pG->pWep_44 + pG->pWep_44[0x1A];
    if ( WPadMode == 1 )
    {
      pEm->field_320 = 0;
      game = pG;
      if ( pG->curPlType_4FC8 )
        flag = pG->curPlType_4FC8 == PlayerType_Ada;
      else
        flag = pG->subCostume_4FCB == 2;
      if ( flag )
      {
        pEm->field_320 = 1;
        game = pG;
      }
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pWep,
        (uint32_t)game->pWep_44 + game->pWep_44[0x1F],
        (uint32_t)game->pWep_44 + game->pWep_44[0x21],
        0,
        3u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
    }
    else
    {
      cMot3::set(&mot3, pEm, (uint32_t)pWep, (uint32_t)pWep, (uint32_t)pWep, 0, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
    }
    cMot3::move(&mot3, m3r.m_Val0_0);
    pEm->r_no_3_FF = 1;
    byte_87D530 = 0;
  }
  else
  {
    pEm->Wep_7D8->m_CenterY_2C = 0.0;
    pEm->m_Fwork0_448 = 0.0;
    pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      wep_pitch.z = 0.0;
    }
    cPlNeck::init(pEm->Neck_7DC, 0, 0, 0);
    if ( pG->weapon_no_4FC0 == WEP_TMP )
    {
      part = cModel::getPartsPtr(pEm, 0xA);
      SndCall(2u, 9u, &part->world_70, 0, 0, 0);
    }
    cPlWep::lockInit(pEm->Wep_7D8);
    flt_87D534 = 0.0;
    if ( WPadMode == 1 )
    {
      Mot_frame = pEm->Motion_1D8.Mot_frame_24;
      MotTbl = pEm->m_MotTbl_46C;
      mot0 = MotTbl[0x57];
      pEm->field_320 = 0;
      if ( pG->curPlType_4FC8 )
        flag2 = pG->curPlType_4FC8 == PlayerType_Ada;
      else
        flag2 = pG->subCostume_4FCB == 2;
      if ( flag2 )
        pEm->field_320 = 1;
      flt_87D534 = 7.0;
      pEm->field_320 = 1;
      cMot3::set(
        &mot3,
        pEm,
        mot0,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x21],
        MotTbl[0x58],
        8u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        (uint16_t)(int)Mot_frame);
    }
    else
    {
      pWep2 = (char *)pG->pWep_44 + pG->pWep_44[0x1A];
      cMot3::set(&mot3, pEm, (uint32_t)pWep2, (uint32_t)pWep2, (uint32_t)pWep2, 0, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
    }
    cMot3::move(&mot3, m3r.m_Val0_0);
    cModel::motionMove(pEm);
    pEm->r_no_3_FF = 1;
    byte_87D530 = 0;
  }
}

//======================================================================
// wep11_r3_ready10
// FO: 0x0051E110 | RVA: 0x0051ED10 | VA: 0x0091ED10 | address: VERIFIED
// 1.1.0 FO: 0x0051F380 | RVA: 0x0051FF80 | VA: 0x0091FF80 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep;
  cParts *PartsPtr;
  float v4;
  float pEma;

  v4 = 5.0;
  if ( pEm->Motion_1D8.Seq_frame_B8 <= 3.0 )
  {
    Wep = pEm->Wep_7D8;
    pEma = Wep->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = pEma + pEm->ang_A0.y;
    Wep->m_CamAdjY_30 = Wep->m_CamAdjY_30 - pEma;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 2.0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    SndCall(1u, 0x29 - (pEm->m_Work2_430 != 1), &PartsPtr->world_70, 0, 0, 0);
  }
  if ( WPadMode == 1 )
    v4 = flt_87D534 + 5.0;
  if ( v4 <= (double)pEm->Motion_1D8.Seq_frame_B8 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x4010600;
    pEm->m_Work0_428 = 0;
  }
  MotionMove(pEm, 0);
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep11_r3_ready20
// FO: 0x0051E2B0 | RVA: 0x0051EEB0 | VA: 0x0091EEB0 | address: VERIFIED
// 1.1.0 FO: 0x0051F520 | RVA: 0x00520120 | VA: 0x00920120 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_ready20(cPlayer *pEm)
{
  cParts *PartsPtr;

  if ( MotionMove(pEm, 0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
    pEm->m_Work0_428 = 0;
  }
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep11_r3_set00
// FO: 0x0051E390 | RVA: 0x0051EF90 | VA: 0x0091EF90 | address: VERIFIED
// 1.1.0 FO: 0x0051F600 | RVA: 0x00520200 | VA: 0x00920200 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x21],
    0,
    pEm->m_Work0_428 != 0 ? 0 : 3,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep11_r3_fire00
// FO: 0x0051E420 | RVA: 0x0051F020 | VA: 0x0091F020 | address: VERIFIED
// 1.1.0 FO: 0x0051F690 | RVA: 0x00520290 | VA: 0x00920290 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_fire00(cPlayer *pEm)
{
  cParts *part;
  const float *mat;
  uint32_t *pWep;
  cParts *PartsPtr;
  const float *mat2;
  cPlWep *Wep;
  float ang_x;
  Vec a;

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  if ( pEm->m_Work7_444 )
  {
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    cMot3::move(&mot3, m3r.m_Val0_0);
    MotionMove(pEm, 0);
    cPlBody::waistMove(pEm->Body_7E4, 0);
    cModel::partsWorldCalc(pEm);
    PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    stru_87D524.x = 0.0;
    mat2 = PartsPtr->mat_C[0];
    stru_87D524.y = -24.0;
    stru_87D524.z = 38.330002;
    PSMTXMultVec(PartsPtr->mat_C, &stru_87D524, &stru_87D524);
    stru_87D518.x = -50000.0;
    stru_87D518.y = fRand1_1() * 200.0;
    stru_87D518.z = fRand1_1() * 200.0;
    PSMTXMultVecSR((const float (*)[4])mat2, &stru_87D518, &stru_87D518);
    if ( WPadMode == 1 && GetPlWepWiiSightPos(&a, pEm, pG->weapon_no_4FC0, 0xA, 3, 0) )
    {
      PSVECSubtract(&a, &stru_87D524, &a);
      CalcPlWepAimVecLimit(&stru_87D518, &stru_87D518, &a, 0.52359879);
    }
    PSVECAdd(&stru_87D524, &stru_87D518, &stru_87D518);
    PlWepHitCheck2(pEm, &stru_87D524, &stru_87D518, pG->weapon_no_4FC0, 0, 6000.0);
  }
  else
  {
    cPlBody::waistMove(pEm->Body_7E4, 0);
    cModel::partsWorldCalc(pEm);
    part = cModel::getPartsPtr(pEm, 0xA);
    stru_87D524.x = 0.0;
    mat = part->mat_C[0];
    stru_87D524.y = -24.0;
    stru_87D524.z = 38.330002;
    PSMTXMultVec(part->mat_C, &stru_87D524, &stru_87D524);
    stru_87D518.x = -50000.0;
    stru_87D518.y = fRand1_1() * 200.0;
    stru_87D518.z = fRand1_1() * 200.0;
    PSMTXMultVecSR((const float (*)[4])mat, &stru_87D518, &stru_87D518);
    if ( WPadMode == 1 && GetPlWepWiiSightPos(&a, pEm, pG->weapon_no_4FC0, 0xA, 3, 0) )
    {
      PSVECSubtract(&a, &stru_87D524, &a);
      CalcPlWepAimVecLimit(&stru_87D518, &stru_87D518, &a, 0.52359879);
    }
    PSVECAdd(&stru_87D524, &stru_87D518, &stru_87D518);
    PlWepHitCheck2(pEm, &stru_87D524, &stru_87D518, pG->weapon_no_4FC0, 0, 6000.0);
    pWep = pG->pWep_44;
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pWep + pWep[0x1C],
      (uint32_t)pWep + pWep[0x20],
      (uint32_t)pWep + pWep[0x22],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    cMot3::move(&mot3, m3r.m_Val0_0);
    MotionMove(pEm, 0);
  }
  Wep = pEm->Wep_7D8;
  pEm->m_Work7_444 = 1;
  *(uint16_t *)&Wep->m_pWep_34->r_no_0_352 = 3;
  LODWORD(pEm->m_Work5_43C) = 1;
  pEm->m_Work4_mb_438 = 1;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 2u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  cObjWep::drawLaserSight(pEm->Wep_7D8->m_pWep_34, 1, 0, 0);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep11_r3_fire10
// FO: 0x0051E900 | RVA: 0x0051F500 | VA: 0x0091F500 | address: VERIFIED
// 1.1.0 FO: 0x0051FB70 | RVA: 0x00520770 | VA: 0x00920770 | code: same
// called by: nobody found
//======================================================================
void wep11_r3_fire10(cPlayer *pEm)
{
  cParts *PartsPtr;

  cModel::motionMove(pEm);
  cObjWep::drawLaserSight(pEm->Wep_7D8->m_pWep_34, 1, 1, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 3.0 )
  {
    if ( joyKamae() )
    {
      if ( joyFireOn() )
      {
        if ( cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
        {
          pEm->r_no_3_FF = 0;
        }
        else
        {
          PartsPtr = cModel::getPartsPtr(pEm, 4);
          SndCall(2u, 0x17u, &PartsPtr->world_70, 0, 0, 0);
          *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
        }
        pEm->m_Work0_428 = 1;
      }
      else
      {
        pEm->m_Work0_428 = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
      }
    }
    else if ( (pEm->stat_468 & 0x40) != 0 )
    {
      pEm->field_320 = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
      pEm->field_320 = 0;
    }
  }
}

//======================================================================
// wep11_r2_down
// FO: 0x0051EA30 | RVA: 0x0051F630 | VA: 0x0091F630 | address: VERIFIED
// 1.1.0 FO: 0x0051FCA0 | RVA: 0x005208A0 | VA: 0x009208A0 | code: same
// called by: nobody found
//======================================================================
void wep11_r2_down(cPlayer *pEm)
{
  if ( dmMotCk() )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1D]),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x20000;
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Hokan_549 = 0xF;
  }
  cModel::motionMove(pEm);
  pEm->field_320 = 0;
  if ( WPadMode == 1 )
  {
    pEm->field_320 = 0;
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  }
}

//======================================================================
// wep11_r2_reload
// FO: 0x0051EB10 | RVA: 0x0051F710 | VA: 0x0091F710 | address: VERIFIED
// 1.1.0 FO: 0x0051FD80 | RVA: 0x00520980 | VA: 0x00920980 | code: same
// called by: nobody found
//======================================================================
void wep11_r2_reload(cPlayer *pEm)
{
  uint32_t *pWep;
  uint32_t v2;
  uint16_t *pMot;
  cObjWep *pWep2;
  cPlWep *Wep;
  cPlWep *Wep2;
  cObjWep *pWep3;
  cPlWep *Wep3;
  cObjWep *pWep4;
  uint32_t *pWep5;
  uint32_t v11;
  uint16_t *pMot2;
  cObjWep *pWep6;
  cPlWep *Wep4;
  float r0;

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0:
        if ( pG->weapon_lv_reload_4FCA == 1 )
        {
          pWep = pG->pWep_44;
          v2 = pWep[0x23];
        }
        else
        {
          if ( pG->weapon_lv_reload_4FCA == 2 )
          {
            pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]);
            goto LABEL_9;
          }
          pWep = pG->pWep_44;
          v2 = pWep[0x1E];
        }
        pMot = (uint16_t *)((char *)pWep + v2);
LABEL_9:
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
        {
          ++pEm->Wep_7D8->m_pWep_34->m_EtcTimer_356;
          pWep2 = pEm->Wep_7D8->m_pWep_34;
          if ( (char)pWep2->m_EtcTimer_356 < 4 )
          {
            pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x23]);
            pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = SndStrPlayBlock(1, 0x10B, 0.0);
          }
          else
          {
            pWep2->m_EtcTimer_356 = 0;
            pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]);
            pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = SndStrPlayBlock(1, 0x10A, 0.0);
          }
        }
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        MotionMove(pEm, 0);
        pEm->Wep_7D8->m_WepUd_24 = 1;
        Wep = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(uint16_t *)&Wep->m_pWep_34->r_no_0_352 = 5;
        break;
      case 1:
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
          goto LABEL_29;
        r0 = GetWeaponReloadTime();
        if ( !MotionCheckCrossFrame(&pEm->Motion_1D8, r0) )
          goto LABEL_29;
        if ( joyKamae() )
        {
          pEm->r_no_3_FF = 2;
          goto LABEL_29;
        }
        if ( (pEm->stat_468 & 0x40) == 0 )
          goto LABEL_64;
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
        {
          Wep2 = pEm->Wep_7D8;
          if ( Wep2->m_pWep_34->SndIdStr_36C )
          {
            SndStrStopBlock(Wep2->m_pWep_34->SndIdStr_36C);
            pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = 0;
          }
        }
        pEm->field_320 = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
        return;
      case 2:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x21],
          0,
          3u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 4;
        goto LABEL_32;
      case 3:
        if ( MotionMove(pEm, 0) )
        {
          if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
          {
            pWep3 = pEm->Wep_7D8->m_pWep_34;
            if ( pWep3->SndIdStr_36C )
            {
              SndStrStopBlock(pWep3->SndIdStr_36C);
              pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = 0;
            }
          }
          *(uint32_t *)&pEm->r_no_0_FC = 0;
        }
        return;
      case 4:
LABEL_32:
        if ( ++pEm->m_Work0_428 >= 9 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
        cMot3::move(&mot3, m3r.m_Val0_0);
        cModel::motionMove(pEm);
        PlWepLockCtrlUsePoint(pEm);
        return;
      default:
        return;
    }
    return;
  }
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF == 1 )
    {
      if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER
        || !MotionCheckCrossFrame(&pEm->Motion_1D8, PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA])
        || joyKamae() )
      {
LABEL_29:
        if ( MotionMove(pEm, 0) )
        {
          pEm->m_Work0_428 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
        }
      }
      else if ( (pEm->stat_468 & 0x40) != 0 )
      {
        if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
        {
          pWep4 = pEm->Wep_7D8->m_pWep_34;
          if ( pWep4->SndIdStr_36C )
          {
            SndStrStopBlock(pWep4->SndIdStr_36C);
            pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = 0;
          }
        }
        *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
      }
      else
      {
LABEL_64:
        pEm->r_no_2_FE = 3;
      }
    }
    else if ( pEm->r_no_3_FF == 3 && MotionMove(pEm, 0) )
    {
      if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
      {
        Wep3 = pEm->Wep_7D8;
        if ( Wep3->m_pWep_34->SndIdStr_36C )
        {
          SndStrStopBlock(Wep3->m_pWep_34->SndIdStr_36C);
          pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = 0;
        }
      }
      *(uint32_t *)&pEm->r_no_0_FC = 0;
    }
    return;
  }
  if ( pG->weapon_lv_reload_4FCA == 1 )
  {
    pWep5 = pG->pWep_44;
    v11 = pWep5[0x23];
  }
  else
  {
    if ( pG->weapon_lv_reload_4FCA == 2 )
    {
      pMot2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]);
      goto LABEL_71;
    }
    pWep5 = pG->pWep_44;
    v11 = pWep5[0x1E];
  }
  pMot2 = (uint16_t *)((char *)pWep5 + v11);
LABEL_71:
  if ( pG->subCostume_4FCB == 2 && pG->curPlType_4FC8 == PlayerType_Leon && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER )
  {
    ++pEm->Wep_7D8->m_pWep_34->m_EtcTimer_356;
    pWep6 = pEm->Wep_7D8->m_pWep_34;
    if ( (char)pWep6->m_EtcTimer_356 < 4 )
    {
      pMot2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x23]);
      pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = SndStrPlayBlock(1, 0x10B, 0.0);
    }
    else
    {
      pWep6->m_EtcTimer_356 = 0;
      pMot2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]);
      pEm->Wep_7D8->m_pWep_34->SndIdStr_36C = SndStrPlayBlock(1, 0x10A, 0.0);
    }
  }
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot2, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
  MotionMove(pEm, 0);
  pEm->Wep_7D8->m_WepUd_24 = 1;
  Wep4 = pEm->Wep_7D8;
  pEm->r_no_3_FF = 1;
  *(uint16_t *)&Wep4->m_pWep_34->r_no_0_352 = 5;
}

//======================================================================
// wep11_r2_ready
// FO: 0x0051F290 | RVA: 0x0051FE90 | VA: 0x0091FE90 | address: VERIFIED
// 1.1.0 FO: 0x00520500 | RVA: 0x00521100 | VA: 0x00921100 | code: same
// called by: nobody found
//======================================================================
void wep11_r2_ready(cPlayer *pEm)
{
  cParts *PartsPtr;
  Vec pCross;
  Vec src;

  wep11_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( joyKamae() )
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada && pG->weapon_no_4FC0 == WEP_CHICAGO_TYPEWRITER
      || !cPlayer::keyReload(pEm)
      || !pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 10000.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
      CamCtrlShoulderSetAim(&pCross);
    }
    else
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
      pEm->m_Work0_428 = 1;
    }
  }
  else
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0;
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
}

//======================================================================
// wep11_r2_set
// FO: 0x0051F450 | RVA: 0x00520050 | VA: 0x00920050 | address: VERIFIED
// 1.1.0 FO: 0x005206C0 | RVA: 0x005212C0 | VA: 0x009212C0 | code: same
// called by: nobody found
//======================================================================
void wep11_r2_set(cPlayer *pEm)
{
  GLOBAL_WK *game;
  cParts *PartsPtr;

  wep11_r3_set_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
  cPlayer::setLaserSight(pEm, 1, 0, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
    return;
  }
  if ( joyFireTrg() )
  {
    if ( cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
LABEL_9:
      pEm->m_Work6_440 = 0;
      pEm->m_Work7_444 = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x20600;
      PlWepLockRandInit();
      return;
    }
    if ( pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      game = pG;
      if ( pG->curPlType_4FC8 != PlayerType_Ada || pG->weapon_no_4FC0 != WEP_CHICAGO_TYPEWRITER )
      {
        pEm->Wep_7D8->m_Flag_26 |= 1u;
        *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
        return;
      }
      goto LABEL_18;
    }
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 0x17u, &PartsPtr->world_70, 0, 0, 0);
  }
  else if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    goto LABEL_9;
  }
  game = pG;
LABEL_18:
  if ( (game->curPlType_4FC8 != PlayerType_Ada || game->weapon_no_4FC0 != WEP_CHICAGO_TYPEWRITER)
    && cPlayer::keyReload(pEm)
    && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->Wep_7D8->m_Flag_26 |= 1u;
    pEm->m_Work0_428 = 1;
    *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
  }
}

//======================================================================
// wep11_r2_fire
// FO: 0x0051F650 | RVA: 0x00520250 | VA: 0x00920250 | address: VERIFIED
// 1.1.0 FO: 0x005208C0 | RVA: 0x005214C0 | VA: 0x009214C0 | code: same
// called by: nobody found
//======================================================================
void wep11_r2_fire(cPlayer *pEm)
{
  PlWepLockCtrl(pEm, 0);
  wep11_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// PlMachineMove
// FO: 0x0051F680 | RVA: 0x00520280 | VA: 0x00920280 | address: VERIFIED
// 1.1.0 FO: 0x005208F0 | RVA: 0x005214F0 | VA: 0x009214F0 | code: same
// address taken by: prologPl_wep11, prologPl_wep12, prologPl_wep27, prologPl_wep29, prologPl_wep39, prologPl_wep49
//======================================================================
void PlMachineMove(cPlayer *pEm)
{
  wep11_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}

