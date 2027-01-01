// wep50/wep50.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x00504890 .. 0x00505FD0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep50_r3_ready_tbl[3])(cPlayer *pEm) = { &wep50_r3_ready00, &wep50_r3_ready10, &wep50_r3_ready20 }; // EXE VA 0x00C262F4 (1.1.0: 0x00C29B5C) LIKELY
void (__cdecl *wep50_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26304 (1.1.0: 0x00C29B6C) LIKELY
{
  &wep50_r3_set00,
  &wep50_r3_set10,
  &wep50_r3_set20,
  &wep50_r3_set30,
  &wep50_r3_set40
};
void (__cdecl *wep50_r3_fire_tbl[2])(cPlayer *pEm) = { &wep50_r3_fire00, &wep50_r3_fire10 }; // EXE VA 0x00C2631C (1.1.0: 0x00C29B84) LIKELY
void (__cdecl *wep50_r2_move_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C26328 (1.1.0: 0x00C29B90) LIKELY
{
  &wep50_r2_ready,
  &wep50_r2_set,
  &wep50_r2_fire,
  &wep50_r2_down,
  &wep50_r2_reload
};

//======================================================================
// wep50_r3_set10
// FO: 0x00504890 | RVA: 0x00505490 | VA: 0x00905490 | address: VERIFIED
// 1.1.0 FO: 0x00505B00 | RVA: 0x00506700 | VA: 0x00906700 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// wep50_r3_set20
// FO: 0x005048A0 | RVA: 0x005054A0 | VA: 0x009054A0 | address: VERIFIED
// 1.1.0 FO: 0x00505B10 | RVA: 0x00506710 | VA: 0x00906710 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_set20(cPlayer *pEm)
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
// wep50_r3_set30
// FO: 0x00504980 | RVA: 0x00505580 | VA: 0x00905580 | address: VERIFIED
// 1.1.0 FO: 0x00505BF0 | RVA: 0x005067F0 | VA: 0x009067F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_set30(cPlayer *pEm)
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
// wep50_r3_set40
// FO: 0x00504A60 | RVA: 0x00505660 | VA: 0x00905660 | address: VERIFIED
// 1.1.0 FO: 0x00505CD0 | RVA: 0x005068D0 | VA: 0x009068D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_set40(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) || (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    pEm->field_320 = 0;
    pEm->r_no_3_FF = 0;
  }
}

//======================================================================
// wep50_r3_fire10
// FO: 0x00504AA0 | RVA: 0x005056A0 | VA: 0x009056A0 | address: VERIFIED
// 1.1.0 FO: 0x00505D10 | RVA: 0x00506910 | VA: 0x00906910 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_fire10(cPlayer *pEm)
{
  cObjWep *m_pWepHand_38; // ecx
  cObjWep *v3; // ecx
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  unsigned __int16 v8; // [esp+14h] [ebp+8h]

  if ( cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    v8 = 0x41;
    if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 22.0) )
    {
      m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
      if ( m_pWepHand_38 )
        cObjWep::setDisp(m_pWepHand_38, 1, 1);
    }
    else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 32.0) )
    {
      v3 = pEm->Wep_7D8->m_pWepHand_38;
      if ( v3 )
        cObjWep::setDisp(v3, 1, 0);
      SetModelPartScale(pEm->Wep_7D8->m_pWep_34, 1);
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 0x15u, &PartsPtr->world_70, 0, 0, 0);
    }
    else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 50.0) )
    {
      v5 = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 0x16u, &v5->world_70, 0, 0, 0);
    }
    else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 55.0) )
    {
      v6 = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 0x17u, &v6->world_70, 0, 0, 0);
    }
    else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 71.0) )
    {
      v7 = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 9u, &v7->world_70, 0, 0, 0);
    }
  }
  else
  {
    v8 = 0x19;
  }
  PlWepLockCtrl(pEm, 0);
  if ( cModel::motionMove(pEm) )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  else if ( (double)v8 <= pEm->Motion_1D8.Seq_frame_B8 && !joyKamae() )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0xD030600;
  }
}

//======================================================================
// wep50_r3_ready00
// FO: 0x00504CE0 | RVA: 0x005058E0 | VA: 0x009058E0 | address: VERIFIED
// 1.1.0 FO: 0x00505F50 | RVA: 0x00506B50 | VA: 0x00906B50 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_ready00(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  cPlNeck *Neck_7DC; // ecx
  MOTION_FLAGS_mb v5; // cx
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]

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
  Neck_7DC = pEm->Neck_7DC;
  pEm->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck_7DC, 0, 0, 0);
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
  v5 = 4;
  if ( (pEm->stat_468 & 0x40) == 0 )
    v5 = 5;
  if ( WPadMode == 1 )
  {
    pEm->field_320 = 1;
    if ( PlKnifeToWepReady )
      cMot3::set(
        &mot3,
        pEm,
        pEm->m_MotTbl_46C[0x57],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
        pEm->m_MotTbl_46C[0x58],
        pEm->Motion_1D8.Hokan_cnt_C5,
        PUSH,
        v5,
        (unsigned __int16)(int)pEm->Motion_1D8.Mot_frame_24);
    else
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
        0,
        3u,
        PUSH,
        v5,
        0);
  }
  else
  {
    cMot3::set(
      &mot3,
      pEm,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
      0,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)(v5 | 0x4000),
      0);
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode == 1 )
  {
    m3r.m_Delay_8 = 0.40000001;
    wep_pitch.y = 0.0;
    wep_pitch.x = 0.0;
    wep_pitch.z = 0.0;
  }
  pEm->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r3_ready10
// FO: 0x00504F40 | RVA: 0x00505B40 | VA: 0x00905B40 | address: VERIFIED
// 1.1.0 FO: 0x005061B0 | RVA: 0x00506DB0 | VA: 0x00906DB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  cParts *PartsPtr; // eax
  float a1a; // [esp+14h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    a1a = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = a1a + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - a1a;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 10.0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 9u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( cModel::motionMove(pEm) )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r3_ready20
// FO: 0x00505080 | RVA: 0x00505C80 | VA: 0x00905C80 | address: VERIFIED
// 1.1.0 FO: 0x005062F0 | RVA: 0x00506EF0 | VA: 0x00906EF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_ready20(cPlayer *pEm)
{
  if ( MotionMove(pEm, 0) )
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r3_set00
// FO: 0x00505130 | RVA: 0x00505D30 | VA: 0x00905D30 | address: VERIFIED
// 1.1.0 FO: 0x005063A0 | RVA: 0x00506FA0 | VA: 0x00906FA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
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
// wep50_r3_fire00
// FO: 0x005051B0 | RVA: 0x00505DB0 | VA: 0x00905DB0 | address: VERIFIED
// 1.1.0 FO: 0x00506420 | RVA: 0x00507020 | VA: 0x00907020 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r3_fire00(cPlayer *pEm)
{
  cPlayer *v1; // esi
  bool v2; // zf
  uint32_t *pWep_44; // eax
  cPlWep *Wep_7D8; // edx

  v1 = pEm;
  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  v2 = !cObjWep::bulletNum(v1->Wep_7D8->m_pWep_34);
  pWep_44 = pG->pWep_44;
  if ( v2 )
  {
    cMot3::set(
      &mot3,
      v1,
      (uint32_t)pWep_44 + pWep_44[0x1D],
      (uint32_t)pWep_44 + pWep_44[0x1F],
      (uint32_t)pWep_44 + pWep_44[0x21],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)0x4000u,
      0);
    v1->Wep_7D8->m_pWep_34->etcflag_355 |= 1u;
  }
  else
  {
    cMot3::set(
      &mot3,
      v1,
      (uint32_t)pWep_44 + pWep_44[0x22],
      (uint32_t)pWep_44 + pWep_44[0x23],
      (uint32_t)pWep_44 + pWep_44[0x24],
      0,
      0,
      PUSH,
      (MOTION_FLAGS_mb)0x4000u,
      0);
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(v1, 0);
  Wep_7D8 = v1->Wep_7D8;
  LODWORD(v1->m_Work5_43C) = 1;
  v1->m_Work4_mb_438 = 1;
  *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  pEm = (cPlayer *)LODWORD(m3r.m_Val0_0);
  PlWepLockRand(v1, 2u, (float *)&pEm, &v1->m_Fwork0_448);
  m3r.m_Val1_4 = *(float *)&pEm;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = *(float *)&pEm;
  v1->r_no_3_FF = 1;
}

//======================================================================
// wep50_r2_down
// FO: 0x00505330 | RVA: 0x00505F30 | VA: 0x00905F30 | address: VERIFIED
// 1.1.0 FO: 0x005065A0 | RVA: 0x005071A0 | VA: 0x009071A0 | code: same
// called by: wep50_r2_reload, wep50_r2_set
//======================================================================
void __cdecl wep50_r2_down(cPlayer *pEm)
{
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 4;
  if ( dmMotCk() )
  {
    cModel::motionSet(
      pEm,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1B]),
      0xFu,
      pEm->r_no_3_FF,
      (MOTION_FLAGS_mb)1u,
      0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x20000;
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x1000000;
    pEm->m_Frame_544 = 0.0;
    pEm->m_Hokan_549 = 0xF;
  }
  cModel::motionMove(pEm);
  pEm->field_320 = 0;
  if ( WPadMode == 1 )
  {
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r2_reload
// FO: 0x005053F0 | RVA: 0x00505FF0 | VA: 0x00905FF0 | address: VERIFIED
// 1.1.0 FO: 0x00506660 | RVA: 0x00507260 | VA: 0x00907260 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r2_reload(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // edx
  cObjWep *m_pWepHand_38; // ecx
  cObjWep *v3; // ecx
  cPlWep *v4; // ecx
  cObjWep *v5; // ecx
  cObjWep *v6; // ecx
  Vec *p_world_70; // [esp-8h] [ebp-24h]
  Vec *v8; // [esp-8h] [ebp-24h]
  Vec *v9; // [esp-8h] [ebp-24h]
  Vec *v10; // [esp-8h] [ebp-24h]
  Vec *v11; // [esp-8h] [ebp-24h]
  Vec *v12; // [esp-8h] [ebp-24h]
  Vec *v13; // [esp-8h] [ebp-24h]
  Vec *v14; // [esp-8h] [ebp-24h]
  double v15; // [esp+14h] [ebp-8h]
  double Mot_frame_24; // [esp+14h] [ebp-8h]

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0u:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        cModel::motionMove(pEm);
        Wep_7D8 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 5;
        break;
      case 1u:
        if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 9.0) )
        {
          m_pWepHand_38 = pEm->Wep_7D8->m_pWepHand_38;
          if ( m_pWepHand_38 )
            cObjWep::setDisp(m_pWepHand_38, 1, 1);
        }
        else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 19.0) )
        {
          v3 = pEm->Wep_7D8->m_pWepHand_38;
          if ( v3 )
            cObjWep::setDisp(v3, 1, 0);
          SetModelPartScale(pEm->Wep_7D8->m_pWep_34, 1);
          pEm->Wep_7D8->m_pWep_34->etcflag_355 &= ~1u;
          p_world_70 = &cModel::getPartsPtr(pEm, 4)->world_70;
          SndCall(2u, 0x15u, p_world_70, 0, 0, 0);
        }
        else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 37.0) )
        {
          v8 = &cModel::getPartsPtr(pEm, 4)->world_70;
          SndCall(2u, 0x16u, v8, 0, 0, 0);
        }
        else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 42.0) )
        {
          v9 = &cModel::getPartsPtr(pEm, 4)->world_70;
          SndCall(2u, 0x17u, v9, 0, 0, 0);
        }
        else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 58.0) )
        {
          v10 = &cModel::getPartsPtr(pEm, 4)->world_70;
          SndCall(2u, 9u, v10, 0, 0, 0);
        }
        if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Mot_frame_24 )
          goto LABEL_67;
        if ( joyKamae() )
          goto LABEL_19;
        if ( (pEm->stat_468 & 0x40) != 0 )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
        }
        else
        {
          wep50_r2_down(pEm);
          pEm->r_no_3_FF = 1;
        }
        pEm->field_320 = 0;
        if ( WPadMode != 1 )
          goto LABEL_67;
        m3r.m_Val1_4 = 0.0;
        m3r.m_Val0_0 = 0.0;
        cModel::motionMove(pEm);
        break;
      case 2u:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_26;
      case 3u:
LABEL_26:
        if ( (wep_pitch.x > -0.1000000014901161 || wep_pitch.x < 0.1000000014901161) && !joyKamae() )
        {
          if ( (pEm->stat_468 & 0x40) != 0 )
          {
            *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
          }
          else
          {
            wep50_r2_down(pEm);
            pEm->r_no_3_FF = 1;
          }
          pEm->field_320 = 0;
          if ( WPadMode == 1 )
          {
            m3r.m_Val1_4 = 0.0;
            m3r.m_Val0_0 = 0.0;
          }
        }
        if ( ++pEm->m_Work0_428 >= 9 )
          *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        cMot3::move(&mot3, m3r.m_Val0_0);
        cModel::motionMove(pEm);
        PlWepLockCtrlUsePoint(pEm);
        break;
      default:
        return;
    }
    return;
  }
  switch ( pEm->r_no_3_FF )
  {
    case 0u:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cModel::motionMove(pEm);
      v4 = pEm->Wep_7D8;
      pEm->r_no_3_FF = 1;
      *(_WORD *)&v4->m_pWep_34->r_no_0_352 = 5;
      return;
    case 1u:
      if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 9.0) )
      {
        v5 = pEm->Wep_7D8->m_pWepHand_38;
        if ( v5 )
          cObjWep::setDisp(v5, 1, 1);
      }
      else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 19.0) )
      {
        v6 = pEm->Wep_7D8->m_pWepHand_38;
        if ( v6 )
          cObjWep::setDisp(v6, 1, 0);
        SetModelPartScale(pEm->Wep_7D8->m_pWep_34, 1);
        pEm->Wep_7D8->m_pWep_34->etcflag_355 &= ~1u;
        v11 = &cModel::getPartsPtr(pEm, 4)->world_70;
        SndCall(2u, 0x15u, v11, 0, 0, 0);
      }
      else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 37.0) )
      {
        v12 = &cModel::getPartsPtr(pEm, 4)->world_70;
        SndCall(2u, 0x16u, v12, 0, 0, 0);
      }
      else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 42.0) )
      {
        v13 = &cModel::getPartsPtr(pEm, 4)->world_70;
        SndCall(2u, 0x17u, v13, 0, 0, 0);
      }
      else if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 58.0) )
      {
        v14 = &cModel::getPartsPtr(pEm, 4)->world_70;
        SndCall(2u, 9u, v14, 0, 0, 0);
      }
      if ( m3r.m_Val0_0 < -0.1000000014901161 || m3r.m_Val0_0 > 0.1000000014901161 )
      {
        Mot_frame_24 = pEm->Motion_1D8.Mot_frame_24;
        if ( GetWeaponReloadTime() > Mot_frame_24 )
          goto LABEL_67;
        if ( joyKamae() )
        {
LABEL_19:
          pEm->r_no_3_FF = 2;
          cModel::motionMove(pEm);
          return;
        }
LABEL_60:
        if ( (pEm->stat_468 & 0x40) != 0 )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
        }
        else
        {
          wep50_r2_down(pEm);
          pEm->r_no_3_FF = 1;
        }
        goto LABEL_67;
      }
      if ( !joyKamae() )
      {
        v15 = pEm->Motion_1D8.Mot_frame_24;
        if ( GetWeaponReloadTime() <= v15 )
          goto LABEL_60;
      }
      if ( (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1) > pEm->Motion_1D8.Seq_frame_B8 )
        goto LABEL_67;
      *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      cModel::motionMove(pEm);
      return;
    case 2u:
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
        0,
        9u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
      pEm->m_Work0_428 = 0;
      pEm->r_no_3_FF = 3;
      goto LABEL_64;
    case 3u:
LABEL_64:
      if ( ++pEm->m_Work0_428 >= 9 )
        *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      cMot3::move(&mot3, m3r.m_Val0_0);
LABEL_67:
      cModel::motionMove(pEm);
      return;
    default:
      return;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r2_ready
// FO: 0x00505C40 | RVA: 0x00506840 | VA: 0x00906840 | address: VERIFIED
// 1.1.0 FO: 0x00506EB0 | RVA: 0x00507AB0 | VA: 0x00907AB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r2_ready(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  wep50_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( joyKamae() )
  {
    if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
      pEm->m_Work0_428 = 1;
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
  else if ( (pEm->stat_468 & 0x40) != 0 )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
  }
  else
  {
    *(_DWORD *)&pEm->r_no_0_FC = 0x6030600;
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r2_set
// FO: 0x00505DF0 | RVA: 0x005069F0 | VA: 0x009069F0 | address: VERIFIED
// 1.1.0 FO: 0x00507060 | RVA: 0x00507C60 | VA: 0x00907C60 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r2_set(cPlayer *pEm)
{
  cObjWep *m_pWep_34; // ecx
  cParts *PartsPtr; // eax

  wep50_r3_set_tbl[pEm->r_no_3_FF](pEm);
  cPlayer::setLaserSight(pEm, 1, 0, 0);
  PlWepLockCtrl(pEm, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      wep50_r2_down(pEm);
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
    m_pWep_34 = pEm->Wep_7D8->m_pWep_34;
    if ( (m_pWep_34->etcflag_355 & 1) != 0 && cObjWep::bulletNum(m_pWep_34) )
    {
      pEm->Wep_7D8->m_Flag_26 |= 1u;
      pEm->m_Work0_428 = 0;
      *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
      return;
    }
    if ( cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
      goto LABEL_12;
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(2u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  else if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
LABEL_12:
    *(_DWORD *)&pEm->r_no_0_FC = 0x20600;
    return;
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->m_Work0_428 = 1;
    *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep50_r2_fire
// FO: 0x00505FA0 | RVA: 0x00506BA0 | VA: 0x00906BA0 | address: VERIFIED
// 1.1.0 FO: 0x00507210 | RVA: 0x00507E10 | VA: 0x00907E10 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep50_r2_fire(cPlayer *pEm)
{
  wep50_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// PlAdaBowMove
// FO: 0x00505FD0 | RVA: 0x00506BD0 | VA: 0x00906BD0 | address: VERIFIED
// 1.1.0 FO: 0x00507240 | RVA: 0x00507E40 | VA: 0x00907E40 | code: same
// address taken by: prologPl_wep50
//======================================================================
void __cdecl PlAdaBowMove(cPlayer *pEm)
{
  wep50_r2_move_tbl[pEm->r_no_2_FE](pEm);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

