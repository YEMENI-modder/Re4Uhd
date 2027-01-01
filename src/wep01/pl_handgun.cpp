// wep01/pl_handgun.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x004FAA80 .. 0x004FC320

#include "bio4.h"

// ---- Globals used only by this file ----
float PlShotFrameTbl[49][5] = // EXE VA 0x00B1C320 (1.1.0: 0x00B1E020) VERIFIED
{
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 14.0, 12.0, 10.0, 10.0, 10.0 },
  { 14.0, 12.0, 10.0, 10.0, 10.0 },
  { 16.0, 14.0, 12.0, 12.0, 12.0 },
  { 14.0, 12.0, 8.0, 6.0, 6.0 },
  { 21.0, 21.0, 21.0, 21.0, 21.0 },
  { 21.0, 21.0, 21.0, 21.0, 21.0 },
  { 46.0, 46.0, 46.0, 46.0, 46.0 },
  { 33.0, 33.0, 33.0, 33.0, 33.0 },
  { 82.0, 82.0, 82.0, 82.0, 82.0 },
  { 55.0, 24.0, 24.0, 24.0, 24.0 },
  { 3.0, 3.0, 3.0, 3.0, 3.0 },
  { 3.0, 3.0, 3.0, 3.0, 3.0 },
  { 72.0, 72.0, 72.0, 72.0, 72.0 },
  { 40.0, 40.0, 40.0, 40.0, 40.0 },
  { 35.0, 35.0, 35.0, 35.0, 35.0 },
  { 31.0, 31.0, 31.0, 31.0, 31.0 },
  { 14.0, 12.0, 10.0, 10.0, 10.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 20.0, 20.0, 20.0, 20.0, 20.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 46.0, 46.0, 46.0, 46.0, 46.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 14.0, 12.0, 10.0, 10.0, 10.0 },
  { 3.0, 3.0, 3.0, 3.0, 3.0 },
  { 20.0, 20.0, 20.0, 20.0, 20.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 16.0, 16.0, 16.0, 16.0, 16.0 },
  { 16.0, 16.0, 16.0, 16.0, 16.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 1.0, 1.0, 1.0, 1.0, 1.0 },
  { 73.0, 73.0, 73.0, 73.0, 73.0 }
};
char byte_7304B0[8] = { '\x01', '\x02', '\x03', '\x04', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00B2F008 (1.1.0: 0x00B304B0) VERIFIED
void (__cdecl *wep02_r3_ready_tbl[4])(cPlayer *pEm) = { &wep02_r3_ready00, &wep02_r3_ready10, &wep02_r3_ready20, &wep02_r3_ready30 }; // EXE VA 0x00C2502C (1.1.0: 0x00C28894) LIKELY
void (__cdecl *wep02_r3_set_tbl[5])(cPlayer *pEm) = { &wep02_r3_set00, &wep02_r3_set10, NULL, NULL, &wep02_r3_set40 }; // EXE VA 0x00C25040 (1.1.0: 0x00C288A8) LIKELY
void (__cdecl *wep02_r3_fire_tbl[2])(cPlayer *pEm) = { &wep02_r3_fire00, &wep02_r3_fire10 }; // EXE VA 0x00C25058 (1.1.0: 0x00C288C0) LIKELY
void (__cdecl *wep02_r2_move_tbl[5])(cPlayer *pEm) = { &wep02_r2_ready, &wep02_r2_set, &wep02_r2_fire, NULL, &wep02_r2_reload }; // EXE VA 0x00C25064 (1.1.0: 0x00C288CC) LIKELY
Vec stru_87D2DC; // EXE VA 0x00C79A5C (1.1.0: 0x00C7D2DC) LIKELY
Vec stru_87D2E8; // idb | EXE VA 0x00C79A60 (1.1.0: 0x00C7D2E0) WEAK
float flt_87D2F4; // weak | EXE VA 0x00C79A74 (1.1.0: 0x00C7D2F4) VERIFIED

//======================================================================
// getWeaponShotFrames_4FB680
// FO: 0x004FAA80 | RVA: 0x004FB680 | VA: 0x008FB680 | address: VERIFIED
// 1.1.0 FO: 0x004FBCF0 | RVA: 0x004FC8F0 | VA: 0x008FC8F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char getWeaponShotFrames_4FB680()
{
  return (int)PlShotFrameTbl[pG->weapon_no_4FC0][pG->weapon_lv_speed_4FC4];
}

//======================================================================
// GetWeaponReloadTime
// FO: 0x004FAAE0 | RVA: 0x004FB6E0 | VA: 0x008FB6E0 | address: VERIFIED
// 1.1.0 FO: 0x004FBD50 | RVA: 0x004FC950 | VA: 0x008FC950 | code: same
// called by: wep02_r2_reload, wep11_r2_reload, wep50_r2_reload
//======================================================================
double GetWeaponReloadTime()
{
  return PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA];
}

//======================================================================
// wep02_r3_set10
// FO: 0x004FAB10 | RVA: 0x004FB710 | VA: 0x008FB710 | address: VERIFIED
// 1.1.0 FO: 0x004FBD80 | RVA: 0x004FC980 | VA: 0x008FC980 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_set10(cPlayer *pEm)
{
  cModel::motionMove(pEm);
}

//======================================================================
// wep02_r3_set40
// FO: 0x004FAB20 | RVA: 0x004FB720 | VA: 0x008FB720 | address: VERIFIED
// 1.1.0 FO: 0x004FBD90 | RVA: 0x004FC990 | VA: 0x008FC990 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_set40(cPlayer *pEm)
{
  if ( cModel::motionMove(pEm) || (Key.btn_on_18.lo & 0x10F) != 0 )
  {
    pEm->field_320 = 0;
    pEm->r_no_3_FF = 0;
  }
}

//======================================================================
// wep02_r3_fire10
// FO: 0x004FAB60 | RVA: 0x004FB760 | VA: 0x008FB760 | address: VERIFIED
// 1.1.0 FO: 0x004FBDD0 | RVA: 0x004FC9D0 | VA: 0x008FC9D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_fire10(cPlayer *pEm)
{
  float frame; // [esp+0h] [ebp-Ch]

  cModel::motionMove(pEm);
  frame = (float)((unsigned __int8)(int)PlShotFrameTbl[pG->weapon_no_4FC0][pG->weapon_lv_speed_4FC4] - 2);
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, frame) )
  {
    if ( pG->weapon_no_4FC0 == 2 )
      pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  }
}

//======================================================================
// wep02_r3_ready00
// FO: 0x004FAC30 | RVA: 0x004FB830 | VA: 0x008FB830 | address: VERIFIED
// 1.1.0 FO: 0x004FBEA0 | RVA: 0x004FCAA0 | VA: 0x008FCAA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_ready00(cPlayer *pEm)
{
  bool v1; // zf
  cPlNeck *v2; // ecx
  uint32_t *v3; // eax
  uint32_t v4; // edi
  uint32_t v5; // edi
  uint32_t v6; // ebx
  uint8_t v7; // al
  char v8; // cl
  cPlNeck *Neck_7DC; // ecx
  uint32_t *pWep_44; // ecx
  uint32_t v11; // eax
  uint32_t v12; // eax
  uint32_t v13; // ecx
  char v14; // bl
  uint8_t WeaponNo; // al
  double Mot_frame_24; // st7
  uint8_t v17; // cl
  uint32_t *m_MotTbl_46C; // eax
  uint32_t v19; // edx
  uint32_t v20; // edi
  int curPlType_4FC8; // eax

  v1 = PlKnifeToWepReady == 0;
  pEm->m_Work1_42C = 0;
  if ( !v1 )
  {
    pEm->Wep_7D8->m_CenterY_2C = 0.0;
    Neck_7DC = pEm->Neck_7DC;
    pEm->m_Fwork0_448 = 0.0;
    cPlNeck::init(Neck_7DC, 0, 0, 0);
    if ( pG->weapon_no_4FC0 == 2 )
      pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
    pWep_44 = pG->pWep_44;
    v11 = pWep_44[0x22];
    flt_87D2F4 = 0.0;
    v12 = (uint32_t)pWep_44 + v11;
    v13 = (uint32_t)pWep_44 + pWep_44[0x23];
    if ( WPadMode != 1 )
    {
      cMot3::set(&mot3, pEm, v12, v12, v12, v13, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
      goto LABEL_26;
    }
    v14 = 0;
    WeaponNo = PlGetWeaponNo();
    Mot_frame_24 = pEm->Motion_1D8.Mot_frame_24;
    v17 = WeaponNo;
    m_MotTbl_46C = pEm->m_MotTbl_46C;
    v19 = m_MotTbl_46C[0x57];
    v20 = m_MotTbl_46C[0x5C];
    pEm->field_320 = 0;
    curPlType_4FC8 = pG->curPlType_4FC8;
    flt_87D2F4 = 15.0;
    if ( curPlType_4FC8 )
    {
      if ( curPlType_4FC8 == 2 )
      {
        while ( v17 != byte_7304B0[v14] )
        {
          if ( ++v14 >= 4 )
            goto LABEL_24;
        }
        goto LABEL_23;
      }
    }
    else if ( v17 == 3 )
    {
LABEL_23:
      pEm->field_320 = 1;
    }
LABEL_24:
    cMot3::set(
      &mot3,
      pEm,
      v19,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
      v20,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      (unsigned __int16)(int)Mot_frame_24);
LABEL_26:
    if ( WPadMode == 1 )
    {
      wep_pitch.y = 0.0;
      wep_pitch.x = 0.0;
      wep_pitch.z = 0.0;
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
      m3r.m_Delay_8 = 0.55000001;
    }
    cMot3::move(&mot3, m3r.m_Val0_0);
    cModel::motionMove(pEm);
    goto LABEL_29;
  }
  pEm->Wep_7D8->m_CenterY_2C = 0.0;
  cPlWep::lockInit(pEm->Wep_7D8);
  PlSetLockPitch(pEm);
  v2 = pEm->Neck_7DC;
  pEm->m_Fwork0_448 = 0.0;
  cPlNeck::init(v2, 0, 0, 0);
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
  if ( pG->weapon_no_4FC0 == 2 )
    pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
  pEm->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  v3 = pG->pWep_44;
  v4 = v3[0x22];
  flt_87D2F4 = 0.0;
  v5 = (uint32_t)v3 + v4;
  v6 = (uint32_t)v3 + v3[0x23];
  if ( WPadMode == 1 )
  {
    v7 = PlGetWeaponNo();
    v8 = 0;
    while ( v7 != byte_7304B0[v8] )
    {
      if ( ++v8 >= 4 )
        goto LABEL_10;
    }
    pEm->field_320 = 1;
LABEL_10:
    cMot3::set(
      &mot3,
      pEm,
      v5,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
      v6,
      3u,
      PUSH,
      (MOTION_FLAGS_mb)4u,
      0);
  }
  else
  {
    cMot3::set(&mot3, pEm, v5, v5, v5, v6, 3u, PUSH, (MOTION_FLAGS_mb)4u, 0);
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode == 1 )
  {
    m3r.m_Delay_8 = 0.55000001;
    wep_pitch.y = 0.0;
    wep_pitch.x = 0.0;
    wep_pitch.z = 0.0;
    pEm->r_no_3_FF = 1;
    return;
  }
LABEL_29:
  pEm->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// 87D2F4: using guessed type float flt_87D2F4;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r3_ready10
// FO: 0x004FB050 | RVA: 0x004FBC50 | VA: 0x008FBC50 | address: VERIFIED
// 1.1.0 FO: 0x004FC2C0 | RVA: 0x004FCEC0 | VA: 0x008FCEC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_ready10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // eax
  Vec *p_world_70; // [esp-8h] [ebp-18h]
  Vec *v4; // [esp-8h] [ebp-18h]
  float v5; // [esp+18h] [ebp+8h]
  float v6; // [esp+18h] [ebp+8h]

  if ( pEm->Motion_1D8.Seq_frame_B8 > 1.700000047683716 && pEm->Motion_1D8.Seq_frame_B8 < 2.3 )
  {
    if ( pEm->m_Work2_430 == 1 )
    {
      p_world_70 = &cModel::getPartsPtr(pEm, 0)->world_70;
      SndCall(1u, 0x29u, p_world_70, 0, 0, 0);
    }
    else
    {
      v4 = &cModel::getPartsPtr(pEm, 0)->world_70;
      SndCall(1u, 0x28u, v4, 0, 0, 0);
    }
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    v5 = Wep_7D8->m_CamAdjY_30 / (4.0 - pEm->Motion_1D8.Seq_frame_B8);
    pEm->ang_A0.y = v5 + pEm->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - v5;
  }
  cModel::motionMove(pEm);
  v6 = 4.0;
  if ( WPadMode == 1 )
    v6 = flt_87D2F4 + 4.0;
  if ( v6 <= (double)pEm->Motion_1D8.Seq_frame_B8 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}
// 87D2F4: using guessed type float flt_87D2F4;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r3_ready20
// FO: 0x004FB200 | RVA: 0x004FBE00 | VA: 0x008FBE00 | address: VERIFIED
// 1.1.0 FO: 0x004FC470 | RVA: 0x004FD070 | VA: 0x008FD070 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_ready20(cPlayer *pEm)
{
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 >= 4.0 )
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep02_r3_ready30
// FO: 0x004FB2B0 | RVA: 0x004FBEB0 | VA: 0x008FBEB0 | address: VERIFIED
// 1.1.0 FO: 0x004FC520 | RVA: 0x004FD120 | VA: 0x008FD120 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_ready30(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  double m_Delay_8; // st7
  double m_Val1_4; // st5
  float Distance3; // [esp+10h] [ebp-4h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEmc; // [esp+1Ch] [ebp+8h]
  float pEma; // [esp+1Ch] [ebp+8h]

  if ( MotionMove(pEm, 0) )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
  }
  pEm->ang_A0.y = Muku(&pEm->pos_94, &stru_87D2E8, pEm->ang_A0.y, 0.39269909) + pEm->ang_A0.y;
  pEm->pos_94.x = stru_87D2DC.x * 0.4000000059604645 + pEm->pos_94.x * 0.6000000238418579;
  pEm->pos_94.z = 0.4000000059604645 * stru_87D2DC.z + 0.6000000238418579 * pEm->pos_94.z;
  Distance3 = GetDistance3(&stru_87D2DC, &stru_87D2E8);
  pEmb = stru_87D2E8.y - stru_87D2DC.y;
  pEmc = atan2f(Distance3, pEmb);
  pEma = pEmc / 0.7853981852531433 - m3r.m_Val0_0;
  if ( pEma > 0.05000000074505806 )
    pEma = 0.050000001;
  if ( pEma < -0.05000000074505806 )
    pEma = -0.050000001;
  m3r.m_Val1_4 = m3r.m_Val1_4 + pEma;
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
// wep02_r3_set00
// FO: 0x004FB520 | RVA: 0x004FC120 | VA: 0x008FC120 | address: VERIFIED
// 1.1.0 FO: 0x004FC790 | RVA: 0x004FD390 | VA: 0x008FD390 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_set00(cPlayer *pEm)
{
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x26],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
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
// wep02_r3_fire00
// FO: 0x004FB5A0 | RVA: 0x004FC1A0 | VA: 0x008FC1A0 | address: VERIFIED
// 1.1.0 FO: 0x004FC810 | RVA: 0x004FD410 | VA: 0x008FD410 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r3_fire00(cPlayer *pEm)
{
  uint32_t *pWep_44; // eax
  float *v2; // edi
  cPlWep *Wep_7D8; // eax
  float ang_x; // [esp+14h] [ebp-2Ch] BYREF
  Vec a_b; // [esp+18h] [ebp-28h] BYREF
  Vec a; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  pWep_44 = pG->pWep_44;
  cMot3::set(
    &mot3,
    pEm,
    (uint32_t)pWep_44 + pWep_44[0x29],
    (uint32_t)pWep_44 + pWep_44[0x2A],
    (uint32_t)pWep_44 + pWep_44[0x2B],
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
  v2 = cModel::getPartsPtr(pEm, 0xA)->mat_C[0];
  a.y = -24.0;
  a.z = 38.330002;
  PSMTXMultVec((const float (*)[4])v2, &a, &a);
  b.x = -50000.0;
  b.y = fRand1_1() * 200.0;
  b.z = fRand1_1() * 200.0;
  PSMTXMultVecSR((const float (*)[4])v2, &b, &b);
  if ( WPadMode == 1 && GetPlWepWiiSightPos(&a_b, pEm, pG->weapon_no_4FC0, 0xA, 3, 0) )
  {
    PSVECSubtract(&a_b, &a, &a_b);
    CalcPlWepAimVecLimit(&b, &b, &a_b, 0.52359879);
  }
  PSVECAdd(&a, &b, &b);
  PlWepHitCheck2(pEm, &a, &b, pG->weapon_no_4FC0, 0, 6000.0);
  Wep_7D8 = pEm->Wep_7D8;
  LODWORD(pEm->m_Work5_43C) = 1;
  pEm->m_Work4_mb_438 = 1;
  *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 2u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  pEm->r_no_3_FF = 1;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wepDown
// FO: 0x004FB8C0 | RVA: 0x004FC4C0 | VA: 0x008FC4C0 | address: VERIFIED
// 1.1.0 FO: 0x004FCB30 | RVA: 0x004FD730 | VA: 0x008FD730 | code: same
// name: LIKELY (was wep02_reloadMotion_4FC4C0; GameCube wep02/pl_handgun.cpp)
// called by: wep02_r2_reload, wep02_r2_set
//======================================================================
void __usercall wepDown(int a1@<esi>)
{
  unsigned __int8 v1; // dl
  cPlWaist *v2; // ecx
  float start_seq_frame; // [esp+0h] [ebp-18h]
  double v4; // [esp+Ch] [ebp-Ch]
  uint8_t hokan_time; // [esp+14h] [ebp-4h]

  *(_BYTE *)(a1 + 0x320) = 0;
  if ( dmMotCk() )
  {
    if ( *(_BYTE *)(a1 + 0xFF) )
    {
      hokan_time = 5;
      v1 = 3;
    }
    else
    {
      hokan_time = 3;
      v1 = 0;
    }
    start_seq_frame = (float)v1;
    MotionSetCore(
      (cModel *)a1,
      (MOTION_INFO *)(a1 + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]),
      hokan_time,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    *(_DWORD *)(a1 + 0xFC) = 0x20000;
  }
  else
  {
    *(_DWORD *)(a1 + 0xFC) = 0x1000000;
    *(float *)(a1 + 0x544) = 0.0;
    *(_BYTE *)(a1 + 0x549) = 0xF;
  }
  cModel::motionMove((cModel *)a1);
  *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 0x7D8) + 0x34) + 0x352) = 4;
  *(_WORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 0x7D8) + 0x34) + 0x2CE) &= ~0x200u;
  v2 = *(cPlWaist **)(a1 + 0x7E0);
  if ( WPadMode == 1 )
  {
    cPlWaist::set(v2, 0.0, 0.40000001);
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
  }
  else
  {
    v4 = *(float *)(a1 + 0xA4);
    *(float *)(a1 + 0xA4) = v4 - cPlWaist::set(v2, 0.0, 0.40000001);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r2_reload
// FO: 0x004FBA30 | RVA: 0x004FC630 | VA: 0x008FC630 | address: VERIFIED
// 1.1.0 FO: 0x004FCCA0 | RVA: 0x004FD8A0 | VA: 0x008FD8A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r2_reload(cPlayer *pEm)
{
  uint32_t v1; // eax
  uint16_t *v2; // eax
  cPlWep *Wep_7D8; // edx
  double Seq_frame_B8; // st7
  double v5; // st6
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  uint16_t *v8; // eax
  cPlWep *v9; // ecx
  double v10; // [esp+10h] [ebp-8h]
  double Mot_frame_24; // [esp+10h] [ebp-8h]

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0u:
        if ( pG->weapon_lv_reload_4FCA == 1 )
        {
          v1 = pG->pWep_44[0x2E];
        }
        else
        {
          if ( pG->weapon_lv_reload_4FCA == 2 )
          {
            v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
            goto LABEL_9;
          }
          v1 = pG->pWep_44[0x2D];
        }
        v2 = (uint16_t *)((char *)pG->pWep_44 + v1);
LABEL_9:
        MotionSetCore(pEm, &pEm->Motion_1D8, v2, 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
        cModel::motionMove(pEm);
        Wep_7D8 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 5;
        break;
      case 1u:
        if ( PlReloadEndTbl[pG->weapon_no_4FC0][pG->weapon_lv_reload_4FCA] > (double)pEm->Motion_1D8.Mot_frame_24 )
        {
          Seq_frame_B8 = pEm->Motion_1D8.Seq_frame_B8;
          v5 = (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1);
          goto LABEL_17;
        }
        if ( joyKamae() )
          goto LABEL_12;
        if ( (pEm->stat_468 & 0x40) == 0 )
          goto LABEL_15;
        *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
        pEm->field_320 = 0;
        cModel::motionMove(pEm);
        return;
      case 2u:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x26],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          0);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_20;
      case 3u:
LABEL_20:
        if ( (wep_pitch.x > -0.1000000014901161 || wep_pitch.x < 0.1000000014901161) && !joyKamae() )
        {
          if ( (pEm->stat_468 & 0x40) != 0 )
          {
            *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
            pEm->field_320 = 0;
          }
          else
          {
            wepDown((int)pEm);
            pEm->r_no_3_FF = 1;
          }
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
    return;
  }
  switch ( pEm->r_no_3_FF )
  {
    case 0u:
      if ( pG->weapon_lv_reload_4FCA == 1 )
      {
        pWep_44 = pG->pWep_44;
        v7 = pWep_44[0x2E];
      }
      else
      {
        if ( pG->weapon_lv_reload_4FCA == 2 )
        {
          v8 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2F]);
          goto LABEL_36;
        }
        pWep_44 = pG->pWep_44;
        v7 = pWep_44[0x2D];
      }
      v8 = (uint16_t *)((char *)pWep_44 + v7);
LABEL_36:
      MotionSetCore(pEm, &pEm->Motion_1D8, v8, 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      cModel::motionMove(pEm);
      v9 = pEm->Wep_7D8;
      pEm->r_no_3_FF = 1;
      *(_WORD *)&v9->m_pWep_34->r_no_0_352 = 5;
      return;
    case 1u:
      if ( m3r.m_Val0_0 < -0.1000000014901161 || m3r.m_Val0_0 > 0.1000000014901161 )
      {
        Mot_frame_24 = pEm->Motion_1D8.Mot_frame_24;
        if ( GetWeaponReloadTime() > Mot_frame_24 )
          goto LABEL_50;
        if ( joyKamae() )
        {
LABEL_12:
          pEm->r_no_3_FF = 2;
          cModel::motionMove(pEm);
          return;
        }
        goto LABEL_44;
      }
      if ( !joyKamae() )
      {
        v10 = pEm->Motion_1D8.Mot_frame_24;
        if ( GetWeaponReloadTime() <= v10 )
        {
LABEL_44:
          if ( (pEm->stat_468 & 0x40) != 0 )
          {
            *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
            cModel::motionMove(pEm);
          }
          else
          {
LABEL_15:
            wepDown((int)pEm);
            pEm->r_no_3_FF = 1;
            cModel::motionMove(pEm);
          }
          return;
        }
      }
      Seq_frame_B8 = pEm->Motion_1D8.Seq_frame_B8;
      v5 = (double)(pEm->Motion_1D8.Seq_frame_num_BC - 1);
LABEL_17:
      if ( v5 > Seq_frame_B8 )
        goto LABEL_50;
      *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      cModel::motionMove(pEm);
      return;
    case 2u:
      cMot3::set(
        &mot3,
        pEm,
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x26],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
        (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
        0,
        9u,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        0);
      pEm->m_Work0_428 = 0;
      pEm->r_no_3_FF = 3;
      goto LABEL_47;
    case 3u:
LABEL_47:
      if ( ++pEm->m_Work0_428 >= 9 )
        *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
      cMot3::move(&mot3, m3r.m_Val0_0);
LABEL_50:
      cModel::motionMove(pEm);
      return;
    default:
      return;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r2_ready
// FO: 0x004FBF80 | RVA: 0x004FCB80 | VA: 0x008FCB80 | address: VERIFIED
// 1.1.0 FO: 0x004FD1F0 | RVA: 0x004FDDF0 | VA: 0x008FDDF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r2_ready(cPlayer *pEm)
{
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  wep02_r3_ready_tbl[pEm->r_no_3_FF](pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( joyKamae() || pEm->r_no_3_FF == 3 )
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
  else
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&pEm->r_no_0_FC = 0;
    pEm->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
    pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r2_set
// FO: 0x004FC140 | RVA: 0x004FCD40 | VA: 0x008FCD40 | address: VERIFIED
// 1.1.0 FO: 0x004FD3B0 | RVA: 0x004FDFB0 | VA: 0x008FDFB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r2_set(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

  wep02_r3_set_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
  cPlayer::setLaserSight(pEm, 1, 0, 0);
  if ( !joyKamae() )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
      pEm->field_320 = 0;
      if ( WPadMode == 1 )
      {
        m3r.m_Val1_4 = 0.0;
        m3r.m_Val0_0 = 0.0;
      }
    }
    else
    {
      wepDown((int)pEm);
    }
    pEm->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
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
    SndCall(2u, 0x17u, &PartsPtr->world_70, 0, 0, 0);
  }
  else if ( joyFireOn() && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    goto LABEL_9;
  }
  if ( cPlayer::keyReload(pEm) && pEm->Wep_7D8->m_pWep_34->reloadable(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->m_Work0_428 = 1;
    *(_DWORD *)&pEm->r_no_0_FC = 0x40600;
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep02_r2_fire
// FO: 0x004FC2F0 | RVA: 0x004FCEF0 | VA: 0x008FCEF0 | address: VERIFIED
// 1.1.0 FO: 0x004FD560 | RVA: 0x004FE160 | VA: 0x008FE160 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep02_r2_fire(cPlayer *pEm)
{
  wep02_r3_fire_tbl[pEm->r_no_3_FF](pEm);
  PlWepLockCtrl(pEm, 0);
}

//======================================================================
// PlHandgunMove
// FO: 0x004FC320 | RVA: 0x004FCF20 | VA: 0x008FCF20 | address: VERIFIED
// 1.1.0 FO: 0x004FD590 | RVA: 0x004FE190 | VA: 0x008FE190 | code: same
// address taken by: prologPl_wep01, prologPl_wep02, prologPl_wep04, prologPl_wep05, prologPl_wep06, prologPl_wep15, prologPl_wep38, prologPl_wep43 (+2 more)
//======================================================================
void __cdecl PlHandgunMove(cPlayer *pEm)
{
  wep02_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

