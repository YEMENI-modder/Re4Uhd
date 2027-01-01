// wep07/pl_shotgun.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x005226E0 .. 0x00524190

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *wep07_r3_ready_tbl[3])(cPlayer *pEm) = { &wep07_r3_ready00, &wep07_r3_ready10, &wep07_r3_ready20 }; // EXE VA 0x00C2711C (1.1.0: 0x00C2A984) LIKELY
void (__cdecl *wep07_r3_set_tbl[5])(cPlayer *pEm) = // EXE VA 0x00C2712C (1.1.0: 0x00C2A994) LIKELY
{
  &wep07_r3_set00,
  &wep07_r3_set10,
  &wep07_r3_set20,
  &wep07_r3_set30,
  &wep07_r3_set40
};
void (__cdecl *wep07_r3_fire_tbl[2])(cPlayer *pEm) = { &wep07_r3_fire00, &wep07_r3_fire10 }; // EXE VA 0x00C27144 (1.1.0: 0x00C2A9AC) LIKELY
void (__cdecl *wep07_r2_move_tbl[5])(cPlayer *pEm) = { &wep07_r2_ready, &wep07_r2_set, &wep07_r2_fire, NULL, &wep07_r2_reload }; // EXE VA 0x00C27150 (1.1.0: 0x00C2A9B8) LIKELY
float flt_87D560; // weak | EXE VA 0x00C79CE0 (1.1.0: 0x00C7D560) VERIFIED

//======================================================================
// wep07_r3_set10
// FO: 0x005226E0 | RVA: 0x005232E0 | VA: 0x009232E0 | address: VERIFIED
// 1.1.0 FO: 0x00523950 | RVA: 0x00524550 | VA: 0x00924550 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_set10(cPlayer *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// wep07_r3_set20
// FO: 0x00522700 | RVA: 0x00523300 | VA: 0x00923300 | address: VERIFIED
// 1.1.0 FO: 0x00523970 | RVA: 0x00524570 | VA: 0x00924570 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_set20(cPlayer *pEm)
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
// wep07_r3_set30
// FO: 0x005227E0 | RVA: 0x005233E0 | VA: 0x009233E0 | address: VERIFIED
// 1.1.0 FO: 0x00523A50 | RVA: 0x00524650 | VA: 0x00924650 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_set30(cPlayer *pEm)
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
// wep07_r3_set40
// FO: 0x005228C0 | RVA: 0x005234C0 | VA: 0x009234C0 | address: VERIFIED
// 1.1.0 FO: 0x00523B30 | RVA: 0x00524730 | VA: 0x00924730 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_set40(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) || (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    pEm->field_320 = 0;
    pEm->r_no_3_FF = 0;
  }
}

//======================================================================
// wep07_r3_fire10
// FO: 0x00522900 | RVA: 0x00523500 | VA: 0x00923500 | address: VERIFIED
// 1.1.0 FO: 0x00523B70 | RVA: 0x00524770 | VA: 0x00924770 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_fire10(cPlayer *pEm)
{
  unsigned __int16 v1; // di
  cParts *PartsPtr; // eax

  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    v1 = 0x25;
  }
  else
  {
    v1 = 0x28;
    if ( pG->weapon_no_4FC0 == 8 )
      v1 = 0x20;
  }
  if ( WPadMode == 1 )
  {
    cModel::motionMove(pEm);
    if ( pEm->Motion_1D8.Seq_frame_B8 >= 10.0 && joyKamae() )
      PlWepLockCtrl(pEm, 0);
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 >= 10.0 && joyKamae() )
      PlWepLockCtrl(pEm, 0);
    cModel::motionMove(pEm);
  }
  if ( (double)v1 <= pEm->Motion_1D8.Seq_frame_B8 )
  {
    if ( joyKamae() && joyFireOn() && !cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(2u, 3u, &PartsPtr->world_70, 0, 0, 0);
    }
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 10.0 )
  {
    cPlBody::waistMove(pEm->Body_7E4, 0);
    cModel::partsWorldCalc(pEm);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r3_ready00
// FO: 0x00522A80 | RVA: 0x00523680 | VA: 0x00923680 | address: VERIFIED
// 1.1.0 FO: 0x00523CF0 | RVA: 0x005248F0 | VA: 0x009248F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_ready00(cPlayer *pEm)
{
  bool v1; // zf
  double v3; // st6
  cPlNeck *Neck_7DC; // ecx
  MOTION_FLAGS_mb v5; // dx
  cPlNeck *v6; // ecx
  MOTION_FLAGS_mb v7; // di
  double Mot_frame_24; // st7
  GLOBAL_WK *v9; // edx
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  v1 = PlKnifeToWepReady == 0;
  pEm->m_Work1_42C = 0;
  if ( v1 )
  {
    pEm->Wep_7D8->m_ShotTimer_23 = 0;
    pEm->Wep_7D8->m_CenterY_2C = 0.0;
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
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = v3 * 0.6366197546520227;
      wep_pitch.x = v3 * 0.6366197546520227;
      wep_pitch.z = 0.0;
    }
    Neck_7DC = pEm->Neck_7DC;
    pEm->m_Fwork0_448 = 0.0;
    cPlNeck::init(Neck_7DC, 0, 0, 0);
    pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
    cPlWep::lockInit(pEm->Wep_7D8);
    v5 = 4;
    if ( (pEm->stat_468 & 0x40) == 0 )
      v5 = 5;
    flt_87D560 = 0.0;
    if ( WPadMode == 1 )
    {
      pEm->field_320 = 1;
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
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
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        0,
        3u,
        PUSH,
        v5,
        0);
    }
    if ( pG->weapon_no_4FC0 == 8 )
      pEm->Motion_1D8.Seq_speed_C0 = 1.4;
    cMot3::move(&mot3, m3r.m_Val0_0);
    pEm->r_no_3_FF = 1;
  }
  else
  {
    pEm->Wep_7D8->m_ShotTimer_23 = 0;
    pEm->Wep_7D8->m_CenterY_2C = 0.0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      m3r.m_Delay_8 = 0.55000001;
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      wep_pitch.z = 0.0;
    }
    v6 = pEm->Neck_7DC;
    pEm->m_Fwork0_448 = 0.0;
    cPlNeck::init(v6, 0, 0, 0);
    pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
    cPlWep::lockInit(pEm->Wep_7D8);
    v7 = 4;
    if ( (pEm->stat_468 & 0x40) == 0 )
      v7 = 5;
    flt_87D560 = 0.0;
    if ( WPadMode == 1 )
    {
      pEm->field_320 = 0;
      flt_87D560 = 9.0;
      Mot_frame_24 = pEm->Motion_1D8.Mot_frame_24;
      v9 = pG;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
      {
        pEm->field_320 = 1;
        v9 = pG;
      }
      cMot3::set(
        &mot3,
        pEm,
        pEm->m_MotTbl_46C[0x57],
        (uint32_t)v9->pWep_44 + v9->pWep_44[0x20],
        (uint32_t)v9->pWep_44 + v9->pWep_44[0x22],
        pEm->m_MotTbl_46C[0x58],
        3u,
        PUSH,
        v7,
        (unsigned __int16)(int)Mot_frame_24);
    }
    else
    {
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x18],
        0,
        3u,
        PUSH,
        v7,
        0);
    }
    if ( pG->weapon_no_4FC0 == 8 )
      pEm->Motion_1D8.Seq_speed_C0 = 1.4;
    cMot3::move(&mot3, m3r.m_Val0_0);
    cModel::motionMove(pEm);
    pEm->r_no_3_FF = 1;
  }
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// 87D560: using guessed type float flt_87D560;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r3_ready10
// FO: 0x00522E80 | RVA: 0x00523A80 | VA: 0x00923A80 | address: VERIFIED
// 1.1.0 FO: 0x005240F0 | RVA: 0x00524CF0 | VA: 0x00924CF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_ready10(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  cPlWep *Wep_7D8; // eax
  double v4; // st7
  cParts *v5; // eax
  float v6; // [esp+14h] [ebp+8h]
  float v7; // [esp+14h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 >= 5.0 )
    PlWepLockCtrl(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 1.700000047683716 && pEm->Motion_1D8.Seq_frame_B8 < 2.3 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    SndCall(1u, 0x29 - (pEm->m_Work2_430 != 1), &PartsPtr->world_70, 0, 0, 0);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    v6 = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = v6 + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - v6;
  }
  cModel::motionMove(pEm);
  if ( pG->weapon_no_4FC0 == 8 )
    v4 = 8.0;
  else
    v4 = 10.0;
  v7 = v4;
  if ( WPadMode == 1 )
    v7 = flt_87D560 + v7;
  if ( v7 <= (double)pEm->Motion_1D8.Seq_frame_B8 )
  {
    pEm->Motion_1D8.Seq_speed_C0 = 1.0;
    v5 = cModel::getPartsPtr(pEm, 0xA);
    SndCall(2u, 9u, &v5->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}
// 87D560: using guessed type float flt_87D560;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r3_ready20
// FO: 0x00523090 | RVA: 0x00523C90 | VA: 0x00923C90 | address: VERIFIED
// 1.1.0 FO: 0x00524300 | RVA: 0x00524F00 | VA: 0x00924F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_ready20(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  if ( MotionMove(pEm, 0) )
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
// wep07_r3_set00
// FO: 0x00523150 | RVA: 0x00523D50 | VA: 0x00923D50 | address: VERIFIED
// 1.1.0 FO: 0x005243C0 | RVA: 0x00524FC0 | VA: 0x00924FC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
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
// wep07_r3_fire00
// FO: 0x005231D0 | RVA: 0x00523DD0 | VA: 0x00923DD0 | address: VERIFIED
// 1.1.0 FO: 0x00524440 | RVA: 0x00525040 | VA: 0x00925040 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r3_fire00(cPlayer *pEm)
{
  uint32_t *pWep_44; // eax
  cParts *PartsPtr; // eax
  bool v3; // zf
  unsigned int i; // ebx
  double v5; // st7
  double v6; // st7
  double v7; // st7
  double v8; // st7
  double v9; // st7
  cPlWep *Wep_7D8; // edx
  Vec *p_m_ShotPos_35C; // edi
  const float *v12; // edi
  uint32_t v13; // eax
  cPlWep *v14; // ecx
  float Ret; // [esp+10h] [ebp-7Ch] BYREF
  cParts *v16; // [esp+14h] [ebp-78h]
  float ang_x; // [esp+18h] [ebp-74h] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-70h]
  float v19; // [esp+20h] [ebp-6Ch]
  float v20; // [esp+28h] [ebp-64h]
  float v21; // [esp+2Ch] [ebp-60h]
  float v22; // [esp+30h] [ebp-5Ch]
  Vec src; // [esp+34h] [ebp-58h] BYREF
  Vec a; // [esp+40h] [ebp-4Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+58h] [ebp-34h] BYREF

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  pWep_44 = pG->pWep_44;
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pWep_44 + pWep_44[0x1E],
    (uint32_t)pWep_44 + pWep_44[0x21],
    (uint32_t)pWep_44 + pWep_44[0x23],
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(pEm, 0);
  cPlBody::waistMove(pEm->Body_7E4, 0);
  cModel::partsWorldCalc(pEm);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&src, pEm, pG->weapon_no_4FC0, 0xA, 3, 0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0xA);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, &src, &src);
    a.x = -50000.0;
    a.y = 0.0;
    a.z = 0.0;
    CalcPlWepAimVecLimit(&src, &a, &src, 0.43633232);
  }
  else
  {
    src.x = -50000.0;
    src.y = 0.0;
    src.z = 0.0;
  }
  v19 = fRand1_1();
  v3 = pG->weapon_no_4FC0 == 8;
  v18 = 0xD;
  if ( v3 )
    v18 = 0x13;
  for ( i = 0; i < v18; ++i )
  {
    v16 = cModel::getPartsPtr(pEm, 0xA);
    if ( i )
      v5 = 234.5;
    else
      v5 = -15.5;
    a.x = v5;
    a.y = -24.0;
    b = src;
    a.z = 38.330002;
    if ( i )
    {
      v22 = (double)((i - 1) / 6) + 1.0;
      switch ( (i - 1) % 6 )
      {
        case 0u:
          v20 = 0.5;
          v6 = 0.866;
          goto LABEL_20;
        case 1u:
          v20 = 0.5;
          v6 = -0.866;
          goto LABEL_20;
        case 2u:
          v20 = -0.5;
          v6 = 0.866;
          goto LABEL_20;
        case 3u:
          v20 = -0.5;
          v6 = -0.866;
          goto LABEL_20;
        case 4u:
          v7 = 1.0;
          goto LABEL_19;
        case 5u:
          v7 = -1.0;
LABEL_19:
          v20 = v7;
          v6 = 0.0;
LABEL_20:
          v21 = v6;
          break;
        default:
          break;
      }
      v8 = v22 * 150.0;
      a.y = v20 * v8 - 24.0;
      a.z = v8 * v21 + 38.33000183105469;
      v19 = fRand0_1() + 3.141592741012573 + v19;
      v22 = sin(v19);
      v20 = v22;
      v22 = cos(v19);
      v21 = v22;
      v22 = (double)((i - 1) / 3) + 1.0;
      b.y = v20 * v22 * 1500.0 + b.y;
      b.z = 1500.0 * (v22 * v21) + b.z;
    }
    else
    {
      b.y = fRand1_1() * 100.0 + b.y;
      v9 = fRand1_1();
      Wep_7D8 = pEm->Wep_7D8;
      b.z = v9 * 100.0 + b.z;
      p_m_ShotPos_35C = &Wep_7D8->m_pWep_34->m_ShotPos_35C;
      if ( GetWaterHeight(p_m_ShotPos_35C, &Ret) && Ret >= (double)p_m_ShotPos_35C->y )
        SndCall(2u, 0xBu, p_m_ShotPos_35C, 0, 0, 0);
    }
    v12 = v16->mat_C[0];
    PSMTXMultVec(v16->mat_C, &a, &a);
    PSMTXMultVecSR((const float (*)[4])v12, &b, &b);
    PSVECAdd(&a, &b, &b);
    v13 = (i & 3) != 0;
    if ( i )
      v13 |= 4u;
    PlWepHitCheck2(pEm, &a, &b, pG->weapon_no_4FC0, v13, 6000.0);
  }
  v14 = pEm->Wep_7D8;
  LODWORD(pEm->m_Work5_43C) = 1;
  pEm->m_Work4_mb_438 = 1;
  *(_WORD *)&v14->m_pWep_34->r_no_0_352 = 3;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 2u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  pEm->r_no_3_FF = 1;
}
// 525194: conditional instruction was optimized away because %var_70.4 is in (==D|==13)
// E224B0: using guessed type int WPadMode;

//======================================================================
// wepDown_524330
// FO: 0x00523730 | RVA: 0x00524330 | VA: 0x00924330 | address: VERIFIED
// 1.1.0 FO: 0x005249A0 | RVA: 0x005255A0 | VA: 0x009255A0 | code: same
// GameCube name: wepDown
// name: LIKELY (was wep07_reloadMotion_524330; GameCube wep07/pl_shotgun.cpp)
// called by: wep07_r2_set
//======================================================================
void __usercall wepDown_524330(int a1@<esi>)
{
  if ( dmMotCk() )
  {
    MotionSetCore(
      (cModel *)a1,
      (MOTION_INFO *)(a1 + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    *(_DWORD *)(a1 + 0xFC) = 0x20000;
  }
  else
  {
    *(float *)(a1 + 0x544) = 0.0;
    *(_DWORD *)(a1 + 0xFC) = 0x1000000;
    *(_BYTE *)(a1 + 0x549) = 0xF;
  }
  cModel::motionMove((cModel *)a1);
  *(_BYTE *)(a1 + 0x320) = 0;
  if ( WPadMode == 1 )
  {
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlWaist::set(*(cPlWaist **)(a1 + 0x7E0), 0.0, 0.40000001);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r2_reload
// FO: 0x00523800 | RVA: 0x00524400 | VA: 0x00924400 | address: VERIFIED
// 1.1.0 FO: 0x00524A70 | RVA: 0x00525670 | VA: 0x00925670 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r2_reload(cPlayer *pEm)
{
  uint32_t v1; // eax
  uint16_t *v2; // eax
  cPlWep *Wep_7D8; // ecx
  uint32_t *pWep_44; // edx
  uint32_t v5; // eax
  uint16_t *v6; // eax
  cPlWep *v7; // eax

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0u:
        if ( pG->weapon_lv_reload_4FCA == 1 )
        {
          v1 = pG->pWep_44[0x2C];
        }
        else
        {
          if ( pG->weapon_lv_reload_4FCA == 2 )
          {
            v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2E]);
            goto LABEL_9;
          }
          v1 = pG->pWep_44[0x2A];
        }
        v2 = (uint16_t *)((char *)pG->pWep_44 + v1);
LABEL_9:
        MotionSetCore(pEm, &pEm->Motion_1D8, v2, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        cModel::motionMove(pEm);
        pEm->Wep_7D8->m_ShotCancelCtr_21 = 0;
        pEm->Wep_7D8->m_WepUd_24 = 1;
        Wep_7D8 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 5;
        break;
      case 1u:
        cModel::motionMove(pEm);
        if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] <= (double)pEm->Motion_1D8.Seq_frame_B8 )
        {
          if ( joyKamae() )
            goto LABEL_12;
          if ( (pEm->stat_468 & 0x40) != 0 )
          {
            pEm->field_320 = 0;
            *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
          }
          else
          {
            pEm->field_320 = 0;
            pEm->m_Frame_544 = 0.0;
            pEm->m_Hokan_549 = 9;
            *(_DWORD *)&pEm->r_no_0_FC = 0x2000000;
          }
        }
        return;
      case 2u:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_17;
      case 3u:
LABEL_17:
        if ( (wep_pitch.x > -0.1000000014901161 || wep_pitch.x < 0.1000000014901161) && !joyKamae() )
        {
          if ( (pEm->stat_468 & 0x40) != 0 )
          {
            *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
          }
          else
          {
            pEm->m_Hokan_549 = 9;
            pEm->m_Frame_544 = 0.0;
            *(_DWORD *)&pEm->r_no_0_FC = 0x2000000;
          }
          pEm->field_320 = 0;
        }
        if ( ++pEm->m_Work0_428 >= 9 )
          *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        cMot3::move(&mot3, m3r.m_Val0_0);
        cModel::motionMove(pEm);
        PlWepLockCtrlUsePoint(pEm);
        return;
      default:
        return;
    }
  }
  else
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0u:
        if ( pG->weapon_lv_reload_4FCA == 1 )
        {
          pWep_44 = pG->pWep_44;
          v5 = pWep_44[0x2C];
        }
        else
        {
          if ( pG->weapon_lv_reload_4FCA == 2 )
          {
            v6 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2E]);
            goto LABEL_34;
          }
          pWep_44 = pG->pWep_44;
          v5 = pWep_44[0x2A];
        }
        v6 = (uint16_t *)((char *)pWep_44 + v5);
LABEL_34:
        MotionSetCore(pEm, &pEm->Motion_1D8, v6, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        cModel::motionMove(pEm);
        pEm->Wep_7D8->m_ShotCancelCtr_21 = 0;
        pEm->Wep_7D8->m_WepUd_24 = 1;
        v7 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(_WORD *)&v7->m_pWep_34->r_no_0_352 = 5;
        break;
      case 1u:
        cModel::motionMove(pEm);
        if ( m3r.m_Val0_0 < -0.1000000014901161 || m3r.m_Val0_0 > 0.1000000014901161 )
        {
          if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] <= (double)pEm->Motion_1D8.Seq_frame_B8 )
          {
            if ( joyKamae() )
            {
LABEL_12:
              pEm->r_no_3_FF = 2;
            }
            else if ( (pEm->stat_468 & 0x40) != 0 )
            {
              *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
            }
            else
            {
              pEm->m_Hokan_549 = 9;
              pEm->m_Frame_544 = 0.0;
              *(_DWORD *)&pEm->r_no_0_FC = 0x2000000;
            }
          }
        }
        else
        {
          if ( !joyKamae()
            && PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] <= (double)pEm->Motion_1D8.Seq_frame_B8 )
          {
            if ( (pEm->stat_468 & 0x40) != 0 )
            {
              *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
            }
            else
            {
              pEm->m_Hokan_549 = 9;
              pEm->m_Frame_544 = 0.0;
              *(_DWORD *)&pEm->r_no_0_FC = 0x2000000;
            }
          }
          if ( (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1) <= pEm->Motion_1D8.Seq_frame_B8 )
            *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        }
        return;
      case 2u:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x20],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_50;
      case 3u:
LABEL_50:
        if ( ++pEm->m_Work0_428 >= 9 )
          *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        cMot3::move(&mot3, m3r.m_Val0_0);
        cModel::motionMove(pEm);
        return;
      default:
        return;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r2_ready
// FO: 0x00523DF0 | RVA: 0x005249F0 | VA: 0x009249F0 | address: VERIFIED
// 1.1.0 FO: 0x00525060 | RVA: 0x00525C60 | VA: 0x00925C60 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r2_ready(cPlayer *pEm)
{
  bool v1; // zf
  cPlWep *Wep_7D8; // eax
  cEm *m_pEm_558; // eax
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  wep07_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( joyKamae() )
  {
    if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
    {
      Wep_7D8 = pEm->Wep_7D8;
      pEm->Motion_1D8.Seq_speed_C0 = 1.0;
      Wep_7D8->m_Flag_26 |= 1u;
      *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
      pEm->m_Work0_428 = 1;
    }
    else
    {
      m_pEm_558 = pEm->m_pEm_558;
      if ( m_pEm_558 )
      {
        CamCtrlShoulderSetAim(&m_pEm_558->pos_94);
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
  else
  {
    v1 = (pEm->stat_468 & 0x40) == 0;
    pEm->Motion_1D8.Seq_speed_C0 = 1.0;
    if ( v1 )
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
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
// wep07_r2_set
// FO: 0x00523FC0 | RVA: 0x00524BC0 | VA: 0x00924BC0 | address: VERIFIED
// 1.1.0 FO: 0x00525230 | RVA: 0x00525E30 | VA: 0x00925E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r2_set(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  wep07_r3_set_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
  cPlayer::setLaserSight(pEm, 1, 0, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      wepDown_524330((int)pEm);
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
    goto LABEL_9;
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->Wep_7D8->m_Flag_26 |= 1u;
    pEm->m_Work0_428 = 1;
    *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep07_r2_fire
// FO: 0x00524160 | RVA: 0x00524D60 | VA: 0x00924D60 | address: VERIFIED
// 1.1.0 FO: 0x005253D0 | RVA: 0x00525FD0 | VA: 0x00925FD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep07_r2_fire(cPlayer *pEm)
{
  wep07_r3_fire_tbl[pEm->r_no_3_FF](pEm);
}

//======================================================================
// PlShotgunMove
// FO: 0x00524190 | RVA: 0x00524D90 | VA: 0x00924D90 | address: VERIFIED
// 1.1.0 FO: 0x00525400 | RVA: 0x00526000 | VA: 0x00926000 | code: same
// address taken by: prologPl_wep07, prologPl_wep08, prologPl_wep33, prologPl_wep48
//======================================================================
void __cdecl PlShotgunMove(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // edx

  wep07_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  Wep_7D8 = pEm->Wep_7D8;
  if ( Wep_7D8->m_ShotTimer_23 )
    --Wep_7D8->m_ShotTimer_23;
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

