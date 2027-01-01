// wep14/wep14.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x00519AB0 .. 0x0051B010

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep14_r3_ready_tbl[4])(cPlayer *pEm) = { &wep14_r3_ready00, &wep14_r3_ready10, &wep14_r3_ready20, &wep14_r3_ready30 }; // EXE VA 0x00C26D60 (1.1.0: 0x00C2A5C8) LIKELY
void (__cdecl *wep14_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26D74 (1.1.0: 0x00C2A5DC) LIKELY
{
  &wep14_r3_set00,
  &wep14_r3_set10,
  &wep14_r3_set20,
  &wep14_r3_set30,
  &wep14_r3_set40
};
void (__cdecl *wep14_r3_fire_tbl[2])(cPlayer *pEm) = { &wep14_r3_fire00, &wep14_r3_fire10 }; // EXE VA 0x00C26D8C (1.1.0: 0x00C2A5F4) LIKELY
void (__cdecl *wep14_r2_move_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26D98 (1.1.0: 0x00C2A600) LIKELY
{
  &wep14_r2_ready,
  &wep14_r2_set,
  &wep14_r2_fire,
  &wep14_r2_down,
  &wep14_r2_reload
};
Vec stru_87D4D4; // idb | EXE VA 0x00C79C54 (1.1.0: 0x00C7D4D4) VERIFIED
Vec stru_87D4E0; // EXE VA 0x00C79C60 (1.1.0: 0x00C7D4E0) VERIFIED
char byte_87D4EC; // weak | EXE VA 0x00C79C6C (1.1.0: 0x00C7D4EC) VERIFIED

//======================================================================
// wep14_r3_set10
// FO: 0x00519AB0 | RVA: 0x0051A6B0 | VA: 0x0091A6B0 | address: VERIFIED
// 1.1.0 FO: 0x0051AD20 | RVA: 0x0051B920 | VA: 0x0091B920 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_set10(cPlayer *pEm)
{
  if ( (pG->weapon_type_4FC1 & 1) == 0 )
    PlWepLockCtrl(pEm, 0);
  cModel::motionMove(pEm);
}

//======================================================================
// wep14_r3_set20
// FO: 0x00519AF0 | RVA: 0x0051A6F0 | VA: 0x0091A6F0 | address: VERIFIED
// 1.1.0 FO: 0x0051AD60 | RVA: 0x0051B960 | VA: 0x0091B960 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_set20(cPlayer *pEm)
{
  if ( (Key.btn_on_18.lo & 4) == 0 )
    pEm->r_no_3_FF = 0;
  MotionMove(pEm, 0);
}

//======================================================================
// wep14_r3_set30
// FO: 0x00519B20 | RVA: 0x0051A720 | VA: 0x0091A720 | address: VERIFIED
// 1.1.0 FO: 0x0051AD90 | RVA: 0x0051B990 | VA: 0x0091B990 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_set30(cPlayer *pEm)
{
  if ( (Key.btn_on_18.lo & 8) == 0 )
    pEm->r_no_3_FF = 0;
  cModel::motionMove(pEm);
}

//======================================================================
// wep14_r3_set40
// FO: 0x00519B50 | RVA: 0x0051A750 | VA: 0x0091A750 | address: VERIFIED
// 1.1.0 FO: 0x0051ADC0 | RVA: 0x0051B9C0 | VA: 0x0091B9C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_set40(cPlayer *pEm)
{
  if ( WPadMode == 1 && (pG->weapon_type_4FC1 & 1) == 0 )
    PlWepLockCtrlUsePoint(pEm);
  if ( MotionMove(pEm, 0) || (Key.btn_on_18.lo & 0x10F) != 0 )
    pEm->r_no_3_FF = 0;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14changeRightHand
// FO: 0x00519BC0 | RVA: 0x0051A7C0 | VA: 0x0091A7C0 | address: VERIFIED
// 1.1.0 FO: 0x0051AE30 | RVA: 0x0051BA30 | VA: 0x0091BA30 | code: same
// called by: cObjMine::interrupt, cObjMine::setHand
//======================================================================
void __cdecl wep14changeRightHand(cPlayer *a1, uint32_t addr)
{
  a1->setRightHand(a1, 0);
  cPlBody::initWepHand(a1->Body_7E4, addr);
  a1->setRightHand(a1, 1);
}

//======================================================================
// wep14_r3_ready00
// FO: 0x00519C20 | RVA: 0x0051A820 | VA: 0x0091A820 | address: VERIFIED
// 1.1.0 FO: 0x0051AE90 | RVA: 0x0051BA90 | VA: 0x0091BA90 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_ready00(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  char *v4; // edi
  MOTION_FLAGS_mb v5; // cx
  float a1a; // [esp+24h] [ebp+8h]
  float a1b; // [esp+24h] [ebp+8h]
  float a1c; // [esp+24h] [ebp+8h]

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
  cPlWep::lockInit(pEm->Wep_7D8);
  v5 = 4;
  if ( (pG->weapon_type_4FC1 & 1) == 0 )
    v5 = 0x104;
  if ( WPadMode == 1 && PlKnifeToWepReady )
    cMot3::set(
      &mot3,
      pEm,
      pEm->m_MotTbl_46C[0x57],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
      pEm->m_MotTbl_46C[0x58],
      3u,
      PUSH,
      v5,
      (unsigned __int16)(int)pEm->Motion_1D8.Mot_frame_24);
  else
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
      0,
      3u,
      PUSH,
      v5,
      0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  m3r.m_Val1_4 = 0.0;
  m3r.m_Val0_0 = 0.0;
  m3r.m_Delay_8 = 0.0;
  byte_87D4EC = 0;
  if ( WPadMode != 1 || !PlKnifeToWepReady )
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
  pEm->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// 87D4EC: using guessed type char byte_87D4EC;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14_r3_ready10
// FO: 0x00519EC0 | RVA: 0x0051AAC0 | VA: 0x0091AAC0 | address: VERIFIED
// 1.1.0 FO: 0x0051B130 | RVA: 0x0051BD30 | VA: 0x0091BD30 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_ready10(cPlayer *pEm)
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
// wep14_r3_ready20
// FO: 0x00519FE0 | RVA: 0x0051ABE0 | VA: 0x0091ABE0 | address: VERIFIED
// 1.1.0 FO: 0x0051B250 | RVA: 0x0051BE50 | VA: 0x0091BE50 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_ready20(cPlayer *pEm)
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
// wep14_r3_ready30
// FO: 0x0051A0A0 | RVA: 0x0051ACA0 | VA: 0x0091ACA0 | address: VERIFIED
// 1.1.0 FO: 0x0051B310 | RVA: 0x0051BF10 | VA: 0x0091BF10 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_ready30(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  double m_Delay_8; // st7
  double m_Val1_4; // st5
  float Distance3; // [esp+10h] [ebp-4h]
  float v6; // [esp+1Ch] [ebp+8h]
  float v7; // [esp+1Ch] [ebp+8h]
  float v8; // [esp+1Ch] [ebp+8h]

  if ( cModel::motionMove(pEm) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  pEm->ang_A0.y = Muku(&pEm->pos_94, &stru_87D4D4, pEm->ang_A0.y, 0.39269909) + pEm->ang_A0.y;
  pEm->pos_94.x = stru_87D4E0.x * 0.4000000059604645 + pEm->pos_94.x * 0.6000000238418579;
  pEm->pos_94.z = 0.4000000059604645 * stru_87D4E0.z + 0.6000000238418579 * pEm->pos_94.z;
  Distance3 = GetDistance3(&stru_87D4E0, &stru_87D4D4);
  v6 = stru_87D4D4.y - stru_87D4E0.y;
  v7 = atan2f(Distance3, v6);
  v8 = v7 / 0.7853981852531433 - m3r.m_Val0_0;
  if ( v8 > 0.05000000074505806 )
    v8 = 0.050000001;
  if ( v8 < -0.05000000074505806 )
    v8 = -0.050000001;
  m3r.m_Val1_4 = m3r.m_Val1_4 + v8;
  m_Delay_8 = m3r.m_Delay_8;
  m_Val1_4 = m3r.m_Val1_4;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = m3r.m_Val1_4;
  if ( m_Val1_4 >= -1.0 )
  {
    if ( m_Val1_4 > 1.0 )
    {
      m3r.m_Val1_4 = 1.0;
      m_Val1_4 = (float)1.0;
    }
  }
  else
  {
    m3r.m_Val1_4 = -1.0;
    m_Val1_4 = (float)-1.0;
  }
  if ( m_Delay_8 == 0.0 )
    m3r.m_Val0_0 = m_Val1_4;
  m3r.m_Val0_0 = m_Delay_8 * m3r.m_Val0_0 + m_Val1_4 * (1.0 - m_Delay_8);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep14_r3_set00
// FO: 0x0051A310 | RVA: 0x0051AF10 | VA: 0x0091AF10 | address: VERIFIED
// 1.1.0 FO: 0x0051B580 | RVA: 0x0051C180 | VA: 0x0091C180 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_set00(cPlayer *pEm)
{
  GLOBAL_WK *v1; // ecx
  uint32_t *pWep_44; // ecx

  v1 = pG;
  if ( (pG->weapon_type_4FC1 & 1) != 0 )
  {
    CameraControl::startScope(&CamCtrl, 0, 0);
    CameraMove();
    pEm->stat_468 |= 0x10u;
    v1 = pG;
  }
  pWep_44 = v1->pWep_44;
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pWep_44 + pWep_44[0x13],
    (uint32_t)pWep_44 + pWep_44[0x17],
    (uint32_t)pWep_44 + pWep_44[0x19],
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
// wep14_r3_fire00
// FO: 0x0051A3C0 | RVA: 0x0051AFC0 | VA: 0x0091AFC0 | address: VERIFIED
// 1.1.0 FO: 0x0051B630 | RVA: 0x0051C230 | VA: 0x0091C230 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_fire00(cPlayer *pEm)
{
  cPlayer *v1; // esi

  v1 = pEm;
  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  cMot3::set(
    &mot3,
    v1,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x14],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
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
  v1->r_no_3_FF = 1;
}

//======================================================================
// wep14_r3_fire10
// FO: 0x0051A4D0 | RVA: 0x0051B0D0 | VA: 0x0091B0D0 | address: VERIFIED
// 1.1.0 FO: 0x0051B740 | RVA: 0x0051C340 | VA: 0x0091C340 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r3_fire10(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 23.0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 4u, &PartsPtr->world_70, 0, 0, 0);
    pEm->stat_468 |= 0x20u;
    pEm->setLeftHand(pEm, 5);
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 30.0) )
  {
    pEm->stat_468 &= ~0x20u;
    pEm->setLeftHand(pEm, 4);
  }
  cModel::motionMove(pEm);
  if ( WPadMode == 1 && pEm->Motion_1D8.Seq_frame_B8 >= 31.0 && (pG->weapon_type_4FC1 & 1) == 0 )
    PlWepLockCtrlUsePoint(pEm);
  if ( (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1) <= pEm->Motion_1D8.Seq_frame_B8
    || pEm->Motion_1D8.Seq_frame_B8 >= 31.0 && !joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14_r2_down
// FO: 0x0051A620 | RVA: 0x0051B220 | VA: 0x0091B220 | address: VERIFIED
// 1.1.0 FO: 0x0051B890 | RVA: 0x0051C490 | VA: 0x0091C490 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r2_down(cPlayer *pEm)
{
  char *v1; // edi
  double y; // [esp+14h] [ebp-8h]

  if ( (pG->weapon_type_4FC1 & 1) != 0 )
  {
    CameraControl::endScope(&CamCtrl);
    CameraMove();
    pEm->stat_468 &= ~0x10u;
  }
  if ( dmMotCk() )
  {
    cModel::motionSet(pEm, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x15]), 7u, 0, (MOTION_FLAGS_mb)1u, 0);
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
// wep14_r2_reload
// FO: 0x0051A7C0 | RVA: 0x0051B3C0 | VA: 0x0091B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0051BA30 | RVA: 0x0051C630 | VA: 0x0091C630 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r2_reload(cPlayer *pEm)
{
  int r_no_3_FF; // eax
  GLOBAL_WK *v2; // ecx
  uint16_t *v3; // eax
  char *v4; // edi
  cPlWep *v5; // ecx
  char *v6; // edx
  GLOBAL_WK *v7; // ecx
  uint16_t *v8; // eax
  char *v9; // edi
  cPlWep *Wep_7D8; // ecx

  r_no_3_FF = pEm->r_no_3_FF;
  if ( WPadMode != 1 )
  {
    if ( pEm->r_no_3_FF )
    {
      if ( r_no_3_FF != 1 )
        return;
    }
    else
    {
      v7 = pG;
      if ( (pG->weapon_type_4FC1 & 1) != 0 )
      {
        cPlayer::endCamera(pEm);
        v7 = pG;
      }
      if ( v7->weapon_lv_reload_4FCA == 1 )
        v8 = (uint16_t *)((char *)v7->pWep_44 + v7->pWep_44[0x1B]);
      else
        v8 = (uint16_t *)((char *)v7->pWep_44 + v7->pWep_44[0x16]);
      MotionSetCore(pEm, &pEm->Motion_1D8, v8, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
      v9 = (char *)pG->pWep_44 + pG->pWep_44[0xA];
      pEm->setRightHand(pEm, 0);
      cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v9);
      pEm->setRightHand(pEm, 1);
      Wep_7D8 = pEm->Wep_7D8;
      pEm->r_no_3_FF = 1;
      *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 5;
    }
    if ( cModel::motionMove(pEm) )
      goto LABEL_17;
    if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Seq_frame_B8
      || joyKamae() )
    {
      return;
    }
LABEL_32:
    *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
    return;
  }
  if ( pEm->r_no_3_FF )
  {
    if ( r_no_3_FF != 1 )
      return;
  }
  else
  {
    v2 = pG;
    if ( (pG->weapon_type_4FC1 & 1) != 0 )
    {
      cPlayer::endCamera(pEm);
      v2 = pG;
    }
    if ( v2->weapon_lv_reload_4FCA == 1 )
      v3 = (uint16_t *)((char *)v2->pWep_44 + v2->pWep_44[0x1B]);
    else
      v3 = (uint16_t *)((char *)v2->pWep_44 + v2->pWep_44[0x16]);
    MotionSetCore(pEm, &pEm->Motion_1D8, v3, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    v4 = (char *)pG->pWep_44 + pG->pWep_44[0xA];
    pEm->setRightHand(pEm, 0);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v4);
    pEm->setRightHand(pEm, 1);
    v5 = pEm->Wep_7D8;
    pEm->r_no_3_FF = 1;
    *(_WORD *)&v5->m_pWep_34->r_no_0_352 = 5;
  }
  cModel::motionMove(pEm);
  if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Seq_frame_B8 )
    return;
  if ( !joyKamae() )
    goto LABEL_32;
  if ( pG->weapon_lv_reload_4FCA == 1 )
    v6 = (char *)pG->pWep_44 + pG->pWep_44[0x1B];
  else
    v6 = (char *)pG->pWep_44 + pG->pWep_44[0x16];
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)v6,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
    0,
    9u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
LABEL_17:
  if ( (pG->weapon_type_4FC1 & 1) != 0 )
  {
    CameraControl::startScope(&CamCtrl, 0, 0);
    CameraMove();
    pEm->stat_468 |= 0x10u;
  }
  *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14_r2_ready
// FO: 0x0051AB10 | RVA: 0x0051B710 | VA: 0x0091B710 | address: VERIFIED
// 1.1.0 FO: 0x0051BD80 | RVA: 0x0051C980 | VA: 0x0091C980 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r2_ready(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  char *v2; // edi
  char *v3; // edi
  cEm *m_pEm_558; // eax
  Vec *p_pos_94; // eax
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+18h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_RIFLE_READY;
  wep14_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 && (pG->weapon_type_4FC1 & 1) == 0 )
    PlWepLockCtrlUsePoint(pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
      Wep_7D8 = pEm->Wep_7D8;
      *(_DWORD *)&pEm->r_no_0_FC = 0;
      *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 4;
    }
    v2 = (char *)pG->pWep_44 + pG->pWep_44[9];
    pEm->setRightHand(pEm, 0);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v2);
    pEm->setRightHand(pEm, 1);
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    v3 = (char *)pG->pWep_44 + pG->pWep_44[9];
    pEm->setRightHand(pEm, 0);
    cPlBody::initWepHand(pEm->Body_7E4, (uint32_t)v3);
    pEm->setRightHand(pEm, 1);
    *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
    pEm->m_Work0_428 = 1;
  }
  else
  {
    m_pEm_558 = pEm->m_pEm_558;
    if ( m_pEm_558 )
    {
      p_pos_94 = &m_pEm_558->pos_94;
    }
    else
    {
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 10000.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
      p_pos_94 = &pCross;
    }
    CamCtrlShoulderSetAim(p_pos_94);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14_r2_set
// FO: 0x0051AD50 | RVA: 0x0051B950 | VA: 0x0091B950 | address: VERIFIED
// 1.1.0 FO: 0x0051BFC0 | RVA: 0x0051CBC0 | VA: 0x0091CBC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r2_set(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  wep14_r3_set_tbl[pEm->r_no_3_FF](pEm);
  if ( (pG->weapon_type_4FC1 & 1) != 0 )
    cPlayer::setLaserSight(pEm, 0, 0, 0);
  else
    cPlayer::setLaserSight(pEm, 1, 0, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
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
LABEL_12:
      *(_DWORD *)&pEm->r_no_0_FC = 0x20600;
      return;
    }
    if ( pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      pEm->m_Work0_428 = 0;
      *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
      return;
    }
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 3u, &PartsPtr->world_70, 0, 0, 0);
  }
  else if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    goto LABEL_12;
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->m_Work0_428 = 1;
    *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep14_r2_fire
// FO: 0x0051AEF0 | RVA: 0x0051BAF0 | VA: 0x0091BAF0 | address: VERIFIED
// 1.1.0 FO: 0x0051C160 | RVA: 0x0051CD60 | VA: 0x0091CD60 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep14_r2_fire(cPlayer *pEm)
{
  wep14_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// Wep14_move
// FO: 0x0051AF20 | RVA: 0x0051BB20 | VA: 0x0091BB20 | address: VERIFIED
// 1.1.0 FO: 0x0051C190 | RVA: 0x0051CD90 | VA: 0x0091CD90 | code: same
// address taken by: prologPl_wep14
//======================================================================
void __cdecl Wep14_move(cPlayer *pEm)
{
  wep14_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// noxref_51CDE0
// FO: 0x0051AF70 | RVA: 0x0051BB70 | VA: 0x0091BB70 | address: VERIFIED
// 1.1.0 FO: 0x0051C1E0 | RVA: 0x0051CDE0 | VA: 0x0091CDE0 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_51CDE0(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, 0x36);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep14_init
// FO: 0x0051AFA0 | RVA: 0x0051BBA0 | VA: 0x0091BBA0 | address: VERIFIED
// 1.1.0 FO: 0x0051C210 | RVA: 0x0051CE10 | VA: 0x0091CE10 | code: same
// address taken by: prologPl_wep14
//======================================================================
void __cdecl Wep14_init(cPlayer *pEm)
{
  cObjWep *Back; // esi

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, 0x36);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  EspDataLoad((uint32_t)pG->pWep_44 + pG->pWep_44[6], 0x4Bu, ESP_DATALOAD_MULTI_ERROR);
  Back->setHand(Back);
}

//======================================================================
// prologPl_wep14
// FO: 0x0051B010 | RVA: 0x0051BC10 | VA: 0x0091BC10 | address: VERIFIED
// 1.1.0 FO: 0x0051C280 | RVA: 0x0051CE80 | VA: 0x0091CE80 | code: same
// called by: nobody found
//======================================================================
void prologPl_wep14()
{
  WeaponInitFunc = Wep14_init;
  WeaponMoveFunc = Wep14_move;
  ObjInitFunc[0x36] = ObjMine_init;
}

