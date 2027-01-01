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
void __cdecl wep17_r3_set10(cPlayer *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// wep17_r3_set20
// FO: 0x00515870 | RVA: 0x00516470 | VA: 0x00916470 | address: VERIFIED
// 1.1.0 FO: 0x00516AE0 | RVA: 0x005176E0 | VA: 0x009176E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_set20(cPlayer *pEm)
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
// wep17_r3_set30
// FO: 0x00515950 | RVA: 0x00516550 | VA: 0x00916550 | address: VERIFIED
// 1.1.0 FO: 0x00516BC0 | RVA: 0x005177C0 | VA: 0x009177C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_set30(cPlayer *pEm)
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
// wep17_r3_set40
// FO: 0x00515A30 | RVA: 0x00516630 | VA: 0x00916630 | address: VERIFIED
// 1.1.0 FO: 0x00516CA0 | RVA: 0x005178A0 | VA: 0x009178A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_set40(cPlayer *pEm)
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
void __cdecl wep17_r3_fire10(cPlayer *pEm)
{
  cPlWep *Wep_7D8; // ecx

  cModel::motionMove(pEm);
  if ( joyKamae()
    && joyFireOn()
    && pG->weapon_no_4FC0 == 0x11
    && MotionCheckCrossFrame(&pEm->Motion_1D8, 1.0)
    && pEm->m_Work4_mb_438 < 3
    && cObjWep::bulletNum(pEm->Wep_7D8->m_pWep_34) )
  {
    pEm->r_no_3_FF = 0;
  }
  if ( MotionCheckCrossFrame(&pEm->Motion_1D8, 5.0) )
  {
    Wep_7D8 = pEm->Wep_7D8;
    pEm->m_Work4_mb_438 = 0;
    Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    *(_DWORD *)&pEm->r_no_0_FC = 0x4010600;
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
int __cdecl ckEmWep(cEm *pEm0)
{
  int v1; // edi
  cEm *v2; // esi

  v1 = 0;
  dword_87D484 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v2 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1
      && ((int (__thiscall *)(char *))v2->checkThrow)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C)
      && Front_check(pEm0, v2, 1.5707964)
      && !cSatMgr::hitCheck(
            &SatMgr,
            &pEm0->childParts_F4->cModel::world_70,
            &v2->childParts_F4->cModel::world_70,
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
  dword_87D484 = (int)v2;
  return 1;
}
// 87D484: using guessed type int dword_87D484;

//======================================================================
// wep17_r3_ready00
// FO: 0x00515C50 | RVA: 0x00516850 | VA: 0x00916850 | address: VERIFIED
// 1.1.0 FO: 0x00516EC0 | RVA: 0x00517AC0 | VA: 0x00917AC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_ready00(cPlayer *a1)
{
  bool v1; // zf
  double v2; // st6
  cPlNeck *Neck_7DC; // ecx
  cParts *PartsPtr; // eax
  bool v5; // al
  cPlNeck *v6; // ecx
  cParts *v7; // eax
  uint32_t *pWep_44; // edx
  float src_dir; // [esp+0h] [ebp-48h]
  float r0; // [esp+8h] [ebp-40h]
  float CameraPitch; // [esp+1Ch] [ebp-2Ch]
  float v12; // [esp+1Ch] [ebp-2Ch]
  float v13; // [esp+1Ch] [ebp-2Ch]
  Vec pNorm; // [esp+20h] [ebp-28h] BYREF
  Vec a; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec ab; // [esp+38h] [ebp-10h] BYREF

  v1 = PlKnifeToWepReady == 0;
  a1->m_Work1_42C = 0;
  if ( v1 )
  {
    a1->Wep_7D8->m_CenterY_2C = 0.0;
    CameraPitch = CameraControl::getCameraPitch(&CamCtrl);
    v2 = CameraPitch;
    if ( CameraPitch > 0.0 )
    {
      v12 = v2 + v2;
      v2 = v12;
    }
    a1->Wep_7D8->m_CenterX_28 = v2;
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
    Neck_7DC = a1->Neck_7DC;
    a1->m_Fwork0_448 = 0.0;
    cPlNeck::init(Neck_7DC, 0, 0, 0);
    PartsPtr = cModel::getPartsPtr(a1, 0xA);
    SndCall(2u, 9u, &PartsPtr->world_70, 0, 0, 0);
    *(_WORD *)&a1->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
    a1->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    if ( HIBYTE(pG->curRoomId_4FAC) >= 2u && !a1->m_Work0_428 && (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
    {
      a.x = 0.0;
      a.y = 1000.0;
      a.z = 0.0;
      PSVECAdd(&a, &a1->pos_94, &a);
      ab.x = 0.0;
      ab.y = 0.0;
      ab.z = 1000.0;
      RotVector(&ab, &a1->ang_A0, &ab);
      PSVECAdd(&ab, &a, &ab);
      if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &pNorm, (SAT_TYPE)0, 0) )
      {
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &a1->pos_94, &ab);
        a.x = -1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &a1->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &a1->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
          {
LABEL_12:
            a.x = -pNorm.x;
            a1->m_Work0_428 = 0;
            a1->m_Work1_42C = 1;
            a.y = 0.0;
            a.z = -pNorm.z;
            r0 = 3.1415927;
LABEL_13:
            src_dir = a1->ang_A0.y;
            *(_WORD *)&a1->r_no_2_FE = 6;
            a1->ang_A0.y = Muku3(src_dir, &a, r0) + a1->ang_A0.y;
            return;
          }
        }
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &a1->pos_94, &ab);
        a.x = 1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &a1->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &a1->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
          {
LABEL_16:
            a.x = -pNorm.x;
            a1->m_Work0_428 = 1;
            a1->m_Work1_42C = 1;
            a.y = 0.0;
            a.z = -pNorm.z;
            r0 = 3.1415927;
            goto LABEL_13;
          }
        }
      }
      if ( ckEmWep(a1) )
        goto LABEL_18;
    }
    cPlWep::lockInit(a1->Wep_7D8);
  }
  else
  {
    a1->Wep_7D8->m_CenterY_2C = 0.0;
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
    v6 = a1->Neck_7DC;
    a1->m_Fwork0_448 = 0.0;
    cPlNeck::init(v6, 0, 0, 0);
    v7 = cModel::getPartsPtr(a1, 0xA);
    SndCall(2u, 9u, &v7->world_70, 0, 0, 0);
    a1->Wep_7D8->m_pWep_34->atari_2B4.m_flag_1A |= 0x200u;
    if ( HIBYTE(pG->curRoomId_4FAC) >= 2u && !a1->m_Work0_428 && (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
    {
      a.x = 0.0;
      a.y = 1000.0;
      a.z = 0.0;
      PSVECAdd(&a, &a1->pos_94, &a);
      ab.x = 0.0;
      ab.y = 0.0;
      ab.z = 1000.0;
      RotVector(&ab, &a1->ang_A0, &ab);
      PSVECAdd(&ab, &a, &ab);
      if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, &pNorm, (SAT_TYPE)0, 0) )
      {
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &a1->pos_94, &ab);
        a.x = -1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &a1->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &a1->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
            goto LABEL_12;
        }
        ab.x = 0.0;
        ab.y = 500.0;
        ab.z = 0.0;
        PSVECAdd(&ab, &a1->pos_94, &ab);
        a.x = 1000.0;
        a.y = 0.0;
        a.z = 0.0;
        RotVector(&a, &a1->ang_A0, &a);
        PSVECAdd(&a, &ab, &a);
        if ( !cSatMgr::hitCheck(&SatMgr, &ab, &a, 0, 0, (SAT_TYPE)0, 0) )
        {
          ab.x = 0.0;
          ab.y = 0.0;
          ab.z = 2000.0;
          RotVector(&ab, &a1->ang_A0, &ab);
          PSVECAdd(&ab, &a, &ab);
          if ( !cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
            goto LABEL_16;
        }
      }
      if ( ckEmWep(a1) )
      {
LABEL_18:
        v5 = KeyOnCheck_0(KEY_RIGHT);
        a1->m_Work1_42C = 0;
        *(_WORD *)&a1->r_no_2_FE = 6;
        a1->m_Work0_428 = !v5;
        return;
      }
    }
    cPlWep::lockInit(a1->Wep_7D8);
    if ( WPadMode == 1 )
    {
      a1->field_320 = 1;
      pWep_44 = pG->pWep_44;
      flt_87D488 = 9.0;
      cMot3::set(
        &mot3,
        a1,
        a1->m_MotTbl_46C[0x57],
        (uint32_t)pWep_44 + pWep_44[0x17],
        (uint32_t)pWep_44 + pWep_44[0x19],
        a1->m_MotTbl_46C[0x58],
        a1->Motion_1D8.Hokan_cnt_C5,
        PUSH,
        (MOTION_FLAGS_mb)4u,
        (unsigned __int16)(int)a1->Motion_1D8.Mot_frame_24);
      goto LABEL_21;
    }
  }
  cMot3::set(
    &mot3,
    a1,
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
  a1->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// 87D488: using guessed type float flt_87D488;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep17_r3_ready10
// FO: 0x00516640 | RVA: 0x00517240 | VA: 0x00917240 | address: VERIFIED
// 1.1.0 FO: 0x005178B0 | RVA: 0x005184B0 | VA: 0x009184B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_ready10(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  float pEm; // [esp+14h] [ebp+8h]

  if ( a1->Motion_1D8.Seq_frame_B8 > 1.700000047683716 && a1->Motion_1D8.Seq_frame_B8 < 2.3 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0);
    SndCall(1u, 0x29 - (a1->m_Work2_430 != 1), &PartsPtr->world_70, 0, 0, 0);
  }
  MotionMove(a1, 0);
  pEm = 4.0;
  if ( WPadMode == 1 )
    pEm = flt_87D488 + 4.0;
  if ( pEm <= (double)a1->Motion_1D8.Seq_frame_B8 )
    *(_DWORD *)&a1->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}
// 87D488: using guessed type float flt_87D488;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep17_r3_ready20
// FO: 0x00516790 | RVA: 0x00517390 | VA: 0x00917390 | address: VERIFIED
// 1.1.0 FO: 0x00517A00 | RVA: 0x00518600 | VA: 0x00918600 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_ready20(cPlayer *a1)
{
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 >= 4.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x4010600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep17_r3_ready30
// FO: 0x00516840 | RVA: 0x00517440 | VA: 0x00917440 | address: VERIFIED
// 1.1.0 FO: 0x00517AB0 | RVA: 0x005186B0 | VA: 0x009186B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_ready30(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  double m_Delay_8; // st7
  double m_Val1_4; // st5
  float Distance3; // [esp+10h] [ebp-4h]
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEm; // [esp+1Ch] [ebp+8h]

  if ( MotionMove(a1, 0) )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  }
  a1->ang_A0.y = Muku(&a1->pos_94, &stru_87D46C, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
  a1->pos_94.x = stru_87D478.x * 0.4000000059604645 + a1->pos_94.x * 0.6000000238418579;
  a1->pos_94.z = 0.4000000059604645 * stru_87D478.z + 0.6000000238418579 * a1->pos_94.z;
  Distance3 = GetDistance3(&stru_87D478, &stru_87D46C);
  pEma = stru_87D46C.y - stru_87D478.y;
  pEmb = atan2f(Distance3, pEma);
  pEm = pEmb / 0.7853981852531433 - m3r.m_Val0_0;
  if ( pEm > 0.05000000074505806 )
    pEm = 0.050000001;
  if ( pEm < -0.05000000074505806 )
    pEm = -0.050000001;
  m3r.m_Val1_4 = m3r.m_Val1_4 + pEm;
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
  cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}

//======================================================================
// wep17_r3_set00
// FO: 0x00516AB0 | RVA: 0x005176B0 | VA: 0x009176B0 | address: VERIFIED
// 1.1.0 FO: 0x00517D20 | RVA: 0x00518920 | VA: 0x00918920 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r3_set00(cPlayer *pEm)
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
void __cdecl wep17_r3_fire00(cPlayer *pEm)
{
  uint32_t *pWep_44; // edx
  uint32_t v2; // eax
  uint32_t v3; // ecx
  uint32_t v4; // edx
  float *v5; // edi
  float ang_x; // [esp+14h] [ebp-2Ch] BYREF
  Vec a_b; // [esp+18h] [ebp-28h] BYREF
  Vec a; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  cObjWep::trigger(pEm->Wep_7D8->m_pWep_34);
  pWep_44 = pG->pWep_44;
  if ( pG->weapon_no_4FC0 == 0x11 )
  {
    v2 = pWep_44[0x3D];
    v3 = pWep_44[0x3E];
    v4 = pWep_44[0x3F];
  }
  else if ( pG->weapon_type_4FC1 == 2 )
  {
    v2 = pWep_44[0x14];
    v3 = pWep_44[0x18];
    v4 = pWep_44[0x1A];
  }
  else
  {
    v2 = pWep_44[0x21];
    v3 = pWep_44[0x22];
    v4 = pWep_44[0x23];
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
  *(_WORD *)&pEm->Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 2u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  pEm->r_no_3_FF = 1;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wepDown_0
// FO: 0x00516E90 | RVA: 0x00517A90 | VA: 0x00917A90 | address: VERIFIED
// 1.1.0 FO: 0x00518100 | RVA: 0x00518D00 | VA: 0x00918D00 | code: same
// GameCube name: wepDown
// called by: wep17_r2_reload, wep17_r2_set
//======================================================================
void __usercall wepDown_0(int a1@<esi>)
{
  unsigned __int8 v1; // cl
  float a2; // [esp+0h] [ebp-18h]
  double v3; // [esp+Ch] [ebp-Ch]
  uint8_t hokan_time; // [esp+14h] [ebp-4h]

  if ( dmMotCk() )
  {
    if ( *(_BYTE *)(a1 + 0xFF) )
    {
      hokan_time = 5;
      v1 = 7;
    }
    else
    {
      hokan_time = 3;
      v1 = 0;
    }
    a2 = (float)v1;
    MotionSetCore(
      (cModel *)a1,
      (MOTION_INFO *)(a1 + 0x1D8),
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x15]),
      0,
      hokan_time,
      (MOTION_FLAGS_mb)5u,
      a2,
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
  if ( WPadMode == 1 )
  {
    *(_BYTE *)(a1 + 0x320) = 0;
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
    cPlWaist::set(*(cPlWaist **)(a1 + 0x7E0), 0.0, 0.40000001);
  }
  else
  {
    v3 = *(float *)(a1 + 0xA4);
    *(float *)(a1 + 0xA4) = v3 - cPlWaist::set((cPlWaist *)*(_DWORD *)(a1 + 0x7E0), 0.0, 0.40000001);
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep17_r2_reload
// FO: 0x00517000 | RVA: 0x00517C00 | VA: 0x00917C00 | address: VERIFIED
// 1.1.0 FO: 0x00518270 | RVA: 0x00518E70 | VA: 0x00918E70 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r2_reload(cPlayer *pEm)
{
  uint32_t v1; // eax
  uint16_t *v2; // eax
  cPlWep *Wep_7D8; // eax
  uint32_t v4; // ecx
  char *v5; // ecx
  uint32_t *pWep_44; // edx
  uint32_t v7; // eax
  uint16_t *v8; // eax
  cPlWep *v9; // edx

  if ( WPadMode == 1 )
  {
    switch ( pEm->r_no_3_FF )
    {
      case 0u:
        if ( pG->weapon_no_4FC0 == 0x11 )
        {
          if ( pG->weapon_lv_reload_4FCA == 1 )
          {
            v1 = pG->pWep_44[0x27];
          }
          else
          {
            if ( pG->weapon_lv_reload_4FCA == 2 )
            {
              v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
              goto LABEL_13;
            }
            v1 = pG->pWep_44[0x40];
          }
        }
        else
        {
          if ( pG->weapon_type_4FC1 == 2 )
          {
            v2 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x16]);
            goto LABEL_13;
          }
          v1 = pG->pWep_44[0x24];
        }
        v2 = (uint16_t *)((char *)pG->pWep_44 + v1);
LABEL_13:
        MotionSetCore(pEm, &pEm->Motion_1D8, v2, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
        MotionMove(pEm, 0);
        pEm->Wep_7D8->m_WepUd_24 = 1;
        Wep_7D8 = pEm->Wep_7D8;
        pEm->r_no_3_FF = 1;
        *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 5;
        return;
      case 1u:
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
          *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
        }
        return;
      case 2u:
        if ( pG->weapon_no_4FC0 == 0x11 )
        {
          if ( pG->weapon_lv_reload_4FCA == 1 )
          {
            v4 = pG->pWep_44[0x27];
            goto LABEL_34;
          }
          if ( pG->weapon_lv_reload_4FCA != 2 )
          {
            v4 = pG->pWep_44[0x40];
LABEL_34:
            v5 = (char *)pG->pWep_44 + v4;
            goto LABEL_35;
          }
          v5 = (char *)pG->pWep_44 + pG->pWep_44[0x2A];
        }
        else
        {
          if ( pG->weapon_type_4FC1 != 2 )
          {
            v4 = pG->pWep_44[0x24];
            goto LABEL_34;
          }
          v5 = (char *)pG->pWep_44 + pG->pWep_44[0x16];
        }
LABEL_35:
        cMot3::set(
          &mot3,
          pEm,
          (uint32_t)v5,
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x17],
          (uint32_t)pG->pWep_44 + pG->pWep_44[0x19],
          0,
          9u,
          PUSH,
          (MOTION_FLAGS_mb)4u,
          (unsigned __int16)(int)pEm->Motion_1D8.Mot_frame_24);
        pEm->m_Work0_428 = 0;
        pEm->r_no_3_FF = 3;
        goto LABEL_36;
      case 3u:
LABEL_36:
        cMot3::move(&mot3, m3r.m_Val0_0);
        if ( cModel::motionMove(pEm) )
          *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        PlWepLockCtrlUsePoint(pEm);
        return;
      default:
        return;
    }
  }
  if ( !pEm->r_no_3_FF )
  {
    if ( pG->weapon_no_4FC0 == 0x11 )
    {
      if ( pG->weapon_lv_reload_4FCA == 1 )
      {
        pWep_44 = pG->pWep_44;
        v7 = pWep_44[0x27];
        goto LABEL_55;
      }
      if ( pG->weapon_lv_reload_4FCA != 2 )
      {
        pWep_44 = pG->pWep_44;
        v7 = pWep_44[0x40];
LABEL_55:
        v8 = (uint16_t *)((char *)pWep_44 + v7);
        goto LABEL_56;
      }
      v8 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x2A]);
    }
    else
    {
      if ( pG->weapon_type_4FC1 != 2 )
      {
        pWep_44 = pG->pWep_44;
        v7 = pWep_44[0x24];
        goto LABEL_55;
      }
      v8 = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x16]);
    }
LABEL_56:
    MotionSetCore(pEm, &pEm->Motion_1D8, v8, 0, 3u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    MotionMove(pEm, 0);
    pEm->Wep_7D8->m_WepUd_24 = 1;
    v9 = pEm->Wep_7D8;
    pEm->r_no_3_FF = 1;
    *(_WORD *)&v9->m_pWep_34->r_no_0_352 = 5;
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
          *(_DWORD *)&pEm->r_no_0_FC = 0x10600;
        }
        else if ( (pEm->stat_468 & 0x40) != 0 )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
        }
        else
        {
          wepDown_0((int)pEm);
        }
      }
    }
    else if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
LABEL_19:
      wepDown_0((int)pEm);
      pEm->r_no_3_FF = 1;
    }
  }
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep17_r2_ready
// FO: 0x005174B0 | RVA: 0x005180B0 | VA: 0x009180B0 | address: VERIFIED
// 1.1.0 FO: 0x00518720 | RVA: 0x00519320 | VA: 0x00919320 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r2_ready(cPlayer *pEm)
{
  bool v1; // zf
  cPlWep *Wep_7D8; // eax
  cPlWep *v3; // eax
  cPlWep *v4; // edx
  cEm *m_pEm_558; // eax
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  v1 = pEm->r_no_3_FF == 0x64;
  pEm->m_Work0_428 = 0;
  if ( v1 )
  {
    pEm->r_no_3_FF = 0;
    pEm->m_Work0_428 = 1;
  }
  if ( (Key.btn_on_18.lo & 1) != 0 )
  {
    Wep_7D8 = pEm->Wep_7D8;
    if ( Wep_7D8->m_WepUd_24 )
      Wep_7D8->m_WepUd_24 = 0;
  }
  else
  {
    v3 = pEm->Wep_7D8;
    if ( (Key.btn_on_18.lo & 2) != 0 )
    {
      if ( v3->m_WepUd_24 != 2 )
        v3->m_WepUd_24 = 2;
    }
    else if ( v3->m_WepUd_24 != 1 )
    {
      v3->m_WepUd_24 = 1;
    }
  }
  funcs_9193AF[pEm->r_no_3_FF]((cEmWep *)pEm);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(pEm);
  if ( !joyKamae() && pEm->r_no_3_FF != 3 )
  {
    if ( (pEm->stat_468 & 0x40) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
    }
    else
    {
      v4 = pEm->Wep_7D8;
      *(_DWORD *)&pEm->r_no_0_FC = 0;
      v4->m_pWep_34->atari_2B4.m_flag_1A &= ~0x200u;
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
// 82A488: using guessed type int (__cdecl *funcs_9193AF[4])(cEmWep *);
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep17_r2_set
// FO: 0x00517700 | RVA: 0x00518300 | VA: 0x00918300 | address: VERIFIED
// 1.1.0 FO: 0x00518970 | RVA: 0x00519570 | VA: 0x00919570 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r2_set(cPlayer *pEm)
{
  cParts *PartsPtr; // eax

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
    *(_DWORD *)&pEm->r_no_0_FC = 0x1100;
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
    goto LABEL_11;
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
// wep17_r2_fire
// FO: 0x005178D0 | RVA: 0x005184D0 | VA: 0x009184D0 | address: VERIFIED
// 1.1.0 FO: 0x00518B40 | RVA: 0x00519740 | VA: 0x00919740 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep17_r2_fire(cPlayer *pEm)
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
void __cdecl Wep17_move(cPlayer *pEm)
{
  wep17_r2_move_tbl[pEm->r_no_2_FE](pEm);
  cPlWep::lockMove(pEm->Wep_7D8);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// noxref_5197C0
// FO: 0x00517950 | RVA: 0x00518550 | VA: 0x00918550 | address: VERIFIED
// 1.1.0 FO: 0x00518BC0 | RVA: 0x005197C0 | VA: 0x009197C0 | code: same
// called by: nobody found
//======================================================================
cObj *__cdecl noxref_5197C0(uint32_t a1)
{
  cObj *Back; // esi

  Back = cManager_cObj_::createBack(&ObjMgr, pG->weapon_no_4FC0 == 0x11 ? 0x34 : 0x27);
  Back->__vftable[2].endEvent(Back, a1);
  return Back;
}

//======================================================================
// Wep17_init
// FO: 0x005179A0 | RVA: 0x005185A0 | VA: 0x009185A0 | address: VERIFIED
// 1.1.0 FO: 0x00518C10 | RVA: 0x00519810 | VA: 0x00919810 | code: same
// address taken by: prologPl_wep17
//======================================================================
void __cdecl Wep17_init(cPlayer *pEm)
{
  cObjWep *Back; // edi
  GLOBAL_WK *v2; // eax

  Back = (cObjWep *)cManager_cObj_::createBack(&ObjMgr, pG->weapon_no_4FC0 == 0x11 ? 0x34 : 0x27);
  Back->init(Back, pEm);
  pEm->Wep_7D8->m_pWep_34 = Back;
  Back->setMotion(Back, pEm);
  v2 = pG;
  if ( pG->weapon_no_4FC0 == 3 )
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
    v2 = pG;
  }
  EspDataLoad((uint32_t)v2->pWep_44 + v2->pWep_44[4], 0x4Eu, ESP_DATALOAD_MULTI_ERROR);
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

