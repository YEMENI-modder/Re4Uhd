// wep13/pl_rocket.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x0051B040 .. 0x0051C4E0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep13_r3_ready_tbl[4])(cPlayer *pEm) = { &wep13_r3_ready00, &wep13_r3_ready10, &wep13_r3_ready20, &wep13_r3_ready30 }; // EXE VA 0x00C26DD4 (1.1.0: 0x00C2A63C) LIKELY
void (__cdecl *wep13_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26DE8 (1.1.0: 0x00C2A650) LIKELY
{
  &wep13_r3_set00,
  &wep13_r3_set10,
  &wep13_r3_set20,
  &wep13_r3_set30,
  &wep13_r3_set40
};
void (__cdecl *wep13_r3_fire_tbl[2])(cPlayer *pEm) = { &wep13_r3_fire00, &wep13_r3_fire10 }; // EXE VA 0x00C26E00 (1.1.0: 0x00C2A668) LIKELY
void (__cdecl *wep13_r3_down_tbl[4])(cPlayer *pEm) = { &wep13_r3_down00, &wep13_r3_down10, &wep13_r3_down20, &wep13_r3_down30 }; // EXE VA 0x00C26E0C (1.1.0: 0x00C2A674) LIKELY
void (__cdecl *wep13_r2_move_tbl[7])(cPlayer *pEm) = // EXE VA 0x00C26E20 (1.1.0: 0x00C2A688) LIKELY
{
  &wep13_r2_ready,
  &wep13_r2_set,
  &wep13_r2_fire,
  &wep13_r2_down,
  NULL,
  &wep13_r2_next,
  &wep13_r2_throw
};
char byte_87D4FC; // weak | EXE VA 0x00C79C7C (1.1.0: 0x00C7D4FC) VERIFIED

//======================================================================
// sub_51BC40
// FO: 0x0051B040 | RVA: 0x0051BC40 | VA: 0x0091BC40 | address: VERIFIED
// 1.1.0 FO: 0x0051C2B0 | RVA: 0x0051CEB0 | VA: 0x0091CEB0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_51BC40(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  int result; // eax

  *(this + 0xDD) = *a2;
  *(this + 0xDE) = a2[1];
  *(this + 0xDF) = a2[2];
  *(this + 0xE0) = *a3;
  *(this + 0xE1) = a3[1];
  result = a3[2];
  *(this + 0xE2) = result;
  return result;
}

//======================================================================
// wep13_r3_ready20
// FO: 0x0051B0A0 | RVA: 0x0051BCA0 | VA: 0x0091BCA0 | address: VERIFIED
// 1.1.0 FO: 0x0051C310 | RVA: 0x0051CF10 | VA: 0x0091CF10 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_ready20(cPlayer *pEm)
{
  cModel::motionSet(
    pEm,
    *((uint16_t **)pEm->m_MotTbl_46C + 0x57),
    5u,
    0,
    (MOTION_FLAGS_mb)0,
    *((uint16_t **)pEm->m_MotTbl_46C + 0x58));
  cModel::motionMove(pEm);
  pEm->r_no_3_FF = 3;
}

//======================================================================
// wep13_r3_set10
// FO: 0x0051B0F0 | RVA: 0x0051BCF0 | VA: 0x0091BCF0 | address: VERIFIED
// 1.1.0 FO: 0x0051C360 | RVA: 0x0051CF60 | VA: 0x0091CF60 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_set10(cPlayer *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// wep13_r3_set20
// FO: 0x0051B110 | RVA: 0x0051BD10 | VA: 0x0091BD10 | address: VERIFIED
// 1.1.0 FO: 0x0051C380 | RVA: 0x0051CF80 | VA: 0x0091CF80 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_set20(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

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
    v2 = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep13_r3_set30
// FO: 0x0051B1F0 | RVA: 0x0051BDF0 | VA: 0x0091BDF0 | address: VERIFIED
// 1.1.0 FO: 0x0051C460 | RVA: 0x0051D060 | VA: 0x0091D060 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_set30(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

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
    v2 = cModel::getPartsPtr(pEm, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep13_r3_set40
// FO: 0x0051B2D0 | RVA: 0x0051BED0 | VA: 0x0091BED0 | address: VERIFIED
// 1.1.0 FO: 0x0051C540 | RVA: 0x0051D140 | VA: 0x0091D140 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_set40(cPlayer *pEm)
{
  if ( MotionMove(pEm, 0) || (Key.btn_on_18.lo & 0x10F) != 0 )
    pEm->r_no_3_FF = 0;
}

//======================================================================
// wep13_r3_down10
// FO: 0x0051B310 | RVA: 0x0051BF10 | VA: 0x0091BF10 | address: VERIFIED
// 1.1.0 FO: 0x0051C580 | RVA: 0x0051D180 | VA: 0x0091D180 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_down10(cPlayer *pEm)
{
  uint32_t v1; // edi
  cParts *PartsPtr; // eax

  v1 = cModel::motionMove(pEm);
  if ( dmMotCk() || pEm->Motion_1D8.Seq_frame_B8 < 15.0 )
  {
    if ( v1 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 0x14);
      SndCall(5u, 2u, &PartsPtr->world_70, 0, 0, 0);
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    }
  }
  else
  {
    pEm->m_Frame_544 = 0.0;
    *(_DWORD *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Hokan_549 = 0xF;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 13.0) )
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 18.0) )
    SndCall(2u, 2u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  if ( joyLKamae() )
  {
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0xB00;
  }
  else if ( joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x600;
  }
  else if ( (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
}

//======================================================================
// wep13_r3_down20
// FO: 0x0051B4A0 | RVA: 0x0051C0A0 | VA: 0x0091C0A0 | address: VERIFIED
// 1.1.0 FO: 0x0051C710 | RVA: 0x0051D310 | VA: 0x0091D310 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_down20(cPlayer *pEm)
{
  MotionSetCore(pEm, &pEm->Motion_1D8, *(uint16_t **)pEm->m_MotTbl_46C, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep13_r3_down30
// FO: 0x0051B4F0 | RVA: 0x0051C0F0 | VA: 0x0091C0F0 | address: VERIFIED
// 1.1.0 FO: 0x0051C760 | RVA: 0x0051D360 | VA: 0x0091D360 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_down30(cPlayer *pEm)
{
  cPlBody *Body_7E4; // eax
  cPlBody *v2; // eax
  cParts *PartsPtr; // eax

  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 9.0) )
  {
    if ( pG->weapon_type_4FC1 == 2 )
      cObjLauncher::gripBack((cObjLauncher *)pEm->Wep_7D8->m_pWep_34);
    else
      cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 13.0) )
  {
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 |= 8u;
  }
  if ( !joyLKamae() )
  {
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
    v2 = pEm->Body_7E4;
    if ( v2->m_pKnife_2C )
      v2->m_pKnife_2C->be_flag_4 &= ~8u;
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
  if ( cModel::motionMove(pEm) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 2u, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10B00;
  }
}

//======================================================================
// wep13_r3_ready00
// FO: 0x0051B610 | RVA: 0x0051C210 | VA: 0x0091C210 | address: VERIFIED
// 1.1.0 FO: 0x0051C880 | RVA: 0x0051D480 | VA: 0x0091D480 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_ready00(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  char *v4; // [esp-1Ch] [ebp-24h]
  float a1a; // [esp+10h] [ebp+8h]
  float a1b; // [esp+10h] [ebp+8h]
  float a1c; // [esp+10h] [ebp+8h]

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
  pEm->m_Fwork0_448 = 0.0;
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  cPlNeck::init(pEm->Neck_7DC, 0, 0, 0);
  cPlWep::lockInit(pEm->Wep_7D8);
  v4 = (char *)pG->pWep_44 + pG->pWep_44[0x18];
  cMot3::set(&mot3, pEm, (uint32_t)v4, (uint32_t)v4, (uint32_t)v4, 0, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  m3r.m_Val1_4 = 0.0;
  byte_87D4FC = 0;
  m3r.m_Val0_0 = 0.0;
  m3r.m_Delay_8 = 0.0;
  if ( (pEm->stat_468 & 0x400) != 0 )
  {
    cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 0, 1);
    pEm->stat_468 &= ~0x400u;
    pEm->Wep_7D8->m_pWep_34->setMotion(pEm->Wep_7D8->m_pWep_34, pEm);
  }
  if ( pG->weapon_type_4FC1 != 2 )
  {
    cObjLauncher::gripBack((cObjLauncher *)pEm->Wep_7D8->m_pWep_34);
    cModel::motionSet(
      pEm->Wep_7D8->m_pWep_34,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x20]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
  }
  pEm->r_no_3_FF = 1;
}
// 87D4FC: using guessed type char byte_87D4FC;

//======================================================================
// wep13_r3_ready10
// FO: 0x0051B7E0 | RVA: 0x0051C3E0 | VA: 0x0091C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0051CA50 | RVA: 0x0051D650 | VA: 0x0091D650 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  float a1a; // [esp+18h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    a1a = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = a1a + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - a1a;
  }
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  cModel::motionMove(pEm);
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 11.0) )
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 1);
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 32.0) )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
}

//======================================================================
// wep13_r3_ready30
// FO: 0x0051B920 | RVA: 0x0051C520 | VA: 0x0091C520 | address: VERIFIED
// 1.1.0 FO: 0x0051CB90 | RVA: 0x0051D790 | VA: 0x0091D790 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_ready30(cPlayer *pEm)
{
  MOTION_INFO *p_Motion_1D8; // edi
  cPlBody *Body_7E4; // eax
  cPlBody *v3; // eax

  p_Motion_1D8 = &pEm->Motion_1D8;
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 5.0) )
  {
    Body_7E4 = pEm->Body_7E4;
    if ( Body_7E4->m_pKnife_2C )
      Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
  }
  if ( MotionCheckCrossFrame(p_Motion_1D8, 14.0) )
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 1);
  if ( MotionCheckCrossFrame(p_Motion_1D8, 39.0) )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  if ( !joyKamae() )
  {
    v3 = pEm->Body_7E4;
    if ( v3->m_pKnife_2C )
      v3->m_pKnife_2C->be_flag_4 &= ~8u;
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
    cObjWep::resetMotion(pEm->Wep_7D8->m_pWep_34);
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
      cModel::motionMove(pEm);
      return;
    }
    *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
  cModel::motionMove(pEm);
}

//======================================================================
// wep13_r3_set00
// FO: 0x0051BA50 | RVA: 0x0051C650 | VA: 0x0091C650 | address: VERIFIED
// 1.1.0 FO: 0x0051CCC0 | RVA: 0x0051D8C0 | VA: 0x0091D8C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0xF],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x12],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x14],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(pEm);
  cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 0);
  SndCall(2u, 9u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  if ( (pEm->stat_468 & 0x10) == 0 )
  {
    CameraControl::startScope(&CamCtrl, 0, 0);
    pEm->stat_468 |= 0x10u;
  }
  pEm->r_no_3_FF = 1;
}

//======================================================================
// wep13_r3_fire00
// FO: 0x0051BB30 | RVA: 0x0051C730 | VA: 0x0091C730 | address: VERIFIED
// 1.1.0 FO: 0x0051CDA0 | RVA: 0x0051D9A0 | VA: 0x0091D9A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_fire00(cPlayer *pEm)
{
  cPlayer *v1; // esi

  v1 = pEm;
  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  cMot3::set(
    &mot3,
    v1,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x11],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x13],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x15],
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(v1, 0);
  cObjWep::setDisp(v1->Wep_7D8->m_pWep_34, 1, 1);
  *(_WORD *)&v1->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
  pEm = (cPlayer *)LODWORD(m3r.m_Val0_0);
  PlWepLockRand(v1, 2u, (float *)&pEm, &v1->m_Fwork0_448);
  m3r.m_Val1_4 = *(float *)&pEm;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = *(float *)&pEm;
  v1->r_no_3_FF = 1;
}

//======================================================================
// wep13_r3_fire10
// FO: 0x0051BC70 | RVA: 0x0051C870 | VA: 0x0091C870 | address: VERIFIED
// 1.1.0 FO: 0x0051CEE0 | RVA: 0x0051DAE0 | VA: 0x0091DAE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_fire10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
  if ( pG->weapon_type_4FC1 == 2 )
  {
    if ( !joyKamae() && pEm->Motion_1D8.Seq_frame_B8 >= 45.0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
    if ( MotionGetState(pEm) )
    {
      if ( joyKamae() )
      {
        CameraControl::startScope(&CamCtrl, 0, 0);
        CameraMove();
        pEm->stat_468 |= 0x10u;
        *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      }
      else
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
      }
    }
  }
  else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 39.0) )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x60600;
  }
}

//======================================================================
// wep13_r3_down00
// FO: 0x0051BD60 | RVA: 0x0051C960 | VA: 0x0091C960 | address: VERIFIED
// 1.1.0 FO: 0x0051CFD0 | RVA: 0x0051DBD0 | VA: 0x0091DBD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r3_down00(cPlayer *pEm)
{
  CameraControl::endScope(&CamCtrl);
  CameraMove();
  pEm->stat_468 &= ~0x10u;
  cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 1);
  if ( joyLKamae() )
  {
    cMot3::set(
      &mot3,
      pEm,
      pEm->m_MotTbl_46C[0x55],
      pEm->m_MotTbl_46C[0x55],
      pEm->m_MotTbl_46C[0x55],
      pEm->m_MotTbl_46C[0x56],
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
    cMot3::move(&mot3, m3r.m_Val0_0);
    pEm->r_no_3_FF = 3;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x19]),
      0,
      7u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->r_no_3_FF = 1;
  }
  cModel::motionMove(pEm);
}

//======================================================================
// wep13_r2_throw
// FO: 0x0051BE50 | RVA: 0x0051CA50 | VA: 0x0091CA50 | address: VERIFIED
// 1.1.0 FO: 0x0051D0C0 | RVA: 0x0051DCC0 | VA: 0x0091DCC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_throw(cPlayer *pEm)
{
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      return;
  }
  else
  {
    cModel::motionSet(pEm, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x16]), 7u, 0, (MOTION_FLAGS_mb)1u, 0);
    SndCall(2u, 2u, &pEm->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
    pEm->r_no_3_FF = 1;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 18.0) )
  {
    pEm->stat_468 |= 0x400u;
    *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 6;
    pEm->Wep_7D8->m_pWep_34->setMotion(pEm->Wep_7D8->m_pWep_34, pEm);
    *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
  }
  cModel::motionMove(pEm);
}

//======================================================================
// wep13_r2_next
// FO: 0x0051BF40 | RVA: 0x0051CB40 | VA: 0x0091CB40 | address: VERIFIED
// 1.1.0 FO: 0x0051D1B0 | RVA: 0x0051DDB0 | VA: 0x0091DDB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_next(cPlayer *pEm)
{
  cEm *m_pEm_558; // edi
  Vec *p_pos_94; // edi
  cPlWaist *Waist_7E0; // ecx
  float a1a; // [esp+1Ch] [ebp+8h]

  m_pEm_558 = pEm->m_pEm_558;
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->r_no_3_FF != 1 )
      goto LABEL_9;
  }
  else
  {
    pEm->m_Work0_408 = 0.0;
    pEm->m_Work1_42C = 0;
    pEm->r_no_3_FF = 1;
  }
  p_pos_94 = &m_pEm_558->pos_94;
  if ( GetDistance3(&pEm->pos_94, p_pos_94) > 200.0 )
  {
    a1a = Muku(&pEm->pos_94, p_pos_94, pEm->ang_A0.y, 0.31415927) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  Waist_7E0 = pEm->Waist_7E0;
  pEm->m_Fwork0_448 = 0.0;
  cPlWaist::set(Waist_7E0, 0.0, 0.40000001);
  cPlBody::waistMove(pEm->Body_7E4, 0);
  cModel::motionMove(pEm);
  pEm->m_Work0_408 = pG->deltaTime_70 + pEm->m_Work0_408;
  if ( pEm->m_Work0_408 >= 10.0 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
LABEL_9:
  if ( (Key.btn_trg_20.lo & 0x20) != 0 )
  {
    if ( cPlWep::lockNext(pEm->Wep_7D8) )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x50600;
      return;
    }
  }
  else
  {
    if ( joyKamae() )
      return;
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
      return;
    }
  }
  *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
}

//======================================================================
// wep13_r2_ready
// FO: 0x0051C110 | RVA: 0x0051CD10 | VA: 0x0091CD10 | address: VERIFIED
// 1.1.0 FO: 0x0051D380 | RVA: 0x0051DF80 | VA: 0x0091DF80 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_ready(cPlayer *pEm)
{
  cEm *m_pEm_558; // eax
  Vec *p_pos_94; // eax
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  wep13_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
    cObjWep::resetMotion(pEm->Wep_7D8->m_pWep_34);
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0;
  }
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

//======================================================================
// wep13_r2_set
// FO: 0x0051C240 | RVA: 0x0051CE40 | VA: 0x0091CE40 | address: VERIFIED
// 1.1.0 FO: 0x0051D4B0 | RVA: 0x0051E0B0 | VA: 0x0091E0B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_set(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // edx
  cObjWep *m_pWep_34; // eax
  float v3; // [esp+8h] [ebp-2Ch]
  Vec a; // [esp+Ch] [ebp-28h] BYREF
  Vec p_pos1; // [esp+18h] [ebp-1Ch] BYREF
  Vec p_pos0; // [esp+24h] [ebp-10h] BYREF

  wep13_r3_set_tbl[pEm->r_no_3_FF](pEm);
  cPlayer::setLaserSight(pEm, 0, 0, 0);
  if ( joyKamae() )
  {
    if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
      CameraControl::getTrajectory(&CamCtrl, &pEm->m_VecWork0_44C, &a);
      PSVECSubtract(&a, &pEm->m_VecWork0_44C, &pEm->m_VecWork0_44C);
      v3 = VecElevation(&pEm->m_VecWork0_44C);
      m3r.m_Val1_4 = v3;
      m3r.m_Val0_0 = v3;
      m3r.m_Delay_8 = 0.0;
      CameraMove();
      CameraControl::getTrajectory(&CamCtrl, &p_pos0, &p_pos1);
      m_pWep_34 = pEm->Wep_7D8->m_pWep_34;
      *(Vec *)&m_pWep_34[1].be_flag_4 = p_pos0;
      *(Vec *)&m_pWep_34[1].mat_C[0][1] = p_pos1;
      cPlayer::endCamera(pEm);
      cObjWep::setDisp(pEm->Wep_7D8->m_pWep_34, 1, 1);
      *(_DWORD *)&pEm->r_no_0_FC = 0x20600;
    }
  }
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    cObjWep::setDisp(Wep_7D8->m_pWep_34, 1, 1);
    cObjLauncher::grip((cObjLauncher *)pEm->Wep_7D8->m_pWep_34, 0);
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x30600;
  }
}

//======================================================================
// wep13_r2_fire
// FO: 0x0051C430 | RVA: 0x0051D030 | VA: 0x0091D030 | address: VERIFIED
// 1.1.0 FO: 0x0051D6A0 | RVA: 0x0051E2A0 | VA: 0x0091E2A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_fire(cPlayer *pEm)
{
  wep13_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// wep13_r2_down
// FO: 0x0051C460 | RVA: 0x0051D060 | VA: 0x0091D060 | address: VERIFIED
// 1.1.0 FO: 0x0051D6D0 | RVA: 0x0051E2D0 | VA: 0x0091E2D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep13_r2_down(cPlayer *pEm)
{
  double y; // [esp+Ch] [ebp-8h]

  wep13_r3_down_tbl[pEm->r_no_3_FF](pEm);
  y = pEm->ang_A0.y;
  pEm->ang_A0.y = y - cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
  pG->Flags_STATUS_0_501C[0] |= STA_SSCRN_ENABLE;
  cPlayer::checkCtrl(pEm);
}

//======================================================================
// PlRocketMove
// FO: 0x0051C4E0 | RVA: 0x0051D0E0 | VA: 0x0091D0E0 | address: VERIFIED
// 1.1.0 FO: 0x0051D750 | RVA: 0x0051E350 | VA: 0x0091E350 | code: same
// address taken by: prologPl_wep13, prologPl_wep46
//======================================================================
void __cdecl PlRocketMove(cPlayer *pEm)
{
  wep13_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
}

