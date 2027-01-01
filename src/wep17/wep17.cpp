// wep17/wep17.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x00515850 .. 0x00517BB0

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *funcs_9193AF[4])(cEmWep *) = { &wep17_r3_ready00, &wep17_r3_ready10, &wep17_r3_ready20, &wep17_r3_ready30 }; // weak | EXE VA 0x00C26C20 (1.1.0: 0x00C2A488) VERIFIED
void (__cdecl *wep17_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26C34 (1.1.0: 0x00C2A49C) LIKELY
{
  &wep17_r3_set00,
  &wep17_r3_set10,
  &wep17_r3_set20,
  &wep17_r3_set30,
  &wep17_r3_set40
};
void (__cdecl *wep17_r3_fire_tbl[2])(cPlayer *pEm) = { &wep17_r3_fire00, &wep17_r3_fire10 }; // EXE VA 0x00C26C4C (1.1.0: 0x00C2A4B4) LIKELY
void (__cdecl *wep17_r2_move_tbl[5])(cPlayer *pEm) = { &wep17_r2_ready, &wep17_r2_set, &wep17_r2_fire, NULL, &wep17_r2_reload }; // EXE VA 0x00C26C58 (1.1.0: 0x00C2A4C0) LIKELY
Vec stru_87D46C; // idb | EXE VA 0x00C79BEC (1.1.0: 0x00C7D46C) VERIFIED
Vec stru_87D478; // EXE VA 0x00C79BF8 (1.1.0: 0x00C7D478) VERIFIED
int dword_87D484; // weak | EXE VA 0x00C79C04 (1.1.0: 0x00C7D484) VERIFIED
float flt_87D488; // weak | EXE VA 0x00C79C08 (1.1.0: 0x00C7D488) VERIFIED

//======================================================================
// wep17_r3_set10
// FO: 0x00515850 | RVA: 0x00516450 | VA: 0x00916450 | address: VERIFIED
// 1.1.0 FO: 0x00516AC0 | RVA: 0x005176C0 | VA: 0x009176C0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_set10(cPlayer *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// wep17_r3_set20
// FO: 0x00515870 | RVA: 0x00516470 | VA: 0x00916470 | address: VERIFIED
// 1.1.0 FO: 0x00516AE0 | RVA: 0x005176E0 | VA: 0x009176E0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_set20(cPlayer *pEm)
{
  cParts *PartsPtr;
  cParts *part;

  if ( (Key.btn_on_18.lo & 4) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    part = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &part->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep17_r3_set30
// FO: 0x00515950 | RVA: 0x00516550 | VA: 0x00916550 | address: VERIFIED
// 1.1.0 FO: 0x00516BC0 | RVA: 0x005177C0 | VA: 0x009177C0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_set30(cPlayer *pEm)
{
  cParts *PartsPtr;
  cParts *part;

  if ( (Key.btn_on_18.lo & 8) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 9.6999998 && pEm->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    part = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &part->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep17_r3_set40
// FO: 0x00515A30 | RVA: 0x00516630 | VA: 0x00916630 | address: VERIFIED
// 1.1.0 FO: 0x00516CA0 | RVA: 0x005178A0 | VA: 0x009178A0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_set40(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) || (Key.btn_on_18.lo & 0x10F) != 0 )
    pEm->r_no_3_FF = 0;
}

//======================================================================
// wep17_r3_fire10
// FO: 0x00515A70 | RVA: 0x00516670 | VA: 0x00916670 | address: VERIFIED
// 1.1.0 FO: 0x00516CE0 | RVA: 0x005178E0 | VA: 0x009178E0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_fire10(cPlayer *pEm)
{
  cPlWep *Wep;

  cModel::motionMove(pEm);
  if ( joyKamae()
    && joyFireOn()
    && pG->weapon_no_4FC0 == WEP_MATILDA
    && MotionCheckCrossFrame(&pEm->Motion_1D8, 1.0)
    && pEm->m_Work4_mb_438 < 3
    && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->r_no_3_FF = 0;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 5.0) )
  {
    Wep = pEm->Wep_7D8;
    pEm->m_Work4_mb_438 = 0;
    Wep->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x4010600;
  }
}

//======================================================================
// epilogPl_wep17
// FO: 0x00515B50 | RVA: 0x00516750 | VA: 0x00916750 | address: VERIFIED
// 1.1.0 FO: 0x00516DC0 | RVA: 0x005179C0 | VA: 0x009179C0 | code: same
// called by: nobody found
//======================================================================
int epilogPl_wep17()
{
  ObjInitFunc[0x27] = 0;
  ObjInitFunc[0x34] = 0;
  return 0;
}

//======================================================================
// ckEmWep
// FO: 0x00515B70 | RVA: 0x00516770 | VA: 0x00916770 | address: VERIFIED
// 1.1.0 FO: 0x00516DE0 | RVA: 0x005179E0 | VA: 0x009179E0 | code: same
// called by: wep17_r3_ready00
//======================================================================
int ckEmWep(cEm *pEm0)
{
  int v1;
  cEm *pEm1;

  v1 = 0;
  dword_87D484 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    pEm1 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (pEm1->be_flag_4 & 0x201) == 1
      && ((int (__thiscall *)(char *))pEm1->checkThrow)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C)
      && Front_check(pEm0, pEm1, 1.5707964)
      && !cSatMgr::hitCheck(
            &SatMgr,
            &pEm0->childParts_F4->cModel::world_70,
            &pEm1->childParts_F4->cModel::world_70,
            0,
            0,
            (SAT_TYPE)0,
            0) )
    {
      break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  dword_87D484 = (int)pEm1;
  return 1;
}

//======================================================================
// wep17_r3_ready00
// FO: 0x00515C50 | RVA: 0x00516850 | VA: 0x00916850 | address: VERIFIED
// 1.1.0 FO: 0x00516EC0 | RVA: 0x00517AC0 | VA: 0x00917AC0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_ready00(cPlayer *player)
{
  bool flag;
  double v2;
  cPlNeck *Neck;
  cParts *PartsPtr;
  bool keyOnCheckRet;
  cPlNeck *Neck2;
  cParts *part;
  uint32_t *pWep;
  float src_dir;
  float r0;
  float CameraPitch;
  float v12;
  float v13;
  Vec pNorm;
  Vec a;
  Vec ab;

  flag = PlKnifeToWepReady == 0;
  player->m_Work1_42C = 0;
  if ( flag )
  {
    player->Wep_7D8->m_CenterY_2C = 0.0;
    CameraPitch = CameraControl::getCameraPitch(&CamCtrl);
    v2 = CameraPitch;
    if ( CameraPitch > 0.0 )
    {
      v12 = v2 + v2;
      v2 = v12;
    }
    player->Wep_7D8->m_CenterX_28 = v2;
    v13 = v2 * 0.6366197546520227;
    m3r.m_Val1_4 = v13;
    m3r.m_Val0_0 = v13;
    m3r.m_Delay_8 = 0.0;
    flt_87D488 = 0.0;
    if ( WPadMode == 1 )
    {
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      wep_pitch.z = 0.0;
    }
    Neck = player->Neck_7DC;
    player->m_Fwork0_448 = 0.0;
    cPlNeck::init(Neck, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(player, 0xA);
    SndCall(2u, 9u, &PartsPtr->world_70, 0, 0, 0);
    *(uint16_t *)&player->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
    player->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    if ( HIBYTE(pG->curRoomId_4FAC) >= 2u && !player->m_Work0_428 && (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
    {
      a.x = 0.0;
      a.y = 1000.0;
      a.z = 0.0;
      PSVECAdd(&a, &player->pos_94, &a);
      ab.x = 0.0;
      ab.y = 0.0;
      ab.z = 1000.0;
      RotVector(&ab, &player->ang_A0, &ab);
      PSVECAdd(&ab, &a, &ab);
      if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &pNorm, (SAT_TYPE)0, 0) )
      {
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &player->pos_94, &ab);
        a.x = -1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &player->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &player->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
          {
LABEL_12:
            a.x = -pNorm.x;
            player->m_Work0_428 = 0;
            player->m_Work1_42C = 1;
            a.y = 0.0;
            a.z = -pNorm.z;
            r0 = 3.1415927;
LABEL_13:
            src_dir = player->ang_A0.y;
            *(uint16_t *)&player->r_no_2_FE = 6;
            player->ang_A0.y = Muku3(src_dir, &a, r0) + player->ang_A0.y;
            return;
          }
        }
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &player->pos_94, &ab);
        a.x = 1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &player->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &player->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
          {
LABEL_16:
            a.x = -pNorm.x;
            player->m_Work0_428 = 1;
            player->m_Work1_42C = 1;
            a.y = 0.0;
            a.z = -pNorm.z;
            r0 = 3.1415927;
            goto LABEL_13;
          }
        }
      }
      if ( ckEmWep(player) )
        goto LABEL_18;
    }
    cPlWep::lockInit(player->Wep_7D8);
  }
  else
  {
    player->Wep_7D8->m_CenterY_2C = 0.0;
    flt_87D488 = 0.0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      wep_pitch.z = 0.0;
    }
    Neck2 = player->Neck_7DC;
    player->m_Fwork0_448 = 0.0;
    cPlNeck::init(Neck2, 0, 0, 0);
    part = cModel::getPartsPtr(player, 0xA);
    SndCall(2u, 9u, &part->world_70, 0, 0, 0);
    player->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    if ( HIBYTE(pG->curRoomId_4FAC) >= 2u && !player->m_Work0_428 && (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
    {
      a.x = 0.0;
      a.y = 1000.0;
      a.z = 0.0;
      PSVECAdd(&a, &player->pos_94, &a);
      ab.x = 0.0;
      ab.y = 0.0;
      ab.z = 1000.0;
      RotVector(&ab, &player->ang_A0, &ab);
      PSVECAdd(&ab, &a, &ab);
      if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &pNorm, (SAT_TYPE)0, 0) )
      {
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &player->pos_94, &ab);
        a.x = -1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &player->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &player->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
            goto LABEL_12;
        }
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &player->pos_94, &ab);
        a.x = 1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &player->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &player->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
            goto LABEL_16;
        }
      }
      if ( ckEmWep(player) )
      {
LABEL_18:
        keyOnCheckRet = KeyOnCheck_0(KEY_RIGHT);
        player->m_Work1_42C = 0;
        *(uint16_t *)&player->r_no_2_FE = 6;
        player->m_Work0_428 = !keyOnCheckRet;
        return;
      }
    }
    cPlWep::lockInit(player->Wep_7D8);
    if ( WPadMode == 1 )
    {
      player->field_320 = 1;
      pWep = pG->pWep_44;
      flt_87D488 = 9.0;
      cMot3::set(
        &mot3,
        player,
        player->m_MotTbl_46C[0x57],
        (uint32_t)pWep + pWep[0x17],
        (uint32_t)pWep + pWep[0x19],
        player->m_MotTbl_46C[0x58],
        player->Motion_1D8.Hokan_cnt_C5,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        (uint16_t)(int)player->Motion_1D8.Mot_frame_24);
      goto LABEL_21;
    }
  }
  cMot3::set(
    &mot3,
    player,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x11],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
LABEL_21:
  cMot3::move(&mot3, m3r.m_Val0_0);
  player->r_no_3_FF = 1;
}

//======================================================================
// wep17_r3_ready10
// FO: 0x00516640 | RVA: 0x00517240 | VA: 0x00917240 | address: VERIFIED
// 1.1.0 FO: 0x005178B0 | RVA: 0x005184B0 | VA: 0x009184B0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_ready10(cPlayer *pEm2)
{
  cParts *PartsPtr;
  float pEm;

  if ( pEm2->Motion_1D8.Seq_frame_B8 > 1.700000047683716 && pEm2->Motion_1D8.Seq_frame_B8 < 2.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm2, 0);
    SndCall(1u, 0x29 - (pEm2->m_Work2_430 != 1), &PartsPtr->world_70, 0, 0, 0);
  }
  MotionMove(pEm2, 0);
  pEm = 4.0;
  if ( WPadMode == 1 )
    pEm = flt_87D488 + 4.0;
  if ( pEm <= (double)pEm2->Motion_1D8.Seq_frame_B8 )
    *(uint32_t *)&pEm2->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm2->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep17_r3_ready20
// FO: 0x00516790 | RVA: 0x00517390 | VA: 0x00917390 | address: VERIFIED
// 1.1.0 FO: 0x00517A00 | RVA: 0x00518600 | VA: 0x00918600 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_ready20(cPlayer *pEm)
{
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 4.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep17_r3_ready30
// FO: 0x00516840 | RVA: 0x00517440 | VA: 0x00917440 | address: VERIFIED
// 1.1.0 FO: 0x00517AB0 | RVA: 0x005186B0 | VA: 0x009186B0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_ready30(cPlayer *pEm2)
{
  cParts *PartsPtr;
  double Delay;
  double Val1;
  float Distance3;
  float pEma;
  float pEmb;
  float pEm;

  if ( MotionMove(pEm2, 0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm2, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(uint32_t *)&pEm2->r_no_0_FC = 0x10600;
  }
  pEm2->ang_A0.y = Muku(&pEm2->pos_94, &stru_87D46C, pEm2->ang_A0.y, 0.39269909) + pEm2->ang_A0.y;
  pEm2->pos_94.x = stru_87D478.x * 0.4000000059604645 + pEm2->pos_94.x * 0.6000000238418579;
  pEm2->pos_94.z = 0.4000000059604645 * stru_87D478.z + 0.6000000238418579 * pEm2->pos_94.z;
  Distance3 = GetDistance3(&stru_87D478, &stru_87D46C);
  pEma = stru_87D46C.y - stru_87D478.y;
  pEmb = atan2f(Distance3, pEma);
  pEm = pEmb / 0.7853981852531433 - m3r.m_Val0_0;
  if ( pEm > 0.05000000074505806 )
    pEm = 0.050000001;
  if ( pEm < -0.05000000074505806 )
    pEm = -0.050000001;
  m3r.m_Val1_4 = m3r.m_Val1_4 + pEm;
  Delay = m3r.m_Delay_8;
  Val1 = m3r.m_Val1_4;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = m3r.m_Val1_4;
  if ( Val1 >= -1.0 )
  {
    if ( Val1 > 1.0 )
    {
      m3r.m_Val1_4 = 1.0;
      Val1 = 1.0f;
    }
  }
  else
  {
    m3r.m_Val1_4 = -1.0;
    Val1 = (float)-1.0;
  }
  if ( Delay == 0.0 )
    m3r.m_Val0_0 = Val1;
  m3r.m_Val0_0 = Delay * m3r.m_Val0_0 + Val1 * (1.0 - Delay);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm2->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep17_r3_set00
// FO: 0x00516AB0 | RVA: 0x005176B0 | VA: 0x009176B0 | address: VERIFIED
// 1.1.0 FO: 0x00517D20 | RVA: 0x00518920 | VA: 0x00918920 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  pEm->m_Work4_mb_438 = 0;
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep17_r3_fire00
// FO: 0x00516B40 | RVA: 0x00517740 | VA: 0x00917740 | address: VERIFIED
// 1.1.0 FO: 0x00517DB0 | RVA: 0x005189B0 | VA: 0x009189B0 | code: same
// called by: nobody found
//======================================================================
void wep17_r3_fire00(cPlayer *pEm)
{
  uint32_t *pWep;
  uint32_t v2;
  uint32_t v3;
  uint32_t v4;
  float *v5;
  float ang_x;
  Vec a_b;
  Vec a;
  Vec b;

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  pWep = pG->pWep_44;
  if ( pG->weapon_no_4FC0 == WEP_MATILDA )
  {
    v2 = pWep[0x3D];
    v3 = pWep[0x3E];
    v4 = pWep[0x3F];
  }
  else if ( pG->weapon_type_4FC1 == 2 )
  {
    v2 = pWep[0x14];
    v3 = pWep[0x18];
    v4 = pWep[0x1A];
  }
  else
  {
    v2 = pWep[0x21];
    v3 = pWep[0x22];
    v4 = pWep[0x23];
  }
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + v2,
    (uint32_t)pG->pWep_44 + v3,
    (uint32_t)pG->pWep_44 + v4,
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(pEm, 0);
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
  pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
  cPlBody::waistMove(pEm->Body_7E4, 0);
  cModel::partsWorldCalc(pEm);
  a.x = 234.5;
  v5 = cModel::getPartsPtr(pEm, 0xA)->mat_C[0];
  a.y = -24.0;
  a.z = 38.330002;
  PSMTXMultVec((const float (*)[4])v5, &a, &a);
  b.x = -50000.0;
  b.y = fRand1_1() * 200.0;
  b.z = fRand1_1() * 200.0;
  PSMTXMultVecSR((const float (*)[4])v5, &b, &b);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&a_b, pEm, pG->weapon_no_4FC0, 0xA, 3, 0) )
  {
    PSVECSubtract(&a_b, &a, &a_b);
    CalcPlWepAimVecLimit(&b, &b, &a_b, 0.52359879);
  }
  PSVECAdd(&a, &b, &b);
  PlWepHitCheck2(pEm, &a, &b, pG->weapon_no_4FC0, 0, 6000.0);
  ++pEm->m_Work4_mb_438;
  *(uint16_t *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 2u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wepDown_0
// FO: 0x00516E90 | RVA: 0x00517A90 | VA: 0x00917A90 | address: VERIFIED
// 1.1.0 FO: 0x00518100 | RVA: 0x00518D00 | VA: 0x00918D00 | code: same
// GameCube name: wepDown
// called by: wep17_r2_reload, wep17_r2_set
// call: void __usercall wepDown_0(int a1@<esi>)
//======================================================================
void wepDown_0(int pEm)
{
  uint8_t v1;
  float start_seq_frame;
  double v3;
  uint8_t hokan_time;

  if ( dmMotCk() )
  {
    if ( ((cPlayer *)pEm)->r_no_3_FF )
    {
      hokan_time = 5;
      v1 = 7;
    }
    else
    {
      hokan_time = 3;
      v1 = 0;
    }
    start_seq_frame = (float)v1;
    MotionSetCore(
      (cModel *)pEm,
      (MOTION_INFO *)(pEm + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x15]),
      0,
      hokan_time,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    *(uint32_t *)(pEm + 0xFC) = 0x20000;
  }
  else
  {
    *(uint32_t *)(pEm + 0xFC) = 0x1000000;
    ((cPlayer *)pEm)->m_Frame_544 = 0.0;
    ((cPlayer *)pEm)->m_Hokan_549 = 0xF;
  }
  cModel::motionMove((cModel *)pEm);
  *(uint16_t *)(*(uint32_t *)(*(uint32_t *)(pEm + 0x7D8) + 0x34) + 0x352) = 4;
  *(uint16_t *)(*(uint32_t *)(*(uint32_t *)(pEm + 0x7D8) + 0x34) + 0x2CE) &= ~0x200u;
  if ( WPadMode == 1 )
  {
    ((cPlayer *)pEm)->field_320 = 0;
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlWaist::set(((cPlayer *)pEm)->Waist_7E0, 0.0, 0.40000001);
  }
  else
  {
    v3 = ((cPlayer *)pEm)->ang_A0.y;
    ((cPlayer *)pEm)->ang_A0.y = v3 - cPlWaist::set((cPlWaist *)*(uint32_t *)(pEm + 0x7E0), 0.0, 0.40000001);
  }
}

//======================================================================
// wep17_r2_reload
// FO: 0x00517000 | RVA: 0x00517C00 | VA: 0x00917C00 | address: VERIFIED
// 1.1.0 FO: 0x00518270 | RVA: 0x00518E70 | VA: 0x00918E70 | code: same
// called by: nobody found
//======================================================================
void wep17_r2_reload(cPlayer *pEm)
{
  uint32_t pWep;
  uint16_t *pMot;
  cPlWep *Wep;
  uint32_t pWep2;
  char *mot0;
  uint32_t *pWep3;
  uint32_t v7;
  uint16_t *pMot2;
  cPlWep *Wep2;

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0:
        if ( pG->weapon_no_4FC0 == WEP_MATILDA )
        {
          if ( pG->weapon_lv_reload_4FCA == 1 )
          {
            pWep = pG->pWep_44[0x27];
          }
          else
          {
            if ( pG->weapon_lv_reload_4FCA == 2 )
            {
              pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
              goto LABEL_13;
            }
            pWep = pG->pWep_44[0x40];
          }
        }
        else
        {
          if ( pG->weapon_type_4FC1 == 2 )
          {
            pMot = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x16]);
            goto LABEL_13;
          }
          pWep = pG->pWep_44[0x24];
        }
        pMot = (uint16_t *)((char *)pG->pWep_44 + pWep);
LABEL_13:
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        MotionMove(pEm, 0);
        pEm->Wep_7D8->m_WepUd_24 = 1;
        Wep = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(uint16_t *)&Wep->m_pWep_34->r_no_0_352 = 5;
        return;
      case 1:
        if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Mot_frame_24 )
          goto LABEL_20;
        if ( joyKamae() )
        {
          pEm->r_no_3_FF = 2;
        }
        else
        {
          if ( (pEm->stat_468 & 0x40) == 0 )
            goto LABEL_19;
          pEm->field_320 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
        }
        return;
      case 2:
        if ( pG->weapon_no_4FC0 == WEP_MATILDA )
        {
          if ( pG->weapon_lv_reload_4FCA == 1 )
          {
            pWep2 = pG->pWep_44[0x27];
            goto LABEL_34;
          }
          if ( pG->weapon_lv_reload_4FCA != 2 )
          {
            pWep2 = pG->pWep_44[0x40];
LABEL_34:
            mot0 = (char *)pG->pWep_44 + pWep2;
            goto LABEL_35;
          }
          mot0 = (char *)pG->pWep_44 + pG->pWep_44[0x2A];
        }
        else
        {
          if ( pG->weapon_type_4FC1 != 2 )
          {
            pWep2 = pG->pWep_44[0x24];
            goto LABEL_34;
          }
          mot0 = (char *)pG->pWep_44 + pG->pWep_44[0x16];
        }
LABEL_35:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)mot0,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          (uint16_t)(int)pEm->Motion_1D8.Mot_frame_24);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_36;
      case 3:
LABEL_36:
        cMot3::move(&mot3, m3r.m_Val0_0);
        if ( cModel::motionMove(pEm) )
          *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
        PlWepLockCtrlUsePoint(pEm);
        return;
      default:
        return;
    }
  }
  if ( !pEm->r_no_3_FF )
  {
    if ( pG->weapon_no_4FC0 == WEP_MATILDA )
    {
      if ( pG->weapon_lv_reload_4FCA == 1 )
      {
        pWep3 = pG->pWep_44;
        v7 = pWep3[0x27];
        goto LABEL_55;
      }
      if ( pG->weapon_lv_reload_4FCA != 2 )
      {
        pWep3 = pG->pWep_44;
        v7 = pWep3[0x40];
LABEL_55:
        pMot2 = (uint16_t *)((char *)pWep3 + v7);
        goto LABEL_56;
      }
      pMot2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    }
    else
    {
      if ( pG->weapon_type_4FC1 != 2 )
      {
        pWep3 = pG->pWep_44;
        v7 = pWep3[0x24];
        goto LABEL_55;
      }
      pMot2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x16]);
    }
LABEL_56:
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot2, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    MotionMove(pEm, 0);
    pEm->Wep_7D8->m_WepUd_24 = 1;
    Wep2 = pEm->Wep_7D8;
    pEm->r_no_3_FF = 1;
    *(uint16_t *)&Wep2->m_pWep_34->r_no_0_352 = 5;
    return;
  }
  if ( pEm->r_no_3_FF == 1 )
  {
    if ( joyKamae()
      || PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Mot_frame_24 )
    {
LABEL_20:
      if ( MotionMove(pEm, 0) )
      {
        if ( joyKamae() )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x10600;
        }
        else if ( (pEm->stat_468 & 0x40) != 0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
        }
        else
        {
          wepDown_0((int)pEm);
        }
      }
    }
    else if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
LABEL_19:
      wepDown_0((int)pEm);
      pEm->r_no_3_FF = 1;
    }
  }
}

//======================================================================
// wep17_r2_ready
// FO: 0x005174B0 | RVA: 0x005180B0 | VA: 0x009180B0 | address: VERIFIED
// 1.1.0 FO: 0x00518720 | RVA: 0x00519320 | VA: 0x00919320 | code: same
// called by: nobody found
//======================================================================
void wep17_r2_ready(cPlayer *pEm)
{
  bool flag;
  cPlWep *Wep;
  cPlWep *Wep2;
  cPlWep *Wep3;
  cEm *pEm2;
  cParts *PartsPtr;
  Vec pCross;
  Vec src;

  flag = pEm->r_no_3_FF == 0x64;
  pEm->m_Work0_428 = 0;
  if ( flag )
  {
    pEm->r_no_3_FF = 0;
    pEm->m_Work0_428 = 1;
  }
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    Wep = pEm->Wep_7D8;
    if ( Wep->m_WepUd_24 )
      Wep->m_WepUd_24 = 0;
  }
  else
  {
    Wep2 = pEm->Wep_7D8;
    if ( (Key.btn_on_18.lo & 2) != 0 )
    {
      if ( Wep2->m_WepUd_24 != 2 )
        Wep2->m_WepUd_24 = 2;
    }
    else if ( Wep2->m_WepUd_24 != 1 )
    {
      Wep2->m_WepUd_24 = 1;
    }
  }
  funcs_9193AF[pEm->r_no_3_FF]((cEmWep *)pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
      Wep3 = pEm->Wep_7D8;
      *(uint32_t *)&pEm->r_no_0_FC = 0;
      Wep3->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
    }
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->Wep_7D8->m_Flag_26 |= 1u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
    pEm->m_Work0_428 = 1;
  }
  else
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
  }
}

//======================================================================
// wep17_r2_set
// FO: 0x00517700 | RVA: 0x00518300 | VA: 0x00918300 | address: VERIFIED
// 1.1.0 FO: 0x00518970 | RVA: 0x00519570 | VA: 0x00919570 | code: same
// called by: nobody found
//======================================================================
void wep17_r2_set(cPlayer *pEm)
{
  cParts *PartsPtr;

  wep17_r3_set_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
  {
    PlWepLockCtrlUsePoint(pEm);
  }
  else if ( pEm->r_no_3_FF != 4 )
  {
    PlWepLockCtrl(pEm, 0);
  }
  cPlayer::setLaserSight(pEm, 1, 0, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) == 0 )
    {
      wepDown_0((int)pEm);
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x1100;
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
  if ( joyFireTrg() )
  {
    if ( cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
LABEL_11:
      *(uint32_t *)&pEm->r_no_0_FC = 0x20600;
      return;
    }
    if ( pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      pEm->m_Work0_428 = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
      return;
    }
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 0x17u, &PartsPtr->world_70, 0, 0, 0);
  }
  else if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    goto LABEL_11;
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->Wep_7D8->m_Flag_26 |= 1u;
    pEm->m_Work0_428 = 1;
    *(uint32_t *)&pEm->r_no_0_FC = 0x40600;
  }
}

//======================================================================
// wep17_r2_fire
// FO: 0x005178D0 | RVA: 0x005184D0 | VA: 0x009184D0 | address: VERIFIED
// 1.1.0 FO: 0x00518B40 | RVA: 0x00519740 | VA: 0x00919740 | code: same
// called by: nobody found
//======================================================================
void wep17_r2_fire(cPlayer *pEm)
{
  wep17_r3_fire_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
}

//======================================================================
// Wep17_move
// FO: 0x00517900 | RVA: 0x00518500 | VA: 0x00918500 | address: VERIFIED
// 1.1.0 FO: 0x00518B70 | RVA: 0x00519770 | VA: 0x00919770 | code: same
// address taken by: prologPl_wep17
//======================================================================
void Wep17_move(cPlayer *pEm)
{
  wep17_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}

//======================================================================
// noxref_5197C0
// FO: 0x00517950 | RVA: 0x00518550 | VA: 0x00918550 | address: VERIFIED
// 1.1.0 FO: 0x00518BC0 | RVA: 0x005197C0 | VA: 0x009197C0 | code: same
// called by: nobody found
//======================================================================
cObj *noxref_5197C0(uint32_t a1)
{
  cObj *Back;

  Back = cManager_cObj_::createBack(&ObjMgr, pG->weapon_no_4FC0 == WEP_MATILDA ? 0x34 : 0x27);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep17_init
// FO: 0x005179A0 | RVA: 0x005185A0 | VA: 0x009185A0 | address: VERIFIED
// 1.1.0 FO: 0x00518C10 | RVA: 0x00519810 | VA: 0x00919810 | code: same
// address taken by: prologPl_wep17
//======================================================================
void Wep17_init(cPlayer *pEm)
{
  cObjWep *Back;
  GLOBAL_WK *game;

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, pG->weapon_no_4FC0 == WEP_MATILDA ? 0x34 : 0x27);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  game = pG;
  if ( pG->weapon_no_4FC0 == WEP_RED9 )
  {
    *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
    pEm->m_MotTbl_46C[1] = 0;
    pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
    pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
    pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
    pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
    pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
    pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
    pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
    pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
    pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
    pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
    pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
    pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
    game = pG;
  }
  EspDataLoad((uint32_t)game->pWep_44 + game->pWep_44[4], 0x4Eu, ESP_DATALOAD_MULTI_ERROR);
}

//======================================================================
// prologPl_wep17
// FO: 0x00517BB0 | RVA: 0x005187B0 | VA: 0x009187B0 | address: VERIFIED
// 1.1.0 FO: 0x00518E20 | RVA: 0x00519A20 | VA: 0x00919A20 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep17()
{
  WeaponInitFunc = Wep17_init;
  WeaponMoveFunc = Wep17_move;
  ObjInitFunc[0x27] = ObjMauser_init;
  ObjInitFunc[0x34] = ObjVp70_init;
}

