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
// call: __thiscall
//======================================================================
int16_t field_get_0x15_FE310(uint16_t *this)
{
  return *(this + 0x15);
}

//======================================================================
// em32_R0_Move
// FO: 0x000FD740 | RVA: 0x000FE340 | VA: 0x004FE340 | address: VERIFIED
// 1.1.0 FO: 0x000FD800 | RVA: 0x000FE400 | VA: 0x004FE400 | code: same
// called by: nobody found
//======================================================================
void em32_R0_Move(cEm32 *em32)
{
  ((void (__cdecl *)())em32_R1_move_tbl[2 * em32->r_no_1_FD])();
  em32_R1_move_tbl_4[2 * em32->r_no_1_FD](em32);
}

//======================================================================
// em32_R1_LastMode
// FO: 0x000FD790 | RVA: 0x000FE390 | VA: 0x004FE390 | address: VERIFIED
// 1.1.0 FO: 0x000FD850 | RVA: 0x000FE450 | VA: 0x004FE450 | code: same
// called by: nobody found
//======================================================================
void em32_R1_LastMode(cEm32 *em32)
{
  double v1;

  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em32,
      &em32->Motion_1D8,
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7B)),
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x22u, ESP_CORE_FLAG_NONE, 0, em32, 0);
    ++em32->r_no_2_FE;
  }
  if ( MotionMove(em32, 0) )
  {
    v1 = em32->field_A5C;
    em32->field_D80 = 0x1C2;
    if ( v1 <= 1.308996975421906 )
    {
      if ( em32->field_D9B == 2 )
        *(uint32_t *)&em32->r_no_0_FC = 0xB01;
      else
        *(uint32_t *)&em32->r_no_0_FC = 0x801;
    }
    else
    {
      *(uint32_t *)&em32->r_no_0_FC = 0xC01;
    }
  }
  else
  {
    if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      em32->field_D9B = 2;
    if ( em32->field_D9B != 2 )
      em32->flags_408 |= 0x800u;
  }
}

//======================================================================
// plem32_CatchHit
// FO: 0x000FD8C0 | RVA: 0x000FE4C0 | VA: 0x004FE4C0 | address: VERIFIED
// 1.1.0 FO: 0x000FD980 | RVA: 0x000FE580 | VA: 0x004FE580 | code: same
// address taken by: em32_R1_CatchHit
//======================================================================
void plem32_CatchHit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x89]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(player, 1.0, 1.0);
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x11 )
      {
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Au, 0x29u, ESP_CORE_FLAG_NONE, 0, player, 0);
      player->m_Work0_408 = 15.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++player->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( player->m_Work0_408 <= 0.0 )
      {
        if ( MotionMove(player, 0) )
        {
          player->atari_2B4.m_flag_1A |= 0x300u;
          EndPlDamage();
          cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(player, 1.0, 1.0);
      }
      break;
    case 4:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8B]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      EmCatchMotionMove(player, 1.0, 1.0);
      if ( player->Motion_1D8.Seq_frame_B8 > 39.700001 && player->Motion_1D8.Seq_frame_B8 < 40.299999 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// plemSit
// FO: 0x000FDBE0 | RVA: 0x000FE7E0 | VA: 0x004FE7E0 | address: VERIFIED
// 1.1.0 FO: 0x000FDCA0 | RVA: 0x000FE8A0 | VA: 0x004FE8A0 | code: same
// address taken by: em32SitAction, em32SitUpAction
//======================================================================
void plemSit(cPlayer *player)
{
  double v2;
  uint32_t *pFile;
  int v4;
  float a1a;
  float a1b;

  player->pFile_380 = player->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    a1a = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    if ( player->r_no_3_FF )
    {
      pFile = player->pFile_380;
      if ( v2 >= 1.570796370506287 )
        v4 = pFile[0x8E];
      else
        v4 = pFile[0x8F];
    }
    else
    {
      pFile = player->pFile_380;
      if ( v2 >= 1.570796370506287 )
        v4 = pFile[0x91];
      else
        v4 = pFile[0x90];
    }
    MotionSetCore(player, &player->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(player, 0) )
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plemBackjump_em32
// FO: 0x000FDD80 | RVA: 0x000FE980 | VA: 0x004FE980 | address: VERIFIED
// 1.1.0 FO: 0x000FDE40 | RVA: 0x000FEA40 | VA: 0x004FEA40 | code: same
// GameCube name: plemBackjump
// address taken by: em32BackjumpAction
//======================================================================
void plemBackjump_em32(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  double v4;
  cParts *PartsPtr;
  cParts *part;
  float muku2Ret;
  float v8;
  float pEma;
  float pEm;
  float pEmb;

  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    pEma = pEmCatch->ang_A0.y + 1.570796370506287;
    pEm = LIMIT_ANGLE(pEma);
    muku2Ret = Muku2(player->ang_A0.y, pEm, 3.1415927);
    v4 = muku2Ret;
    if ( muku2Ret < 0.0 )
    {
      v8 = -v4;
      v4 = v8;
    }
    if ( v4 < 0.7853981852531433 )
      player->ang_A0.y = pEm;
    if ( v4 > 2.35619455575943 )
    {
      pEmb = pEm + 3.141592741012573;
      player->ang_A0.y = pEmb;
      player->ang_A0.y = LIMIT_ANGLE(pEmb);
    }
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x94)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, player, 0);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, player);
    part = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, player);
    GameAddPoint(LVADD_ESCAPEATTACK);
    player->m_Work0_408 = 45.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 45.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0;
  }
  if ( player->m_Work0_408 <= 0.0 )
  {
    if ( (Key.btn_on_18.lo & 0x1F) != 0 )
      player->m_Work1_42C = 1;
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 10.7 && player->Motion_1D8.Seq_frame_B8 < 11.3 )
    SndCall(1u, 0x4Fu, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 21.700001 && player->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 0x14u, &player->pos_94, 0, 0, player);
  if ( player->Motion_1D8.Seq_frame_B8 > 36.700001 && player->Motion_1D8.Seq_frame_B8 < 37.299999
    || player->Motion_1D8.Seq_frame_B8 > 49.700001 && player->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
  {
    SndCall(5u, 2u, &player->pos_94, 0, 0, player);
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 37.700001 && player->Motion_1D8.Seq_frame_B8 < 38.299999
    || player->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
  {
    SndCall(5u, 3u, &player->pos_94, 0, 0, player);
  }
  if ( MotionMove(player, 0) || player->m_Work1_42C )
  {
    EndPlDamage();
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// em32EscapeCamMove
// FO: 0x000FE1D0 | RVA: 0x000FEDD0 | VA: 0x004FEDD0 | address: VERIFIED
// 1.1.0 FO: 0x000FE290 | RVA: 0x000FEE90 | VA: 0x004FEE90 | code: same
// called by: plemEscape_em32
// call: __thiscall
//======================================================================
void em32EscapeCamMove(float *this)
{
  GLOBAL_WK *game;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  CAMERA *pCam;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  *(this + 0x2DB) = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, (Vec *)(this + 0x2D7), 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, (Vec *)(this + 0x2D4), 1.0);
  if ( cSatMgr::hitCheck(&EatMgr, (Vec *)(this + 0x2D7), (Vec *)(this + 0x2D4), &a, 0, SAT_TYPE_SEE, 0) )
  {
    PSVECSubtract(&a, (const Vec *)(this + 0x2D7), &b);
    src2 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(src2) - 250.0;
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
  src3 = v5 * v5 + v6 + v7 * v7;
  *(this + 0x2E8) = SQRTF(src3);
  pCam = (CAMERA *)(this + 0x2AB);
  CameraSetOrientationUp(pCam);
  CamCtrl.m_pExtraCamera_250 = pCam;
}

//======================================================================
// em32_R1_JumpUp
// FO: 0x000FE480 | RVA: 0x000FF080 | VA: 0x004FF080 | address: VERIFIED
// 1.1.0 FO: 0x000FE540 | RVA: 0x000FF140 | VA: 0x004FF140 | code: same
// called by: nobody found
//======================================================================
void em32_R1_JumpUp(cEm32 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint8_t *ptr;
  uint8_t *ptr2;
  Vec b;

  pEm->flags_408 |= 0x940u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  if ( pEm->field_D9B == 1 )
  {
    pFile = pEm->pFile_380;
    goto LABEL_8;
  }
  pFile = pEm->pFile_380;
  if ( pEm->field_D9B == 2 )
  {
LABEL_8:
    v3 = pFile[0x73];
    v2 = pFile[0x74];
    goto LABEL_9;
  }
  v2 = pFile[0x10];
  v3 = pFile[0xF];
LABEL_9:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + v3),
    (uint16_t *)((char *)pFile + v2),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  PSVECSubtract((const Vec *)(pEm->ptr_A8C + 4), &pEm->pos_94, &pEm->field_420);
  pEm->field_420.y = 0.0;
  ++pEm->r_no_2_FE;
LABEL_10:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&pEm->field_420, &b, 0.1);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    PSVECSubtract(&pEm->field_420, &b, &pEm->field_420);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    ptr = pEm->ptr_A8C;
    if ( !ptr[2] )
    {
      ptr[2] = 1;
      ptr2 = pEm->ptr_A8C;
      pEm->breakNo_A90 = ptr2[3];
      EstSet_0(0, 0xFFFFFFFF, (Vec *)(ptr2 + 4), 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->flags_408 |= 0x80u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
  }
}

//======================================================================
// plem32_C_AtkHit
// FO: 0x000FE660 | RVA: 0x000FF260 | VA: 0x004FF260 | address: VERIFIED
// 1.1.0 FO: 0x000FE720 | RVA: 0x000FF320 | VA: 0x004FF320 | code: same
// address taken by: em32_R1_C_AtkHit
//======================================================================
void plem32_C_AtkHit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x87]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(player, 1.0, 1.0);
      if ( player->Motion_1D8.Seq_frame_B8 > 259.70001 && player->Motion_1D8.Seq_frame_B8 < 260.29999 )
        SndCall(5u, 5u, &player->pos_94, 0, 0, player);
      break;
    case 2:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x88]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Au, 0x28u, ESP_CORE_FLAG_NONE, 0, player, 0);
      player->m_Work0_408 = 15.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++player->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( player->m_Work0_408 <= 0.0 )
      {
        player->atari_2B4.m_flag_1A |= 0x300u;
        if ( MotionMove(player, 0) )
        {
          player->atari_2B4.m_flag_1A |= 0x300u;
          EndPlDamage();
          cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(player, 1.0, 1.0);
      }
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em32_R0_Damage
// FO: 0x000FE900 | RVA: 0x000FF500 | VA: 0x004FF500 | address: VERIFIED
// 1.1.0 FO: 0x000FE9C0 | RVA: 0x000FF5C0 | VA: 0x004FF5C0 | code: same
// called by: nobody found
//======================================================================
void em32_R0_Damage(cEm32 *em32)
{
  em32->flags_408 |= 8u;
  em32_R1_dm_tbl[em32->r_no_1_FD](em32);
}

//======================================================================
// em32_R0_Die
// FO: 0x000FE930 | RVA: 0x000FF530 | VA: 0x004FF530 | address: VERIFIED
// 1.1.0 FO: 0x000FE9F0 | RVA: 0x000FF5F0 | VA: 0x004FF5F0 | code: same
// called by: nobody found
//======================================================================
void em32_R0_Die(cEm32 *em32)
{
  em32->flags_408 |= 8u;
  em32_R1_die_tbl[em32->r_no_1_FD](em32);
}

//======================================================================
// em32_R1_Die_Normal
// FO: 0x000FE960 | RVA: 0x000FF560 | VA: 0x004FF560 | address: VERIFIED
// 1.1.0 FO: 0x000FEA20 | RVA: 0x000FF620 | VA: 0x004FF620 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Die_Normal(cEm32 *em32)
{
  int r_no_2;
  GLOBAL_WK *game;
  UNIT_BE_FLAG be_flag;
  float v4;
  float v5;
  Vec newPos;

  newPos.x = 54602.0;
  em32->flags_408 |= 0x4000u;
  r_no_2 = em32->r_no_2_FE;
  newPos.y = 4315.0;
  newPos.z = 10346.0;
  switch ( r_no_2 )
  {
    case 0:
      em32->atari_2B4.m_flag_1A &= 0xFCFFu;
      cModel::setPos(em32, &newPos);
      em32->ang_A0.y = 0.0;
      CameraControl::clearAttachCamera(&CamCtrl);
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x77)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x78)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x27u, ESP_CORE_FLAG_NO_SUSPEND, em32->field_D97, em32, 0);
      cEm::clearStatus(em32, EM_STATUS_ACTIVE);
      em32->field_D44 = 1.0;
      ++em32->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em32, 0) )
      {
        cEm::setStatus(em32, EM_STATUS_ITEMSET);
        EmSetDropItem(em32);
        em32->flags_408 |= 0x2000u;
        ++em32->r_no_2_FE;
      }
      return;
    case 2:
      em32->deltaTimeRelated_40C = 30.0;
      game = pG;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      em32->deltaTimeRelated_410 = 150.0;
      em32->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 150.0;
      em32->flags_408 |= 0x20u;
      em32->field_D44 = 1.0;
      SndCall(8u, 0x38u, &em32->pos_94, em32->id_100, 0, em32);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Bu, ESP_CORE_FLAG_NO_SUSPEND, em32->field_D97, em32, 0);
      ++em32->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( em32->deltaTimeRelated_40C <= 0.0 )
      {
        v4 = em32->field_D44 - 0.003000000026077032;
        em32->field_D44 = v4;
        if ( v4 < 0.1000000014901161 )
          em32->field_D44 = 0.1;
        em32->pos_94.y = em32->pos_94.y - 6.0;
      }
      else
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      TransMatrix(em32->mat_C, &em32->pos_94);
      if ( em32->deltaTimeRelated_410 <= 0.0 )
      {
        v5 = em32->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        em32->invisible_factor_154 = v5;
        if ( v5 <= 0.0 )
        {
          be_flag = em32->be_flag_4;
          em32->invisible_factor_154 = 0.0;
          ++em32->r_no_2_FE;
          em32->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
        }
      }
      else
      {
        em32->deltaTimeRelated_410 = em32->deltaTimeRelated_410 - pG->deltaTime_70;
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
// call: void __usercall em32RouteCk(cEm32 *esi0@<esi>)
//======================================================================
void em32RouteCk(cEm32 *esi0)
{
  cParts *PartsPtr;
  double y;
  float z;
  double v4;
  float x;
  float v6;
  float v7;
  double v8;
  cPlayer *player;
  float mukuRet;
  float v11;
  Vec pos1;
  Vec pos0;
  Vec vec2;

  if ( esi0->hp_324 > 0 )
  {
    PartsPtr = cModel::getPartsPtr(esi0, 0x1C);
    y = esi0->pos_94.y;
    vec2.x = PartsPtr->world_70.x;
    vec2.y = PartsPtr->world_70.y;
    z = PartsPtr->world_70.z;
    vec2.y = y;
    vec2.z = z;
    RouteCkPosToPos(&vec2, &pPL->pos_94, &esi0->field_A64);
    pos0.x = vec2.x;
    pos0.y = vec2.y + 1500.0;
    pos0.z = vec2.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      esi0->flags_408 |= 1u;
    pos0.y = vec2.y + 1500.0;
    pos0.x = vec2.x;
    pos0.z = vec2.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      esi0->flags_408 |= 0x80000u;
    mukuRet = Muku(&vec2, &esi0->field_A64, esi0->ang_A0.y, 3.1415927);
    esi0->field_A48 = mukuRet;
    v4 = mukuRet;
    if ( mukuRet < 0.0 )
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
    player = pPL;
    esi0->flags_408 &= ~4u;
    esi0->playerPtr_A88 = player;
  }
}

//======================================================================
// em32NeckMove
// FO: 0x000FF050 | RVA: 0x000FFC50 | VA: 0x004FFC50 | address: VERIFIED
// 1.1.0 FO: 0x000FF110 | RVA: 0x000FFD10 | VA: 0x004FFD10 | code: same
// called by: cEm32::move
// call: cParts *__usercall em32NeckMove@<eax>(cEm32 *a1@<esi>)
//======================================================================
cParts *em32NeckMove(cEm32 *em32)
{
  cParts *PartsPtr;
  double v2;
  cParts *result;
  float mukuRet;
  Vec src;

  if ( em32->field_D9B == 2 )
    em32->flags_408 &= ~0x10u;
  cModel::getPartsPtr(em32, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (em32->flags_408 & 0x10) != 0 )
  {
    mukuRet = Muku(&em32->pos_94, &pPL->pos_94, em32->ang_A0.y, 1.0471976);
    v2 = mukuRet * 0.1000000014901161 + em32->field_D40 * 0.8999999761581421;
  }
  else
  {
    v2 = em32->field_D40 * 0.8999999761581421;
  }
  em32->field_D40 = v2;
  result = cModel::getPartsPtr(em32, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = em32->field_D40;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em32ClothSet
// FO: 0x000FF190 | RVA: 0x000FFD90 | VA: 0x004FFD90 | address: VERIFIED
// 1.1.0 FO: 0x000FF250 | RVA: 0x000FFE50 | VA: 0x004FFE50 | code: same
// called by: em32_R0_Init
// call: void __usercall em32ClothSet(cEm32 *a1@<eax>)
//======================================================================
void em32ClothSet(cEm32 *pEm)
{
  pEm->clothInfo_CC8.Gravity_3C = 40.0;
  pEm->clothInfo_CC8.Rate_40 = 0.60000002;
  pEm->clothInfo_CC8.Num_0 = 0xC;
  pEm->clothInfo_CC8.pCloth_4 = em32ClothP;
  pEm->clothInfo_CC8.WindSin_48 = 0.0;
  pEm->clothInfo_CC8.pLeft_8 = 0;
  pEm->clothInfo_CC8.pRight_C = 0;
  pEm->clothInfo_CC8.Stretchy_4C = 0.050000001;
  pEm->clothInfo_CC8.pUpLeft_10 = 0;
  pEm->clothInfo_CC8.pUpRight_14 = 0;
  pEm->clothInfo_CC8.pParent_18 = em32ClothUp;
  pEm->clothInfo_CC8.Move_rate_50 = 0.0;
  pEm->clothInfo_CC8.pChild_1C = em32ClothDp;
  pEm->clothInfo_CC8.pMax_28 = em32ClothMax;
  pEm->clothInfo_CC8.pWindSin_2C = 0;
  pEm->clothInfo_CC8.pWindRate_30 = 0;
  pEm->clothInfo_CC8.pGravity_20 = 0;
  pEm->clothInfo_CC8.pRate_24 = 0;
  pEm->clothInfo_CC8.pAtset_34 = 0;
  pEm->clothInfo_CC8.At_num_38 = 0;
  pEm->clothInfo_CC8.Bundle_num_44 = 3;
  pEm->clothInfo_CC8.Flag_5C = 0;
  pEm->clothInfo_CC8.pPtbl_54 = 0;
  PenClothSet(pEm, &pEm->clothInfo_CC8, 100.0);
}

//======================================================================
// em32ClothMove
// FO: 0x000FF2A0 | RVA: 0x000FFEA0 | VA: 0x004FFEA0 | address: VERIFIED
// 1.1.0 FO: 0x000FF360 | RVA: 0x000FFF60 | VA: 0x004FFF60 | code: same
// called by: cEm32::move
// call: void __usercall em32ClothMove(cEm32 *a1@<esi>)
//======================================================================
void em32ClothMove(cEm32 *pEm)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;

  if ( pEm->field_D9B == 2 && (pEm->flags_408 & 0x8000) == 0 )
  {
    PenClothMove2(pEm, &pEm->clothInfo_CC8);
    PartsPtr = cModel::getPartsPtr(pEm, 0x16);
    part = cModel::getPartsPtr(pEm, 0x51);
    PSMTXCopy(PartsPtr->mat_C, part->mat_C);
    part2 = cModel::getPartsPtr(pEm, 0x17);
    part3 = cModel::getPartsPtr(pEm, 0x52);
    PSMTXCopy(part2->mat_C, part3->mat_C);
  }
}

//======================================================================
// em32BlendMotSet
// FO: 0x000FF330 | RVA: 0x000FFF30 | VA: 0x004FFF30 | address: VERIFIED
// 1.1.0 FO: 0x000FF3F0 | RVA: 0x000FFFF0 | VA: 0x004FFFF0 | code: same
// called by: em32_R1_AtkWalk, em32_R1_Dash, em32_R1_Walk
// call: void __usercall em32BlendMotSet( uint16_t *a1@<edx>, cEm32 *a2@<esi>, uint16_t *a3, uint16_t *a4, uint16_t *a5, uint16_t *a6, uint16_t *a7, MOTION_FLAGS_mb a8)
//======================================================================
void em32BlendMotSet(
        uint16_t *pSeq,
        cEm32 *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq2,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double v8;
  float v11;

  v8 = pEm->field_BD0;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, (int)pEm->field_BD4, attr, pEm->field_BD8, 0);
  if ( pEm->field_BD0 <= 0.0 )
  {
    pMot2 = a5;
    pSeq2 = a7;
  }
  MotionSetCore(pEm, &pEm->MotInfo_BDC, pMot2, pSeq2, (int)pEm->field_BD4, attr, pEm->field_BD8, 0);
  pEm->pMotionB_2A8 = &pEm->MotInfo_BDC;
  v11 = v8;
  pEm->MotInfo_BDC.Brate_C8 = v11 * 0.00390625;
  if ( pEm->field_BD4 > 0.0 )
    pEm->field_BD4 = pEm->field_BD4 - pG->deltaTime_70;
  pEm->field_BD8 = pG->deltaTime_70 + pEm->field_BD8;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->field_BD8 )
    pEm->field_BD8 = 0.0;
}

//======================================================================
// em32StepUpCk
// FO: 0x000FF4D0 | RVA: 0x001000D0 | VA: 0x005000D0 | address: VERIFIED
// 1.1.0 FO: 0x000FF590 | RVA: 0x00100190 | VA: 0x00500190 | code: same
// called by: em32_R1_Dash, em32_R1_Walk
//======================================================================
int em32StepUpCk(cEm32 *em32)
{
  int v1;
  float z;
  float x;
  float pos_z;
  EMINFO_DATA *pEmi;
  double Pos_x;
  double Pos_z;
  double v9;
  float src_dir;
  int v11;
  float v12;
  float dst_dir;
  float muku2Ret;
  float v15;
  Vec pos1;
  Vec pos0;

  v1 = 0;
  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 )
    return 0;
  z = em32->pos_94.z;
  x = em32->pos_94.x;
  pos0.y = em32->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  pos0.y = pos0.y + 1000.0;
  pos1.y = pos1.y + 1000.0;
  pos1.z = pos_z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src_dir = GetXZAngle(&em32->pos_94, &pPL->pos_94);
  pEmi = pG->pEmi_4F30;
  v11 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  while ( 1 )
  {
    if ( pEmi->Data_8[v1].WorkType_0 == 0x11 && !pEmi->Data_8[v1].Work0_1 )
    {
      Pos_x = em32->pos_94.x - pEmi->Data_8[v1].Pos_4.x;
      Pos_z = em32->pos_94.z - pEmi->Data_8[v1].Pos_4.z;
      v12 = Pos_z * Pos_z + Pos_x * Pos_x;
      if ( v12 <= 36000000.0 )
      {
        dst_dir = GetXZAngle(&em32->pos_94, &pEmi->Data_8[v1].Pos_4);
        muku2Ret = Muku2(src_dir, dst_dir, 3.1415927);
        v9 = muku2Ret;
        if ( muku2Ret < 0.0 )
        {
          v15 = -v9;
          v9 = v15;
        }
        if ( v9 <= 1.0471976 )
          break;
      }
    }
    pEmi = pG->pEmi_4F30;
    ++v1;
    if ( ++v11 >= (int)pEmi->Num_0 )
      return 0;
  }
  em32->field_BA4 = pEmi->Data_8[v1].Pos_4;
  *(uint32_t *)&em32->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// em32StepUpCk2
// FO: 0x000FF740 | RVA: 0x00100340 | VA: 0x00500340 | address: VERIFIED
// 1.1.0 FO: 0x000FF800 | RVA: 0x00100400 | VA: 0x00500400 | code: same
// called by: em32StepUpCk3, em32_R1_Ambush, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_Catch, em32_R1_CatchHit, em32_R1_Dash, em32_R1_Dm_Normal (+4 more)
// call: int __usercall em32StepUpCk2@<eax>(cEm32 *a1@<edi>)
//======================================================================
int em32StepUpCk2(cEm32 *em32)
{
  int v1;
  GLOBAL_WK *game;
  double v4;
  double v5;
  EMINFO_DATA *pEmi;
  bool flag;
  int v8;
  Vec *p_pos;
  double v10;
  Vec *vec2;
  double v12;
  double v13;
  double v14;
  double v15;
  float x;
  float z;
  double v18;
  float v19;
  double v20;
  float add;
  int v22;
  int v23;
  float v24;
  float src_dir;
  float v26;
  int v27;
  float v28;
  float dst_dir;
  Vec pos0;
  Vec pos1;

  v1 = 0;
  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 )
    return 0;
  v24 = 169000000.0;
  v23 = 0;
  src_dir = em32->ang_A0.y;
  if ( (em32->flags_408 & 0x1000) != 0 )
    src_dir = GetXZAngle(&em32->pos_94, &em32->field_BBC);
  game = pG;
  v22 = 0;
  if ( (int)pG->pEmi_4F30->Num_0 <= 0 )
    return 0;
  v4 = -11550.0;
  v27 = 0;
  v5 = 6921.0;
  do
  {
    pEmi = game->pEmi_4F30;
    flag = *(&pEmi->Data_8[0].WorkType_0 + v1) == 0x11;
    v8 = (int)pEmi->Data_8 + v1;
    if ( flag && !*(uint8_t *)(v8 + 1) )
    {
      p_pos = &em32->pos_94;
      v10 = em32->pos_94.z - *(float *)(v8 + 0xC);
      vec2 = (Vec *)(v8 + 4);
      v12 = em32->pos_94.x - vec2->x;
      v26 = v10 * v10 + v12 * v12;
      if ( v24 >= (double)v26 )
      {
        v13 = v5;
        v14 = v4;
        v15 = v13;
        if ( v14 > vec2->x && v14 < p_pos->x
          || v14 < vec2->x && v14 > p_pos->x
          || vec2->x < v15 && p_pos->x > v15
          || vec2->x > v15 && p_pos->x < v15 )
        {
          v20 = v14;
          v5 = v15;
          v4 = v20;
        }
        else
        {
          x = p_pos->x;
          z = em32->pos_94.z;
          v18 = em32->pos_94.y + 3000.0;
          pos0.y = em32->pos_94.y;
          pos0.x = x;
          pos0.z = z;
          v28 = v18;
          pos1.x = vec2->x;
          pos1.y = vec2->y;
          v19 = vec2->z;
          pos0.y = v28;
          pos1.y = v28;
          pos1.z = v19;
          if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          {
            if ( (em32->flags_408 & 0x1000) == 0
              || (dst_dir = GetXZAngle(&em32->pos_94, vec2),
                  add = Muku2(src_dir, dst_dir, 3.1415927),
                  fabsf(add) <= 1.0471976) )
            {
              em32->field_BA4 = *vec2;
              v24 = v10 * v10 + v12 * v12;
              v23 = 1;
            }
          }
          v4 = -11550.0;
          v5 = 6921.0;
        }
      }
    }
    game = pG;
    v1 = v27 + 0x40;
    ++v22;
    v27 += 0x40;
  }
  while ( v22 < (int)pG->pEmi_4F30->Num_0 );
  if ( !v23 )
    return 0;
  if ( (em32->flags_408 & 0x1000) != 0 )
    *(uint32_t *)&em32->r_no_0_FC = 0x1301;
  else
    *(uint32_t *)&em32->r_no_0_FC = 0x1001301;
  return 1;
}

//======================================================================
// em32PlInTunnelCk
// FO: 0x000FFA90 | RVA: 0x00100690 | VA: 0x00500690 | address: VERIFIED
// 1.1.0 FO: 0x000FFB50 | RVA: 0x00100750 | VA: 0x00500750 | code: same
// called by: em32StepUpCk3, em32TunnelAtkCk, em32_R1_StepUp, em32_R1_StepWait
// call: __thiscall
//======================================================================
BOOL em32PlInTunnelCk(cEm32 *this)
{
  float z;
  Vec pPos;
  Vec pos1;
  Vec pos0;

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
// call: int __usercall em32TunnelAtkCk@<eax>(cEm32 *a1@<edi>)
//======================================================================
int em32TunnelAtkCk(cEm32 *em32)
{
  EMINFO_DATA *pEmi;
  int v3;
  int v4;
  bool flag;
  int v6;
  double v7;
  double v8;
  float v9;
  int i;
  Vec src;
  float m[3][4];

  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 || !em32PlInTunnelCk(em32) )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  v4 = 0;
  for ( i = 0; ; i += 0x40 )
  {
    flag = *(&pEmi->Data_8[0].WorkType_0 + v4) == 0x11;
    v6 = (int)pEmi->Data_8 + v4;
    if ( flag && !*(uint8_t *)(v6 + 1) && *(uint8_t *)(v6 + 2) == 1 )
    {
      PSMTXRotRad(m, 0x79, *(float *)(v6 + 0x10));
      TransMatrix(m, (Vec *)(v6 + 4));
      src.x = 0.0;
      src.y = 0.0;
      src.z = 0.0;
      PSMTXMultVec(m, &src, &src);
      v7 = em32->field_A94.x - src.x;
      v8 = em32->field_A94.z - src.z;
      v9 = v8 * v8 + v7 * v7;
      if ( v9 <= 1000000.0 )
        break;
    }
    pEmi = pG->pEmi_4F30;
    ++v3;
    v4 = i + 0x40;
    if ( v3 >= (int)pEmi->Num_0 )
      return 0;
  }
  src.x = 0.0;
  src.y = 0.0;
  src.z = -2000.0;
  PSMTXMultVec(m, &src, &em32->pos_94);
  em32->ang_A0.y = *(float *)(v6 + 0x10);
  em32->ptr_A8C = (uint8_t *)v6;
  *(uint32_t *)&em32->r_no_0_FC = 0x1601;
  return 1;
}

//======================================================================
// em32JumpUpCk
// FO: 0x000FFE60 | RVA: 0x00100A60 | VA: 0x00500A60 | address: VERIFIED
// 1.1.0 FO: 0x000FFF20 | RVA: 0x00100B20 | VA: 0x00500B20 | code: same
// called by: em32_R1_Ambush, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_Catch, em32_R1_CatchHit, em32_R1_Dash, em32_R1_Dm_Normal, em32_R1_LongAtk (+5 more)
// call: int __usercall em32JumpUpCk@<eax>(cEm32 *a1@<esi>)
//======================================================================
int em32JumpUpCk(cEm32 *em32)
{
  EMINFO_DATA *pEmi;
  int v3;
  EMINFO_WK *i;
  double Pos_x;
  double Pos_z;
  float v7;

  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  for ( i = pEmi->Data_8; ; ++i )
  {
    if ( i->WorkType_0 == 0x12 )
    {
      Pos_x = em32->pos_94.x - i->Pos_4.x;
      Pos_z = em32->pos_94.z - i->Pos_4.z;
      v7 = Pos_z * Pos_z + Pos_x * Pos_x;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= (int)pEmi->Num_0 )
      return 0;
  }
  em32->ptr_A8C = &i->WorkType_0;
  *(uint32_t *)&em32->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em32JumpDownCk
// FO: 0x000FFF20 | RVA: 0x00100B20 | VA: 0x00500B20 | address: VERIFIED
// 1.1.0 FO: 0x000FFFE0 | RVA: 0x00100BE0 | VA: 0x00500BE0 | code: same
// called by: em32_R1_C_Atk, em32_R1_C_AtkHit, em32_R1_C_Wait
// call: int __usercall em32JumpDownCk@<eax>(cEm32 *a1@<edx>)
//======================================================================
int em32JumpDownCk(cEm32 *em32)
{
  EMINFO_DATA *pEmi;
  int v3;
  float *i;
  double v5;
  double v6;
  float v7;

  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 || em32->hp_324 <= 1 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Pos_4.z; ; i += 0x10 )
  {
    if ( *((uint8_t *)i + 0xFFFFFFF4) == 0x12 && *((uint8_t *)i + 0xFFFFFFF5) != 1 )
    {
      v5 = em32->pos_94.x - i[-2];
      v6 = em32->pos_94.z - *i;
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 250000.0 )
        break;
    }
    if ( ++v3 >= (int)pEmi->Num_0 )
      return 0;
  }
  em32->ptr_A8C = (uint8_t *)(i + 0xFFFFFFFD);
  *(uint32_t *)&em32->r_no_0_FC = 0x1801;
  return 1;
}

//======================================================================
// em32GetJumpDownNo
// FO: 0x00100000 | RVA: 0x00100C00 | VA: 0x00500C00 | address: VERIFIED
// 1.1.0 FO: 0x001000C0 | RVA: 0x00100CC0 | VA: 0x00500CC0 | code: same
// called by: em32_R1_3rdAppear
//======================================================================
void em32GetJumpDownNo(cEm32 *em32)
{
  int v2;
  GLOBAL_WK *game;
  EMINFO_DATA *pEmi;
  int v5;
  double Pos_x;
  double Pos_z;
  float v8;
  float i;

  v2 = 0;
  em32->ptr_A8C = 0;
  game = pG;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    v5 = 0;
    for ( i = 25000000.0; v5 < (int)pEmi->Num_0; ++v2 )
    {
      if ( pEmi->Data_8[v2].WorkType_0 == 0x12 )
      {
        Pos_x = em32->pos_94.x - pEmi->Data_8[v2].Pos_4.x;
        Pos_z = em32->pos_94.z - pEmi->Data_8[v2].Pos_4.z;
        v8 = Pos_z * Pos_z + Pos_x * Pos_x;
        if ( i >= (double)v8 )
        {
          em32->ptr_A8C = &pEmi->Data_8[v2].WorkType_0;
          i = Pos_z * Pos_z + Pos_x * Pos_x;
          game = pG;
        }
      }
      pEmi = game->pEmi_4F30;
      ++v5;
    }
  }
}

//======================================================================
// em32CeilingAtkCk
// FO: 0x001000C0 | RVA: 0x00100CC0 | VA: 0x00500CC0 | address: VERIFIED
// 1.1.0 FO: 0x00100180 | RVA: 0x00100D80 | VA: 0x00500D80 | code: same
// called by: em32_R1_C_Wait
// call: int __usercall em32CeilingAtkCk@<eax>(cEm32 *a1@<edi>)
//======================================================================
int em32CeilingAtkCk(cEm32 *em32)
{
  GLOBAL_WK *game;
  int v2;
  EMINFO_DATA *pEmi;
  bool flag;
  int v6;
  float *v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float v12;
  float v13;
  int i;
  int v15;
  float v16;
  float rad;
  Vec pos1;
  Vec pos0;
  Vec src;
  float m[3][4];

  game = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 || em32->field_D9B || em32->hp_324 <= 1 )
    return 0;
  v15 = 0;
  if ( (int)pG->pEmi_4F30->Num_0 <= 0 )
    return 0;
  for ( i = 0; ; i += 0x40 )
  {
    pEmi = game->pEmi_4F30;
    flag = *(&pEmi->Data_8[0].WorkType_0 + v2) == 0x12;
    v6 = (int)pEmi->Data_8 + v2;
    if ( !flag )
      goto LABEL_20;
    if ( *(uint8_t *)(v6 + 1) == 1 )
      goto LABEL_20;
    v7 = (float *)(v6 + 4);
    v8 = em32->field_A94.x - *(float *)(v6 + 4);
    v9 = em32->field_A94.z - *(float *)(v6 + 0xC);
    v16 = v9 * v9 + v8 * v8;
    if ( v16 > 25000000.0 )
      goto LABEL_20;
    rad = GetXZAngle((Vec *)(v6 + 4), &em32->field_A94);
    PSMTXRotRad(m, 0x79, rad);
    TransMatrix(m, (Vec *)(v6 + 4));
    src.x = 0.0;
    src.y = 0.0;
    src.z = 2000.0;
    PSMTXMultVec(m, &src, &src);
    v10 = em32->field_A94.x - src.x;
    v11 = em32->field_A94.z - src.z;
    v13 = v11 * v11 + v10 * v10;
    if ( v13 <= 250000.0
      && (*v7 >= -11550.0 || pPL->pos_94.x <= -11550.0)
      && (*v7 <= -11550.0 || pPL->pos_94.x >= -11550.0)
      && (*v7 >= 6921.0 || pPL->pos_94.x <= 6921.0)
      && (*v7 <= 6921.0 || pPL->pos_94.x >= 6921.0) )
    {
      break;
    }
    game = pG;
LABEL_20:
    v2 = i + 0x40;
    if ( ++v15 >= (int)game->pEmi_4F30->Num_0 )
      return 0;
  }
  pos0 = *(Vec *)(v6 + 4);
  pos1 = pPL->pos_94;
  pos0.y = pPL->pos_94.y + 500.0;
  pos1.y = pPL->pos_94.y + 500.0;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  em32->ptr_A8C = (uint8_t *)v6;
  em32->pos_94.x = *(float *)(v6 + 4);
  em32->pos_94.y = *(float *)(v6 + 8);
  v12 = *(float *)(v6 + 0xC);
  em32->ang_A0.y = rad;
  em32->pos_94.z = v12;
  *(uint32_t *)&em32->r_no_0_FC = 0x1A01;
  return 1;
}

//======================================================================
// cEm32::getBreakNo
// FO: 0x00100400 | RVA: 0x00101000 | VA: 0x00501000 | address: VERIFIED
// 1.1.0 FO: 0x001004C0 | RVA: 0x001010C0 | VA: 0x005010C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t cEm32::getBreakNo(cEm32 *this)
{
  return this->breakNo_A90;
}

//======================================================================
// cEm32::getBreakNo2
// FO: 0x00100410 | RVA: 0x00101010 | VA: 0x00501010 | address: VERIFIED
// 1.1.0 FO: 0x001004D0 | RVA: 0x001010D0 | VA: 0x005010D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t cEm32::getBreakNo2(cEm32 *this)
{
  return this->breakNo2_A91;
}

//======================================================================
// em32TexrenderInit
// FO: 0x00100420 | RVA: 0x00101020 | VA: 0x00501020 | address: VERIFIED
// 1.1.0 FO: 0x001004E0 | RVA: 0x001010E0 | VA: 0x005010E0 | code: same
// called by: cEm32::setNext, em32_R1_Parasite
// call: void __usercall em32TexrenderInit(cEm32 *a1@<esi>)
//======================================================================
void em32TexrenderInit(cEm32 *Core_pEm)
{
  TexRenderMng *TexRenderEm32;
  TexRenderMng *ctrl12TexRenderPtr;

  if ( Core_pEm->ModInfo_D2C )
  {
    TexRenderEm32 = Ctrl12GetTexRenderEm32(Core_pEm->ctrl12Ptr_D48);
    Core_pEm->ctrl12TexRenderPtr_D4C = TexRenderEm32;
    if ( TexRenderEm32 )
    {
      Core_pEm->TEXBLEND_TBL_D50[4] = 0xF7;
      *(uint16_t *)Core_pEm->TEXBLEND_TBL_D50 = 1;
      Core_pEm->TEXBLEND_TBL_D50[5] = Core_pEm->ctrl12TexRenderPtr_D4C->m_Tex_no_28;
      Core_pEm->ctrl12TexRenderPtr_D4C->m_Rep_type_34 = 1;
      ctrl12TexRenderPtr = Core_pEm->ctrl12TexRenderPtr_D4C;
      ctrl12TexRenderPtr->m_H_size_30 = 0xD0;
      ctrl12TexRenderPtr->m_W_size_2C = 0xD0;
      EffectEspDelete((ESP_CORE_FLG)(Core_pEm->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), Core_pEm->field_D97, Core_pEm, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(Core_pEm->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), Core_pEm->field_D97, Core_pEm);
      EffectEfmDelete((ESP_CORE_FLG)(Core_pEm->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801), Core_pEm->field_D97, Core_pEm);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        0x2Au,
        0,
        (ESP_CORE_FLG)(Core_pEm->ctrl12TexRenderPtr_D4C->m_Core_flg_2A | 0x801),
        Core_pEm->field_D97,
        Core_pEm,
        0);
    }
  }
}

//======================================================================
// em32GetPlPos
// FO: 0x00100560 | RVA: 0x00101160 | VA: 0x00501160 | address: VERIFIED
// 1.1.0 FO: 0x00100620 | RVA: 0x00101220 | VA: 0x00501220 | code: same
// called by: cEm32::move
// call: void __usercall em32GetPlPos(cEm32 *a1@<esi>)
//======================================================================
void em32GetPlPos(cEm32 *em32)
{
  cParts *PartsPtr;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  float mukuRet;
  float v8;
  float v9;
  float v10;
  Vec b;

  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PSVECSubtract(&PartsPtr->world_70, &PartsPtr->world_old2_88, &b);
  PSVECScale(&b, &b, 18.0);
  PSVECAdd(&pPL->pos_94, &b, &em32->field_A94);
  mukuRet = Muku(&em32->pos_94, &em32->field_A94, em32->ang_A0.y, 3.1415927);
  v2 = mukuRet;
  em32->field_AA0 = mukuRet;
  v3 = mukuRet;
  if ( mukuRet < 0.0 )
    v3 = -v3;
  v8 = v3;
  em32->field_AA4 = v8;
  v9 = v2;
  v4 = v9;
  if ( v9 < 0.0 )
    v4 = -v4;
  v10 = v4;
  em32->field_A48 = v10;
  v5 = em32->pos_94.x - em32->field_A94.x;
  v6 = em32->pos_94.z - em32->field_A94.z;
  em32->field_AA8 = v6 * v6 + v5 * v5;
}

//======================================================================
// em32GetStepDownPos
// FO: 0x001006B0 | RVA: 0x001012B0 | VA: 0x005012B0 | address: VERIFIED
// 1.1.0 FO: 0x00100770 | RVA: 0x00101370 | VA: 0x00501370 | code: same
// called by: em32_R1_StepDown
// call: void __usercall em32GetStepDownPos(cEm32 *a1@<edi>)
//======================================================================
void em32GetStepDownPos(cEm32 *em32)
{
  GLOBAL_WK *game;
  int v2;
  EMINFO_DATA *pEmi;
  int p_Pos;
  double v5;
  double Pos_z;
  double v7;
  double Pos_z2;
  float v9;
  float z;
  float y;
  float v12;
  EMINFO_DATA *pEmi2;
  int v14;
  double v15;
  int v16;
  double Pos_z3;
  double x;
  double Pos_x;
  int v20;
  int v21;
  float v22;
  float v23;
  float v24;
  Vec pos1;
  Vec pos0;

  em32->field_BA4 = pPL->pos_94;
  game = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 )
    return;
  pEmi = pG->pEmi_4F30;
  v22 = 1.0e16;
  v20 = 0;
  v21 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
  {
LABEL_14:
    pEmi2 = game->pEmi_4F30;
    v14 = 0;
    if ( (int)pEmi2->Num_0 > 0 )
    {
      v15 = (float)1.0e16;
      v16 = 0;
      do
      {
        if ( pEmi2->Data_8[v16].WorkType_0 == 0x11 && pEmi2->Data_8[v16].Work0_1 == 1 )
        {
          if ( (em32->flags_408 & 0x1000) != 0 )
          {
            Pos_z3 = em32->field_BBC.z - pEmi2->Data_8[v16].Pos_4.z;
            x = em32->field_BBC.x;
          }
          else
          {
            Pos_z3 = pPL->pos_94.z - pEmi2->Data_8[v16].Pos_4.z;
            x = pPL->pos_94.x;
          }
          Pos_x = x - pEmi2->Data_8[v16].Pos_4.x;
          v24 = Pos_z3 * Pos_z3 + Pos_x * Pos_x;
          if ( v24 <= v15 )
          {
            em32->field_BA4 = pEmi2->Data_8[v16].Pos_4;
            v15 = v24;
          }
        }
        pEmi2 = pG->pEmi_4F30;
        ++v14;
        ++v16;
      }
      while ( v14 < (int)pEmi2->Num_0 );
    }
    return;
  }
  do
  {
    if ( pEmi->Data_8[v2].WorkType_0 == 0x11 && pEmi->Data_8[v2].Work0_1 == 1 )
    {
      p_Pos = (int)&pEmi->Data_8[v2].Pos_4;
      if ( (em32->flags_408 & 0x1000) != 0 )
      {
        v5 = em32->field_BBC.x - *(float *)p_Pos;
        Pos_z = em32->field_BBC.z - pEmi->Data_8[v2].Pos_4.z;
        v23 = Pos_z * Pos_z + v5 * v5;
        if ( v22 < (double)v23 )
          goto LABEL_12;
LABEL_11:
        em32->field_BA4 = *(Vec *)p_Pos;
        v22 = v23;
        v20 = 1;
        goto LABEL_12;
      }
      v7 = pPL->pos_94.x - *(float *)p_Pos;
      Pos_z2 = pPL->pos_94.z - pEmi->Data_8[v2].Pos_4.z;
      v23 = Pos_z2 * Pos_z2 + v7 * v7;
      if ( v23 >= 12250000.0 && v22 >= (double)v23 )
      {
        pos0.x = pPL->pos_94.x;
        v9 = *(float *)p_Pos;
        pos0.y = pPL->pos_94.y;
        z = pPL->pos_94.z;
        y = pEmi->Data_8[v2].Pos_4.y;
        pos0.y = pos0.y + 500.0;
        pos1.y = y;
        pos0.z = z;
        v12 = *(float *)(p_Pos + 8);
        pos1.x = v9;
        pos1.y = y + 500.0;
        pos1.z = v12;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          goto LABEL_11;
      }
    }
LABEL_12:
    game = pG;
    pEmi = pG->pEmi_4F30;
    ++v2;
    ++v21;
  }
  while ( v21 < (int)pEmi->Num_0 );
  if ( !v20 )
    goto LABEL_14;
}

//======================================================================
// em32SetDmVal
// FO: 0x00100A00 | RVA: 0x00101600 | VA: 0x00501600 | address: VERIFIED
// 1.1.0 FO: 0x00100AC0 | RVA: 0x001016C0 | VA: 0x005016C0 | code: same
// called by: em32DmCk
// call: int __usercall em32SetDmVal@<eax>(cEm32 *a1@<esi>)
//======================================================================
int em32SetDmVal(cEm32 *pEm)
{
  uint8_t Wep;
  int result;

  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( Wep < 0x31u )
  {
    result = GetWepDmVal(pEm, Wep, pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 16000000.0);
    if ( (uint8_t)(pEm->m_DmgInfo_328.m_Wep_6 - 5) <= 1u )
      result /= 2;
  }
  return result;
}

//======================================================================
// em32AmbushAtkCk
// FO: 0x00100A70 | RVA: 0x00101670 | VA: 0x00501670 | address: VERIFIED
// 1.1.0 FO: 0x00100B30 | RVA: 0x00101730 | VA: 0x00501730 | code: same
// called by: em32_R1_Ambush, em32_R1_Dash, em32_R1_Walk
// call: int __usercall em32AmbushAtkCk@<eax>(cEm32 *a1@<esi>)
//======================================================================
int em32AmbushAtkCk(cEm32 *em32)
{
  float x;
  float z;
  float mukuRet;
  float v5;
  float v6;
  Vec pos0;
  Vec pos1;
  Vec dst;
  Vec src;

  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    return 0;
  mukuRet = Muku(&em32->pos_94, &pPL->pos_94, em32->ang_A0.y, 3.1415927);
  x = em32->pos_94.x;
  z = em32->pos_94.z;
  pos0.y = em32->pos_94.y;
  pos0.x = x;
  pos0.z = z;
  pos0.y = pos0.y + 500.0;
  pos1 = pPL->pos_94;
  pos1.y = pos1.y + 500.0;
  src.x = 0.0;
  src.y = 500.0;
  src.z = 3217.6499;
  if ( mukuRet > 0.0 )
  {
    dst.x = 4000.0;
    dst.y = 500.0;
    dst.z = 3217.6499;
    PSMTXMultVec(em32->mat_C, &src, &src);
    PSMTXMultVec(em32->mat_C, &dst, &dst);
    v5 = (pos1.z - dst.z) * (pos1.z - dst.z) + (pos1.x - dst.x) * (pos1.x - dst.x);
    if ( v5 <= 1000000.0
      && !cSatMgr::hitCheck(&SatMgr, &pos0, &src, 0, 0, (SAT_TYPE)0, 0)
      && !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    {
      *(uint32_t *)&em32->r_no_0_FC = 0xE01;
      return 1;
    }
    return 0;
  }
  dst.x = -4000.0;
  dst.y = 500.0;
  dst.z = 3217.6499;
  PSMTXMultVec(em32->mat_C, &src, &src);
  PSMTXMultVec(em32->mat_C, &dst, &dst);
  v6 = (pos1.z - dst.z) * (pos1.z - dst.z) + (pos1.x - dst.x) * (pos1.x - dst.x);
  if ( v6 > 1000000.0
    || cSatMgr::hitCheck(&SatMgr, &pos0, &src, 0, 0, (SAT_TYPE)0, 0)
    || cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
  {
    return 0;
  }
  *(uint32_t *)&em32->r_no_0_FC = 0x1000E01;
  return 1;
}

//======================================================================
// em32BloodSet
// FO: 0x00100D50 | RVA: 0x00101950 | VA: 0x00501950 | address: VERIFIED
// 1.1.0 FO: 0x00100E10 | RVA: 0x00101A10 | VA: 0x00501A10 | code: same
// called by: em32DmCk
// call: __thiscall
//======================================================================
void em32BloodSet(cEm32 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0xE:
    case 0x10:
    case 0x11:
    case 0x26:
    case 0x2B:
      goto LABEL_2;
    case 5:
    case 6:
    case 9:
    case 0xA:
    case 0xD:
    case 0xF:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x28:
    case 0x29:
    case 0x2C:
    case 0x2D:
      goto LABEL_5;
    case 7:
    case 8:
    case 0x21:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(this, 0x2Au, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_5:
        EmDmBloodSet2(this, 0x2Au, 3u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    case 0xB:
    case 0xC:
    case 0x1B:
    case 0x1D:
    case 0x27:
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
// call: cObj00 *__usercall em32PlDivideModelInit@<eax>(cEm32 *a1@<eax>)
//======================================================================
cObj00 *em32PlDivideModelInit(cEm32 *em32)
{
  uint32_t *pFile;
  cObj00 *obj00;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cObj00 *obj002;
  cObj00 *obj003;
  cModelInfo *modelInfo6;
  cModelInfo *modelInfo7;
  cModelInfo *modelInfo8;
  cModelInfo *modelInfo9;
  cModelInfo *modelInfo10;
  cObj00 *obj004;
  cModelInfo *modelInfo11;
  cModelInfo *modelInfo12;
  cModelInfo *modelInfo13;
  cModelInfo *modelInfo14;
  cModelInfo *modelInfo15;
  cObj00 *obj005;
  cModelInfo *modelInfo16;
  cModelInfo *modelInfo17;
  cModelInfo *modelInfo18;
  cModelInfo *modelInfo19;
  cModelInfo *modelInfo20;
  cObj00 *result;
  char *pOption;
  Vec *p_pos;
  Vec *p_ang;

  p_ang = &pPL->ang_A0;
  p_pos = &pPL->pos_94;
  pOption = (char *)pG->pOption_50 + pG->pOption_50[5];
  if ( pG->plCostume_4FC9 == 2 )
  {
    obj005 = SetObj00(
            (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xAE)),
            (uint32_t)pOption,
            p_pos,
            p_ang);
    em32->obj00Ptr_D34 = obj005;
    if ( obj005 )
    {
      modelInfo16 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x96)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo16 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo16);
      modelInfo17 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x97)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo17 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo17);
      modelInfo18 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x98)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo18 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo18);
      modelInfo19 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x99)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( modelInfo19 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo19);
      modelInfo20 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x9A)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( modelInfo20 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo20);
      em32->obj00Ptr_D34->be_flag_4 &= ~2u;
      em32->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
    }
    obj002 = SetObj00(
           (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xAF)),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5],
           &pPL->pos_94,
           &pPL->ang_A0);
  }
  else if ( pG->plCostume_4FC9 == 3 )
  {
    obj004 = SetObj00(
            (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB0)),
            (uint32_t)pOption,
            p_pos,
            p_ang);
    em32->obj00Ptr_D34 = obj004;
    if ( obj004 )
    {
      modelInfo11 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x96)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo11 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo11);
      modelInfo12 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x97)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo12 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo12);
      modelInfo13 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x98)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( modelInfo13 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo13);
      modelInfo14 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x99)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( modelInfo14 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo14);
      modelInfo15 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x9A)),
              (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
      if ( modelInfo15 )
        cModel::addModel(em32->obj00Ptr_D34, modelInfo15);
      em32->obj00Ptr_D34->be_flag_4 &= ~2u;
      em32->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
    }
    obj002 = SetObj00(
           (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB1)),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5],
           &pPL->pos_94,
           &pPL->ang_A0);
  }
  else
  {
    pFile = em32->pFile_380;
    if ( pG->plCostume_4FC9 == 4 )
    {
      obj003 = SetObj00((cModelData *)((char *)pFile + pFile[0xB2]), (uint32_t)pOption, p_pos, p_ang);
      em32->obj00Ptr_D34 = obj003;
      if ( obj003 )
      {
        modelInfo6 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB3)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo6 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo6);
        modelInfo7 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB4)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo7 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo7);
        modelInfo8 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB5)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo8 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo8);
        modelInfo9 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x99)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( modelInfo9 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo9);
        modelInfo10 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x9A)),
                (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( modelInfo10 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo10);
        em32->obj00Ptr_D34->be_flag_4 &= ~2u;
        em32->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
      }
      obj002 = SetObj00(
             (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xB6)),
             (uint32_t)pG->pOption_50 + pG->pOption_50[5],
             &pPL->pos_94,
             &pPL->ang_A0);
    }
    else
    {
      obj00 = SetObj00((cModelData *)((char *)pFile + pFile[0x95]), (uint32_t)pOption, p_pos, p_ang);
      em32->obj00Ptr_D34 = obj00;
      if ( obj00 )
      {
        modelInfo = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x96)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo);
        modelInfo2 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x97)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo2 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo2);
        modelInfo3 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x98)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
        if ( modelInfo3 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo3);
        modelInfo4 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x99)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( modelInfo4 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo4);
        modelInfo5 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x9A)),
               (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
        if ( modelInfo5 )
          cModel::addModel(em32->obj00Ptr_D34, modelInfo5);
        em32->obj00Ptr_D34->be_flag_4 &= ~2u;
        em32->obj00Ptr_D34->LightInfo_164.EnableMask_50 = 1;
      }
      obj002 = SetObj00(
             (cModelData *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x9B)),
             (uint32_t)pG->pOption_50 + pG->pOption_50[5],
             &pPL->pos_94,
             &pPL->ang_A0);
    }
  }
  em32->obj00Ptr_D38 = obj002;
  if ( obj002 )
  {
    obj002->be_flag_4 &= ~2u;
    em32->obj00Ptr_D38->LightInfo_164.EnableMask_50 = 1;
  }
  result = em32->obj00Ptr_D34;
  if ( result )
    result->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)&em32[1];
  return result;
}

//======================================================================
// em32PlDivideSet2
// FO: 0x001016D0 | RVA: 0x001022D0 | VA: 0x005022D0 | address: VERIFIED
// 1.1.0 FO: 0x00101790 | RVA: 0x00102390 | VA: 0x00502390 | code: same
// called by: plem32_P_CatchHit
// call: void __usercall em32PlDivideSet2(uint32_t a1@<esi>)
//======================================================================
void em32PlDivideSet2(uint32_t Core_pEm)
{
  if ( *(uint32_t *)(Core_pEm + 0xD34) )
  {
    *(uint32_t *)(*(uint32_t *)(Core_pEm + 0xD34) + 4) |= 2u;
    *(Vec *)(*(uint32_t *)(Core_pEm + 0xD34) + 0x94) = pPL->pos_94;
    *(Vec *)(*(uint32_t *)(Core_pEm + 0xD34) + 0xA0) = pPL->ang_A0;
    MotSetObj00(
      *(cObj00 **)(Core_pEm + 0xD34),
      (uint32_t *)(*(uint32_t *)(Core_pEm + 0x380) + *(uint32_t *)(*(uint32_t *)(Core_pEm + 0x380) + 0x284)),
      1u,
      0);
  }
  if ( *(uint32_t *)(Core_pEm + 0xD38) )
  {
    *(uint32_t *)(*(uint32_t *)(Core_pEm + 0xD38) + 4) |= 2u;
    *(Vec *)(*(uint32_t *)(Core_pEm + 0xD38) + 0x94) = pPL->pos_94;
    *(Vec *)(*(uint32_t *)(Core_pEm + 0xD38) + 0xA0) = pPL->ang_A0;
    MotSetObj00(
      *(cObj00 **)(Core_pEm + 0xD38),
      (uint32_t *)(*(uint32_t *)(Core_pEm + 0x380) + *(uint32_t *)(*(uint32_t *)(Core_pEm + 0x380) + 0x288)),
      1u,
      0);
    EstSet_0(
      *(cModel **)(Core_pEm + 0xD38),
      0xFFFFFFFF,
      0,
      0,
      0x2Au,
      0xFu,
      ESP_CORE_FLAG_NONE,
      *(uint8_t *)(Core_pEm + 0xD97),
      (void *)Core_pEm,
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
void plemDivide(cPlayer *pEm)
{
  int r_no_2;
  uint32_t *pFile;

  r_no_2 = pEm->r_no_2_FE;
  pFile = pEm->pEmCatch_3C0->pFile_380;
  pEm->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x9E]),
      0,
      3u,
      (MOTION_FLAGS_mb)0x101u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em32SetYarareMark
// FO: 0x00101950 | RVA: 0x00102550 | VA: 0x00502550 | address: VERIFIED
// 1.1.0 FO: 0x00101A10 | RVA: 0x00102610 | VA: 0x00502610 | code: same
// called by: nobody found
// call: void __usercall em32SetYarareMark(cEm32 *pEm@<eax>, int on_off)
//======================================================================
void em32SetYarareMark(cEm32 *pEm, int on_off)
{
  uint16_t *p_flag;
  int v3;
  uint16_t *p_flag2;
  int v5;

  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  if ( on_off )
  {
    pEm->yarare_344.flag_24 &= ~0x40u;
    p_flag = &pEm->yarareInfo_430[0].flag_24;
    v3 = 0x1E;
    do
    {
      *p_flag &= ~0x40u;
      p_flag += 0x1A;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    pEm->yarare_344.flag_24 |= 0x40u;
    p_flag2 = &pEm->yarareInfo_430[0].flag_24;
    v5 = 0x1E;
    do
    {
      *p_flag2 |= 0x40u;
      p_flag2 += 0x1A;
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
// call: __thiscall
//======================================================================
BOOL cEm32::ckDie(cEm32 *this)
{
  return (this->flags_408 >> 0xD) & 1;
}

//======================================================================
// em32BodyMove
// FO: 0x001019E0 | RVA: 0x001025E0 | VA: 0x005025E0 | address: VERIFIED
// 1.1.0 FO: 0x00101AA0 | RVA: 0x001026A0 | VA: 0x005026A0 | code: same
// called by: nobody found
// call: void __usercall em32BodyMove(cEm32 *pEm@<esi>)
//======================================================================
void em32BodyMove(cEm32 *pEm)
{
  MOTION_INFO *MotInfo;

  MotInfo = pEm->MotInfo_D28;
  if ( MotInfo )
  {
    if ( (pEm->flags_408 & 0x4000) == 0 )
    {
      MotionMoveCore(pEm, MotInfo, 0);
      MotionSequenceCtrl(pEm->MotInfo_D28);
    }
  }
}

//======================================================================
// em32BreathSe
// FO: 0x00101A20 | RVA: 0x00102620 | VA: 0x00502620 | address: VERIFIED
// 1.1.0 FO: 0x00101AE0 | RVA: 0x001026E0 | VA: 0x005026E0 | code: same
// called by: em32_R1_Ambush, em32_R1_Back, em32_R1_C_Wait, em32_R1_Dash, em32_R1_StepWait, em32_R1_Turn, em32_R1_Wait, em32_R1_Walk
// call: int __usercall em32BreathSe@<eax>(cEm32 *a1@<esi>)
//======================================================================
int em32BreathSe(cEm32 *pMod)
{
  int result;
  int v2;

  if ( pMod->field_D94 )
  {
    result = pMod->field_D94;
    v2 = (uint16_t)(int)(pG->deltaTime_70 * 64.0);
    if ( (uint16_t)result <= (uint16_t)v2 )
    {
      pMod->field_D94 = 0;
    }
    else
    {
      result -= v2;
      pMod->field_D94 = result;
    }
  }
  else
  {
    pMod->field_D94 = 0xEC0;
    result = SndCall(8u, 0x33u, &pMod->pos_94, pMod->id_100, 0, pMod);
    pMod->SndHandleId_D90 = result;
  }
  return result;
}

//======================================================================
// em32BreathSeStopCk
// FO: 0x00101AE0 | RVA: 0x001026E0 | VA: 0x005026E0 | address: VERIFIED
// 1.1.0 FO: 0x00101BA0 | RVA: 0x001027A0 | VA: 0x005027A0 | code: same
// called by: nobody found
// call: char __usercall em32BreathSeStopCk@<al>(cEm32 *pEm@<esi>)
//======================================================================
char em32BreathSeStopCk(cEm32 *pEm)
{
  int v1;

  LOBYTE(v1) = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (uint8_t)v1 )
  {
    v1 = (uint8_t)v1 - 5;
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
// call: __thiscall
//======================================================================
void em32ScaleCompress(cEm32 *this)
{
  cParts *i;
  Vec vec2;
  float a[3][4];

  if ( (this->flags_408 & 0x20) != 0 )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->field_D44;
    vec2.z = 1.0;
    ScaleMatrix(a, &vec2);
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
// call: void __usercall em32GetGroundPos(cEm32 *a1@<esi>)
//======================================================================
void em32GetGroundPos(cEm32 *em32)
{
  EMINFO_DATA *pEmi;
  int Num;
  float y;
  int v4;
  float x;
  Vec *p_Pos;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  int v15;
  int p_Pos2;
  double v17;
  double v18;
  double v19;
  float z;
  uint32_t v21;
  int v22;
  float muku2Ret;
  float v24;
  float dst_dir;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;

  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    dst_dir = em32->ang_A0.y;
    Num = pEmi->Num_0;
    v31 = 1.0e16;
    y = em32->pos_94.y;
    z = em32->pos_94.z;
    v4 = 0;
    x = em32->pos_94.x;
    v22 = 0;
    if ( (int)pEmi->Num_0 >= 4 )
    {
      p_Pos = &pEmi->Data_8[0].Pos_4;
      v21 = ((uint32_t)(Num - 4) >> 2) + 1;
      v22 = 4 * v21;
      do
      {
        if ( LOBYTE(p_Pos[-1].z) == 7 )
        {
          v7 = em32->pos_94.x - p_Pos->x;
          v8 = em32->pos_94.z - p_Pos->z;
          v26 = v8 * v8 + v7 * v7;
          if ( v31 >= (double)v26 )
          {
            v31 = v8 * v8 + v7 * v7;
            x = p_Pos->x;
            y = p_Pos->y;
            dst_dir = p_Pos[1].x;
            z = p_Pos->z;
          }
        }
        if ( LOBYTE(p_Pos[5].x) == 7 )
        {
          v9 = em32->pos_94.x - p_Pos[5].y;
          v10 = em32->pos_94.z - p_Pos[6].x;
          v27 = v10 * v10 + v9 * v9;
          if ( v31 >= (double)v27 )
          {
            v31 = v10 * v10 + v9 * v9;
            x = p_Pos[5].y;
            y = p_Pos[5].z;
            dst_dir = p_Pos[6].y;
            z = p_Pos[6].x;
          }
        }
        if ( LOBYTE(p_Pos[0xA].y) == 7 )
        {
          v11 = em32->pos_94.x - p_Pos[0xA].z;
          v12 = em32->pos_94.z - p_Pos[0xB].y;
          v28 = v12 * v12 + v11 * v11;
          if ( v31 >= (double)v28 )
          {
            v31 = v12 * v12 + v11 * v11;
            x = p_Pos[0xA].z;
            y = p_Pos[0xB].x;
            dst_dir = p_Pos[0xB].z;
            z = p_Pos[0xB].y;
          }
        }
        if ( LOBYTE(p_Pos[0xF].z) == 7 )
        {
          v13 = em32->pos_94.x - p_Pos[0x10].x;
          v14 = em32->pos_94.z - p_Pos[0x10].z;
          v29 = v14 * v14 + v13 * v13;
          if ( v31 >= (double)v29 )
          {
            v31 = v14 * v14 + v13 * v13;
            x = p_Pos[0x10].x;
            y = p_Pos[0x10].y;
            dst_dir = p_Pos[0x11].x;
            z = p_Pos[0x10].z;
          }
        }
        p_Pos = (Vec *)((char *)p_Pos + 0x100);
        --v21;
      }
      while ( v21 );
      v4 = v22;
      pEmi = pG->pEmi_4F30;
    }
    if ( v4 < Num )
    {
      v15 = Num - v22;
      p_Pos2 = (int)&pEmi->Data_8[v4].Pos_4;
      do
      {
        if ( *(uint8_t *)(p_Pos2 - 4) == 7 )
        {
          v17 = em32->pos_94.x - *(float *)p_Pos2;
          v18 = em32->pos_94.z - *(float *)(p_Pos2 + 8);
          v30 = v18 * v18 + v17 * v17;
          if ( v31 >= (double)v30 )
          {
            v31 = v18 * v18 + v17 * v17;
            x = *(float *)p_Pos2;
            y = *(float *)(p_Pos2 + 4);
            dst_dir = *(float *)(p_Pos2 + 0xC);
            z = *(float *)(p_Pos2 + 8);
          }
        }
        p_Pos2 += 0x40;
        --v15;
      }
      while ( v15 );
    }
    muku2Ret = Muku2(em32->ang_A0.y, dst_dir, 3.1415927);
    v19 = muku2Ret;
    if ( muku2Ret < 0.0 )
    {
      v24 = -v19;
      v19 = v24;
    }
    if ( v19 > 1.570796370506287 )
      dst_dir = dst_dir + 3.141592741012573;
    em32->ang_A0.y = LIMIT_ANGLE(dst_dir);
    em32->pos_94.x = x;
    em32->pos_94.y = y;
    em32->pos_94.z = z;
  }
}

//======================================================================
// em32BetweenHitCk
// FO: 0x00101FA0 | RVA: 0x00102BA0 | VA: 0x00502BA0 | address: VERIFIED
// 1.1.0 FO: 0x00102060 | RVA: 0x00102C60 | VA: 0x00502C60 | code: same
// called by: em32_R1_CatchHit, em32_R1_P_CatchHit
//======================================================================
BOOL em32BetweenHitCk(cEm32 *em32)
{
  float x;
  float z;
  float pos_z;
  Vec pos0;
  Vec pos1;

  x = em32->pos_94.x;
  z = em32->pos_94.z;
  pos0.y = em32->pos_94.y;
  pos0.z = z;
  pos0.x = x;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  return cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0)
      || cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em32DmCk
// FO: 0x001020A0 | RVA: 0x00102CA0 | VA: 0x00502CA0 | address: VERIFIED
// 1.1.0 FO: 0x00102160 | RVA: 0x00102D60 | VA: 0x00502D60 | code: same
// called by: cEm32::move
// call: void __usercall em32DmCk(cEm32 *a1@<eax>)
//======================================================================
void em32DmCk(cEm32 *em32)
{
  uint32_t flag;
  uint8_t Wep;
  int em32SetDmValRet;
  int16_t hp;
  uint32_t flags;
  int v7;
  uint8_t rndRet;
  uint8_t v9;
  bool flag2;

  if ( em32->hp_324 <= 0 )
  {
LABEL_12:
    if ( !em32->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_13;
  }
  if ( !em32->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !em32->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &em32->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( em32->deltaTimeRelated_D84 > 0.0 )
            goto LABEL_12;
          em32->deltaTimeRelated_D84 = 120.0;
          em32->deltaTimeRelated_D84 = 1.0 - pG->deltaTime_70 + 120.0;
          flag = em32->field_D9B != 2;
          if ( (em32->flags_408 & 0x800) != 0 )
            flag = 1;
          LifeDownSet2(em32, 0x1F4, 0, flag);
          if ( (em32->flags_408 & 0x800) != 0 )
            return;
          if ( em32->hp_324 <= 0 )
            goto LABEL_10;
          em32->field_D7C = 0;
          em32->m_DmgInfo_328.m_Wep_6 = 0x16;
          *(uint32_t *)&em32->r_no_0_FC = 2;
          break;
        default:
          goto LABEL_12;
      }
      return;
    }
    goto LABEL_12;
  }
LABEL_13:
  em32->m_DmgInfo_328.m_Flag_4 = 0;
  em32->flags_408 |= 0x200u;
  Wep = em32->m_DmgInfo_328.m_Wep_6;
  if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
  {
    flag2 = em32->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
    em32->m_DmgInfo_328.m_Timer_5 = 1;
    if ( Wep == 0x10 )
      em32->m_DmgInfo_328.m_Timer_5 = 0x11;
    em32SetDmValRet = em32SetDmVal(em32);
    LifeDownSet2(em32, em32SetDmValRet, 0, em32->field_D9B != 2);
    em32BloodSet(em32);
    SndCall(8u, 0xAu, &em32->pos_94, em32->id_100, 0, em32);
    hp = em32->hp_324;
    if ( hp <= 0 )
    {
LABEL_10:
      EmSetDie(em32);
      EmSetDieCnt(em32);
      *(uint32_t *)&em32->r_no_0_FC = 3;
    }
    else
    {
      flags = em32->flags_408;
      if ( (flags & 0x900) == 0 && (flags & 8) == 0 )
      {
        if ( em32->field_D9B == 1 && (flags & 0x100000) != 0 && hp <= 4 * em32->hp_max_326 / 8 )
        {
          *(uint32_t *)&em32->r_no_0_FC = 0x101;
        }
        else
        {
          switch ( em32->m_DmgInfo_328.m_Wep_6 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 0x11:
            case 0x26:
            case 0x2B:
              v7 = Rnd() % 0xA + 0xA;
              break;
            case 5:
            case 6:
            case 0x2C:
              v7 = Rnd() % 0x64 + 0x32;
              break;
            case 7:
            case 8:
            case 0x21:
              rndRet = Rnd();
              if ( flag2 )
                v7 = rndRet % 0x46 + 0x32;
              else
                v7 = rndRet % 0x14 + 0xA;
              break;
            case 9:
            case 0xA:
            case 0x10:
            case 0x14:
            case 0x15:
            case 0x28:
              v7 = Rnd() % 0x19 + 0x19;
              break;
            case 0xB:
            case 0x1B:
            case 0x1D:
            case 0x27:
              v7 = Rnd() % 0xA + 5;
              break;
            case 0xC:
              v7 = Rnd() % 0x14 + 0x14;
              break;
            case 0xE:
              v7 = 0;
              break;
            default:
              v7 = 0x3E8;
              break;
          }
          v9 = em32->field_D9B;
          if ( v9 == 1 )
            v7 /= 2;
          if ( v9 == 2 )
            v7 /= 4;
          em32->field_D7C += v7;
          switch ( em32->m_DmgInfo_328.m_Wep_6 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 7:
            case 8:
            case 9:
            case 0xA:
            case 0xB:
            case 0xC:
            case 0x10:
            case 0x11:
            case 0x14:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x21:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x2B:
              if ( em32->field_D7C > 0x64 )
                goto LABEL_42;
              break;
            case 0xE:
              return;
            default:
LABEL_42:
              em32->field_D7C = 0;
              *(uint32_t *)&em32->r_no_0_FC = 2;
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
// call: __thiscall
//======================================================================
void cEm32::move(cEm32 *this)
{
  GLOBAL_WK *game;
  MOTION_INFO *MotInfo;
  double pos_z;
  double pos_old_x;
  double pos_old_z;
  double deltaTimeRelated;
  cModelInfo *ModInfo;
  uint16_t *v9;
  char v10;
  uint8_t Shd_color;
  float sqrtfRet;
  float src;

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
    game = pG;
    this->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 30.0;
    this->deltaTimeRelated_D78 = 30.0;
    this->deltaTimeRelated_D78 = 1.0 - game->deltaTime_70 + 30.0;
  }
  *(uint16_t *)&this->breakNo_A90 = 0xFFFF;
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
    MotInfo = this->MotInfo_D28;
    if ( MotInfo && (this->flags_408 & 0x4000) == 0 )
    {
      MotionMoveCore(this, MotInfo, 0);
      MotionSequenceCtrl(this->MotInfo_D28);
    }
    em32NeckMove(this);
    cModel::partsWorldCalc(this);
    em32ScaleCompress(this);
    pos_z = this->pos_old_110.z - this->pos_94.z;
    src = pos_z * pos_z + (this->pos_old_110.x - this->pos_94.x) * (this->pos_old_110.x - this->pos_94.x);
    sqrtfRet = SQRTF(src);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->flags_408 & 0x40) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( sqrtfRet * 0.5 <= SQRTF(src) )
      deltaTimeRelated = 0.0;
    else
      deltaTimeRelated = pG->deltaTime_70 + this->deltaTimeRelated_D88;
    this->deltaTimeRelated_D88 = deltaTimeRelated;
    em32ClothMove(this);
    ModInfo = this->ModInfo_D2C;
    if ( ModInfo && (this->flags_408 & 0x40000) == 0 )
    {
      cModelInfo::setTexBlendTbl(ModInfo, (TEXBLEND_TBL *)this->TEXBLEND_TBL_D50);
      cModelInfo::setBlendRatio(this->ModInfo_D2C, 0xFFu);
      cModelInfo::setBlendType(this->ModInfo_D2C, TEXANM_BLND_ALPHA_TEX);
    }
    if ( this->hp_324 > 0 && (this->be_flag_4 & 2) != 0 && (this->flags_408 & 0x10000) == 0 )
    {
      v9 = &this->field_D8E;
      if ( this->field_D8E )
      {
        FixedFrame::operator--(v9, (uint16_t *)&src + 1, 0);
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
      Shd_color = this->Shd_color_134;
      if ( (this->flags_408 & 0x10000) != 0 )
      {
        if ( Shd_color >= 0xF7u )
          this->Shd_color_134 = 0xFF;
        else
          this->Shd_color_134 = Shd_color + 8;
      }
      else if ( Shd_color <= 8u )
      {
        this->Shd_color_134 = 0;
      }
      else
      {
        this->Shd_color_134 = Shd_color - 8;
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
void em32_R0_Init(cEm32 *pEm)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  int v8;
  uint8_t espPullCoreKindRet;
  MOTION_INFO *motionInfo;
  cParts *part4;
  uint32_t *pFile;
  MOTION_INFO *MotInfo;
  uint8_t Core_kind;
  float v15;
  Vec vec2;
  Vec vec3;
  Vec pOffset;

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)) )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
    if ( modelInfo )
      cModel::addModel(pEm, modelInfo);
    pEm->ModInfo_D2C = 0;
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
    modelInfo3 = modelInfo2;
    if ( modelInfo2 )
    {
      cModel::addModel(pEm, modelInfo2);
      pEm->ModInfo_D2C = modelInfo3;
    }
    pEm->be_flag_4 |= 0x1000000u;
    cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8), 0x2Au, ESP_DATALOAD_MULTI_OK);
    em32PlDivideModelInit(pEm);
    pEm->field_D3C = 0;
    pEm->ctrl12Ptr_D48 = GetCtrlCtrl12();
    pEm->pFsdTbl_308 = &Em32_fs_tbl;
    em32ClothSet(pEm);
    PartsPtr = cModel::getPartsPtr(pEm, 0x21);
    PartsPtr->flags_1C0 |= 0x1000u;
    part = cModel::getPartsPtr(pEm, 0x27);
    part->flags_1C0 |= 0x1000u;
    part2 = cModel::getPartsPtr(pEm, 0x2D);
    part2->flags_1C0 |= 0x1000u;
    part3 = cModel::getPartsPtr(pEm, 0x33);
    part3->flags_1C0 |= 0x1000u;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    pEm->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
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
    espPullCoreKindRet = EspPullCoreKind();
    Core_kind = pEm->field_D96;
    pEm->field_D98 = espPullCoreKindRet;
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NONE, Core_kind, pEm, 0);
    pEm->field_D9B = 0;
    motionInfo = (MOTION_INFO *)mem_alloc(0xD0u, 0, 0, 1, 0xDu);
    pEm->MotInfo_D28 = motionInfo;
    if ( motionInfo )
      bzero(motionInfo, 0xD0u);
    part4 = cModel::getPartsPtr(pEm, 0x53);
    part4->scale_AC.x = 0.0;
    part4->scale_AC.y = 0.0;
    part4->scale_AC.z = 0.0;
    pEm->hp_324 = 0x1F4;
    pFile = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[9]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(pEm, 0);
    ((void (__cdecl *)())em32_R1_move_tbl[2 * pEm->r_no_1_FD])();
    em32_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
    MotInfo = pEm->MotInfo_D28;
    if ( MotInfo )
    {
      MotInfo->Seq_speed_C0 = 1.0;
      MotionSetCore(
        pEm,
        pEm->MotInfo_D28,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xAD)),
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
void em32_R1_Parasite(cEm32 *em32)
{
  em32->flags_408 |= 0x4800u;
  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em32,
      &em32->Motion_1D8,
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x43)),
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x44)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em32->yarareInfo_430[0x19].flag_24 |= 1u;
    em32->yarareInfo_430[0x1A].flag_24 |= 1u;
    em32->yarareInfo_430[0x1B].flag_24 |= 1u;
    em32TexrenderInit(em32);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 5u, ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 6u, ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
    SndStop(em32->SndHandleId_D90, 0);
    em32->field_D94 = 0x80;
    SndCall(8u, 0x17u, &em32->pos_94, em32->id_100, 0, em32);
    ++em32->r_no_2_FE;
  }
  if ( MotionMove(em32, 0) )
  {
    em32->field_D9B = 1;
    em32->deltaTimeRelated_D70 = 10.0;
    em32->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 10.0;
    *(uint32_t *)&em32->r_no_0_FC = 0x601;
  }
}

//======================================================================
// em32_R1_2ndAppear
// FO: 0x00103A10 | RVA: 0x00104610 | VA: 0x00504610 | address: VERIFIED
// 1.1.0 FO: 0x00103AD0 | RVA: 0x001046D0 | VA: 0x005046D0 | code: same
// called by: nobody found
//======================================================================
void em32_R1_2ndAppear(cEm32 *em32)
{
  int r_no_2;
  uint32_t flag;
  uint16_t *p_flag;
  int v4;

  em32->flags_408 |= 0x800u;
  r_no_2 = em32->r_no_2_FE;
  em32->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      em32->be_flag_4 &= ~2u;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      ++em32->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x53)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x54)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      MotionMove(em32, 0);
      flag = em32->flag_3D0;
      if ( (flag & 1) == 0 )
        return;
      ++em32->r_no_2_FE;
      em32->flag_3D0 = flag & 0xFFFFFFFE;
LABEL_5:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x53)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x54)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em32->yarareInfo_430[0x1B].flag_24 |= 1u;
      em32->yarare_344.flag_24 &= ~0x40u;
      p_flag = &em32->yarareInfo_430[0].flag_24;
      v4 = 0x1E;
      do
      {
        *p_flag &= ~0x40u;
        p_flag += 0x1A;
        --v4;
      }
      while ( v4 );
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NO_SUSPEND, em32->field_D96, em32, 0);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, em32->field_D96, em32, 0);
      em32->be_flag_4 |= 2u;
      ++em32->r_no_2_FE;
LABEL_8:
      if ( MotionMove(em32, 0) )
        *(uint32_t *)&em32->r_no_0_FC = 0xD01;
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
void em32_R1_3rdAppear(cEm32 *em32)
{
  bool flag;
  uint32_t flag2;
  uint16_t *p_flag;
  int v4;

  em32->flags_408 |= 0x800u;
  flag = em32->r_no_2_FE == 0;
  em32->m_DmgInfo_328.m_Timer_5 = 2;
  if ( flag )
  {
    flag2 = em32->flag_3D0;
    em32->be_flag_4 &= ~2u;
    em32->invisible_factor_154 = 0.0;
    if ( (flag2 & 1) != 0 )
    {
      em32->flag_3D0 = flag2 & 0xFFFFFFFE;
      em32->yarareInfo_430[0x1B].flag_24 |= 1u;
      em32->yarare_344.flag_24 &= ~0x40u;
      p_flag = &em32->yarareInfo_430[0].flag_24;
      v4 = 0x1E;
      do
      {
        *p_flag &= ~0x40u;
        p_flag += 0x1A;
        --v4;
      }
      while ( v4 );
      em32GetJumpDownNo(em32);
      *(uint32_t *)&em32->r_no_0_FC = 0x1001801;
    }
  }
}

//======================================================================
// em32_R1_3rdFall
// FO: 0x00103CD0 | RVA: 0x001048D0 | VA: 0x005048D0 | address: VERIFIED
// 1.1.0 FO: 0x00103D90 | RVA: 0x00104990 | VA: 0x00504990 | code: same
// called by: nobody found
//======================================================================
void em32_R1_3rdFall(cEm32 *pEm)
{
  int r_no_2;
  uint16_t *p_flag;
  int v3;

  pEm->flags_408 |= 0x800u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x79)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->be_flag_4 |= 2u;
    pEm->invisible_factor_154 = 1.0;
    pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
    pEm->yarare_344.flag_24 |= 0x40u;
    p_flag = &pEm->yarareInfo_430[0].flag_24;
    v3 = 0x1E;
    do
    {
      *p_flag |= 0x40u;
      p_flag += 0x1A;
      --v3;
    }
    while ( v3 );
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
    pEm->invisible_factor_154 = 0.0;
  }
}

//======================================================================
// em32_R1_4thAppear
// FO: 0x00103DC0 | RVA: 0x001049C0 | VA: 0x005049C0 | address: VERIFIED
// 1.1.0 FO: 0x00103E80 | RVA: 0x00104A80 | VA: 0x00504A80 | code: same
// called by: nobody found
//======================================================================
void em32_R1_4thAppear(cEm32 *em32)
{
  uint8_t r_no_2;
  uint16_t *p_flag;
  int v3;

  em32->flags_408 |= 0x800u;
  r_no_2 = em32->r_no_2_FE;
  em32->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      em32->be_flag_4 &= ~2u;
      em32->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7A)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em32, 0);
      if ( (em32->flag_3D0 & 1) == 0 )
        return;
      ++em32->r_no_2_FE;
LABEL_5:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7A)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em32->yarareInfo_430[0x1B].flag_24 |= 1u;
      em32->yarare_344.flag_24 &= ~0x40u;
      p_flag = &em32->yarareInfo_430[0].flag_24;
      v3 = 0x1E;
      do
      {
        *p_flag &= ~0x40u;
        p_flag += 0x1A;
        --v3;
      }
      while ( v3 );
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NO_SUSPEND, em32->field_D96, em32, 0);
      em32->be_flag_4 |= 2u;
      ++em32->r_no_2_FE;
LABEL_8:
      MotionMove(em32, 0);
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
// em32_R1_Wait
// FO: 0x00103F40 | RVA: 0x00104B40 | VA: 0x00504B40 | address: VERIFIED
// 1.1.0 FO: 0x00104000 | RVA: 0x00104C00 | VA: 0x00504C00 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Wait(cEm32 *pEm)
{
  uint16_t *p_flag;
  int v2;
  uint32_t *pFile;
  int v4;
  uint32_t flags;

  pEm->flags_408 |= 0x10u;
  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  pEm->yarare_344.flag_24 &= ~0x40u;
  p_flag = &pEm->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag &= ~0x40u;
    p_flag += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    if ( pEm->field_D9B == 1 )
    {
      pFile = pEm->pFile_380;
      v4 = pFile[0x3E];
    }
    else
    {
      pFile = pEm->pFile_380;
      if ( pEm->field_D9B == 2 )
        v4 = pFile[0xA];
      else
        v4 = pFile[9];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->flags_408 |= 0x200u;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  flags = pEm->flags_408;
  if ( (flags & 0x200) != 0 )
  {
    if ( pEm->deltaTimeRelated_D70 <= 0.0 )
    {
      if ( pEm->field_A5C <= 1.308996975421906 )
      {
        if ( pEm->field_D9B == 2 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || pEm->l_pl_378 < 49000000.0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( pEm->l_pl_378 < 64000000.0 )
      pEm->flags_408 = flags | 0x200;
    if ( pEm->l_pl_378 < 225000000.0 && pEm->field_A4C < 0.52359879 )
      pEm->flags_408 |= 0x200u;
  }
LABEL_27:
  if ( pEm->hp_324 > 1 || pEm->pos_94.x > 25338.0 || !em32JumpUpCk(pEm) )
    em32BreathSe(pEm);
}

//======================================================================
// em32_R1_Ambush
// FO: 0x00104190 | RVA: 0x00104D90 | VA: 0x00504D90 | address: VERIFIED
// 1.1.0 FO: 0x00104250 | RVA: 0x00104E50 | VA: 0x00504E50 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Ambush(cEm32 *pEm)
{
  uint16_t *p_flag;
  int v2;
  uint32_t *pFile;
  int v4;
  float start_seq_frame;

  pEm->flags_408 |= 0x10u;
  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  pEm->yarare_344.flag_24 &= ~0x40u;
  p_flag = &pEm->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag &= ~0x40u;
    p_flag += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_55;
    goto LABEL_13;
  }
  start_seq_frame = 0.0;
  if ( pEm->field_D9B == 1 )
  {
    pFile = pEm->pFile_380;
    v4 = pFile[0x3E];
    goto LABEL_11;
  }
  pFile = pEm->pFile_380;
  if ( pEm->field_D9B == 2 )
  {
    v4 = pFile[0xA];
LABEL_11:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    goto LABEL_12;
  }
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[9]),
    0,
    5u,
    (MOTION_FLAGS_mb)5u,
    start_seq_frame,
    0);
LABEL_12:
  pEm->flags_408 &= ~1u;
  pEm->deltaTimeRelated_40C = 15.0;
  pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
  ++pEm->r_no_2_FE;
LABEL_13:
  MotionMove(pEm, 0);
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    em32BreathSe(pEm);
    return;
  }
  if ( pEm->field_D9B == 1 )
  {
    if ( pEm->field_A4C >= 0.52359879 || pEm->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( pEm->field_A4C < 0.7853981852531433 && pEm->l_pl_378 < 9000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
    }
  }
  else if ( pEm->field_D9B != 2 && !em32AmbushAtkCk(pEm) && (pEm->flags_408 & 1) != 0 )
  {
    if ( pEm->field_AA4 >= 1.0471976 || pEm->field_AA8 >= 6250000.0 )
    {
      if ( pEm->field_AA4 < 0.52359879 && pEm->field_AA8 > 9000000.0 && pEm->field_AA8 < 25000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
    }
    else if ( Rnd() % 0xA < 5 || pEm->field_AA8 >= 4000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    }
  }
  if ( (pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5)
    && ((pEm->flags_408 & 0x1000) == 0 || !em32StepUpCk2(pEm))
    && (pEm->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(pEm))
    && (!pEm->field_D99 && Rnd() % 0xA < 5 || pEm->l_pl_378 >= 16000000.0 || !em32StepUpCk2(pEm)) )
  {
    if ( pEm->field_A5C > 1.308996975421906 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      em32BreathSe(pEm);
      return;
    }
    if ( pEm->field_D9B == 2 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      em32BreathSe(pEm);
      return;
    }
    if ( Rnd() % 0xA < 5 && pEm->l_pl_378 >= 49000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      em32BreathSe(pEm);
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_55:
  em32BreathSe(pEm);
}

//======================================================================
// em32_R1_Back
// FO: 0x00104620 | RVA: 0x00105220 | VA: 0x00505220 | address: VERIFIED
// 1.1.0 FO: 0x001046E0 | RVA: 0x001052E0 | VA: 0x005052E0 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Back(cEm32 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( pEm->field_D9B == 1 )
  {
    pFile = pEm->pFile_380;
    goto LABEL_8;
  }
  pFile = pEm->pFile_380;
  if ( pEm->field_D9B != 2 )
  {
LABEL_8:
    v2 = pFile[0x76];
    v3 = pFile[0x75];
    goto LABEL_9;
  }
  v2 = pFile[0x62];
  v3 = pFile[0x61];
LABEL_9:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + v3),
    (uint16_t *)((char *)pFile + v2),
    3u,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  ++pEm->r_no_2_FE;
LABEL_10:
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_A5C > 1.308996975421906 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      em32BreathSe(pEm);
      return;
    }
    if ( pEm->field_D9B == 2 && pEm->field_A4C < 0.52359879 && pEm->l_pl_378 < 25000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      em32BreathSe(pEm);
      return;
    }
    if ( Rnd() % 0xA < 5 && pEm->l_pl_378 >= 49000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      em32BreathSe(pEm);
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_21:
  em32BreathSe(pEm);
}

//======================================================================
// em32_R1_Threat
// FO: 0x001047C0 | RVA: 0x001053C0 | VA: 0x005053C0 | address: VERIFIED
// 1.1.0 FO: 0x00104880 | RVA: 0x00105480 | VA: 0x00505480 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Threat(cEm32 *hokan_time)
{
  uint32_t *pFile;
  float start_seq_frame;
  uint8_t hokan_timea;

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
        (uint16_t *)((char *)hokan_time->pFile_380 + *((uint32_t *)hokan_time->pFile_380 + 0x3E)),
        0,
        hokan_timea,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    }
    else
    {
      pFile = hokan_time->pFile_380;
      if ( hokan_time->field_D9B == 2 )
      {
        MotionSetCore(
          hokan_time,
          &hokan_time->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x83]),
          (uint16_t *)((char *)pFile + pFile[0x84]),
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
          (uint16_t *)((char *)pFile + pFile[0x4D]),
          (uint16_t *)((char *)pFile + pFile[0x4E]),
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
    *(uint32_t *)&hokan_time->r_no_0_FC = 0xC01;
    goto LABEL_43;
  }
  if ( hokan_time->field_D9B == 1 )
  {
    if ( hokan_time->field_A4C < 0.52359879 && hokan_time->l_pl_378 < 9000000.0 && Rnd() % 0xA >= 5 )
    {
      *(uint32_t *)&hokan_time->r_no_0_FC = 0x1D01;
      return;
    }
    if ( hokan_time->field_A4C < 0.7853981852531433 && hokan_time->l_pl_378 < 9000000.0 )
    {
      *(uint32_t *)&hokan_time->r_no_0_FC = 0x1C01;
      return;
    }
LABEL_31:
    if ( hokan_time->field_A5C <= 1.308996975421906 )
    {
      if ( hokan_time->field_D9B == 2 )
      {
        if ( hokan_time->field_A4C < 0.52359879 && hokan_time->l_pl_378 < 25000000.0 )
          *(uint32_t *)&hokan_time->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || hokan_time->l_pl_378 < 49000000.0 )
      {
        *(uint32_t *)&hokan_time->r_no_0_FC = 0x801;
      }
      else
      {
        *(uint32_t *)&hokan_time->r_no_0_FC = 0x901;
      }
      goto LABEL_43;
    }
    goto LABEL_42;
  }
  if ( hokan_time->field_D9B == 2 )
  {
    if ( Rnd() % 0xA >= 8 )
    {
      *(uint32_t *)&hokan_time->r_no_0_FC = 0x1F01;
      return;
    }
    goto LABEL_31;
  }
  if ( (hokan_time->flags_408 & 1) == 0 || hokan_time->field_AA4 >= 1.0471976 || hokan_time->field_AA8 >= 6250000.0 )
    goto LABEL_31;
  if ( Rnd() % 0xA < 5 || hokan_time->field_AA8 >= 4000000.0 )
    *(uint32_t *)&hokan_time->r_no_0_FC = 0x1001;
  else
    *(uint32_t *)&hokan_time->r_no_0_FC = 0xF01;
}

//======================================================================
// em32_R1_Catch
// FO: 0x00104BE0 | RVA: 0x001057E0 | VA: 0x005057E0 | address: VERIFIED
// 1.1.0 FO: 0x00104CA0 | RVA: 0x001058A0 | VA: 0x005058A0 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Catch(cEm32 *em32)
{
  em32->flags_408 |= 0x10u;
  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em32,
      &em32->Motion_1D8,
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x13)),
      (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x14)),
      0xFu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x15u, ESP_CORE_FLAG_NONE, em32->field_D98, em32, 0);
    em32->deltaTimeRelated_410 = 30.0;
    em32->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
    em32->field_D99 = 0;
    ++em32->r_no_2_FE;
  }
  if ( MotionMove(em32, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( ((em32->flags_408 & 0x1000) == 0 || !em32StepUpCk2(em32))
      && (em32->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(em32))
      && (!em32->field_D99 && Rnd() % 0xA < 5 || em32->l_pl_378 >= 16000000.0 || !em32StepUpCk2(em32)) )
    {
      if ( em32->field_A5C <= 1.308996975421906 )
      {
        if ( em32->l_pl_378 < 25000000.0 && pG->dynamicDifficultyLevel_4F98 < 0xAu || em32->field_D99 )
        {
          em32->deltaTimeRelated_D70 = 60.0;
          em32->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(uint32_t *)&em32->r_no_0_FC = 0xD01;
        }
        else
        {
          *(uint32_t *)&em32->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(uint32_t *)&em32->r_no_0_FC = 0xC01;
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
void em32_R1_CatchHit(cEm32 *em32)
{
  float z;

  em32->flags_408 |= 0x800u;
  switch ( em32->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, -244.56, 0.0, -1746.9399, plem32_CatchHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      SndStop(em32->SndHandleId_D90, 0);
      em32->field_D94 = 0x80;
      SndCall(8u, 0xDu, &em32->pos_94, em32->id_100, 0, em32);
      em32->SndHandleId_41C = SndCall(8u, 0x15u, &em32->pos_94, em32->id_100, 0, em32);
      em32->deltaTimeRelated_40C = 0.0;
      em32->deltaTimeRelated_410 = 0.0;
      em32->field_418 = 0;
      cDmgInfo::set(&em32->m_DmgInfo_328, 0, 0);
      ++em32->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( EmCatchMotionMove(em32, 1.0, 1.0) )
      {
        em32->m_DmgInfo_328.m_Timer_5 = 2;
        em32->r_no_2_FE = 4;
      }
      else
      {
        if ( em32->deltaTimeRelated_410 <= 0.0 )
        {
          em32->deltaTimeRelated_410 = 4.0;
          em32->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 7u, ESP_CORE_FLAG_NONE, 0, em32, 0);
        }
        else
        {
          em32->deltaTimeRelated_410 = em32->deltaTimeRelated_410 - pG->deltaTime_70;
        }
        if ( em32->Motion_1D8.Seq_frame_B8 > 9.6999998 && em32->Motion_1D8.Seq_frame_B8 < 10.3 )
          em32->field_418 = SndCall(8u, 0xEu, &em32->pos_94, em32->id_100, 0, em32);
        if ( em32->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && em32->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
          SndCall(8u, 0x12u, &pPL->pos_94, em32->id_100, 0, pPL);
        LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
        PlGachaMove();
        if ( pG->playerHpCur_4FB4 > 1 && PlGachaGet() > 0x1E
          || em32->m_DmgInfo_328.m_Flag_4
          || em32->m_DmgInfo_328.m_Timer_5 )
        {
          em32->r_no_2_FE = 2;
        }
        else if ( em32BetweenHitCk(em32) )
        {
          SndStop(em32->field_418, 0);
          SndStop(em32->SndHandleId_41C, 0);
          *(uint32_t *)&em32->r_no_0_FC = 2;
        }
      }
      goto LABEL_40;
    case 2:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2C)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, 244.39999, 0.0, -1558.34, plem32_CatchHit);
      pPL->r_no_2_FE = 2;
      em32->deltaTimeRelated_40C = 15.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++em32->r_no_2_FE;
      goto LABEL_22;
    case 3:
LABEL_22:
      if ( em32->deltaTimeRelated_40C > 0.0 )
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(em32, 1.0, 1.0);
        goto LABEL_24;
      }
      em32->atari_2B4.m_flag_1A |= 0x300u;
      if ( !MotionMove(em32, 0) )
      {
LABEL_24:
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(em32->field_418, 0);
          SndStop(em32->SndHandleId_41C, 0);
        }
        goto LABEL_40;
      }
      if ( ((em32->flags_408 & 0x1000) == 0 || !em32StepUpCk2(em32))
        && (em32->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(em32))
        && (Rnd() % 0xA < 5 || em32->l_pl_378 >= 16000000.0 || !em32StepUpCk2(em32)) )
      {
        if ( em32->field_A5C <= 1.308996975421906 )
        {
          em32->deltaTimeRelated_D70 = 60.0;
          em32->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(uint32_t *)&em32->r_no_0_FC = 0xD01;
        }
        else
        {
          *(uint32_t *)&em32->r_no_0_FC = 0xC01;
        }
      }
LABEL_40:
      z = em32->pos_94.z;
      em32->Catch_at_adj_3B0.x = em32->pos_94.x;
      em32->Catch_at_adj_3B0.y = em32->pos_94.y;
      em32->Catch_at_adj_3B0.z = z;
      return;
    case 4:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2E)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2F)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, 0.0, 0.0, -1456.3, plem32_CatchHit);
      pPL->r_no_2_FE = 4;
      pG->playerHpCur_4FB4 = 0;
      ++em32->r_no_2_FE;
      goto LABEL_39;
    case 5:
LABEL_39:
      em32->m_DmgInfo_328.m_Timer_5 = 2;
      EmCatchMotionMove(em32, 1.0, 1.0);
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
void em32SitAction(cEm32 *pEm)
{
  SetPlDamage(pEm, plemSit);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32SitUpAction
// FO: 0x00105580 | RVA: 0x00106180 | VA: 0x00506180 | address: VERIFIED
// 1.1.0 FO: 0x00105640 | RVA: 0x00106240 | VA: 0x00506240 | code: same
// address taken by: em32_R1_C_Atk
//======================================================================
void em32SitUpAction(cEm32 *pEm)
{
  SetPlDamage(pEm, plemSit);
  pPL->r_no_3_FF = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32BackjumpAction
// FO: 0x001055C0 | RVA: 0x001061C0 | VA: 0x005061C0 | address: VERIFIED
// 1.1.0 FO: 0x00105680 | RVA: 0x00106280 | VA: 0x00506280 | code: same
// address taken by: em32_R1_Ground, em32_R1_TunnelAtk
//======================================================================
void em32BackjumpAction(cEm32 *pEm)
{
  if ( !pEm->field_D9A )
  {
    pEm->field_D9A = 1;
    SetPlDamage(pEm, plemBackjump_em32);
    GameAddPoint(LVADD_CRITICALHIT);
  }
}

//======================================================================
// plemEscape_em32
// FO: 0x00105600 | RVA: 0x00106200 | VA: 0x00506200 | address: VERIFIED
// 1.1.0 FO: 0x001056C0 | RVA: 0x001062C0 | VA: 0x005062C0 | code: same
// address taken by: em32EscapeAction
//======================================================================
void plemEscape_em32(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  cParts *PartsPtr;
  int v4;
  float v5;
  Vec src;
  Vec dst;

  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    Muku(&pEmCatch->pos_94, &player->pos_94, player->ang_A0.y, 3.1415927);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v4 = Rnd() & 1;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(player->mat_C, &src, &src);
    PSMTXMultVec(player->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v4 = 1;
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 500.0;
    dst.z = 1000.0;
    PSMTXMultVec(player->mat_C, &src, &src);
    PSMTXMultVec(player->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) || !v4 )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x92)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x93)),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        0.0,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x92)),
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x93)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, player);
    player->m_Work0_408 = 50.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 50.0;
    ++player->r_no_2_FE;
    player->m_Work1_42C = 0xF;
  }
  em32EscapeCamMove((float *)player->pEmCatch_3C0);
  if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &player->pos_94, 0, 0, player);
  }
  if ( player->m_Work1_42C )
  {
    v5 = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.39269909) + player->ang_A0.y;
    player->ang_A0.y = v5;
    player->ang_A0.y = LIMIT_ANGLE(v5);
  }
  if ( MotionMove(player, 0) )
    player->m_Work0_408 = 0.0;
  if ( player->m_Work0_408 <= 0.0 )
    EndPlDamage();
  else
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em32_R1_StepUp
// FO: 0x00105A20 | RVA: 0x00106620 | VA: 0x00506620 | address: VERIFIED
// 1.1.0 FO: 0x00105AE0 | RVA: 0x001066E0 | VA: 0x005066E0 | code: same
// called by: nobody found
//======================================================================
void em32_R1_StepUp(cEm32 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  float v4;
  Vec b;

  pEm->flags_408 |= 0x940u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    goto LABEL_14;
  }
  if ( pEm->field_D9B == 1 )
  {
    pFile = pEm->pFile_380;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->field_D9B != 2 )
    {
      v2 = pFile[0x1C];
      v3 = pFile[0x1B];
      goto LABEL_9;
    }
  }
  v3 = pFile[0x57];
  v2 = pFile[0x58];
LABEL_9:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + v3),
    (uint16_t *)((char *)pFile + v2),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  PSVECSubtract(&pEm->field_BA4, &pEm->pos_94, &pEm->field_420);
  pEm->field_420.y = 0.0;
  if ( 0.0 == pEm->field_420.x && 0.0 == pEm->field_420.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&pEm->field_420, &b);
  }
  PSVECScale(&b, &b, 1000.0);
  PSVECAdd(&pEm->field_420, &b, &pEm->field_420);
  ++pEm->r_no_2_FE;
LABEL_14:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (pEm->flags_408 & 0x1000) != 0 )
      v4 = Muku2(pEm->ang_A0.y, pEm->field_BC8, 0.39269909) + pEm->ang_A0.y;
    else
      v4 = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.39269909) + pEm->ang_A0.y;
    pEm->ang_A0.y = v4;
    pEm->ang_A0.y = LIMIT_ANGLE(v4);
    PSVECScale(&pEm->field_420, &b, 0.1);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    PSVECSubtract(&pEm->field_420, &b, &pEm->field_420);
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->flags_408 |= 0x400u;
    if ( !em32TunnelAtkCk(pEm) )
    {
      if ( pEm->r_no_3_FF || em32PlInTunnelCk(pEm) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
    }
  }
}

//======================================================================
// em32_R1_StepWait
// FO: 0x00105D20 | RVA: 0x00106920 | VA: 0x00506920 | address: VERIFIED
// 1.1.0 FO: 0x00105DE0 | RVA: 0x001069E0 | VA: 0x005069E0 | code: same
// called by: nobody found
//======================================================================
void em32_R1_StepWait(cEm32 *pEm)
{
  uint32_t *pFile;
  int v2;

  pEm->flags_408 |= 0x940u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    if ( pEm->field_D9B == 1 )
    {
      pFile = pEm->pFile_380;
      v2 = pFile[0x3E];
    }
    else
    {
      pFile = pEm->pFile_380;
      if ( pEm->field_D9B == 2 )
        v2 = pFile[0xA];
      else
        v2 = pFile[9];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->deltaTimeRelated_40C = 90.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
    ++pEm->r_no_2_FE;
  }
  pEm->flags_408 |= 0x400u;
  MotionMove(pEm, 0);
  if ( pEm->deltaTimeRelated_40C > 0.0 )
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
  if ( (pEm->r_no_3_FF && pEm->deltaTimeRelated_40C > 0.0 || !em32TunnelAtkCk(pEm))
    && !em32PlInTunnelCk(pEm)
    && pEm->deltaTimeRelated_40C <= 0.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
  }
LABEL_18:
  em32BreathSe(pEm);
}

//======================================================================
// em32_R1_StepDown
// FO: 0x00105EA0 | RVA: 0x00106AA0 | VA: 0x00506AA0 | address: VERIFIED
// 1.1.0 FO: 0x00105F60 | RVA: 0x00106B60 | VA: 0x00506B60 | code: same
// called by: nobody found
//======================================================================
void em32_R1_StepDown(cEm32 *em32)
{
  uint32_t *pFile;
  uint32_t flags;
  int v3;
  float scale;
  float v5;
  float v6;
  Vec b;

  em32->flags_408 |= 0x940u;
  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  scale = 0.0;
  if ( em32->field_D9B == 1 )
  {
    pFile = em32->pFile_380;
    goto LABEL_8;
  }
  pFile = em32->pFile_380;
  if ( em32->field_D9B == 2 )
  {
LABEL_8:
    MotionSetCore(
      em32,
      &em32->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x59]),
      (uint16_t *)((char *)pFile + pFile[0x5A]),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      scale,
      0);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x19u, ESP_CORE_FLAG_NONE, 0, em32, 0);
    goto LABEL_9;
  }
  MotionSetCore(
    em32,
    &em32->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x1D]),
    (uint16_t *)((char *)pFile + pFile[0x1E]),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    scale,
    0);
  EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x18u, ESP_CORE_FLAG_NONE, 0, em32, 0);
LABEL_9:
  em32GetStepDownPos(em32);
  PSVECSubtract(&em32->field_BA4, &em32->pos_94, &em32->field_420);
  em32->field_420.y = 0.0;
  ++em32->r_no_2_FE;
LABEL_10:
  if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em32->flags_408 & 0x1000) != 0 )
      v5 = Muku2(em32->ang_A0.y, em32->field_BC8, 0.39269909) + em32->ang_A0.y;
    else
      v5 = Muku(&em32->pos_94, &pPL->pos_94, em32->ang_A0.y, 0.39269909) + em32->ang_A0.y;
    em32->ang_A0.y = v5;
    em32->ang_A0.y = LIMIT_ANGLE(v5);
    PSVECScale(&em32->field_420, &b, 0.30000001);
    PSVECAdd(&em32->pos_94, &b, &em32->pos_94);
    PSVECSubtract(&em32->field_420, &b, &em32->field_420);
  }
  if ( MotionMove(em32, 0) )
  {
    em32->flags_408 &= ~0x400u;
    flags = em32->flags_408;
    if ( (flags & 0x1000) != 0 )
    {
      em32->flags_408 = flags & 0xFFFFEFFF;
      *(uint32_t *)&em32->r_no_0_FC = 0x701;
    }
    else
    {
      v3 = Rnd() % 0x96;
      v6 = (float)(v3 + 0x96);
      em32->deltaTimeRelated_D74 = v6;
      if ( v3 + 0x96 > 1 )
        em32->deltaTimeRelated_D74 = v6 + 1.0 - pG->deltaTime_70;
      if ( em32->field_A5C <= 1.308996975421906 )
      {
        if ( em32->field_D9B == 2 )
        {
          *(uint32_t *)&em32->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || em32->l_pl_378 < 49000000.0 )
        {
          *(uint32_t *)&em32->r_no_0_FC = 0x801;
        }
        else
        {
          *(uint32_t *)&em32->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(uint32_t *)&em32->r_no_0_FC = 0xC01;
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
void em32_R1_JumpDown(cEm32 *em32)
{
  uint16_t *p_flag;
  int v2;
  uint32_t *pFile;
  uint8_t *ptr;
  double v5;
  uint8_t *ptr2;
  uint8_t *ptr3;
  int v8;
  float scale;
  float invisible_factor;
  float v11;
  Vec b;

  em32->flags_408 |= 0x940u;
  em32->yarareInfo_430[0x1B].flag_24 |= 1u;
  em32->yarare_344.flag_24 &= ~0x40u;
  p_flag = &em32->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag &= ~0x40u;
    p_flag += 0x1A;
    --v2;
  }
  while ( v2 );
  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  scale = 0.0;
  if ( em32->field_D9B == 1 )
  {
    pFile = em32->pFile_380;
    goto LABEL_10;
  }
  pFile = em32->pFile_380;
  if ( em32->field_D9B == 2 )
  {
LABEL_10:
    MotionSetCore(
      em32,
      &em32->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xA9]),
      (uint16_t *)((char *)pFile + pFile[0xAA]),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      scale,
      0);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x17u, ESP_CORE_FLAG_NONE, 0, em32, 0);
    goto LABEL_11;
  }
  MotionSetCore(
    em32,
    &em32->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x11]),
    (uint16_t *)((char *)pFile + pFile[0x12]),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    scale,
    0);
  EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x16u, ESP_CORE_FLAG_NONE, 0, em32, 0);
LABEL_11:
  EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 4u, ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
  ptr = em32->ptr_A8C;
  if ( ptr )
  {
    PSVECSubtract((const Vec *)(ptr + 4), &em32->pos_94, &em32->field_420);
    v5 = 0.0;
  }
  else
  {
    v5 = 0.0;
    em32->field_420.x = 0.0;
    em32->field_420.y = 0.0;
    em32->field_420.z = 0.0;
  }
  em32->be_flag_4 |= 2u;
  em32->field_420.y = v5;
  ++em32->r_no_2_FE;
LABEL_15:
  invisible_factor = pG->deltaTime_70 * 0.1000000014901161 + em32->invisible_factor_154;
  em32->invisible_factor_154 = invisible_factor;
  if ( invisible_factor > 1.0 )
    em32->invisible_factor_154 = 1.0;
  if ( (em32->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&em32->field_420, &b, 0.15000001);
    PSVECAdd(&em32->pos_94, &b, &em32->pos_94);
    PSVECSubtract(&em32->field_420, &b, &em32->field_420);
  }
  if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    ptr2 = em32->ptr_A8C;
    if ( ptr2 )
    {
      if ( !ptr2[2] )
      {
        ptr2[2] = 1;
        ptr3 = em32->ptr_A8C;
        em32->breakNo_A90 = ptr3[3];
        EstSet_0(0, 0xFFFFFFFF, (Vec *)(ptr3 + 4), 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
  }
  if ( MotionMove(em32, 0) )
  {
    em32->flags_408 &= ~0x80u;
    v8 = Rnd() % 0x96;
    v11 = (float)(v8 + 0x96);
    em32->deltaTimeRelated_D74 = v11;
    if ( v8 + 0x96 > 1 )
      em32->deltaTimeRelated_D74 = v11 + 1.0 - pG->deltaTime_70;
    if ( em32->r_no_3_FF )
    {
      *(uint32_t *)&em32->r_no_0_FC = 1;
    }
    else if ( em32->field_A5C <= 1.308996975421906 )
    {
      if ( em32->field_D9B == 2 )
      {
        *(uint32_t *)&em32->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || em32->l_pl_378 < 49000000.0 )
      {
        *(uint32_t *)&em32->r_no_0_FC = 0x801;
      }
      else
      {
        *(uint32_t *)&em32->r_no_0_FC = 0x901;
      }
    }
    else
    {
      *(uint32_t *)&em32->r_no_0_FC = 0xC01;
    }
  }
}

//======================================================================
// em32_R1_C_Wait
// FO: 0x00106690 | RVA: 0x00107290 | VA: 0x00507290 | address: VERIFIED
// 1.1.0 FO: 0x00106750 | RVA: 0x00107350 | VA: 0x00507350 | code: same
// called by: nobody found
//======================================================================
void em32_R1_C_Wait(cEm32 *em32)
{
  uint16_t *p_flag;
  int v2;
  double v3;
  uint32_t *pFile;
  int v5;
  int v6;
  uint8_t rndRet;
  uint8_t rndRet2;
  uint8_t rndRet3;
  uint8_t rndRet4;
  uint8_t r_no_1;
  double deltaTime;
  float v13;
  float v14;
  float v15;
  Vec src;

  em32->flags_408 |= 0x840u;
  em32->m_DmgInfo_328.m_Timer_5 = 2;
  em32->yarareInfo_430[0x1B].flag_24 |= 1u;
  em32->yarare_344.flag_24 |= 0x40u;
  p_flag = &em32->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag |= 0x40u;
    p_flag += 0x1A;
    --v2;
  }
  while ( v2 );
  v3 = 0.0;
  switch ( em32->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xF)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em32->deltaTimeRelated_40C = 15.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++em32->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      MotionMove(em32, 0);
      if ( em32->deltaTimeRelated_40C <= 0.0 )
      {
        v13 = em32->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
        em32->invisible_factor_154 = v13;
        if ( v13 < 0.0 )
        {
          em32->be_flag_4 &= ~2u;
          em32->invisible_factor_154 = 0.0;
          if ( em32->hp_324 <= 1 )
            em32->hp_324 = 0;
          ++em32->r_no_2_FE;
        }
      }
      else
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      goto LABEL_41;
    case 2:
      if ( em32->field_D9B == 1 )
      {
        pFile = em32->pFile_380;
        v5 = pFile[0x3E];
      }
      else
      {
        pFile = em32->pFile_380;
        if ( em32->field_D9B == 2 )
          v5 = pFile[0xA];
        else
          v5 = pFile[9];
      }
      MotionSetCore(em32, &em32->Motion_1D8, (uint16_t *)((char *)pFile + v5), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D96, em32);
      v6 = Rnd() % 0x1E;
      v14 = (float)(v6 + 0x3C);
      em32->deltaTimeRelated_40C = v14;
      if ( v6 + 0x3C > 1 )
        em32->deltaTimeRelated_40C = v14 + 1.0 - pG->deltaTime_70;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&em32->deltaTimeRelated_40C, rndRet % 0x3C + 0x5A);
      }
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        rndRet2 = Rnd();
        FixedFrame::operator=(&em32->deltaTimeRelated_40C, rndRet2 % 0x3C + 0x78);
      }
      if ( pG->dynamicDifficultyLevel_4F98 > 6u )
      {
        rndRet3 = Rnd();
        FixedFrame::operator=(&em32->deltaTimeRelated_40C, rndRet3 % 0x3C + 0x2D);
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        rndRet4 = Rnd();
        FixedFrame::operator=(&em32->deltaTimeRelated_410, rndRet4 % 0x3C + 0x1E);
      }
      ++em32->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_27;
    case 3:
LABEL_27:
      src.x = v3;
      src.y = v3;
      src.z = 2000.0;
      PSMTXMultVec(pPL->mat_C, &src, &em32->pos_94);
      em32->pos_94.y = pPL->pos_94.y + 6000.0;
      v15 = pPL->ang_A0.y + 3.141592741012573;
      em32->ang_A0.y = v15;
      em32->ang_A0.y = LIMIT_ANGLE(v15);
      MotionMove(em32, 0);
      if ( em32->hp_324 <= 0 )
        goto LABEL_41;
      if ( em32->deltaTimeRelated_40C < 45.0 )
      {
        if ( em32->deltaTimeRelated_40C <= 0.0 )
          goto LABEL_38;
        deltaTime = em32->deltaTimeRelated_40C - pG->deltaTime_70;
        goto LABEL_37;
      }
      if ( !pPL->r_no_0_FC )
      {
        r_no_1 = pPL->r_no_1_FD;
        if ( r_no_1 == 1 || r_no_1 == 2 || r_no_1 == 3 )
        {
          if ( FixedFrame::operator bool(&em32->deltaTimeRelated_40C) )
          {
            deltaTime = em32->deltaTimeRelated_40C - pG->deltaTime_70;
LABEL_37:
            em32->deltaTimeRelated_40C = deltaTime;
          }
        }
      }
LABEL_38:
      if ( em32->deltaTimeRelated_40C <= 0.0 && !em32CeilingAtkCk(em32) )
        em32JumpDownCk(em32);
LABEL_41:
      em32BreathSe(em32);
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
void em32_R1_C_Atk(cEm32 *actionFuncParam)
{
  uint16_t *p_flag;
  int v2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  uint8_t *ptr;
  uint8_t *ptr2;
  float invisible_factor;
  Vec b;

  actionFuncParam->flags_408 |= 0x840u;
  actionFuncParam->yarareInfo_430[0x1B].flag_24 |= 1u;
  actionFuncParam->yarare_344.flag_24 |= 0x40u;
  p_flag = &actionFuncParam->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag |= 0x40u;
    p_flag += 0x1A;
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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x15)),
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x16)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSVECSubtract((const Vec *)(actionFuncParam->ptr_A8C + 4), &actionFuncParam->pos_94, &actionFuncParam->field_420);
    actionFuncParam->field_420.y = 0.0;
    actionFuncParam->field_D99 = 0;
    actionFuncParam->deltaTimeRelated_40C = 0.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    game = pG;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 25.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      actionFuncParam->deltaTimeRelated_410 = 37.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 37.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      actionFuncParam->deltaTimeRelated_410 = 30.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      actionFuncParam->deltaTimeRelated_410 = 23.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 23.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      actionFuncParam->deltaTimeRelated_410 = 20.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 20.0;
    }
    actionFuncParam->be_flag_4 |= 2u;
    actionFuncParam->invisible_factor_154 = 0.0;
    EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, 0x2Au, 0x12u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
    actionFuncParam->field_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      actionFuncParam->field_418 = 0;
    ++actionFuncParam->r_no_2_FE;
  }
  invisible_factor = pG->deltaTime_70 * 0.1000000014901161 + actionFuncParam->invisible_factor_154;
  actionFuncParam->invisible_factor_154 = invisible_factor;
  if ( invisible_factor > 1.0 )
    actionFuncParam->invisible_factor_154 = 1.0;
  if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PSVECScale(&actionFuncParam->field_420, &b, 0.1);
    PSVECAdd(&actionFuncParam->pos_94, &b, &actionFuncParam->pos_94);
    PSVECSubtract(&actionFuncParam->field_420, &b, &actionFuncParam->field_420);
  }
  if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    ptr = actionFuncParam->ptr_A8C;
    if ( !ptr[2] )
    {
      ptr[2] = 1;
      ptr2 = actionFuncParam->ptr_A8C;
      actionFuncParam->breakNo_A90 = ptr2[3];
      EstSet_0(0, 0xFFFFFFFF, (Vec *)(ptr2 + 4), 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  if ( MotionMove(actionFuncParam, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( !actionFuncParam->field_D99 && (Rnd() & 1) == 0 || !em32JumpDownCk(actionFuncParam) )
      *(uint32_t *)&actionFuncParam->r_no_0_FC = 0x1901;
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
void em32_R1_C_AtkHit(cEm32 *em32)
{
  uint16_t *p_flag;
  int v2;
  float z;

  em32->flags_408 |= 0x840u;
  cDmgInfo::set(&em32->m_DmgInfo_328, 0, 2u);
  em32->yarareInfo_430[0x1B].flag_24 |= 1u;
  em32->yarare_344.flag_24 |= 0x40u;
  p_flag = &em32->yarareInfo_430[0].flag_24;
  v2 = 0x1E;
  do
  {
    *p_flag |= 0x40u;
    p_flag += 0x1A;
    --v2;
  }
  while ( v2 );
  switch ( em32->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x27)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x28)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, -83.830002, 0.0, -2411.4099, plem32_C_AtkHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      em32->atari_2B4.m_flag_1A &= 0xFCFFu;
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0xDu, ESP_CORE_FLAG_NONE, 0, em32, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Au, 0x14u, ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
      SndStop(em32->SndHandleId_D90, 0);
      em32->field_D94 = 0x80;
      SndCall(8u, 0xDu, &em32->pos_94, em32->id_100, 0, em32);
      em32->SndHandleId_41C = SndCall(8u, 0x15u, &em32->pos_94, em32->id_100, 0, em32);
      em32->field_418 = 0;
      em32->deltaTimeRelated_40C = 125.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 125.0;
      em32->deltaTimeRelated_410 = 0.0;
      ++em32->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      EmCatchMotionMove(em32, 1.0, 1.0);
      if ( em32->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_12;
      em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u);
      PlGachaMove();
      if ( pG->playerHpCur_4FB4 <= 1 || PlGachaGet() <= 0x1E )
      {
        if ( em32->deltaTimeRelated_410 <= 0.0 )
        {
          em32->deltaTimeRelated_410 = 4.0;
          em32->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 4.0;
          EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 7u, ESP_CORE_FLAG_NONE, 0, em32, 0);
        }
        else
        {
          em32->deltaTimeRelated_410 = em32->deltaTimeRelated_410 - pG->deltaTime_70;
        }
LABEL_12:
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          pG->playerHpCur_4FB4 = 0;
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( em32->Motion_1D8.Seq_frame_B8 > 13.69999980926514 && em32->Motion_1D8.Seq_frame_B8 < 14.30000019073486 )
          em32->field_418 = SndCall(8u, 0xEu, &em32->pos_94, em32->id_100, 0, em32);
        if ( em32->Motion_1D8.Seq_frame_B8 > 17.700001 && em32->Motion_1D8.Seq_frame_B8 < 18.299999 )
          SndCall(8u, 0x12u, &pPL->pos_94, em32->id_100, 0, pPL);
        if ( em32->Motion_1D8.Seq_frame_B8 > 188.7 && em32->Motion_1D8.Seq_frame_B8 < 189.3 )
          em32->be_flag_4 &= ~2u;
      }
      else
      {
        ++em32->r_no_2_FE;
      }
      goto LABEL_28;
    case 2:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x29)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x2A)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, 58.779999, 0.0, -468.20999, plem32_C_AtkHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      em32->deltaTimeRelated_40C = 15.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++em32->r_no_2_FE;
      goto LABEL_24;
    case 3:
LABEL_24:
      if ( em32->deltaTimeRelated_40C > 0.0 )
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(em32, 1.0, 1.0);
        goto LABEL_26;
      }
      if ( !MotionMove(em32, 0) )
      {
LABEL_26:
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(em32->field_418, 0);
          SndStop(em32->SndHandleId_41C, 0);
        }
        goto LABEL_28;
      }
      em32->atari_2B4.m_flag_1A |= 0x300u;
      if ( !em32->field_D99 && (Rnd() & 1) == 0 || !em32JumpDownCk(em32) )
        *(uint32_t *)&em32->r_no_0_FC = 0x1901;
LABEL_28:
      z = em32->pos_94.z;
      em32->Catch_at_adj_3B0.x = em32->pos_94.x;
      em32->Catch_at_adj_3B0.y = em32->pos_94.y;
      em32->Catch_at_adj_3B0.z = z;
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
void em32_R1_P_Catch(cEm32 *pEm)
{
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA3)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA4)),
      0xFu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_410 = 30.0;
    pEm->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
    pEm->field_D99 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( (pEm->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(pEm))
      && (!pEm->field_D99 && Rnd() % 0xA < 5 || pEm->l_pl_378 >= 16000000.0 || !em32StepUpCk2(pEm)) )
    {
      if ( pEm->field_A5C <= 1.308996975421906 )
      {
        if ( pEm->l_pl_378 >= 25000000.0 || pG->dynamicDifficultyLevel_4F98 >= 0xAu )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        }
        else
        {
          pEm->deltaTimeRelated_D70 = 60.0;
          pEm->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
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
void em32_R1_Dm_Normal(cEm32 *em32)
{
  uint32_t *pFile;
  float start_seq_frame;

  em32->flags_408 |= 0x10u;
  if ( em32->r_no_2_FE )
  {
    if ( em32->r_no_2_FE != 1 )
      return;
  }
  else
  {
    SndStop(em32->SndHandleId_D90, 0);
    em32->field_D94 = 0x80;
    start_seq_frame = 0.0;
    if ( em32->field_D9B == 1 )
    {
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x69)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x6A)),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      SndCall(8u, 0x20u, &em32->pos_94, em32->id_100, 0, em32);
      if ( em32->m_DmgInfo_328.m_Wep_6 != 0x17 )
        EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Fu, ESP_CORE_FLAG_NONE, 0, em32, 0);
    }
    else
    {
      pFile = em32->pFile_380;
      if ( em32->field_D9B == 2 )
      {
        MotionSetCore(
          em32,
          &em32->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x6B]),
          (uint16_t *)((char *)pFile + pFile[0x6C]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        SndCall(8u, 0x20u, &em32->pos_94, em32->id_100, 0, em32);
        if ( em32->m_DmgInfo_328.m_Wep_6 != 0x17 )
          EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x20u, ESP_CORE_FLAG_NONE, 0, em32, 0);
      }
      else
      {
        MotionSetCore(
          em32,
          &em32->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x25]),
          (uint16_t *)((char *)pFile + pFile[0x26]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        SndCall(8u, 0x20u, &em32->pos_94, em32->id_100, 0, em32);
        if ( em32->m_DmgInfo_328.m_Wep_6 != 0x17 )
          EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Du, ESP_CORE_FLAG_NONE, 0, em32, 0);
      }
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D98, em32);
    EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 8u, ESP_CORE_FLAG_NONE, 0, em32, 0);
    em32->field_D80 = 0x1C2;
    ++em32->r_no_2_FE;
  }
  if ( MotionMove(em32, 0) )
  {
    if ( em32->l_pl_378 < 25000000.0 && em32StepUpCk2(em32) )
      return;
    if ( em32->field_A5C <= 1.308996975421906 )
    {
      if ( em32->field_D9B == 2 )
      {
LABEL_31:
        *(uint32_t *)&em32->r_no_0_FC = 0xB01;
        return;
      }
      if ( Rnd() % 0xA >= 5 || em32->l_pl_378 < 49000000.0 )
        *(uint32_t *)&em32->r_no_0_FC = 0x801;
      else
        *(uint32_t *)&em32->r_no_0_FC = 0x901;
    }
    else
    {
      *(uint32_t *)&em32->r_no_0_FC = 0xC01;
    }
  }
  if ( (em32->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && (em32->hp_324 > 1 || em32->pos_94.x > 25338.0 || !em32JumpUpCk(em32))
    && em32->field_D9B == 2 )
  {
    if ( Rnd() % 0xA >= 5 )
    {
      *(uint32_t *)&em32->r_no_0_FC = 0x1F01;
      return;
    }
    if ( em32->field_A5C < 0.52359879 )
      goto LABEL_31;
  }
}

//======================================================================
// em32StepUpCk3
// FO: 0x00107C90 | RVA: 0x00108890 | VA: 0x00508890 | address: VERIFIED
// 1.1.0 FO: 0x00107D50 | RVA: 0x00108950 | VA: 0x00508950 | code: same
// called by: em32_R1_Dash, em32_R1_Walk
//======================================================================
int em32StepUpCk3(cEm32 *em32)
{
  EMINFO_DATA *pEmi;
  double v3;
  int v4;
  double v5;
  Vec *p_pos;
  float *p_x;
  double v8;
  double Pos_z;
  double v10;
  double v11;
  double v12;
  double v13;
  float add;
  float src_dir;
  int v16;
  float v17;
  float dst_dir;
  Vec src;
  Vec dst;

  if ( !pG->pEmi_4F30 || em32->field_D9B == 2 )
    return 0;
  if ( em32PlInTunnelCk(em32) && em32StepUpCk2(em32) )
    return 1;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1600.0;
  PSMTXMultVec(em32->mat_C, &src, &src);
  PSMTXMultVec(em32->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck2(&SatMgr, &src, &dst, 0, 0, 0, 0) & 0x400000) == 0 )
    return 0;
  src_dir = GetXZAngle(&em32->pos_94, &pPL->pos_94);
  pEmi = pG->pEmi_4F30;
  v16 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  v3 = -11550.0;
  v4 = 0;
  v5 = 6921.0;
  while ( 1 )
  {
    if ( pEmi->Data_8[v4].WorkType_0 != 0x11 )
      goto LABEL_24;
    if ( pEmi->Data_8[v4].Work0_1 )
      goto LABEL_24;
    p_pos = &em32->pos_94;
    p_x = &pEmi->Data_8[v4].Pos_4.x;
    v8 = em32->pos_94.x - *p_x;
    Pos_z = em32->pos_94.z - pEmi->Data_8[v4].Pos_4.z;
    v17 = Pos_z * Pos_z + v8 * v8;
    if ( v17 > 36000000.0 )
      goto LABEL_24;
    v10 = v5;
    v11 = v3;
    v12 = v10;
    if ( v11 > *p_x && v11 < p_pos->x
      || v11 < *p_x && v11 > p_pos->x
      || *p_x < v12 && p_pos->x > v12
      || *p_x > v12 && p_pos->x < v12 )
    {
      v13 = v11;
      v5 = v12;
      v3 = v13;
      goto LABEL_24;
    }
    dst_dir = GetXZAngle(&em32->pos_94, &pEmi->Data_8[v4].Pos_4);
    add = Muku2(src_dir, dst_dir, 3.1415927);
    if ( fabsf(add) <= 1.0471976 )
      break;
    v3 = -11550.0;
    v5 = 6921.0;
LABEL_24:
    pEmi = pG->pEmi_4F30;
    ++v4;
    if ( ++v16 >= (int)pEmi->Num_0 )
      return 0;
  }
  em32->field_BA4 = pEmi->Data_8[v4].Pos_4;
  *(uint32_t *)&em32->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// cEm32::setNext
// FO: 0x00107FC0 | RVA: 0x00108BC0 | VA: 0x00508BC0 | address: VERIFIED
// 1.1.0 FO: 0x00108080 | RVA: 0x00108C80 | VA: 0x00508C80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm32::setNext(cEm32 *this, uint32_t a2)
{
  uint32_t *pFile;
  float y;
  float z;
  cModelInfo *ModInfo;
  cModelInfo *ModInfo2;
  float v8;
  Vec newPos[8];
  float v10[8];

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
      pFile = this->pFile_380;
      this->ang_A0.y = v10[a2];
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x11]),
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
        case 1:
          this->flags_408 &= ~0x1000u;
          this->hp_324 = 0x5DC;
          *(uint32_t *)&this->r_no_0_FC = 0x301;
          break;
        case 2:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          *(uint32_t *)&this->r_no_0_FC = 0x401;
          break;
        case 4:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          this->flags_408 |= 0x100000u;
          ModInfo = this->ModInfo_D2C;
          if ( ModInfo )
          {
            this->flags_408 |= 0x40000u;
            cModelInfo::resetTexBlendTbl(ModInfo);
          }
          *(uint32_t *)&this->r_no_0_FC = 0x501;
          break;
        case 5:
          this->field_D9B = 1;
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          this->flags_408 |= 0x100000u;
          ModInfo2 = this->ModInfo_D2C;
          if ( ModInfo2 )
          {
            this->flags_408 |= 0x40000u;
            cModelInfo::resetTexBlendTbl(ModInfo2);
          }
          this->flags_408 |= 0x20000u;
          *(uint32_t *)&this->r_no_0_FC = 0x1000D01;
          break;
        case 6:
          this->hp_324 = this->hp_max_326;
          this->atari_2B4.m_flag_1A &= 0xFCFFu;
          this->flag_3D0 &= ~1u;
          *(uint32_t *)&this->r_no_0_FC = 0x1000D01;
          break;
        case 7:
          this->field_D9B = 1;
          this->deltaTimeRelated_D70 = 10.0;
          this->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 10.0;
          EffectEspDelete(ESP_CORE_FLAG_NONE, this->field_D97, this, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->field_D97, this);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, this->field_D97, this);
          em32TexrenderInit(this);
          *(uint32_t *)&this->r_no_0_FC = 0x1000601;
          break;
        default:
          this->flags_408 &= ~0x1000u;
          this->hp_324 = 0x1F4;
          *(uint32_t *)&this->r_no_0_FC = 0x201;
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
// call: void __usercall em32PlDivideSet(cEm32 *a1@<eax>)
//======================================================================
void em32PlDivideSet(cEm32 *pEm)
{
  cObj00 *obj00Ptr;
  cParts *i;
  float y;
  float z;
  float world_z;
  cObj00 *obj00Ptr2;
  cParts *j;
  float world_y;
  float world_z2;
  float world_z3;

  SetPlDamage(pEm, plemDivide);
  pG->playerHpCur_4FB4 = 0;
  pPL->be_flag_4 &= ~2u;
  pPL->ang_A0.y = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
  obj00Ptr = pEm->obj00Ptr_D34;
  if ( obj00Ptr )
  {
    cObj00::setScrAtari(obj00Ptr, 300.0);
    pEm->obj00Ptr_D34->be_flag_4 |= 2u;
    pEm->obj00Ptr_D34->pos_94 = pPL->pos_94;
    pEm->obj00Ptr_D34->pos_old_110 = pPL->pos_94;
    pEm->obj00Ptr_D34->ang_A0 = pPL->ang_A0;
    MotSetObj00(pEm->obj00Ptr_D34, (uint32_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9C)), 1u, 0);
    MotionMove(pEm->obj00Ptr_D34, 0);
    cModel::partsWorldCalc(pEm->obj00Ptr_D34);
    for ( i = pEm->obj00Ptr_D34->childParts_F4; i; i = i->nextParts_F4 )
    {
      y = i->world_70.y;
      i->world_old_7C.x = i->world_70.x;
      z = i->world_70.z;
      i->world_old_7C.y = y;
      i->world_old2_88.x = i->world_70.x;
      world_z = i->world_70.z;
      i->world_old_7C.z = z;
      i->world_old2_88.y = i->world_70.y;
      i->world_old2_88.z = world_z;
    }
    EstSet_0(pEm->obj00Ptr_D34, 0xFFFFFFFF, 0, 0, 0x2Au, 0x10u, ESP_CORE_FLAG_NONE, 0, pEm->obj00Ptr_D34, 0);
  }
  obj00Ptr2 = (cObj00 *)pEm->obj00Ptr_D38;
  if ( obj00Ptr2 )
  {
    cObj00::setScrAtari(obj00Ptr2, 300.0);
    pEm->obj00Ptr_D38->be_flag_4 |= 2u;
    pEm->obj00Ptr_D38->pos_94 = pPL->pos_94;
    pEm->obj00Ptr_D38->pos_old_110 = pPL->pos_94;
    pEm->obj00Ptr_D38->ang_A0 = pPL->ang_A0;
    MotSetObj00(
      (cObj00 *)pEm->obj00Ptr_D38,
      (uint32_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9D)),
      1u,
      0);
    MotionMove(pEm->obj00Ptr_D38, 0);
    cModel::partsWorldCalc(pEm->obj00Ptr_D38);
    for ( j = pEm->obj00Ptr_D38->childParts_F4; j; j = j->nextParts_F4 )
    {
      world_y = j->world_70.y;
      j->world_old_7C.x = j->world_70.x;
      world_z2 = j->world_70.z;
      j->world_old_7C.y = world_y;
      j->world_old2_88.x = j->world_70.x;
      world_z3 = j->world_70.z;
      j->world_old_7C.z = world_z2;
      j->world_old2_88.y = j->world_70.y;
      j->world_old2_88.z = world_z3;
    }
    EstSet_0(pEm->obj00Ptr_D34, 0xFFFFFFFF, 0, 0, 0x2Au, 0x11u, ESP_CORE_FLAG_NONE, 0, pEm->obj00Ptr_D34, 0);
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
}

//======================================================================
// em32RackBreakCk
// FO: 0x00108920 | RVA: 0x00109520 | VA: 0x00509520 | address: VERIFIED
// 1.1.0 FO: 0x001089E0 | RVA: 0x001095E0 | VA: 0x005095E0 | code: same
// called by: em32_R1_AtkWalk, em32_R1_Dash, em32_R1_Turn, em32_R1_Walk
// call: void __usercall em32RackBreakCk(cEm32 *a1@<edi>)
//======================================================================
void em32RackBreakCk(cEm32 *em32)
{
  uint32_t i;
  cEmRack *emRack;
  double pos_x;
  double v4;
  double pos_y;
  double v6;
  double pos_z;
  float v8;
  Vec src;

  src.x = 0.0;
  src.y = 0.0;
  src.z = 2000.0;
  PSMTXMultVec(em32->mat_C, &src, &src);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    emRack = (cEmRack *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (emRack->be_flag_4 & 0x201) == 1 && emRack->id_100 == EM_RACK && emRack->hp_324 > 0 )
    {
      pos_x = src.x - emRack->pos_94.x;
      v4 = pos_x * pos_x;
      pos_y = src.y - emRack->pos_94.y;
      v6 = v4;
      pos_z = src.z - emRack->pos_94.z;
      v8 = pos_y * pos_y + v6 + pos_z * pos_z;
      if ( v8 <= 9000000.0 )
        cEmRack::setBreak(emRack, &em32->pos_94);
    }
  }
}

//======================================================================
// em32BreakBarred
// FO: 0x00108A40 | RVA: 0x00109640 | VA: 0x00509640 | address: VERIFIED
// 1.1.0 FO: 0x00108B00 | RVA: 0x00109700 | VA: 0x00509700 | code: same
// called by: em32_R1_BreakBarred
//======================================================================
uint32_t em32BreakBarred(cEm32 *em32)
{
  uint32_t result;
  cEmBarred *emBarred;
  uint32_t i;
  Vec dst;
  float inv[3][4];

  PSMTXInverse(em32->mat_C, inv);
  result = 0;
  for ( i = 0; result < EmMgr.m_nArray_8; i = result )
  {
    emBarred = (cEmBarred *)((char *)EmMgr.m_Array_4 + result * EmMgr.m_blockSize_C);
    if ( (emBarred->be_flag_4 & 0x201) == 1 && emBarred->id_100 == EM_BARRED && emBarred->hp_324 > 0 )
    {
      PSMTXMultVec(inv, &emBarred->pos_94, &dst);
      if ( dst.x > -2000.0 && dst.x < 2000.0 && dst.y > -500.0 && dst.y < 500.0 && dst.z > 0.0 && dst.z < 1500.0 )
      {
        cEmBarred::setBreak(emBarred, &em32->pos_94);
        emBarred->ang_A0.y = em32->ang_A0.y;
        SndCall(6u, 0xDu, &emBarred->pos_94, 0, 0, 0);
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
void em32_R1_Dash(cEm32 *pEm)
{
  uint16_t *p_flag;
  int v3;
  uint32_t *pFile;
  uint32_t *pFile2;
  int v6;
  int v7;
  uint8_t rndRet;
  float v9;
  float mukuRet;
  float v11;
  float v12;
  float ang_y;

  pEm->flags_408 |= 0x10u;
  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  pEm->yarare_344.flag_24 &= ~0x40u;
  p_flag = &pEm->yarareInfo_430[0].flag_24;
  v3 = 0x1E;
  do
  {
    *p_flag &= ~0x40u;
    p_flag += 0x1A;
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
      pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5D));
      pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5E));
      pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5F));
      pFile2 = pEm->pFile_380;
      v6 = pFile2[0x60];
    }
    else
    {
      pFile = pEm->pFile_380;
      if ( pEm->field_D9B == 2 )
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pFile + pFile[0x30]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x31));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x32));
        pFile2 = pEm->pFile_380;
        v6 = pFile2[0x33];
      }
      else
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pFile + pFile[0x21]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x23));
        pFile2 = pEm->pFile_380;
        v6 = pFile2[0x24];
      }
    }
    pEm->blendMotFlags_CC4 = 5;
    pEm->blendMotData_CAC[2] = (uint16_t *)((char *)pFile2 + v6);
    pEm->field_BD4 = 10.0;
    pEm->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
    pEm->field_BD8 = 0.0;
    v7 = (Rnd() & 3) + 3;
    v9 = (float)v7;
    pEm->deltaTimeRelated_40C = v9;
    if ( v7 > 1 )
      pEm->deltaTimeRelated_40C = v9 + 1.0 - pG->deltaTime_70;
    pEm->field_BD0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  mukuRet = Muku(&pEm->pos_94, &pEm->field_A7C, pEm->ang_A0.y, 3.1415927);
  if ( mukuRet > 0.7853981852531433 )
    mukuRet = 0.78539819;
  if ( mukuRet < -0.7853981852531433 )
    mukuRet = -0.78539819;
  v11 = mukuRet * 324.6760748725316;
  v12 = v11 * 0.1000000014901161 + pEm->field_BD0 * 0.8999999761581421;
  pEm->field_BD0 = v12;
  ang_y = v12 * 0.003921568859368563 * 0.09817477315664291 + pEm->ang_A0.y;
  pEm->ang_A0.y = ang_y;
  pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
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
    if ( pEm->deltaTimeRelated_40C <= 0.0 )
    {
      pEm->deltaTimeRelated_D70 = 60.0;
      pEm->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      goto LABEL_59;
    }
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( em32StepUpCk(pEm) )
      goto LABEL_59;
    if ( pEm->field_A5C > 1.308996975421906 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      goto LABEL_59;
    }
  }
  if ( pEm->field_D9B == 1 )
  {
    if ( pEm->hp_324 <= 4 * pEm->hp_max_326 / 8 && (pEm->flags_408 & 0x100000) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else if ( pEm->field_A4C >= 0.52359879 || pEm->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( pEm->field_A4C < 0.7853981852531433 && pEm->l_pl_378 < 9000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
    }
  }
  else if ( pEm->field_D9B == 2 )
  {
    if ( pEm->field_A4C < 0.52359879 && pEm->l_pl_378 < 25000000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
  }
  else
  {
    if ( pEm->pos_94.x > 7000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
      goto LABEL_59;
    }
    if ( !em32AmbushAtkCk(pEm) )
    {
      if ( (pEm->flags_408 & 1) != 0 )
      {
        if ( pEm->field_AA4 < 1.0471976 && pEm->field_AA8 < 6250000.0 )
        {
          if ( Rnd() % 0xA < 5 || pEm->field_AA8 >= 4000000.0 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
          goto LABEL_59;
        }
        if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D78)
          && pEm->field_AA4 < 0.52359879
          && pEm->field_AA8 > 9000000.0
          && pEm->field_AA8 < 25000000.0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
          goto LABEL_59;
        }
      }
      if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D74) && pEm->l_pl_378 > 36000000.0 )
      {
        if ( Rnd() % 0xA < 8 )
        {
          rndRet = Rnd();
          FixedFrame::operator=(&pEm->deltaTimeRelated_D74, rndRet % 0x96 + 0x96);
        }
        else
        {
          em32JumpUpCk(pEm);
        }
      }
    }
  }
LABEL_59:
  if ( ((pEm->flags_408 & 0x1000) == 0 || !em32StepUpCk2(pEm))
    && (pEm->hp_324 > 1 || pEm->pos_94.x > 25338.0 || !em32JumpUpCk(pEm))
    && !em32StepUpCk3(pEm) )
  {
    em32RackBreakCk(pEm);
    if ( pEm->deltaTimeRelated_D88 > 30.0 && pEm->field_D9B && (pEm->deltaTimeRelated_D88 = 0.0, Rnd() % 0xA >= 5) )
      *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
    else
      em32BreathSe(pEm);
  }
}

//======================================================================
// em32_R1_Turn
// FO: 0x001093D0 | RVA: 0x00109FD0 | VA: 0x00509FD0 | address: VERIFIED
// 1.1.0 FO: 0x00109490 | RVA: 0x0010A090 | VA: 0x0050A090 | code: same
// called by: nobody found
//======================================================================
void em32_R1_Turn(cEm32 *pEm)
{
  double v1;
  uint32_t *pFile;
  int v3;
  int v4;
  float start_seq_frame;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_36;
    goto LABEL_23;
  }
  if ( pEm->field_D9B == 1 )
  {
    v1 = 0.0;
    if ( pEm->field_A5C < 2.35619455575943 )
    {
      start_seq_frame = 0.0;
      pFile = pEm->pFile_380;
      if ( pEm->field_A58 >= 0.0 )
      {
        v3 = pFile[0x66];
        v4 = pFile[0x65];
      }
      else
      {
        v3 = pFile[0x68];
        v4 = pFile[0x67];
      }
      goto LABEL_22;
    }
    pFile = pEm->pFile_380;
    v3 = pFile[0x64];
    v4 = pFile[0x63];
  }
  else
  {
    v1 = 0.0;
    if ( pEm->field_D9B == 2 )
    {
      if ( pEm->field_A5C < 2.35619455575943 )
      {
        start_seq_frame = 0.0;
        pFile = pEm->pFile_380;
        if ( pEm->field_A58 >= 0.0 )
        {
          v3 = pFile[0x37];
          v4 = pFile[0x36];
        }
        else
        {
          v3 = pFile[0x39];
          v4 = pFile[0x38];
        }
        goto LABEL_22;
      }
      pFile = pEm->pFile_380;
      v3 = pFile[0x35];
      v4 = pFile[0x34];
    }
    else
    {
      if ( pEm->field_A5C < 2.35619455575943 )
      {
        start_seq_frame = 0.0;
        pFile = pEm->pFile_380;
        if ( pEm->field_A58 >= 0.0 )
        {
          v3 = pFile[0x18];
          v4 = pFile[0x17];
        }
        else
        {
          v3 = pFile[0x1A];
          v4 = pFile[0x19];
        }
        goto LABEL_22;
      }
      pFile = pEm->pFile_380;
      v3 = pFile[0x20];
      v4 = pFile[0x1F];
    }
  }
  start_seq_frame = v1;
LABEL_22:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + v4),
    (uint16_t *)((char *)pFile + v3),
    0xAu,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
  pEm->field_D99 = 0;
  ++pEm->r_no_2_FE;
LABEL_23:
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_D99 )
    {
      pEm->deltaTimeRelated_D70 = 60.0;
      pEm->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      em32RackBreakCk(pEm);
      em32BreathSe(pEm);
      return;
    }
    if ( pEm->field_A5C > 1.308996975421906 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      em32RackBreakCk(pEm);
      em32BreathSe(pEm);
      return;
    }
    if ( pEm->field_D9B == 2 && pEm->field_A4C < 0.52359879 && pEm->l_pl_378 < 25000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      em32RackBreakCk(pEm);
      em32BreathSe(pEm);
      return;
    }
    if ( Rnd() % 0xA < 5 && pEm->l_pl_378 >= 49000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      em32RackBreakCk(pEm);
      em32BreathSe(pEm);
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_36:
  em32RackBreakCk(pEm);
  em32BreathSe(pEm);
}

//======================================================================
// em32EscapeAction
// FO: 0x00109710 | RVA: 0x0010A310 | VA: 0x0050A310 | address: VERIFIED
// 1.1.0 FO: 0x001097D0 | RVA: 0x0010A3D0 | VA: 0x0050A3D0 | code: same
// address taken by: em32_R1_LongAtk
//======================================================================
void em32EscapeAction(cEm32 *pEm)
{
  SetPlDamage(pEm, plemEscape_em32);
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em32AtkCk2
// FO: 0x00109740 | RVA: 0x0010A340 | VA: 0x0050A340 | address: VERIFIED
// 1.1.0 FO: 0x00109800 | RVA: 0x0010A400 | VA: 0x0050A400 | code: same
// called by: em32AtkCk, em32_R1_AmbushAtk, em32_R1_Atk, em32_R1_AtkWalk, em32_R1_BreakBarred, em32_R1_Ground, em32_R1_LongAtk, em32_R1_P_Atk (+5 more)
// call: void __usercall em32AtkCk2(cEm32 *a1@<esi>, int a2@<ecx>, Vec *a3, Vec *pPosOld)
//======================================================================
void em32AtkCk2(cEm32 *em32, int a2, Vec *pPos3, Vec *pPosOld)
{
  int emAtkHitCkRet;
  uint8_t r_no_1;
  char v7;
  Vec pPos;
  Vec pAng;

  if ( !em32->field_D99 )
  {
    emAtkHitCkRet = EmAtkHitCk(&stru_7F6E30[a2], pPos3, pPosOld, 0);
    v7 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em32->field_D99 = 1;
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
          EmPlBloodSet2(em32, pPos3, 1u, 0x2Au, 0x2Au);
        }
        switch ( a2 )
        {
          case 0:
          case 2:
            SndCall(8u, 7u, &em32->pos_94, em32->id_100, 0, em32);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em32->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 4:
            goto LABEL_13;
          case 6:
            r_no_1 = em32->r_no_1_FD;
            if ( r_no_1 == 0x1C )
            {
              EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Fu, ESP_CORE_FLAG_NONE, 0, em32, 0);
            }
            else if ( r_no_1 == 0xB )
            {
              EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x30u, ESP_CORE_FLAG_NONE, 0, em32, 0);
            }
LABEL_13:
            SndCall(8u, 0x1Bu, &em32->pos_94, em32->id_100, 0, em32);
            if ( pG->playerHpCur_4FB4 <= 0 )
            {
              if ( pSys->eff_country_9 )
              {
                em32PlDivideSet(em32);
              }
              else
              {
                EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Au, 0x2Eu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
                pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em32->pos_94);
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
        EmSubBloodSet(em32, pPos3, 1u, 0xFFu, 0xFFu);
        em32->field_D99 = 1;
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
// call: __thiscall
//======================================================================
cEm32 *cEm32::cEm32(cEm32 *this)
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
// call: __thiscall
//======================================================================
void cEm32::cEm32_dtor_0(cEm32 *this)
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
// call: __thiscall
//======================================================================
cEm32 *cEm32::cEm32_dtor(cEm32 *this, int a2)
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
void plem32_P_CatchHit(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch2;
  cObj *obj;
  cParts *PartsPtr;
  float z;
  int v8;
  float Wall_norm_z;
  float y;
  float pos_z;
  void *pFile2;
  Vec vec2;
  Vec vec3;

  pEmCatch = player->pEmCatch_3C0;
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x9F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchMotionMove(player, 1.0, 1.0);
      if ( pSys->eff_country_9 )
        EstSet_0(
          player,
          0xFFFFFFFF,
          0,
          0,
          0x2Au,
          0x2Cu,
          ESP_CORE_FLAG_NONE,
          HIBYTE(pEmCatch[3].LightInfo_164.mat_0[1][2]),
          player->pEmCatch_3C0,
          0);
      else
        EstSet_0(
          player,
          0xFFFFFFFF,
          0,
          0,
          0x2Au,
          0x2Du,
          ESP_CORE_FLAG_NONE,
          HIBYTE(pEmCatch[3].LightInfo_164.mat_0[1][2]),
          player->pEmCatch_3C0,
          0);
      ++player->r_no_2_FE;
      break;
    case 1:
      EmCatchMotionMove(player, 1.0, 1.0);
      if ( player->Motion_1D8.Seq_frame_B8 > 109.6999969482422
        && player->Motion_1D8.Seq_frame_B8 < 110.3000030517578
        && pSys->eff_country_9 )
      {
        em32PlDivideSet2((uint32_t)player->pEmCatch_3C0);
        player->be_flag_4 &= ~2u;
      }
      pEmCatch2 = pPL->pEmCatch_3C0;
      if ( pEmCatch2->r_no_0_FC != 1 || pEmCatch2->r_no_1_FD != 0x1E )
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch[3].LightInfo_164.mat_0[1][2]), player->pEmCatch_3C0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch[3].LightInfo_164.mat_0[1][2]), player->pEmCatch_3C0);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, HIBYTE(pEmCatch[3].LightInfo_164.mat_0[1][2]), player->pEmCatch_3C0);
        goto LABEL_22;
      }
      break;
    case 2:
      player->be_flag_4 |= 2u;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xA0]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cPlWep::setTrans(player->Wep_7D8, 0, 0);
      obj = cManager_cObj_::create(&ObjMgr, 0xB);
      LODWORD(pEmCatch[3].Wall_norm_11C.z) = obj;
      if ( obj )
      {
        cModel::modelInit(
          obj,
          (cModelData *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xAC)),
          (uint32_t)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0xAB));
        *(uint16_t *)(LODWORD(pEmCatch[3].Wall_norm_11C.z) + 0x2CE) &= 0xFCFFu;
        PartsPtr = cModel::getPartsPtr(pPL, 0xA);
        z = pEmCatch[3].Wall_norm_11C.z;
        vec2.x = 0.0;
        v8 = *(uint32_t *)(LODWORD(z) + 0xF4);
        vec2.y = 0.0;
        vec2.z = 0.0;
        *(uint32_t *)(v8 + 0x6C) = PartsPtr;
        vec3.x = 500.0;
        vec3.y = 0.0;
        Wall_norm_z = pEmCatch[3].Wall_norm_11C.z;
        vec3.z = 0.0;
        cLightInfo::init2((cLightInfo *)(LODWORD(Wall_norm_z) + 0x164), 1u, 1, &vec2, &vec3, 1u);
        *(uint32_t *)(LODWORD(pEmCatch[3].Wall_norm_11C.z) + 0x34C) = pPL;
        cModel::getPartsPtr((cModel *)LODWORD(pEmCatch[3].Wall_norm_11C.z), 1)->ang_A0.y = 3.1415927;
      }
      player->m_Work0_408 = 15.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 15.0;
      ++player->r_no_2_FE;
      goto LABEL_16;
    case 3:
LABEL_16:
      if ( player->m_Work0_408 <= 0.0 )
      {
        if ( MotionMove(player, 0) )
        {
          if ( LODWORD(pEmCatch[3].Wall_norm_11C.z) )
          {
            cObjMgr::destroy(&ObjMgr, (cObj *)LODWORD(pEmCatch[3].Wall_norm_11C.z));
            pEmCatch[3].Wall_norm_11C.z = 0.0;
          }
          cPlWep::setTrans(player->Wep_7D8, 1, 0);
          player->atari_2B4.m_flag_1A |= 0x300u;
LABEL_22:
          EndPlDamage();
          cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
        }
      }
      else
      {
        player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(player, 1.0, 1.0);
      }
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  pos_z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->pFile_380 = pFile2;
  player->Catch_at_adj_3B0.z = pos_z;
}

//======================================================================
// em32AtkCk
// FO: 0x00109FD0 | RVA: 0x0010ABD0 | VA: 0x0050ABD0 | address: VERIFIED
// 1.1.0 FO: 0x0010A090 | RVA: 0x0010AC90 | VA: 0x0050AC90 | code: same
// called by: nobody found
// call: void __usercall em32AtkCk(cEm32 *pEm@<ecx>, int em_atk_no, int part_no@<eax>)
//======================================================================
void em32AtkCk(cEm32 *pEm, int em_atk_no, int part_no)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(pEm, part_no);
  em32AtkCk2(pEm, em_atk_no, &PartsPtr->world_70, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm32::cEm32_0
// FO: 0x0010A000 | RVA: 0x0010AC00 | VA: 0x0050AC00 | address: VERIFIED
// 1.1.0 FO: 0x0010A0C0 | RVA: 0x0010ACC0 | VA: 0x0050ACC0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm32 *cEm32::cEm32_0(cEm32 *em32)
{
  if ( !em32 )
    return 0;
  cEm::cEm(em32);
  em32->__vftable = &cEm32::`vftable';
  return em32;
}

//======================================================================
// Em32Init
// FO: 0x0010A030 | RVA: 0x0010AC30 | VA: 0x0050AC30 | address: VERIFIED
// 1.1.0 FO: 0x0010A0F0 | RVA: 0x0010ACF0 | VA: 0x0050ACF0 | code: same
// address taken by: prologEm32
//======================================================================
cEm32 *Em32Init(cEm32 *em32)
{
  cEm32 *result;

  if ( em32 )
  {
    result = (cEm32 *)cEm::cEm(em32);
    em32->__vftable = &cEm32::`vftable';
    em32->Motion_1D8.Mot_flag_44 |= 0x800000u;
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
void em32_R1_Walk(cEm32 *pEm)
{
  uint16_t *p_flag;
  int v3;
  uint32_t *pFile;
  uint32_t *pFile2;
  int v6;
  Vec *p_pos;
  uint8_t rndRet;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  float pEma;
  float pEmb;
  float pEmc;
  float pEmd;

  pEm->flags_408 |= 0x10u;
  pEm->yarareInfo_430[0x1B].flag_24 |= 1u;
  pEm->yarare_344.flag_24 &= ~0x40u;
  p_flag = &pEm->yarareInfo_430[0].flag_24;
  v3 = 0x1E;
  do
  {
    *p_flag &= ~0x40u;
    p_flag += 0x1A;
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
      pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3F));
      pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40));
      pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41));
      pFile2 = pEm->pFile_380;
      v6 = pFile2[0x42];
    }
    else
    {
      pFile = pEm->pFile_380;
      if ( pEm->field_D9B == 2 )
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pFile + pFile[0x3A]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3B));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C));
        pFile2 = pEm->pFile_380;
        v6 = pFile2[0x3D];
      }
      else
      {
        pEm->blendMotData_CAC[0] = (uint16_t *)((char *)pFile + pFile[0xB]);
        pEm->blendMotData_CAC[3] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC));
        pEm->blendMotData_CAC[1] = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD));
        pFile2 = pEm->pFile_380;
        v6 = pFile2[0xE];
      }
    }
    pEm->blendMotData_CAC[2] = (uint16_t *)((char *)pFile2 + v6);
    pEm->blendMotFlags_CC4 = 5;
    pEm->field_BD4 = 10.0;
    pEm->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
    if ( pEm->r_no_3_FF )
      pEm->field_BD4 = 0.0;
    pEm->field_BD8 = 0.0;
    pEm->field_BD0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  p_pos = &pEm->pos_94;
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
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      goto LABEL_59;
    }
  }
  if ( pEm->field_D9B == 1 )
  {
    if ( pEm->hp_324 <= 4 * pEm->hp_max_326 / 8 && (pEm->flags_408 & 0x100000) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    }
    else if ( pEm->field_A4C >= 0.52359879 || pEm->l_pl_378 >= 9000000.0 || Rnd() % 0xA < 5 )
    {
      if ( pEm->field_A4C < 0.7853981852531433 && pEm->l_pl_378 < 9000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
    }
    goto LABEL_57;
  }
  if ( pEm->field_D9B == 2 )
  {
    if ( pEm->field_A4C < 0.52359879 && pEm->l_pl_378 < 25000000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
    goto LABEL_57;
  }
  if ( p_pos->x > 7000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    goto LABEL_57;
  }
  if ( !em32AmbushAtkCk(pEm) )
  {
    if ( (pEm->flags_408 & 1) != 0 )
    {
      if ( pEm->field_AA4 < 1.0471976 && pEm->field_AA8 < 6250000.0 )
      {
        if ( Rnd() % 0xA < 5 || pEm->field_AA8 >= 4000000.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1001;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
        goto LABEL_57;
      }
      if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D78)
        && pEm->field_AA4 < 0.52359879
        && pEm->field_AA8 > 9000000.0
        && pEm->field_AA8 < 25000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
        goto LABEL_57;
      }
    }
    if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_D74) && pEm->l_pl_378 > 36000000.0 )
    {
      if ( Rnd() % 0xA < 8 )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&pEm->deltaTimeRelated_D74, rndRet % 0x96 + 0x96);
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
    part = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 4, &part->world_70, &part->world_old_7C);
    part2 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 4, &part2->world_70, &part2->world_old_7C);
    part3 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 4, &part3->world_70, &part3->world_old_7C);
    part4 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 4, &part4->world_70, &part4->world_old_7C);
    part5 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 4, &part5->world_70, &part5->world_old_7C);
    part6 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 4, &part6->world_70, &part6->world_old_7C);
    part7 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 4, &part7->world_70, &part7->world_old_7C);
    part8 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 4, &part8->world_70, &part8->world_old_7C);
    part9 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 4, &part9->world_70, &part9->world_old_7C);
  }
LABEL_59:
  if ( ((pEm->flags_408 & 0x1000) == 0 || !em32StepUpCk2(pEm))
    && (pEm->hp_324 > 1 || pEm->pos_94.x > 25338.0 || !em32JumpUpCk(pEm))
    && !em32StepUpCk3(pEm) )
  {
    em32RackBreakCk(pEm);
    if ( pEm->deltaTimeRelated_D88 > 30.0 && pEm->field_D9B && (pEm->deltaTimeRelated_D88 = 0.0, Rnd() % 0xA >= 5) )
      *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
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
void em32_R1_AtkWalk(cEm32 *pMod)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  uint8_t Core_kind;
  uint8_t Core_kind2;
  float pModa;
  float pModc;
  float pModd;
  float pMode;
  float pModb;
  float pModf;
  float pModg;
  float pModh;

  pMod->flags_408 |= 0x10u;
  switch ( pMod->r_no_2_FE )
  {
    case 0:
      pMod->blendMotData_CAC[0] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x6D));
      pMod->blendMotData_CAC[3] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x6E));
      pMod->blendMotData_CAC[1] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x6F));
      Core_kind = pMod->field_D97;
      pMod->blendMotData_CAC[2] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x70));
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x2Au, 0x25u, ESP_CORE_FLAG_NONE, Core_kind, pMod, 0);
      pMod->blendMotFlags_CC4 = 1;
      pMod->field_BD4 = 10.0;
      pMod->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
      pMod->field_BD8 = 0.0;
      pMod->field_BD0 = 0.0;
      pMod->field_D99 = 0;
      ++pMod->r_no_2_FE;
      goto LABEL_3;
    case 1:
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
        *(uint32_t *)&pMod->r_no_0_FC = 0xD01;
        em32RackBreakCk(pMod);
        return;
      }
      if ( pMod->field_A5C > 1.308996975421906 )
        goto LABEL_24;
      ++pMod->r_no_2_FE;
      em32RackBreakCk(pMod);
      return;
    case 2:
      pMod->blendMotData_CAC[0] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x4F));
      pMod->blendMotData_CAC[3] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x50));
      pMod->blendMotData_CAC[1] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x51));
      Core_kind2 = pMod->field_D97;
      pMod->blendMotData_CAC[2] = (uint16_t *)((char *)pMod->pFile_380 + *((uint32_t *)pMod->pFile_380 + 0x52));
      pMod->blendMotFlags_CC4 = 5;
      EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 0x2Au, 0x26u, ESP_CORE_FLAG_NONE, Core_kind2, pMod, 0);
      pMod->field_BD4 = 10.0;
      pMod->field_BD4 = 1.0 - pG->deltaTime_70 + 10.0;
      pMod->field_BD8 = 0.0;
      pMod->field_D99 = 0;
      ++pMod->r_no_2_FE;
      goto LABEL_13;
    case 3:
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
        *(uint32_t *)&pMod->r_no_0_FC = 0xD01;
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
            *(uint32_t *)&pMod->r_no_0_FC = 0x2001;
            em32RackBreakCk(pMod);
            return;
          }
        }
        if ( Rnd() % 0xA >= 8 )
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          *(uint32_t *)&pMod->r_no_0_FC = 0x1F01;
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
            part = cModel::getPartsPtr(pMod, 0x55);
            em32AtkCk2(pMod, 6, &part->world_70, &part->world_old_7C);
            part2 = cModel::getPartsPtr(pMod, 0x56);
            em32AtkCk2(pMod, 6, &part2->world_70, &part2->world_old_7C);
            part3 = cModel::getPartsPtr(pMod, 0x57);
            em32AtkCk2(pMod, 6, &part3->world_70, &part3->world_old_7C);
            part4 = cModel::getPartsPtr(pMod, 0x58);
            em32AtkCk2(pMod, 6, &part4->world_70, &part4->world_old_7C);
            part5 = cModel::getPartsPtr(pMod, 0x59);
            em32AtkCk2(pMod, 6, &part5->world_70, &part5->world_old_7C);
            part6 = cModel::getPartsPtr(pMod, 0x5A);
            em32AtkCk2(pMod, 6, &part6->world_70, &part6->world_old_7C);
            part7 = cModel::getPartsPtr(pMod, 0x5B);
            em32AtkCk2(pMod, 6, &part7->world_70, &part7->world_old_7C);
            part8 = cModel::getPartsPtr(pMod, 0x5C);
            em32AtkCk2(pMod, 6, &part8->world_70, &part8->world_old_7C);
            part9 = cModel::getPartsPtr(pMod, 0x5D);
            em32AtkCk2(pMod, 6, &part9->world_70, &part9->world_old_7C);
          }
LABEL_39:
          em32RackBreakCk(pMod);
        }
        else
        {
          EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
          *(uint32_t *)&pMod->r_no_0_FC = 0x801;
          em32RackBreakCk(pMod);
        }
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pMod->field_D97, pMod);
LABEL_24:
        *(uint32_t *)&pMod->r_no_0_FC = 0xC01;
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
void em32_R1_AmbushAtk(cEm32 *actionFuncParam)
{
  uint32_t *pFile;
  double v3;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  float start_seq_frame;
  float v13;
  float actionFuncParama;
  float actionFuncParamb;

  actionFuncParam->flags_408 |= 0x10u;
  if ( actionFuncParam->r_no_2_FE )
  {
    if ( actionFuncParam->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = actionFuncParam->pFile_380;
    start_seq_frame = 0.0;
    if ( actionFuncParam->r_no_3_FF )
    {
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x4B]),
        (uint16_t *)((char *)pFile + pFile[0x4C]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      v3 = actionFuncParam->ang_A0.y - 1.570796370506287;
    }
    else
    {
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x49]),
        (uint16_t *)((char *)pFile + pFile[0x4A]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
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
          *(uint32_t *)&actionFuncParam->r_no_0_FC = 0x801;
        }
        else
        {
          actionFuncParam->deltaTimeRelated_D70 = 60.0;
          actionFuncParam->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(uint32_t *)&actionFuncParam->r_no_0_FC = 0xD01;
        }
      }
      else
      {
        *(uint32_t *)&actionFuncParam->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(actionFuncParam, 0x12);
      em32AtkCk2(actionFuncParam, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
      part = cModel::getPartsPtr(actionFuncParam, 0x13);
      em32AtkCk2(actionFuncParam, 0, &part->world_70, &part->world_old_7C);
      part2 = cModel::getPartsPtr(actionFuncParam, 0x14);
      em32AtkCk2(actionFuncParam, 0, &part2->world_70, &part2->world_old_7C);
      part3 = cModel::getPartsPtr(actionFuncParam, 0x15);
      em32AtkCk2(actionFuncParam, 0, &part3->world_70, &part3->world_old_7C);
      part4 = cModel::getPartsPtr(actionFuncParam, 0x16);
      em32AtkCk2(actionFuncParam, 0, &part4->world_70, &part4->world_old_7C);
      part5 = cModel::getPartsPtr(actionFuncParam, 0x17);
      em32AtkCk2(actionFuncParam, 0, &part5->world_70, &part5->world_old_7C);
      part6 = cModel::getPartsPtr(actionFuncParam, 0x18);
      em32AtkCk2(actionFuncParam, 0, &part6->world_70, &part6->world_old_7C);
      part7 = cModel::getPartsPtr(actionFuncParam, 0x19);
      em32AtkCk2(actionFuncParam, 0, &part7->world_70, &part7->world_old_7C);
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
void em32_R1_Atk(cEm32 *pEm)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x45)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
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
          *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      }
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x12);
    em32AtkCk2(pEm, 0, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    part = cModel::getPartsPtr(pEm, 0x13);
    em32AtkCk2(pEm, 0, &part->world_70, &part->world_old_7C);
    part2 = cModel::getPartsPtr(pEm, 0x14);
    em32AtkCk2(pEm, 0, &part2->world_70, &part2->world_old_7C);
    part3 = cModel::getPartsPtr(pEm, 0x15);
    em32AtkCk2(pEm, 0, &part3->world_70, &part3->world_old_7C);
    part4 = cModel::getPartsPtr(pEm, 0x16);
    em32AtkCk2(pEm, 0, &part4->world_70, &part4->world_old_7C);
    part5 = cModel::getPartsPtr(pEm, 0x17);
    em32AtkCk2(pEm, 0, &part5->world_70, &part5->world_old_7C);
    part6 = cModel::getPartsPtr(pEm, 0x18);
    em32AtkCk2(pEm, 0, &part6->world_70, &part6->world_old_7C);
    part7 = cModel::getPartsPtr(pEm, 0x19);
    em32AtkCk2(pEm, 0, &part7->world_70, &part7->world_old_7C);
  }
}

//======================================================================
// em32_R1_br_Catch
// FO: 0x0010BB90 | RVA: 0x0010C790 | VA: 0x0050C790 | address: VERIFIED
// 1.1.0 FO: 0x0010BC50 | RVA: 0x0010C850 | VA: 0x0050C850 | code: same
// called by: nobody found
//======================================================================
void em32_R1_br_Catch(cEm32 *em32)
{
  uint32_t flags;
  float x;
  float z;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  float dst_dir;
  Vec pos0;
  Vec pos1;

  if ( em32->hp_324 > 0 )
  {
    if ( em32->r_no_2_FE )
    {
      flags = em32->flags_408;
      if ( (flags & 1) != 0 && (flags & 0x80000) != 0 && (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        dst_dir = GetXZAngle(&pPL->pos_94, &em32->pos_94);
        Muku2(pPL->ang_A0.y, dst_dir, 3.1415927);
        x = em32->pos_94.x;
        z = em32->pos_94.z;
        pos0.y = em32->pos_94.y;
        pos0.z = z;
        pos0.x = x;
        pos1 = pPL->pos_94;
        pos0.y = pPL->pos_94.y + 500.0;
        pos1.y = pPL->pos_94.y + 500.0;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
          PartsPtr = cModel::getPartsPtr(em32, 0x12);
          em32AtkCk2(em32, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          part = cModel::getPartsPtr(em32, 0x13);
          em32AtkCk2(em32, 1, &part->world_70, &part->world_old_7C);
          part2 = cModel::getPartsPtr(em32, 0x14);
          em32AtkCk2(em32, 1, &part2->world_70, &part2->world_old_7C);
          part3 = cModel::getPartsPtr(em32, 0x15);
          em32AtkCk2(em32, 1, &part3->world_70, &part3->world_old_7C);
          part4 = cModel::getPartsPtr(em32, 0x16);
          em32AtkCk2(em32, 1, &part4->world_70, &part4->world_old_7C);
          part5 = cModel::getPartsPtr(em32, 0x17);
          em32AtkCk2(em32, 1, &part5->world_70, &part5->world_old_7C);
          part6 = cModel::getPartsPtr(em32, 0x18);
          em32AtkCk2(em32, 1, &part6->world_70, &part6->world_old_7C);
          part7 = cModel::getPartsPtr(em32, 0x19);
          em32AtkCk2(em32, 1, &part7->world_70, &part7->world_old_7C);
          if ( em32->field_D99 )
            *(uint32_t *)&em32->r_no_0_FC = 0x1101;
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
void em32_R1_LongAtk(cEm32 *actionFuncParam)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  float v11;
  Vec dst;
  float inv[3][4];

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
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x47)),
      (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x48)),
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
    game = pG;
    actionFuncParam->deltaTimeRelated_D78 = 1.0 - pG->deltaTime_70 + 600.0;
    actionFuncParam->deltaTimeRelated_40C = 10.0;
    actionFuncParam->deltaTimeRelated_40C = 1.0 - game->deltaTime_70 + 10.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 25.0;
    actionFuncParam->field_414 = 15.0;
    actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 15.0;
    actionFuncParam->deltaTimeRelated_410 = 25.0;
    actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 25.0;
    actionFuncParam->field_414 = 15.0;
    actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 15.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      actionFuncParam->deltaTimeRelated_410 = 27.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 27.0;
      actionFuncParam->field_414 = 13.0;
      actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 13.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 2u )
    {
      actionFuncParam->deltaTimeRelated_410 = 30.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 30.0;
      actionFuncParam->field_414 = 10.0;
      actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 10.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      actionFuncParam->deltaTimeRelated_410 = 22.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 22.0;
      actionFuncParam->field_414 = 18.0;
      actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 18.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      actionFuncParam->deltaTimeRelated_410 = 20.0;
      actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 20.0;
      actionFuncParam->field_414 = 20.0;
      actionFuncParam->field_414 = 1.0 - game->deltaTime_70 + 20.0;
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
          *(uint32_t *)&actionFuncParam->r_no_0_FC = 0xD01;
        }
        else
        {
          *(uint32_t *)&actionFuncParam->r_no_0_FC = 0x801;
        }
      }
      else
      {
        *(uint32_t *)&actionFuncParam->r_no_0_FC = 0xC01;
      }
    }
  }
  else
  {
    if ( (actionFuncParam->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(actionFuncParam, 0x12);
      em32AtkCk2(actionFuncParam, 2, &PartsPtr->world_70, &PartsPtr->world_old_7C);
      part = cModel::getPartsPtr(actionFuncParam, 0x13);
      em32AtkCk2(actionFuncParam, 2, &part->world_70, &part->world_old_7C);
      part2 = cModel::getPartsPtr(actionFuncParam, 0x14);
      em32AtkCk2(actionFuncParam, 2, &part2->world_70, &part2->world_old_7C);
      part3 = cModel::getPartsPtr(actionFuncParam, 0x15);
      em32AtkCk2(actionFuncParam, 2, &part3->world_70, &part3->world_old_7C);
      part4 = cModel::getPartsPtr(actionFuncParam, 0x16);
      em32AtkCk2(actionFuncParam, 2, &part4->world_70, &part4->world_old_7C);
      part5 = cModel::getPartsPtr(actionFuncParam, 0x17);
      em32AtkCk2(actionFuncParam, 2, &part5->world_70, &part5->world_old_7C);
      part6 = cModel::getPartsPtr(actionFuncParam, 0x18);
      em32AtkCk2(actionFuncParam, 2, &part6->world_70, &part6->world_old_7C);
      part7 = cModel::getPartsPtr(actionFuncParam, 0x19);
      em32AtkCk2(actionFuncParam, 2, &part7->world_70, &part7->world_old_7C);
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
void em32_R1_TunnelAtk(cEm32 *actionFuncParam)
{
  uint32_t *pFile;
  int v2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  float start_seq_frame;

  actionFuncParam->flags_408 |= 0xC50u;
  switch ( actionFuncParam->r_no_2_FE )
  {
    case 0:
      start_seq_frame = 0.0;
      if ( actionFuncParam->field_D9B == 1 )
      {
        pFile = actionFuncParam->pFile_380;
        v2 = pFile[0x3E];
      }
      else
      {
        pFile = actionFuncParam->pFile_380;
        if ( actionFuncParam->field_D9B != 2 )
        {
          MotionSetCore(
            actionFuncParam,
            &actionFuncParam->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x4D]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
LABEL_8:
          *(uint16_t *)&actionFuncParam->field_D99 = 0;
          actionFuncParam->deltaTimeRelated_40C = 15.0;
          game = pG;
          actionFuncParam->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
          game2 = pG;
          if ( pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            actionFuncParam->deltaTimeRelated_410 = 18.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 18.0;
          }
          if ( game2->dynamicDifficultyLevel_4F98 < 2u )
          {
            actionFuncParam->deltaTimeRelated_410 = 20.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 20.0;
          }
          if ( game2->dynamicDifficultyLevel_4F98 > 6u )
          {
            actionFuncParam->deltaTimeRelated_410 = 12.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 12.0;
          }
          if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
          {
            actionFuncParam->deltaTimeRelated_410 = 10.0;
            actionFuncParam->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 10.0;
          }
          actionFuncParam->field_418 = Rnd() & 1;
          ++actionFuncParam->r_no_2_FE;
          goto LABEL_17;
        }
        v2 = pFile[0xA];
      }
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)pFile + v2),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      goto LABEL_8;
    case 1:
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
    case 2:
      MotionSetCore(
        actionFuncParam,
        &actionFuncParam->Motion_1D8,
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x55)),
        (uint16_t *)((char *)actionFuncParam->pFile_380 + *((uint32_t *)actionFuncParam->pFile_380 + 0x56)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(actionFuncParam, 0xFFFFFFFF, 0, 0, 0x2Au, 0x21u, ESP_CORE_FLAG_NONE, 0, actionFuncParam, 0);
      actionFuncParam->field_D99 = 0;
      actionFuncParam->deltaTimeRelated_40C = 1.0;
      ++actionFuncParam->r_no_2_FE;
      goto LABEL_24;
    case 3:
LABEL_24:
      if ( MotionMove(actionFuncParam, 0) )
      {
        *(uint32_t *)&actionFuncParam->r_no_0_FC = 0x1001401;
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
          part = cModel::getPartsPtr(actionFuncParam, 0x55);
          em32AtkCk2(actionFuncParam, 5, &part->world_70, &part->world_old_7C);
          part2 = cModel::getPartsPtr(actionFuncParam, 0x56);
          em32AtkCk2(actionFuncParam, 5, &part2->world_70, &part2->world_old_7C);
          part3 = cModel::getPartsPtr(actionFuncParam, 0x57);
          em32AtkCk2(actionFuncParam, 5, &part3->world_70, &part3->world_old_7C);
          part4 = cModel::getPartsPtr(actionFuncParam, 0x58);
          em32AtkCk2(actionFuncParam, 5, &part4->world_70, &part4->world_old_7C);
          part5 = cModel::getPartsPtr(actionFuncParam, 0x59);
          em32AtkCk2(actionFuncParam, 5, &part5->world_70, &part5->world_old_7C);
          part6 = cModel::getPartsPtr(actionFuncParam, 0x5A);
          em32AtkCk2(actionFuncParam, 5, &part6->world_70, &part6->world_old_7C);
          part7 = cModel::getPartsPtr(actionFuncParam, 0x5B);
          em32AtkCk2(actionFuncParam, 5, &part7->world_70, &part7->world_old_7C);
          part8 = cModel::getPartsPtr(actionFuncParam, 0x5C);
          em32AtkCk2(actionFuncParam, 5, &part8->world_70, &part8->world_old_7C);
          part9 = cModel::getPartsPtr(actionFuncParam, 0x5D);
          em32AtkCk2(actionFuncParam, 5, &part9->world_70, &part9->world_old_7C);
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
void em32_R1_br_C_Atk(cEm32 *em32)
{
  float y;
  float z;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  Vec pos0;
  Vec pos1;

  if ( em32->hp_324 > 0 )
  {
    if ( em32->r_no_2_FE )
    {
      y = em32->pos_94.y;
      z = em32->pos_94.z;
      pos0.x = em32->pos_94.x;
      pos0.y = y;
      pos0.z = z;
      pos1 = pPL->pos_94;
      pos0.y = pPL->pos_94.y + 500.0;
      pos1.y = pPL->pos_94.y + 500.0;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          PartsPtr = cModel::getPartsPtr(em32, 0x12);
          em32AtkCk2(em32, 3, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          part = cModel::getPartsPtr(em32, 0x13);
          em32AtkCk2(em32, 3, &part->world_70, &part->world_old_7C);
          part2 = cModel::getPartsPtr(em32, 0x14);
          em32AtkCk2(em32, 3, &part2->world_70, &part2->world_old_7C);
          part3 = cModel::getPartsPtr(em32, 0x15);
          em32AtkCk2(em32, 3, &part3->world_70, &part3->world_old_7C);
          part4 = cModel::getPartsPtr(em32, 0x16);
          em32AtkCk2(em32, 3, &part4->world_70, &part4->world_old_7C);
          part5 = cModel::getPartsPtr(em32, 0x17);
          em32AtkCk2(em32, 3, &part5->world_70, &part5->world_old_7C);
          part6 = cModel::getPartsPtr(em32, 0x18);
          em32AtkCk2(em32, 3, &part6->world_70, &part6->world_old_7C);
          part7 = cModel::getPartsPtr(em32, 0x19);
          em32AtkCk2(em32, 3, &part7->world_70, &part7->world_old_7C);
        }
        if ( em32->field_D99 )
          *(uint32_t *)&em32->r_no_0_FC = 0x1B01;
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
void em32_R1_P_Atk(cEm32 *pEm)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  cParts *part10;
  cParts *part11;
  float v13;
  Vec src;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x71)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x72)),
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
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    }
    else if ( pEm->field_A4C >= 0.7853981852531433 || pEm->l_pl_378 >= 9000000.0 )
    {
      if ( pEm->field_A5C <= 1.308996975421906 )
      {
        if ( pEm->field_D9B == 2 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
        }
        else if ( Rnd() % 0xA >= 5 || pEm->l_pl_378 < 49000000.0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x901;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
    }
  }
LABEL_22:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x54);
    em32AtkCk2(pEm, 6, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    part = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 6, &part->world_70, &part->world_old_7C);
    part2 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 6, &part2->world_70, &part2->world_old_7C);
    part3 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 6, &part3->world_70, &part3->world_old_7C);
    part4 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 6, &part4->world_70, &part4->world_old_7C);
    part5 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 6, &part5->world_70, &part5->world_old_7C);
    part6 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 6, &part6->world_70, &part6->world_old_7C);
    part7 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 6, &part7->world_70, &part7->world_old_7C);
    part8 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 6, &part8->world_70, &part8->world_old_7C);
    part9 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 6, &part9->world_70, &part9->world_old_7C);
    src.x = 0.0;
    part10 = cModel::getPartsPtr(pEm, 0x5A);
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(part10->mat_C, &src, &src);
    em32AtkCk2(pEm, 6, &src, &part10->world_old_7C);
    part11 = cModel::getPartsPtr(pEm, 0x5D);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(part11->mat_C, &src, &src);
    em32AtkCk2(pEm, 6, &src, &part11->world_old_7C);
  }
}

//======================================================================
// em32_R1_br_P_Catch
// FO: 0x0010D2B0 | RVA: 0x0010DEB0 | VA: 0x0050DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0010D370 | RVA: 0x0010DF70 | VA: 0x0050DF70 | code: same
// called by: nobody found
//======================================================================
void em32_R1_br_P_Catch(cEm32 *em32)
{
  uint32_t flags;
  float x;
  float z;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  float dst_dir;
  Vec pos0;
  Vec pos1;

  if ( em32->hp_324 > 0 )
  {
    if ( em32->r_no_2_FE )
    {
      flags = em32->flags_408;
      if ( (flags & 1) != 0 && (flags & 0x80000) != 0 && (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        dst_dir = GetXZAngle(&pPL->pos_94, &em32->pos_94);
        Muku2(pPL->ang_A0.y, dst_dir, 3.1415927);
        x = em32->pos_94.x;
        z = em32->pos_94.z;
        pos0.y = em32->pos_94.y;
        pos0.z = z;
        pos0.x = x;
        pos1 = pPL->pos_94;
        pos0.y = pPL->pos_94.y + 500.0;
        pos1.y = pPL->pos_94.y + 500.0;
        if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
          PartsPtr = cModel::getPartsPtr(em32, 0x12);
          em32AtkCk2(em32, 1, &PartsPtr->world_70, &PartsPtr->world_old_7C);
          part = cModel::getPartsPtr(em32, 0x13);
          em32AtkCk2(em32, 1, &part->world_70, &part->world_old_7C);
          part2 = cModel::getPartsPtr(em32, 0x14);
          em32AtkCk2(em32, 1, &part2->world_70, &part2->world_old_7C);
          part3 = cModel::getPartsPtr(em32, 0x15);
          em32AtkCk2(em32, 1, &part3->world_70, &part3->world_old_7C);
          part4 = cModel::getPartsPtr(em32, 0x16);
          em32AtkCk2(em32, 1, &part4->world_70, &part4->world_old_7C);
          part5 = cModel::getPartsPtr(em32, 0x17);
          em32AtkCk2(em32, 1, &part5->world_70, &part5->world_old_7C);
          part6 = cModel::getPartsPtr(em32, 0x18);
          em32AtkCk2(em32, 1, &part6->world_70, &part6->world_old_7C);
          part7 = cModel::getPartsPtr(em32, 0x19);
          em32AtkCk2(em32, 1, &part7->world_70, &part7->world_old_7C);
          if ( em32->field_D99 )
            *(uint32_t *)&em32->r_no_0_FC = 0x1E01;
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
void em32_R1_P_CatchHit(cEm32 *em32)
{
  cObj00 *obj00Ptr;
  cModel *obj00Ptr2;
  float z;

  cDmgInfo::set(&em32->m_DmgInfo_328, 0, 2u);
  switch ( em32->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xA5)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xA6)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, 248.53999, 0.0, -3618.97, plem32_P_CatchHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0xEu, ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
      SndStop(em32->SndHandleId_D90, 0);
      em32->field_D94 = 0x80;
      SndCall(8u, 0xDu, &em32->pos_94, em32->id_100, 0, em32);
      em32->SndHandleId_41C = SndCall(8u, 0x1Cu, &em32->pos_94, em32->id_100, 0, em32);
      em32->field_418 = 0;
      em32->deltaTimeRelated_40C = 0.0;
      em32->deltaTimeRelated_410 = 0.0;
      ++em32->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(em32, 1.0, 1.0);
      if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( pG->playerHpCur_4FB4 <= 1
        || (LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 20.0), 0, 1u), PlGachaMove(), PlGachaGet() <= 0x1E) )
      {
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
          em32->field_418 = SndCall(8u, 0xEu, &em32->pos_94, em32->id_100, 0, em32);
        if ( em32BetweenHitCk(em32) )
        {
          SndStop(em32->field_418, 0);
          SndStop(em32->SndHandleId_41C, 0);
          *(uint32_t *)&em32->r_no_0_FC = 2;
        }
      }
      else
      {
        ++em32->r_no_2_FE;
      }
      goto LABEL_21;
    case 2:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xA7)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0xA8)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      obj00Ptr = em32->obj00Ptr_D34;
      if ( obj00Ptr )
        obj00Ptr->be_flag_4 &= ~2u;
      obj00Ptr2 = em32->obj00Ptr_D38;
      if ( obj00Ptr2 )
        obj00Ptr2->be_flag_4 &= ~2u;
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em32, 3.1415927, 1u, -127.95, 0.0, -2747.3701, plem32_P_CatchHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em32->field_D97, em32);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x13u, ESP_CORE_FLAG_NONE, 0, em32, 0);
      SndCall(8u, 0xFu, &em32->pos_94, em32->id_100, 0, em32);
      em32->deltaTimeRelated_40C = 15.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      ++em32->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      if ( em32->deltaTimeRelated_40C > 0.0 )
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(em32, 1.0, 1.0);
        goto LABEL_19;
      }
      em32->atari_2B4.m_flag_1A |= 0x300u;
      if ( !MotionMove(em32, 0) )
      {
LABEL_19:
        if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          SndStop(em32->field_418, 0);
          SndStop(em32->SndHandleId_41C, 0);
        }
        goto LABEL_21;
      }
      if ( ((em32->flags_408 & 0x1000) == 0 || !em32StepUpCk2(em32))
        && (em32->field_D9B || Rnd() % 0xA < 8 || !em32JumpUpCk(em32))
        && (Rnd() % 0xA < 5 || em32->l_pl_378 >= 16000000.0 || !em32StepUpCk2(em32)) )
      {
        if ( em32->field_A5C <= 1.308996975421906 )
        {
          em32->deltaTimeRelated_D70 = 60.0;
          em32->deltaTimeRelated_D70 = 1.0 - pG->deltaTime_70 + 60.0;
          *(uint32_t *)&em32->r_no_0_FC = 0xD01;
        }
        else
        {
          *(uint32_t *)&em32->r_no_0_FC = 0xC01;
        }
      }
LABEL_21:
      z = em32->pos_94.z;
      em32->Catch_at_adj_3B0.x = em32->pos_94.x;
      em32->Catch_at_adj_3B0.y = em32->pos_94.y;
      em32->Catch_at_adj_3B0.z = z;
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
void em32_R1_Ground(cEm32 *em32)
{
  uint8_t rndRet;
  GLOBAL_WK *game;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  uint8_t rndRet2;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  Vec src;
  float m[3][4];

  em32->flags_408 |= 0x10810u;
  switch ( em32->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7D)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7E)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em32->deltaTimeRelated_40C = 30.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      rndRet = Rnd();
      FixedFrame::operator=(&em32->deltaTimeRelated_410, rndRet % 0x5A + 0x5A);
      em32->field_414 = 20.0;
      game = pG;
      em32->field_414 = 1.0 - pG->deltaTime_70 + 20.0;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      {
        em32->field_414 = 25.0;
        em32->field_414 = 1.0 - game->deltaTime_70 + 25.0;
      }
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Au, ESP_CORE_FLAG_NONE, 0, em32, 0);
      ++em32->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( MotionMove(em32, 0) )
        goto LABEL_28;
      if ( em32->deltaTimeRelated_40C <= 0.0 )
        em32->atari_2B4.m_flag_1A &= 0xFCFFu;
      else
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2:
      em32->atari_2B4.m_flag_1A &= 0xFCFFu;
      *(uint16_t *)&em32->field_D99 = 0;
      em32->field_418 = Rnd() & 1;
      em32->ang_A0.y = pPL->ang_A0.y;
      GetPlPos(&em32->pos_94, 18.0, 0);
      PSMTXRotRad(m, 0x79, em32->ang_A0.y);
      TransMatrix(m, &em32->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -2500.0;
      PSMTXMultVec(m, &src, &em32->pos_94);
      ++em32->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      em32->flags_408 |= 0x8000u;
      if ( !em32->field_D9A )
      {
        em32->ang_A0.y = pPL->ang_A0.y;
        GetPlPos(&em32->pos_94, 18.0, 0);
        PSMTXRotRad(m, 0x79, em32->ang_A0.y);
        TransMatrix(m, &em32->pos_94);
        src.x = 0.0;
        src.y = 0.0;
        src.z = -2500.0;
        PSMTXMultVec(m, &src, &em32->pos_94);
      }
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em32, 0);
      if ( em32->deltaTimeRelated_410 <= 0.0 )
        ++em32->r_no_2_FE;
      else
        em32->deltaTimeRelated_410 = em32->deltaTimeRelated_410 - pG->deltaTime_70;
      if ( (double)(int)em32->field_414 > em32->deltaTimeRelated_410 && !em32->field_D99 && !em32->field_D9A )
      {
        if ( em32->field_418 == 1 )
        {
          dispFlag2 = DISP_A_B;
          dispFlagWii = DISP_A_B;
        }
        else
        {
          dispFlag2 = DISP_L_R;
          dispFlagWii = DISP_0x12;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em32BackjumpAction,
          (int)em32,
          ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
          dispFlag2,
          dispFlagWii,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    case 4:
      if ( !em32->field_D9A )
      {
        em32->ang_A0.y = pPL->ang_A0.y;
        GetPlPos(&em32->pos_94, 18.0, 0);
        PSMTXRotRad(m, 0x79, em32->ang_A0.y);
        TransMatrix(m, &em32->pos_94);
        src.x = 0.0;
        src.y = 0.0;
        src.z = -2500.0;
        PSMTXMultVec(m, &src, &em32->pos_94);
      }
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x7F)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x80)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Bu, ESP_CORE_FLAG_NONE, 0, em32, 0);
      em32->deltaTimeRelated_40C = 5.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      em32->field_D99 = 0;
      ++em32->r_no_2_FE;
      goto LABEL_25;
    case 5:
LABEL_25:
      em32->flags_408 |= 0x8000u;
      if ( MotionMove(em32, 0) )
      {
        if ( Rnd() % 0xA < 5 )
        {
LABEL_28:
          ++em32->r_no_2_FE;
        }
        else
        {
          rndRet2 = Rnd();
          FixedFrame::operator=(&em32->deltaTimeRelated_410, rndRet2 % 0x3C + 0x14);
          em32->r_no_2_FE = 2;
        }
      }
      else if ( (em32->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(em32, 0x54);
        em32AtkCk2(em32, 4, &PartsPtr->world_70, &PartsPtr->world_old_7C);
        part = cModel::getPartsPtr(em32, 0x55);
        em32AtkCk2(em32, 4, &part->world_70, &part->world_old_7C);
        part2 = cModel::getPartsPtr(em32, 0x56);
        em32AtkCk2(em32, 4, &part2->world_70, &part2->world_old_7C);
        part3 = cModel::getPartsPtr(em32, 0x57);
        em32AtkCk2(em32, 4, &part3->world_70, &part3->world_old_7C);
        part4 = cModel::getPartsPtr(em32, 0x58);
        em32AtkCk2(em32, 4, &part4->world_70, &part4->world_old_7C);
        part5 = cModel::getPartsPtr(em32, 0x59);
        em32AtkCk2(em32, 4, &part5->world_70, &part5->world_old_7C);
        part6 = cModel::getPartsPtr(em32, 0x5A);
        em32AtkCk2(em32, 4, &part6->world_70, &part6->world_old_7C);
        part7 = cModel::getPartsPtr(em32, 0x5B);
        em32AtkCk2(em32, 4, &part7->world_70, &part7->world_old_7C);
        part8 = cModel::getPartsPtr(em32, 0x5C);
        em32AtkCk2(em32, 4, &part8->world_70, &part8->world_old_7C);
        part9 = cModel::getPartsPtr(em32, 0x5D);
        em32AtkCk2(em32, 4, &part9->world_70, &part9->world_old_7C);
      }
      return;
    case 6:
      em32GetGroundPos(em32);
      MotionSetCore(
        em32,
        &em32->Motion_1D8,
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x81)),
        (uint16_t *)((char *)em32->pFile_380 + *((uint32_t *)em32->pFile_380 + 0x82)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em32, 0xFFFFFFFF, 0, 0, 0x2Au, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em32, 0);
      em32->deltaTimeRelated_40C = 30.0;
      em32->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      em32->field_D99 = 0;
      ++em32->r_no_2_FE;
      goto LABEL_32;
    case 7:
LABEL_32:
      if ( MotionMove(em32, 0) )
      {
        *(uint32_t *)&em32->r_no_0_FC = 0xD01;
      }
      else if ( em32->deltaTimeRelated_40C <= 0.0 )
      {
        em32->atari_2B4.m_flag_1A |= 0x300u;
      }
      else
      {
        em32->deltaTimeRelated_40C = em32->deltaTimeRelated_40C - pG->deltaTime_70;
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
void em32_R1_BreakBarred(cEm32 *pEm)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  cParts *part9;
  cParts *part10;
  cParts *part11;
  Vec src;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x85)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x86)),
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
        *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      }
      else if ( Rnd() % 0xA >= 5 || pEm->l_pl_378 < 49000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
    }
  }
LABEL_14:
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 0x54);
    em32AtkCk2(pEm, 4, &PartsPtr->world_70, &PartsPtr->world_old_7C);
    part = cModel::getPartsPtr(pEm, 0x55);
    em32AtkCk2(pEm, 4, &part->world_70, &part->world_old_7C);
    part2 = cModel::getPartsPtr(pEm, 0x56);
    em32AtkCk2(pEm, 4, &part2->world_70, &part2->world_old_7C);
    part3 = cModel::getPartsPtr(pEm, 0x57);
    em32AtkCk2(pEm, 4, &part3->world_70, &part3->world_old_7C);
    part4 = cModel::getPartsPtr(pEm, 0x58);
    em32AtkCk2(pEm, 4, &part4->world_70, &part4->world_old_7C);
    part5 = cModel::getPartsPtr(pEm, 0x59);
    em32AtkCk2(pEm, 4, &part5->world_70, &part5->world_old_7C);
    part6 = cModel::getPartsPtr(pEm, 0x5A);
    em32AtkCk2(pEm, 4, &part6->world_70, &part6->world_old_7C);
    part7 = cModel::getPartsPtr(pEm, 0x5B);
    em32AtkCk2(pEm, 4, &part7->world_70, &part7->world_old_7C);
    part8 = cModel::getPartsPtr(pEm, 0x5C);
    em32AtkCk2(pEm, 4, &part8->world_70, &part8->world_old_7C);
    part9 = cModel::getPartsPtr(pEm, 0x5D);
    em32AtkCk2(pEm, 4, &part9->world_70, &part9->world_old_7C);
    src.x = 0.0;
    part10 = cModel::getPartsPtr(pEm, 0x5A);
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(part10->mat_C, &src, &src);
    em32AtkCk2(pEm, 4, &src, &part10->world_old_7C);
    part11 = cModel::getPartsPtr(pEm, 0x5D);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 0.0;
    PSMTXMultVec(part11->mat_C, &src, &src);
    em32AtkCk2(pEm, 4, &src, &part11->world_old_7C);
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

