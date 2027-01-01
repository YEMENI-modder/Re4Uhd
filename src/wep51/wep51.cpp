// wep51/wep51.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x005038B0 .. 0x00504860

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep51_r3_ready_tbl[3])(cPlayer *pEm) = { &wep51_r3_ready00, &wep51_r3_ready10, &wep51_r3_ready20 }; // EXE VA 0x00C26264 (1.1.0: 0x00C29ACC) LIKELY
void (__cdecl *wep51_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26274 (1.1.0: 0x00C29ADC) LIKELY
{
  &wep51_r3_set00,
  &wep51_r3_set10,
  &wep51_r3_set20,
  &wep51_r3_set30,
  &wep51_r3_set40
};
void (__cdecl *wep51_r3_fire_tbl[2])(cPlayer *pEm) = { &wep51_r3_fire00, &wep51_r3_fire10 }; // EXE VA 0x00C2628C (1.1.0: 0x00C29AF4) LIKELY
void (__cdecl *wep51_r2_move_tbl[4])(cPlayer *pEm) = { &wep51_r2_ready, &wep51_r2_set, &wep51_r2_fire, &wep51_r2_down }; // EXE VA 0x00C26298 (1.1.0: 0x00C29B00) LIKELY
char byte_87D390; // weak | EXE VA 0x00C79B10 (1.1.0: 0x00C7D390) VERIFIED

//======================================================================
// wep51_r3_set20
// FO: 0x005038B0 | RVA: 0x005044B0 | VA: 0x009044B0 | address: VERIFIED
// 1.1.0 FO: 0x00504B20 | RVA: 0x00505720 | VA: 0x00905720 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_set20(cPlayer *pEm)
{
  if ( (Key.btn_on_18.lo & 4) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
}

//======================================================================
// wep51_r3_set30
// FO: 0x005038E0 | RVA: 0x005044E0 | VA: 0x009044E0 | address: VERIFIED
// 1.1.0 FO: 0x00504B50 | RVA: 0x00505750 | VA: 0x00905750 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_set30(cPlayer *pEm)
{
  if ( (Key.btn_on_18.lo & 8) == 0 )
    pEm->r_no_3_FF = 0;
  cModel::motionMove(pEm);
}

//======================================================================
// wep51changeRightHand
// FO: 0x00503910 | RVA: 0x00504510 | VA: 0x00904510 | address: VERIFIED
// 1.1.0 FO: 0x00504B80 | RVA: 0x00505780 | VA: 0x00905780 | code: same
// called by: cObjLaser::interrupt, cObjLaser::setHand
//======================================================================
void __cdecl wep51changeRightHand(cPlayer *a1, uint32_t addr)
{
  a1->setRightHand(a1, 0);
  cPlBody::initWepHand(a1->Body_7E4, addr);
  a1->setRightHand(a1, 1);
}

//======================================================================
// wep51_r3_ready00
// FO: 0x00503950 | RVA: 0x00504550 | VA: 0x00904550 | address: VERIFIED
// 1.1.0 FO: 0x00504BC0 | RVA: 0x005057C0 | VA: 0x009057C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_ready00(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  char *v4; // edi
  uint32_t *m_MotTbl_46C; // ecx
  uint32_t *pWep_44; // edi
  uint32_t v7; // eax
  uint32_t *v8; // eax
  uint32_t v9; // [esp-10h] [ebp-28h]
  uint32_t v10; // [esp-Ch] [ebp-24h]
  uint32_t v11; // [esp-8h] [ebp-20h]
  uint32_t Hokan_cnt_C5; // [esp-4h] [ebp-1Ch]
  int Mot_frame_24; // [esp+8h] [ebp-10h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]

  Wep_7D8 = pEm->Wep_7D8;
  pEm->m_Work1_42C = 0;
  Wep_7D8->m_CenterY_2C = 0.0;
  a1a = CameraControl::getCameraPitch(&CamCtrl);
  v3 = a1a;
  if ( a1a > 0.0 )
  {
    a1b = v3 + v3;
    v3 = a1b;
  }
  pEm->Wep_7D8->m_CenterX_28 = v3;
  a1c = v3 * 0.6366197546520227;
  m3r.m_Val1_4 = a1c;
  m3r.m_Val0_0 = a1c;
  m3r.m_Delay_8 = 0.0;
  if ( WPadMode == 1 )
  {
    wep_pitch.y = v3 * 0.6366197546520227;
    wep_pitch.x = v3 * 0.6366197546520227;
    wep_pitch.z = 0.0;
  }
  pEm->m_Fwork0_448 = 0.0;
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  v4 = (char *)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->setRightHand(pEm, 0);
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v4);
  pEm->setRightHand(pEm, 1);
  cPlNeck::init(pEm->Neck_7DC, 0, 0, 0);
  if ( WPadMode == 1 )
  {
    if ( PlKnifeToWepReady )
    {
      m_MotTbl_46C = pEm->m_MotTbl_46C;
      pWep_44 = pG->pWep_44;
      Mot_frame_24 = (unsigned __int16)(int)pEm->Motion_1D8.Mot_frame_24;
      Hokan_cnt_C5 = pEm->Motion_1D8.Hokan_cnt_C5;
      v11 = m_MotTbl_46C[0x58];
      v10 = (uint32_t)pWep_44 + pWep_44[0x16];
      v7 = m_MotTbl_46C[0x57];
      v9 = (uint32_t)pWep_44 + pWep_44[0x15];
    }
    else
    {
      v8 = pG->pWep_44;
      Mot_frame_24 = 0;
      Hokan_cnt_C5 = 3;
      v11 = 0;
      v10 = (uint32_t)v8 + v8[0x16];
      v9 = (uint32_t)v8 + v8[0x15];
      v7 = (uint32_t)v8 + v8[0x12];
    }
    cMot3::set(&mot3, pEm, v7, v9, v10, v11, Hokan_cnt_C5, PUSH, (MOTION_FLAGS_mb)0x100u, Mot_frame_24);
  }
  else
  {
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)0x100u,
      0);
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  m3r.m_Val1_4 = 0.0;
  m3r.m_Val0_0 = 0.0;
  byte_87D390 = 0;
  m3r.m_Delay_8 = 0.0;
  if ( WPadMode != 1 || !PlKnifeToWepReady )
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
  pEm->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// 87D390: using guessed type char byte_87D390;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r3_ready10
// FO: 0x00503BF0 | RVA: 0x005047F0 | VA: 0x009047F0 | address: VERIFIED
// 1.1.0 FO: 0x00504E60 | RVA: 0x00505A60 | VA: 0x00905A60 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  cParts *PartsPtr; // eax
  float v4; // [esp+14h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    v4 = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = v4 + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - v4;
  }
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  if ( cModel::motionMove(pEm) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    SndCall(2u, 9u, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r3_ready20
// FO: 0x00503D10 | RVA: 0x00504910 | VA: 0x00904910 | address: VERIFIED
// 1.1.0 FO: 0x00504F80 | RVA: 0x00505B80 | VA: 0x00905B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_ready20(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  if ( cModel::motionMove(pEm) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep51_r3_set00
// FO: 0x00503DD0 | RVA: 0x005049D0 | VA: 0x009049D0 | address: VERIFIED
// 1.1.0 FO: 0x00505040 | RVA: 0x00505C40 | VA: 0x00905C40 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_set00(cPlayer *pEm)
{
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 2;
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x13],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x15],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x16],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep51_r3_set10
// FO: 0x00503E60 | RVA: 0x00504A60 | VA: 0x00904A60 | address: VERIFIED
// 1.1.0 FO: 0x005050D0 | RVA: 0x00505CD0 | VA: 0x00905CD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_set10(cPlayer *pEm)
{
  if ( (pEm->Wep_7D8->m_pWep_34->etcflag_355 & 8) == 0 )
    PlWepLockCtrl(pEm, 0);
  cModel::motionMove(pEm);
}

//======================================================================
// wep51_r3_set40
// FO: 0x00503EA0 | RVA: 0x00504AA0 | VA: 0x00904AA0 | address: VERIFIED
// 1.1.0 FO: 0x00505110 | RVA: 0x00505D10 | VA: 0x00905D10 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_set40(cPlayer *pEm)
{
  cObjWep *m_pWep_34; // edi

  m_pWep_34 = pEm->Wep_7D8->m_pWep_34;
  if ( MotionMove(pEm, 0) || (Key.btn_on_18.lo & 0x10F) != 0 )
    pEm->r_no_3_FF = 0;
  if ( (m_pWep_34->etcflag_355 & 8) == 0 )
    PlWepLockCtrl(pEm, 0);
}

//======================================================================
// wep51_r3_fire00
// FO: 0x00503F10 | RVA: 0x00504B10 | VA: 0x00904B10 | address: VERIFIED
// 1.1.0 FO: 0x00505180 | RVA: 0x00505D80 | VA: 0x00905D80 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_fire00(cPlayer *pEm)
{
  cPlayer *v1; // esi
  cObjWep *m_pWep_34; // edi
  uint32_t *pWep_44; // eax

  v1 = pEm;
  m_pWep_34 = pEm->Wep_7D8->m_pWep_34;
  cObjWep::trigger(m_pWep_34);
  pWep_44 = pG->pWep_44;
  if ( (m_pWep_34->etcflag_355 & 4) != 0 )
    cMot3::set(
      &mot3,
      v1,
      (uint32_t)pWep_44 + pWep_44[0x2D],
      (uint32_t)pWep_44 + pWep_44[0x2E],
      (uint32_t)pWep_44 + pWep_44[0x2F],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)0,
      0);
  else
    cMot3::set(
      &mot3,
      v1,
      (uint32_t)pWep_44 + pWep_44[0x2A],
      (uint32_t)pWep_44 + pWep_44[0x2B],
      (uint32_t)pWep_44 + pWep_44[0x2C],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)0,
      0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(v1);
  *(_WORD *)&v1->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  pEm = (cPlayer *)LODWORD(m3r.m_Val0_0);
  PlWepLockRand(v1, 2u, (float *)&pEm, &v1->m_Fwork0_448);
  m3r.m_Val1_4 = *(float *)&pEm;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = *(float *)&pEm;
  v1->stat_468 &= ~0x20u;
  ++v1->r_no_3_FF;
}

//======================================================================
// wep51_r3_fire10
// FO: 0x00504060 | RVA: 0x00504C60 | VA: 0x00904C60 | address: VERIFIED
// 1.1.0 FO: 0x005052D0 | RVA: 0x00505ED0 | VA: 0x00905ED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r3_fire10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
  if ( WPadMode == 1
    && pEm->Motion_1D8.Seq_frame_B8 >= 31.0
    && (pG->weapon_type_4FC1 & 1) == 0
    && (pEm->Wep_7D8->m_pWep_34->etcflag_355 & 8) == 0 )
  {
    PlWepLockCtrl(pEm, 0);
  }
  if ( (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1) <= pEm->Motion_1D8.Seq_frame_B8
    || pEm->Motion_1D8.Seq_frame_B8 >= 31.0 && !joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r2_down
// FO: 0x00504130 | RVA: 0x00504D30 | VA: 0x00904D30 | address: VERIFIED
// 1.1.0 FO: 0x005053A0 | RVA: 0x00505FA0 | VA: 0x00905FA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r2_down(cPlayer *pEm)
{
  char *v1; // edi
  double y; // [esp+14h] [ebp-8h]

  if ( (pEm->Wep_7D8->m_pWep_34->etcflag_355 & 8) != 0 )
  {
    CameraControl::endScope(&CamCtrl);
    CameraMove();
    pEm->stat_468 &= ~0x10u;
  }
  if ( dmMotCk() )
  {
    cModel::motionSet(pEm, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x14]), 7u, 0, (MOTION_FLAGS_mb)1u, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xF;
  }
  cModel::motionMove(pEm);
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 4;
  pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
  v1 = (char *)pG->pWep_44 + pG->pWep_44[9];
  pEm->setRightHand(pEm, 0);
  cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v1);
  pEm->setRightHand(pEm, 1);
  if ( WPadMode == 1 )
  {
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  }
  else
  {
    y = pEm->ang_A0.y;
    pEm->ang_A0.y = y - cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r2_ready
// FO: 0x005042D0 | RVA: 0x00504ED0 | VA: 0x00904ED0 | address: VERIFIED
// 1.1.0 FO: 0x00505540 | RVA: 0x00506140 | VA: 0x00906140 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r2_ready(cPlayer *pEm)
{
  char *v1; // edi
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_RIFLE_READY;
  wep51_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 4;
    pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
    v1 = (char *)pG->pWep_44 + pG->pWep_44[9];
    pEm->setRightHand(pEm, 0);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v1);
    pEm->setRightHand(pEm, 1);
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
  src.x = 0.0;
  src.y = 1000.0;
  src.z = 10000.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
  CamCtrlShoulderSetAim(&pCross);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r2_set
// FO: 0x00504480 | RVA: 0x00505080 | VA: 0x00905080 | address: VERIFIED
// 1.1.0 FO: 0x005056F0 | RVA: 0x005062F0 | VA: 0x009062F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r2_set(cPlayer *pEm)
{
  cObjWep *m_pWep_34; // edi
  uint8_t etcflag_355; // al
  char *v3; // edi
  uint8_t v4; // al
  bool a4; // [esp+Ch] [ebp-4h]

  wep51_r3_set_tbl[pEm->r_no_3_FF](pEm);
  m_pWep_34 = pEm->Wep_7D8->m_pWep_34;
  etcflag_355 = m_pWep_34->etcflag_355;
  a4 = (etcflag_355 & 4) != 0;
  if ( (etcflag_355 & 8) != 0 )
    cPlayer::setLaserSight(pEm, 0, 0, a4);
  else
    cPlayer::setLaserSight(pEm, 1, 0, a4);
  if ( joyKamae() )
  {
    v4 = m_pWep_34->etcflag_355;
    if ( (v4 & 0x10) != 0 )
    {
      if ( (v4 & 2) != 0 )
      {
        m_pWep_34[1].mat_C[0][0] = pG->deltaTime_70 + m_pWep_34[1].mat_C[0][0];
        if ( (double)SLODWORD(m_pWep_34[1].mat_C[0][1]) <= m_pWep_34[1].mat_C[0][0] )
        {
          FixedFrame::operator=(m_pWep_34[1].mat_C[0], LODWORD(m_pWep_34[1].mat_C[0][1]));
          m_pWep_34->etcflag_355 |= 4u;
          if ( (pG->weapon_type_4FC1 & 1) != 0 )
          {
            m_pWep_34->etcflag_355 |= 8u;
            CameraControl::startScope(&CamCtrl, 0, 0);
            CameraMove();
            pEm->stat_468 |= 0x10u;
          }
        }
        if ( joyFireOff() )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x20600;
          if ( (m_pWep_34->etcflag_355 & 8) != 0 )
          {
            CameraControl::endScope(&CamCtrl);
            CameraMove();
            pEm->stat_468 &= ~0x10u;
          }
        }
      }
      else if ( joyFireOn() && (m_pWep_34->etcflag_355 & 2) == 0 )
      {
        m_pWep_34->etcflag_355 |= 2u;
        m_pWep_34[1].mat_C[0][0] = 0.0;
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x29],
          0,
          0xAu,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
      }
    }
    else
    {
      joyFireTrg();
    }
  }
  else
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 4;
    pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
    v3 = (char *)pG->pWep_44 + pG->pWep_44[9];
    pEm->setRightHand(pEm, 0);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v3);
    pEm->setRightHand(pEm, 1);
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep51_r2_fire
// FO: 0x00504720 | RVA: 0x00505320 | VA: 0x00905320 | address: VERIFIED
// 1.1.0 FO: 0x00505990 | RVA: 0x00506590 | VA: 0x00906590 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep51_r2_fire(cPlayer *pEm)
{
  wep51_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// Wep51_move
// FO: 0x00504750 | RVA: 0x00505350 | VA: 0x00905350 | address: VERIFIED
// 1.1.0 FO: 0x005059C0 | RVA: 0x005065C0 | VA: 0x009065C0 | code: same
// address taken by: prologPl_wep51
//======================================================================
void __cdecl Wep51_move(cPlayer *pEm)
{
  wep51_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// noxref_506630
// FO: 0x005047C0 | RVA: 0x005053C0 | VA: 0x009053C0 | address: VERIFIED
// 1.1.0 FO: 0x00505A30 | RVA: 0x00506630 | VA: 0x00906630 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_506630(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x42);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep51_init
// FO: 0x005047F0 | RVA: 0x005053F0 | VA: 0x009053F0 | address: VERIFIED
// 1.1.0 FO: 0x00505A60 | RVA: 0x00506660 | VA: 0x00906660 | code: same
// address taken by: prologPl_wep51
//======================================================================
void __cdecl Wep51_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x42);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[6], 0x57u, ESP_DATALOAD_MULTI_ERROR);
  Back->setHand(Back);
}

//======================================================================
// prologPl_wep51
// FO: 0x00504860 | RVA: 0x00505460 | VA: 0x00905460 | address: VERIFIED
// 1.1.0 FO: 0x00505AD0 | RVA: 0x005066D0 | VA: 0x009066D0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep51()
{
  WeaponInitFunc = Wep51_init;
  WeaponMoveFunc = Wep51_move;
  ObjInitFunc[0x42] = ObjLaser_init;
}

