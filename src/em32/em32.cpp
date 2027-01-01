// em32/em32.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 102 | FO 0x000FD710 .. 0x006FB790

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em32_R0_move_tbl[4])(cEm32 *) = { &em32_R0_Init, &em32_R0_Move, &em32_R0_Damage, &em32_R0_Die }; // EXE VA 0x00BF5D10 (1.1.0: 0x00BF6D10) LIKELY
void (__cdecl *em32_R1_move_tbl[2])(cEm32 *) = { &em32_R1_br_Dummy, &em32_R1_Parasite }; // EXE VA 0x00BF5D20 (1.1.0: 0x00BF6D20) LIKELY
void (__cdecl *em32_R1_move_tbl_4[2])(cEm32 *) = { &em32_R1_Parasite, &em32_R1_br_Dummy }; // EXE VA 0x00BF5D24 (1.1.0: 0x00BF6D24) LIKELY
void (__cdecl *em32_R1_dm_tbl[1])(cEm32 *) = { &em32_R1_Dm_Normal };
void (__cdecl *em32_R1_die_tbl[1])(cEm32 *) = { &em32_R1_Die_Normal };
ATK_INFO stru_7F6E30[7] = // EXE VA 0x00BF5E30 (1.1.0: 0x00BF6E30) VERIFIED
{
  { 400.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 0u, 4u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 1200.0, PL_DM_AUTO, 0u, 4u, 10u, 0u, 0u },
  { 600.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 600.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u },
  { 600.0, PL_DM_AUTO, 1100u, 0u, 10u, 0u, 0u }
};
uint8_t em32ClothP[12] = { 18u, 19u, 20u, 21u, 22u, 23u, 24u, 25u, 61u, 62u, 63u, 64u }; // EXE VA 0x00BF5EA0 (1.1.0: 0x00BF6EA0) VERIFIED
uint8_t em32ClothUp[12] = { 255u, 18u, 19u, 20u, 21u, 22u, 23u, 24u, 255u, 61u, 62u, 63u }; // EXE VA 0x00BF5EAC (1.1.0: 0x00BF6EAC) VERIFIED
uint8_t em32ClothDp[12] = { 19u, 20u, 21u, 22u, 23u, 24u, 25u, 255u, 62u, 63u, 64u, 255u }; // EXE VA 0x00BF5EB8 (1.1.0: 0x00BF6EB8) VERIFIED
float em32ClothMax[12] = { 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0 }; // EXE VA 0x00BF5EC4 (1.1.0: 0x00BF6EC4) VERIFIED
float flt_7F6EF8 = 1.5707964; // weak | EXE VA 0x00BF5EF8 (1.1.0: 0x00BF6EF8) VERIFIED
FOOTSHADOW_TBL Em32_fs_tbl = { 18u, &Em32_fsd_dat }; // EXE VA 0x00C057F8 (1.1.0: 0x00C067F8) LIKELY
float flt_850224; // weak | EXE VA 0x00C4C9A4 (1.1.0: 0x00C50224) VERIFIED

//======================================================================
// field_get_0x15_FE310
// FO: 0x000FD710 | RVA: 0x000FE310 | VA: 0x004FE310 | address: VERIFIED
// 1.1.0 FO: 0x000FD7D0 | RVA: 0x000FE3D0 | VA: 0x004FE3D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_get_0x15_FE310(_WORD *this)
{
  return *(this + 0x15);
}

//======================================================================
// em32_R0_Move
// FO: 0x000FD740 | RVA: 0x000FE340 | VA: 0x004FE340 | address: VERIFIED
// 1.1.0 FO: 0x000FD800 | RVA: 0x000FE400 | VA: 0x004FE400 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R0_Move(cEm32 *a1)
{
  ((void (__cdecl *)())em32_R1_move_tbl[2 * a1->r_no_1_FD])();
  em32_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em32_R1_LastMode
// FO: 0x000FD790 | RVA: 0x000FE390 | VA: 0x004FE390 | address: VERIFIED
// 1.1.0 FO: 0x000FD850 | RVA: 0x000FE450 | VA: 0x004FE450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_LastMode(cEm32 *a1)
{
  double v1; // st7

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7B)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x22u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    v1 = a1->field_A5C;
    a1->field_D80 = 0x1C2;
    if ( v1 <= 1.308996975421906 )
    {
      if ( a1->field_D9B == 2 )
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    }
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      a1->field_D9B = 2;
    if ( a1->field_D9B != 2 )
      a1->flags_408 |= 0x800u;
  }
}

//======================================================================
// plem32_CatchHit
// FO: 0x000FD8C0 | RVA: 0x000FE4C0 | VA: 0x004FE4C0 | address: VERIFIED
// 1.1.0 FO: 0x000FD980 | RVA: 0x000FE580 | VA: 0x004FE580 | code: same
// address taken by: em32_R1_CatchHit
//======================================================================
void __cdecl plem32_CatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x89]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(a1, 1.0, 1.0);
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x11 )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x29u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->m_Work0_408 = 15.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( a1->m_Work0_408 <= 0.0 )
      {
        if ( MotionMove(a1, 0) )
        {
          a1->atari_2B4.m_flag_1A |= 0x300u;
          EndPlDamage();
          cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
      }
      break;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x8B]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 39.700001 && a1->Motion_1D8.Seq_frame_B8 < 40.299999 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// plemSit
// FO: 0x000FDBE0 | RVA: 0x000FE7E0 | VA: 0x004FE7E0 | address: VERIFIED
// 1.1.0 FO: 0x000FDCA0 | RVA: 0x000FE8A0 | VA: 0x004FE8A0 | code: same
// address taken by: em32SitAction, em32SitUpAction
//======================================================================
void __cdecl plemSit(cPlayer *a1)
{
  double v2; // st6
  _DWORD *pFile_380; // eax
  int v4; // ecx
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    a1a = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    if ( a1->r_no_3_FF )
    {
      pFile_380 = a1->pFile_380;
      if ( v2 >= 1.570796370506287 )
        v4 = pFile_380[0x8E];
      else
        v4 = pFile_380[0x8F];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( v2 >= 1.570796370506287 )
        v4 = pFile_380[0x91];
      else
        v4 = pFile_380[0x90];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plemBackjump_em32
// FO: 0x000FDD80 | RVA: 0x000FE980 | VA: 0x004FE980 | address: VERIFIED
// 1.1.0 FO: 0x000FDE40 | RVA: 0x000FEA40 | VA: 0x004FEA40 | code: same
// GameCube name: plemBackjump
// address taken by: em32BackjumpAction
//======================================================================
void __cdecl plemBackjump_em32(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // ecx
  int r_no_2_FE; // eax
  double v4; // st7
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  float v7; // [esp+10h] [ebp-4h]
  float v8; // [esp+10h] [ebp-4h]
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEm; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    pEma = pEmCatch_3C0->ang_A0.y + 1.570796370506287;
    pEm = LIMIT_ANGLE(pEma);
    v7 = Muku2(a1->ang_A0.y, pEm, 3.1415927);
    v4 = v7;
    if ( v7 < 0.0 )
    {
      v8 = -v4;
      v4 = v8;
    }
    if ( v4 < 0.7853981852531433 )
      a1->ang_A0.y = pEm;
    if ( v4 > 2.35619455575943 )
    {
      pEmb = pEm + 3.141592741012573;
      a1->ang_A0.y = pEmb;
      a1->ang_A0.y = LIMIT_ANGLE(pEmb);
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x94)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
    v6 = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x44u, &v6->world_70, 0, 0, a1);
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->m_Work0_408 = 45.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 45.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0;
  }
  if ( a1->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      a1->m_Work1_42C = 1;
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 10.7 && a1->Motion_1D8.Seq_frame_B8 < 11.3 )
    SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
  if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 0x14u, &a1->pos_94, 0, 0, a1);
  if ( a1->Motion_1D8.Seq_frame_B8 > 36.700001 && a1->Motion_1D8.Seq_frame_B8 < 37.299999
    || a1->Motion_1D8.Seq_frame_B8 > 49.700001 && a1->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
  {
    SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 37.700001 && a1->Motion_1D8.Seq_frame_B8 < 38.299999
    || a1->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
  {
    SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
  }
  if ( MotionMove(a1, 0) || a1->m_Work1_42C )
  {
    EndPlDamage();
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em32EscapeCamMove
// FO: 0x000FE1D0 | RVA: 0x000FEDD0 | VA: 0x004FEDD0 | address: VERIFIED
// 1.1.0 FO: 0x000FE290 | RVA: 0x000FEE90 | VA: 0x004FEE90 | code: same
// called by: plemEscape_em32
//======================================================================
void __thiscall em32EscapeCamMove(float *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  CAMERA *v8; // esi
  float v9; // [esp+10h] [ebp-38h]
  float scale; // [esp+10h] [ebp-38h]
  float v11; // [esp+10h] [ebp-38h]
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  v1 = pG;
  *(this + 0x2DB) = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &dst, (Vec *)(this + 0x2D7), 1.0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, (Vec *)(this + 0x2D4), 1.0);
  if ( cSatMgr::hitCheck(&EatMgr, (Vec *)(this + 0x2D7), (Vec *)(this + 0x2D4), &a, 0, SAT_TYPE_SEE, 0) )
  {
    PSVECSubtract(&a, (const Vec *)(this + 0x2D7), &b);
    v9 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(v9) - 250.0;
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
    PSVECScale(&b, &b, scale);
    PSVECAdd((const Vec *)(this + 0x2D7), &b, (Vec *)(this + 0x2D4));
  }
  *(this + 0x2DC) = 0.0;
  *(this + 0x2DD) = 1.0;
  *(this + 0x2DE) = 0.0;
  v3 = *(this + 0x2D4) - *(this + 0x2D7);
  v4 = v3 * v3;
  v5 = *(this + 0x2D5) - *(this + 0x2D8);
  v6 = v4;
  v7 = *(this + 0x2D6) - *(this + 0x2D9);
  v11 = v5 * v5 + v6 + v7 * v7;
  *(this + 0x2E8) = SQRTF(v11);
  v8 = (CAMERA *)(this + 0x2AB);
  CameraSetOrientationUp(v8);
  CamCtrl.m_pExtraCamera_250 = v8;
}

//======================================================================
// em32_R1_JumpUp
// FO: 0x000FE480 | RVA: 0x000FF080 | VA: 0x004FF080 | address: VERIFIED
// 1.1.0 FO: 0x000FE540 | RVA: 0x000FF140 | VA: 0x004FF140 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_JumpUp(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  uint8_t *ptr_A8C; // eax
  uint8_t *v5; // eax
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x940u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
    goto LABEL_8;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->field_D9B == 2 )
  {
LABEL_8:
    v3 = pFile_380[0x73];
    v2 = pFile_380[0x74];
    goto LABEL_9;
  }
  v2 = pFile_380[0x10];
  v3 = pFile_380[0xF];
LABEL_9:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v3),
    (uint16_t *)((char *)pFile_380 + v2),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  PSVECSubtract((const Vec *)(a1->ptr_A8C + 4), &a1->pos_94, &a1->field_420);
  a1->field_420.y = 0.0;
  ++a1->r_no_2_FE;
LABEL_10:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&a1->field_420, &b, 0.1);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    ptr_A8C = a1->ptr_A8C;
    if ( !ptr_A8C[2] )
    {
      ptr_A8C[2] = 1;
      v5 = a1->ptr_A8C;
      a1->breakNo_A90 = v5[3];
      EstSet_0(0, 0xFFFFFFFF, (Vec *)(v5 + 4), 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 |= 0x80u;
    *(_DWORD *)&a1->r_no_0_FC = 0x1901;
  }
}

//======================================================================
// plem32_C_AtkHit
// FO: 0x000FE660 | RVA: 0x000FF260 | VA: 0x004FF260 | address: VERIFIED
// 1.1.0 FO: 0x000FE720 | RVA: 0x000FF320 | VA: 0x004FF320 | code: same
// address taken by: em32_R1_C_AtkHit
//======================================================================
void __cdecl plem32_C_AtkHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  float y; // eax
  float z; // ecx
  void *pFile2_384; // edx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x87]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 259.70001 && a1->Motion_1D8.Seq_frame_B8 < 260.29999 )
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      break;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x88]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x28u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->m_Work0_408 = 15.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( a1->m_Work0_408 <= 0.0 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        if ( MotionMove(a1, 0) )
        {
          a1->atari_2B4.m_flag_1A |= 0x300u;
          EndPlDamage();
          cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
      }
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em32_R0_Damage
// FO: 0x000FE900 | RVA: 0x000FF500 | VA: 0x004FF500 | address: VERIFIED
// 1.1.0 FO: 0x000FE9C0 | RVA: 0x000FF5C0 | VA: 0x004FF5C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R0_Damage(cEm32 *a1)
{
  a1->flags_408 |= 8u;
  em32_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em32_R0_Die
// FO: 0x000FE930 | RVA: 0x000FF530 | VA: 0x004FF530 | address: VERIFIED
// 1.1.0 FO: 0x000FE9F0 | RVA: 0x000FF5F0 | VA: 0x004FF5F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R0_Die(cEm32 *a1)
{
  a1->flags_408 |= 8u;
  em32_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em32_R1_Die_Normal
// FO: 0x000FE960 | RVA: 0x000FF560 | VA: 0x004FF560 | address: VERIFIED
// 1.1.0 FO: 0x000FEA20 | RVA: 0x000FF620 | VA: 0x004FF620 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Die_Normal(cEm32 *a1)
{
  int r_no_2_FE; // eax
  GLOBAL_WK *v2; // eax
  UNIT_BE_FLAG be_flag_4; // eax
  float v4; // [esp+Ch] [ebp-14h]
  float v5; // [esp+Ch] [ebp-14h]
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  newPos.x = 54602.0;
  a1->flags_408 |= 0x4000u;
  r_no_2_FE = a1->r_no_2_FE;
  newPos.y = 4315.0;
  newPos.z = 10346.0;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      cModel::setPos(a1, &newPos);
      a1->ang_A0.y = 0.0;
      CameraControl::clearAttachCamera(&CamCtrl);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x27u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D97, a1, 0);
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      a1->field_D44 = 1.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(a1, 0) )
      {
        cEm::setStatus(a1, EM_STATUS_ITEMSET);
        EmSetDropItem(a1);
        a1->flags_408 |= 0x2000u;
        ++a1->r_no_2_FE;
      }
      return;
    case 2:
      a1->deltaTimeRelated_40C = 30.0;
      v2 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      a1->deltaTimeRelated_410 = 150.0;
      a1->deltaTimeRelated_410 = 1.0 - v2->deltaTime_70 + 150.0;
      a1->flags_408 |= 0x20u;
      a1->field_D44 = 1.0;
      SndCall(8u, 0x38u, &a1->pos_94, a1->id_100, 0, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Bu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D97, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        v4 = a1->field_D44 - 0.003000000026077032;
        a1->field_D44 = v4;
        if ( v4 < 0.1000000014901161 )
          a1->field_D44 = 0.1;
        a1->pos_94.y = a1->pos_94.y - 6.0;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(a1->mat_C, &a1->pos_94);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
      {
        v5 = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        a1->invisible_factor_154 = v5;
        if ( v5 <= 0.0 )
        {
          be_flag_4 = a1->be_flag_4;
          a1->invisible_factor_154 = 0.0;
          ++a1->r_no_2_FE;
          a1->be_flag_4 = be_flag_4 & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em32RouteCk
// FO: 0x000FEDC0 | RVA: 0x000FF9C0 | VA: 0x004FF9C0 | address: VERIFIED
// 1.1.0 FO: 0x000FEE80 | RVA: 0x000FFA80 | VA: 0x004FFA80 | code: same
// called by: cEm32::move
//======================================================================
void __usercall em32RouteCk(cEm32 *esi0@<esi>)
{
  cParts *PartsPtr; // eax
  double y; // st7
  float z; // eax
  double v4; // st6
  float x; // edx
  float v6; // eax
  float v7; // ecx
  double v8; // st7
  cPlayer *v9; // edx
  float v10; // [esp+Ch] [ebp-2Ch]
  float v11; // [esp+Ch] [ebp-2Ch]
  Vec pos1; // [esp+10h] [ebp-28h] BYREF
  Vec pos0; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec a1; // [esp+28h] [ebp-10h] BYREF

  if ( esi0->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(esi0, 0x1C);
    y = esi0->pos_94.y;
    a1.x = PartsPtr->world_70.x;
    a1.y = PartsPtr->world_70.y;
    z = PartsPtr->world_70.z;
    a1.y = y;
    a1.z = z;
    RouteCkPosToPos(&a1, &pPL->pos_94, &esi0->field_A64);
    pos0.x = a1.x;
    pos0.y = a1.y + 1500.0;
    pos0.z = a1.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      esi0->flags_408 |= 1u;
    pos0.y = a1.y + 1500.0;
    pos0.x = a1.x;
    pos0.z = a1.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      esi0->flags_408 |= 0x80000u;
    v10 = Muku(&a1, &esi0->field_A64, esi0->ang_A0.y, 3.1415927);
    esi0->field_A48 = v10;
    v4 = v10;
    if ( v10 < 0.0 )
      v4 = -v4;
    v11 = v4;
    esi0->field_A4C = v11;
    if ( !esi0->r_no_0_FC )
    {
      esi0->field_A48 = 0.0;
      esi0->field_A4C = 0.0;
      esi0->l_pl_378 = 1.0e16;
    }
    x = esi0->field_A64.x;
    v6 = esi0->field_A64.y;
    esi0->field_A58 = esi0->field_A48;
    v7 = esi0->field_A64.z;
    v8 = esi0->field_A4C;
    esi0->field_A7C.x = x;
    esi0->field_A5C = v8;
    esi0->field_A7C.y = v6;
    esi0->field_A7C.z = v7;
    esi0->field_A60 = esi0->l_pl_378;
    v9 = pPL;
    esi0->flags_408 &= ~4u;
    esi0->playerPtr_A88 = v9;
  }
}

//======================================================================
// em32NeckMove
// FO: 0x000FF050 | RVA: 0x000FFC50 | VA: 0x004FFC50 | address: VERIFIED
// 1.1.0 FO: 0x000FF110 | RVA: 0x000FFD10 | VA: 0x004FFD10 | code: same
// called by: cEm32::move
//======================================================================
cParts *__usercall em32NeckMove@<eax>(cEm32 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *result; // eax
  float v4; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  if ( a1->field_D9B == 2 )
    a1->flags_408 &= ~0x10u;
  cModel::getPartsPtr(a1, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (a1->flags_408 & 0x10) != 0 )
  {
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 1.0471976);
    v2 = v4 * 0.1000000014901161 + a1->field_D40 * 0.8999999761581421;
  }
  else
  {
    v2 = a1->field_D40 * 0.8999999761581421;
  }
  a1->field_D40 = v2;
  result = cModel::getPartsPtr(a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = a1->field_D40;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em32ClothSet
// FO: 0x000FF190 | RVA: 0x000FFD90 | VA: 0x004FFD90 | address: VERIFIED
// 1.1.0 FO: 0x000FF250 | RVA: 0x000FFE50 | VA: 0x004FFE50 | code: same
// called by: em32_R0_Init
//======================================================================
void __usercall em32ClothSet(cEm32 *a1@<eax>)
{
  a1->clothInfo_CC8.Gravity_3C = 40.0;
  a1->clothInfo_CC8.Rate_40 = 0.60000002;
  a1->clothInfo_CC8.Num_0 = 0xC;
  a1->clothInfo_CC8.pCloth_4 = em32ClothP;
  a1->clothInfo_CC8.WindSin_48 = 0.0;
  a1->clothInfo_CC8.pLeft_8 = 0;
  a1->clothInfo_CC8.pRight_C = 0;
  a1->clothInfo_CC8.Stretchy_4C = 0.050000001;
  a1->clothInfo_CC8.pUpLeft_10 = 0;
  a1->clothInfo_CC8.pUpRight_14 = 0;
  a1->clothInfo_CC8.pParent_18 = em32ClothUp;
  a1->clothInfo_CC8.Move_rate_50 = 0.0;
  a1->clothInfo_CC8.pChild_1C = em32ClothDp;
  a1->clothInfo_CC8.pMax_28 = em32ClothMax;
  a1->clothInfo_CC8.pWindSin_2C = 0;
  a1->clothInfo_CC8.pWindRate_30 = 0;
  a1->clothInfo_CC8.pGravity_20 = 0;
  a1->clothInfo_CC8.pRate_24 = 0;
  a1->clothInfo_CC8.pAtset_34 = 0;
  a1->clothInfo_CC8.At_num_38 = 0;
  a1->clothInfo_CC8.Bundle_num_44 = 3;
  a1->clothInfo_CC8.Flag_5C = 0;
  a1->clothInfo_CC8.pPtbl_54 = 0;
  PenClothSet(a1, &a1->clothInfo_CC8, 100.0);
}

//======================================================================
// em32ClothMove
// FO: 0x000FF2A0 | RVA: 0x000FFEA0 | VA: 0x004FFEA0 | address: VERIFIED
// 1.1.0 FO: 0x000FF360 | RVA: 0x000FFF60 | VA: 0x004FFF60 | code: same
// called by: cEm32::move
//======================================================================
void __usercall em32ClothMove(cEm32 *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *v2; // eax
  cParts *v3; // edi
  cParts *v4; // eax

  if ( a1->field_D9B == 2 && (a1->flags_408 & 0x8000) == 0 )
  {
    PenClothMove2(a1, &a1->clothInfo_CC8);
    PartsPtr = cModel::getPartsPtr(a1, 0x16);
    v2 = cModel::getPartsPtr(a1, 0x51);
    PSMTXCopy(PartsPtr->mat_C, v2->mat_C);
    v3 = cModel::getPartsPtr(a1, 0x17);
    v4 = cModel::getPartsPtr(a1, 0x52);
    PSMTXCopy(v3->mat_C, v4->mat_C);
  }
}

//======================================================================
// em32BlendMotSet
// FO: 0x000FF330 | RVA: 0x000FFF30 | VA: 0x004FFF30 | address: VERIFIED
// 1.1.0 FO: 0x000FF3F0 | RVA: 0x000FFFF0 | VA: 0x004FFFF0 | code: same
// called by: em32_R1_AtkWalk, em32_R1_Dash, em32_R1_Walk
//======================================================================
void __usercall em32BlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm32 *a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb a8)
{
  double v8; // st7
  float v11; // [esp+14h] [ebp-8h]

  v8 = a2->field_BD0;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(a2, &a2->Motion_1D8, a3, a1, (int)a2->field_BD4, a8, a2->field_BD8, 0);
  if ( a2->field_BD0 <= 0.0 )
  {
    a4 = a5;
    a6 = a7;
  }
  MotionSetCore(a2, &a2->MotInfo_BDC, a4, a6, (int)a2->field_BD4, a8, a2->field_BD8, 0);
  a2->pMotionB_2A8 = &a2->MotInfo_BDC;
  v11 = v8;
  a2->MotInfo_BDC.Brate_C8 = v11 * 0.00390625;
  if ( a2->field_BD4 > 0.0 )
    a2->field_BD4 = a2->field_BD4 - pG->deltaTime_70;
  a2->field_BD8 = pG->deltaTime_70 + a2->field_BD8;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->field_BD8 )
    a2->field_BD8 = 0.0;
}

//======================================================================
// em32StepUpCk
// FO: 0x000FF4D0 | RVA: 0x001000D0 | VA: 0x005000D0 | address: VERIFIED
// 1.1.0 FO: 0x000FF590 | RVA: 0x00100190 | VA: 0x00500190 | code: same
// called by: em32_R1_Dash, em32_R1_Walk
//======================================================================
int __cdecl em32StepUpCk(cEm32 *a1)
{
  int v1; // edi
  float z; // eax
  float x; // ecx
  float v5; // eax
  EMINFO_DATA *pEmi_4F30; // esi
  double v7; // st6
  double v8; // st5
  double v9; // st7
  float src_dir; // [esp+18h] [ebp-28h]
  int v11; // [esp+1Ch] [ebp-24h]
  float v12; // [esp+20h] [ebp-20h]
  float dst_dir; // [esp+20h] [ebp-20h]
  float v14; // [esp+20h] [ebp-20h]
  float v15; // [esp+20h] [ebp-20h]
  Vec pos1; // [esp+24h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+30h] [ebp-10h] BYREF

  v1 = 0;
  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 )
    return 0;
  z = a1->pos_94.z;
  x = a1->pos_94.x;
  pos0.y = a1->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v5 = pPL->pos_94.z;
  pos0.y = pos0.y + 1000.0;
  pos1.y = pos1.y + 1000.0;
  pos1.z = v5;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src_dir = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  pEmi_4F30 = pG->pEmi_4F30;
  v11 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  while ( 1 )
  {
    if ( pEmi_4F30->Data_8[v1].WorkType_0 == 0x11 && !pEmi_4F30->Data_8[v1].Work0_1 )
    {
      v7 = a1->pos_94.x - pEmi_4F30->Data_8[v1].Pos_4.x;
      v8 = a1->pos_94.z - pEmi_4F30->Data_8[v1].Pos_4.z;
      v12 = v8 * v8 + v7 * v7;
      if ( v12 <= 36000000.0 )
      {
        dst_dir = GetXZAngle(&a1->pos_94, &pEmi_4F30->Data_8[v1].Pos_4);
        v14 = Muku2(src_dir, dst_dir, 3.1415927);
        v9 = v14;
        if ( v14 < 0.0 )
        {
          v15 = -v9;
          v9 = v15;
        }
        if ( v9 <= 1.0471976 )
          break;
      }
    }
    pEmi_4F30 = pG->pEmi_4F30;
    ++v1;
    if ( ++v11 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->field_BA4 = pEmi_4F30->Data_8[v1].Pos_4;
  *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// em32StepUpCk2
// FO: 0x000FF740 | RVA: 0x00100340 | VA: 0x00500340 | address: VERIFIED
// 1.1.0 FO: 0x000FF800 | RVA: 0x00100400 | VA: 0x00500400 | code: same
// called by: em32StepUpCk3, em32_R1_Ambush, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_Catch, em32_R1_CatchHit, em32_R1_Dash, em32_R1_Dm_Normal (+4 more)
//======================================================================
int __usercall em32StepUpCk2@<eax>(cEm32 *a1@<edi>)
{
  int v1; // esi
  GLOBAL_WK *v3; // ecx
  double v4; // st7
  double v5; // st6
  EMINFO_DATA *pEmi_4F30; // ecx
  bool v7; // zf
  int v8; // esi
  Vec *p_pos_94; // ebx
  double v10; // st5
  Vec *v11; // esi
  double v12; // st4
  double v13; // rt0
  double v14; // st6
  double v15; // st7
  float x; // edx
  float z; // ecx
  double v18; // st7
  float v19; // ecx
  double v20; // rt1
  float add; // [esp+8h] [ebp-44h]
  signed int v22; // [esp+14h] [ebp-38h]
  int v23; // [esp+18h] [ebp-34h]
  float v24; // [esp+1Ch] [ebp-30h]
  float src_dir; // [esp+20h] [ebp-2Ch]
  float v26; // [esp+24h] [ebp-28h]
  int v27; // [esp+28h] [ebp-24h]
  float v28; // [esp+2Ch] [ebp-20h]
  float dst_dir; // [esp+2Ch] [ebp-20h]
  Vec pos0; // [esp+30h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+3Ch] [ebp-10h] BYREF

  v1 = 0;
  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 )
    return 0;
  v24 = 169000000.0;
  v23 = 0;
  src_dir = a1->ang_A0.y;
  if ( (a1->flags_408 & 0x1000) != 0 )
    src_dir = GetXZAngle(&a1->pos_94, &a1->field_BBC);
  v3 = pG;
  v22 = 0;
  if ( (signed int)pG->pEmi_4F30->Num_0 <= 0 )
    return 0;
  v4 = -11550.0;
  v27 = 0;
  v5 = 6921.0;
  do
  {
    pEmi_4F30 = v3->pEmi_4F30;
    v7 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v1) == 0x11;
    v8 = (int)pEmi_4F30->Data_8 + v1;
    if ( v7 && !*(_BYTE *)(v8 + 1) )
    {
      p_pos_94 = &a1->pos_94;
      v10 = a1->pos_94.z - *(float *)(v8 + 0xC);
      v11 = (Vec *)(v8 + 4);
      v12 = a1->pos_94.x - v11->x;
      v26 = v10 * v10 + v12 * v12;
      if ( v24 >= (double)v26 )
      {
        v13 = v5;
        v14 = v4;
        v15 = v13;
        if ( v14 > v11->x && v14 < p_pos_94->x
          || v14 < v11->x && v14 > p_pos_94->x
          || v11->x < v15 && p_pos_94->x > v15
          || v11->x > v15 && p_pos_94->x < v15 )
        {
          v20 = v14;
          v5 = v15;
          v4 = v20;
        }
        else
        {
          x = p_pos_94->x;
          z = a1->pos_94.z;
          v18 = a1->pos_94.y + 3000.0;
          pos0.y = a1->pos_94.y;
          pos0.x = x;
          pos0.z = z;
          v28 = v18;
          pos1.x = v11->x;
          pos1.y = v11->y;
          v19 = v11->z;
          pos0.y = v28;
          pos1.y = v28;
          pos1.z = v19;
          if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          {
            if ( (a1->flags_408 & 0x1000) == 0
              || (dst_dir = GetXZAngle(&a1->pos_94, v11),
                  add = Muku2(src_dir, dst_dir, 3.1415927),
                  fabsf(add) <= 1.0471976) )
            {
              a1->field_BA4 = *v11;
              v24 = v10 * v10 + v12 * v12;
              v23 = 1;
            }
          }
          v4 = -11550.0;
          v5 = 6921.0;
        }
      }
    }
    v3 = pG;
    v1 = v27 + 0x40;
    ++v22;
    v27 += 0x40;
  }
  while ( v22 < (signed int)pG->pEmi_4F30->Num_0 );
  if ( !v23 )
    return 0;
  if ( (a1->flags_408 & 0x1000) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x1001301;
  return 1;
}

//======================================================================
// em32PlInTunnelCk
// FO: 0x000FFA90 | RVA: 0x00100690 | VA: 0x00500690 | address: VERIFIED
// 1.1.0 FO: 0x000FFB50 | RVA: 0x00100750 | VA: 0x00500750 | code: same
// called by: em32StepUpCk3, em32TunnelAtkCk, em32_R1_StepUp, em32_R1_StepWait
//======================================================================
BOOL __thiscall em32PlInTunnelCk(cEm32 *this)
{
  float z; // eax
  Vec pPos; // [esp+8h] [ebp-28h] BYREF
  Vec pos1; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+20h] [ebp-10h] BYREF

  if ( !pG->pEmi_4F30 )
    return 0;
  if ( this->field_D9B == 2 )
    return 0;
  GetPlPos(&pPos, 20.0, 0);
  pos0.x = pPL->pos_94.x;
  pos0.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos0.z = z;
  pos1.x = pPos.x;
  pos1.y = pPos.y + 500.0;
  pos1.z = pPos.z;
  PosToPos(&pos0, &pos1, &pos1, 0.5);
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x400000u) )
    return 0;
  if ( pPL->pos_94.x > 13125.0 && pPL->pos_94.x < 21684.0 && pPL->pos_94.z > 0.0 && pPL->pos_94.z < 2500.0 )
    return 1;
  return pPL->pos_94.x > 18336.0 && pPL->pos_94.x < 21566.0 && pPL->pos_94.z > 0.0 && pPL->pos_94.z < 2703.0;
}

//======================================================================
// em32TunnelAtkCk
// FO: 0x000FFCA0 | RVA: 0x001008A0 | VA: 0x005008A0 | address: VERIFIED
// 1.1.0 FO: 0x000FFD60 | RVA: 0x00100960 | VA: 0x00500960 | code: same
// called by: em32_R1_StepUp, em32_R1_StepWait, em32_R1_TunnelAtk
//======================================================================
int __usercall em32TunnelAtkCk@<eax>(cEm32 *a1@<edi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  signed int v3; // ebx
  int v4; // esi
  bool v5; // zf
  int v6; // esi
  double v7; // st6
  double v8; // st5
  float v9; // [esp+Ch] [ebp-48h]
  int i; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 || !em32PlInTunnelCk(a1) )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  v4 = 0;
  for ( i = 0; ; i += 0x40 )
  {
    v5 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v4) == 0x11;
    v6 = (int)pEmi_4F30->Data_8 + v4;
    if ( v5 && !*(_BYTE *)(v6 + 1) && *(_BYTE *)(v6 + 2) == 1 )
    {
      PSMTXRotRad(m, 0x79, *(float *)(v6 + 0x10));
      TransMatrix(m, (Vec *)(v6 + 4));
      src.x = 0.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec(m, &src, &src);
      v7 = a1->field_A94.x - src.x;
      v8 = a1->field_A94.z - src.z;
      v9 = v8 * v8 + v7 * v7;
      if ( v9 <= 1000000.0 )
        break;
    }
    pEmi_4F30 = pG->pEmi_4F30;
    ++v3;
    v4 = i + 0x40;
    if ( v3 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  src.x = 0.0;
  src.y = 0.0;
  src.z = -2000.0;
  PSMTXMultVec(m, &src, &a1->pos_94);
  a1->ang_A0.y = *(float *)(v6 + 0x10);
  a1->ptr_A8C = (uint8_t *)v6;
  *(_DWORD *)&a1->r_no_0_FC = 0x1601;
  return 1;
}

//======================================================================
// em32JumpUpCk
// FO: 0x000FFE60 | RVA: 0x00100A60 | VA: 0x00500A60 | address: VERIFIED
// 1.1.0 FO: 0x000FFF20 | RVA: 0x00100B20 | VA: 0x00500B20 | code: same
// called by: em32_R1_Ambush, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_Catch, em32_R1_CatchHit, em32_R1_Dash, em32_R1_Dm_Normal, em32_R1_LongAtk (+5 more)
//======================================================================
int __usercall em32JumpUpCk@<eax>(cEm32 *a1@<esi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v3; // edx
  EMINFO_WK *i; // ecx
  double v5; // st5
  double v6; // st4
  float v7; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = pEmi_4F30->Data_8; ; ++i )
  {
    if ( i->WorkType_0 == 0x12 )
    {
      v5 = a1->pos_94.x - i->Pos_4.x;
      v6 = a1->pos_94.z - i->Pos_4.z;
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->ptr_A8C = &i->WorkType_0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em32JumpDownCk
// FO: 0x000FFF20 | RVA: 0x00100B20 | VA: 0x00500B20 | address: VERIFIED
// 1.1.0 FO: 0x000FFFE0 | RVA: 0x00100BE0 | VA: 0x00500BE0 | code: same
// called by: em32_R1_C_Atk, em32_R1_C_AtkHit, em32_R1_C_Wait
//======================================================================
int __usercall em32JumpDownCk@<eax>(cEm32 *a1@<edx>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v3; // esi
  float *i; // ecx
  double v5; // st5
  double v6; // st4
  float v7; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 || a1->hp_324 <= 1 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.z; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFF4) == 0x12 && *((_BYTE *)i + 0xFFFFFFF5) != 1 )
    {
      v5 = a1->pos_94.x - i[0xFFFFFFFE];
      v6 = a1->pos_94.z - *i;
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 250000.0 )
        break;
    }
    if ( ++v3 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->ptr_A8C = (uint8_t *)(i + 0xFFFFFFFD);
  *(_DWORD *)&a1->r_no_0_FC = 0x1801;
  return 1;
}

//======================================================================
// em32GetJumpDownNo
// FO: 0x00100000 | RVA: 0x00100C00 | VA: 0x00500C00 | address: VERIFIED
// 1.1.0 FO: 0x001000C0 | RVA: 0x00100CC0 | VA: 0x00500CC0 | code: same
// called by: em32_R1_3rdAppear
//======================================================================
void __cdecl em32GetJumpDownNo(cEm32 *a1)
{
  int v2; // esi
  GLOBAL_WK *v3; // edi
  EMINFO_DATA *pEmi_4F30; // eax
  signed int v5; // edx
  double v6; // st6
  double v7; // st5
  float v8; // [esp+Ch] [ebp-4h]
  float i; // [esp+18h] [ebp+8h]

  v2 = 0;
  a1->ptr_A8C = 0;
  v3 = pG;
  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    v5 = 0;
    for ( i = 25000000.0; v5 < (signed int)pEmi_4F30->Num_0; ++v2 )
    {
      if ( pEmi_4F30->Data_8[v2].WorkType_0 == 0x12 )
      {
        v6 = a1->pos_94.x - pEmi_4F30->Data_8[v2].Pos_4.x;
        v7 = a1->pos_94.z - pEmi_4F30->Data_8[v2].Pos_4.z;
        v8 = v7 * v7 + v6 * v6;
        if ( i >= (double)v8 )
        {
          a1->ptr_A8C = &pEmi_4F30->Data_8[v2].WorkType_0;
          i = v7 * v7 + v6 * v6;
          v3 = pG;
        }
      }
      pEmi_4F30 = v3->pEmi_4F30;
      ++v5;
    }
  }
}

//======================================================================
// em32CeilingAtkCk
// FO: 0x001000C0 | RVA: 0x00100CC0 | VA: 0x00500CC0 | address: VERIFIED
// 1.1.0 FO: 0x00100180 | RVA: 0x00100D80 | VA: 0x00500D80 | code: same
// called by: em32_R1_C_Wait
//======================================================================
int __usercall em32CeilingAtkCk@<eax>(cEm32 *a1@<edi>)
{
  GLOBAL_WK *v1; // edx
  int v2; // esi
  EMINFO_DATA *pEmi_4F30; // ecx
  bool v5; // zf
  int v6; // esi
  float *v7; // ebx
  double v8; // st6
  double v9; // st5
  double v10; // st6
  double v11; // st5
  float v12; // edx
  float v13; // [esp+Ch] [ebp-68h]
  int i; // [esp+10h] [ebp-64h]
  int v15; // [esp+14h] [ebp-60h]
  float v16; // [esp+18h] [ebp-5Ch]
  float rad; // [esp+18h] [ebp-5Ch]
  Vec pos1; // [esp+1Ch] [ebp-58h] BYREF
  Vec pos0; // [esp+28h] [ebp-4Ch] BYREF
  Vec src; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  v1 = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 || a1->field_D9B || a1->hp_324 <= 1 )
    return 0;
  v15 = 0;
  if ( (signed int)pG->pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = 0; ; i += 0x40 )
  {
    pEmi_4F30 = v1->pEmi_4F30;
    v5 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v2) == 0x12;
    v6 = (int)pEmi_4F30->Data_8 + v2;
    if ( !v5 )
      goto LABEL_20;
    if ( *(_BYTE *)(v6 + 1) == 1 )
      goto LABEL_20;
    v7 = (float *)(v6 + 4);
    v8 = a1->field_A94.x - *(float *)(v6 + 4);
    v9 = a1->field_A94.z - *(float *)(v6 + 0xC);
    v16 = v9 * v9 + v8 * v8;
    if ( v16 > 25000000.0 )
      goto LABEL_20;
    rad = GetXZAngle((Vec *)(v6 + 4), &a1->field_A94);
    PSMTXRotRad(m, 0x79, rad);
    TransMatrix(m, (Vec *)(v6 + 4));
    src.x = 0.0;
    src.y = 0.0;
    src.z = 2000.0;
    PSMTXMultVec(m, &src, &src);
    v10 = a1->field_A94.x - src.x;
    v11 = a1->field_A94.z - src.z;
    v13 = v11 * v11 + v10 * v10;
    if ( v13 <= 250000.0
      && (*v7 >= -11550.0 || pPL->pos_94.x <= -11550.0)
      && (*v7 <= -11550.0 || pPL->pos_94.x >= -11550.0)
      && (*v7 >= 6921.0 || pPL->pos_94.x <= 6921.0)
      && (*v7 <= 6921.0 || pPL->pos_94.x >= 6921.0) )
    {
      break;
    }
    v1 = pG;
LABEL_20:
    v2 = i + 0x40;
    if ( ++v15 >= (signed int)v1->pEmi_4F30->Num_0 )
      return 0;
  }
  pos0 = *(Vec *)(v6 + 4);
  pos1 = pPL->pos_94;
  pos0.y = pPL->pos_94.y + 500.0;
  pos1.y = pPL->pos_94.y + 500.0;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  a1->ptr_A8C = (uint8_t *)v6;
  a1->pos_94.x = *(float *)(v6 + 4);
  a1->pos_94.y = *(float *)(v6 + 8);
  v12 = *(float *)(v6 + 0xC);
  a1->ang_A0.y = rad;
  a1->pos_94.z = v12;
  *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
  return 1;
}

//======================================================================
// cEm32::getBreakNo
// FO: 0x00100400 | RVA: 0x00101000 | VA: 0x00501000 | address: VERIFIED
// 1.1.0 FO: 0x001004C0 | RVA: 0x001010C0 | VA: 0x005010C0 | code: same
// called by: nobody found
//======================================================================
uint8_t __thiscall cEm32::getBreakNo(cEm32 *this)
{
  return this->breakNo_A90;
}

//======================================================================
// cEm32::getBreakNo2
// FO: 0x00100410 | RVA: 0x00101010 | VA: 0x00501010 | address: VERIFIED
// 1.1.0 FO: 0x001004D0 | RVA: 0x001010D0 | VA: 0x005010D0 | code: same
// called by: nobody found
//======================================================================
uint8_t __thiscall cEm32::getBreakNo2(cEm32 *this)
{
  return this->breakNo2_A91;
}

//======================================================================
// em32TexrenderInit
// FO: 0x00100420 | RVA: 0x00101020 | VA: 0x00501020 | address: VERIFIED
// 1.1.0 FO: 0x001004E0 | RVA: 0x001010E0 | VA: 0x005010E0 | code: same
// called by: cEm32::setNext, em32_R1_Parasite
//======================================================================
void __usercall em32TexrenderInit(cEm32 *a1@<esi>)
{
  TexRenderMng *TexRenderEm32; // eax
  TexRenderMng *ctrl12TexRenderPtr_D4C; // eax

  if ( a1->ModInfo_D2C )
  {
    TexRenderEm32 = Ctrl12GetTexRenderEm32(a1->ctrl12Ptr_D48);
    a1->ctrl12TexRenderPtr_D4C = TexRenderEm32;
    if ( TexRenderEm32 )
    {
      a1->TEXBLEND_TBL_D50[4] = 0xF7;
      *(_WORD *)a1->TEXBLEND_TBL_D50 = 1;
      a1->TEXBLEND_TBL_D50[5] = a1->ctrl12TexRenderPtr_D4C->m_Tex_no_28;
      a1->ctrl12TexRenderPtr_D4C->m_Rep_type_34 = 1;
      ctrl12TexRenderPtr_D4C = a1->ctrl12TexRenderPtr_D4C;
      ctrl12TexRenderPtr_D4C->m_H_size_30 = 0xD0;
      ctrl12TexRenderPtr_D4C->m_W_size_2C = 0xD0;
      EffectEspDelete((ESP_CORE_FLG)(a1->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), a1->field_D97, a1, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(a1->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), a1->field_D97, a1);
      EffectEfmDelete((ESP_CORE_FLG)(a1->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), a1->field_D97, a1);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        0x2Au,
        0,
        (ESP_CORE_FLG)(a1->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801),
        a1->field_D97,
        a1,
        0);
    }
  }
}

//======================================================================
// em32GetPlPos
// FO: 0x00100560 | RVA: 0x00101160 | VA: 0x00501160 | address: VERIFIED
// 1.1.0 FO: 0x00100620 | RVA: 0x00101220 | VA: 0x00501220 | code: same
// called by: cEm32::move
//======================================================================
void __usercall em32GetPlPos(cEm32 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  double v3; // st5
  double v4; // st7
  double v5; // st6
  double v6; // st5
  float v7; // [esp+10h] [ebp-14h]
  float v8; // [esp+10h] [ebp-14h]
  float v9; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PSVECSubtract(&PartsPtr->world_70, &PartsPtr->world_old2_88, &b);
  PSVECScale(&b, &b, 18.0);
  PSVECAdd(&pPL->pos_94, &b, &a1->field_A94);
  v7 = Muku(&a1->pos_94, &a1->field_A94, a1->ang_A0.y, 3.1415927);
  v2 = v7;
  a1->field_AA0 = v7;
  v3 = v7;
  if ( v7 < 0.0 )
    v3 = -v3;
  v8 = v3;
  a1->field_AA4 = v8;
  v9 = v2;
  v4 = v9;
  if ( v9 < 0.0 )
    v4 = -v4;
  v10 = v4;
  a1->field_A48 = v10;
  v5 = a1->pos_94.x - a1->field_A94.x;
  v6 = a1->pos_94.z - a1->field_A94.z;
  a1->field_AA8 = v6 * v6 + v5 * v5;
}

//======================================================================
// em32GetStepDownPos
// FO: 0x001006B0 | RVA: 0x001012B0 | VA: 0x005012B0 | address: VERIFIED
// 1.1.0 FO: 0x00100770 | RVA: 0x00101370 | VA: 0x00501370 | code: same
// called by: em32_R1_StepDown
//======================================================================
void __usercall em32GetStepDownPos(cEm32 *a1@<edi>)
{
  GLOBAL_WK *v1; // ecx
  int v2; // ebx
  EMINFO_DATA *pEmi_4F30; // eax
  int p_Pos_4; // esi
  double v5; // st6
  double v6; // st5
  double v7; // st5
  double v8; // st4
  float v9; // edx
  float z; // ecx
  float y; // eax
  float v12; // ecx
  EMINFO_DATA *v13; // eax
  signed int v14; // esi
  double v15; // st7
  int v16; // edx
  double v17; // st6
  double x; // st5
  double v19; // st5
  int v20; // [esp+4h] [ebp-2Ch]
  signed int v21; // [esp+8h] [ebp-28h]
  float v22; // [esp+Ch] [ebp-24h]
  float v23; // [esp+10h] [ebp-20h]
  float v24; // [esp+10h] [ebp-20h]
  Vec pos1; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+20h] [ebp-10h] BYREF

  a1->field_BA4 = pPL->pos_94;
  v1 = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 )
    return;
  pEmi_4F30 = pG->pEmi_4F30;
  v22 = 1.0e16;
  v20 = 0;
  v21 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
  {
LABEL_14:
    v13 = v1->pEmi_4F30;
    v14 = 0;
    if ( (int)v13->Num_0 > 0 )
    {
      v15 = (float)1.0e16;
      v16 = 0;
      do
      {
        if ( v13->Data_8[v16].WorkType_0 == 0x11 && v13->Data_8[v16].Work0_1 == 1 )
        {
          if ( (a1->flags_408 & 0x1000) != 0 )
          {
            v17 = a1->field_BBC.z - v13->Data_8[v16].Pos_4.z;
            x = a1->field_BBC.x;
          }
          else
          {
            v17 = pPL->pos_94.z - v13->Data_8[v16].Pos_4.z;
            x = pPL->pos_94.x;
          }
          v19 = x - v13->Data_8[v16].Pos_4.x;
          v24 = v17 * v17 + v19 * v19;
          if ( v24 <= v15 )
          {
            a1->field_BA4 = v13->Data_8[v16].Pos_4;
            v15 = v24;
          }
        }
        v13 = pG->pEmi_4F30;
        ++v14;
        ++v16;
      }
      while ( v14 < (signed int)v13->Num_0 );
    }
    return;
  }
  do
  {
    if ( pEmi_4F30->Data_8[v2].WorkType_0 == 0x11 && pEmi_4F30->Data_8[v2].Work0_1 == 1 )
    {
      p_Pos_4 = (int)&pEmi_4F30->Data_8[v2].Pos_4;
      if ( (a1->flags_408 & 0x1000) != 0 )
      {
        v5 = a1->field_BBC.x - *(float *)p_Pos_4;
        v6 = a1->field_BBC.z - pEmi_4F30->Data_8[v2].Pos_4.z;
        v23 = v6 * v6 + v5 * v5;
        if ( v22 < (double)v23 )
          goto LABEL_12;
LABEL_11:
        a1->field_BA4 = *(Vec *)p_Pos_4;
        v22 = v23;
        v20 = 1;
        goto LABEL_12;
      }
      v7 = pPL->pos_94.x - *(float *)p_Pos_4;
      v8 = pPL->pos_94.z - pEmi_4F30->Data_8[v2].Pos_4.z;
      v23 = v8 * v8 + v7 * v7;
      if ( v23 >= 12250000.0 && v22 >= (double)v23 )
      {
        pos0.x = pPL->pos_94.x;
        v9 = *(float *)p_Pos_4;
        pos0.y = pPL->pos_94.y;
        z = pPL->pos_94.z;
        y = pEmi_4F30->Data_8[v2].Pos_4.y;
        pos0.y = pos0.y + 500.0;
        pos1.y = y;
        pos0.z = z;
        v12 = *(float *)(p_Pos_4 + 8);
        pos1.x = v9;
        pos1.y = y + 500.0;
        pos1.z = v12;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          goto LABEL_11;
      }
    }
LABEL_12:
    v1 = pG;
    pEmi_4F30 = pG->pEmi_4F30;
    ++v2;
    ++v21;
  }
  while ( v21 < (signed int)pEmi_4F30->Num_0 );
  if ( !v20 )
    goto LABEL_14;
}

//======================================================================
// em32SetDmVal
// FO: 0x00100A00 | RVA: 0x00101600 | VA: 0x00501600 | address: VERIFIED
// 1.1.0 FO: 0x00100AC0 | RVA: 0x001016C0 | VA: 0x005016C0 | code: same
// called by: em32DmCk
//======================================================================
int __usercall em32SetDmVal@<eax>(cEm32 *a1@<esi>)
{
  uint8_t m_Wep_6; // cl
  int result; // eax

  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( m_Wep_6 < 0x31u )
  {
    result = GetWepDmVal(a1, m_Wep_6, a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 16000000.0);
    if ( (unsigned __int8)(a1->m_DmgInfo_328.m_Wep_6 - 5) <= 1u )
      result /= 2;
  }
  return result;
}

//======================================================================
// em32AmbushAtkCk
// FO: 0x00100A70 | RVA: 0x00101670 | VA: 0x00501670 | address: VERIFIED
// 1.1.0 FO: 0x00100B30 | RVA: 0x00101730 | VA: 0x00501730 | code: same
// called by: em32_R1_Ambush, em32_R1_Dash, em32_R1_Walk
//======================================================================
int __usercall em32AmbushAtkCk@<eax>(cEm32 *a1@<esi>)
{
  float x; // edx
  float z; // ecx
  float v4; // [esp+Ch] [ebp-38h]
  float v5; // [esp+Ch] [ebp-38h]
  float v6; // [esp+Ch] [ebp-38h]
  Vec pos0; // [esp+10h] [ebp-34h] BYREF
  Vec pos1; // [esp+1Ch] [ebp-28h] BYREF
  Vec dst; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    return 0;
  v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos0.x = x;
  pos0.z = z;
  pos0.y = pos0.y + 500.0;
  pos1 = pPL->pos_94;
  pos1.y = pos1.y + 500.0;
  src.x = 0.0;
  src.y = 500.0;
  src.z = 3217.6499;
  if ( v4 > 0.0 )
  {
    dst.x = 4000.0;
    dst.y = 500.0;
    dst.z = 3217.6499;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    v5 = (pos1.z - dst.z) * (pos1.z - dst.z) + (pos1.x - dst.x) * (pos1.x - dst.x);
    if ( v5 <= 1000000.0
      && !cSatMgr::hitCheck(&SatMgr, &pos0, &src, 0, 0, (SAT_TYPE)0, 0)
      && !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
      return 1;
    }
    return 0;
  }
  dst.x = -4000.0;
  dst.y = 500.0;
  dst.z = 3217.6499;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  v6 = (pos1.z - dst.z) * (pos1.z - dst.z) + (pos1.x - dst.x) * (pos1.x - dst.x);
  if ( v6 > 1000000.0
    || cSatMgr::hitCheck(&SatMgr, &pos0, &src, 0, 0, (SAT_TYPE)0, 0)
    || cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
  {
    return 0;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
  return 1;
}

//======================================================================
// em32BloodSet
// FO: 0x00100D50 | RVA: 0x00101950 | VA: 0x00501950 | address: VERIFIED
// 1.1.0 FO: 0x00100E10 | RVA: 0x00101A10 | VA: 0x00501A10 | code: same
// called by: em32DmCk
//======================================================================
void __thiscall em32BloodSet(cEm32 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 0xEu:
    case 0x10u:
    case 0x11u:
    case 0x26u:
    case 0x2Bu:
      goto LABEL_2;
    case 5u:
    case 6u:
    case 9u:
    case 0xAu:
    case 0xDu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
    case 0x28u:
    case 0x29u:
    case 0x2Cu:
    case 0x2Du:
      goto LABEL_5;
    case 7u:
    case 8u:
    case 0x21u:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(this, 0x2Au, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_5:
        EmDmBloodSet2(this, 0x2Au, 3u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    case 0xBu:
    case 0xCu:
    case 0x1Bu:
    case 0x1Du:
    case 0x27u:
      EmDmBloodSet2(this, 0x2Au, 2u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em32PlDivideModelInit
// FO: 0x00100E50 | RVA: 0x00101A50 | VA: 0x00501A50 | address: VERIFIED
// 1.1.0 FO: 0x00100F10 | RVA: 0x00101B10 | VA: 0x00501B10 | code: same
// called by: em32_R0_Init
//======================================================================
cObj00 *__usercall em32PlDivideModelInit@<eax>(cEm32 *a1@<eax>)
{
  _DWORD *pFile_380; // ecx
  cObj00 *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  cObj00 *v9; // eax
  cObj00 *v10; // eax
  cModelInfo *v11; // eax
  cModelInfo *v12; // eax
  cModelInfo *v13; // eax
  cModelInfo *v14; // eax
  cModelInfo *v15; // eax
  cObj00 *v16; // eax
  cModelInfo *v17; // eax
  cModelInfo *v18; // eax
  cModelInfo *v19; // eax
  cModelInfo *v20; // eax
  cModelInfo *v21; // eax
  cObj00 *v22; // eax
  cModelInfo *v23; // eax
  cModelInfo *v24; // eax
  cModelInfo *v25; // eax
  cModelInfo *v26; // eax
  cModelInfo *v27; // eax
  cObj00 *result; // eax
  char *v29; // [esp-Ch] [ebp-18h]
  Vec *p_pos_94; // [esp-8h] [ebp-14h]
  Vec *p_ang_A0; // [esp-4h] [ebp-10h]

  p_ang_A0 = &pPL->ang_A0;
  p_pos_94 = &pPL->pos_94;
  v29 = (char *)pG->pOption_50 + pG->pOption_50[5];
  if ( pG->plCostume_4FC9 == 2 )
  {
    v22 = SetObj00(
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAE)),
            (uint32_t)v29,
            p_pos_94,
            p_ang_A0);
    a1->obj00Ptr_D34 = v22;
    if ( v22 )
    {
      v23 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x96)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v23 )
        cModel::addModel(a1->obj00Ptr_D34, v23);
      v24 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x97)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v24 )
        cModel::addModel(a1->obj00Ptr_D34, v24);
      v25 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x98)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v25 )
        cModel::addModel(a1->obj00Ptr_D34, v25);
      v26 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( v26 )
        cModel::addModel(a1->obj00Ptr_D34, v26);
      v27 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9A)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( v27 )
        cModel::addModel(a1->obj00Ptr_D34, v27);
      a1->obj00Ptr_D34->be_flag_4 &= ~2u;
      a1->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
    }
    v9 = SetObj00(
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAF)),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5],
           &pPL->pos_94,
           &pPL->ang_A0);
  }
  else if ( pG->plCostume_4FC9 == 3 )
  {
    v16 = SetObj00(
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB0)),
            (uint32_t)v29,
            p_pos_94,
            p_ang_A0);
    a1->obj00Ptr_D34 = v16;
    if ( v16 )
    {
      v17 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x96)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v17 )
        cModel::addModel(a1->obj00Ptr_D34, v17);
      v18 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x97)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v18 )
        cModel::addModel(a1->obj00Ptr_D34, v18);
      v19 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x98)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v19 )
        cModel::addModel(a1->obj00Ptr_D34, v19);
      v20 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( v20 )
        cModel::addModel(a1->obj00Ptr_D34, v20);
      v21 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9A)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( v21 )
        cModel::addModel(a1->obj00Ptr_D34, v21);
      a1->obj00Ptr_D34->be_flag_4 &= ~2u;
      a1->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
    }
    v9 = SetObj00(
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB1)),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5],
           &pPL->pos_94,
           &pPL->ang_A0);
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( pG->plCostume_4FC9 == 4 )
    {
      v10 = SetObj00((cModelData *)((char *)pFile_380 + pFile_380[0xB2]), (uint32_t)v29, p_pos_94, p_ang_A0);
      a1->obj00Ptr_D34 = v10;
      if ( v10 )
      {
        v11 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB3)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v11 )
          cModel::addModel(a1->obj00Ptr_D34, v11);
        v12 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB4)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v12 )
          cModel::addModel(a1->obj00Ptr_D34, v12);
        v13 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB5)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v13 )
          cModel::addModel(a1->obj00Ptr_D34, v13);
        v14 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( v14 )
          cModel::addModel(a1->obj00Ptr_D34, v14);
        v15 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9A)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( v15 )
          cModel::addModel(a1->obj00Ptr_D34, v15);
        a1->obj00Ptr_D34->be_flag_4 &= ~2u;
        a1->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
      }
      v9 = SetObj00(
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB6)),
             (uint32_t)pG->pOption_50 + pG->pOption_50[5],
             &pPL->pos_94,
             &pPL->ang_A0);
    }
    else
    {
      v3 = SetObj00((cModelData *)((char *)pFile_380 + pFile_380[0x95]), (uint32_t)v29, p_pos_94, p_ang_A0);
      a1->obj00Ptr_D34 = v3;
      if ( v3 )
      {
        v4 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x96)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v4 )
          cModel::addModel(a1->obj00Ptr_D34, v4);
        v5 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x97)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v5 )
          cModel::addModel(a1->obj00Ptr_D34, v5);
        v6 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x98)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( v6 )
          cModel::addModel(a1->obj00Ptr_D34, v6);
        v7 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x99)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( v7 )
          cModel::addModel(a1->obj00Ptr_D34, v7);
        v8 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9A)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( v8 )
          cModel::addModel(a1->obj00Ptr_D34, v8);
        a1->obj00Ptr_D34->be_flag_4 &= ~2u;
        a1->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
      }
      v9 = SetObj00(
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
             (uint32_t)pG->pOption_50 + pG->pOption_50[5],
             &pPL->pos_94,
             &pPL->ang_A0);
    }
  }
  a1->obj00Ptr_D38 = v9;
  if ( v9 )
  {
    v9->be_flag_4 &= ~2u;
    a1->obj00Ptr_D38->LightInfo_164.EnableMask_50 = 1;
  }
  result = a1->obj00Ptr_D34;
  if ( result )
    result->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)&a1[1];
  return result;
}

//======================================================================
// em32PlDivideSet2
// FO: 0x001016D0 | RVA: 0x001022D0 | VA: 0x005022D0 | address: VERIFIED
// 1.1.0 FO: 0x00101790 | RVA: 0x00102390 | VA: 0x00502390 | code: same
// called by: plem32_P_CatchHit
//======================================================================
void __usercall em32PlDivideSet2(uint32_t a1@<esi>)
{
  if ( *(_DWORD *)(a1 + 0xD34) )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 0xD34) + 4) |= 2u;
    *(Vec *)(*(_DWORD *)(a1 + 0xD34) + 0x94) = pPL->pos_94;
    *(Vec *)(*(_DWORD *)(a1 + 0xD34) + 0xA0) = pPL->ang_A0;
    MotSetObj00(
      *(cObj00 **)(a1 + 0xD34),
      (uint32_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x284)),
      1u,
      0);
  }
  if ( *(_DWORD *)(a1 + 0xD38) )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 0xD38) + 4) |= 2u;
    *(Vec *)(*(_DWORD *)(a1 + 0xD38) + 0x94) = pPL->pos_94;
    *(Vec *)(*(_DWORD *)(a1 + 0xD38) + 0xA0) = pPL->ang_A0;
    MotSetObj00(
      *(cObj00 **)(a1 + 0xD38),
      (uint32_t *)(*(_DWORD *)(a1 + 0x380) + *(_DWORD *)(*(_DWORD *)(a1 + 0x380) + 0x288)),
      1u,
      0);
    EstSet_0(
      *(cModel **)(a1 + 0xD38),
      0xFFFFFFFF,
      0,
      0,
      0x2Au,
      0xFu,
      ESP_CORE_FLAG_NONE,
      *(_BYTE *)(a1 + 0xD97),
      (void *)a1,
      0);
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
}

//======================================================================
// plemDivide
// FO: 0x001018A0 | RVA: 0x001024A0 | VA: 0x005024A0 | address: VERIFIED
// 1.1.0 FO: 0x00101960 | RVA: 0x00102560 | VA: 0x00502560 | code: same
// address taken by: em32PlDivideSet
//======================================================================
void __cdecl plemDivide(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax

  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x9E]),
      0,
      3u,
      (MOTION_FLAGS_mb)0x101u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em32SetYarareMark
// FO: 0x00101950 | RVA: 0x00102550 | VA: 0x00502550 | address: VERIFIED
// 1.1.0 FO: 0x00101A10 | RVA: 0x00102610 | VA: 0x00502610 | code: same
// called by: nobody found
//======================================================================
void __usercall em32SetYarareMark(cEm32 *pEm@<eax>, int on_off)
{
  uint16_t *p_flag_24; // eax
  int v3; // ecx
  uint16_t *v4; // eax
  int v5; // ecx

  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  if ( on_off )
  {
    pEm->yarare_344.flag_24 &= ~0x40u;
    p_flag_24 = &pEm->yarareInfo_430[0].flag_24;
    v3 = 0x1E;
    do
    {
      *p_flag_24 &= ~0x40u;
      p_flag_24 += 0x1A;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    pEm->yarare_344.flag_24 |= 0x40u;
    v4 = &pEm->yarareInfo_430[0].flag_24;
    v5 = 0x1E;
    do
    {
      *v4 |= 0x40u;
      v4 += 0x1A;
      --v5;
    }
    while ( v5 );
  }
}

//======================================================================
// cEm32::ckDie
// FO: 0x001019D0 | RVA: 0x001025D0 | VA: 0x005025D0 | address: VERIFIED
// 1.1.0 FO: 0x00101A90 | RVA: 0x00102690 | VA: 0x00502690 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm32::ckDie(cEm32 *this)
{
  return (this->flags_408 >> 0xD) & 1;
}

//======================================================================
// em32BodyMove
// FO: 0x001019E0 | RVA: 0x001025E0 | VA: 0x005025E0 | address: VERIFIED
// 1.1.0 FO: 0x00101AA0 | RVA: 0x001026A0 | VA: 0x005026A0 | code: same
// called by: nobody found
//======================================================================
void __usercall em32BodyMove(cEm32 *pEm@<esi>)
{
  MOTION_INFO *MotInfo_D28; // eax

  MotInfo_D28 = pEm->MotInfo_D28;
  if ( MotInfo_D28 )
  {
    if ( (pEm->flags_408 & 0x4000) == 0 )
    {
      MotionMoveCore(pEm, MotInfo_D28, 0);
      MotionSequenceCtrl(pEm->MotInfo_D28);
    }
  }
}

//======================================================================
// em32BreathSe
// FO: 0x00101A20 | RVA: 0x00102620 | VA: 0x00502620 | address: VERIFIED
// 1.1.0 FO: 0x00101AE0 | RVA: 0x001026E0 | VA: 0x005026E0 | code: same
// called by: em32_R1_Ambush, em32_R1_Back, em32_R1_C_Wait, em32_R1_Dash, em32_R1_StepWait, em32_R1_Turn, em32_R1_Wait, em32_R1_Walk
//======================================================================
int __usercall em32BreathSe@<eax>(cEm32 *a1@<esi>)
{
  int result; // eax
  int v2; // ecx

  if ( a1->field_D94 )
  {
    result = a1->field_D94;
    v2 = (unsigned __int16)(int)(pG->deltaTime_70 * 64.0);
    if ( (unsigned __int16)result <= (unsigned __int16)v2 )
    {
      a1->field_D94 = 0;
    }
    else
    {
      result -= v2;
      a1->field_D94 = result;
    }
  }
  else
  {
    a1->field_D94 = 0xEC0;
    result = SndCall(8u, 0x33u, &a1->pos_94, a1->id_100, 0, a1);
    a1->SndHandleId_D90 = result;
  }
  return result;
}

//======================================================================
// em32BreathSeStopCk
// FO: 0x00101AE0 | RVA: 0x001026E0 | VA: 0x005026E0 | address: VERIFIED
// 1.1.0 FO: 0x00101BA0 | RVA: 0x001027A0 | VA: 0x005027A0 | code: same
// called by: nobody found
//======================================================================
char __usercall em32BreathSeStopCk@<al>(cEm32 *pEm@<esi>)
{
  int v1; // eax

  LOBYTE(v1) = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (_BYTE)v1 )
  {
    v1 = (unsigned __int8)v1 - 5;
    switch ( v1 )
    {
      case 0:
      case 1:
      case 3:
      case 4:
      case 5:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1C:
      case 0x1F:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2A:
      case 0x2B:
        LOBYTE(v1) = SndStop(pEm->SndHandleId_D90, 0);
        pEm->field_D94 = 0x80;
        break;
      default:
        return v1;
    }
  }
  return v1;
}

//======================================================================
// em32ScaleCompress
// FO: 0x00101B80 | RVA: 0x00102780 | VA: 0x00502780 | address: VERIFIED
// 1.1.0 FO: 0x00101C40 | RVA: 0x00102840 | VA: 0x00502840 | code: same
// called by: cEm32::move
//======================================================================
void __thiscall em32ScaleCompress(cEm32 *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  float a[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( (this->flags_408 & 0x20) != 0 )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->field_D44;
    a2.z = 1.0;
    ScaleMatrix(a, &a2);
    for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
    {
      PSMTXConcat(a, i->mat_C, i->mat_C);
      i->mat_C[0][3] = i->world_70.x;
      i->mat_C[1][3] = i->world_70.y;
      i->mat_C[2][3] = i->world_70.z;
    }
  }
}

//======================================================================
// em32GetGroundPos
// FO: 0x00101C30 | RVA: 0x00102830 | VA: 0x00502830 | address: VERIFIED
// 1.1.0 FO: 0x00101CF0 | RVA: 0x001028F0 | VA: 0x005028F0 | code: same
// called by: em32_R1_Ground
//======================================================================
void __usercall em32GetGroundPos(cEm32 *a1@<esi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int Num_0; // edx
  float y; // ebx
  int v4; // ecx
  float x; // edi
  Vec *p_Pos_4; // ecx
  double v7; // st6
  double v8; // st5
  double v9; // st6
  double v10; // st5
  double v11; // st6
  double v12; // st5
  double v13; // st6
  double v14; // st5
  int v15; // edx
  int v16; // ecx
  double v17; // st6
  double v18; // st5
  double v19; // st7
  float z; // [esp+1Ch] [ebp-1Ch]
  unsigned int v21; // [esp+24h] [ebp-14h]
  int v22; // [esp+28h] [ebp-10h]
  float v23; // [esp+28h] [ebp-10h]
  float v24; // [esp+28h] [ebp-10h]
  float dst_dir; // [esp+2Ch] [ebp-Ch]
  float v26; // [esp+30h] [ebp-8h]
  float v27; // [esp+30h] [ebp-8h]
  float v28; // [esp+30h] [ebp-8h]
  float v29; // [esp+30h] [ebp-8h]
  float v30; // [esp+30h] [ebp-8h]
  float v31; // [esp+34h] [ebp-4h]

  if ( pG->pEmi_4F30 )
  {
    pEmi_4F30 = pG->pEmi_4F30;
    dst_dir = a1->ang_A0.y;
    Num_0 = pEmi_4F30->Num_0;
    v31 = 1.0e16;
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    v4 = 0;
    x = a1->pos_94.x;
    v22 = 0;
    if ( (int)pEmi_4F30->Num_0 >= 4 )
    {
      p_Pos_4 = &pEmi_4F30->Data_8[0].Pos_4;
      v21 = ((unsigned int)(Num_0 - 4) >> 2) + 1;
      v22 = 4 * v21;
      do
      {
        if ( LOBYTE(p_Pos_4[0xFFFFFFFF].z) == 7 )
        {
          v7 = a1->pos_94.x - p_Pos_4->x;
          v8 = a1->pos_94.z - p_Pos_4->z;
          v26 = v8 * v8 + v7 * v7;
          if ( v31 >= (double)v26 )
          {
            v31 = v8 * v8 + v7 * v7;
            x = p_Pos_4->x;
            y = p_Pos_4->y;
            dst_dir = p_Pos_4[1].x;
            z = p_Pos_4->z;
          }
        }
        if ( LOBYTE(p_Pos_4[5].x) == 7 )
        {
          v9 = a1->pos_94.x - p_Pos_4[5].y;
          v10 = a1->pos_94.z - p_Pos_4[6].x;
          v27 = v10 * v10 + v9 * v9;
          if ( v31 >= (double)v27 )
          {
            v31 = v10 * v10 + v9 * v9;
            x = p_Pos_4[5].y;
            y = p_Pos_4[5].z;
            dst_dir = p_Pos_4[6].y;
            z = p_Pos_4[6].x;
          }
        }
        if ( LOBYTE(p_Pos_4[0xA].y) == 7 )
        {
          v11 = a1->pos_94.x - p_Pos_4[0xA].z;
          v12 = a1->pos_94.z - p_Pos_4[0xB].y;
          v28 = v12 * v12 + v11 * v11;
          if ( v31 >= (double)v28 )
          {
            v31 = v12 * v12 + v11 * v11;
            x = p_Pos_4[0xA].z;
            y = p_Pos_4[0xB].x;
            dst_dir = p_Pos_4[0xB].z;
            z = p_Pos_4[0xB].y;
          }
        }
        if ( LOBYTE(p_Pos_4[0xF].z) == 7 )
        {
          v13 = a1->pos_94.x - p_Pos_4[0x10].x;
          v14 = a1->pos_94.z - p_Pos_4[0x10].z;
          v29 = v14 * v14 + v13 * v13;
          if ( v31 >= (double)v29 )
          {
            v31 = v14 * v14 + v13 * v13;
            x = p_Pos_4[0x10].x;
            y = p_Pos_4[0x10].y;
            dst_dir = p_Pos_4[0x11].x;
            z = p_Pos_4[0x10].z;
          }
        }
        p_Pos_4 = (Vec *)((char *)p_Pos_4 + 0x100);
        --v21;
      }
      while ( v21 );
      v4 = v22;
      pEmi_4F30 = pG->pEmi_4F30;
    }
    if ( v4 < Num_0 )
    {
      v15 = Num_0 - v22;
      v16 = (int)&pEmi_4F30->Data_8[v4].Pos_4;
      do
      {
        if ( *(_BYTE *)(v16 - 4) == 7 )
        {
          v17 = a1->pos_94.x - *(float *)v16;
          v18 = a1->pos_94.z - *(float *)(v16 + 8);
          v30 = v18 * v18 + v17 * v17;
          if ( v31 >= (double)v30 )
          {
            v31 = v18 * v18 + v17 * v17;
            x = *(float *)v16;
            y = *(float *)(v16 + 4);
            dst_dir = *(float *)(v16 + 0xC);
            z = *(float *)(v16 + 8);
          }
        }
        v16 += 0x40;
        --v15;
      }
      while ( v15 );
    }
    v23 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
    v19 = v23;
    if ( v23 < 0.0 )
    {
      v24 = -v19;
      v19 = v24;
    }
    if ( v19 > 1.570796370506287 )
      dst_dir = dst_dir + 3.141592741012573;
    a1->ang_A0.y = LIMIT_ANGLE(dst_dir);
    a1->pos_94.x = x;
    a1->pos_94.y = y;
    a1->pos_94.z = z;
  }
}

//======================================================================
// em32BetweenHitCk
// FO: 0x00101FA0 | RVA: 0x00102BA0 | VA: 0x00502BA0 | address: VERIFIED
// 1.1.0 FO: 0x00102060 | RVA: 0x00102C60 | VA: 0x00502C60 | code: same
// called by: em32_R1_CatchHit, em32_R1_P_CatchHit
//======================================================================
BOOL __cdecl em32BetweenHitCk(cEm32 *a1)
{
  float x; // ecx
  float z; // eax
  float v3; // eax
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+Ch] [ebp-10h] BYREF

  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v3 = pPL->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v3;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0)
      || cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em32DmCk
// FO: 0x001020A0 | RVA: 0x00102CA0 | VA: 0x00502CA0 | address: VERIFIED
// 1.1.0 FO: 0x00102160 | RVA: 0x00102D60 | VA: 0x00502D60 | code: same
// called by: cEm32::move
//======================================================================
void __usercall em32DmCk(cEm32 *a1@<eax>)
{
  uint32_t v2; // eax
  uint8_t m_Wep_6; // cl
  int v4; // eax
  int16_t hp_324; // cx
  uint32_t flags_408; // eax
  int v7; // edx
  uint8_t v8; // al
  uint8_t v9; // cl
  bool v10; // [esp+Bh] [ebp-1h]

  if ( a1->hp_324 <= 0 )
  {
LABEL_12:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_13;
  }
  if ( !a1->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( a1->deltaTimeRelated_D84 > 0.0 )
            goto LABEL_12;
          a1->deltaTimeRelated_D84 = 120.0;
          a1->deltaTimeRelated_D84 = 1.0 - pG->deltaTime_70 + 120.0;
          v2 = a1->field_D9B != 2;
          if ( (a1->flags_408 & 0x800) != 0 )
            v2 = 1;
          LifeDownSet2(a1, 0x1F4, 0, v2);
          if ( (a1->flags_408 & 0x800) != 0 )
            return;
          if ( a1->hp_324 <= 0 )
            goto LABEL_10;
          a1->field_D7C = 0;
          a1->m_DmgInfo_328.m_Wep_6 = 0x16;
          *(_DWORD *)&a1->r_no_0_FC = 2;
          break;
        default:
          goto LABEL_12;
      }
      return;
    }
    goto LABEL_12;
  }
LABEL_13:
  a1->m_DmgInfo_328.m_Flag_4 = 0;
  a1->flags_408 |= 0x200u;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
  {
    v10 = a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
    a1->m_DmgInfo_328.m_Timer_5 = 1;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    v4 = em32SetDmVal(a1);
    LifeDownSet2(a1, v4, 0, a1->field_D9B != 2);
    em32BloodSet(a1);
    SndCall(8u, 0xAu, &a1->pos_94, a1->id_100, 0, a1);
    hp_324 = a1->hp_324;
    if ( hp_324 <= 0 )
    {
LABEL_10:
      EmSetDie(a1);
      EmSetDieCnt(a1);
      *(_DWORD *)&a1->r_no_0_FC = 3;
    }
    else
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 0x900) == 0 && (flags_408 & 8) == 0 )
      {
        if ( a1->field_D9B == 1 && (flags_408 & 0x100000) != 0 && hp_324 <= 4 * a1->hp_max_326 / 8 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
        }
        else
        {
          switch ( a1->m_DmgInfo_328.m_Wep_6 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 0x11u:
            case 0x26u:
            case 0x2Bu:
              v7 = Rnd() % 0xA + 0xA;
              break;
            case 5u:
            case 6u:
            case 0x2Cu:
              v7 = Rnd() % 0x64 + 0x32;
              break;
            case 7u:
            case 8u:
            case 0x21u:
              v8 = Rnd();
              if ( v10 )
                v7 = v8 % 0x46 + 0x32;
              else
                v7 = v8 % 0x14 + 0xA;
              break;
            case 9u:
            case 0xAu:
            case 0x10u:
            case 0x14u:
            case 0x15u:
            case 0x28u:
              v7 = Rnd() % 0x19 + 0x19;
              break;
            case 0xBu:
            case 0x1Bu:
            case 0x1Du:
            case 0x27u:
              v7 = Rnd() % 0xA + 5;
              break;
            case 0xCu:
              v7 = Rnd() % 0x14 + 0x14;
              break;
            case 0xEu:
              v7 = 0;
              break;
            default:
              v7 = 0x3E8;
              break;
          }
          v9 = a1->field_D9B;
          if ( v9 == 1 )
            v7 /= 2;
          if ( v9 == 2 )
            v7 /= 4;
          a1->field_D7C += v7;
          switch ( a1->m_DmgInfo_328.m_Wep_6 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 4u:
            case 7u:
            case 8u:
            case 9u:
            case 0xAu:
            case 0xBu:
            case 0xCu:
            case 0x10u:
            case 0x11u:
            case 0x14u:
            case 0x15u:
            case 0x1Bu:
            case 0x1Du:
            case 0x21u:
            case 0x26u:
            case 0x27u:
            case 0x28u:
            case 0x2Bu:
              if ( a1->field_D7C > 0x64 )
                goto LABEL_42;
              break;
            case 0xEu:
              return;
            default:
LABEL_42:
              a1->field_D7C = 0;
              *(_DWORD *)&a1->r_no_0_FC = 2;
              break;
          }
        }
      }
    }
  }
}

//======================================================================
// cEm32::move
// FO: 0x00102580 | RVA: 0x00103180 | VA: 0x00503180 | address: VERIFIED
// 1.1.0 FO: 0x00102640 | RVA: 0x00103240 | VA: 0x00503240 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm32::move(cEm32 *this)
{
  GLOBAL_WK *v2; // eax
  MOTION_INFO *MotInfo_D28; // eax
  double v4; // st5
  double v5; // st6
  double v6; // st5
  double v7; // st7
  cModelInfo *ModInfo_D2C; // ecx
  unsigned __int16 *v9; // ecx
  char v10; // al
  uint8_t Shd_color_134; // al
  float v12; // [esp+Ch] [ebp-8h]
  float src; // [esp+10h] [ebp-4h] BYREF

  if ( this->r_no_0_FC )
    em32DmCk(this);
  this->flags_408 &= 0xFFF632A0;
  if ( this->deltaTimeRelated_D70 > 0.0 )
    this->deltaTimeRelated_D70 = this->deltaTimeRelated_D70 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_D74 > 0.0 )
    this->deltaTimeRelated_D74 = this->deltaTimeRelated_D74 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_D78 > 0.0 )
    this->deltaTimeRelated_D78 = this->deltaTimeRelated_D78 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_D84 > 0.0 )
    this->deltaTimeRelated_D84 = this->deltaTimeRelated_D84 - pG->deltaTime_70;
  if ( this->field_D9B != 2 && this->hp_324 <= 1 )
  {
    this->deltaTimeRelated_D70 = 30.0;
    v2 = pG;
    this->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 30.0;
    this->deltaTimeRelated_D78 = 30.0;
    this->deltaTimeRelated_D78 = 1.0 - v2->deltaTime_70 + 30.0;
  }
  *(_WORD *)&this->breakNo_A90 = 0xFFFF;
  if ( this->r_no_0_FC )
    em32RouteCk(this);
  em32GetPlPos(this);
  em32_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    MotInfo_D28 = this->MotInfo_D28;
    if ( MotInfo_D28 && (this->flags_408 & 0x4000) == 0 )
    {
      MotionMoveCore(this, MotInfo_D28, 0);
      MotionSequenceCtrl(this->MotInfo_D28);
    }
    em32NeckMove(this);
    cModel::partsWorldCalc(this);
    em32ScaleCompress(this);
    v4 = this->pos_old_110.z - this->pos_94.z;
    src = v4 * v4 + (this->pos_old_110.x - this->pos_94.x) * (this->pos_old_110.x - this->pos_94.x);
    v12 = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x40) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
    v5 = this->pos_94.x - this->pos_old_110.x;
    v6 = this->pos_94.z - this->pos_old_110.z;
    src = v6 * v6 + v5 * v5;
    if ( v12 * 0.5 <= SQRTF(src) )
      v7 = 0.0;
    else
      v7 = pG->deltaTime_70 + this->deltaTimeRelated_D88;
    this->deltaTimeRelated_D88 = v7;
    em32ClothMove(this);
    ModInfo_D2C = this->ModInfo_D2C;
    if ( ModInfo_D2C && (this->flags_408 & 0x40000) == 0 )
    {
      cModelInfo::setTexBlendTbl(ModInfo_D2C, (TEXBLEND_TBL *)this->TEXBLEND_TBL_D50);
      cModelInfo::setBlendRatio(this->ModInfo_D2C, 0xFFu);
      cModelInfo::setBlendType(this->ModInfo_D2C, TEXANM_BLND_ALPHA_TEX);
    }
    if ( this->hp_324 > 0 && (this->be_flag_4 & 2) != 0 && (this->flags_408 & 0x10000) == 0 )
    {
      v9 = &this->field_D8E;
      if ( this->field_D8E )
      {
        FixedFrame::operator--(v9, (unsigned __int16 *)&src + 1, 0);
      }
      else
      {
        *v9 = 0xEC0;
        SndCall(8u, 0x30u, &this->pos_94, this->id_100, 0, this);
      }
    }
    v10 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
    if ( v10 )
    {
      switch ( v10 )
      {
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x21:
        case 0x24:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
          SndStop(this->SndHandleId_D90, 0);
          this->field_D94 = 0x80;
          break;
        default:
          break;
      }
    }
    if ( (this->flags_408 & 0x20000) != 0 )
    {
      this->be_flag_4 |= 0x10u;
      Shd_color_134 = this->Shd_color_134;
      if ( (this->flags_408 & 0x10000) != 0 )
      {
        if ( Shd_color_134 >= 0xF7u )
          this->Shd_color_134 = 0xFF;
        else
          this->Shd_color_134 = Shd_color_134 + 8;
      }
      else if ( Shd_color_134 <= 8u )
      {
        this->Shd_color_134 = 0;
      }
      else
      {
        this->Shd_color_134 = Shd_color_134 - 8;
      }
    }
    else
    {
      this->be_flag_4 &= ~0x10u;
    }
  }
}

//======================================================================
// em32_R0_Init
// FO: 0x00102A30 | RVA: 0x00103630 | VA: 0x00503630 | address: VERIFIED
// 1.1.0 FO: 0x00102AF0 | RVA: 0x001036F0 | VA: 0x005036F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R0_Init(cEm32 *pEm)
{
  cModelInfo *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // edi
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  int v8; // et2
  uint8_t v9; // al
  MOTION_INFO *v10; // eax
  cParts *v11; // eax
  _DWORD *pFile_380; // eax
  MOTION_INFO *MotInfo_D28; // eax
  uint8_t v14; // [esp+20h] [ebp-40h]
  float v15; // [esp+34h] [ebp-2Ch]
  Vec a4; // [esp+38h] [ebp-28h] BYREF
  Vec a5; // [esp+44h] [ebp-1Ch] BYREF
  Vec pOffset; // [esp+50h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 4)),
         (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5)) )
  {
    v1 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 6)),
           (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5));
    if ( v1 )
      cModel::addModel(pEm, v1);
    pEm->ModInfo_D2C = 0;
    v2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 7)),
           (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5));
    v3 = v2;
    if ( v2 )
    {
      cModel::addModel(pEm, v2);
      pEm->ModInfo_D2C = v3;
    }
    pEm->be_flag_4 |= 0x1000000u;
    cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 8), 0x2Au, ESP_DATALOAD_MULTI_OK);
    em32PlDivideModelInit(pEm);
    pEm->field_D3C = 0;
    pEm->ctrl12Ptr_D48 = GetCtrlCtrl12();
    pEm->pFsdTbl_308 = &Em32_fs_tbl;
    em32ClothSet(pEm);
    PartsPtr = cModel::getPartsPtr(pEm, 0x21);
    PartsPtr->flags_1C0 |= 0x1000u;
    v5 = cModel::getPartsPtr(pEm, 0x27);
    v5->flags_1C0 |= 0x1000u;
    v6 = cModel::getPartsPtr(pEm, 0x2D);
    v6->flags_1C0 |= 0x1000u;
    v7 = cModel::getPartsPtr(pEm, 0x33);
    v7->flags_1C0 |= 0x1000u;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    pEm->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 1500.0, 1, 0x2000u, 0xAu);
    cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
    pEm->State_30C.m_LightFlag_4 |= 1u;
    pOffset.x = 0.0;
    pOffset.y = 0.0;
    pOffset.z = 0.0;
    SetObaModel(pEm, 0x1Cu, &pOffset, 700.0, 900.0, 0);
    SetObaModel(pEm, 0x1Du, &pOffset, 700.0, 900.0, 0);
    SetObaModel(pEm, 0x1Eu, &pOffset, 700.0, 900.0, 0);
    YarareInit(pEm, 0.0, 0.0, 0.0, 300.0, 200.0, 2, 5u);
    YarareAdd(pEm, pEm->yarareInfo_430, 0.0, 0.0, 0.0, 250.0, 200.0, 3, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[1], 0.0, 0.0, 0.0, 320.0, 200.0, 4, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[2], 0.0, 0.0, 0.0, 200.0, 100.0, 6, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[3], 0.0, 0.0, -200.0, 350.0, 200.0, 0x1B, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[4], 0.0, 0.0, -200.0, 350.0, 200.0, 0x1C, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[5], 0.0, 0.0, -200.0, 500.0, 200.0, 0x1D, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[6], 0.0, 0.0, -200.0, 500.0, 200.0, 0x1E, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[7], 0.0, 0.0, -200.0, 400.0, 200.0, 0x1F, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[8], 0.0, 50.0, -150.0, 350.0, 150.0, 0x20, 5u);
    YarareAdd(pEm, &pEm->yarareInfo_430[9], -450.0, 0.0, 0.0, 130.0, 450.0, 9, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xA], -500.0, 0.0, 0.0, 115.0, 500.0, 0xA, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xB], -150.0, 0.0, 0.0, 150.0, 150.0, 0xC, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xC], 0.0, 0.0, 0.0, 150.0, 450.0, 0x12, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xD], 0.0, 0.0, 0.0, 150.0, 300.0, 0x13, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xE], 0.0, 0.0, 0.0, 150.0, 300.0, 0x14, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0xF], 0.0, 0.0, 0.0, 150.0, 250.0, 0x15, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x10], 0.0, 0.0, 0.0, 130.0, 250.0, 0x16, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x11], 0.0, -500.0, 0.0, 150.0, 600.0, 0x22, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x12], 0.0, -800.0, 0.0, 150.0, 800.0, 0x23, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x13], 0.0, -500.0, 0.0, 150.0, 600.0, 0x28, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x14], 0.0, -800.0, 0.0, 150.0, 800.0, 0x29, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x15], 0.0, -500.0, 0.0, 150.0, 600.0, 0x2E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x16], 0.0, -800.0, 0.0, 150.0, 800.0, 0x2F, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x17], 0.0, -500.0, 0.0, 150.0, 600.0, 0x34, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x18], 0.0, -800.0, 0.0, 150.0, 800.0, 0x35, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x19], 0.0, 0.0, 0.0, 250.0, 300.0, 0x56, 0);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x1A], 0.0, 0.0, 0.0, 250.0, 300.0, 0x57, 0);
    YarareAdd(pEm, &pEm->yarareInfo_430[0x1B], 0.0, 0.0, 0.0, 250.0, 300.0, 0x58, 0);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_parts0_394 = 2;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_parts1_404 = 2;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->field_D40 = 0.0;
    pEm->flags_408 = 0;
    pEm->deltaTimeRelated_D70 = 0.0;
    v8 = Rnd() % 0x96;
    v15 = (float)(v8 + 0x96);
    pEm->deltaTimeRelated_D74 = v15;
    if ( v8 + 0x96 > 1 )
      pEm->deltaTimeRelated_D74 = v15 + 1.0 - pG->deltaTime_70;
    pEm->deltaTimeRelated_D78 = 600.0;
    pEm->deltaTimeRelated_D78 = 1.0 - pG->deltaTime_70 + 600.0;
    pEm->field_BCC = 0;
    pEm->breakNo_A90 = 0xFF;
    pEm->field_D7C = 0;
    pEm->field_D94 = 0xEC0;
    pEm->SndHandleId_D90 = 0;
    pEm->field_D96 = EspPullCoreKind();
    pEm->field_D97 = EspPullCoreKind();
    v9 = EspPullCoreKind();
    v14 = pEm->field_D96;
    pEm->field_D98 = v9;
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NONE, v14, pEm, 0);
    pEm->field_D9B = 0;
    v10 = (MOTION_INFO *)mem_alloc(0xD0u, 0, 0, 1, 0xDu);
    pEm->MotInfo_D28 = v10;
    if ( v10 )
      bzero(v10, 0xD0u);
    v11 = cModel::getPartsPtr(pEm, 0x53);
    v11->scale_AC.x = 0.0;
    v11->scale_AC.y = 0.0;
    v11->scale_AC.z = 0.0;
    pEm->hp_324 = 0x1F4;
    pFile_380 = pEm->pFile_380;
    *(_DWORD *)&pEm->r_no_0_FC = 0x601;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[9]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(pEm, 0);
    ((void (__cdecl *)())em32_R1_move_tbl[2 * pEm->r_no_1_FD])();
    em32_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
    MotInfo_D28 = pEm->MotInfo_D28;
    if ( MotInfo_D28 )
    {
      MotInfo_D28->Seq_speed_C0 = 1.0;
      MotionSetCore(
        pEm,
        pEm->MotInfo_D28,
        (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xAD)),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em32() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em32_R1_Parasite
// FO: 0x00103840 | RVA: 0x00104440 | VA: 0x00504440 | address: VERIFIED
// 1.1.0 FO: 0x00103900 | RVA: 0x00104500 | VA: 0x00504500 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Parasite(cEm32 *a1)
{
  a1->flags_408 |= 0x4800u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x44)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->yarareInfo_430[0x19].flag_24 |= 1u;
    a1->yarareInfo_430[0x1A].flag_24 |= 1u;
    a1->yarareInfo_430[0x1B].flag_24 |= 1u;
    em32TexrenderInit(a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 5u, ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 6u, ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
    SndStop(a1->SndHandleId_D90, 0);
    a1->field_D94 = 0x80;
    SndCall(8u, 0x17u, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_D9B = 1;
    a1->deltaTimeRelated_D70 = 10.0;
    a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 10.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
}

//======================================================================
// em32_R1_2ndAppear
// FO: 0x00103A10 | RVA: 0x00104610 | VA: 0x00504610 | address: VERIFIED
// 1.1.0 FO: 0x00103AD0 | RVA: 0x001046D0 | VA: 0x005046D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_2ndAppear(cEm32 *a1)
{
  int r_no_2_FE; // eax
  uint32_t flag_3D0; // eax
  uint16_t *p_flag_24; // eax
  int v4; // ecx

  a1->flags_408 |= 0x800u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->be_flag_4 &= ~2u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x53)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(a1, 0);
      flag_3D0 = a1->flag_3D0;
      if ( (flag_3D0 & 1) == 0 )
        return;
      ++a1->r_no_2_FE;
      a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
LABEL_5:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x53)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->yarareInfo_430[0x1B].flag_24 |= 1u;
      a1->yarare_344.flag_24 &= ~0x40u;
      p_flag_24 = &a1->yarareInfo_430[0].flag_24;
      v4 = 0x1E;
      do
      {
        *p_flag_24 &= ~0x40u;
        p_flag_24 += 0x1A;
        --v4;
      }
      while ( v4 );
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D96, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D96, a1, 0);
      a1->be_flag_4 |= 2u;
      ++a1->r_no_2_FE;
LABEL_8:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0xD01;
      return;
    case 2:
      goto LABEL_5;
    case 3:
      goto LABEL_8;
    default:
      return;
  }
}

//======================================================================
// em32_R1_3rdAppear
// FO: 0x00103C20 | RVA: 0x00104820 | VA: 0x00504820 | address: VERIFIED
// 1.1.0 FO: 0x00103CE0 | RVA: 0x001048E0 | VA: 0x005048E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_3rdAppear(cEm32 *a1)
{
  bool v1; // zf
  uint32_t flag_3D0; // eax
  uint16_t *p_flag_24; // eax
  int v4; // ecx

  a1->flags_408 |= 0x800u;
  v1 = a1->r_no_2_FE == 0;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( v1 )
  {
    flag_3D0 = a1->flag_3D0;
    a1->be_flag_4 &= ~2u;
    a1->invisible_factor_154 = 0.0;
    if ( (flag_3D0 & 1) != 0 )
    {
      a1->flag_3D0 = flag_3D0 & 0xFFFFFFFE;
      a1->yarareInfo_430[0x1B].flag_24 |= 1u;
      a1->yarare_344.flag_24 &= ~0x40u;
      p_flag_24 = &a1->yarareInfo_430[0].flag_24;
      v4 = 0x1E;
      do
      {
        *p_flag_24 &= ~0x40u;
        p_flag_24 += 0x1A;
        --v4;
      }
      while ( v4 );
      em32GetJumpDownNo(a1);
      *(_DWORD *)&a1->r_no_0_FC = 0x1001801;
    }
  }
}

//======================================================================
// em32_R1_3rdFall
// FO: 0x00103CD0 | RVA: 0x001048D0 | VA: 0x005048D0 | address: VERIFIED
// 1.1.0 FO: 0x00103D90 | RVA: 0x00104990 | VA: 0x00504990 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_3rdFall(cEm32 *a1)
{
  int r_no_2_FE; // eax
  uint16_t *p_flag_24; // eax
  int v3; // ecx

  a1->flags_408 |= 0x800u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x79)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->be_flag_4 |= 2u;
    a1->invisible_factor_154 = 1.0;
    a1->yarareInfo_430[0x1B].flag_24 |= 1u;
    a1->yarare_344.flag_24 |= 0x40u;
    p_flag_24 = &a1->yarareInfo_430[0].flag_24;
    v3 = 0x1E;
    do
    {
      *p_flag_24 |= 0x40u;
      p_flag_24 += 0x1A;
      --v3;
    }
    while ( v3 );
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->be_flag_4 &= ~2u;
    ++a1->r_no_2_FE;
    a1->invisible_factor_154 = 0.0;
  }
}

//======================================================================
// em32_R1_4thAppear
// FO: 0x00103DC0 | RVA: 0x001049C0 | VA: 0x005049C0 | address: VERIFIED
// 1.1.0 FO: 0x00103E80 | RVA: 0x00104A80 | VA: 0x00504A80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_4thAppear(cEm32 *a1)
{
  uint8_t r_no_2_FE; // al
  uint16_t *p_flag_24; // eax
  int v3; // ecx

  a1->flags_408 |= 0x800u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->be_flag_4 &= ~2u;
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) == 0 )
        return;
      ++a1->r_no_2_FE;
LABEL_5:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7A)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->yarareInfo_430[0x1B].flag_24 |= 1u;
      a1->yarare_344.flag_24 &= ~0x40u;
      p_flag_24 = &a1->yarareInfo_430[0].flag_24;
      v3 = 0x1E;
      do
      {
        *p_flag_24 &= ~0x40u;
        p_flag_24 += 0x1A;
        --v3;
      }
      while ( v3 );
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NO_SUSPEND, a1->field_D96, a1, 0);
      a1->be_flag_4 |= 2u;
      ++a1->r_no_2_FE;
LABEL_8:
      MotionMove(a1, 0);
      return;
    case 2u:
      goto LABEL_5;
    case 3u:
      goto LABEL_8;
    default:
      return;
  }
}

//======================================================================
// em32_R1_Wait
// FO: 0x00103F40 | RVA: 0x00104B40 | VA: 0x00504B40 | address: VERIFIED
// 1.1.0 FO: 0x00104000 | RVA: 0x00104C00 | VA: 0x00504C00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Wait(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  _DWORD *pFile_380; // eax
  int v4; // ecx
  uint32_t flags_408; // ecx

  a1->flags_408 |= 0x10u;
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 &= ~0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 &= ~0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    if ( a1->field_D9B == 1 )
    {
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0x3E];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( a1->field_D9B == 2 )
        v4 = pFile_380[0xA];
      else
        v4 = pFile_380[9];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->flags_408 |= 0x200u;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  flags_408 = a1->flags_408;
  if ( (flags_408 & 0x200) != 0 )
  {
    if ( a1->deltaTimeRelated_D70 <= 0.0 )
    {
      if ( a1->field_A5C <= 1.308996975421906 )
      {
        if ( a1->field_D9B == 2 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || a1->l_pl_378 < 49000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( a1->l_pl_378 < 64000000.0 )
      a1->flags_408 = flags_408 | 0x200;
    if ( a1->l_pl_378 < 225000000.0 && a1->field_A4C < 0.52359879 )
      a1->flags_408 |= 0x200u;
  }
LABEL_27:
  if ( a1->hp_324 > 1 || a1->pos_94.x > 25338.0 || !em32JumpUpCk(a1) )
    em32BreathSe(a1);
}

//======================================================================
// em32_R1_Ambush
// FO: 0x00104190 | RVA: 0x00104D90 | VA: 0x00504D90 | address: VERIFIED
// 1.1.0 FO: 0x00104250 | RVA: 0x00104E50 | VA: 0x00504E50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Ambush(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  _DWORD *pFile_380; // eax
  int v4; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x10u;
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 &= ~0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 &= ~0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_55;
    goto LABEL_13;
  }
  start_seq_frame = 0.0;
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x3E];
    goto LABEL_11;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->field_D9B == 2 )
  {
    v4 = pFile_380[0xA];
LABEL_11:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    goto LABEL_12;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[9]),
    0,
    5u,
    (MOTION_FLAGS_mb)5u,
    start_seq_frame,
    0);
LABEL_12:
  a1->flags_408 &= ~1u;
  a1->deltaTimeRelated_40C = 15.0;
  a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
  ++a1->r_no_2_FE;
LABEL_13:
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    em32BreathSe(a1);
    return;
  }
  if ( a1->field_D9B == 1 )
  {
    if ( a1->field_A4C >= 0.52359879 || a1->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( a1->field_A4C < 0.7853981852531433 && a1->l_pl_378 < 9000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
    }
  }
  else if ( a1->field_D9B != 2 && !em32AmbushAtkCk(a1) && (a1->flags_408 & 1) != 0 )
  {
    if ( a1->field_AA4 >= 1.0471976 || a1->field_AA8 >= 6250000.0 )
    {
      if ( a1->field_AA4 < 0.52359879 && a1->field_AA8 > 9000000.0 && a1->field_AA8 < 25000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1201;
    }
    else if ( Rnd() % 0xA < 5 || a1->field_AA8 >= 4000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1001;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
  }
  if ( (a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5)
    && ((a1->flags_408 & 0x1000) == 0 || !em32StepUpCk2(a1))
    && (a1->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(a1))
    && (!a1->field_D99 && Rnd() % 0xA < 5 || a1->l_pl_378 >= 16000000.0 || !em32StepUpCk2(a1)) )
  {
    if ( a1->field_A5C > 1.308996975421906 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      em32BreathSe(a1);
      return;
    }
    if ( a1->field_D9B == 2 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      em32BreathSe(a1);
      return;
    }
    if ( Rnd() % 0xA < 5 && a1->l_pl_378 >= 49000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      em32BreathSe(a1);
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_55:
  em32BreathSe(a1);
}

//======================================================================
// em32_R1_Back
// FO: 0x00104620 | RVA: 0x00105220 | VA: 0x00505220 | address: VERIFIED
// 1.1.0 FO: 0x001046E0 | RVA: 0x001052E0 | VA: 0x005052E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Back(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
    goto LABEL_8;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->field_D9B != 2 )
  {
LABEL_8:
    v2 = pFile_380[0x76];
    v3 = pFile_380[0x75];
    goto LABEL_9;
  }
  v2 = pFile_380[0x62];
  v3 = pFile_380[0x61];
LABEL_9:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v3),
    (uint16_t *)((char *)pFile_380 + v2),
    3u,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  ++a1->r_no_2_FE;
LABEL_10:
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_A5C > 1.308996975421906 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      em32BreathSe(a1);
      return;
    }
    if ( a1->field_D9B == 2 && a1->field_A4C < 0.52359879 && a1->l_pl_378 < 25000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      em32BreathSe(a1);
      return;
    }
    if ( Rnd() % 0xA < 5 && a1->l_pl_378 >= 49000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      em32BreathSe(a1);
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_21:
  em32BreathSe(a1);
}

//======================================================================
// em32_R1_Threat
// FO: 0x001047C0 | RVA: 0x001053C0 | VA: 0x005053C0 | address: VERIFIED
// 1.1.0 FO: 0x00104880 | RVA: 0x00105480 | VA: 0x00505480 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Threat(cEm32 *hokan_time)
{
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]
  uint8_t hokan_timea; // [esp+18h] [ebp+8h]

  hokan_time->flags_408 |= 0x10u;
  if ( hokan_time->r_no_2_FE )
  {
    if ( hokan_time->r_no_2_FE != 1 )
      goto LABEL_43;
  }
  else
  {
    hokan_time->atari_2B4.m_flag_1A |= 0x300u;
    hokan_timea = 0xA;
    if ( hokan_time->r_no_3_FF )
    {
      hokan_time->flags_408 |= 0x40u;
      hokan_timea = 0;
    }
    start_seq_frame = 0.0;
    if ( hokan_time->field_D9B == 1 )
    {
      MotionSetCore(
        hokan_time,
        &hokan_time->Motion_1D8,
        (uint16_t *)((char *)hokan_time->pFile_380 + *((_DWORD *)hokan_time->pFile_380 + 0x3E)),
        0,
        hokan_timea,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
    else
    {
      pFile_380 = hokan_time->pFile_380;
      if ( hokan_time->field_D9B == 2 )
      {
        MotionSetCore(
          hokan_time,
          &hokan_time->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x83]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x84]),
          hokan_timea,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(hokan_time, 0xFFFFFFFF, 0, 0, 0x2Au, 0x23u, ESP_CORE_FLAG_NONE, hokan_time->field_D98, hokan_time, 0);
      }
      else
      {
        MotionSetCore(
          hokan_time,
          &hokan_time->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x4D]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x4E]),
          hokan_timea,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(hokan_time, 0xFFFFFFFF, 0, 0, 0x2Au, 9u, ESP_CORE_FLAG_NONE, hokan_time->field_D98, hokan_time, 0);
      }
    }
    ++hokan_time->r_no_2_FE;
  }
  if ( !MotionMove(hokan_time, 0) )
  {
    if ( hokan_time->field_A5C <= 1.308996975421906 || hokan_time->l_pl_378 <= 12250000.0 )
    {
LABEL_43:
      if ( hokan_time->hp_324 <= 1 && hokan_time->pos_94.x <= 25338.0 )
        em32JumpUpCk(hokan_time);
      return;
    }
LABEL_42:
    *(_DWORD *)&hokan_time->r_no_0_FC = 0xC01;
    goto LABEL_43;
  }
  if ( hokan_time->field_D9B == 1 )
  {
    if ( hokan_time->field_A4C < 0.52359879 && hokan_time->l_pl_378 < 9000000.0 && Rnd() % 0xA >= 5 )
    {
      *(_DWORD *)&hokan_time->r_no_0_FC = 0x1D01;
      return;
    }
    if ( hokan_time->field_A4C < 0.7853981852531433 && hokan_time->l_pl_378 < 9000000.0 )
    {
      *(_DWORD *)&hokan_time->r_no_0_FC = 0x1C01;
      return;
    }
LABEL_31:
    if ( hokan_time->field_A5C <= 1.308996975421906 )
    {
      if ( hokan_time->field_D9B == 2 )
      {
        if ( hokan_time->field_A4C < 0.52359879 && hokan_time->l_pl_378 < 25000000.0 )
          *(_DWORD *)&hokan_time->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || hokan_time->l_pl_378 < 49000000.0 )
      {
        *(_DWORD *)&hokan_time->r_no_0_FC = 0x801;
      }
      else
      {
        *(_DWORD *)&hokan_time->r_no_0_FC = 0x901;
      }
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( hokan_time->field_D9B == 2 )
  {
    if ( Rnd() % 0xA >= 8 )
    {
      *(_DWORD *)&hokan_time->r_no_0_FC = 0x1F01;
      return;
    }
    goto LABEL_31;
  }
  if ( (hokan_time->flags_408 & 1) == 0 || hokan_time->field_AA4 >= 1.0471976 || hokan_time->field_AA8 >= 6250000.0 )
    goto LABEL_31;
  if ( Rnd() % 0xA < 5 || hokan_time->field_AA8 >= 4000000.0 )
    *(_DWORD *)&hokan_time->r_no_0_FC = 0x1001;
  else
    *(_DWORD *)&hokan_time->r_no_0_FC = 0xF01;
}

//======================================================================
// em32_R1_Catch
// FO: 0x00104BE0 | RVA: 0x001057E0 | VA: 0x005057E0 | address: VERIFIED
// 1.1.0 FO: 0x00104CA0 | RVA: 0x001058A0 | VA: 0x005058A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Catch(cEm32 *a1)
{
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0xFu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x15u, ESP_CORE_FLAG_NONE, a1->field_D98, a1, 0);
    a1->deltaTimeRelated_410 = 30.0;
    a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_D99 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( ((a1->flags_408 & 0x1000) == 0 || !em32StepUpCk2(a1))
      && (a1->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(a1))
      && (!a1->field_D99 && Rnd() % 0xA < 5 || a1->l_pl_378 >= 16000000.0 || !em32StepUpCk2(a1)) )
    {
      if ( a1->field_A5C <= 1.308996975421906 )
      {
        if ( a1->l_pl_378 < 25000000.0 && pG->dynamicDifficultyLevel_4F98 < 0xAu || a1->field_D99 )
        {
          a1->deltaTimeRelated_D70 = 60.0;
          a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
    }
  }
}

//======================================================================
// em32_R1_CatchHit
// FO: 0x00104E20 | RVA: 0x00105A20 | VA: 0x00505A20 | address: VERIFIED
// 1.1.0 FO: 0x00104EE0 | RVA: 0x00105AE0 | VA: 0x00505AE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_CatchHit(cEm32 *a1)
{
  float z; // eax

  a1->flags_408 |= 0x800u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, -244.56, 0.0, -1746.9399, plem32_CatchHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      SndStop(a1->SndHandleId_D90, 0);
      a1->field_D94 = 0x80;
      SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
      a1->SndHandleId_41C = SndCall(8u, 0x15u, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 0.0;
      a1->field_418 = 0;
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( EmCatchMotionMove(a1, 1.0, 1.0) )
      {
        a1->m_DmgInfo_328.m_Timer_5 = 2;
        a1->r_no_2_FE = 4;
      }
      else
      {
        if ( a1->deltaTimeRelated_410 <= 0.0 )
        {
          a1->deltaTimeRelated_410 = 4.0;
          a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
        else
        {
          a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
          a1->field_418 = SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
          SndCall(8u, 0x12u, &pPL->pos_94, a1->id_100, 0, pPL);
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
        PlGachaMove();
        if ( pG->playerHpCur_4FB4 > 1 && PlGachaGet() > 0x1E
          || a1->m_DmgInfo_328.m_Flag_4
          || a1->m_DmgInfo_328.m_Timer_5 )
        {
          a1->r_no_2_FE = 2;
        }
        else if ( em32BetweenHitCk(a1) )
        {
          SndStop(a1->field_418, 0);
          SndStop(a1->SndHandleId_41C, 0);
          *(_DWORD *)&a1->r_no_0_FC = 2;
        }
      }
      goto LABEL_40;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, 244.39999, 0.0, -1558.34, plem32_CatchHit);
      pPL->r_no_2_FE = 2;
      a1->deltaTimeRelated_40C = 15.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 3u:
LABEL_22:
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
        goto LABEL_24;
      }
      a1->atari_2B4.m_flag_1A |= 0x300u;
      if ( !MotionMove(a1, 0) )
      {
LABEL_24:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(a1->field_418, 0);
          SndStop(a1->SndHandleId_41C, 0);
        }
        goto LABEL_40;
      }
      if ( ((a1->flags_408 & 0x1000) == 0 || !em32StepUpCk2(a1))
        && (a1->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(a1))
        && (Rnd() % 0xA < 5 || a1->l_pl_378 >= 16000000.0 || !em32StepUpCk2(a1)) )
      {
        if ( a1->field_A5C <= 1.308996975421906 )
        {
          a1->deltaTimeRelated_D70 = 60.0;
          a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
      }
LABEL_40:
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->Catch_at_adj_3B0.y = a1->pos_94.y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, 0.0, 0.0, -1456.3, plem32_CatchHit);
      pPL->r_no_2_FE = 4;
      pG->playerHpCur_4FB4 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_39;
    case 5u:
LABEL_39:
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      EmCatchMotionMove(a1, 1.0, 1.0);
      goto LABEL_40;
    default:
      goto LABEL_40;
  }
}

//======================================================================
// em32SitAction
// FO: 0x00105550 | RVA: 0x00106150 | VA: 0x00506150 | address: VERIFIED
// 1.1.0 FO: 0x00105610 | RVA: 0x00106210 | VA: 0x00506210 | code: same
// address taken by: em32_R1_AmbushAtk
//======================================================================
void __cdecl em32SitAction(cEm32 *a1)
{
  SetPlDamage(a1, plemSit);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32SitUpAction
// FO: 0x00105580 | RVA: 0x00106180 | VA: 0x00506180 | address: VERIFIED
// 1.1.0 FO: 0x00105640 | RVA: 0x00106240 | VA: 0x00506240 | code: same
// address taken by: em32_R1_C_Atk
//======================================================================
void __cdecl em32SitUpAction(cEm32 *a1)
{
  SetPlDamage(a1, plemSit);
  pPL->r_no_3_FF = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32BackjumpAction
// FO: 0x001055C0 | RVA: 0x001061C0 | VA: 0x005061C0 | address: VERIFIED
// 1.1.0 FO: 0x00105680 | RVA: 0x00106280 | VA: 0x00506280 | code: same
// address taken by: em32_R1_Ground, em32_R1_TunnelAtk
//======================================================================
void __cdecl em32BackjumpAction(cEm32 *a1)
{
  if ( !a1->field_D9A )
  {
    a1->field_D9A = 1;
    SetPlDamage(a1, plemBackjump_em32);
    GameAddPoint(LVADD_CRITICALHIT);
  }
}

//======================================================================
// plemEscape_em32
// FO: 0x00105600 | RVA: 0x00106200 | VA: 0x00506200 | address: VERIFIED
// 1.1.0 FO: 0x001056C0 | RVA: 0x001062C0 | VA: 0x005062C0 | code: same
// address taken by: em32EscapeAction
//======================================================================
void __cdecl plemEscape_em32(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // eax
  int r_no_2_FE; // ecx
  cParts *PartsPtr; // eax
  int v4; // [esp+14h] [ebp-20h]
  float v5; // [esp+14h] [ebp-20h]
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  a1->pFile_380 = pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    Muku(&pEmCatch_3C0->pos_94, &a1->pos_94, a1->ang_A0.y, 3.1415927);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v4 = Rnd() & 1;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v4 = 1;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) || !v4 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x92)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x93)),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x92)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x93)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &a1->pos_94, 0, 0, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, a1);
    a1->m_Work0_408 = 50.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++a1->r_no_2_FE;
    a1->m_Work1_42C = 0xF;
  }
  em32EscapeCamMove((float *)a1->pEmCatch_3C0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
  }
  if ( a1->m_Work1_42C )
  {
    v5 = Muku(&a1->pos_94, &a1->pEmCatch_3C0->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v5;
    a1->ang_A0.y = LIMIT_ANGLE(v5);
  }
  if ( MotionMove(a1, 0) )
    a1->m_Work0_408 = 0.0;
  if ( a1->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em32_R1_StepUp
// FO: 0x00105A20 | RVA: 0x00106620 | VA: 0x00506620 | address: VERIFIED
// 1.1.0 FO: 0x00105AE0 | RVA: 0x001066E0 | VA: 0x005066E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_StepUp(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  float v4; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x940u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_14;
  }
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->field_D9B != 2 )
    {
      v2 = pFile_380[0x1C];
      v3 = pFile_380[0x1B];
      goto LABEL_9;
    }
  }
  v3 = pFile_380[0x57];
  v2 = pFile_380[0x58];
LABEL_9:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v3),
    (uint16_t *)((char *)pFile_380 + v2),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  PSVECSubtract(&a1->field_BA4, &a1->pos_94, &a1->field_420);
  a1->field_420.y = 0.0;
  if ( 0.0 == a1->field_420.x && 0.0 == a1->field_420.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a1->field_420, &b);
  }
  PSVECScale(&b, &b, 1000.0);
  PSVECAdd(&a1->field_420, &b, &a1->field_420);
  ++a1->r_no_2_FE;
LABEL_14:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->flags_408 & 0x1000) != 0 )
      v4 = Muku2(a1->ang_A0.y, a1->field_BC8, 0.39269909) + a1->ang_A0.y;
    else
      v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v4;
    a1->ang_A0.y = LIMIT_ANGLE(v4);
    PSVECScale(&a1->field_420, &b, 0.1);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 |= 0x400u;
    if ( !em32TunnelAtkCk(a1) )
    {
      if ( a1->r_no_3_FF || em32PlInTunnelCk(a1) )
        *(_DWORD *)&a1->r_no_0_FC = 0x1401;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em32_R1_StepWait
// FO: 0x00105D20 | RVA: 0x00106920 | VA: 0x00506920 | address: VERIFIED
// 1.1.0 FO: 0x00105DE0 | RVA: 0x001069E0 | VA: 0x005069E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_StepWait(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx

  a1->flags_408 |= 0x940u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    if ( a1->field_D9B == 1 )
    {
      pFile_380 = a1->pFile_380;
      v2 = pFile_380[0x3E];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( a1->field_D9B == 2 )
        v2 = pFile_380[0xA];
      else
        v2 = pFile_380[9];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->deltaTimeRelated_40C = 90.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
    ++a1->r_no_2_FE;
  }
  a1->flags_408 |= 0x400u;
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C > 0.0 )
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  if ( (a1->r_no_3_FF && a1->deltaTimeRelated_40C > 0.0 || !em32TunnelAtkCk(a1))
    && !em32PlInTunnelCk(a1)
    && a1->deltaTimeRelated_40C <= 0.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1501;
  }
LABEL_18:
  em32BreathSe(a1);
}

//======================================================================
// em32_R1_StepDown
// FO: 0x00105EA0 | RVA: 0x00106AA0 | VA: 0x00506AA0 | address: VERIFIED
// 1.1.0 FO: 0x00105F60 | RVA: 0x00106B60 | VA: 0x00506B60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_StepDown(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  uint32_t flags_408; // eax
  int v3; // et2
  float scale; // [esp+4h] [ebp-24h]
  float v5; // [esp+14h] [ebp-14h]
  float v6; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0x940u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  scale = 0.0;
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
    goto LABEL_8;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->field_D9B == 2 )
  {
LABEL_8:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x59]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0x5A]),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      scale,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x19u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    goto LABEL_9;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    scale,
    0);
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x18u, ESP_CORE_FLAG_NONE, 0, a1, 0);
LABEL_9:
  em32GetStepDownPos(a1);
  PSVECSubtract(&a1->field_BA4, &a1->pos_94, &a1->field_420);
  a1->field_420.y = 0.0;
  ++a1->r_no_2_FE;
LABEL_10:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->flags_408 & 0x1000) != 0 )
      v5 = Muku2(a1->ang_A0.y, a1->field_BC8, 0.39269909) + a1->ang_A0.y;
    else
      v5 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v5;
    a1->ang_A0.y = LIMIT_ANGLE(v5);
    PSVECScale(&a1->field_420, &b, 0.30000001);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 &= ~0x400u;
    flags_408 = a1->flags_408;
    if ( (flags_408 & 0x1000) != 0 )
    {
      a1->flags_408 = flags_408 & 0xFFFFEFFF;
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
    }
    else
    {
      v3 = Rnd() % 0x96;
      v6 = (float)(v3 + 0x96);
      a1->deltaTimeRelated_D74 = v6;
      if ( v3 + 0x96 > 1 )
        a1->deltaTimeRelated_D74 = v6 + 1.0 - pG->deltaTime_70;
      if ( a1->field_A5C <= 1.308996975421906 )
      {
        if ( a1->field_D9B == 2 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || a1->l_pl_378 < 49000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
    }
  }
}

//======================================================================
// em32_R1_JumpDown
// FO: 0x00106280 | RVA: 0x00106E80 | VA: 0x00506E80 | address: VERIFIED
// 1.1.0 FO: 0x00106340 | RVA: 0x00106F40 | VA: 0x00506F40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_JumpDown(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  _DWORD *pFile_380; // eax
  uint8_t *ptr_A8C; // eax
  double v5; // st7
  uint8_t *v6; // eax
  uint8_t *v7; // eax
  int v8; // et2
  float scale; // [esp+0h] [ebp-24h]
  float v10; // [esp+10h] [ebp-14h]
  float v11; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  a1->flags_408 |= 0x940u;
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 &= ~0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 &= ~0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  scale = 0.0;
  if ( a1->field_D9B == 1 )
  {
    pFile_380 = a1->pFile_380;
    goto LABEL_10;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->field_D9B == 2 )
  {
LABEL_10:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xA9]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0xAA]),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      scale,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x17u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    goto LABEL_11;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x11]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x12]),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    scale,
    0);
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
LABEL_11:
  EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
  ptr_A8C = a1->ptr_A8C;
  if ( ptr_A8C )
  {
    PSVECSubtract((const Vec *)(ptr_A8C + 4), &a1->pos_94, &a1->field_420);
    v5 = 0.0;
  }
  else
  {
    v5 = 0.0;
    a1->field_420.x = 0.0;
    a1->field_420.y = 0.0;
    a1->field_420.z = 0.0;
  }
  a1->be_flag_4 |= 2u;
  a1->field_420.y = v5;
  ++a1->r_no_2_FE;
LABEL_15:
  v10 = pG->deltaTime_70 * 0.1000000014901161 + a1->invisible_factor_154;
  a1->invisible_factor_154 = v10;
  if ( v10 > 1.0 )
    a1->invisible_factor_154 = 1.0;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&a1->field_420, &b, 0.15000001);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->field_420, &b, &a1->field_420);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    v6 = a1->ptr_A8C;
    if ( v6 )
    {
      if ( !v6[2] )
      {
        v6[2] = 1;
        v7 = a1->ptr_A8C;
        a1->breakNo_A90 = v7[3];
        EstSet_0(0, 0xFFFFFFFF, (Vec *)(v7 + 4), 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
  }
  if ( MotionMove(a1, 0) )
  {
    a1->flags_408 &= ~0x80u;
    v8 = Rnd() % 0x96;
    v11 = (float)(v8 + 0x96);
    a1->deltaTimeRelated_D74 = v11;
    if ( v8 + 0x96 > 1 )
      a1->deltaTimeRelated_D74 = v11 + 1.0 - pG->deltaTime_70;
    if ( a1->r_no_3_FF )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
    }
    else if ( a1->field_A5C <= 1.308996975421906 )
    {
      if ( a1->field_D9B == 2 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || a1->l_pl_378 < 49000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    }
  }
}

//======================================================================
// em32_R1_C_Wait
// FO: 0x00106690 | RVA: 0x00107290 | VA: 0x00507290 | address: VERIFIED
// 1.1.0 FO: 0x00106750 | RVA: 0x00107350 | VA: 0x00507350 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_C_Wait(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  double v3; // st7
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // et2
  uint8_t v7; // al
  uint8_t v8; // al
  uint8_t v9; // al
  uint8_t v10; // al
  uint8_t r_no_1_FD; // al
  double v12; // st7
  float v13; // [esp+14h] [ebp-14h]
  float v14; // [esp+14h] [ebp-14h]
  float v15; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0x840u;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 |= 0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 |= 0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  v3 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 15.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        v13 = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        a1->invisible_factor_154 = v13;
        if ( v13 < 0.0 )
        {
          a1->be_flag_4 &= ~2u;
          a1->invisible_factor_154 = 0.0;
          if ( a1->hp_324 <= 1 )
            a1->hp_324 = 0;
          ++a1->r_no_2_FE;
        }
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      goto LABEL_41;
    case 2u:
      if ( a1->field_D9B == 1 )
      {
        pFile_380 = a1->pFile_380;
        v5 = pFile_380[0x3E];
      }
      else
      {
        pFile_380 = a1->pFile_380;
        if ( a1->field_D9B == 2 )
          v5 = pFile_380[0xA];
        else
          v5 = pFile_380[9];
      }
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D96, a1);
      v6 = Rnd() % 0x1E;
      v14 = (float)(v6 + 0x3C);
      a1->deltaTimeRelated_40C = v14;
      if ( v6 + 0x3C > 1 )
        a1->deltaTimeRelated_40C = v14 + 1.0 - pG->deltaTime_70;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        v7 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_40C, v7 % 0x3C + 0x5A);
      }
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        v8 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_40C, v8 % 0x3C + 0x78);
      }
      if ( pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        v9 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_40C, v9 % 0x3C + 0x2D);
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        v10 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_410, v10 % 0x3C + 0x1E);
      }
      ++a1->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_27;
    case 3u:
LABEL_27:
      src.x = v3;
      src.y = v3;
      src.z = 2000.0;
      PSMTXMultVec(pPL->mat_C, &src, &a1->pos_94);
      a1->pos_94.y = pPL->pos_94.y + 6000.0;
      v15 = pPL->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = v15;
      a1->ang_A0.y = LIMIT_ANGLE(v15);
      MotionMove(a1, 0);
      if ( a1->hp_324 <= 0 )
        goto LABEL_41;
      if ( a1->deltaTimeRelated_40C < 45.0 )
      {
        if ( a1->deltaTimeRelated_40C <= 0.0 )
          goto LABEL_38;
        v12 = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        goto LABEL_37;
      }
      if ( !pPL->r_no_0_FC )
      {
        r_no_1_FD = pPL->r_no_1_FD;
        if ( r_no_1_FD == 1 || r_no_1_FD == 2 || r_no_1_FD == 3 )
        {
          if ( FixedFrame::operator bool(&a1->deltaTimeRelated_40C) )
          {
            v12 = a1->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_37:
            a1->deltaTimeRelated_40C = v12;
          }
        }
      }
LABEL_38:
      if ( a1->deltaTimeRelated_40C <= 0.0 && !em32CeilingAtkCk(a1) )
        em32JumpDownCk(a1);
LABEL_41:
      em32BreathSe(a1);
      return;
    default:
      goto LABEL_41;
  }
}

//======================================================================
// em32_R1_C_Atk
// FO: 0x00106BC0 | RVA: 0x001077C0 | VA: 0x005077C0 | address: VERIFIED
// 1.1.0 FO: 0x00106C80 | RVA: 0x00107880 | VA: 0x00507880 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_C_Atk(cEm32 *actionFuncParam)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  uint8_t *ptr_A8C; // eax
  uint8_t *v6; // eax
  float v7; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  actionFuncParam->flags_408 |= 0x840u;
  actionFuncParam->yarareInfo_430[0x1B].flag_24 |= 1u;
  actionFuncParam->yarare_344.flag_24 |= 0x40u;
  p_flag_24 = &actionFuncParam->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 |= 0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x15)),
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x16)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSVECSubtract((const Vec *)(actionFuncParam->ptr_A8C + 4), &actionFuncParam->pos_94, &actionFuncParam->field_420);
    actionFuncParam->field_420.y = 0.0;
    actionFuncParam->field_D99 = 0;
    actionFuncParam->deltaTimeRelated_40C = 0.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    v3 = pG;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 25.0;
    v4 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      actionFuncParam->deltaTimeRelated_410 = 37.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 37.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 < 2u )
    {
      actionFuncParam->deltaTimeRelated_410 = 30.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 30.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 > 6u )
    {
      actionFuncParam->deltaTimeRelated_410 = 23.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 23.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      actionFuncParam->deltaTimeRelated_410 = 20.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 20.0;
    }
    actionFuncParam->be_flag_4 |= 2u;
    actionFuncParam->invisible_factor_154 = 0.0;
    EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, 0x2Au, 0x12u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
    actionFuncParam->field_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      actionFuncParam->field_418 = 0;
    ++actionFuncParam->r_no_2_FE;
  }
  v7 = pG->deltaTime_70 * 0.1000000014901161 + actionFuncParam->invisible_factor_154;
  actionFuncParam->invisible_factor_154 = v7;
  if ( v7 > 1.0 )
    actionFuncParam->invisible_factor_154 = 1.0;
  if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&actionFuncParam->field_420, &b, 0.1);
    PSVECAdd(&actionFuncParam->pos_94, &b, &actionFuncParam->pos_94);
    PSVECSubtract(&actionFuncParam->field_420, &b, &actionFuncParam->field_420);
  }
  if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    ptr_A8C = actionFuncParam->ptr_A8C;
    if ( !ptr_A8C[2] )
    {
      ptr_A8C[2] = 1;
      v6 = actionFuncParam->ptr_A8C;
      actionFuncParam->breakNo_A90 = v6[3];
      EstSet_0(0, 0xFFFFFFFF, (Vec *)(v6 + 4), 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  if ( MotionMove(actionFuncParam, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( !actionFuncParam->field_D99 && (Rnd() & 1) == 0 || !em32JumpDownCk(actionFuncParam) )
      *(_DWORD *)&actionFuncParam->r_no_0_FC = 0x1901;
  }
  else if ( actionFuncParam->deltaTimeRelated_40C <= 0.0 )
  {
    if ( actionFuncParam->deltaTimeRelated_410 > 0.0
      && !actionFuncParam->field_D99
      && actionFuncParam->l_pl_378 < 16000000.0 )
    {
      actionFuncParam->deltaTimeRelated_410 = actionFuncParam->deltaTimeRelated_410 - pG->deltaTime_70;
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em32SitUpAction,
        (int)actionFuncParam,
        ACTCTR_WEP_SET_IGNORE,
        (ActionButton::DISP_FLAG)(4 - (actionFuncParam->field_418 != 1)),
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    actionFuncParam->deltaTimeRelated_40C = actionFuncParam->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em32_R1_C_AtkHit
// FO: 0x00107050 | RVA: 0x00107C50 | VA: 0x00507C50 | address: VERIFIED
// 1.1.0 FO: 0x00107110 | RVA: 0x00107D10 | VA: 0x00507D10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_C_AtkHit(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v2; // ecx
  float z; // eax

  a1->flags_408 |= 0x840u;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 |= 0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag_24 |= 0x40u;
    p_flag_24 += 0x1A;
    --v2;
  }
  while ( v2 );
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, -83.830002, 0.0, -2411.4099, plem32_C_AtkHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Au, 0x14u, ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
      SndStop(a1->SndHandleId_D90, 0);
      a1->field_D94 = 0x80;
      SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
      a1->SndHandleId_41C = SndCall(8u, 0x15u, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_418 = 0;
      a1->deltaTimeRelated_40C = 125.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 125.0;
      a1->deltaTimeRelated_410 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_12;
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      PlGachaMove();
      if ( pG->playerHpCur_4FB4 <= 1 || PlGachaGet() <= 0x1E )
      {
        if ( a1->deltaTimeRelated_410 <= 0.0 )
        {
          a1->deltaTimeRelated_410 = 4.0;
          a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
        else
        {
          a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
        }
LABEL_12:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          pG->playerHpCur_4FB4 = 0;
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
          a1->field_418 = SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 17.700001 && a1->Motion_1D8.Seq_frame_B8 < 18.299999 )
          SndCall(8u, 0x12u, &pPL->pos_94, a1->id_100, 0, pPL);
        if ( a1->Motion_1D8.Seq_frame_B8 > 188.7 && a1->Motion_1D8.Seq_frame_B8 < 189.3 )
          a1->be_flag_4 &= ~2u;
      }
      else
      {
        ++a1->r_no_2_FE;
      }
      goto LABEL_28;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, 58.779999, 0.0, -468.20999, plem32_C_AtkHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      a1->deltaTimeRelated_40C = 15.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 3u:
LABEL_24:
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
        goto LABEL_26;
      }
      if ( !MotionMove(a1, 0) )
      {
LABEL_26:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(a1->field_418, 0);
          SndStop(a1->SndHandleId_41C, 0);
        }
        goto LABEL_28;
      }
      a1->atari_2B4.m_flag_1A |= 0x300u;
      if ( !a1->field_D99 && (Rnd() & 1) == 0 || !em32JumpDownCk(a1) )
        *(_DWORD *)&a1->r_no_0_FC = 0x1901;
LABEL_28:
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->Catch_at_adj_3B0.y = a1->pos_94.y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    default:
      goto LABEL_28;
  }
}

//======================================================================
// em32_R1_P_Catch
// FO: 0x00107710 | RVA: 0x00108310 | VA: 0x00508310 | address: VERIFIED
// 1.1.0 FO: 0x001077D0 | RVA: 0x001083D0 | VA: 0x005083D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_P_Catch(cEm32 *a1)
{
  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA3)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA4)),
      0xFu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_410 = 30.0;
    a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_D99 = 0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( (a1->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(a1))
      && (!a1->field_D99 && Rnd() % 0xA < 5 || a1->l_pl_378 >= 16000000.0 || !em32StepUpCk2(a1)) )
    {
      if ( a1->field_A5C <= 1.308996975421906 )
      {
        if ( a1->l_pl_378 >= 25000000.0 || pG->dynamicDifficultyLevel_4F98 >= 0xAu )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        }
        else
        {
          a1->deltaTimeRelated_D70 = 60.0;
          a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        }
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      }
    }
  }
}

//======================================================================
// em32_R1_Dm_Normal
// FO: 0x00107900 | RVA: 0x00108500 | VA: 0x00508500 | address: VERIFIED
// 1.1.0 FO: 0x001079C0 | RVA: 0x001085C0 | VA: 0x005085C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Dm_Normal(cEm32 *a1)
{
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    SndStop(a1->SndHandleId_D90, 0);
    a1->field_D94 = 0x80;
    start_seq_frame = 0.0;
    if ( a1->field_D9B == 1 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x69)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A)),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      SndCall(8u, 0x20u, &a1->pos_94, a1->id_100, 0, a1);
      if ( a1->m_DmgInfo_328.m_Wep_6 != 0x17 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( a1->field_D9B == 2 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6B]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6C]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        SndCall(8u, 0x20u, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->m_DmgInfo_328.m_Wep_6 != 0x17 )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x20u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x25]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x26]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        SndCall(8u, 0x20u, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->m_DmgInfo_328.m_Wep_6 != 0x17 )
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Du, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D98, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 8u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->field_D80 = 0x1C2;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->l_pl_378 < 25000000.0 && em32StepUpCk2(a1) )
      return;
    if ( a1->field_A5C <= 1.308996975421906 )
    {
      if ( a1->field_D9B == 2 )
      {
LABEL_31:
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        return;
      }
      if ( Rnd() % 0xA >= 5 || a1->l_pl_378 < 49000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    }
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && (a1->hp_324 > 1 || a1->pos_94.x > 25338.0 || !em32JumpUpCk(a1))
    && a1->field_D9B == 2 )
  {
    if ( Rnd() % 0xA >= 5 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
      return;
    }
    if ( a1->field_A5C < 0.52359879 )
      goto LABEL_31;
  }
}

//======================================================================
// em32StepUpCk3
// FO: 0x00107C90 | RVA: 0x00108890 | VA: 0x00508890 | address: VERIFIED
// 1.1.0 FO: 0x00107D50 | RVA: 0x00108950 | VA: 0x00508950 | code: same
// called by: em32_R1_Dash, em32_R1_Walk
//======================================================================
int __cdecl em32StepUpCk3(cEm32 *a1)
{
  EMINFO_DATA *pEmi_4F30; // esi
  double v3; // st7
  int v4; // edi
  double v5; // st6
  Vec *p_pos_94; // edx
  float *p_x; // ecx
  double v8; // st4
  double v9; // st3
  double v10; // rt0
  double v11; // st6
  double v12; // st7
  double v13; // rt1
  float add; // [esp+8h] [ebp-38h]
  float src_dir; // [esp+18h] [ebp-28h]
  int v16; // [esp+1Ch] [ebp-24h]
  float v17; // [esp+20h] [ebp-20h]
  float dst_dir; // [esp+20h] [ebp-20h]
  Vec src; // [esp+24h] [ebp-1Ch] BYREF
  Vec dst; // [esp+30h] [ebp-10h] BYREF

  if ( !pG->pEmi_4F30 || a1->field_D9B == 2 )
    return 0;
  if ( em32PlInTunnelCk(a1) && em32StepUpCk2(a1) )
    return 1;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1600.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x400000) == 0 )
    return 0;
  src_dir = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  pEmi_4F30 = pG->pEmi_4F30;
  v16 = 0;
  if ( (int)pEmi_4F30->Num_0 <= 0 )
    return 0;
  v3 = -11550.0;
  v4 = 0;
  v5 = 6921.0;
  while ( 1 )
  {
    if ( pEmi_4F30->Data_8[v4].WorkType_0 != 0x11 )
      goto LABEL_24;
    if ( pEmi_4F30->Data_8[v4].Work0_1 )
      goto LABEL_24;
    p_pos_94 = &a1->pos_94;
    p_x = &pEmi_4F30->Data_8[v4].Pos_4.x;
    v8 = a1->pos_94.x - *p_x;
    v9 = a1->pos_94.z - pEmi_4F30->Data_8[v4].Pos_4.z;
    v17 = v9 * v9 + v8 * v8;
    if ( v17 > 36000000.0 )
      goto LABEL_24;
    v10 = v5;
    v11 = v3;
    v12 = v10;
    if ( v11 > *p_x && v11 < p_pos_94->x
      || v11 < *p_x && v11 > p_pos_94->x
      || *p_x < v12 && p_pos_94->x > v12
      || *p_x > v12 && p_pos_94->x < v12 )
    {
      v13 = v11;
      v5 = v12;
      v3 = v13;
      goto LABEL_24;
    }
    dst_dir = GetXZAngle(&a1->pos_94, &pEmi_4F30->Data_8[v4].Pos_4);
    add = Muku2(src_dir, dst_dir, 3.1415927);
    if ( fabsf(add) <= 1.0471976 )
      break;
    v3 = -11550.0;
    v5 = 6921.0;
LABEL_24:
    pEmi_4F30 = pG->pEmi_4F30;
    ++v4;
    if ( ++v16 >= (signed int)pEmi_4F30->Num_0 )
      return 0;
  }
  a1->field_BA4 = pEmi_4F30->Data_8[v4].Pos_4;
  *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// cEm32::setNext
// FO: 0x00107FC0 | RVA: 0x00108BC0 | VA: 0x00508BC0 | address: VERIFIED
// 1.1.0 FO: 0x00108080 | RVA: 0x00108C80 | VA: 0x00508C80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm32::setNext(cEm32 *this, uint32_t a2)
{
  _DWORD *pFile_380; // eax
  float y; // ecx
  float z; // edx
  cModelInfo *ModInfo_D2C; // ecx
  cModelInfo *v7; // ecx
  float v8; // [esp+14h] [ebp-88h]
  Vec newPos[8]; // [esp+18h] [ebp-84h] BYREF
  float v10[8]; // [esp+78h] [ebp-24h]

  newPos[0].x = -2216.05;
  newPos[0].y = 0.0;
  newPos[0].z = 1314.91;
  newPos[1].x = 9393.0;
  newPos[1].y = 6000.0;
  newPos[1].z = 4016.0;
  newPos[2].x = 0.0;
  newPos[2].y = 0.0;
  newPos[2].z = 0.0;
  newPos[3].x = -20388.0;
  newPos[3].y = 0.0;
  newPos[3].z = 0.0;
  newPos[4].x = 0.0;
  newPos[4].y = 0.0;
  newPos[4].z = 0.0;
  newPos[5].x = 50810.0;
  newPos[5].y = 4315.0;
  newPos[5].z = 9845.0;
  newPos[6].x = -2261.05;
  newPos[6].y = 0.0;
  newPos[6].z = 1041.91;
  newPos[7].x = 10189.0;
  newPos[7].y = 0.0;
  newPos[7].z = 4379.0;
  v10[0] = 3.1415927;
  v10[1] = 0.78539819;
  v8 = 0.01745329300562541 * 0.0;
  v10[2] = v8;
  v10[3] = -0.88;
  v10[4] = v8;
  v10[5] = 0.88;
  v10[6] = 3.1415927;
  v10[7] = 0.78539819;
  if ( a2 <= 7 )
  {
    if ( a2 == 3 )
    {
      if ( this->field_D9B != 2 )
        this->hp_324 = 0x1F4;
    }
    else
    {
      cModel::setPos(this, &newPos[a2]);
      pFile_380 = this->pFile_380;
      this->ang_A0.y = v10[a2];
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(this, 0);
      cModel::partsWorldCalc(this);
      y = this->pos_94.y;
      z = this->pos_94.z;
      this->pos_old_110.x = this->pos_94.x;
      this->pos_old_110.y = y;
      this->pos_old_110.z = z;
      this->field_BCC = a2;
      this->invisible_factor_154 = 1.0;
      this->be_flag_4 |= 2u;
      this->ptr_A8C = 0;
      switch ( a2 )
      {
        case 1u:
          this->flags_408 &= ~0x1000u;
          this->hp_324 = 0x5DC;
          *(_DWORD *)&this->r_no_0_FC = 0x301;
          break;
        case 2u:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          *(_DWORD *)&this->r_no_0_FC = 0x401;
          break;
        case 4u:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          this->flags_408 |= 0x100000u;
          ModInfo_D2C = this->ModInfo_D2C;
          if ( ModInfo_D2C )
          {
            this->flags_408 |= 0x40000u;
            cModelInfo::resetTexBlendTbl(ModInfo_D2C);
          }
          *(_DWORD *)&this->r_no_0_FC = 0x501;
          break;
        case 5u:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          this->flags_408 |= 0x100000u;
          v7 = this->ModInfo_D2C;
          if ( v7 )
          {
            this->flags_408 |= 0x40000u;
            cModelInfo::resetTexBlendTbl(v7);
          }
          this->flags_408 |= 0x20000u;
          *(_DWORD *)&this->r_no_0_FC = 0x1000D01;
          break;
        case 6u:
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          *(_DWORD *)&this->r_no_0_FC = 0x1000D01;
          break;
        case 7u:
          this->field_D9B = 1;
          this->deltaTimeRelated_D70 = 10.0;
          this->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 10.0;
          EffectEspDelete(ESP_CORE_FLAG_NONE, this->field_D97, this, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->field_D97, this);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, this->field_D97, this);
          em32TexrenderInit(this);
          *(_DWORD *)&this->r_no_0_FC = 0x1000601;
          break;
        default:
          this->flags_408 &= ~0x1000u;
          this->hp_324 = 0x1F4;
          *(_DWORD *)&this->r_no_0_FC = 0x201;
          break;
      }
    }
  }
}

//======================================================================
// em32PlDivideSet
// FO: 0x00108520 | RVA: 0x00109120 | VA: 0x00509120 | address: VERIFIED
// 1.1.0 FO: 0x001085E0 | RVA: 0x001091E0 | VA: 0x005091E0 | code: same
// called by: em32AtkCk2
//======================================================================
void __usercall em32PlDivideSet(cEm32 *a1@<eax>)
{
  cObj00 *obj00Ptr_D34; // ecx
  cParts *i; // eax
  float y; // edx
  float z; // ecx
  float v6; // edx
  cObj00 *obj00Ptr_D38; // ecx
  cParts *j; // eax
  float v9; // edx
  float v10; // ecx
  float v11; // edx

  SetPlDamage(a1, plemDivide);
  pG->playerHpCur_4FB4 = 0;
  pPL->be_flag_4 &= ~2u;
  pPL->ang_A0.y = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  obj00Ptr_D34 = a1->obj00Ptr_D34;
  if ( obj00Ptr_D34 )
  {
    cObj00::setScrAtari(obj00Ptr_D34, 300.0);
    a1->obj00Ptr_D34->be_flag_4 |= 2u;
    a1->obj00Ptr_D34->pos_94 = pPL->pos_94;
    a1->obj00Ptr_D34->pos_old_110 = pPL->pos_94;
    a1->obj00Ptr_D34->ang_A0 = pPL->ang_A0;
    MotSetObj00(a1->obj00Ptr_D34, (uint32_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)), 1u, 0);
    MotionMove(a1->obj00Ptr_D34, 0);
    cModel::partsWorldCalc(a1->obj00Ptr_D34);
    for ( i = a1->obj00Ptr_D34->childParts_F4; i; i = i->nextParts_F4 )
    {
      y = i->world_70.y;
      i->world_old_7C.x = i->world_70.x;
      z = i->world_70.z;
      i->world_old_7C.y = y;
      i->world_old2_88.x = i->world_70.x;
      v6 = i->world_70.z;
      i->world_old_7C.z = z;
      i->world_old2_88.y = i->world_70.y;
      i->world_old2_88.z = v6;
    }
    EstSet_0(a1->obj00Ptr_D34, 0xFFFFFFFF, 0, 0, 0x2Au, 0x10u, ESP_CORE_FLAG_NONE, 0, a1->obj00Ptr_D34, 0);
  }
  obj00Ptr_D38 = (cObj00 *)a1->obj00Ptr_D38;
  if ( obj00Ptr_D38 )
  {
    cObj00::setScrAtari(obj00Ptr_D38, 300.0);
    a1->obj00Ptr_D38->be_flag_4 |= 2u;
    a1->obj00Ptr_D38->pos_94 = pPL->pos_94;
    a1->obj00Ptr_D38->pos_old_110 = pPL->pos_94;
    a1->obj00Ptr_D38->ang_A0 = pPL->ang_A0;
    MotSetObj00(
      (cObj00 *)a1->obj00Ptr_D38,
      (uint32_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9D)),
      1u,
      0);
    MotionMove(a1->obj00Ptr_D38, 0);
    cModel::partsWorldCalc(a1->obj00Ptr_D38);
    for ( j = a1->obj00Ptr_D38->childParts_F4; j; j = j->nextParts_F4 )
    {
      v9 = j->world_70.y;
      j->world_old_7C.x = j->world_70.x;
      v10 = j->world_70.z;
      j->world_old_7C.y = v9;
      j->world_old2_88.x = j->world_70.x;
      v11 = j->world_70.z;
      j->world_old_7C.z = v10;
      j->world_old2_88.y = j->world_70.y;
      j->world_old2_88.z = v11;
    }
    EstSet_0(a1->obj00Ptr_D34, 0xFFFFFFFF, 0, 0, 0x2Au, 0x11u, ESP_CORE_FLAG_NONE, 0, a1->obj00Ptr_D34, 0);
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
}

//======================================================================
// em32RackBreakCk
// FO: 0x00108920 | RVA: 0x00109520 | VA: 0x00509520 | address: VERIFIED
// 1.1.0 FO: 0x001089E0 | RVA: 0x001095E0 | VA: 0x005095E0 | code: same
// called by: em32_R1_AtkWalk, em32_R1_Dash, em32_R1_Turn, em32_R1_Walk
//======================================================================
void __usercall em32RackBreakCk(cEm32 *a1@<edi>)
{
  uint32_t i; // esi
  cEmRack *v2; // ecx
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v8; // [esp+4h] [ebp-14h]
  Vec src; // [esp+8h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 2000.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEmRack *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x55 && v2->hp_324 > 0 )
    {
      v3 = src.x - v2->pos_94.x;
      v4 = v3 * v3;
      v5 = src.y - v2->pos_94.y;
      v6 = v4;
      v7 = src.z - v2->pos_94.z;
      v8 = v5 * v5 + v6 + v7 * v7;
      if ( v8 <= 9000000.0 )
        cEmRack::setBreak(v2, &a1->pos_94);
    }
  }
}

//======================================================================
// em32BreakBarred
// FO: 0x00108A40 | RVA: 0x00109640 | VA: 0x00509640 | address: VERIFIED
// 1.1.0 FO: 0x00108B00 | RVA: 0x00109700 | VA: 0x00509700 | code: same
// called by: em32_R1_BreakBarred
//======================================================================
uint32_t __cdecl em32BreakBarred(cEm32 *a1)
{
  uint32_t result; // eax
  cEmBarred *v2; // esi
  uint32_t i; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  PSMTXInverse(a1->mat_C, inv);
  result = 0;
  for ( i = 0; result < EmMgr.m_nArray_8; i = result )
  {
    v2 = (cEmBarred *)((char *)EmMgr.m_Array_4 + result * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 && v2->id_100 == 0x5E && v2->hp_324 > 0 )
    {
      PSMTXMultVec(inv, &v2->pos_94, &dst);
      if ( dst.x > -2000.0 && dst.x < 2000.0 && dst.y > -500.0 && dst.y < 500.0 && dst.z > 0.0 && dst.z < 1500.0 )
      {
        cEmBarred::setBreak(v2, &a1->pos_94);
        v2->ang_A0.y = a1->ang_A0.y;
        SndCall(6u, 0xDu, &v2->pos_94, 0, 0, 0);
      }
    }
    result = i + 1;
  }
  return result;
}

//======================================================================
// em32_R1_Dash
// FO: 0x00108BD0 | RVA: 0x001097D0 | VA: 0x005097D0 | address: VERIFIED
// 1.1.0 FO: 0x00108C90 | RVA: 0x00109890 | VA: 0x00509890 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Dash(cEm32 *a1)
{
  uint16_t *p_flag_24; // eax
  int v3; // ecx
  _DWORD *v4; // eax
  _DWORD *pFile_380; // eax
  int v6; // edx
  int v7; // eax
  uint8_t v8; // al
  float v9; // [esp+1Ch] [ebp+8h]
  float v10; // [esp+1Ch] [ebp+8h]
  float v11; // [esp+1Ch] [ebp+8h]
  float v12; // [esp+1Ch] [ebp+8h]
  float v13; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x10u;
  a1->yarareInfo_430[0x1B].flag_24 |= 1u;
  a1->yarare_344.flag_24 &= ~0x40u;
  p_flag_24 = &a1->yarareInfo_430[0].flag_24;
  v3 = 0x1E;
  do
  {
    *p_flag_24 &= ~0x40u;
    p_flag_24 += 0x1A;
    --v3;
  }
  while ( v3 );
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_59;
  }
  else
  {
    if ( a1->field_D9B == 1 )
    {
      a1->blendMotData_CAC[0] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5D));
      a1->blendMotData_CAC[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5E));
      a1->blendMotData_CAC[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5F));
      pFile_380 = a1->pFile_380;
      v6 = pFile_380[0x60];
    }
    else
    {
      v4 = a1->pFile_380;
      if ( a1->field_D9B == 2 )
      {
        a1->blendMotData_CAC[0] = (uint16_t *)((char *)v4 + v4[0x30]);
        a1->blendMotData_CAC[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x31));
        a1->blendMotData_CAC[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32));
        pFile_380 = a1->pFile_380;
        v6 = pFile_380[0x33];
      }
      else
      {
        a1->blendMotData_CAC[0] = (uint16_t *)((char *)v4 + v4[0x21]);
        a1->blendMotData_CAC[3] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22));
        a1->blendMotData_CAC[1] = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23));
        pFile_380 = a1->pFile_380;
        v6 = pFile_380[0x24];
      }
    }
    a1->blendMotFlags_CC4 = 5;
    a1->blendMotData_CAC[2] = (uint16_t *)((char *)pFile_380 + v6);
    a1->field_BD4 = 10.0;
    a1->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
    a1->field_BD8 = 0.0;
    v7 = (Rnd() & 3) + 3;
    v9 = (float)v7;
    a1->deltaTimeRelated_40C = v9;
    if ( v7 > 1 )
      a1->deltaTimeRelated_40C = v9 + 1.0 - pG->deltaTime_70;
    a1->field_BD0 = 0.0;
    ++a1->r_no_2_FE;
  }
  v10 = Muku(&a1->pos_94, &a1->field_A7C, a1->ang_A0.y, 3.1415927);
  if ( v10 > 0.7853981852531433 )
    v10 = 0.78539819;
  if ( v10 < -0.7853981852531433 )
    v10 = -0.78539819;
  v11 = v10 * 324.6760748725316;
  v12 = v11 * 0.1000000014901161 + a1->field_BD0 * 0.8999999761581421;
  a1->field_BD0 = v12;
  v13 = v12 * 0.003921568859368563 * 0.09817477315664291 + a1->ang_A0.y;
  a1->ang_A0.y = v13;
  a1->ang_A0.y = LIMIT_ANGLE(v13);
  em32BlendMotSet(
    a1->blendMotData_CAC[3],
    a1,
    a1->blendMotData_CAC[0],
    a1->blendMotData_CAC[1],
    a1->blendMotData_CAC[2],
    0,
    0,
    (MOTION_FLAGS_mb)a1->blendMotFlags_CC4);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->deltaTimeRelated_40C <= 0.0 )
    {
      a1->deltaTimeRelated_D70 = 60.0;
      a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      goto LABEL_59;
    }
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( em32StepUpCk(a1) )
      goto LABEL_59;
    if ( a1->field_A5C > 1.308996975421906 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      goto LABEL_59;
    }
  }
  if ( a1->field_D9B == 1 )
  {
    if ( a1->hp_324 <= 4 * a1->hp_max_326 / 8 && (a1->flags_408 & 0x100000) != 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    }
    else if ( a1->field_A4C >= 0.52359879 || a1->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( a1->field_A4C < 0.7853981852531433 && a1->l_pl_378 < 9000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
    }
  }
  else if ( a1->field_D9B == 2 )
  {
    if ( a1->field_A4C < 0.52359879 && a1->l_pl_378 < 25000000.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  }
  else
  {
    if ( a1->pos_94.x > 7000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      goto LABEL_59;
    }
    if ( !em32AmbushAtkCk(a1) )
    {
      if ( (a1->flags_408 & 1) != 0 )
      {
        if ( a1->field_AA4 < 1.0471976 && a1->field_AA8 < 6250000.0 )
        {
          if ( Rnd() % 0xA < 5 || a1->field_AA8 >= 4000000.0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x1001;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0xF01;
          goto LABEL_59;
        }
        if ( !FixedFrame::operator bool(&a1->deltaTimeRelated_D78)
          && a1->field_AA4 < 0.52359879
          && a1->field_AA8 > 9000000.0
          && a1->field_AA8 < 25000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1201;
          goto LABEL_59;
        }
      }
      if ( !FixedFrame::operator bool(&a1->deltaTimeRelated_D74) && a1->l_pl_378 > 36000000.0 )
      {
        if ( Rnd() % 0xA < 8 )
        {
          v8 = Rnd();
          FixedFrame::operator=(&a1->deltaTimeRelated_D74, v8 % 0x96 + 0x96);
        }
        else
        {
          em32JumpUpCk(a1);
        }
      }
    }
  }
LABEL_59:
  if ( ((a1->flags_408 & 0x1000) == 0 || !em32StepUpCk2(a1))
    && (a1->hp_324 > 1 || a1->pos_94.x > 25338.0 || !em32JumpUpCk(a1))
    && !em32StepUpCk3(a1) )
  {
    em32RackBreakCk(a1);
    if ( a1->deltaTimeRelated_D88 > 30.0 && a1->field_D9B && (a1->deltaTimeRelated_D88 = 0.0, Rnd() % 0xA >= 5) )
      *(_DWORD *)&a1->r_no_0_FC = 0x2001;
    else
      em32BreathSe(a1);
  }
}

//======================================================================
// em32_R1_Turn
// FO: 0x001093D0 | RVA: 0x00109FD0 | VA: 0x00509FD0 | address: VERIFIED
// 1.1.0 FO: 0x00109490 | RVA: 0x0010A090 | VA: 0x0050A090 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Turn(cEm32 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  float start_seq_frame; // [esp+0h] [ebp-14h]

  a1->flags_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_36;
    goto LABEL_23;
  }
  if ( a1->field_D9B == 1 )
  {
    v1 = 0.0;
    if ( a1->field_A5C < 2.35619455575943 )
    {
      start_seq_frame = 0.0;
      pFile_380 = a1->pFile_380;
      if ( a1->field_A58 >= 0.0 )
      {
        v3 = pFile_380[0x66];
        v4 = pFile_380[0x65];
      }
      else
      {
        v3 = pFile_380[0x68];
        v4 = pFile_380[0x67];
      }
      goto LABEL_22;
    }
    pFile_380 = a1->pFile_380;
    v3 = pFile_380[0x64];
    v4 = pFile_380[0x63];
  }
  else
  {
    v1 = 0.0;
    if ( a1->field_D9B == 2 )
    {
      if ( a1->field_A5C < 2.35619455575943 )
      {
        start_seq_frame = 0.0;
        pFile_380 = a1->pFile_380;
        if ( a1->field_A58 >= 0.0 )
        {
          v3 = pFile_380[0x37];
          v4 = pFile_380[0x36];
        }
        else
        {
          v3 = pFile_380[0x39];
          v4 = pFile_380[0x38];
        }
        goto LABEL_22;
      }
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0x35];
      v4 = pFile_380[0x34];
    }
    else
    {
      if ( a1->field_A5C < 2.35619455575943 )
      {
        start_seq_frame = 0.0;
        pFile_380 = a1->pFile_380;
        if ( a1->field_A58 >= 0.0 )
        {
          v3 = pFile_380[0x18];
          v4 = pFile_380[0x17];
        }
        else
        {
          v3 = pFile_380[0x1A];
          v4 = pFile_380[0x19];
        }
        goto LABEL_22;
      }
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0x20];
      v4 = pFile_380[0x1F];
    }
  }
  start_seq_frame = v1;
LABEL_22:
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v4),
    (uint16_t *)((char *)pFile_380 + v3),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
  a1->field_D99 = 0;
  ++a1->r_no_2_FE;
LABEL_23:
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_D99 )
    {
      a1->deltaTimeRelated_D70 = 60.0;
      a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      em32RackBreakCk(a1);
      em32BreathSe(a1);
      return;
    }
    if ( a1->field_A5C > 1.308996975421906 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
      em32RackBreakCk(a1);
      em32BreathSe(a1);
      return;
    }
    if ( a1->field_D9B == 2 && a1->field_A4C < 0.52359879 && a1->l_pl_378 < 25000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      em32RackBreakCk(a1);
      em32BreathSe(a1);
      return;
    }
    if ( Rnd() % 0xA < 5 && a1->l_pl_378 >= 49000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      em32RackBreakCk(a1);
      em32BreathSe(a1);
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_36:
  em32RackBreakCk(a1);
  em32BreathSe(a1);
}

//======================================================================
// em32EscapeAction
// FO: 0x00109710 | RVA: 0x0010A310 | VA: 0x0050A310 | address: VERIFIED
// 1.1.0 FO: 0x001097D0 | RVA: 0x0010A3D0 | VA: 0x0050A3D0 | code: same
// address taken by: em32_R1_LongAtk
//======================================================================
void __cdecl em32EscapeAction(cEm32 *a1)
{
  SetPlDamage(a1, plemEscape_em32);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32AtkCk2
// FO: 0x00109740 | RVA: 0x0010A340 | VA: 0x0050A340 | address: VERIFIED
// 1.1.0 FO: 0x00109800 | RVA: 0x0010A400 | VA: 0x0050A400 | code: same
// called by: em32AtkCk, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_AtkWalk, em32_R1_BreakBarred, em32_R1_Ground, em32_R1_LongAtk, em32_R1_P_Atk (+5 more)
//======================================================================
void __usercall em32AtkCk2(cEm32 *a1@<esi>, int a2@<ecx>, Vec *a3, Vec *pPosOld)
{
  int v5; // eax
  uint8_t r_no_1_FD; // al
  char v7; // [esp+10h] [ebp-20h]
  Vec pPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+20h] [ebp-10h] BYREF

  if ( !a1->field_D99 )
  {
    v5 = EmAtkHitCk(&stru_7F6E30[a2], a3, pPosOld, 0);
    v7 = v5;
    if ( v5 )
    {
      if ( (v5 & 1) != 0 )
      {
        a1->field_D99 = 1;
        if ( a2 == 6 )
        {
          if ( EmGetDmPos(pPL, &pPos, &pAng) )
          {
            pAng.z = 0.0;
            pAng.x = 0.0;
            pAng.y = pPL->ang_A0.y;
            EstSet_0(0, 0xFFFFFFFF, &pPos, &pAng, 0x2Au, 0x31u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          }
        }
        else
        {
          EmPlBloodSet2(a1, a3, 1u, 0x2Au, 0x2Au);
        }
        switch ( a2 )
        {
          case 0:
          case 2:
            SndCall(8u, 7u, &a1->pos_94, a1->id_100, 0, a1);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 4:
            goto LABEL_13;
          case 6:
            r_no_1_FD = a1->r_no_1_FD;
            if ( r_no_1_FD == 0x1C )
            {
              EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
            }
            else if ( r_no_1_FD == 0xB )
            {
              EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x30u, ESP_CORE_FLAG_NONE, 0, a1, 0);
            }
LABEL_13:
            SndCall(8u, 0x1Bu, &a1->pos_94, a1->id_100, 0, a1);
            if ( pG->playerHpCur_4FB4 <= 0 )
            {
              if ( pSys->eff_country_9 )
              {
                em32PlDivideSet(a1);
              }
              else
              {
                EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Eu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
                pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
                PlSetDamage(8, 0, 0);
              }
            }
            break;
          default:
            break;
        }
      }
      if ( (v7 & 2) != 0 )
      {
        EmSubBloodSet(a1, a3, 1u, 0xFFu, 0xFFu);
        a1->field_D99 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// cEm32::cEm32
// FO: 0x00109AB0 | RVA: 0x0010A6B0 | VA: 0x0050A6B0 | address: VERIFIED
// 1.1.0 FO: 0x00109B70 | RVA: 0x0010A770 | VA: 0x0050A770 | code: same
// called by: nobody found
//======================================================================
cEm32 *__thiscall cEm32::cEm32(cEm32 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm32::`vftable';
  return this;
}

//======================================================================
// cEm32::cEm32_dtor_0
// FO: 0x00109AD0 | RVA: 0x0010A6D0 | VA: 0x0050A6D0 | address: VERIFIED
// 1.1.0 FO: 0x00109B90 | RVA: 0x0010A790 | VA: 0x0050A790 | code: same
// GameCube name: cEm32::~cEm32
// called by: nobody found
//======================================================================
void __thiscall cEm32::cEm32_dtor_0(cEm32 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm32_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm32::cEm32_dtor
// FO: 0x00109AF0 | RVA: 0x0010A6F0 | VA: 0x0050A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00109BB0 | RVA: 0x0010A7B0 | VA: 0x0050A7B0 | code: same
// GameCube name: cEm32::~cEm32
// called by: nobody found
//======================================================================
cEm32 *__thiscall cEm32::cEm32_dtor(cEm32 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm32_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// plem32_P_CatchHit
// FO: 0x00109B10 | RVA: 0x0010A710 | VA: 0x0050A710 | address: VERIFIED
// 1.1.0 FO: 0x00109BD0 | RVA: 0x0010A7D0 | VA: 0x0050A7D0 | code: same
// address taken by: em32_R1_P_CatchHit
//======================================================================
void __cdecl plem32_P_CatchHit(cPlayer *a1)
{
  cEm *pEmCatch_3C0; // ebx
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *v4; // eax
  cObj *v5; // eax
  cParts *PartsPtr; // eax
  float z; // ecx
  int v8; // edx
  float v9; // ecx
  float y; // edx
  float v11; // eax
  void *pFile2_384; // ecx
  Vec a4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a5; // [esp+20h] [ebp-10h] BYREF

  pEmCatch_3C0 = a1->pEmCatch_3C0;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x9F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( pSys->eff_country_9 )
        EstSet_0(
          a1,
          0xFFFFFFFF,
          0,
          0,
          0x2Au,
          0x2Cu,
          ESP_CORE_FLAG_NONE,
          HIBYTE(pEmCatch_3C0[3].LightInfo_164.mat_0[1][2]),
          a1->pEmCatch_3C0,
          0);
      else
        EstSet_0(
          a1,
          0xFFFFFFFF,
          0,
          0,
          0x2Au,
          0x2Du,
          ESP_CORE_FLAG_NONE,
          HIBYTE(pEmCatch_3C0[3].LightInfo_164.mat_0[1][2]),
          a1->pEmCatch_3C0,
          0);
      ++a1->r_no_2_FE;
      break;
    case 1:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 109.6999969482422
        && a1->Motion_1D8.Seq_frame_B8 < 110.3000030517578
        && pSys->eff_country_9 )
      {
        em32PlDivideSet2((uint32_t)a1->pEmCatch_3C0);
        a1->be_flag_4 &= ~2u;
      }
      v4 = pPL->pEmCatch_3C0;
      if ( v4->r_no_0_FC != 1 || v4->r_no_1_FD != 0x1E )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch_3C0[3].LightInfo_164.mat_0[1][2]), a1->pEmCatch_3C0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch_3C0[3].LightInfo_164.mat_0[1][2]), a1->pEmCatch_3C0);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch_3C0[3].LightInfo_164.mat_0[1][2]), a1->pEmCatch_3C0);
        goto LABEL_22;
      }
      break;
    case 2:
      a1->be_flag_4 |= 2u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xA0]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cPlWep::setTrans(a1->Wep_7D8, 0, 0);
      v5 = cManager_cObj_::create(&ObjMgr, 0xB);
      LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z) = v5;
      if ( v5 )
      {
        cModel::modelInit(
          v5,
          (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAC)),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAB));
        *(_WORD *)(LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z) + 0x2CE) &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        z = pEmCatch_3C0[3].Wall_norm_11C.z;
        a4.x = 0.0;
        v8 = *(_DWORD *)(LODWORD(z) + 0xF4);
        a4.y = 0.0;
        a4.z = 0.0;
        *(_DWORD *)(v8 + 0x6C) = PartsPtr;
        a5.x = 500.0;
        a5.y = 0.0;
        v9 = pEmCatch_3C0[3].Wall_norm_11C.z;
        a5.z = 0.0;
        cLightInfo::init2((cLightInfo *)(LODWORD(v9) + 0x164), 1u, 1, &a4, &a5, 1u);
        *(_DWORD *)(LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z) + 0x34C) = pPL;
        cModel::getPartsPtr((cModel *)LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z), 1)->ang_A0.y = 3.1415927;
      }
      a1->m_Work0_408 = 15.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 3:
LABEL_16:
      if ( a1->m_Work0_408 <= 0.0 )
      {
        if ( MotionMove(a1, 0) )
        {
          if ( LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z) )
          {
            cObjMgr::destroy(&ObjMgr, (cObj *)LODWORD(pEmCatch_3C0[3].Wall_norm_11C.z));
            pEmCatch_3C0[3].Wall_norm_11C.z = 0.0;
          }
          cPlWep::setTrans(a1->Wep_7D8, 1, 0);
          a1->atari_2B4.m_flag_1A |= 0x300u;
LABEL_22:
          EndPlDamage();
          cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
      }
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  v11 = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->pFile_380 = pFile2_384;
  a1->Catch_at_adj_3B0.z = v11;
}

//======================================================================
// em32AtkCk
// FO: 0x00109FD0 | RVA: 0x0010ABD0 | VA: 0x0050ABD0 | address: VERIFIED
// 1.1.0 FO: 0x0010A090 | RVA: 0x0010AC90 | VA: 0x0050AC90 | code: same
// called by: nobody found
//======================================================================
void __usercall em32AtkCk(cEm32 *pEm@<ecx>, int em_atk_no, int part_no@<eax>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(pEm, part_no);
  em32AtkCk2(pEm, em_atk_no, &PartsPtr->world_70, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm32::cEm32_0
// FO: 0x0010A000 | RVA: 0x0010AC00 | VA: 0x0050AC00 | address: VERIFIED
// 1.1.0 FO: 0x0010A0C0 | RVA: 0x0010ACC0 | VA: 0x0050ACC0 | code: same
// called by: nobody found
//======================================================================
cEm32 *__stdcall cEm32::cEm32_0(cEm32 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm32::`vftable';
  return a1;
}

//======================================================================
// Em32Init
// FO: 0x0010A030 | RVA: 0x0010AC30 | VA: 0x0050AC30 | address: VERIFIED
// 1.1.0 FO: 0x0010A0F0 | RVA: 0x0010ACF0 | VA: 0x0050ACF0 | code: same
// address taken by: prologEm32
//======================================================================
cEm32 *__cdecl Em32Init(cEm32 *a1)
{
  cEm32 *result; // eax

  if ( a1 )
  {
    result = (cEm32 *)cEm::cEm(a1);
    a1->__vftable = &cEm32::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x800000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x800000u;
    return 0;
  }
  return result;
}

//======================================================================
// em32_R1_Walk
// FO: 0x0010A080 | RVA: 0x0010AC80 | VA: 0x0050AC80 | address: VERIFIED
// 1.1.0 FO: 0x0010A140 | RVA: 0x0010AD40 | VA: 0x0050AD40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Walk(cEm32 *pEm)
{
  uint16_t *p_flag_24; // eax
  int v3; // ecx
  _DWORD *v4; // eax
  _DWORD *pFile_380; // eax
  int v6; // edx
  Vec *p_pos_94; // edi
  uint8_t v8; // al
  cParts *PartsPtr; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  cParts *v15; // eax
  cParts *v16; // eax
  cParts *v17; // eax
  cParts *v18; // eax
  float pEma; // [esp+1Ch] [ebp+8h]
  float pEmb; // [esp+1Ch] [ebp+8h]
  float pEmc; // [esp+1Ch] [ebp+8h]
  float pEmd; // [esp+1Ch] [ebp+8h]

  pEm->flags_408 |= 0x10u;
  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  pEm->yarare_344.flag_24 &= ~0x40u;
  p_flag_24 = &pEm->yarareInfo_430[0].flag_24;
  v3 = 0x1E;
  do
  {
    *p_flag_24 &= ~0x40u;
    p_flag_24 += 0x1A;
    --v3;
  }
  while ( v3 );
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_59;
  }
  else
  {
    if ( pEm->field_D9B == 1 )
    {
      pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x3F));
      pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x40));
      pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x41));
      pFile_380 = pEm->pFile_380;
      v6 = pFile_380[0x42];
    }
    else
    {
      v4 = pEm->pFile_380;
      if ( pEm->field_D9B == 2 )
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)v4 + v4[0x3A]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x3B));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x3C));
        pFile_380 = pEm->pFile_380;
        v6 = pFile_380[0x3D];
      }
      else
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)v4 + v4[0xB]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xC));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xD));
        pFile_380 = pEm->pFile_380;
        v6 = pFile_380[0xE];
      }
    }
    pEm->blendMotData_CAC[2] = (uint16_t *)((char *)pFile_380 + v6);
    pEm->blendMotFlags_CC4 = 5;
    pEm->field_BD4 = 10.0;
    pEm->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
    if ( pEm->r_no_3_FF )
      pEm->field_BD4 = 0.0;
    pEm->field_BD8 = 0.0;
    pEm->field_BD0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  p_pos_94 = &pEm->pos_94;
  pEma = Muku(&pEm->pos_94, &pEm->field_A7C, pEm->ang_A0.y, 3.1415927);
  if ( pEma > 0.7853981852531433 )
    pEma = 0.78539819;
  if ( pEma < -0.7853981852531433 )
    pEma = -0.78539819;
  pEmb = pEma * 324.6760748725316;
  pEmc = pEmb * 0.1000000014901161 + pEm->field_BD0 * 0.8999999761581421;
  pEm->field_BD0 = pEmc;
  pEmd = pEmc * 0.003921568859368563 * 0.09817477315664291 + pEm->ang_A0.y;
  pEm->ang_A0.y = pEmd;
  pEm->ang_A0.y = LIMIT_ANGLE(pEmd);
  em32BlendMotSet(
    pEm->blendMotData_CAC[3],
    pEm,
    pEm->blendMotData_CAC[0],
    pEm->blendMotData_CAC[1],
    pEm->blendMotData_CAC[2],
    0,
    0,
    (MOTION_FLAGS_mb)pEm->blendMotFlags_CC4);
  if ( MotionMove(pEm, 0) )
  {
    if ( em32StepUpCk(pEm) )
      goto LABEL_59;
    if ( pEm->field_A5C > 1.308996975421906 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0xC01;
      goto LABEL_59;
    }
  }
  if ( pEm->field_D9B == 1 )
  {
    if ( pEm->hp_324 <= 4 * pEm->hp_max_326 / 8 && (pEm->flags_408 & 0x100000) != 0 )
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x101;
    }
    else if ( pEm->field_A4C >= 0.52359879 || pEm->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( pEm->field_A4C < 0.7853981852531433 && pEm->l_pl_378 < 9000000.0 )
        *(_DWORD *)&pEm->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1D01;
    }
    goto LABEL_57;
  }
  if ( pEm->field_D9B == 2 )
  {
    if ( pEm->field_A4C < 0.52359879 && pEm->l_pl_378 < 25000000.0 )
      *(_DWORD *)&pEm->r_no_0_FC = 0xB01;
    goto LABEL_57;
  }
  if ( p_pos_94->x > 7000.0 )
  {
    *(_DWORD *)&pEm->r_no_0_FC = 1;
    goto LABEL_57;
  }
  if ( !em32AmbushAtkCk(pEm) )
  {
    if ( (pEm->flags_408 & 1) != 0 )
    {
      if ( pEm->field_AA4 < 1.0471976 && pEm->field_AA8 < 6250000.0 )
      {
        if ( Rnd() % 0xA < 5 || pEm->field_AA8 >= 4000000.0 )
          *(_DWORD *)&pEm->r_no_0_FC = 0x1001;
        else
          *(_DWORD *)&pEm->r_no_0_FC = 0xF01;
        goto LABEL_57;
      }
      if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D78)
        && pEm->field_AA4 < 0.52359879
        && pEm->field_AA8 > 9000000.0
        && pEm->field_AA8 < 25000000.0 )
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x1201;
        goto LABEL_57;
      }
    }
    if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D74) && pEm->l_pl_378 > 36000000.0 )
    {
      if ( Rnd() % 0xA < 8 )
      {
        v8 = Rnd();
        FixedFrame::operator=(&pEm->deltaTimeRelated_D74, v8 % 0x96 + 0x96);
      }
      else
      {
        em32JumpUpCk(pEm);
      }
    }
  }
LABEL_57:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x54);
    em32AtkCk2(pEm, 4, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    v10 = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 4, &v10->world_70, &v10->world_old_7C);
    v11 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 4, &v11->world_70, &v11->world_old_7C);
    v12 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 4, &v12->world_70, &v12->world_old_7C);
    v13 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 4, &v13->world_70, &v13->world_old_7C);
    v14 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 4, &v14->world_70, &v14->world_old_7C);
    v15 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 4, &v15->world_70, &v15->world_old_7C);
    v16 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 4, &v16->world_70, &v16->world_old_7C);
    v17 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 4, &v17->world_70, &v17->world_old_7C);
    v18 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 4, &v18->world_70, &v18->world_old_7C);
  }
LABEL_59:
  if ( ((pEm->flags_408 & 0x1000) == 0 || !em32StepUpCk2(pEm))
    && (pEm->hp_324 > 1 || pEm->pos_94.x > 25338.0 || !em32JumpUpCk(pEm))
    && !em32StepUpCk3(pEm) )
  {
    em32RackBreakCk(pEm);
    if ( pEm->deltaTimeRelated_D88 > 30.0 && pEm->field_D9B && (pEm->deltaTimeRelated_D88 = 0.0, Rnd() % 0xA >= 5) )
      *(_DWORD *)&pEm->r_no_0_FC = 0x2001;
    else
      em32BreathSe(pEm);
  }
}

//======================================================================
// em32_R1_AtkWalk
// FO: 0x0010A940 | RVA: 0x0010B540 | VA: 0x0050B540 | address: VERIFIED
// 1.1.0 FO: 0x0010AA00 | RVA: 0x0010B600 | VA: 0x0050B600 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_AtkWalk(cEm32 *pMod)
{
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  uint8_t v12; // [esp-4h] [ebp-18h]
  uint8_t v13; // [esp-4h] [ebp-18h]
  float pModa; // [esp+1Ch] [ebp+8h]
  float pModc; // [esp+1Ch] [ebp+8h]
  float pModd; // [esp+1Ch] [ebp+8h]
  float pMode; // [esp+1Ch] [ebp+8h]
  float pModb; // [esp+1Ch] [ebp+8h]
  float pModf; // [esp+1Ch] [ebp+8h]
  float pModg; // [esp+1Ch] [ebp+8h]
  float pModh; // [esp+1Ch] [ebp+8h]

  pMod->flags_408 |= 0x10u;
  switch ( pMod->r_no_2_FE )
  {
    case 0u:
      pMod->blendMotData_CAC[0] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x6D));
      pMod->blendMotData_CAC[3] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x6E));
      pMod->blendMotData_CAC[1] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x6F));
      v12 = pMod->field_D97;
      pMod->blendMotData_CAC[2] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x70));
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x2Au, 0x25u, ESP_CORE_FLAG_NONE, v12, pMod, 0);
      pMod->blendMotFlags_CC4 = 1;
      pMod->field_BD4 = 10.0;
      pMod->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
      pMod->field_BD8 = 0.0;
      pMod->field_BD0 = 0.0;
      pMod->field_D99 = 0;
      ++pMod->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pModa = Muku(&pMod->pos_94, &pMod->field_A7C, pMod->ang_A0.y, 3.1415927);
      if ( pModa > 0.7853981852531433 )
        pModa = 0.78539819;
      if ( pModa < -0.7853981852531433 )
        pModa = -0.78539819;
      pModc = pModa * 324.6760748725316;
      pModd = pModc * 0.1000000014901161 + pMod->field_BD0 * 0.8999999761581421;
      pMod->field_BD0 = pModd;
      pMode = pModd * 0.003921568859368563 * 0.09817477315664291 + pMod->ang_A0.y;
      pMod->ang_A0.y = pMode;
      pMod->ang_A0.y = LIMIT_ANGLE(pMode);
      em32BlendMotSet(
        pMod->blendMotData_CAC[3],
        pMod,
        pMod->blendMotData_CAC[0],
        pMod->blendMotData_CAC[1],
        pMod->blendMotData_CAC[2],
        0,
        0,
        (MOTION_FLAGS_mb)pMod->blendMotFlags_CC4);
      if ( !MotionMove(pMod, 0) )
        goto LABEL_37;
      if ( pMod->field_D99 )
      {
        pMod->deltaTimeRelated_D70 = 60.0;
        pMod->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
        *(_DWORD *)&pMod->r_no_0_FC = 0xD01;
        em32RackBreakCk(pMod);
        return;
      }
      if ( pMod->field_A5C > 1.308996975421906 )
        goto LABEL_24;
      ++pMod->r_no_2_FE;
      em32RackBreakCk(pMod);
      return;
    case 2u:
      pMod->blendMotData_CAC[0] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x4F));
      pMod->blendMotData_CAC[3] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x50));
      pMod->blendMotData_CAC[1] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x51));
      v13 = pMod->field_D97;
      pMod->blendMotData_CAC[2] = (uint16_t *)((char *)pMod->pFile_380 + *((_DWORD *)pMod->pFile_380 + 0x52));
      pMod->blendMotFlags_CC4 = 5;
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x2Au, 0x26u, ESP_CORE_FLAG_NONE, v13, pMod, 0);
      pMod->field_BD4 = 10.0;
      pMod->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
      pMod->field_BD8 = 0.0;
      pMod->field_D99 = 0;
      ++pMod->r_no_2_FE;
      goto LABEL_13;
    case 3u:
LABEL_13:
      pModb = Muku(&pMod->pos_94, &pMod->field_A7C, pMod->ang_A0.y, 3.1415927);
      if ( pModb > 0.7853981852531433 )
        pModb = 0.78539819;
      if ( pModb < -0.7853981852531433 )
        pModb = -0.78539819;
      pModf = pModb * 324.6760748725316;
      pModg = pModf * 0.1000000014901161 + pMod->field_BD0 * 0.8999999761581421;
      pMod->field_BD0 = pModg;
      pModh = pModg * 0.003921568859368563 * 0.09817477315664291 + pMod->ang_A0.y;
      pMod->ang_A0.y = pModh;
      pMod->ang_A0.y = LIMIT_ANGLE(pModh);
      em32BlendMotSet(
        pMod->blendMotData_CAC[3],
        pMod,
        pMod->blendMotData_CAC[0],
        pMod->blendMotData_CAC[1],
        pMod->blendMotData_CAC[2],
        0,
        0,
        (MOTION_FLAGS_mb)pMod->blendMotFlags_CC4);
      if ( !MotionMove(pMod, 0) && (pMod->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
        goto LABEL_37;
      if ( pMod->field_D99 || (GameAddPoint(LVADD_ESCAPEATTACK), pMod->field_D99) )
      {
        pMod->deltaTimeRelated_D70 = 60.0;
        pMod->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
        EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
LABEL_33:
        *(_DWORD *)&pMod->r_no_0_FC = 0xD01;
        em32RackBreakCk(pMod);
        return;
      }
      if ( pMod->field_A5C <= 1.308996975421906 )
      {
        if ( pMod->deltaTimeRelated_D88 > 30.0 )
        {
          pMod->deltaTimeRelated_D88 = 0.0;
          if ( Rnd() % 0xA >= 5 )
          {
            EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
            EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
            *(_DWORD *)&pMod->r_no_0_FC = 0x2001;
            em32RackBreakCk(pMod);
            return;
          }
        }
        if ( Rnd() % 0xA >= 8 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          *(_DWORD *)&pMod->r_no_0_FC = 0x1F01;
          em32RackBreakCk(pMod);
          return;
        }
        if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
          goto LABEL_36;
        if ( Rnd() % 0xA >= 8 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          goto LABEL_33;
        }
        if ( pMod->l_pl_378 <= 64000000.0 )
        {
LABEL_36:
          EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x2Au, 0x26u, ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
LABEL_37:
          if ( (pMod->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
          {
            PartsPtr = cModel::getPartsPtr(pMod, 0x54);
            em32AtkCk2(pMod, 6, &PartsPtr->world_70, &PartsPtr->world_old_7C);
            v3 = cModel::getPartsPtr(pMod, 0x55);
            em32AtkCk2(pMod, 6, &v3->world_70, &v3->world_old_7C);
            v4 = cModel::getPartsPtr(pMod, 0x56);
            em32AtkCk2(pMod, 6, &v4->world_70, &v4->world_old_7C);
            v5 = cModel::getPartsPtr(pMod, 0x57);
            em32AtkCk2(pMod, 6, &v5->world_70, &v5->world_old_7C);
            v6 = cModel::getPartsPtr(pMod, 0x58);
            em32AtkCk2(pMod, 6, &v6->world_70, &v6->world_old_7C);
            v7 = cModel::getPartsPtr(pMod, 0x59);
            em32AtkCk2(pMod, 6, &v7->world_70, &v7->world_old_7C);
            v8 = cModel::getPartsPtr(pMod, 0x5A);
            em32AtkCk2(pMod, 6, &v8->world_70, &v8->world_old_7C);
            v9 = cModel::getPartsPtr(pMod, 0x5B);
            em32AtkCk2(pMod, 6, &v9->world_70, &v9->world_old_7C);
            v10 = cModel::getPartsPtr(pMod, 0x5C);
            em32AtkCk2(pMod, 6, &v10->world_70, &v10->world_old_7C);
            v11 = cModel::getPartsPtr(pMod, 0x5D);
            em32AtkCk2(pMod, 6, &v11->world_70, &v11->world_old_7C);
          }
LABEL_39:
          em32RackBreakCk(pMod);
        }
        else
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          *(_DWORD *)&pMod->r_no_0_FC = 0x801;
          em32RackBreakCk(pMod);
        }
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
LABEL_24:
        *(_DWORD *)&pMod->r_no_0_FC = 0xC01;
        em32RackBreakCk(pMod);
      }
      return;
    default:
      goto LABEL_39;
  }
}

//======================================================================
// em32_R1_AmbushAtk
// FO: 0x0010B300 | RVA: 0x0010BF00 | VA: 0x0050BF00 | address: VERIFIED
// 1.1.0 FO: 0x0010B3C0 | RVA: 0x0010BFC0 | VA: 0x0050BFC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_AmbushAtk(cEm32 *actionFuncParam)
{
  _DWORD *pFile_380; // eax
  double v3; // st7
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  float a3; // [esp+0h] [ebp-14h]
  float v13; // [esp+10h] [ebp-4h]
  float actionFuncParama; // [esp+1Ch] [ebp+8h]
  float actionFuncParamb; // [esp+1Ch] [ebp+8h]

  actionFuncParam->flags_408 |= 0x10u;
  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = actionFuncParam->pFile_380;
    a3 = 0.0;
    if ( actionFuncParam->r_no_3_FF )
    {
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x4B]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x4C]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v3 = actionFuncParam->ang_A0.y - 1.570796370506287;
    }
    else
    {
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x49]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x4A]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v3 = actionFuncParam->ang_A0.y + 1.570796370506287;
    }
    actionFuncParam->field_42C = v3;
    actionFuncParam->field_42C = LIMIT_ANGLE(actionFuncParam->field_42C);
    actionFuncParam->field_D99 = 0;
    actionFuncParam->deltaTimeRelated_410 = 24.0;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 24.0;
    actionFuncParam->field_414 = 0.0;
    ++actionFuncParam->r_no_2_FE;
  }
  if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(
                         &actionFuncParam->pos_94,
                         &actionFuncParam->field_A7C,
                         actionFuncParam->field_42C,
                         0.098174773);
    v13 = actionFuncParam->field_42C + actionFuncParama;
    actionFuncParam->field_42C = v13;
    actionFuncParam->field_42C = LIMIT_ANGLE(v13);
    actionFuncParamb = actionFuncParama + actionFuncParam->ang_A0.y;
    actionFuncParam->ang_A0.y = actionFuncParamb;
    actionFuncParam->ang_A0.y = LIMIT_ANGLE(actionFuncParamb);
  }
  if ( MotionMove(actionFuncParam, 0) )
  {
    if ( !actionFuncParam->field_D99 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( ((actionFuncParam->flags_408 & 0x1000) == 0 || !em32StepUpCk2(actionFuncParam))
      && (actionFuncParam->field_D9B || Rnd() % 0xA < 5 || !em32JumpUpCk(actionFuncParam))
      && (!actionFuncParam->field_D99 && Rnd() % 0xA < 5
       || actionFuncParam->l_pl_378 >= 16000000.0
       || !em32StepUpCk2(actionFuncParam)) )
    {
      if ( actionFuncParam->field_A5C <= 1.308996975421906 )
      {
        if ( actionFuncParam->l_pl_378 >= 25000000.0 )
        {
          *(_DWORD *)&actionFuncParam->r_no_0_FC = 0x801;
        }
        else
        {
          actionFuncParam->deltaTimeRelated_D70 = 60.0;
          actionFuncParam->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&actionFuncParam->r_no_0_FC = 0xD01;
        }
      }
      else
      {
        *(_DWORD *)&actionFuncParam->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(actionFuncParam, 0x12);
      em32AtkCk2(actionFuncParam, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
      v5 = cModel::getPartsPtr(actionFuncParam, 0x13);
      em32AtkCk2(actionFuncParam, 0, &v5->world_70, &v5->world_old_7C);
      v6 = cModel::getPartsPtr(actionFuncParam, 0x14);
      em32AtkCk2(actionFuncParam, 0, &v6->world_70, &v6->world_old_7C);
      v7 = cModel::getPartsPtr(actionFuncParam, 0x15);
      em32AtkCk2(actionFuncParam, 0, &v7->world_70, &v7->world_old_7C);
      v8 = cModel::getPartsPtr(actionFuncParam, 0x16);
      em32AtkCk2(actionFuncParam, 0, &v8->world_70, &v8->world_old_7C);
      v9 = cModel::getPartsPtr(actionFuncParam, 0x17);
      em32AtkCk2(actionFuncParam, 0, &v9->world_70, &v9->world_old_7C);
      v10 = cModel::getPartsPtr(actionFuncParam, 0x18);
      em32AtkCk2(actionFuncParam, 0, &v10->world_70, &v10->world_old_7C);
      v11 = cModel::getPartsPtr(actionFuncParam, 0x19);
      em32AtkCk2(actionFuncParam, 0, &v11->world_70, &v11->world_old_7C);
    }
    if ( actionFuncParam->field_414 <= 0.0 )
    {
      if ( actionFuncParam->deltaTimeRelated_410 > 0.0
        && !actionFuncParam->field_D99
        && actionFuncParam->l_pl_378 < 36000000.0 )
      {
        actionFuncParam->deltaTimeRelated_410 = actionFuncParam->deltaTimeRelated_410 - pG->deltaTime_70;
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em32SitAction,
          (int)actionFuncParam,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_A_B,
          ACT_FUNC_NORMAL,
          0);
      }
    }
    else
    {
      actionFuncParam->field_414 = actionFuncParam->field_414 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// em32_R1_Atk
// FO: 0x0010B820 | RVA: 0x0010C420 | VA: 0x0050C420 | address: VERIFIED
// 1.1.0 FO: 0x0010B8E0 | RVA: 0x0010C4E0 | VA: 0x0050C4E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Atk(cEm32 *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x45)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x46)),
      0xFu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Au, 0xBu, ESP_CORE_FLAG_NONE, pEm->field_D98, pEm, 0);
    pEm->field_D99 = 0;
    pEm->deltaTimeRelated_410 = 30.0;
    pEm->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->field_D99 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( ((pEm->flags_408 & 0x1000) == 0 || !em32StepUpCk2(pEm))
      && (pEm->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(pEm))
      && (!pEm->field_D99 && Rnd() % 0xA < 5 || pEm->l_pl_378 >= 16000000.0 || !em32StepUpCk2(pEm)) )
    {
      if ( pEm->field_A5C <= 1.308996975421906 )
      {
        if ( pEm->l_pl_378 < 25000000.0 && pG->dynamicDifficultyLevel_4F98 < 0xAu || pEm->field_D99 )
        {
          pEm->deltaTimeRelated_D70 = 60.0;
          pEm->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&pEm->r_no_0_FC = 0xD01;
        }
        else
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0xC01;
      }
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x12);
    em32AtkCk2(pEm, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    v2 = cModel::getPartsPtr(pEm, 0x13);
    em32AtkCk2(pEm, 0, &v2->world_70, &v2->world_old_7C);
    v3 = cModel::getPartsPtr(pEm, 0x14);
    em32AtkCk2(pEm, 0, &v3->world_70, &v3->world_old_7C);
    v4 = cModel::getPartsPtr(pEm, 0x15);
    em32AtkCk2(pEm, 0, &v4->world_70, &v4->world_old_7C);
    v5 = cModel::getPartsPtr(pEm, 0x16);
    em32AtkCk2(pEm, 0, &v5->world_70, &v5->world_old_7C);
    v6 = cModel::getPartsPtr(pEm, 0x17);
    em32AtkCk2(pEm, 0, &v6->world_70, &v6->world_old_7C);
    v7 = cModel::getPartsPtr(pEm, 0x18);
    em32AtkCk2(pEm, 0, &v7->world_70, &v7->world_old_7C);
    v8 = cModel::getPartsPtr(pEm, 0x19);
    em32AtkCk2(pEm, 0, &v8->world_70, &v8->world_old_7C);
  }
}

//======================================================================
// em32_R1_br_Catch
// FO: 0x0010BB90 | RVA: 0x0010C790 | VA: 0x0050C790 | address: VERIFIED
// 1.1.0 FO: 0x0010BC50 | RVA: 0x0010C850 | VA: 0x0050C850 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_br_Catch(cEm32 *a1)
{
  uint32_t flags_408; // eax
  float x; // edx
  float z; // ecx
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  float dst_dir; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    if ( a1->r_no_2_FE )
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 1) != 0 && (flags_408 & 0x80000) != 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        dst_dir = GetXZAngle(&pPL->pos_94, &a1->pos_94);
        Muku2(pPL->ang_A0.y, dst_dir, 3.1415927);
        x = a1->pos_94.x;
        z = a1->pos_94.z;
        pos0.y = a1->pos_94.y;
        pos0.z = z;
        pos0.x = x;
        pos1 = pPL->pos_94;
        pos0.y = pPL->pos_94.y + 500.0;
        pos1.y = pPL->pos_94.y + 500.0;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0x12);
          em32AtkCk2(a1, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          v5 = cModel::getPartsPtr(a1, 0x13);
          em32AtkCk2(a1, 1, &v5->world_70, &v5->world_old_7C);
          v6 = cModel::getPartsPtr(a1, 0x14);
          em32AtkCk2(a1, 1, &v6->world_70, &v6->world_old_7C);
          v7 = cModel::getPartsPtr(a1, 0x15);
          em32AtkCk2(a1, 1, &v7->world_70, &v7->world_old_7C);
          v8 = cModel::getPartsPtr(a1, 0x16);
          em32AtkCk2(a1, 1, &v8->world_70, &v8->world_old_7C);
          v9 = cModel::getPartsPtr(a1, 0x17);
          em32AtkCk2(a1, 1, &v9->world_70, &v9->world_old_7C);
          v10 = cModel::getPartsPtr(a1, 0x18);
          em32AtkCk2(a1, 1, &v10->world_70, &v10->world_old_7C);
          v11 = cModel::getPartsPtr(a1, 0x19);
          em32AtkCk2(a1, 1, &v11->world_70, &v11->world_old_7C);
          if ( a1->field_D99 )
            *(_DWORD *)&a1->r_no_0_FC = 0x1101;
        }
      }
    }
  }
}

//======================================================================
// em32_R1_LongAtk
// FO: 0x0010BE40 | RVA: 0x0010CA40 | VA: 0x0050CA40 | address: VERIFIED
// 1.1.0 FO: 0x0010BF00 | RVA: 0x0010CB00 | VA: 0x0050CB00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_LongAtk(cEm32 *actionFuncParam)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // ecx
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  float v11; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+20h] [ebp-34h] BYREF

  actionFuncParam->flags_408 |= 0x10u;
  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      actionFuncParam,
      &actionFuncParam->Motion_1D8,
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x47)),
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x48)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(
      actionFuncParam,
      0xFFFFFFFF,
      0,
      0,
      0x2Au,
      0xAu,
      ESP_CORE_FLAG_NONE,
      actionFuncParam->field_D98,
      actionFuncParam,
      0);
    actionFuncParam->field_D99 = 0;
    actionFuncParam->deltaTimeRelated_D78 = 600.0;
    v1 = pG;
    actionFuncParam->deltaTimeRelated_D78 = 1.0 - pG->deltaTime_70 + 600.0;
    actionFuncParam->deltaTimeRelated_40C = 10.0;
    actionFuncParam->deltaTimeRelated_40C = 1.0 - v1->deltaTime_70 + 10.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 25.0;
    actionFuncParam->field_414 = 15.0;
    actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 15.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 25.0;
    actionFuncParam->field_414 = 15.0;
    actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 15.0;
    v2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      actionFuncParam->deltaTimeRelated_410 = 27.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 27.0;
      actionFuncParam->field_414 = 13.0;
      actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 13.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 < 2u )
    {
      actionFuncParam->deltaTimeRelated_410 = 30.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 30.0;
      actionFuncParam->field_414 = 10.0;
      actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 10.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 > 6u )
    {
      actionFuncParam->deltaTimeRelated_410 = 22.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 22.0;
      actionFuncParam->field_414 = 18.0;
      actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 18.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      actionFuncParam->deltaTimeRelated_410 = 20.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - v1->deltaTime_70 + 20.0;
      actionFuncParam->field_414 = 20.0;
      actionFuncParam->field_414 = 1.0 - v1->deltaTime_70 + 20.0;
    }
    ++actionFuncParam->r_no_2_FE;
  }
  if ( actionFuncParam->deltaTimeRelated_40C > 0.0 )
  {
    actionFuncParam->deltaTimeRelated_40C = actionFuncParam->deltaTimeRelated_40C - pG->deltaTime_70;
    v11 = Muku(&actionFuncParam->pos_94, &pPL->pos_94, actionFuncParam->ang_A0.y, 0.19634955)
        + actionFuncParam->ang_A0.y;
    actionFuncParam->ang_A0.y = v11;
    actionFuncParam->ang_A0.y = LIMIT_ANGLE(v11);
  }
  if ( MotionMove(actionFuncParam, 0) )
  {
    if ( !actionFuncParam->field_D99 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( ((actionFuncParam->flags_408 & 0x1000) == 0 || !em32StepUpCk2(actionFuncParam))
      && (actionFuncParam->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(actionFuncParam))
      && (!actionFuncParam->field_D99 && Rnd() % 0xA < 5
       || actionFuncParam->l_pl_378 >= 16000000.0
       || !em32StepUpCk2(actionFuncParam)) )
    {
      if ( actionFuncParam->field_A5C <= 1.308996975421906 )
      {
        if ( actionFuncParam->l_pl_378 < 25000000.0 && pG->dynamicDifficultyLevel_4F98 < 0xAu
          || actionFuncParam->field_D99 )
        {
          actionFuncParam->deltaTimeRelated_D70 = 60.0;
          actionFuncParam->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&actionFuncParam->r_no_0_FC = 0xD01;
        }
        else
        {
          *(_DWORD *)&actionFuncParam->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(_DWORD *)&actionFuncParam->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(actionFuncParam, 0x12);
      em32AtkCk2(actionFuncParam, 2, &PartsPtr->world_70, &PartsPtr->world_old_7C);
      v4 = cModel::getPartsPtr(actionFuncParam, 0x13);
      em32AtkCk2(actionFuncParam, 2, &v4->world_70, &v4->world_old_7C);
      v5 = cModel::getPartsPtr(actionFuncParam, 0x14);
      em32AtkCk2(actionFuncParam, 2, &v5->world_70, &v5->world_old_7C);
      v6 = cModel::getPartsPtr(actionFuncParam, 0x15);
      em32AtkCk2(actionFuncParam, 2, &v6->world_70, &v6->world_old_7C);
      v7 = cModel::getPartsPtr(actionFuncParam, 0x16);
      em32AtkCk2(actionFuncParam, 2, &v7->world_70, &v7->world_old_7C);
      v8 = cModel::getPartsPtr(actionFuncParam, 0x17);
      em32AtkCk2(actionFuncParam, 2, &v8->world_70, &v8->world_old_7C);
      v9 = cModel::getPartsPtr(actionFuncParam, 0x18);
      em32AtkCk2(actionFuncParam, 2, &v9->world_70, &v9->world_old_7C);
      v10 = cModel::getPartsPtr(actionFuncParam, 0x19);
      em32AtkCk2(actionFuncParam, 2, &v10->world_70, &v10->world_old_7C);
    }
    if ( actionFuncParam->field_414 <= 0.0 )
    {
      if ( actionFuncParam->deltaTimeRelated_410 > 0.0 && !actionFuncParam->field_D99 )
      {
        actionFuncParam->deltaTimeRelated_410 = actionFuncParam->deltaTimeRelated_410 - pG->deltaTime_70;
        PSMTXInverse(actionFuncParam->mat_C, inv);
        PSMTXMultVec(inv, &pPL->pos_94, &dst);
        if ( dst.x > -1000.0 && dst.x < 1000.0 && dst.z > -500.0 && dst.z < 7000.0 )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em32EscapeAction,
            (int)actionFuncParam,
            ACTCTR_WEP_SET_IGNORE,
            DISP_L_R,
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
      }
    }
    else
    {
      actionFuncParam->field_414 = actionFuncParam->field_414 - pG->deltaTime_70;
    }
  }
}

//======================================================================
// em32_R1_TunnelAtk
// FO: 0x0010C600 | RVA: 0x0010D200 | VA: 0x0050D200 | address: VERIFIED
// 1.1.0 FO: 0x0010C6C0 | RVA: 0x0010D2C0 | VA: 0x0050D2C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_TunnelAtk(cEm32 *actionFuncParam)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  actionFuncParam->flags_408 |= 0xC50u;
  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0u:
      start_seq_frame = 0.0;
      if ( actionFuncParam->field_D9B == 1 )
      {
        pFile_380 = actionFuncParam->pFile_380;
        v2 = pFile_380[0x3E];
      }
      else
      {
        pFile_380 = actionFuncParam->pFile_380;
        if ( actionFuncParam->field_D9B != 2 )
        {
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x4D]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
LABEL_8:
          *(_WORD *)&actionFuncParam->field_D99 = 0;
          actionFuncParam->deltaTimeRelated_40C = 15.0;
          v3 = pG;
          actionFuncParam->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
          v4 = pG;
          if ( pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            actionFuncParam->deltaTimeRelated_410 = 18.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 18.0;
          }
          if ( v4->dynamicDifficultyLevel_4F98 < 2u )
          {
            actionFuncParam->deltaTimeRelated_410 = 20.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 20.0;
          }
          if ( v4->dynamicDifficultyLevel_4F98 > 6u )
          {
            actionFuncParam->deltaTimeRelated_410 = 12.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 12.0;
          }
          if ( v4->dynamicDifficultyLevel_4F98 >= 0xAu )
          {
            actionFuncParam->deltaTimeRelated_410 = 10.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 10.0;
          }
          actionFuncParam->field_418 = Rnd() & 1;
          ++actionFuncParam->r_no_2_FE;
          goto LABEL_17;
        }
        v2 = pFile_380[0xA];
      }
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v2),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      goto LABEL_8;
    case 1u:
LABEL_17:
      if ( actionFuncParam->field_D9A
        || (cActionButton::setWii(
              &ActBtn,
              ACT_GUARD,
              SCE_PRIO_11,
              em32BackjumpAction,
              (int)actionFuncParam,
              ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
              (ActionButton::DISP_FLAG)(4 - (actionFuncParam->field_418 != 1)),
              DISP_0x12,
              ACT_FUNC_NORMAL,
              0),
            actionFuncParam->field_D9A) )
      {
        actionFuncParam->deltaTimeRelated_40C = 0.0;
      }
      MotionMove(actionFuncParam, 0);
      if ( actionFuncParam->deltaTimeRelated_40C <= 0.0 )
        ++actionFuncParam->r_no_2_FE;
      else
        actionFuncParam->deltaTimeRelated_40C = actionFuncParam->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2u:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x55)),
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((_DWORD *)actionFuncParam->pFile_380 + 0x56)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, 0x2Au, 0x21u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
      actionFuncParam->field_D99 = 0;
      actionFuncParam->deltaTimeRelated_40C = 1.0;
      ++actionFuncParam->r_no_2_FE;
      goto LABEL_24;
    case 3u:
LABEL_24:
      if ( MotionMove(actionFuncParam, 0) )
      {
        *(_DWORD *)&actionFuncParam->r_no_0_FC = 0x1001401;
      }
      else if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0
             || actionFuncParam->field_D99
             || actionFuncParam->r_no_3_FF
             || (actionFuncParam->breakNo2_A91 = actionFuncParam->ptr_A8C[3], !em32TunnelAtkCk(actionFuncParam)) )
      {
        if ( actionFuncParam->deltaTimeRelated_40C > 0.0 && !actionFuncParam->field_D99 && !actionFuncParam->field_D9A )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em32BackjumpAction,
            (int)actionFuncParam,
            ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
            (ActionButton::DISP_FLAG)(4 - (actionFuncParam->field_418 != 1)),
            DISP_0x12,
            ACT_FUNC_NORMAL,
            0);
        if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(actionFuncParam, 0x54);
          em32AtkCk2(actionFuncParam, 5, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          v6 = cModel::getPartsPtr(actionFuncParam, 0x55);
          em32AtkCk2(actionFuncParam, 5, &v6->world_70, &v6->world_old_7C);
          v7 = cModel::getPartsPtr(actionFuncParam, 0x56);
          em32AtkCk2(actionFuncParam, 5, &v7->world_70, &v7->world_old_7C);
          v8 = cModel::getPartsPtr(actionFuncParam, 0x57);
          em32AtkCk2(actionFuncParam, 5, &v8->world_70, &v8->world_old_7C);
          v9 = cModel::getPartsPtr(actionFuncParam, 0x58);
          em32AtkCk2(actionFuncParam, 5, &v9->world_70, &v9->world_old_7C);
          v10 = cModel::getPartsPtr(actionFuncParam, 0x59);
          em32AtkCk2(actionFuncParam, 5, &v10->world_70, &v10->world_old_7C);
          v11 = cModel::getPartsPtr(actionFuncParam, 0x5A);
          em32AtkCk2(actionFuncParam, 5, &v11->world_70, &v11->world_old_7C);
          v12 = cModel::getPartsPtr(actionFuncParam, 0x5B);
          em32AtkCk2(actionFuncParam, 5, &v12->world_70, &v12->world_old_7C);
          v13 = cModel::getPartsPtr(actionFuncParam, 0x5C);
          em32AtkCk2(actionFuncParam, 5, &v13->world_70, &v13->world_old_7C);
          v14 = cModel::getPartsPtr(actionFuncParam, 0x5D);
          em32AtkCk2(actionFuncParam, 5, &v14->world_70, &v14->world_old_7C);
          if ( actionFuncParam->field_D99 )
            actionFuncParam->field_D9A = 1;
          actionFuncParam->deltaTimeRelated_40C = 0.0;
        }
      }
      else
      {
        actionFuncParam->r_no_3_FF = 1;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em32_R1_br_C_Atk
// FO: 0x0010CB80 | RVA: 0x0010D780 | VA: 0x0050D780 | address: VERIFIED
// 1.1.0 FO: 0x0010CC40 | RVA: 0x0010D840 | VA: 0x0050D840 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_br_C_Atk(cEm32 *a1)
{
  float y; // ecx
  float z; // edx
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  Vec pos0; // [esp+4h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+10h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    if ( a1->r_no_2_FE )
    {
      y = a1->pos_94.y;
      z = a1->pos_94.z;
      pos0.x = a1->pos_94.x;
      pos0.y = y;
      pos0.z = z;
      pos1 = pPL->pos_94;
      pos0.y = pPL->pos_94.y + 500.0;
      pos1.y = pPL->pos_94.y + 500.0;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0x12);
          em32AtkCk2(a1, 3, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          v4 = cModel::getPartsPtr(a1, 0x13);
          em32AtkCk2(a1, 3, &v4->world_70, &v4->world_old_7C);
          v5 = cModel::getPartsPtr(a1, 0x14);
          em32AtkCk2(a1, 3, &v5->world_70, &v5->world_old_7C);
          v6 = cModel::getPartsPtr(a1, 0x15);
          em32AtkCk2(a1, 3, &v6->world_70, &v6->world_old_7C);
          v7 = cModel::getPartsPtr(a1, 0x16);
          em32AtkCk2(a1, 3, &v7->world_70, &v7->world_old_7C);
          v8 = cModel::getPartsPtr(a1, 0x17);
          em32AtkCk2(a1, 3, &v8->world_70, &v8->world_old_7C);
          v9 = cModel::getPartsPtr(a1, 0x18);
          em32AtkCk2(a1, 3, &v9->world_70, &v9->world_old_7C);
          v10 = cModel::getPartsPtr(a1, 0x19);
          em32AtkCk2(a1, 3, &v10->world_70, &v10->world_old_7C);
        }
        if ( a1->field_D99 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1B01;
      }
    }
  }
}

//======================================================================
// em32_R1_P_Atk
// FO: 0x0010CDC0 | RVA: 0x0010D9C0 | VA: 0x0050D9C0 | address: VERIFIED
// 1.1.0 FO: 0x0010CE80 | RVA: 0x0010DA80 | VA: 0x0050DA80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_P_Atk(cEm32 *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // edi
  cParts *v12; // edi
  float v13; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x71)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x72)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Eu, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    pEm->deltaTimeRelated_40C = 15.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    pEm->field_D99 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    v13 = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
    pEm->ang_A0.y = v13;
    pEm->ang_A0.y = LIMIT_ANGLE(v13);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_D99 || (GameAddPoint(LVADD_ESCAPEATTACK), pEm->field_D99) )
    {
      pEm->deltaTimeRelated_D70 = 60.0;
      pEm->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
      *(_DWORD *)&pEm->r_no_0_FC = 0xA01;
    }
    else if ( pEm->field_A4C >= 0.7853981852531433 || pEm->l_pl_378 >= 9000000.0 )
    {
      if ( pEm->field_A5C <= 1.308996975421906 )
      {
        if ( pEm->field_D9B == 2 )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || pEm->l_pl_378 < 49000000.0 )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x801;
        }
        else
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0xC01;
      }
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0x1C01;
    }
  }
LABEL_22:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x54);
    em32AtkCk2(pEm, 6, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    v2 = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 6, &v2->world_70, &v2->world_old_7C);
    v3 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 6, &v3->world_70, &v3->world_old_7C);
    v4 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 6, &v4->world_70, &v4->world_old_7C);
    v5 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 6, &v5->world_70, &v5->world_old_7C);
    v6 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 6, &v6->world_70, &v6->world_old_7C);
    v7 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 6, &v7->world_70, &v7->world_old_7C);
    v8 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 6, &v8->world_70, &v8->world_old_7C);
    v9 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 6, &v9->world_70, &v9->world_old_7C);
    v10 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 6, &v10->world_70, &v10->world_old_7C);
    src.x = 0.0;
    v11 = cModel::getPartsPtr(pEm, 0x5A);
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(v11->mat_C, &src, &src);
    em32AtkCk2(pEm, 6, &src, &v11->world_old_7C);
    v12 = cModel::getPartsPtr(pEm, 0x5D);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(v12->mat_C, &src, &src);
    em32AtkCk2(pEm, 6, &src, &v12->world_old_7C);
  }
}

//======================================================================
// em32_R1_br_P_Catch
// FO: 0x0010D2B0 | RVA: 0x0010DEB0 | VA: 0x0050DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0010D370 | RVA: 0x0010DF70 | VA: 0x0050DF70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_br_P_Catch(cEm32 *a1)
{
  uint32_t flags_408; // eax
  float x; // edx
  float z; // ecx
  cParts *PartsPtr; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  float dst_dir; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    if ( a1->r_no_2_FE )
    {
      flags_408 = a1->flags_408;
      if ( (flags_408 & 1) != 0 && (flags_408 & 0x80000) != 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        dst_dir = GetXZAngle(&pPL->pos_94, &a1->pos_94);
        Muku2(pPL->ang_A0.y, dst_dir, 3.1415927);
        x = a1->pos_94.x;
        z = a1->pos_94.z;
        pos0.y = a1->pos_94.y;
        pos0.z = z;
        pos0.x = x;
        pos1 = pPL->pos_94;
        pos0.y = pPL->pos_94.y + 500.0;
        pos1.y = pPL->pos_94.y + 500.0;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0x12);
          em32AtkCk2(a1, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          v5 = cModel::getPartsPtr(a1, 0x13);
          em32AtkCk2(a1, 1, &v5->world_70, &v5->world_old_7C);
          v6 = cModel::getPartsPtr(a1, 0x14);
          em32AtkCk2(a1, 1, &v6->world_70, &v6->world_old_7C);
          v7 = cModel::getPartsPtr(a1, 0x15);
          em32AtkCk2(a1, 1, &v7->world_70, &v7->world_old_7C);
          v8 = cModel::getPartsPtr(a1, 0x16);
          em32AtkCk2(a1, 1, &v8->world_70, &v8->world_old_7C);
          v9 = cModel::getPartsPtr(a1, 0x17);
          em32AtkCk2(a1, 1, &v9->world_70, &v9->world_old_7C);
          v10 = cModel::getPartsPtr(a1, 0x18);
          em32AtkCk2(a1, 1, &v10->world_70, &v10->world_old_7C);
          v11 = cModel::getPartsPtr(a1, 0x19);
          em32AtkCk2(a1, 1, &v11->world_70, &v11->world_old_7C);
          if ( a1->field_D99 )
            *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
        }
      }
    }
  }
}

//======================================================================
// em32_R1_P_CatchHit
// FO: 0x0010D560 | RVA: 0x0010E160 | VA: 0x0050E160 | address: VERIFIED
// 1.1.0 FO: 0x0010D620 | RVA: 0x0010E220 | VA: 0x0050E220 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_P_CatchHit(cEm32 *a1)
{
  cObj00 *obj00Ptr_D34; // eax
  cModel *obj00Ptr_D38; // eax
  float z; // eax

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA5)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA6)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, 248.53999, 0.0, -3618.97, plem32_P_CatchHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0xEu, ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
      SndStop(a1->SndHandleId_D90, 0);
      a1->field_D94 = 0x80;
      SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
      a1->SndHandleId_41C = SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
      a1->field_418 = 0;
      a1->deltaTimeRelated_40C = 0.0;
      a1->deltaTimeRelated_410 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( pG->playerHpCur_4FB4 <= 1
        || (LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u), PlGachaMove(), PlGachaGet() <= 0x1E) )
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
          a1->field_418 = SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        if ( em32BetweenHitCk(a1) )
        {
          SndStop(a1->field_418, 0);
          SndStop(a1->SndHandleId_41C, 0);
          *(_DWORD *)&a1->r_no_0_FC = 2;
        }
      }
      else
      {
        ++a1->r_no_2_FE;
      }
      goto LABEL_21;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA7)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA8)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      obj00Ptr_D34 = a1->obj00Ptr_D34;
      if ( obj00Ptr_D34 )
        obj00Ptr_D34->be_flag_4 &= ~2u;
      obj00Ptr_D38 = a1->obj00Ptr_D38;
      if ( obj00Ptr_D38 )
        obj00Ptr_D38->be_flag_4 &= ~2u;
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 1u, -127.95, 0.0, -2747.3701, plem32_P_CatchHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_D97, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 15.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3u:
LABEL_17:
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(a1, 1.0, 1.0);
        goto LABEL_19;
      }
      a1->atari_2B4.m_flag_1A |= 0x300u;
      if ( !MotionMove(a1, 0) )
      {
LABEL_19:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(a1->field_418, 0);
          SndStop(a1->SndHandleId_41C, 0);
        }
        goto LABEL_21;
      }
      if ( ((a1->flags_408 & 0x1000) == 0 || !em32StepUpCk2(a1))
        && (a1->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(a1))
        && (Rnd() % 0xA < 5 || a1->l_pl_378 >= 16000000.0 || !em32StepUpCk2(a1)) )
      {
        if ( a1->field_A5C <= 1.308996975421906 )
        {
          a1->deltaTimeRelated_D70 = 60.0;
          a1->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
      }
LABEL_21:
      z = a1->pos_94.z;
      a1->Catch_at_adj_3B0.x = a1->pos_94.x;
      a1->Catch_at_adj_3B0.y = a1->pos_94.y;
      a1->Catch_at_adj_3B0.z = z;
      return;
    default:
      goto LABEL_21;
  }
}

//======================================================================
// em32_R1_Ground
// FO: 0x0010DB70 | RVA: 0x0010E770 | VA: 0x0050E770 | address: VERIFIED
// 1.1.0 FO: 0x0010DC30 | RVA: 0x0010E830 | VA: 0x0050E830 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_Ground(cEm32 *a1)
{
  uint8_t v1; // al
  GLOBAL_WK *v2; // eax
  ActionButton::DISP_FLAG v3; // al
  ActionButton::DISP_FLAG v4; // cl
  uint8_t v5; // al
  cParts *PartsPtr; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  cParts *v12; // eax
  cParts *v13; // eax
  cParts *v14; // eax
  cParts *v15; // eax
  Vec src; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->flags_408 |= 0x10810u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7D)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7E)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      v1 = Rnd();
      FixedFrame::operator=(&a1->deltaTimeRelated_410, v1 % 0x5A + 0x5A);
      a1->field_414 = 20.0;
      v2 = pG;
      a1->field_414 = 1.0 - pG->deltaTime_70 + 20.0;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->field_414 = 25.0;
        a1->field_414 = 1.0 - v2->deltaTime_70 + 25.0;
      }
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      if ( MotionMove(a1, 0) )
        goto LABEL_28;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      *(_WORD *)&a1->field_D99 = 0;
      a1->field_418 = Rnd() & 1;
      a1->ang_A0.y = pPL->ang_A0.y;
      GetPlPos(&a1->pos_94, 18.0, 0);
      PSMTXRotRad(m, 0x79, a1->ang_A0.y);
      TransMatrix(m, &a1->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -2500.0;
      PSMTXMultVec(m, &src, &a1->pos_94);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      a1->flags_408 |= 0x8000u;
      if ( !a1->field_D9A )
      {
        a1->ang_A0.y = pPL->ang_A0.y;
        GetPlPos(&a1->pos_94, 18.0, 0);
        PSMTXRotRad(m, 0x79, a1->ang_A0.y);
        TransMatrix(m, &a1->pos_94);
        src.x = 0.0;
        src.y = 0.0;
        src.z = -2500.0;
        PSMTXMultVec(m, &src, &a1->pos_94);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      if ( (double)(int)a1->field_414 > a1->deltaTimeRelated_410 && !a1->field_D99 && !a1->field_D9A )
      {
        if ( a1->field_418 == 1 )
        {
          v3 = DISP_A_B;
          v4 = DISP_A_B;
        }
        else
        {
          v3 = DISP_L_R;
          v4 = DISP_0x12;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em32BackjumpAction,
          (int)a1,
          ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
          v3,
          v4,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    case 4u:
      if ( !a1->field_D9A )
      {
        a1->ang_A0.y = pPL->ang_A0.y;
        GetPlPos(&a1->pos_94, 18.0, 0);
        PSMTXRotRad(m, 0x79, a1->ang_A0.y);
        TransMatrix(m, &a1->pos_94);
        src.x = 0.0;
        src.y = 0.0;
        src.z = -2500.0;
        PSMTXMultVec(m, &src, &a1->pos_94);
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x80)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      a1->field_D99 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_25;
    case 5u:
LABEL_25:
      a1->flags_408 |= 0x8000u;
      if ( MotionMove(a1, 0) )
      {
        if ( Rnd() % 0xA < 5 )
        {
LABEL_28:
          ++a1->r_no_2_FE;
        }
        else
        {
          v5 = Rnd();
          FixedFrame::operator=(&a1->deltaTimeRelated_410, v5 % 0x3C + 0x14);
          a1->r_no_2_FE = 2;
        }
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0x54);
        em32AtkCk2(a1, 4, &PartsPtr->world_70, &PartsPtr->world_old_7C);
        v7 = cModel::getPartsPtr(a1, 0x55);
        em32AtkCk2(a1, 4, &v7->world_70, &v7->world_old_7C);
        v8 = cModel::getPartsPtr(a1, 0x56);
        em32AtkCk2(a1, 4, &v8->world_70, &v8->world_old_7C);
        v9 = cModel::getPartsPtr(a1, 0x57);
        em32AtkCk2(a1, 4, &v9->world_70, &v9->world_old_7C);
        v10 = cModel::getPartsPtr(a1, 0x58);
        em32AtkCk2(a1, 4, &v10->world_70, &v10->world_old_7C);
        v11 = cModel::getPartsPtr(a1, 0x59);
        em32AtkCk2(a1, 4, &v11->world_70, &v11->world_old_7C);
        v12 = cModel::getPartsPtr(a1, 0x5A);
        em32AtkCk2(a1, 4, &v12->world_70, &v12->world_old_7C);
        v13 = cModel::getPartsPtr(a1, 0x5B);
        em32AtkCk2(a1, 4, &v13->world_70, &v13->world_old_7C);
        v14 = cModel::getPartsPtr(a1, 0x5C);
        em32AtkCk2(a1, 4, &v14->world_70, &v14->world_old_7C);
        v15 = cModel::getPartsPtr(a1, 0x5D);
        em32AtkCk2(a1, 4, &v15->world_70, &v15->world_old_7C);
      }
      return;
    case 6u:
      em32GetGroundPos(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x81)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x82)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      a1->field_D99 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 7u:
LABEL_32:
      if ( MotionMove(a1, 0) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xD01;
      }
      else if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em32_R1_BreakBarred
// FO: 0x0010E4A0 | RVA: 0x0010F0A0 | VA: 0x0050F0A0 | address: VERIFIED
// 1.1.0 FO: 0x0010E560 | RVA: 0x0010F160 | VA: 0x0050F160 | code: same
// called by: nobody found
//======================================================================
void __cdecl em32_R1_BreakBarred(cEm32 *pEm)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  cParts *v11; // edi
  cParts *v12; // edi
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_14;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x85)),
      (uint16_t *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0x86)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Au, 0x24u, ESP_CORE_FLAG_NONE, pEm->field_D97, pEm, 0);
    pEm->deltaTimeRelated_40C = 15.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    pEm->field_D99 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_A5C <= 1.308996975421906 )
    {
      if ( pEm->field_D9B == 2 )
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || pEm->l_pl_378 < 49000000.0 )
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x801;
      }
      else
      {
        *(_DWORD *)&pEm->r_no_0_FC = 0x901;
      }
    }
    else
    {
      *(_DWORD *)&pEm->r_no_0_FC = 0xC01;
    }
  }
LABEL_14:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x54);
    em32AtkCk2(pEm, 4, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    v2 = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 4, &v2->world_70, &v2->world_old_7C);
    v3 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 4, &v3->world_70, &v3->world_old_7C);
    v4 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 4, &v4->world_70, &v4->world_old_7C);
    v5 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 4, &v5->world_70, &v5->world_old_7C);
    v6 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 4, &v6->world_70, &v6->world_old_7C);
    v7 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 4, &v7->world_70, &v7->world_old_7C);
    v8 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 4, &v8->world_70, &v8->world_old_7C);
    v9 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 4, &v9->world_70, &v9->world_old_7C);
    v10 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 4, &v10->world_70, &v10->world_old_7C);
    src.x = 0.0;
    v11 = cModel::getPartsPtr(pEm, 0x5A);
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(v11->mat_C, &src, &src);
    em32AtkCk2(pEm, 4, &src, &v11->world_old_7C);
    v12 = cModel::getPartsPtr(pEm, 0x5D);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(v12->mat_C, &src, &src);
    em32AtkCk2(pEm, 4, &src, &v12->world_old_7C);
    em32BreakBarred(pEm);
  }
}

//======================================================================
// prologEm32
// FO: 0x0010E870 | RVA: 0x0010F470 | VA: 0x0050F470 | address: VERIFIED
// 1.1.0 FO: 0x0010E930 | RVA: 0x0010F530 | VA: 0x0050F530 | code: same
// called by: nobody found
//======================================================================
void prologEm32()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em32Init;
}

//======================================================================
// dynInit_flt_850224_plusPi_6FC330
// FO: 0x006FB790 | RVA: 0x006FC390 | VA: 0x00AFC390 | address: VERIFIED
// 1.1.0 FO: 0x006FCAE0 | RVA: 0x006FD6E0 | VA: 0x00AFD6E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850224_plusPi_6FC330()
{
  flt_850224 = flt_7F6EF8 + 3.141592741012573;
}
// 7F6EF8: using guessed type float flt_7F6EF8;
// 850224: using guessed type float flt_850224;

