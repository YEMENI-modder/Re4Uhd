// wep09/pl_rifle.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x005208A0 .. 0x00521BB0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_732C74[14] = // EXE VA 0x00B31814 (1.1.0: 0x00B32C74) VERIFIED
{
  20.0,
  20.0,
  20.0,
  20.0,
  20.0,
  43.0,
  12.0,
  12.0,
  12.0,
  12.0,
  0.0,
  0.0,
  3.1415927,
  3.1415927
}; // weak
void (__cdecl *wep09_r3_ready_tbl[2])(cPlayer *pEm) = { &wep09_r3_ready00, &wep09_r3_ready10 }; // EXE VA 0x00C27044 (1.1.0: 0x00C2A8AC) LIKELY
void (__cdecl *wep09_r3_set_tbl[3])(cPlayer *pEm) = { &wep09_r3_set00, &wep09_r3_set10, &wep09_r3_set20 }; // EXE VA 0x00C27050 (1.1.0: 0x00C2A8B8) LIKELY
void (__cdecl *wep09_r3_fire_tbl[4])(cPlayer *pEm) = { &wep09_r3_fire00, &wep09_r3_fire10, &wep09_r3_fire20, &wep09_r3_fire30 }; // EXE VA 0x00C27060 (1.1.0: 0x00C2A8C8) LIKELY
void (__cdecl *wep09_r2_move_tbl[6])(cPlayer *pEm) = // EXE VA 0x00C27074 (1.1.0: 0x00C2A8DC) LIKELY
{
  &wep09_r2_ready,
  &wep09_r2_set,
  &wep09_r2_fire,
  &wep09_wepDown,
  &wep09_r2_reload,
  &wep09_r2_next
};

//======================================================================
// wep09_r3_ready10
// FO: 0x005208A0 | RVA: 0x005214A0 | VA: 0x009214A0 | address: VERIFIED
// 1.1.0 FO: 0x00521B10 | RVA: 0x00522710 | VA: 0x00922710 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep;
  ATTACH_CAMERA *attachCamera;
  float a1a;

  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep = pEm->Wep_7D8;
    a1a = Wep->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = a1a + pEm->ang_A0.y;
    Wep->m_CamAdjY_30 = Wep->m_CamAdjY_30 - a1a;
  }
  if ( cModel::motionMove(pEm) )
  {
    attachCamera = pEm->Motion_1D8.attachCamera_CC;
    if ( attachCamera )
      attachCamera->cam_int_6 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
    pEm->m_Work4_418 = 10.0;
    pEm->m_Work4_418 = 1.0 - pG->deltaTime_70 + 10.0;
  }
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep09_r3_set10
// FO: 0x00520990 | RVA: 0x00521590 | VA: 0x00921590 | address: VERIFIED
// 1.1.0 FO: 0x00521C00 | RVA: 0x00522800 | VA: 0x00922800 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// wep09_r3_set20
// FO: 0x005209A0 | RVA: 0x005215A0 | VA: 0x009215A0 | address: VERIFIED
// 1.1.0 FO: 0x00521C10 | RVA: 0x00522810 | VA: 0x00922810 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_set20(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) )
    pEm->r_no_3_FF = 0;
}

//======================================================================
// wep09_r3_fire00
// FO: 0x005209D0 | RVA: 0x005215D0 | VA: 0x009215D0 | address: VERIFIED
// 1.1.0 FO: 0x00521C40 | RVA: 0x00522840 | VA: 0x00922840 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_fire00(cPlayer *pEm)
{
  GLOBAL_WK *game;
  cParts *PartsPtr;
  char *pWep;
  Vec p_pos1;
  Vec a;
  Vec ab;
  Vec b;

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  pWep = (char *)pG->pWep_44 + pG->pWep_44[0x15];
  cMot3::set(&mot3, pEm, (uint32_t)pWep, (uint32_t)pWep, (uint32_t)pWep, 0, 0, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cModel::motionMove(pEm);
  CameraControl::getTrajectory(&CamCtrl, &a, &ab);
  if ( pG->weapon_no_4FC0 == WEP_RIFLE_SEMI_AUTO )
  {
    PSVECSubtract(&ab, &a, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 200000.0);
    PSVECAdd(&a, &b, &ab);
  }
  PlWepHitCheck2(pEm, &a, &ab, pG->weapon_no_4FC0, 0, 6000.0);
  game = pG;
  if ( pG->weapon_no_4FC0 == WEP_RIFLE )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 0, &PartsPtr->world_70, 0, 0, 0);
    game = pG;
  }
  VibSetData((uint32_t)game->pCore_48 + game->pCore_48[7], 0, 1u);
  pEm->m_Work4_418 = 0.0;
  if ( pG->weapon_no_4FC0 == WEP_RIFLE_SEMI_AUTO )
    *(uint16_t *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 0);
  CameraControl::getTrajectory(&CamCtrl, &pEm->m_VecWork0_44C, &p_pos1);
  PSVECSubtract(&p_pos1, &pEm->m_VecWork0_44C, &pEm->m_VecWork0_44C);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep09_r3_fire10
// FO: 0x00520C30 | RVA: 0x00521830 | VA: 0x00921830 | address: VERIFIED
// 1.1.0 FO: 0x00521EA0 | RVA: 0x00522AA0 | VA: 0x00922AA0 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_fire10(cPlayer *pEm)
{
  float v2;
  float a1a;

  v2 = flt_732C74[5 * pG->weapon_no_4FC0 - 0x2D + pG->weapon_lv_speed_4FC4];
  cModel::motionMove(pEm);
  a1a = pG->deltaTime_70 + pEm->m_Work4_418;
  pEm->m_Work4_418 = a1a;
  if ( v2 >= (double)a1a )
  {
    if ( pG->weapon_no_4FC0 != WEP_RIFLE && pEm->m_Work4_418 > 10.0 && !joyKamae() )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
      pEm->m_Work0_428 = 0;
    }
  }
  else if ( pG->weapon_no_4FC0 == WEP_RIFLE && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->r_no_3_FF = 2;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
    pEm->m_Work4_418 = 10.0;
    pEm->m_Work4_418 = 1.0 - pG->deltaTime_70 + 10.0;
  }
}

//======================================================================
// wep09_r3_ready00
// FO: 0x00520D70 | RVA: 0x00521970 | VA: 0x00921970 | address: VERIFIED
// 1.1.0 FO: 0x00521FE0 | RVA: 0x00522BE0 | VA: 0x00922BE0 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_ready00(cPlayer *pEm)
{
  char *pWep;

  pEm->Wep_7D8->m_CenterY_2C = 0.0;
  pEm->Wep_7D8->m_CenterX_28 = 0.0;
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  cPlNeck::init(pEm->Neck_7DC, 0, 0, 0);
  cPlWep::lockInit(pEm->Wep_7D8);
  pWep = (char *)pG->pWep_44 + pG->pWep_44[0x14];
  cMot3::set(&mot3, pEm, (uint32_t)pWep, (uint32_t)pWep, (uint32_t)pWep, 0, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  pEm->m_Work1_42C = 0;
  pEm->m_Work4_418 = 0.0;
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep09_r3_set00
// FO: 0x00520E40 | RVA: 0x00521A40 | VA: 0x00921A40 | address: VERIFIED
// 1.1.0 FO: 0x005220B0 | RVA: 0x00522CB0 | VA: 0x00922CB0 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_set00(cPlayer *pEm)
{
  GLOBAL_WK *game;

  CameraControl::startScope(&CamCtrl, 0, 0);
  CameraMove();
  pEm->stat_468 |= 0x10u;
  game = pG;
  if ( pG->weapon_type_4FC1 == 2 || pG->weapon_no_4FC0 == 0x1D )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_THERMO_GRAPH;
    pEm->stat_468 |= 0x200u;
    cLightMgr::setThermo(&LightMgr);
    game = pG;
  }
  cModel::motionSet(pEm, (uint16_t *)((char *)game->pWep_44 + game->pWep_44[0x15]), 5u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep09_r3_fire20
// FO: 0x00520EF0 | RVA: 0x00521AF0 | VA: 0x00921AF0 | address: VERIFIED
// 1.1.0 FO: 0x00522160 | RVA: 0x00522D60 | VA: 0x00922D60 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_fire20(cPlayer *pEm)
{
  m3r.m_Val1_4 = 0.0;
  m3r.m_Val0_0 = 0.0;
  CameraControl::saveScopeParam(&CamCtrl);
  cPlayer::endCamera(pEm);
  cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 1);
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1B]),
    0,
    3u,
    (MOTION_FLAGS_mb)0x4005u,
    0.0,
    0);
  cModel::motionMove(pEm);
  *(uint16_t *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  pEm->r_no_3_FF = 3;
}

//======================================================================
// wep09_r3_fire30
// FO: 0x00520FA0 | RVA: 0x00521BA0 | VA: 0x00921BA0 | address: VERIFIED
// 1.1.0 FO: 0x00522210 | RVA: 0x00522E10 | VA: 0x00922E10 | code: same
// called by: nobody found
//======================================================================
void wep09_r3_fire30(cPlayer *pEm)
{
  cPlWep *Wep;
  cPlWep *Wep2;

  if ( !joyKamae() && pEm->Motion_1D8.Seq_frame_B8 >= 25.0 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      Wep = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
      cObjWep::setDisp(Wep->m_pWep_34, 1, 1);
      return;
    }
LABEL_13:
    pEm->m_Work0_428 = 1;
    *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
    return;
  }
  if ( !cModel::motionMove(pEm) )
    return;
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      Wep2 = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
      cObjWep::setDisp(Wep2->m_pWep_34, 1, 1);
      return;
    }
    goto LABEL_13;
  }
  CameraControl::startScope(&CamCtrl, 0, 0);
  CameraControl::loadScopeParam(&CamCtrl);
  CameraMove();
  pEm->stat_468 |= 0x10u;
  if ( pG->weapon_type_4FC1 == 2 || pG->weapon_no_4FC0 == 0x1D )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_THERMO_GRAPH;
    pEm->stat_468 |= 0x200u;
    cLightMgr::setThermo(&LightMgr);
  }
  *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
}

//======================================================================
// wep09_wepDown
// FO: 0x00521100 | RVA: 0x00521D00 | VA: 0x00921D00 | address: VERIFIED
// 1.1.0 FO: 0x00522370 | RVA: 0x00522F70 | VA: 0x00922F70 | code: same
// GameCube name: wepDown
// called by: nobody found
//======================================================================
void wep09_wepDown(cPlayer *pEm)
{
  cObjWep *pWep;
  char *pWep2;
  char *pWep3;
  float pEma;

  cPlayer::endCamera(pEm);
  pEma = VecElevation(&pEm->m_VecWork0_44C);
  m3r.m_Val1_4 = pEma;
  m3r.m_Val0_0 = pEma;
  m3r.m_Delay_8 = 0.0;
  cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 1);
  if ( dmMotCk() )
  {
    if ( pG->weapon_no_4FC0 == WEP_RIFLE_SEMI_AUTO )
    {
      pWep3 = (char *)pG->pWep_44 + pG->pWep_44[0x16];
      cMot3::set(&mot3, pEm, (uint32_t)pWep3, (uint32_t)pWep3, (uint32_t)pWep3, 0, 5u, PUSH, (MOTION_FLAGS_mb)4u, 0);
    }
    else if ( pEm->m_Work0_428 )
    {
      pWep2 = (char *)pG->pWep_44 + pG->pWep_44[0x1C];
      cMot3::set(&mot3, pEm, (uint32_t)pWep2, (uint32_t)pWep2, (uint32_t)pWep2, 0, 0, PUSH, (MOTION_FLAGS_mb)4u, 0);
      pWep = pEm->Wep_7D8->m_pWep_34;
      cModel::motionSet(
        pWep,
        (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      *(uint16_t *)&pWep->r_no_0_352 = 0;
    }
    else
    {
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x16],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
        0,
        0,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
    }
    cMot3::move(&mot3, m3r.m_Val0_0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x20000;
    cModel::motionMove(pEm);
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xF;
    cModel::motionMove(pEm);
  }
}

//======================================================================
// wep09_r2_reload
// FO: 0x005212B0 | RVA: 0x00521EB0 | VA: 0x00921EB0 | address: VERIFIED
// 1.1.0 FO: 0x00522520 | RVA: 0x00523120 | VA: 0x00923120 | code: same
// called by: nobody found
//======================================================================
void wep09_r2_reload(cPlayer *pEm)
{
  cPlWep *Wep;
  uint32_t pWep;
  uint16_t *pMot;
  cPlWep *Wep2;

  if ( !pEm->r_no_3_FF )
  {
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlayer::endCamera(pEm);
    if ( pG->weapon_lv_reload_4FCA == 1 )
    {
      pWep = pG->pWep_44[0x1D];
    }
    else
    {
      if ( pG->weapon_lv_reload_4FCA == 2 )
      {
        pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1E]);
LABEL_20:
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)0x4005u, 0.0, 0);
        cModel::motionMove(pEm);
        pEm->Wep_7D8->m_WepUd_24 = 1;
        Wep2 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(uint16_t *)&Wep2->m_pWep_34->r_no_0_352 = 5;
        return;
      }
      pWep = pG->pWep_44[0x17];
    }
    pMot = (uint16_t *)((char *)pG->pWep_44 + pWep);
    goto LABEL_20;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
    if ( !joyKamae()
      && PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] <= (double)pEm->Motion_1D8.Mot_frame_24 )
    {
      if ( (pEm->stat_468 & 0x40) != 0 )
      {
        Wep = pEm->Wep_7D8;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
        cObjWep::setDisp(Wep->m_pWep_34, 1, 1);
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
        pEm->m_Work0_428 = 1;
      }
    }
    if ( (double)(pEm->Motion_1D8.Seq_frame_num_BC - 5) <= pEm->Motion_1D8.Seq_frame_B8 )
    {
      CameraControl::startScope(&CamCtrl, 0, 0);
      CameraMove();
      pEm->stat_468 |= 0x10u;
      if ( pG->weapon_type_4FC1 == 2 || pG->weapon_no_4FC0 == 0x1D )
      {
        pG->Flags_STATUS_1_5020[0] |= STA_THERMO_GRAPH;
        pEm->stat_468 |= 0x200u;
        cLightMgr::setThermo(&LightMgr);
      }
      SndCall(2u, 9u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
      pEm->m_Work1_42C = 1;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2010600;
      pEm->m_Work4_418 = 10.0;
      pEm->m_Work4_418 = 1.0 - pG->deltaTime_70 + 10.0;
    }
    MotionMove(pEm, 0);
  }
}

//======================================================================
// wep09_r2_next
// FO: 0x00521530 | RVA: 0x00522130 | VA: 0x00922130 | address: VERIFIED
// 1.1.0 FO: 0x005227A0 | RVA: 0x005233A0 | VA: 0x009233A0 | code: same
// called by: nobody found
//======================================================================
void wep09_r2_next(cPlayer *pEm)
{
  cEm *pEm2;
  Vec *p_pos;
  cPlWep *Wep;
  float a1a;

  pEm2 = pEm->m_pEm_558;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_10;
  }
  else
  {
    pEm->m_Work0_408 = 0.0;
    pEm->r_no_3_FF = 1;
  }
  if ( pEm2 )
  {
    p_pos = &pEm2->pos_94;
    if ( GetDistance3(&pEm->pos_94, p_pos) > 200.0 )
    {
      a1a = Muku(&pEm->pos_94, p_pos, pEm->ang_A0.y, 0.31415927) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1a;
      pEm->ang_A0.y = LIMIT_ANGLE(a1a);
    }
  }
  pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
  if ( pEm->m_Work0_408 >= 10.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
LABEL_10:
  if ( (Key.btn_trg_20.lo & 0x20) != 0 )
  {
    if ( cPlWep::lockNext(pEm->Wep_7D8) )
      *(uint32_t *)&pEm->r_no_0_FC = 0x50600;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
  }
  else
  {
    if ( !joyKamae() )
    {
      if ( (pEm->stat_468 & 0x40) != 0 )
      {
        Wep = pEm->Wep_7D8;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
        cObjWep::setDisp(Wep->m_pWep_34, 1, 1);
        CameraMove();
        cModel::motionMove(pEm);
        return;
      }
      *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
    }
    CameraMove();
    cModel::motionMove(pEm);
  }
}

//======================================================================
// wep09_r2_ready
// FO: 0x005216F0 | RVA: 0x005222F0 | VA: 0x009222F0 | address: VERIFIED
// 1.1.0 FO: 0x00522960 | RVA: 0x00523560 | VA: 0x00923560 | code: same
// called by: nobody found
//======================================================================
void wep09_r2_ready(cPlayer *pEm)
{
  cPlWep *Wep;
  cEm *pEm2;
  cParts *PartsPtr;
  cPlWep *Wep2;
  Vec pCross;
  Vec src;

  pG->Flags_STATUS_2_5024[0] |= STA_RIFLE_READY;
  wep09_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( joyKamae() || pEm->r_no_3_FF == 3 )
  {
    pEm2 = pEm->m_pEm_558;
    if ( pEm2 )
    {
      CamCtrlShoulderSetAim(&pEm2->pos_94);
    }
    else
    {
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 10000.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
      CamCtrlShoulderSetAim(&pCross);
    }
    if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      Wep2 = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
      cObjWep::setDisp(Wep2->m_pWep_34, 1, 1);
      pEm->m_Work0_428 = 1;
    }
  }
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    Wep = pEm->Wep_7D8;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    cObjWep::setDisp(Wep->m_pWep_34, 1, 1);
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0;
  }
}

//======================================================================
// wep09_r2_set
// FO: 0x005218B0 | RVA: 0x005224B0 | VA: 0x009224B0 | address: VERIFIED
// 1.1.0 FO: 0x00522B20 | RVA: 0x00523720 | VA: 0x00923720 | code: same
// called by: nobody found
//======================================================================
void wep09_r2_set(cPlayer *pEm)
{
  cPlWep *Wep;
  cPlWep *Wep2;
  cParts *PartsPtr;
  Vec a;

  wep09_r3_set_tbl[pEm->r_no_3_FF](pEm);
  cPlayer::setLaserSight(pEm, 0, 0, 0);
  if ( !pEm->m_Work1_42C && MotionCheckCrossFrame(&pEm->Motion_1D8, 2.0) )
  {
    SndCall(2u, 9u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
    pEm->m_Work1_42C = 1;
  }
  if ( pEm->m_Work4_418 > 0.0 )
    pEm->m_Work4_418 = pEm->m_Work4_418 - pG->deltaTime_70;
  if ( joyKamae() )
  {
    if ( joyFireOn() && pEm->m_Work4_418 <= 0.0 && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x20600;
      return;
    }
    if ( joyFireTrg() && !cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
      if ( pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
      {
        pEm->Wep_7D8->m_Flag_26 |= 1u;
        Wep2 = pEm->Wep_7D8;
        *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
        cObjWep::setDisp(Wep2->m_pWep_34, 1, 1);
        pEm->m_Work0_428 = 0;
        return;
      }
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 3u, &PartsPtr->world_70, 0, 0, 0);
    }
    if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 1);
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
      pEm->m_Work0_428 = 1;
    }
  }
  else
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      Wep = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
      cObjWep::setDisp(Wep->m_pWep_34, 1, 1);
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x30600;
    }
    pEm->m_Work0_428 = 0;
    CameraControl::getTrajectory(&CamCtrl, &pEm->m_VecWork0_44C, &a);
    PSVECSubtract(&a, &pEm->m_VecWork0_44C, &pEm->m_VecWork0_44C);
  }
}

//======================================================================
// wep09_r2_fire
// FO: 0x00521B80 | RVA: 0x00522780 | VA: 0x00922780 | address: VERIFIED
// 1.1.0 FO: 0x00522DF0 | RVA: 0x005239F0 | VA: 0x009239F0 | code: same
// called by: nobody found
//======================================================================
void wep09_r2_fire(cPlayer *pEm)
{
  wep09_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// PlRifleMove
// FO: 0x00521BB0 | RVA: 0x005227B0 | VA: 0x009227B0 | address: VERIFIED
// 1.1.0 FO: 0x00522E20 | RVA: 0x00523A20 | VA: 0x00923A20 | code: same
// address taken by: prologPl_wep09, prologPl_wep10, prologPl_wep40, prologPl_wep47
//======================================================================
void PlRifleMove(cPlayer *pEm)
{
  wep09_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
}

