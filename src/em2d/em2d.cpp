// em2d/em2d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 126 | FO 0x000D06E0 .. 0x006FB6F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2d_R0_move_tbl[4])(cEm2d *a1) = { &em2d_R0_Init, &em2d_R0_Move, &em2d_R0_Damage, &em2d_R0_Die }; // EXE VA 0x00BF5018 (1.1.0: 0x00BF6018) LIKELY
void (__cdecl *em2d_R1_move_tbl[2])(cEm2d *a1) = { &em2d_R1_br_Dummy_nullsub, &em2d_R1_R213NestWait }; // EXE VA 0x00BF5028 (1.1.0: 0x00BF6028) LIKELY
void (__cdecl *em2d_R1_move_tbl_4[2])(cEm2d *a1) = { &em2d_R1_R213NestWait, &em2d_R1_br_Dummy_nullsub }; // EXE VA 0x00BF502C (1.1.0: 0x00BF602C) LIKELY
void (__cdecl *em2d_R1_dm_tbl[7])(cEm2d *a1) = // EXE VA 0x00BF5178 (1.1.0: 0x00BF6178) LIKELY
{
  &em2d_R1_Dm_Normal,
  &em2d_R1_Dm_Blow,
  &em2d_R1_Dm_Down,
  &em2d_R1_Dm_Jump,
  &em2d_R1_Dm_Wall,
  &em2d_R1_Dm_Air,
  &em2d_R1_Dm_Ceiling
};
void (__cdecl *em2d_R1_die_tbl[6])(cEm2d *a1) = // EXE VA 0x00BF5194 (1.1.0: 0x00BF6194) LIKELY
{
  &em2d_R1_Die_Lost,
  &em2d_R1_Die_Normal,
  &em2d_R1_Die_Down,
  &em2d_R1_Die_Wall,
  &em2d_R1_Die_Air,
  &em2d_R1_Die_Ceiling
};
_UNKNOWN unk_7F61B0; // weak | EXE VA 0x00BF51B0 (1.1.0: 0x00BF61B0) VERIFIED
ATK_INFO stru_7F62A0[3] = // EXE VA 0x00BF52A0 (1.1.0: 0x00BF62A0) VERIFIED
{
  { 500.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F62D0 = { 500.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF52D0 (1.1.0: 0x00BF62D0) VERIFIED
float flt_7F62E4 = 1.5707964; // weak | EXE VA 0x00BF52E4 (1.1.0: 0x00BF62E4) VERIFIED
char byte_7F6390 = '\x0F'; // weak | EXE VA 0x00BF5390 (1.1.0: 0x00BF6390) VERIFIED
float flt_850204; // weak | EXE VA 0x00C4C984 (1.1.0: 0x00C50204) VERIFIED
_UNKNOWN unk_980800; // weak | EXE VA 0x00D7CF80 (1.1.0: 0x00D80800) LIKELY

//======================================================================
// em2d_R0_Move
// FO: 0x000D06E0 | RVA: 0x000D12E0 | VA: 0x004D12E0 | address: VERIFIED
// 1.1.0 FO: 0x000D07A0 | RVA: 0x000D13A0 | VA: 0x004D13A0 | code: same
// called by: nobody found
//======================================================================
void em2d_R0_Move(cEm2d *em2d)
{
  ((void (__cdecl *)())em2d_R1_move_tbl[2 * em2d->r_no_1_FD])();
  em2d_R1_move_tbl_4[2 * em2d->r_no_1_FD](em2d);
}

//======================================================================
// em2d_R1_BackJump
// FO: 0x000D0730 | RVA: 0x000D1330 | VA: 0x004D1330 | address: VERIFIED
// 1.1.0 FO: 0x000D07F0 | RVA: 0x000D13F0 | VA: 0x004D13F0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_BackJump(cEm2d *pEm)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float Floor;
  Vec b;

  if ( !pEm->r_no_3_FF )
    pEm->flags_408 |= 0x100u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->deltaTimeRelated_8E8 = 100.0;
    game = pG;
    pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      pEm->deltaTimeRelated_8E8 = 75.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      pEm->deltaTimeRelated_8E8 = 60.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      pEm->deltaTimeRelated_8E8 = 30.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
      pEm->deltaTimeRelated_8E8 = 0.0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em2d_R1_JumpSign
// FO: 0x000D09D0 | RVA: 0x000D15D0 | VA: 0x004D15D0 | address: VERIFIED
// 1.1.0 FO: 0x000D0A90 | RVA: 0x000D1690 | VA: 0x004D1690 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpSign(cEm2d *pEm)
{
  pEm->flags_408 |= 0x10000u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_40C = 20.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) || (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
}

//======================================================================
// plem2d_JumpKickHit
// FO: 0x000D0AA0 | RVA: 0x000D16A0 | VA: 0x004D16A0 | address: VERIFIED
// 1.1.0 FO: 0x000D0B60 | RVA: 0x000D1760 | VA: 0x004D1760 | code: same
// address taken by: em2d_R1_A_CatchKick, em2d_R1_JumpKickHit
//======================================================================
void plem2d_JumpKickHit(cPlayer *player)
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
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_8;
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x66]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->m_Work0_408 = 7.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 7.0;
    ++player->r_no_2_FE;
  }
  EmCatchMotionMove(player, 0.30000001, 0.2);
  if ( player->m_Work0_408 <= 0.0 )
  {
    PlSetDamage(8, 0, 0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x25u, 0x1Au, ESP_CORE_FLAG_NONE, 0, player, 0);
  }
  else
  {
    player->m_Work0_408 = player->m_Work0_408 - pG->deltaTime_70;
  }
LABEL_8:
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// plem2dKick
// FO: 0x000D0C30 | RVA: 0x000D1830 | VA: 0x004D1830 | address: VERIFIED
// 1.1.0 FO: 0x000D0CF0 | RVA: 0x000D18F0 | VA: 0x004D18F0 | code: same
// address taken by: em2dKickAction
//======================================================================
void plem2dKick(cPlayer *pEm)
{
  Vec src;

  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  pG->Flags_STATUS_2_5024[0] |= STA_PL_EM_ACTION;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x60)),
      0,
      6u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    pEm->m_Work0_428 = 0x1B;
    pEm->m_Work1_42C = 7;
    pEm->m_Work2_430 = 0xA;
    SndCall(1u, 0x35u, &pPL->pos_94, 0, 0, pPL);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
  {
    SndCall(1u, 0x3Au, &pPL->pos_94, 0, 0, pPL);
    SndCall(1u, 0x3Bu, &pPL->pos_94, 0, 0, pPL);
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 300.0;
    PSMTXMultVec(pPL->mat_C, &src, &src);
    PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu);
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 300.0;
    PSMTXMultVec(pPL->mat_C, &src, &src);
    PlWepHitCheck3(&src, 0x14u, 1200.0, 0xAu);
  }
LABEL_10:
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em2d_R1_JumpDown
// FO: 0x000D0EC0 | RVA: 0x000D1AC0 | VA: 0x004D1AC0 | address: VERIFIED
// 1.1.0 FO: 0x000D0F80 | RVA: 0x000D1B80 | VA: 0x004D1B80 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpDown(cEm2d *pEm)
{
  uint8_t data_high;
  double x;
  float add;
  float v4;
  float Floor;
  Vec b;
  Vec Ang_move;
  Vec Pos_move;

  pEm->flags_408 |= 0x10000u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x38)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      add = pG->deltaTime_70 * 0.1963495463132858;
      v4 = Muku2(pEm->ang_A0.y, pEm->field_780, add) + pEm->ang_A0.y;
      pEm->ang_A0.y = v4;
      pEm->ang_A0.y = LIMIT_ANGLE(v4);
      MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &Ang_move);
      data_high = HIBYTE(pEm->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(pEm->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        x = Pos_move.x;
        pEm->flags_408 |= 0x40u;
        Pos_move.x = x * 0.5;
        Pos_move.z = 0.5 * Pos_move.z;
      }
      MotionAddSpeed(pEm, &pEm->Motion_1D8, &Pos_move, &Ang_move);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x39)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      pEm->field_8B0.x = 0.0;
      pEm->field_8B0.y = -450.0;
      pEm->field_8B0.z = 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      pEm->flags_408 |= 0x40u;
      PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)pEm->pos_94.y )
      {
        MotionMove(pEm, 0);
      }
      else
      {
        pEm->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          ++pEm->r_no_2_FE;
          MotionMove(pEm, 0);
        }
        else
        {
          pEm->be_flag_4 |= 0x10000u;
          *(uint32_t *)&pEm->r_no_0_FC = 3;
        }
      }
      return;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_748 <= 2.0943952 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_ToAir
// FO: 0x000D1300 | RVA: 0x000D1F00 | VA: 0x004D1F00 | address: VERIFIED
// 1.1.0 FO: 0x000D13C0 | RVA: 0x000D1FC0 | VA: 0x004D1FC0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_ToAir(cEm2d *pEm)
{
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x37)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_418 = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    pEm->flags_408 |= 0x10u;
  MotionMove(pEm, 0);
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0xA001D01;
}

//======================================================================
// em2d_R1_ToGround
// FO: 0x000D13B0 | RVA: 0x000D1FB0 | VA: 0x004D1FB0 | address: VERIFIED
// 1.1.0 FO: 0x000D1470 | RVA: 0x000D2070 | VA: 0x004D2070 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_ToGround(cEm2d *pEm)
{
  float Floor;
  Vec b;

  pEm->flags_408 |= 0x840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x39)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      pEm->field_8B0.x = 0.0;
      pEm->field_8B0.y = -100.0;
      pEm->field_8B0.z = 0.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      pEm->flags_408 |= 0x40u;
      PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)pEm->pos_94.y )
      {
        MotionMove(pEm, 0);
      }
      else
      {
        pEm->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          ++pEm->r_no_2_FE;
          MotionMove(pEm, 0);
        }
        else
        {
          pEm->be_flag_4 |= 0x10000u;
          *(uint32_t *)&pEm->r_no_0_FC = 3;
        }
      }
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_748 <= 2.0943952 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R0_Damage
// FO: 0x000D1680 | RVA: 0x000D2280 | VA: 0x004D2280 | address: VERIFIED
// 1.1.0 FO: 0x000D1740 | RVA: 0x000D2340 | VA: 0x004D2340 | code: same
// called by: nobody found
//======================================================================
void em2d_R0_Damage(cEm2d *em2d)
{
  em2d->flags_408 |= 8u;
  em2d_R1_dm_tbl[em2d->r_no_1_FD](em2d);
}

//======================================================================
// em2d_R1_Dm_Blow
// FO: 0x000D16B0 | RVA: 0x000D22B0 | VA: 0x004D22B0 | address: VERIFIED
// 1.1.0 FO: 0x000D1770 | RVA: 0x000D2370 | VA: 0x004D2370 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Blow(cEm2d *em2d)
{
  double v2;
  double limitAngleRet;
  uint32_t *pFile;
  double limitAngleRet2;
  uint32_t *pFile2;
  WORD curRoomId;
  float ang_y;
  float dy;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8, em2d->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    dy = 3.1415927;
    ang_y = em2d->ang_A0.y;
    if ( v2 >= 1.570796370506287 )
    {
      a1d = Muku(&em2d->m_DmgInfo_328.m_PosFrom_8, &em2d->pos_94, ang_y, dy) + em2d->ang_A0.y;
      em2d->ang_A0.y = a1d;
      limitAngleRet2 = LIMIT_ANGLE(a1d);
      pFile2 = em2d->pFile_380;
      em2d->ang_A0.y = limitAngleRet2;
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0x26]),
        (uint16_t *)((char *)pFile2 + pFile2[0x27]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      a1c = Muku(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8, ang_y, dy) + em2d->ang_A0.y;
      em2d->ang_A0.y = a1c;
      limitAngleRet = LIMIT_ANGLE(a1c);
      pFile = em2d->pFile_380;
      em2d->ang_A0.y = limitAngleRet;
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x24]),
        (uint16_t *)((char *)pFile + pFile[0x25]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    if ( em2d->hp_324 > 0 )
      SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
    else
      SndCall(8u, 9u, &em2d->pos_94, em2d->id_100, 0, em2d);
    if ( (em2d->flags_408 & 0x80000) != 0 )
    {
      curRoomId = pG->curRoomId_4FAC;
      if ( curRoomId == ROOM_R205 || curRoomId == ROOM_R21D )
        EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
    }
    em2d->flags_408 |= 0x4000u;
    ++em2d->r_no_2_FE;
  }
  if ( MotionMove(em2d, 0) )
  {
    if ( em2d->hp_324 > 0 )
      *(uint32_t *)&em2d->r_no_0_FC = 0xE01;
    else
      *(uint32_t *)&em2d->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em2d_R1_Dm_Air
// FO: 0x000D1920 | RVA: 0x000D2520 | VA: 0x004D2520 | address: VERIFIED
// 1.1.0 FO: 0x000D19E0 | RVA: 0x000D25E0 | VA: 0x004D25E0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Air(cEm2d *em2d)
{
  MOTION_FLAGS_mb attr;
  double v3;
  double limitAngleRet;
  uint32_t *pFile;
  double limitAngleRet2;
  uint32_t *pFile2;
  float ang_y;
  float dy;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1a;

  em2d->flags_408 |= 0x40840u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = (((Rnd() & 1) == 0) << 6) | 1;
    a1b = Muku(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8, em2d->ang_A0.y, 3.1415927);
    v3 = a1b;
    if ( a1b < 0.0 )
    {
      a1c = -v3;
      v3 = a1c;
    }
    dy = 3.1415927;
    ang_y = em2d->ang_A0.y;
    if ( v3 >= 1.570796370506287 )
    {
      a1e = Muku(&em2d->m_DmgInfo_328.m_PosFrom_8, &em2d->pos_94, ang_y, dy) + em2d->ang_A0.y;
      em2d->ang_A0.y = a1e;
      limitAngleRet2 = LIMIT_ANGLE(a1e);
      pFile2 = em2d->pFile_380;
      em2d->ang_A0.y = limitAngleRet2;
      MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x73]), 0, 5u, attr, 0.0, 0);
    }
    else
    {
      a1d = Muku(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8, ang_y, dy) + em2d->ang_A0.y;
      em2d->ang_A0.y = a1d;
      limitAngleRet = LIMIT_ANGLE(a1d);
      pFile = em2d->pFile_380;
      em2d->ang_A0.y = limitAngleRet;
      MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile + pFile[0x72]), 0, 5u, attr, 0.0, 0);
    }
    SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
    ++em2d->r_no_2_FE;
  }
  a1a = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)em2d->pos_94.y )
    em2d->pos_94.y = a1a;
  if ( MotionMove(em2d, 0) )
    *(uint32_t *)&em2d->r_no_0_FC = 0x1F01;
}

//======================================================================
// em2d_R0_Die
// FO: 0x000D1B70 | RVA: 0x000D2770 | VA: 0x004D2770 | address: VERIFIED
// 1.1.0 FO: 0x000D1C30 | RVA: 0x000D2830 | VA: 0x004D2830 | code: same
// called by: nobody found
//======================================================================
void em2d_R0_Die(cEm2d *em2d)
{
  em2d->RckPad0_3C9 = 0;
  em2d->flags_408 |= 8u;
  em2d_R1_die_tbl[em2d->r_no_1_FD](em2d);
}

//======================================================================
// em2d_R1_Die_Lost
// FO: 0x000D1BB0 | RVA: 0x000D27B0 | VA: 0x004D27B0 | address: VERIFIED
// 1.1.0 FO: 0x000D1C70 | RVA: 0x000D2870 | VA: 0x004D2870 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Lost(cEm2d *em2d)
{
  GLOBAL_WK *game;
  float a1a;
  float a1b;

  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em2d->atari_2B4.m_flag_1A &= ~0x300u;
    em2d->hp_324 = 0;
    EmSetDie(em2d);
    EmReserveDropItem(em2d);
    EmSetDieCnt(em2d);
    cEm::clearStatus(em2d, EM_STATUS_ACTIVE);
    cEm::setStatus(em2d, EM_STATUS_ITEMSET);
    EmSetDropItem(em2d);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em2d->field_937, em2d, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2d->field_937, em2d);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em2d->field_937, em2d);
    SndCall(8u, 0xEu, &em2d->pos_94, em2d->id_100, 0, em2d);
    if ( ChkWaterEffectEnable(&em2d->pos_94) )
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x21u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
    else
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Au, ESP_CORE_FLAG_NONE, 0, em2d, 0);
    em2d->deltaTimeRelated_40C = 30.0;
    game = pG;
    em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    em2d->deltaTimeRelated_410 = 150.0;
    em2d->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 150.0;
    em2d->field_900 = 1.0;
    ++em2d->r_no_2_FE;
  }
  if ( em2d->deltaTimeRelated_40C <= 0.0 )
  {
    a1a = em2d->field_900 - 0.009999999776482582;
    em2d->field_900 = a1a;
    if ( a1a < 0.1000000014901161 )
      em2d->field_900 = 0.1;
    em2d->pos_94.y = em2d->pos_94.y - 3.0;
  }
  else
  {
    em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  TransMatrix(em2d->mat_C, &em2d->pos_94);
  if ( em2d->deltaTimeRelated_410 <= 0.0 )
  {
    a1b = em2d->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    em2d->invisible_factor_154 = a1b;
    if ( a1b <= 0.0 )
    {
      em2d->be_flag_4 &= ~2u;
      em2d->invisible_factor_154 = 0.0;
      em2d->field_93E = 1;
      em2d->be_flag_4 |= 0x4000u;
      ++em2d->r_no_2_FE;
    }
  }
  else
  {
    em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em2d_R1_Die_Normal
// FO: 0x000D1E60 | RVA: 0x000D2A60 | VA: 0x004D2A60 | address: VERIFIED
// 1.1.0 FO: 0x000D1F20 | RVA: 0x000D2B20 | VA: 0x004D2B20 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Normal(cEm2d *em2d)
{
  float a1a;

  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x32)),
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x33)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 9u, &em2d->pos_94, em2d->id_100, 0, em2d);
    em2d->field_418 = -15.0;
    ++em2d->r_no_2_FE;
  }
  em2d->pos_94.y = em2d->field_418 + em2d->pos_94.y;
  a1a = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)em2d->pos_94.y )
  {
    em2d->pos_94.y = a1a;
    em2d->field_418 = 0.0;
  }
  em2d->field_418 = em2d->field_418 - 15.0;
  if ( MotionMove(em2d, 0) )
    *(uint32_t *)&em2d->r_no_0_FC = 3;
}

//======================================================================
// em2d_R1_Die_Down
// FO: 0x000D1FC0 | RVA: 0x000D2BC0 | VA: 0x004D2BC0 | address: VERIFIED
// 1.1.0 FO: 0x000D2080 | RVA: 0x000D2C80 | VA: 0x004D2C80 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Down(cEm2d *em2d)
{
  uint32_t *pFile;
  int v3;
  int v4;
  float a1a;

  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em2d->pFile_380;
    if ( (em2d->flags_408 & 0x4000) != 0 )
    {
      v3 = pFile[0x2F];
      v4 = pFile[0x2E];
    }
    else
    {
      v3 = pFile[0x5A];
      v4 = pFile[0x59];
    }
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 9u, &em2d->pos_94, em2d->id_100, 0, em2d);
    em2d->field_418 = -15.0;
    ++em2d->r_no_2_FE;
  }
  em2d->pos_94.y = em2d->field_418 + em2d->pos_94.y;
  a1a = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)em2d->pos_94.y )
  {
    em2d->pos_94.y = a1a;
    em2d->field_418 = 0.0;
  }
  em2d->field_418 = em2d->field_418 - 15.0;
  if ( MotionMove(em2d, 0) )
    *(uint32_t *)&em2d->r_no_0_FC = 3;
}

//======================================================================
// em2dSetDmVal
// FO: 0x000D2140 | RVA: 0x000D2D40 | VA: 0x004D2D40 | address: VERIFIED
// 1.1.0 FO: 0x000D2200 | RVA: 0x000D2E00 | VA: 0x004D2E00 | code: same
// called by: em2dDmCk
// call: int __usercall em2dSetDmVal@<eax>(cEm2d *a1@<edi>)
//======================================================================
int em2dSetDmVal(cEm2d *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t Wep;
  int WepDmVal;
  int WepDmVal2;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  WepDmVal2 = 0x64;
  if ( Wep < 0x31u )
  {
    WepDmVal = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 36000000.0);
    WepDmVal2 = WepDmVal;
  }
  if ( pDamageYarare->parts_no_26 == 6 )
  {
    WepDmVal = (int)((double)WepDmVal2 * 1.25);
    if ( (uint8_t)(pEm->m_DmgInfo_328.m_Wep_6 - 9) <= 1u )
      WepDmVal = 0x270F;
  }
  if ( pEm->type_101 == 4 && (pEm->flags_408 & 0x800) != 0 )
  {
    if ( (Rnd() & 1) != 0 )
      return 0x12 * WepDmVal;
    WepDmVal *= 0x19;
  }
  return WepDmVal;
}

//======================================================================
// em2dScaleCompress
// FO: 0x000D2210 | RVA: 0x000D2E10 | VA: 0x004D2E10 | address: VERIFIED
// 1.1.0 FO: 0x000D22D0 | RVA: 0x000D2ED0 | VA: 0x004D2ED0 | code: same
// called by: cEm2d::move
// call: __thiscall
//======================================================================
void em2dScaleCompress(cEm2d *this)
{
  cParts *i;
  Vec vec2;
  float a[3][4];

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->field_900;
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
// em2dLockCk
// FO: 0x000D22E0 | RVA: 0x000D2EE0 | VA: 0x004D2EE0 | address: VERIFIED
// 1.1.0 FO: 0x000D23A0 | RVA: 0x000D2FA0 | VA: 0x004D2FA0 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Step, em2d_R1_A_Wait, em2d_R1_Dm_Normal, em2d_R1_Wait, em2d_R1_Wakeup, em2d_R1_Walk
// call: BOOL __usercall em2dLockCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
BOOL em2dLockCk(cEm2d *em2d)
{
  cParts *PartsPtr;
  cParts *part;
  float mukuRet;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( em2d->l_pl_378 > 64000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == WEP_KNIFE )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  mukuRet = Muku(&em2d->pos_94, &pPL->pos_94, em2d->ang_A0.y, 3.1415927);
  if ( fabsf(mukuRet) > 0.7853981852531433 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  part = cModel::getPartsPtr(em2d, 0);
  PSMTXMultVec(inv, &part->world_70, &dst);
  if ( dst.x > 0.0 || dst.z > 500.0 || dst.z < -500.0 )
    return 0;
  if ( dst.y > 500.0 )
    return 0;
  return dst.y >= -500.0;
}

//======================================================================
// em2dSetWallMatrix
// FO: 0x000D24C0 | RVA: 0x000D30C0 | VA: 0x004D30C0 | address: VERIFIED
// 1.1.0 FO: 0x000D2580 | RVA: 0x000D3180 | VA: 0x004D3180 | code: same
// called by: em2dInitRtnSet, em2d_R1_SideStep
//======================================================================
void em2dSetWallMatrix(cEm2d *em2d)
{
  Vec *vec2;
  Vec *p_pos;
  float y;
  float z;
  float x;
  float v6;
  float v7;
  float *mat;
  float pSVECDotProductRet;
  float acosRet;
  float rad;
  Vec axb;
  Vec ab;
  Vec pCross;
  Vec pNorm;
  Vec b;
  Vec a;
  float m[3][4];

  vec2 = &em2d->field_904;
  PSVECScale(&em2d->field_904, &b, 500.0);
  PSVECScale(&em2d->field_904, &ab, -2000.0);
  p_pos = &em2d->pos_94;
  PSVECAdd(&em2d->pos_94, &b, &b);
  PSVECAdd(&em2d->pos_94, &ab, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &b, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos->x = pCross.x;
    x = pNorm.x;
    em2d->pos_94.y = y;
    v6 = pNorm.y;
    em2d->pos_94.z = z;
    v7 = pNorm.z;
    vec2->x = x;
    em2d->field_904.y = v6;
    em2d->field_904.z = v7;
  }
  em2d->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.y = 1.0;
  mat = em2d->mat_C[0];
  a.z = 0.0;
  PSMTXMultVecSR(em2d->mat_C, &a, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  PSVECCrossProduct(&a, vec2, &axb);
  pSVECDotProductRet = PSVECDotProduct(&a, vec2);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.001 )
  {
    rad = acosRet * 0.300000011920929;
    PSMTXRotAxisRad(m, &axb, rad);
    PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
  }
  TransMatrix((float (*)[4])mat, p_pos);
}

//======================================================================
// em2dSetWallMatrix2
// FO: 0x000D2720 | RVA: 0x000D3320 | VA: 0x004D3320 | address: VERIFIED
// 1.1.0 FO: 0x000D27E0 | RVA: 0x000D33E0 | VA: 0x004D33E0 | code: same
// called by: em2d_R1_DownJump, em2d_R1_R213NestWait, em2d_R1_ToCeiling, em2d_R1_W_Atk, em2d_R1_W_AtkPoison, em2d_R1_W_Fall, em2d_R1_W_Turn180, em2d_R1_W_Wait (+3 more)
// call: __thiscall
//======================================================================
int em2dSetWallMatrix2(cEm2d *this, float a1)
{
  float *mat;
  Vec *p_pos;
  Vec *vec2;
  float y;
  float z;
  double v8;
  const Vec *vec3;
  float pSVECDotProductRet;
  float acosRet;
  float rad;
  float v14;
  float acosRet2;
  float sinRet;
  Vec pCross;
  Vec b;
  Vec a;
  Vec pNorm2;
  Vec pNorm3;
  Vec src;
  Vec ab;
  Vec pNorm;
  Vec pos1;
  Vec dst;
  float m[3][4];

  mat = this->mat_C[0];
  PSMTXCopy(this->mat_C, m);
  p_pos = &this->pos_94;
  TransMatrix(m, &this->pos_94);
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -500.0;
  pos1.z = 1200.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  a.x = 0.0;
  a.y = 0.0;
  a.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    a = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -500.0;
  pos1.z = -1200.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    b = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = -1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  pNorm3.x = 0.0;
  pNorm3.y = 0.0;
  pNorm3.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    pNorm3 = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  pNorm2.x = 0.0;
  pNorm2.y = 0.0;
  pNorm2.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    pNorm2 = pNorm;
  PSVECAdd(&a, &b, &ab);
  PSVECAdd(&pNorm3, &ab, &ab);
  PSVECAdd(&pNorm2, &ab, &ab);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  vec3 = &this->field_904;
  PSVECNormalize(&ab, &this->field_904);
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  src.x = 0.0;
  src.y = 1.0;
  src.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])mat, &src, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  vec2 = &this->field_904;
  PSVECCrossProduct(&src, vec3, &ab);
  pSVECDotProductRet = PSVECDotProduct(&src, vec3);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.001 )
  {
    rad = acosRet * a1;
    PSMTXRotAxisRad(m, &ab, rad);
    PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
  }
  TransMatrix((float (*)[4])mat, p_pos);
  dst.x = 0.0;
  dst.y = 600.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -600.0;
  pos1.z = 0.0;
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  PSMTXMultVec((const float (*)[4])mat, &pos1, &pos1);
  if ( !cSatMgr::hitCheck(&SatMgr, &dst, &pos1, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
    return 0;
  y = pCross.y;
  z = pCross.z;
  p_pos->x = pCross.x;
  p_pos->y = y;
  p_pos->z = z;
  v14 = PSVECDotProduct(&pNorm, vec2);
  v8 = -1.0;
  if ( v14 < -1.0 || (v8 = 1.0, v14 > 1.0) )
    v14 = v8;
  ab.x = 0.0;
  acosRet2 = acos(v14);
  sinRet = sin(acosRet2);
  ab.y = sinRet * 700.0;
  ab.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])mat, &ab, &ab);
  PSVECAdd(p_pos, &ab, p_pos);
  TransMatrix((float (*)[4])mat, p_pos);
  return 1;
}

//======================================================================
// em2dSetFallMatrix
// FO: 0x000D2E60 | RVA: 0x000D3A60 | VA: 0x004D3A60 | address: VERIFIED
// 1.1.0 FO: 0x000D2F20 | RVA: 0x000D3B20 | VA: 0x004D3B20 | code: same
// called by: em2d_R1_C_Fall, em2d_R1_Die_Air, em2d_R1_Die_Ceiling, em2d_R1_Die_Wall, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump, em2d_R1_Dm_Wall, em2d_R1_W_Fall
// call: __thiscall
//======================================================================
void em2dSetFallMatrix(cEm2d *this)
{
  Vec *vec2;
  float *mat;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  float pSVECDotProductRet;
  float v11;
  float acosRet;
  float rad;
  Vec axb;
  Vec a;
  float m[3][4];

  this->field_904.x = 0.0;
  vec2 = &this->field_904;
  this->field_904.y = 1.0;
  this->field_904.z = 0.0;
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.z = 0.0;
  mat = this->mat_C[0];
  a.y = 1.0;
  PSMTXMultVecSR(this->mat_C, &a, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  pSVECDotProductRet = PSVECDotProduct(&a, vec2);
  v4 = pSVECDotProductRet;
  v5 = -1.0;
  if ( -1.0 == pSVECDotProductRet )
  {
    v6 = 1.0;
  }
  else
  {
    v6 = 1.0;
    if ( 1.0 != v4 )
    {
      PSVECCrossProduct(&a, vec2, &axb);
      v4 = pSVECDotProductRet;
      v6 = 1.0;
      v5 = -1.0;
      goto LABEL_9;
    }
  }
  axb.x = 0.0;
  axb.y = 0.0;
  axb.z = v6;
LABEL_9:
  v7 = v6;
  v8 = v4;
  v9 = v7;
  v11 = v8;
  if ( v8 >= v5 )
  {
    if ( v8 > v9 )
      v11 = v9;
  }
  else
  {
    v11 = v5;
  }
  acosRet = acos(v11);
  if ( acosRet > 0.001 )
  {
    rad = acosRet * 0.2000000029802322;
    PSMTXRotAxisRad(m, &axb, rad);
    PSMTXConcat(m, this->mat_C, this->mat_C);
  }
  TransMatrix((float (*)[4])mat, &this->pos_94);
}

//======================================================================
// em2dCamouflageMove
// FO: 0x000D3080 | RVA: 0x000D3C80 | VA: 0x004D3C80 | address: VERIFIED
// 1.1.0 FO: 0x000D3140 | RVA: 0x000D3D40 | VA: 0x004D3D40 | code: same
// called by: cEm2d::move
// call: void __usercall em2dCamouflageMove(cEm2d *a1@<eax>)
//======================================================================
void em2dCamouflageMove(cEm2d *em2d)
{
  int v2;
  double v3;
  uint8_t v4;
  uint8_t Refract_ratio;
  uint8_t rndRet;
  cModelInfo *pModelInfo;
  int a;
  double v9;
  u8 v10;
  cModelInfo *pModelInfo2;
  uint8_t cModelInfo_field;
  uint8_t cModelInfo_field2;
  cModelInfo *pModelInfo3;
  uint8_t cModelInfo_field3;
  uint8_t cModelInfo_field4;

  v2 = 0;
  if ( em2d->type_101 == 4 )
    return;
  v3 = 0.0;
  if ( em2d->field_8DC > 0.0 )
  {
    em2d->field_8DC = em2d->field_8DC - pG->deltaTime_70;
    em2d->flags_408 &= ~0x100u;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    em2d->flags_408 &= ~0x100u;
  v4 = em2d->field_936;
  if ( em2d->hp_324 > 0 )
  {
    if ( (em2d->flags_408 & 0x100) != 0 )
    {
      if ( v4 >= 0xF3u )
      {
        em2d->field_936 = 0xFF;
      }
      else
      {
        em2d->field_936 = v4 + 0xC;
        v2 = 1;
      }
      goto LABEL_16;
    }
    if ( v4 > 0x10u )
    {
      em2d->field_936 = v4 - 0x10;
      goto LABEL_16;
    }
LABEL_15:
    em2d->field_936 = 0;
    goto LABEL_16;
  }
  if ( v4 <= 0x18u )
    goto LABEL_15;
  em2d->field_936 = v4 - 0x18;
LABEL_16:
  if ( (em2d->flag_3D0 & 0x80000000) != 0 )
    return;
  Refract_ratio = em2d->Refract_ratio_138;
  if ( em2d->field_936 == 0xFF )
  {
    if ( Refract_ratio <= 0x10u )
    {
      em2d->Refract_ratio_138 = 0;
    }
    else
    {
      em2d->Refract_ratio_138 = Refract_ratio - 0x10;
      v2 = 1;
    }
  }
  else if ( Refract_ratio >= 0xDFu )
  {
    em2d->Refract_ratio_138 = 0xFF;
  }
  else
  {
    em2d->Refract_ratio_138 = Refract_ratio + 0x20;
    v2 = 1;
  }
  em2d->Refract_pow_137 = byte_7F6390;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    em2d->deltaTimeRelated_8D8 = 0.0;
    em2d->Refract_ratio_138 = 0xFF;
  }
  if ( em2d->Refract_ratio_138 )
  {
    em2d->deltaTimeRelated_8D8 = 0.0;
  }
  else if ( em2d->deltaTimeRelated_8D4 <= 0.0 )
  {
    rndRet = Rnd();
    FixedFrame::operator=(&em2d->deltaTimeRelated_8D4, rndRet % 0x96 + 0x96);
    em2d->deltaTimeRelated_8D8 = 20.0;
    em2d->deltaTimeRelated_8D8 = 1.0 - pG->deltaTime_70 + 20.0;
    v3 = 0.0;
  }
  else
  {
    em2d->deltaTimeRelated_8D4 = em2d->deltaTimeRelated_8D4 - pG->deltaTime_70;
  }
  if ( v3 < em2d->deltaTimeRelated_8D8 )
  {
    v2 = 1;
    em2d->deltaTimeRelated_8D8 = em2d->deltaTimeRelated_8D8 - pG->deltaTime_70;
  }
  em2d->Shader_type_136 = em2d->Refract_ratio_138 != 0xFF;
  pModelInfo = em2d->pModelInfo_15C;
  if ( pModelInfo )
  {
    if ( em2d->field_936 == 0xFF )
    {
      a = pModelInfo->color_8C.a;
      if ( v3 >= em2d->deltaTimeRelated_8D8 )
        v9 = (double)a * 0.8999999761581421 + 3.200000047683716;
      else
        v9 = (double)a * 0.8999999761581421 + 12.80000019073486;
      pModelInfo->color_8C.a = (int)v9;
    }
    else
    {
      v10 = pModelInfo->color_8C.a;
      if ( v10 >= 0xE7u )
        pModelInfo->color_8C.a = 0xFF;
      else
        pModelInfo->color_8C.a = v10 + 0x18;
    }
  }
  em2d->ot_type_12F = pModelInfo->color_8C.a == 0xFF ? 0 : 5;
  if ( v2 )
  {
    pModelInfo2 = em2d->pModelInfo_15C;
    if ( !pModelInfo2 )
      return;
    cModelInfo_field = pModelInfo2->cModelInfo_field_90;
    if ( !em2d->field_936 )
    {
      if ( cModelInfo_field >= 0xE7u )
        pModelInfo2->cModelInfo_field_90 = 0xFF;
      else
        pModelInfo2->cModelInfo_field_90 = cModelInfo_field + 0x18;
      goto LABEL_54;
    }
    if ( cModelInfo_field >= 0x80u )
    {
      if ( cModelInfo_field > 0x98u )
      {
        pModelInfo2->cModelInfo_field_90 = cModelInfo_field - 0x18;
        goto LABEL_54;
      }
    }
    else if ( cModelInfo_field < 0x68u )
    {
      pModelInfo2->cModelInfo_field_90 = cModelInfo_field + 0x18;
LABEL_54:
      cModelInfo_field2 = pModelInfo2->cModelInfo_field_90;
      pModelInfo2->cModelInfo_unk_91[0] = cModelInfo_field2;
      pModelInfo2->cModelInfo_unk_91[1] = cModelInfo_field2;
      pModelInfo2->cModelInfo_field_93 = cModelInfo_field2;
      return;
    }
    pModelInfo2->cModelInfo_field_90 = 0x80;
    goto LABEL_54;
  }
  pModelInfo3 = em2d->pModelInfo_15C;
  if ( pModelInfo3 )
  {
    cModelInfo_field3 = pModelInfo3->cModelInfo_field_90;
    if ( cModelInfo_field3 <= 0x18u )
      pModelInfo3->cModelInfo_field_90 = 0;
    else
      pModelInfo3->cModelInfo_field_90 = cModelInfo_field3 - 0x18;
    cModelInfo_field4 = pModelInfo3->cModelInfo_field_90;
    pModelInfo3->cModelInfo_unk_91[0] = cModelInfo_field4;
    pModelInfo3->cModelInfo_unk_91[1] = cModelInfo_field4;
    pModelInfo3->cModelInfo_field_93 = cModelInfo_field4;
  }
}

//======================================================================
// em2dCatchCk
// FO: 0x000D34F0 | RVA: 0x000D40F0 | VA: 0x004D40F0 | address: VERIFIED
// 1.1.0 FO: 0x000D35B0 | RVA: 0x000D41B0 | VA: 0x004D41B0 | code: same
// called by: em2d_R1_br_JumpAtk
// call: int __usercall em2dCatchCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dCatchCk(cEm2d *em2d)
{
  Vec dst;
  float inv[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (em2d->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (em2d->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  PSMTXInverse(em2d->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1500.0 || dst.x <= -600.0 || dst.x >= 600.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dAirCatchCk
// FO: 0x000D36A0 | RVA: 0x000D42A0 | VA: 0x004D42A0 | address: VERIFIED
// 1.1.0 FO: 0x000D3760 | RVA: 0x000D4360 | VA: 0x004D4360 | code: same
// called by: em2d_R1_br_A_Catch
// call: int __usercall em2dAirCatchCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dAirCatchCk(cEm2d *em2d)
{
  Vec dst;
  float inv[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (em2d->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  PSMTXInverse(em2d->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -1500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1500.0 || dst.x <= -600.0 || dst.x >= 600.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dFallCatchCk
// FO: 0x000D3850 | RVA: 0x000D4450 | VA: 0x004D4450 | address: VERIFIED
// 1.1.0 FO: 0x000D3910 | RVA: 0x000D4510 | VA: 0x004D4510 | code: same
// called by: em2d_R1_C_Fall, em2d_R1_W_Fall
// call: int __usercall em2dFallCatchCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dFallCatchCk(cEm2d *em2d)
{
  float pos_y;

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (em2d->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  if ( em2d->l_pl_378 > 2250000.0 )
    return 0;
  pos_y = em2d->pos_94.y - pPL->pos_94.y;
  if ( pos_y > 2000.0 || pos_y < -200.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dCamMove
// FO: 0x000D3950 | RVA: 0x000D4550 | VA: 0x004D4550 | address: VERIFIED
// 1.1.0 FO: 0x000D3A10 | RVA: 0x000D4610 | VA: 0x004D4610 | code: same
// called by: em2d_R1_A_CatchKick, em2d_R1_JumpAtkCounter, em2d_R1_JumpKickHit, plem2d_A_CatchHit, plem2d_JumpAtkHit
// call: __thiscall
//======================================================================
BOOL em2dCamMove(cEm2d *this, float per, int a3)
{
  CAMERA *p_Camera;
  double v5;
  double v6;
  double Target_x;
  double v8;
  double Target_y;
  double v10;
  double Target_z;
  CAMERA *p_camera;
  int v14;
  CAMERA *p_Camera2;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec b;
  Vec src;
  Vec dst;

  p_Camera = &pG->Camera_74;
  p_Camera2 = &pG->Camera_74;
  v14 = 0;
  switch ( a3 )
  {
    case 1:
      src.x = 1444.0;
      src.y = 417.0;
      src.z = -1828.0;
      dst.x = -186.0;
      v5 = 1290.0;
      goto LABEL_10;
    case 2:
      src.x = 1254.0;
      src.y = 487.0;
      src.z = 1701.0;
      dst.x = 219.0;
      dst.y = 1384.0;
      v6 = 22.0;
      goto LABEL_11;
    case 3:
      src.x = -1444.0;
      src.y = 417.0;
      src.z = 1828.0;
      dst.x = 186.0;
      dst.y = 1290.0;
      v6 = 22.0;
      goto LABEL_11;
    case 4:
      src.x = -1254.0;
      src.y = 987.0;
      src.z = -1701.0;
      dst.x = -219.0;
      v5 = 1884.0;
      goto LABEL_10;
    case 5:
      src.x = 1444.0;
      src.y = 917.0;
      src.z = -1828.0;
      dst.x = -186.0;
      v5 = 1790.0;
      goto LABEL_10;
    case 6:
      src.x = 1254.0;
      src.y = 987.0;
      src.z = 1701.0;
      dst.x = 219.0;
      dst.y = 1884.0;
      v6 = 22.0;
      goto LABEL_11;
    case 7:
      src.x = -1444.0;
      src.y = 917.0;
      src.z = 1828.0;
      dst.x = 186.0;
      dst.y = 1790.0;
      v6 = 22.0;
      goto LABEL_11;
    default:
      src.x = -1254.0;
      src.y = 487.0;
      src.z = -1701.0;
      dst.x = -219.0;
      v5 = 1384.0;
LABEL_10:
      dst.y = v5;
      v6 = -22.0;
LABEL_11:
      dst.z = v6;
      PSMTXMultVec(pPL->mat_C, &src, &src);
      PSMTXMultVec(pPL->mat_C, &dst, &dst);
      PosToPos(&p_Camera->CamPoint_A4.Target_C, &dst, &this->camera_7B8.CamPoint_A4.Target_C, per);
      PosToPos(&p_Camera2->CamPoint_A4.Campos_0, &src, &this->camera_7B8.CamPoint_A4.Campos_0, per);
      if ( cSatMgr::hitCheck(
             &EatMgr,
             &this->camera_7B8.CamPoint_A4.Target_C,
             &this->camera_7B8.CamPoint_A4.Campos_0,
             &a,
             0,
             (SAT_TYPE)0,
             0) )
      {
        PSVECSubtract(&a, &this->camera_7B8.CamPoint_A4.Target_C, &b);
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
        PSVECAdd(&this->camera_7B8.CamPoint_A4.Target_C, &b, &this->camera_7B8.CamPoint_A4.Campos_0);
        v14 = 1;
      }
      this->camera_7B8.Up_C4.x = 0.0;
      this->camera_7B8.Up_C4.y = 1.0;
      this->camera_7B8.Up_C4.z = 0.0;
      Target_x = this->camera_7B8.CamPoint_A4.Campos_0.x - this->camera_7B8.CamPoint_A4.Target_C.x;
      v8 = Target_x * Target_x;
      Target_y = this->camera_7B8.CamPoint_A4.Campos_0.y - this->camera_7B8.CamPoint_A4.Target_C.y;
      v10 = v8;
      Target_z = this->camera_7B8.CamPoint_A4.Campos_0.z - this->camera_7B8.CamPoint_A4.Target_C.z;
      src3 = Target_y * Target_y + v10 + Target_z * Target_z;
      this->camera_7B8.cam_field_F4 = SQRTF(src3);
      p_camera = &this->camera_7B8;
      p_camera->CamPoint_A4.Fovy_1C = 50.0;
      CameraSetOrientationUp(p_camera);
      CamCtrl.m_pExtraCamera_250 = p_camera;
      return v14 == 0;
  }
}

//======================================================================
// em2dDieCamMove
// FO: 0x000D3E20 | RVA: 0x000D4A20 | VA: 0x004D4A20 | address: VERIFIED
// 1.1.0 FO: 0x000D3EE0 | RVA: 0x000D4AE0 | VA: 0x004D4AE0 | code: same
// called by: plem2d_A_CatchHit, plem2d_JumpAtkHit
// call: __thiscall
//======================================================================
void em2dDieCamMove(cEm2d *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  float src2;
  Vec pos2;
  Vec src;

  src.x = -354.60001;
  src.y = 452.70001;
  game = pG;
  src.z = -670.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  pos2 = cModel::getPartsPtr(pPL, 4)->world_70;
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &this->camera_7B8.CamPoint_A4.Target_C, 0.30000001);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_7B8.CamPoint_A4.Campos_0, 0.30000001);
  this->camera_7B8.Up_C4.x = 0.0;
  this->camera_7B8.Up_C4.y = 1.0;
  this->camera_7B8.Up_C4.z = 0.0;
  Target_x = this->camera_7B8.CamPoint_A4.Campos_0.x - this->camera_7B8.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->camera_7B8.CamPoint_A4.Campos_0.y - this->camera_7B8.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->camera_7B8.CamPoint_A4.Campos_0.z - this->camera_7B8.CamPoint_A4.Target_C.z;
  src2 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->camera_7B8.cam_field_F4 = SQRTF(src2);
  this = (cEm2d *)((char *)this + 0x7B8);
  this->r_scale_B8.z = 50.0;
  CameraSetOrientationUp((CAMERA *)this);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)this;
}

//======================================================================
// em2dSetCrash
// FO: 0x000D3FC0 | RVA: 0x000D4BC0 | VA: 0x004D4BC0 | address: VERIFIED
// 1.1.0 FO: 0x000D4080 | RVA: 0x000D4C80 | VA: 0x004D4C80 | code: same
// called by: nobody found
// call: BOOL __usercall em2dSetCrash@<eax>(cEm2d *pEm@<eax>, float height)
//======================================================================
BOOL em2dSetCrash(cEm2d *pEm, float height)
{
  return cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &pEm->pos_94, 1500.0, height);
}

//======================================================================
// em2dCrashCk
// FO: 0x000D4000 | RVA: 0x000D4C00 | VA: 0x004D4C00 | address: VERIFIED
// 1.1.0 FO: 0x000D40C0 | RVA: 0x000D4CC0 | VA: 0x004D4CC0 | code: same
// called by: em2dDmCk
// call: int __usercall em2dCrashCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dCrashCk(cEm2d *em2d)
{
  int flags;
  Vec pFrom;

  if ( em2d->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( em2d->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( em2d->hp_324 <= 0 )
    return 0;
  flags = em2d->flags_408;
  if ( (flags & 8) != 0
    || (flags & 0x20) != 0
    || (flags & 0x40) != 0
    || (flags & 0x80u) != 0
    || cDmgMgr::hitCheck(&DmgMgr, &em2d->pos_94, &pFrom) != DMG_TYPE_PUSH )
  {
    return 0;
  }
  *(uint32_t *)&em2d->r_no_0_FC = 0x102;
  return 1;
}

//======================================================================
// em2dPlHeadLost
// FO: 0x000D40B0 | RVA: 0x000D4CB0 | VA: 0x004D4CB0 | address: VERIFIED
// 1.1.0 FO: 0x000D4170 | RVA: 0x000D4D70 | VA: 0x004D4D70 | code: same
// called by: em2dAtkCk, em2d_R1_CriticalAtk, plem2d_CriticalHit
// call: void __usercall em2dPlHeadLost(cPlayer *a1@<esi>)
//======================================================================
void em2dPlHeadLost(cPlayer *player)
{
  cParts *PartsPtr;
  PlayerType curPlType;
  uint32_t *pOption;
  uint32_t v4;
  cObj01 *obj01;
  cModel *model;
  float v7;
  Vec src;
  Vec dst;

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Du, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    ((void (__thiscall *)(cPlayer *, uint32_t, cPlayer *))pPL->setHead_0)(pPL, 0, player);
    src.x = 0.0;
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    src.y = 68.0;
    src.z = 28.0;
    dst.x = 0.0;
    dst.y = 80.0;
    dst.z = -50.0;
    v7 = pPL->ang_A0.y + 3.141592741012573;
    LIMIT_ANGLE(v7);
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVecSR(pPL->mat_C, &dst, &dst);
    curPlType = pG->curPlType_4FC8;
    if ( curPlType == PlayerType_Ada )
    {
      pOption = pG->pOption_50;
      v4 = pOption[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType )
    {
      pOption = pG->pOption_50;
      v4 = pOption[7];
    }
    else
    {
      pOption = pG->pOption_50;
      v4 = pOption[0x89];
    }
    obj01 = SetObj01(
           (cModelData *)((char *)pOption + pOption[0xC]),
           (uint32_t *)((char *)pOption + v4),
           &src,
           &pPL->ang_A0,
           &dst,
           15.0,
           150.0,
           0x3E8,
           0x11u);
    model = obj01;
    if ( obj01 )
    {
      obj01->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        obj01,
        0xFFFFFFFF,
        0xFFFFFFFF,
        4u,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF);
    }
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Eu, ESP_CORE_FLAG_NONE, 0, model, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Cu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}
// D4D70: could not find valid save-restore pair for esi

//======================================================================
// em2dPlHeadMelt
// FO: 0x000D4340 | RVA: 0x000D4F40 | VA: 0x004D4F40 | address: VERIFIED
// 1.1.0 FO: 0x000D4400 | RVA: 0x000D5000 | VA: 0x004D5000 | code: same
// called by: plem2d_A_CatchHit, plem2d_JumpAtkHit
// call: __thiscall
//======================================================================
void em2dPlHeadMelt(cPlayer *this)
{
  if ( pSys->eff_country_9 )
    pPL->setHead(
      pPL,
      (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x6D),
      (uint32_t)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x6E));
}

//======================================================================
// em2dSetPoison
// FO: 0x000D4390 | RVA: 0x000D4F90 | VA: 0x004D4F90 | address: VERIFIED
// 1.1.0 FO: 0x000D4450 | RVA: 0x000D5050 | VA: 0x004D5050 | code: same
// called by: em2d_R1_AtkPoison, em2d_R1_W_AtkPoison
// call: __thiscall
//======================================================================
int em2dSetPoison(cEm2d *this, int a2)
{
  cParts *PartsPtr;
  cParts *part;
  cObj08 *obj08;
  int result;
  Vec src;

  SndStop(this->SndHandleId_918, 0);
  PartsPtr = cModel::getPartsPtr(this, 0);
  SndCall(8u, 0x17u, &PartsPtr->world_70, this->id_100, 0, this);
  part = cModel::getPartsPtr(this, 5);
  obj08 = SetObj08(this, 0, 0, &part->world_70, &this->ang_A0, 0x40000000u, &stru_7F62D0);
  src.x = 0.0;
  if ( a2 )
  {
    src.y = 0.0;
    src.z = 0.0;
    SetObj08Spd(obj08, &src, 10.0, 100.0, 0x1E);
    SetObj08Est(obj08, 0, 0, 0, 0, 0x25u, 0xAu, 0x25u, 0x20u, 1);
  }
  else
  {
    src.y = 100.0;
    src.z = 220.0;
    PSMTXMultVecSR(this->mat_C, &src, &src);
    SetObj08Spd(obj08, &src, 10.0, 100.0, 0x1E);
    SetObj08Est(obj08, 0, 0, 0x25u, 0xBu, 0x25u, 0xAu, 0x25u, 0x1Du, 1);
  }
  SetObj08Se(obj08, 8u, 0x18u);
  return result;
}

//======================================================================
// em2dGetPlDir
// FO: 0x000D4520 | RVA: 0x000D5120 | VA: 0x004D5120 | address: VERIFIED
// 1.1.0 FO: 0x000D45E0 | RVA: 0x000D51E0 | VA: 0x004D51E0 | code: same
// called by: nobody found
// call: float __usercall em2dGetPlDir@<st0>(cEm2d *pEm, const Vec *a2@<esi>)
//======================================================================
float em2dGetPlDir(cEm2d *pEm, const Vec *src2)
{
  Vec vec2;
  float inv[3][4];

  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, src2, &vec2);
  return atan2f(vec2.z, vec2.x);
}

//======================================================================
// em2dWallWalkCk
// FO: 0x000D4590 | RVA: 0x000D5190 | VA: 0x004D5190 | address: VERIFIED
// 1.1.0 FO: 0x000D4650 | RVA: 0x000D5250 | VA: 0x004D5250 | code: same
// called by: em2d_R1_Wait
// call: uint32_t __usercall em2dWallWalkCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
uint32_t em2dWallWalkCk(cEm2d *em2d)
{
  float x;
  float y;
  uint32_t result;
  float z;
  Vec src;
  Vec pCross;
  Vec dst;

  src.x = 0.0;
  src.y = 500.0;
  src.z = 0.0;
  PSMTXMultVec(em2d->mat_C, &src, &src);
  dst.x = 0.0;
  dst.y = 500.0;
  dst.z = 2000.0;
  PSMTXMultVec(em2d->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
    goto LABEL_2;
  dst.x = 2000.0;
  dst.y = 1500.0;
  dst.z = 0.0;
  PSMTXMultVec(em2d->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u)
    || (dst.x = -2000.0,
        dst.y = 1500.0,
        dst.z = 1000.0,
        PSMTXMultVec(em2d->mat_C, &dst, &dst),
        (result = cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u)) != 0) )
  {
LABEL_2:
    x = pCross.x;
    y = pCross.y;
    em2d->field_904.x = 0.0;
    em2d->field_904.y = 1.0;
    em2d->field_904.z = 0.0;
    *(uint32_t *)&em2d->r_no_0_FC = 0x1001501;
    em2d->field_928.x = x;
    z = pCross.z;
    em2d->field_928.y = y;
    em2d->field_928.z = z;
    return 1;
  }
  return result;
}

//======================================================================
// em2dWallFallCk
// FO: 0x000D4770 | RVA: 0x000D5370 | VA: 0x004D5370 | address: VERIFIED
// 1.1.0 FO: 0x000D4830 | RVA: 0x000D5430 | VA: 0x004D5430 | code: same
// called by: em2d_R1_W_Walk
//======================================================================
BOOL em2dWallFallCk(cEm2d *em2d)
{
  float *mat;
  Vec src;
  Vec dst;

  src.x = 0.0;
  src.y = 500.0;
  src.z = 500.0;
  dst.x = 0.0;
  mat = em2d->mat_C[0];
  dst.y = -1000.0;
  dst.z = 500.0;
  PSMTXMultVec(em2d->mat_C, &src, &src);
  PSMTXMultVec(em2d->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  src.x = 0.0;
  src.y = -500.0;
  src.z = 500.0;
  dst.x = 0.0;
  dst.y = -500.0;
  dst.z = -1000.0;
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) == 0;
}

//======================================================================
// em2dPlRunCk
// FO: 0x000D48B0 | RVA: 0x000D54B0 | VA: 0x004D54B0 | address: VERIFIED
// 1.1.0 FO: 0x000D4970 | RVA: 0x000D5570 | VA: 0x004D5570 | code: same
// called by: nobody found
//======================================================================
BOOL em2dPlRunCk()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 3;
}

//======================================================================
// em2dSetdLandingEff
// FO: 0x000D48E0 | RVA: 0x000D54E0 | VA: 0x004D54E0 | address: VERIFIED
// 1.1.0 FO: 0x000D49A0 | RVA: 0x000D55A0 | VA: 0x004D55A0 | code: same
// called by: em2dFootSeMove, em2d_R1_A_CatchHit, em2d_R1_C_Fall, em2d_R1_Die_Air, em2d_R1_Die_Ceiling, em2d_R1_Die_Wall, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump (+5 more)
// call: void __usercall em2dSetdLandingEff(cEm2d *a1@<esi>)
//======================================================================
void em2dSetdLandingEff(cEm2d *pMod)
{
  cParts *PartsPtr;
  WORD curRoomId;
  cParts *part;
  double v4;
  float z;
  cParts *part2;
  double v7;
  float world_z;
  cParts *part3;
  cParts *part4;
  Vec pOfs;

  PartsPtr = cModel::getPartsPtr(pMod, 0);
  if ( (pMod->flags_408 & 0x80000) != 0
    && ((curRoomId = pG->curRoomId_4FAC, curRoomId == ROOM_R205) || curRoomId == ROOM_R21D) )
  {
    SndCall(8u, 0x2Eu, &pMod->pos_94, pMod->id_100, 0, pMod);
    part = cModel::getPartsPtr(pMod, 0x12);
    v4 = pMod->float91C;
    pOfs.x = part->world_70.x;
    pOfs.y = part->world_70.y;
    z = part->world_70.z;
    pOfs.y = v4;
    pOfs.z = z;
    EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x15u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    part2 = cModel::getPartsPtr(pMod, 0x16);
    v7 = pMod->float91C;
    pOfs.x = part2->world_70.x;
    pOfs.y = part2->world_70.y;
    world_z = part2->world_70.z;
    pOfs.y = v7;
    pOfs.z = world_z;
    EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x15u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else if ( ChkWaterEffectEnable(&pMod->pos_94) )
  {
    SndCall(8u, 2u, &PartsPtr->world_70, 0, 0, pMod);
    SndCall(8u, 4u, &pMod->pos_94, pMod->id_100, 0, pMod);
    part3 = cModel::getPartsPtr(pMod, 0x12);
    EstSet_0(0, 0xFFFFFFFF, &part3->world_70, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    part4 = cModel::getPartsPtr(pMod, 0x16);
    EstSet_0(0, 0xFFFFFFFF, &part4->world_70, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 4u, &pMod->pos_94, pMod->id_100, 0, pMod);
  }
}

//======================================================================
// em2dSetDownEff
// FO: 0x000D4B20 | RVA: 0x000D5720 | VA: 0x004D5720 | address: VERIFIED
// 1.1.0 FO: 0x000D4BE0 | RVA: 0x000D57E0 | VA: 0x004D57E0 | code: same
// called by: em2dFootSeMove, em2d_R1_Die_Air, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump, em2d_R1_Dm_Wall
// call: void __usercall em2dSetDownEff(cEm2d *a1@<esi>)
//======================================================================
void em2dSetDownEff(cEm2d *pMod)
{
  Vec *p_world;
  WORD curRoomId;

  p_world = &cModel::getPartsPtr(pMod, 0)->world_70;
  if ( ChkWaterEffectEnable(&pMod->pos_94) )
  {
    SndCall(8u, 2u, p_world, 0, 0, pMod);
    if ( (pMod->flags_408 & 0x80000) != 0
      && ((curRoomId = pG->curRoomId_4FAC, curRoomId == ROOM_R205) || curRoomId == ROOM_R21D) )
    {
      SndCall(8u, 0x2Fu, p_world, pMod->id_100, 0, pMod);
    }
    else
    {
      SndCall(8u, 5u, p_world, pMod->id_100, 0, pMod);
    }
    EstSet_0(0, 0xFFFFFFFF, &pMod->pos_94, 0, 0x25u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 5u, p_world, pMod->id_100, 0, pMod);
  }
}

//======================================================================
// em2dSetJumpEff
// FO: 0x000D4C20 | RVA: 0x000D5820 | VA: 0x004D5820 | address: VERIFIED
// 1.1.0 FO: 0x000D4CE0 | RVA: 0x000D58E0 | VA: 0x004D58E0 | code: same
// called by: em2dFootSeMove
// call: void __usercall em2dSetJumpEff(cEm2d *a1@<esi>)
//======================================================================
void em2dSetJumpEff(cEm2d *pMod)
{
  Vec *p_world;
  WORD curRoomId;

  p_world = &cModel::getPartsPtr(pMod, 0)->world_70;
  if ( ChkWaterEffectEnable(&pMod->pos_94) )
  {
    SndCall(8u, 2u, p_world, 0, 0, pMod);
    if ( (pMod->flags_408 & 0x80000) != 0
      && ((curRoomId = pG->curRoomId_4FAC, curRoomId == ROOM_R205) || curRoomId == ROOM_R21D) )
    {
      SndCall(8u, 0x2Du, p_world, pMod->id_100, 0, pMod);
    }
    else
    {
      SndCall(8u, 7u, p_world, pMod->id_100, 0, pMod);
    }
    EstSet_0(0, 0xFFFFFFFF, &pMod->pos_94, 0, 0x25u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 7u, p_world, pMod->id_100, 0, pMod);
  }
}

//======================================================================
// em2dFallCk
// FO: 0x000D4D20 | RVA: 0x000D5920 | VA: 0x004D5920 | address: VERIFIED
// 1.1.0 FO: 0x000D4DE0 | RVA: 0x000D59E0 | VA: 0x004D59E0 | code: same
// called by: em2d_R1_Turn180, em2d_R1_Wait, em2d_R1_Walk
// call: int __usercall em2dFallCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dFallCk(cEm2d *em2d)
{
  float Floor;

  Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( em2d->pos_94.y - 250.0 < Floor )
    return 0;
  em2d->field_904.x = 0.0;
  em2d->field_904.y = 1.0;
  em2d->field_904.z = 0.0;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1901;
  return 1;
}

//======================================================================
// em2dDownJumpCk
// FO: 0x000D4DC0 | RVA: 0x000D59C0 | VA: 0x004D59C0 | address: VERIFIED
// 1.1.0 FO: 0x000D4E80 | RVA: 0x000D5A80 | VA: 0x004D5A80 | code: same
// called by: em2d_R1_Dm_Down, em2d_R1_WakeupWait
// call: int __usercall em2dDownJumpCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dDownJumpCk(cEm2d *em2d)
{
  float x;
  float z;
  Vec pos0;
  Vec pos1;

  if ( (em2d->flags_408 & 0x4000) == 0 )
    return 0;
  if ( (em2d->flag_3D0 & 0x40000000) != 0 )
    return 0;
  if ( (Rnd() & 1) != 0 )
    return 0;
  x = em2d->pos_94.x;
  z = em2d->pos_94.z;
  pos0.y = em2d->pos_94.y;
  pos1.y = pos0.y;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.x = x;
  pos1.y = pos1.y + 8000.0;
  pos1.z = z;
  pos0.z = z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1001;
  return 1;
}

//======================================================================
// em2dToAirCk
// FO: 0x000D4EB0 | RVA: 0x000D5AB0 | VA: 0x004D5AB0 | address: VERIFIED
// 1.1.0 FO: 0x000D4F70 | RVA: 0x000D5B70 | VA: 0x004D5B70 | code: same
// called by: em2d_R1_Dm_Normal, em2d_R1_Wait, em2d_R1_Walk
// call: int __usercall em2dToAirCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dToAirCk(cEm2d *em2d)
{
  int result;

  if ( (Rnd() & 3) != 0 )
    return 0;
  result = 1;
  if ( em2d->set_395 != 1 )
    return 0;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1A01;
  return result;
}

//======================================================================
// em2dToGround
// FO: 0x000D4EF0 | RVA: 0x000D5AF0 | VA: 0x004D5AF0 | address: VERIFIED
// 1.1.0 FO: 0x000D4FB0 | RVA: 0x000D5BB0 | VA: 0x004D5BB0 | code: same
// called by: em2dAirNextRtnSet
// call: int __usercall em2dToGround@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dToGround(cEm2d *em2d)
{
  float Floor;

  if ( (Rnd() & 3) != 0 )
    return 0;
  if ( em2d->set_395 != 1 )
    return 0;
  if ( em2d->l_pl_378 < 64000000.0 )
    return 0;
  Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor + 2000.0 < em2d->pos_94.y )
    return 0;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1B01;
  return 1;
}

//======================================================================
// cEm2d::ckFindPL
// FO: 0x000D4FB0 | RVA: 0x000D5BB0 | VA: 0x004D5BB0 | address: VERIFIED
// 1.1.0 FO: 0x000D5070 | RVA: 0x000D5C70 | VA: 0x004D5C70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm2d::ckFindPL(cEm2d *this)
{
  if ( this->hp_324 > 0 && cEm::checkStatus(this, EM_STATUS_ACTIVE) )
    return (this->flags_408 >> 9) & 1;
  else
    return 0;
}

//======================================================================
// em2dEyeMove
// FO: 0x000D4FF0 | RVA: 0x000D5BF0 | VA: 0x004D5BF0 | address: VERIFIED
// 1.1.0 FO: 0x000D50B0 | RVA: 0x000D5CB0 | VA: 0x004D5CB0 | code: same
// called by: cEm2d::move
// call: void __usercall em2dEyeMove(cEm2d *a1@<esi>)
//======================================================================
void em2dEyeMove(cEm2d *em2d)
{
  int v1;
  int flags;

  if ( em2d->type_101 != 4 )
  {
    v1 = em2d->hp_324 > 0;
    flags = em2d->flags_408;
    if ( (flags & 0x10000) != 0 )
      v1 = 2;
    if ( !em2d->Refract_ratio_138 )
      v1 = 0;
    if ( (flags & 0x20000) != 0 )
      v1 = 0;
    if ( v1 != em2d->field_93D )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2d->field_938, em2d, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2d->field_938, em2d);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2d->field_938, em2d);
      if ( em2d->field_93D == 1 )
      {
        EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x12u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      }
      else if ( em2d->field_93D == 2 )
      {
        EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x11u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      }
      em2d->field_93D = v1;
      if ( v1 == 1 )
      {
        EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x10u, ESP_CORE_FLAG_NONE, em2d->field_938, em2d, 0);
      }
      else if ( v1 == 2 )
      {
        EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0xFu, ESP_CORE_FLAG_NONE, em2d->field_938, em2d, 0);
      }
    }
  }
}

//======================================================================
// em2dScreenInCk
// FO: 0x000D5140 | RVA: 0x000D5D40 | VA: 0x004D5D40 | address: VERIFIED
// 1.1.0 FO: 0x000D5200 | RVA: 0x000D5E00 | VA: 0x004D5E00 | code: same
// called by: em2d_R1_Walk
// call: BOOL __usercall em2dScreenInCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
BOOL em2dScreenInCk(cEm2d *em2d)
{
  Vec world;
  Vec pos2d;

  if ( GetScreenPos(em2d->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world = cModel::getPartsPtr(em2d, 4)->world_70;
  return GetScreenPos(world, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em2dJumpDownCk
// FO: 0x000D52A0 | RVA: 0x000D5EA0 | VA: 0x004D5EA0 | address: VERIFIED
// 1.1.0 FO: 0x000D5360 | RVA: 0x000D5F60 | VA: 0x004D5F60 | code: same
// called by: em2d_R1_Walk
// call: int __usercall em2dJumpDownCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dJumpDownCk(cEm2d *em2d)
{
  double v2;
  float muku2Ret;
  float v4;
  float dst_dir;
  Vec pNorm;
  Vec src;
  Vec dst;

  if ( em2d->field_8F8 % 0xA != 4 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1000.0;
  PSMTXMultVec(em2d->mat_C, &src, &src);
  PSMTXMultVec(em2d->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x102010) == 0 )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  muku2Ret = Muku2(em2d->ang_A0.y, dst_dir, 3.1415927);
  v2 = muku2Ret;
  if ( muku2Ret < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  em2d->field_780 = dst_dir;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1201;
  return 1;
}

//======================================================================
// em2dWallOverCk
// FO: 0x000D5420 | RVA: 0x000D6020 | VA: 0x004D6020 | address: VERIFIED
// 1.1.0 FO: 0x000D54E0 | RVA: 0x000D60E0 | VA: 0x004D60E0 | code: same
// called by: em2d_R1_Walk
// call: int __usercall em2dWallOverCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dWallOverCk(cEm2d *em2d)
{
  double v2;
  float muku2Ret;
  float v4;
  float dst_dir;
  Vec pNorm;
  Vec src;
  Vec dst;

  if ( em2d->field_8F8 % 0x14 != 0x12 )
    return 0;
  if ( (em2d->flag_3D0 & 0x40000000) != 0 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1000.0;
  PSMTXMultVec(em2d->mat_C, &src, &src);
  PSMTXMultVec(em2d->mat_C, &dst, &dst);
  if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  muku2Ret = Muku2(em2d->ang_A0.y, dst_dir, 3.1415927);
  v2 = muku2Ret;
  if ( muku2Ret < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  em2d->field_780 = dst_dir;
  *(uint32_t *)&em2d->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// cEm2d::ckReset
// FO: 0x000D55B0 | RVA: 0x000D61B0 | VA: 0x004D61B0 | address: VERIFIED
// 1.1.0 FO: 0x000D5670 | RVA: 0x000D6270 | VA: 0x004D6270 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm2d::ckReset(cEm2d *em2d)
{
  return em2d->field_93E != 0;
}

//======================================================================
// Em2dGetCeiling
// FO: 0x000D55C0 | RVA: 0x000D61C0 | VA: 0x004D61C0 | address: VERIFIED
// 1.1.0 FO: 0x000D5680 | RVA: 0x000D6280 | VA: 0x004D6280 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Up, em2d_R1_A_Wait
//======================================================================
double Em2dGetCeiling(cEm2d *em2d)
{
  float y;
  float z;
  float x;
  float pos_y;
  float pos_z;
  Vec pCross;
  Vec pos0;
  Vec pos1;

  y = em2d->pos_94.y;
  pos0.x = em2d->pos_94.x;
  z = em2d->pos_94.z;
  pos0.y = y;
  x = em2d->pos_94.x;
  pos0.z = z;
  pos_y = em2d->pos_94.y;
  pos1.x = x;
  pos_z = em2d->pos_94.z;
  pos1.y = pos_y + 20000.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
    pos1.y = pCross.y;
  return pos1.y;
}

//======================================================================
// em2dReturnPosCk
// FO: 0x000D5680 | RVA: 0x000D6280 | VA: 0x004D6280 | address: VERIFIED
// 1.1.0 FO: 0x000D5740 | RVA: 0x000D6340 | VA: 0x004D6340 | code: same
// called by: em2dRouteCk
//======================================================================
int em2dReturnPosCk(cEm2d *em2d)
{
  int flags;
  EMINFO_DATA *pEmi;
  int v5;
  float *i;
  double v7;
  double v8;
  double v9;
  double v10;
  float v11;

  if ( !pG->pEmi_4F30 )
    return 0;
  flags = em2d->flags_408;
  if ( (flags & 0x8000) != 0 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v5 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((uint8_t *)i + 0xFFFFFFFC) == 0xC )
    {
      v7 = em2d->pos_94.y - i[1];
      v8 = v7 * v7;
      v9 = em2d->pos_94.x - *i;
      v10 = em2d->pos_94.z - i[2];
      v11 = v10 * v10 + v9 * v9 + v8;
      if ( v11 <= 9000000.0 )
        break;
    }
    if ( ++v5 >= pEmi->Num_0 )
      return 0;
  }
  em2d->flags_408 = flags & 0xFFFF7DFF | 0x8000;
  return 1;
}

//======================================================================
// em2dNoWallCk
// FO: 0x000D5770 | RVA: 0x000D6370 | VA: 0x004D6370 | address: VERIFIED
// 1.1.0 FO: 0x000D5830 | RVA: 0x000D6430 | VA: 0x004D6430 | code: same
// called by: em2dToCeilingCk, em2d_R1_SideStep, em2d_R1_W_Walk, em2d_R1_Walk
// call: int __usercall em2dNoWallCk@<eax>(cEm2d *a1@<edi>)
//======================================================================
int em2dNoWallCk(cEm2d *em2d)
{
  EMINFO_DATA *pEmi;
  int v3;
  float *i;
  double v5;
  double v6;
  float v7;

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((uint8_t *)i + 0xFFFFFFFC) == 0x10 )
    {
      v5 = em2d->pos_94.x - *i;
      v6 = em2d->pos_94.z - i[2];
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= pEmi->Num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em2dDmCk
// FO: 0x000D5810 | RVA: 0x000D6410 | VA: 0x004D6410 | address: VERIFIED
// 1.1.0 FO: 0x000D58D0 | RVA: 0x000D64D0 | VA: 0x004D64D0 | code: same
// called by: cEm2d::move
// call: __thiscall
//======================================================================
void em2dDmCk(cEm2d *this)
{
  int flags;
  int flags2;
  uint8_t Wep;
  bool flag;
  int em2dSetDmValRet;
  cParts *PartsPtr;
  double world_y;
  double world_x;
  double world_z;
  int Wep2;
  uint16_t *EstAddr;
  cParts *part;
  uint16_t *espGetEstAddrRet;
  cParts *part2;
  uint8_t Wep3;
  uint8_t rndRet;
  int flags3;
  YARARE_INFO *pDamageYarare;
  uint16_t *EstAddr2;
  uint16_t *v21;
  CAMERA *no;
  uint32_t noa;
  uint32_t nob;
  cEsp *ppEsp;
  bool flag2;
  Vec pAng;
  Vec pPos;
  float inv[3][4];

  no = &pG->Camera_74;
  if ( !em2dCrashCk(this) )
  {
    if ( this->hp_324 > 0 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &this->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( this->deltaTimeRelated_8E0 > 0.0 )
            goto LABEL_22;
          this->deltaTimeRelated_8E0 = 120.0;
          this->deltaTimeRelated_8E0 = 1.0 - pG->deltaTime_70 + 120.0;
          LifeDownSet2(this, 0x1F4, 0, 0);
          if ( this->hp_324 <= 0 )
          {
            EmSetDie(this);
            EmReserveDropItem(this);
            flags = this->flags_408;
            if ( (flags & 0x20) != 0 )
              goto LABEL_63;
            if ( (flags & 0x80u) != 0 )
              goto LABEL_68;
            if ( (flags & 0x800) != 0 )
              goto LABEL_70;
            if ( (flags & 0x10) == 0 && (flags & 0x1000) == 0 )
            {
LABEL_11:
              if ( (flags & 0x400) == 0 )
                goto LABEL_76;
              *(uint32_t *)&this->r_no_0_FC = 0x203;
              return;
            }
            goto LABEL_106;
          }
          flags2 = this->flags_408;
          if ( (flags2 & 0x20) != 0 && this->field_904.y < 0.5 )
            goto LABEL_81;
          if ( (flags2 & 0x80u) != 0 )
            goto LABEL_84;
          if ( (flags2 & 0x800) == 0 )
          {
            if ( (flags2 & 0x10) != 0 || (flags2 & 0x1000) != 0 )
              goto LABEL_106;
            if ( (flags2 & 0x400) != 0 )
            {
LABEL_94:
              *(uint32_t *)&this->r_no_0_FC = 0x202;
            }
            else if ( (flags2 & 8) == 0 )
            {
              *(uint32_t *)&this->r_no_0_FC = 2;
            }
            return;
          }
          break;
        default:
          goto LABEL_22;
      }
LABEL_86:
      *(uint32_t *)&this->r_no_0_FC = 0x502;
      return;
    }
LABEL_22:
    if ( this->m_DmgInfo_328.m_Flag_4 )
    {
      Wep = this->m_DmgInfo_328.m_Wep_6;
      this->m_DmgInfo_328.m_Flag_4 = 0;
      if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
      {
        Flags_STATUS_SetBit(STA_SE_BURST_IDX);
        pG->SeInfo_4F3C.pos_0 = this->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
        flag = this->m_DmgInfo_328.m_Wep_6 == 0x10;
        this->m_DmgInfo_328.m_Timer_5 = 1;
        if ( flag )
          this->m_DmgInfo_328.m_Timer_5 = 0x11;
        this->flags_408 |= 0x200u;
        this->field_914 = 0.0;
        pDamageYarare = this->m_DmgInfo_328.m_pDamageYarare_18;
        flag2 = pDamageYarare->len_28 < 36000000.0;
        em2dSetDmValRet = em2dSetDmVal(this);
        LifeDownSet2(this, em2dSetDmValRet, 0, 0);
        this->field_8FC += em2dSetDmValRet;
        PartsPtr = cModel::getPartsPtr(this, 0);
        world_y = no->CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
        world_x = no->CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
        world_z = no->CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
        Wep2 = this->m_DmgInfo_328.m_Wep_6;
        *(float *)&ppEsp = world_y * world_y + world_x * world_x + world_z * world_z;
        switch ( Wep2 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 0xE:
          case 0x11:
          case 0x14:
          case 0x15:
          case 0x26:
          case 0x2B:
            if ( ChkWaterEffectEnable(&this->pos_94) )
              EmDmBloodSet2(this, 0x25u, 0x18u, 0, ESP_CORE_FLAG_NONE, 0);
            else
              EmDmBloodSet2(this, 0x25u, 0x28u, 0, ESP_CORE_FLAG_NONE, 0);
            if ( EmGetDmPos(this, &pPos, &pAng) )
            {
              EstAddr = (uint16_t *)EspGetEstAddr(0x25u, 0x24u, 1);
              EstAddr2 = EstAddr;
              if ( EstAddr )
              {
                noa = 0;
                if ( *EstAddr )
                {
                  do
                  {
                    if ( EspEstSetSelect(0x25u, 0x24u, noa, &ppEsp, 0) )
                    {
                      ppEsp->m_Pos_34 = pPos;
                      part = cModel::getPartsPtr(this, pDamageYarare->parts_no_26 - 1);
                      ppEsp->m_pParts_2C = part;
                      PSMTXInverse(ppEsp->m_pParts_2C->mat_C, inv);
                      PSMTXMultVec(inv, &ppEsp->m_Pos_34, &ppEsp->m_Pos_34);
                      ppEsp->m_Parts_no_30 = LOBYTE(pDamageYarare->parts_no_26) - 1;
                    }
                    ++noa;
                  }
                  while ( noa < *EstAddr2 );
                }
              }
            }
            break;
          case 7:
          case 8:
          case 0x21:
            if ( ChkWaterEffectEnable(&this->pos_94) )
            {
              if ( flag2 )
                goto LABEL_54;
              EmDmBloodSet2(this, 0x25u, 0x18u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
              if ( flag2 )
                goto LABEL_57;
              EmDmBloodSet2(this, 0x25u, 0x28u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            break;
          case 0xB:
          case 0xC:
          case 0x1B:
          case 0x1D:
          case 0x27:
            if ( ChkWaterEffectEnable(&this->pos_94) )
              EmDmBloodSet2(this, 0x25u, 0x1Eu, 0, ESP_CORE_FLAG_NONE, 0);
            else
              EmDmBloodSet2(this, 0x25u, 0x22u, 0, ESP_CORE_FLAG_NONE, 0);
            if ( EmGetDmPos(this, &pPos, &pAng) )
            {
              espGetEstAddrRet = (uint16_t *)EspGetEstAddr(0x25u, 0x25u, 1);
              v21 = espGetEstAddrRet;
              if ( espGetEstAddrRet )
              {
                nob = 0;
                if ( *espGetEstAddrRet )
                {
                  do
                  {
                    if ( EspEstSetSelect(0x25u, 0x25u, nob, &ppEsp, 0) )
                    {
                      ppEsp->m_Pos_34 = pPos;
                      part2 = cModel::getPartsPtr(this, pDamageYarare->parts_no_26 - 1);
                      ppEsp->m_pParts_2C = part2;
                      PSMTXInverse(ppEsp->m_pParts_2C->mat_C, inv);
                      PSMTXMultVec(inv, &ppEsp->m_Pos_34, &ppEsp->m_Pos_34);
                      ppEsp->m_Parts_no_30 = LOBYTE(pDamageYarare->parts_no_26) - 1;
                    }
                    ++nob;
                  }
                  while ( nob < *v21 );
                }
              }
            }
            break;
          case 0x10:
            if ( ChkWaterEffectEnable(&this->pos_94) )
              EmDmBloodSet2(this, 0x25u, 0x23u, 0, ESP_CORE_FLAG_NONE, 0);
            else
              EmDmBloodSet2(this, 0x25u, 0x2Bu, 0, ESP_CORE_FLAG_NONE, 0);
            break;
          case 0x17:
          case 0x2A:
            break;
          default:
            if ( ChkWaterEffectEnable(&this->pos_94) )
LABEL_54:
              EmDmBloodSet2(this, 0x25u, 0x19u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_57:
              EmDmBloodSet2(this, 0x25u, 0x29u, 0, ESP_CORE_FLAG_NONE, 0);
            break;
        }
        Wep3 = this->m_DmgInfo_328.m_Wep_6;
        if ( Wep3 == 0x17 || Wep3 == 0x2A )
        {
          rndRet = Rnd();
          FixedFrame::operator=(&this->field_8DC, rndRet % 0x1C2 + 0x1C2);
        }
        SndCall(8u, 6u, &this->pos_94, this->id_100, 0, this);
        if ( this->hp_324 > 0 )
        {
          flags3 = this->flags_408;
          if ( (flags3 & 0x20) != 0 && this->field_904.y < 0.5 )
          {
LABEL_81:
            if ( (int)this->field_8FC >= 0xC8 )
            {
              this->field_8FC = 0;
              *(uint32_t *)&this->r_no_0_FC = 0x402;
            }
            return;
          }
          if ( (flags3 & 0x80u) != 0 )
          {
LABEL_84:
            *(uint32_t *)&this->r_no_0_FC = 0x602;
            return;
          }
          if ( (flags3 & 0x800) != 0 )
            goto LABEL_86;
          if ( (flags3 & 0x10) == 0 && (flags3 & 0x1000) == 0 )
          {
            if ( (flags3 & 0x400) != 0 )
            {
              switch ( this->m_DmgInfo_328.m_Wep_6 )
              {
                case 7:
                case 8:
                case 0x21:
                  if ( flag2 )
                    *(uint32_t *)&this->r_no_0_FC = 0x202;
                  break;
                case 0xD:
                case 0xE:
                case 0xF:
                case 0x12:
                case 0x13:
                case 0x2D:
                  goto LABEL_94;
                default:
                  if ( (Rnd() & 3) == 0 )
                    goto LABEL_94;
                  break;
              }
            }
            else if ( (flags3 & 8) == 0 )
            {
              switch ( this->m_DmgInfo_328.m_Wep_6 )
              {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 0xB:
                case 0xC:
                case 0x10:
                case 0x11:
                case 0x1B:
                case 0x1D:
                case 0x26:
                case 0x27:
                case 0x2B:
                  if ( (int)this->field_8FC >= 0xC8 )
                  {
                    this->field_8FC = 0;
                    if ( (Rnd() & 3) == 0 )
                      goto LABEL_105;
                    goto LABEL_99;
                  }
                  break;
                case 7:
                case 8:
                case 0x21:
                  if ( flag2 || (int)this->field_8FC >= 0xC8 )
                  {
                    this->field_8FC = 0;
                    if ( (Rnd() & 3) == 0 )
                      goto LABEL_99;
                    *(uint32_t *)&this->r_no_0_FC = 0x102;
                  }
                  break;
                case 0xE:
LABEL_99:
                  *(uint32_t *)&this->r_no_0_FC = 2;
                  break;
                case 0x17:
                case 0x2A:
                  goto LABEL_105;
                default:
                  this->field_8FC = 0;
LABEL_105:
                  *(uint32_t *)&this->r_no_0_FC = 0x102;
                  break;
              }
            }
            return;
          }
        }
        else
        {
          EmSetDie(this);
          EmReserveDropItem(this);
          flags = this->flags_408;
          if ( (flags & 0x20) != 0 )
          {
LABEL_63:
            *(uint32_t *)&this->r_no_0_FC = 0x303;
            return;
          }
          if ( (flags & 0x80u) != 0 )
          {
LABEL_68:
            *(uint32_t *)&this->r_no_0_FC = 0x503;
            return;
          }
          if ( (flags & 0x800) != 0 )
          {
LABEL_70:
            *(uint32_t *)&this->r_no_0_FC = 0x403;
            return;
          }
          if ( (flags & 0x10) == 0 && (flags & 0x1000) == 0 )
          {
            switch ( this->m_DmgInfo_328.m_Wep_6 )
            {
              case 5:
              case 6:
              case 9:
              case 0xA:
              case 0xD:
              case 0xF:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x18:
              case 0x28:
              case 0x29:
              case 0x2C:
              case 0x2D:
                if ( (flags & 0x400) == 0 )
                  goto LABEL_105;
                goto LABEL_78;
              case 7:
              case 8:
              case 0x21:
                if ( (flags & 0x400) != 0 )
                {
LABEL_78:
                  *(uint32_t *)&this->r_no_0_FC = 0x203;
                  return;
                }
                if ( flag2 )
                  goto LABEL_105;
                break;
              default:
                goto LABEL_11;
            }
LABEL_76:
            *(uint32_t *)&this->r_no_0_FC = 0x103;
            return;
          }
        }
LABEL_106:
        *(uint32_t *)&this->r_no_0_FC = 0x302;
      }
    }
  }
}

//======================================================================
// em2dInitRtnSet
// FO: 0x000D6440 | RVA: 0x000D7040 | VA: 0x004D7040 | address: VERIFIED
// 1.1.0 FO: 0x000D6500 | RVA: 0x000D7100 | VA: 0x004D7100 | code: same
// called by: cEm2d::setReset, em2d_R0_Init
// call: void __usercall em2dInitRtnSet(cEm2d *a1@<esi>)
//======================================================================
void em2dInitRtnSet(cEm2d *em2d)
{
  int v1;
  Vec *p_pos;
  uint32_t *pFile;
  double v4;
  uint32_t *pFile2;
  int v6;
  float x;
  float z;
  float y;
  float v10;
  float v11;
  float v12;
  float v13;
  uint32_t *pFile3;
  float start_seq_frame;
  float rad;
  float v17;
  float Floor;
  Vec pNorm;
  Vec pCross;
  Vec src;
  Vec dst;
  float m[3][4];

  em2d->RckPad0_3C9 = 1;
  em2d->flags_408 = 0;
  em2d->deltaTimeRelated_8E8 = 0.0;
  em2d->deltaTimeRelated_8EC = 0.0;
  em2d->deltaTimeRelated_8F0 = 0.0;
  em2d->field_900 = 1.0;
  em2d->field_904.y = 1.0;
  em2d->field_8B0.x = 0.0;
  em2d->field_8B0.y = 0.0;
  em2d->field_8B0.z = 0.0;
  em2d->field_904.x = 0.0;
  em2d->field_904.z = 0.0;
  v1 = Rnd() % 0x5A;
  v17 = (float)(v1 + 0x5A);
  em2d->deltaTimeRelated_8D4 = v17;
  if ( v1 + 0x5A > 1 )
    em2d->deltaTimeRelated_8D4 = v17 + 1.0 - pG->deltaTime_70;
  p_pos = &em2d->pos_94;
  em2d->deltaTimeRelated_8D8 = 0.0;
  em2d->field_8DC = 0.0;
  em2d->field_8FC = 0;
  em2d->int8F4 = 0;
  em2d->field_914 = 0.0;
  em2d->byte93A = 5;
  em2d->SndHandleId_918 = 0;
  em2d->deltaTimeRelated_8E0 = 0.0;
  em2d->deltaTimeRelated_8E4 = 0.0;
  em2d->field_93C = 0;
  em2d->field_93E = 0;
  em2d->position_old_784 = em2d->pos_94;
  if ( em2d->type_101 == 4
    || (EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 4u, ESP_CORE_FLAG_NONE, em2d->field_937, em2d, 0), em2d->type_101 == 4)
    || (EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x10u, ESP_CORE_FLAG_NONE, em2d->field_938, em2d, 0), em2d->type_101 == 4) )
  {
    em2d->flag_3D0 |= 0x40000000u;
  }
  cEm::setStatus(em2d, EM_STATUS_ACTIVE);
  switch ( em2d->set_395 )
  {
    case 1:
      v4 = 0.0;
      em2d->flags_408 |= 0x840u;
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = 0.0;
      em2d->field_8B0.z = 0.0;
      pFile2 = em2d->pFile_380;
      *(uint32_t *)&em2d->r_no_0_FC = 0x1C01;
      v6 = pFile2[0x5D];
      goto LABEL_19;
    case 2:
      em2d->flags_408 |= 0x80u;
      x = p_pos->x;
      z = em2d->pos_94.z;
      dst.y = em2d->pos_94.y;
      src.y = dst.y;
      dst.y = dst.y - 500.0;
      src.x = x;
      dst.x = x;
      src.y = src.y + 2000.0;
      src.z = z;
      dst.z = z;
      if ( cSatMgr::hitCheck(&SatMgr, &dst, &src, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        em2d->pos_94.y = pCross.y;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      em2d->position_old_784.x = p_pos->x;
      em2d->position_old_784.y = em2d->pos_94.y;
      em2d->position_old_784.z = em2d->pos_94.z;
      em2d->position_old_784.y = Floor;
      pFile2 = em2d->pFile_380;
      *(uint32_t *)&em2d->r_no_0_FC = 0x2701;
      v6 = pFile2[0x47];
      goto LABEL_18;
    case 3:
      em2d->flags_408 |= 0x200u;
      pFile = em2d->pFile_380;
      *(uint32_t *)&em2d->r_no_0_FC = 0x201;
      MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile + pFile[0x46]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      return;
    case 4:
      rad = em2d->ang_A0.y;
      em2d->set_395 = 1;
      PSMTXRotRad(m, 0x79, rad);
      TransMatrix(m, &em2d->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = 10000.0;
      PSMTXMultVec(m, &src, &src);
      PSMTXMultVec(m, &dst, &dst);
      v4 = 0.0;
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
      {
        y = pNorm.y;
        v10 = pNorm.z;
        em2d->field_904.x = pNorm.x;
        v11 = pCross.x;
        em2d->field_904.y = y;
        v12 = pCross.y;
        em2d->field_904.z = v10;
        v13 = pCross.z;
        p_pos->x = v11;
        pFile3 = em2d->pFile_380;
        em2d->pos_94.y = v12;
        em2d->pos_94.z = v13;
        *(uint32_t *)&em2d->r_no_0_FC = 1;
        MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x46]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
        em2dSetWallMatrix(em2d);
        MotionMove(em2d, 0);
      }
      else
      {
        em2d->flags_408 |= 0x840u;
        em2d->field_8B0.x = 0.0;
        em2d->field_8B0.y = 0.0;
        em2d->field_8B0.z = 0.0;
        pFile2 = em2d->pFile_380;
        *(uint32_t *)&em2d->r_no_0_FC = 0x1C01;
        v6 = pFile2[0x5D];
LABEL_19:
        start_seq_frame = v4;
        MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile2 + v6), 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      }
      return;
    case 5:
      v4 = 0.0;
      em2d->field_904.x = 0.0;
      em2d->field_904.y = 1.0;
      em2d->field_904.z = 0.0;
      pFile2 = em2d->pFile_380;
      *(uint32_t *)&em2d->r_no_0_FC = 0x2901;
      v6 = pFile2[0x48];
      goto LABEL_19;
    default:
      pFile2 = em2d->pFile_380;
      *(uint32_t *)&em2d->r_no_0_FC = 0x1000101;
      v6 = pFile2[0x46];
LABEL_18:
      v4 = 0.0;
      goto LABEL_19;
  }
}

//======================================================================
// em2d_R0_Init
// FO: 0x000D69F0 | RVA: 0x000D75F0 | VA: 0x004D75F0 | address: VERIFIED
// 1.1.0 FO: 0x000D6AB0 | RVA: 0x000D76B0 | VA: 0x004D76B0 | code: same
// called by: nobody found
//======================================================================
void em2d_R0_Init(cEm2d *pEm)
{
  int v1;
  uint32_t *pFile;
  int v3;
  int v4;
  uint32_t v5;
  uint32_t *pFile2;
  cParts *PartsPtr;
  Vec vec2;
  uint8_t pOffset[15];

  v1 = pEm->type_101 - 1;
  pEm->ot_type_12F = 0;
  switch ( v1 )
  {
    case 0:
      pFile = pEm->pFile_380;
      v3 = pFile[7];
      v4 = pFile[8];
      break;
    case 1:
      pFile = pEm->pFile_380;
      v3 = pFile[9];
      v4 = pFile[0xA];
      break;
    case 2:
      pFile = pEm->pFile_380;
      v3 = pFile[0xB];
      v4 = pFile[0xC];
      break;
    case 3:
      pFile = pEm->pFile_380;
      v3 = pFile[0xD];
      v4 = pFile[0xE];
      break;
    default:
      pFile = pEm->pFile_380;
      v3 = pFile[5];
      v4 = pFile[6];
      break;
  }
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + v4) )
  {
    *(float *)pOffset = 0.0;
    *(float *)&pOffset[4] = 0.0;
    *(float *)&pOffset[8] = 0.0;
    vec2.x = 2000.0;
    vec2.y = 2000.0;
    v5 = 0;
    vec2.z = 2000.0;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F61B0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, (Vec *)pOffset, &vec2, 2u);
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 600.0, 550.0, 550.0, 1000.0, 1, 0x2000u, 0xAu);
    pEm->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(pEm, 0.0, -50.0, 0.0, 210.0, 100.0, 6, 1u);
    YarareAdd(pEm, pEm->yarareInfo_428, 0.0, 0.0, 0.0, 260.0, 50.0, 2, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[1], 0.0, 0.0, 0.0, 260.0, 200.0, 3, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[2], 0.0, 0.0, 0.0, 240.0, 50.0, 4, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[3], -400.0, 0.0, 0.0, 160.0, 400.0, 8, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_428[4], -400.0, 0.0, 0.0, 130.0, 500.0, 9, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_428[5], 0.0, 0.0, 0.0, 160.0, 400.0, 0xC, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_428[6], 0.0, 0.0, 0.0, 130.0, 500.0, 0xD, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_428[7], 0.0, -500.0, 0.0, 170.0, 500.0, 0x10, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[8], 0.0, -600.0, 0.0, 140.0, 600.0, 0x11, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[9], 0.0, -500.0, 0.0, 170.0, 500.0, 0x14, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[0xA], 0.0, -600.0, 0.0, 140.0, 600.0, 0x15, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[0xB], 0.0, 0.0, 0.0, 210.0, 50.0, 0x1E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_428[0xC], 0.0, 0.0, 0.0, 210.0, 50.0, 0x1F, 1u);
    pFile2 = pEm->pFile_380;
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_parts1_404 = 0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)pFile2 + pFile2[4], 0x25u, ESP_DATALOAD_MULTI_OK);
    EffEm2d_setTexRender(pEm);
    pEm->field_936 = 0;
    cModelInfo::setBlendRatio(pEm->pModelInfo_15C, 0);
    pEm->Refract_ratio_138 = 0xFF;
    *(uint16_t *)&pEm->field_937 = 0x4C4B;
    pEm->field_939 = 0x4D;
    pEm->field_93D = 1;
    pEm->ctrl11_924 = GetCtrlCtrl11();
    pEm->ctrl12_920 = GetCtrlCtrl12();
    if ( pEm->type_101 == 4 )
    {
      *(uint32_t *)pOffset = 0x21201F1E;
      qmemcpy(&pOffset[4], "\"#$12345678", 0xB);
      do
      {
        PartsPtr = cModel::getPartsPtr(pEm, (uint8_t)pOffset[v5]);
        PartsPtr->flags_1C0 |= 0x20000002u;
        ++v5;
      }
      while ( v5 < 0xF );
    }
    pEm->position_790 = pEm->pos_94;
    pEm->rotation_79C = pEm->ang_A0;
    pEm->field_7A8 = pEm->set_395;
    pEm->flags_7AC = pEm->set_395;
    em2dInitRtnSet(pEm);
    MotionMove(pEm, 0);
    ((void (__cdecl *)())em2d_R1_move_tbl[2 * pEm->r_no_1_FD])();
    em2d_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em2d() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em2d_R1_R213NestWait
// FO: 0x000D7170 | RVA: 0x000D7D70 | VA: 0x004D7D70 | address: VERIFIED
// 1.1.0 FO: 0x000D7230 | RVA: 0x000D7E30 | VA: 0x004D7E30 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_R213NestWait(cEm2d *pEm)
{
  int v1;
  int v2;
  float v3;
  float v4;
  Vec dst;
  float inv[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x20u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->flag_3D0 |= 0x20000000u;
      pEm->hp_324 = 1;
      v1 = (Rnd() & 1) + 2;
      v3 = (float)v1;
      pEm->deltaTimeRelated_40C = v3;
      if ( v1 > 1 )
        pEm->deltaTimeRelated_40C = v3 + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      em2dSetWallMatrix2(pEm, 0.40000001);
      MotionMove(pEm, 0);
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v2 = (Rnd() & 1) + 1;
      v4 = (float)v2;
      pEm->deltaTimeRelated_40C = v4;
      if ( v2 > 1 )
        pEm->deltaTimeRelated_40C = v4 + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      PSMTXRotRad(m, 0x79, 0.049087387);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      em2dSetWallMatrix2(pEm, 0.40000001);
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->deltaTimeRelated_40C <= 0.0 )
          pEm->r_no_2_FE = 0;
        else
          pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( pEm->hp_324 <= 0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x303;
}

//======================================================================
// em2d_R1_Turn180
// FO: 0x000D7450 | RVA: 0x000D8050 | VA: 0x004D8050 | address: VERIFIED
// 1.1.0 FO: 0x000D7510 | RVA: 0x000D8110 | VA: 0x004D8110 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Turn180(cEm2d *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  float scale;
  float v5;
  float ang_y;
  float v7;
  float Floor;
  float mukuRet;
  Vec b;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    scale = 0.0;
    pFile = pEm->pFile_380;
    v2 = pFile[0x1B];
    v3 = pFile[0x1A];
    if ( pEm->field_744 >= 0.0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        scale,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        5u,
        (MOTION_FLAGS_mb)1u,
        scale,
        0);
    v7 = pEm->ang_A0.y + 3.141592741012573;
    pEm->field_418 = v7;
    pEm->field_418 = LIMIT_ANGLE(v7);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
  {
    mukuRet = Muku(&pEm->pos_94, &pEm->field_770, pEm->field_418, 0.098174773);
    v5 = pEm->field_418 + mukuRet;
    pEm->field_418 = v5;
    pEm->field_418 = LIMIT_ANGLE(v5);
    ang_y = mukuRet + pEm->ang_A0.y;
    pEm->ang_A0.y = ang_y;
    pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_748 <= 2.0943952 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
LABEL_16:
  em2dFallCk(pEm);
}

//======================================================================
// em2d_R1_SideStep
// FO: 0x000D7700 | RVA: 0x000D8300 | VA: 0x004D8300 | address: VERIFIED
// 1.1.0 FO: 0x000D77C0 | RVA: 0x000D83C0 | VA: 0x004D83C0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_SideStep(cEm2d *em2d)
{
  int v1;
  cParts *PartsPtr;
  bool flag;
  float v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float y;
  float z;
  float x;
  float v12;
  float v13;
  Vec pCross;
  Vec pNorm;
  Vec dst;
  Vec src;
  float m[3][4];

  em2d->flags_408 |= 0x100u;
  switch ( em2d->r_no_2_FE )
  {
    case 0:
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = 2000.0;
      v1 = Rnd() & 1;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(em2d->mat_C, &src, &src);
      PSMTXMultVec(em2d->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
        v1 = 0;
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = -2000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(em2d->mat_C, &src, &src);
      PSMTXMultVec(em2d->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) || v1 )
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x16)),
          (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x17)),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x16)),
          (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x17)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++em2d->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->field_748 <= 2.0943952 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0x301;
      }
      else if ( (em2d->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && (em2d->flag_3D0 & 0x40000000) == 0 )
      {
        PartsPtr = cModel::getPartsPtr(em2d, 0);
        RotMatrix(m, &em2d->ang_A0);
        TransMatrix(m, &PartsPtr->world_70);
        src.x = 0.0;
        flag = (em2d->Motion_1D8.Mot_attr_40 & 0x40) == 0;
        src.y = 0.0;
        src.z = 0.0;
        if ( flag )
        {
          dst.x = 800.0;
          dst.y = 0.0;
          dst.z = 0.0;
          PSMTXMultVec(m, &src, &src);
          PSMTXMultVec(m, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) && !em2dNoWallCk(em2d) )
          {
            y = pNorm.y;
            z = pNorm.z;
            em2d->field_904.x = pNorm.x;
            x = pCross.x;
            em2d->field_904.y = y;
            v12 = pCross.y;
            em2d->field_904.z = z;
            v13 = pCross.z;
            ++em2d->r_no_2_FE;
            em2d->pos_94.x = x;
            em2d->pos_94.y = v12;
            em2d->pos_94.z = v13;
          }
        }
        else
        {
          dst.x = -800.0;
          dst.y = 0.0;
          dst.z = 0.0;
          PSMTXMultVec(m, &src, &src);
          PSMTXMultVec(m, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) && !em2dNoWallCk(em2d) )
          {
            v4 = pNorm.y;
            v5 = pNorm.z;
            em2d->field_904.x = pNorm.x;
            v6 = pCross.x;
            em2d->field_904.y = v4;
            v7 = pCross.y;
            em2d->field_904.z = v5;
            v8 = pCross.z;
            ++em2d->r_no_2_FE;
            em2d->pos_94.x = v6;
            em2d->pos_94.y = v7;
            em2d->pos_94.z = v8;
          }
        }
      }
      return;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 4u, &em2d->pos_94, em2d->id_100, 0, em2d);
      ++em2d->r_no_2_FE;
      goto LABEL_23;
    case 3:
LABEL_23:
      em2d->flags_408 |= 0x20u;
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      em2dSetWallMatrix(em2d);
      if ( MotionMove(em2d, 0) )
        *(uint32_t *)&em2d->r_no_0_FC = 0x1501;
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_AtkPoison
// FO: 0x000D7C10 | RVA: 0x000D8810 | VA: 0x004D8810 | address: VERIFIED
// 1.1.0 FO: 0x000D7CD0 | RVA: 0x000D88D0 | VA: 0x004D88D0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_AtkPoison(cEm2d *em2d)
{
  int v1;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  int data_high;
  float v5;
  float Floor;
  float v7;
  Vec b;

  em2d->flags_408 |= 0x10000u;
  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x20)),
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x21)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2d->deltaTimeRelated_40C = 10.0;
    em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    em2d->int8F4 = 0;
    em2d->field_8FC = (Rnd() & 1) != 0 ? 0xC8 : 0;
    v1 = Rnd() % 0x96;
    v5 = (float)(v1 + 0x12C);
    em2d->deltaTimeRelated_8F0 = v5;
    if ( v1 + 0x12C > 1 )
      em2d->deltaTimeRelated_8F0 = v5 + 1.0 - pG->deltaTime_70;
    EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 2u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
    em2d->SndHandleId_918 = SndCall(8u, 0x16u, &em2d->pos_94, em2d->id_100, 0, em2d);
    em2d->field_8B0.x = 0.0;
    em2d->field_8B0.y = 0.0;
    em2d->field_8B0.z = 0.0;
    ++em2d->r_no_2_FE;
  }
  PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
  em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)em2d->pos_94.y )
  {
    em2d->pos_94.y = Floor;
    em2d->field_8B0.y = 0.0;
  }
  if ( em2d->deltaTimeRelated_40C > 0.0 )
  {
    em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
    v7 = Muku(&em2d->pos_94, &pPL->pos_94, em2d->ang_A0.y, 0.098174773) + em2d->ang_A0.y;
    em2d->ang_A0.y = v7;
    em2d->ang_A0.y = LIMIT_ANGLE(v7);
  }
  if ( MotionMove(em2d, 0) )
  {
    em2d->field_8FC = 0;
    em2d->deltaTimeRelated_8E8 = 100.0;
    game = pG;
    em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      em2d->deltaTimeRelated_8E8 = 75.0;
      em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      em2d->deltaTimeRelated_8E8 = 60.0;
      em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      em2d->deltaTimeRelated_8E8 = 45.0;
      em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
    {
      em2d->deltaTimeRelated_8E8 = 30.0;
      em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    *(uint32_t *)&em2d->r_no_0_FC = 0x101;
  }
  else
  {
    data_high = HIBYTE(em2d->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && (((uint8_t)data_high ^ HIBYTE(em2d->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
    {
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 3u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      em2dSetPoison(em2d, 0);
    }
  }
}

//======================================================================
// plem2d_CriticalHit
// FO: 0x000D80C0 | RVA: 0x000D8CC0 | VA: 0x004D8CC0 | address: VERIFIED
// 1.1.0 FO: 0x000D8180 | RVA: 0x000D8D80 | VA: 0x004D8D80 | code: same
// address taken by: em2dAtkCk
//======================================================================
void plem2d_CriticalHit(cPlayer *pEm)
{
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  if ( !pEm->r_no_2_FE )
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4C]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4D]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2dPlHeadLost(pEm);
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(pEm, 0);
}

//======================================================================
// em2d_R1_br_JumpAtk
// FO: 0x000D8170 | RVA: 0x000D8D70 | VA: 0x004D8D70 | address: VERIFIED
// 1.1.0 FO: 0x000D8230 | RVA: 0x000D8E30 | VA: 0x004D8E30 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_br_JumpAtk(cEm2d *em2d)
{
  if ( em2d->hp_324 > 0 && (em2d->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && em2dCatchCk(em2d) )
  {
    if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 > 0x12C )
      *(uint32_t *)&em2d->r_no_0_FC = 0xC01;
    else
      *(uint32_t *)&em2d->r_no_0_FC = 0xB01;
  }
}

//======================================================================
// plem2d_JumpAtkHit
// FO: 0x000D81E0 | RVA: 0x000D8DE0 | VA: 0x004D8DE0 | address: VERIFIED
// 1.1.0 FO: 0x000D82A0 | RVA: 0x000D8EA0 | VA: 0x004D8EA0 | code: same
// address taken by: em2d_R1_JumpAtkHit
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl plem2d_JumpAtkHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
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
        (uint16_t *)((char *)pFile_380 + pFile_380[0x5F]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      a1->m_Work0_408 = 127.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 127.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->r_no_3_FF = Rnd() & 1;
      a1->m_Work0_408 = 10.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( a1->m_Work0_408 <= 0.0 )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0xB )
        goto LABEL_64;
      if ( a1->Motion_1D8.Seq_frame_B8 > 64.699997 && a1->Motion_1D8.Seq_frame_B8 < 65.300003 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x15u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 3:
    case 5:
LABEL_22:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(8u, 0x35u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      break;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x61]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_37;
    case 7:
LABEL_37:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      MotionMove(a1, 0);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 8:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x62]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_51;
    case 9:
LABEL_51:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(8u, 0x35u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      if ( MotionMove(a1, 0) )
      {
LABEL_64:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 0xA:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( pSys->eff_country_9 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x17u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        em2dPlHeadMelt(a1);
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_69;
    case 0xB:
LABEL_69:
      em2dDieCamMove((cEm2d *)a1->pEmCatch_3C0);
      MotionMove(a1, 0);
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
// D94D6: positive sp value 8 has been found

//======================================================================
// em2d_R1_JumpKickHit
// FO: 0x000D89F0 | RVA: 0x000D95F0 | VA: 0x004D95F0 | address: VERIFIED
// 1.1.0 FO: 0x000D8AB0 | RVA: 0x000D96B0 | VA: 0x004D96B0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpKickHit(cEm2d *em2d)
{
  float z;
  uint8_t rndRet;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float Floor;
  float floor;
  Vec b;

  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  em2d->flags_408 |= 0x10000u;
  switch ( em2d->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x65)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em2d, 0.0, 2u, 0.0, 0.0, 1500.0, plem2d_JumpKickHit);
      SndCall(8u, 0x1Cu, &em2d->pos_94, em2d->id_100, 0, em2d);
      LifeDownSet(pPL, 0x12C, 0);
      em2d->r_no_3_FF = (Rnd() & 1) + 4;
      em2d->deltaTimeRelated_40C = 7.0;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 7.0;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      if ( !em2dCamMove(em2d, 0.30000001, em2d->r_no_3_FF) )
      {
        if ( !em2d->r_no_3_FF )
          em2d->r_no_3_FF = 2;
        if ( em2d->r_no_3_FF == 1 )
          em2d->r_no_3_FF = 3;
        if ( em2d->r_no_3_FF == 4 )
          em2d->r_no_3_FF = 6;
        if ( em2d->r_no_3_FF == 5 )
          em2d->r_no_3_FF = 7;
      }
      if ( em2d->deltaTimeRelated_40C <= 0.0 )
      {
        if ( MotionMove(em2d, 0) )
        {
          cAtariInfo::setPriority(&em2d->atari_2B4, PRI_NORMAL);
          Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
          if ( Floor + 500.0 <= em2d->pos_94.y )
          {
            em2d->r_no_2_FE = 2;
          }
          else
          {
            em2d->pos_94.y = Floor;
            em2d->r_no_2_FE = 4;
          }
        }
      }
      else
      {
        em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(em2d, 0.30000001, 0.2);
      }
      break;
    case 2:
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = -500.0;
      em2d->field_8B0.z = 0.0;
      ++em2d->r_no_2_FE;
      goto LABEL_20;
    case 3:
LABEL_20:
      em2d->flags_408 |= 0x40u;
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(em2d, 0);
      floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_old_110, 0, 600.0, 100000.0, 0);
      if ( floor > (double)em2d->pos_94.y )
      {
        ++em2d->r_no_2_FE;
        em2d->pos_94.y = floor;
      }
      break;
    case 4:
      em2dSetdLandingEff(em2d);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_23;
    case 5:
LABEL_23:
      if ( !em2dCamMove(em2d, 0.30000001, em2d->r_no_3_FF) )
      {
        if ( !em2d->r_no_3_FF )
          em2d->r_no_3_FF = 2;
        if ( em2d->r_no_3_FF == 1 )
          em2d->r_no_3_FF = 3;
        if ( em2d->r_no_3_FF == 4 )
          em2d->r_no_3_FF = 6;
        if ( em2d->r_no_3_FF == 5 )
          em2d->r_no_3_FF = 7;
      }
      if ( MotionMove(em2d, 0) )
      {
        cAtariInfo::setPriority(&em2d->atari_2B4, PRI_NORMAL);
        rndRet = Rnd();
        FixedFrame::operator=(&em2d->deltaTimeRelated_8EC, rndRet % 0x96 + 0x96);
        em2d->deltaTimeRelated_8E8 = 100.0;
        game = pG;
        em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
        game2 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          em2d->deltaTimeRelated_8E8 = 75.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
        {
          em2d->deltaTimeRelated_8E8 = 60.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
        {
          em2d->deltaTimeRelated_8E8 = 45.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
        }
        if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
        {
          em2d->deltaTimeRelated_8E8 = 30.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
        }
        *(uint32_t *)&em2d->r_no_0_FC = 0x101;
      }
      break;
    default:
      break;
  }
  z = em2d->pos_94.z;
  em2d->Catch_at_adj_3B0.x = em2d->pos_94.x;
  em2d->Catch_at_adj_3B0.y = em2d->pos_94.y;
  em2d->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2d_R1_JumpAtkCounter
// FO: 0x000D9090 | RVA: 0x000D9C90 | VA: 0x004D9C90 | address: VERIFIED
// 1.1.0 FO: 0x000D9150 | RVA: 0x000D9D50 | VA: 0x004D9D50 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpAtkCounter(cEm2d *pEm)
{
  int r_no_2;
  int v2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float XZAngle;
  float Floor;
  float v7;
  Vec b;
  float m[3][4];

  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    XZAngle = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
    pEm->ang_A0.y = XZAngle;
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &pPL->pos_94);
    pEm->pos_94.x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = -5000.0;
    PSMTXMultVec(m, &pEm->pos_94, &pEm->pos_94);
    pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &pEm->pos_94);
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41)),
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    pEm->deltaTimeRelated_40C = 0.0;
    pEm->flags_408 &= ~0x4000u;
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( !em2dCamMove(pEm, 0.30000001, pEm->r_no_3_FF) )
  {
    if ( !pEm->r_no_3_FF )
      pEm->r_no_3_FF = 2;
    if ( pEm->r_no_3_FF == 1 )
      pEm->r_no_3_FF = 3;
    if ( pEm->r_no_3_FF == 4 )
      pEm->r_no_3_FF = 6;
    if ( pEm->r_no_3_FF == 5 )
      pEm->r_no_3_FF = 7;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  if ( MotionMove(pEm, 0) )
  {
    LifeDownSet(pEm, 0x64, 0);
    if ( pEm->hp_324 > 0 )
    {
      v2 = Rnd() % 0x96;
      v7 = (float)(v2 + 0x96);
      pEm->deltaTimeRelated_8EC = v7;
      if ( v2 + 0x96 > 1 )
        pEm->deltaTimeRelated_8EC = v7 + 1.0 - pG->deltaTime_70;
      pEm->deltaTimeRelated_8E8 = 100.0;
      game = pG;
      pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
      {
        pEm->deltaTimeRelated_8E8 = 75.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
      {
        pEm->deltaTimeRelated_8E8 = 60.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
      {
        pEm->deltaTimeRelated_8E8 = 30.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
        pEm->deltaTimeRelated_8E8 = 0.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0xE01;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x203;
    }
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
    {
      pEm->deltaTimeRelated_40C = 5.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
    }
    if ( pEm->deltaTimeRelated_40C > 0.0 )
    {
      pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &pEm->pos_94, 1500.0, 1500.0);
    }
  }
}

//======================================================================
// em2dKickAction
// FO: 0x000D95C0 | RVA: 0x000DA1C0 | VA: 0x004DA1C0 | address: VERIFIED
// 1.1.0 FO: 0x000D9680 | RVA: 0x000DA280 | VA: 0x004DA280 | code: same
// address taken by: em2dActEvtSetKick
//======================================================================
void em2dKickAction(cEm2d *pEm)
{
  SetPlDamage(pEm, plem2dKick);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  if ( pSUB && pSUB->l_pl_378 < 9000000.0 && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x1Eu);
  *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2d_R1_WakeupWait
// FO: 0x000D9660 | RVA: 0x000DA260 | VA: 0x004DA260 | address: VERIFIED
// 1.1.0 FO: 0x000D9720 | RVA: 0x000DA320 | VA: 0x004DA320 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_WakeupWait(cEm2d *pEm)
{
  int v2;
  float a1a;

  pEm->flags_408 |= 0x20000u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x1E);
    pEm->field_914 = a1a;
    if ( v2 + 0x1E > 1 )
      pEm->field_914 = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pEm->field_914 <= 0.0 )
  {
    if ( !em2dDownJumpCk(pEm) )
      *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
  }
  else
  {
    pEm->field_914 = pEm->field_914 - pG->deltaTime_70;
  }
}

//======================================================================
// em2d_R1_Wakeup
// FO: 0x000D9740 | RVA: 0x000DA340 | VA: 0x004DA340 | address: VERIFIED
// 1.1.0 FO: 0x000D9800 | RVA: 0x000DA400 | VA: 0x004DA400 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Wakeup(cEm2d *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( (pEm->flags_408 & 0x4000) != 0 )
    {
      v2 = pFile[0x2D];
      v3 = pFile[0x2C];
    }
    else
    {
      v2 = pFile[0x43];
      v3 = pFile[0x42];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->field_8FC = 0;
    if ( em2dLockCk(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
    else if ( pEm->field_748 <= 2.0943952 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2d_R1_DownJump
// FO: 0x000D9850 | RVA: 0x000DA450 | VA: 0x004DA450 | address: VERIFIED
// 1.1.0 FO: 0x000D9910 | RVA: 0x000DA510 | VA: 0x004DA510 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_DownJump(cEm2d *pEm)
{
  float x;
  float z;
  float y;
  float pos_x;
  float pos_z;
  Vec dst;
  Vec pCross;
  Vec pos1;
  Vec pos0;
  float inv[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x100u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5B)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 10.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        pEm->flags_408 |= 0x40u;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
        pEm->flags_408 |= 0x400u;
      }
      MotionMove(pEm, 0);
      x = pEm->pos_old_110.x;
      z = pEm->pos_old_110.z;
      pos0.y = pEm->pos_old_110.y;
      y = pEm->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      pos_x = pEm->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      pos_z = pEm->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = pos_x;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x78, 3.1415927);
      pEm->pos_94.y = pCross.y;
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      ++pEm->r_no_2_FE;
LABEL_8:
      em2dSetdLandingEff(pEm);
      pEm->field_904.x = 0.0;
      pEm->field_904.y = -1.0;
      pEm->field_904.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4F)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
LABEL_9:
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      pEm->flags_408 |= 0x120u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(pEm, 1.0);
      if ( MotionMove(pEm, 0) )
      {
        pEm->field_904.x = 0.0;
        pEm->field_904.y = -1.0;
        pEm->field_904.z = 0.0;
        if ( dst.z < -500.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
      }
      return;
    case 2:
      goto LABEL_8;
    case 3:
      goto LABEL_9;
    default:
      return;
  }
}
// DA510: could not find valid save-restore pair for ebx

//======================================================================
// em2d_R1_ToCeiling
// FO: 0x000D9BA0 | RVA: 0x000DA7A0 | VA: 0x004DA7A0 | address: VERIFIED
// 1.1.0 FO: 0x000D9C60 | RVA: 0x000DA860 | VA: 0x004DA860 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_ToCeiling(cEm2d *pEm)
{
  float x;
  float z;
  float y;
  float pos_x;
  float pos_z;
  Vec dst;
  Vec pCross;
  Vec pos1;
  Vec pos0;
  float inv[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x100u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6F)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x70)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 10.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        pEm->flags_408 |= 0x40u;
        pEm->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      MotionMove(pEm, 0);
      x = pEm->pos_old_110.x;
      z = pEm->pos_old_110.z;
      pos0.y = pEm->pos_old_110.y;
      y = pEm->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      pos_x = pEm->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      pos_z = pEm->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = pos_x;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      pEm->pos_94.y = pCross.y;
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      ++pEm->r_no_2_FE;
LABEL_8:
      em2dSetdLandingEff(pEm);
      pEm->field_904.x = 0.0;
      pEm->field_904.y = -1.0;
      pEm->field_904.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4F)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
LABEL_9:
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      pEm->flags_408 |= 0x120u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(pEm, 1.0);
      if ( MotionMove(pEm, 0) )
      {
        pEm->field_904.x = 0.0;
        pEm->field_904.y = -1.0;
        pEm->field_904.z = 0.0;
        if ( dst.z < -500.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
      }
      return;
    case 2:
      goto LABEL_8;
    case 3:
      goto LABEL_9;
    default:
      return;
  }
}
// DA860: could not find valid save-restore pair for ebx

//======================================================================
// em2d_R1_WallOver
// FO: 0x000D9EF0 | RVA: 0x000DAAF0 | VA: 0x004DAAF0 | address: VERIFIED
// 1.1.0 FO: 0x000D9FB0 | RVA: 0x000DABB0 | VA: 0x004DABB0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_WallOver(cEm2d *pEm)
{
  float v1;
  float atan2fRet;
  Vec src;

  pEm->flags_408 |= 0x100u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x49)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v1 = Muku2(pEm->ang_A0.y, pEm->field_780, 0.39269909) + pEm->ang_A0.y;
      pEm->ang_A0.y = v1;
      pEm->ang_A0.y = LIMIT_ANGLE(v1);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x49)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->deltaTimeRelated_40C = 30.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      pEm->flags_408 |= 0x20u;
      cEm::setStatus(pEm, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(pEm, 0.40000001);
      MotionMove(pEm, 0);
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        if ( pEm->field_904.y > 0.69999999 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(pEm->mat_C, &src, &src);
          atan2fRet = atan2f(src.z, src.x);
          pEm->ang_A0.y = atan2fRet;
          if ( pEm->field_748 <= 2.0943952 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_W_Wait
// FO: 0x000DA1E0 | RVA: 0x000DADE0 | VA: 0x004DADE0 | address: VERIFIED
// 1.1.0 FO: 0x000DA2A0 | RVA: 0x000DAEA0 | VA: 0x004DAEA0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_W_Wait(cEm2d *pEm)
{
  int flags;
  Vec dst;
  float inv[3][4];

  pEm->flags_408 |= 0x120u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  PSMTXInverse(pEm->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  em2dSetWallMatrix2(pEm, 0.40000001);
  MotionMove(pEm, 0);
  flags = pEm->flags_408;
  if ( (flags & 0x200) != 0 )
  {
    if ( pEm->deltaTimeRelated_8E8 > 0.0 )
    {
      if ( dst.z < -8000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
    }
  }
  else if ( pEm->l_pl_378 < 49000000.0 )
  {
    pEm->flags_408 = flags | 0x200;
  }
}

//======================================================================
// em2d_R1_W_Walk
// FO: 0x000DA380 | RVA: 0x000DAF80 | VA: 0x004DAF80 | address: VERIFIED
// 1.1.0 FO: 0x000DA440 | RVA: 0x000DB040 | VA: 0x004DB040 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_W_Walk(cEm2d *pEm)
{
  int v1;
  int v2;
  float z;
  int flags;
  double v5;
  double v6;
  double v7;
  int v8;
  double v9;
  double v10;
  float atan2fRet;
  float v12;
  float v13;
  float rad;
  float muku2Ret;
  float atan2fRet2;
  float v17;
  float pos_y;
  float pos_y2;
  float v20;
  float pos_y3;
  float atan2fRet3;
  Vec src;
  Vec dst;
  float inv[3][4];
  float inv2[3][4];
  float m[3][4];

  pEm->flags_408 |= 0x120u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_65;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x49)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->field_414 = Rnd() & 3;
    if ( pEm->r_no_3_FF )
    {
      PSMTXInverse(pEm->mat_C, inv);
      PSMTXMultVec(inv, &pEm->field_928, &dst);
      atan2fRet = atan2f(dst.z, dst.x);
      pEm->field_418 = atan2fRet;
      v1 = Rnd() % 0x3C;
      v12 = (float)(v1 + 0x3C);
      pEm->deltaTimeRelated_40C = v12;
      if ( v1 + 0x3C > 1 )
        pEm->deltaTimeRelated_40C = v12 + 1.0 - pG->deltaTime_70;
    }
    else
    {
      pEm->field_418 = pEm->field_7B0;
      pEm->deltaTimeRelated_40C = 0.0;
    }
    v2 = (Rnd() & 3) + 8;
    v13 = (float)v2;
    pEm->deltaTimeRelated_410 = v13;
    if ( v2 > 1 )
      pEm->deltaTimeRelated_410 = v13 + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  PSMTXInverse(pEm->mat_C, inv2);
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXMultVec(inv2, &src, &src);
  if ( pEm->deltaTimeRelated_40C <= 0.0 )
  {
    muku2Ret = Muku2(0.0, pEm->field_7B0, 0.098174773);
    PSMTXRotRad(m, 0x79, muku2Ret);
    PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
    pEm->field_7B0 = pEm->field_7B0 - muku2Ret;
  }
  else
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    rad = Muku2(0.0, pEm->field_418, 0.098174773);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
    pEm->field_418 = pEm->field_418 - rad;
  }
  em2dSetWallMatrix2(pEm, 0.40000001);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->deltaTimeRelated_410 <= 0.0 )
    {
      if ( pEm->field_904.y > 0.8999999761581421 || pEm->field_904.y < -0.8999999761581421 )
      {
        v8 = Rnd() % 0x1E;
        v17 = (float)(v8 + 0x1E);
        pEm->deltaTimeRelated_8E8 = v17;
        if ( v8 + 0x1E > 1 )
          pEm->deltaTimeRelated_8E8 = v17 + 1.0 - pG->deltaTime_70;
        *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
        goto LABEL_65;
      }
    }
    else
    {
      pEm->deltaTimeRelated_410 = pEm->deltaTimeRelated_410 - pG->deltaTime_70;
    }
  }
  flags = pEm->flags_408;
  v5 = src.z;
  if ( (flags & 1) != 0 && src.x > -300.0 && src.x < 300.0 && src.y > 0.0 && src.y < 2200.0 )
  {
    if ( src.z <= 0.0 || src.z >= 2000.0 )
    {
      v6 = src.z;
    }
    else
    {
      v6 = src.z;
      if ( pEm->field_904.y <= 0.8999999761581421 )
      {
        if ( pEm->l_pl_378 < 250000.0 && pEm->field_904.y < -0.8999999761581421 )
        {
          pos_y = pEm->pos_94.y - pPL->pos_94.y;
          if ( fabsf(pos_y) >= 4000.0 )
            goto LABEL_53;
          *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
          goto LABEL_65;
        }
        if ( pEm->field_904.y < -0.8999999761581421
          || pEm->field_904.y > -0.1000000014901161 && pEm->field_904.y < 0.1000000014901161 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1601;
          goto LABEL_65;
        }
      }
      else if ( (flags & 0x200000) == 0 )
      {
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &dst, &dst);
        atan2fRet2 = atan2f(dst.z, dst.x);
        v7 = atan2fRet2;
        *(uint32_t *)&pEm->r_no_0_FC = 0x601;
LABEL_64:
        pEm->ang_A0.y = v7;
        goto LABEL_65;
      }
    }
    v5 = v6;
    v9 = 250000.0;
  }
  else
  {
    v9 = 250000.0;
  }
  if ( pEm->field_904.y < -0.8999999761581421 && pEm->l_pl_378 < v9 )
  {
    pos_y2 = pEm->pos_94.y - pPL->pos_94.y;
    v10 = pos_y2;
    if ( pos_y2 < 0.0 )
    {
      v20 = -v10;
      v10 = v20;
    }
    if ( v10 < 4000.0 && Rnd() % 0xA >= 5 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
      goto LABEL_65;
    }
LABEL_53:
    *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
    goto LABEL_65;
  }
  if ( (flags & 0x2000) != 0 || (flags & 0x8000) != 0 )
    goto LABEL_53;
  if ( v5 < -8000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1801;
  if ( em2dNoWallCk(pEm) || em2dWallFallCk(pEm) )
    goto LABEL_53;
  if ( pEm->field_904.y > 0.8999999761581421 && pEm->l_pl_378 < 1440000.0 )
  {
    pos_y3 = pEm->mat_C[1][3] - pPL->pos_94.y;
    if ( fabsf(pos_y3) < 500.0 && pEm->field_738 > 1.0471976 && pEm->field_738 < 1.919862230618795 )
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = 1.0;
      PSMTXMultVecSR(pEm->mat_C, &dst, &dst);
      atan2fRet3 = atan2f(dst.z, dst.x);
      v7 = atan2fRet3;
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      goto LABEL_64;
    }
  }
LABEL_65:
  ++pEm->int8F4;
}
// DB040: could not find valid save-restore pair for esi

//======================================================================
// em2d_R1_W_WalkTest
// FO: 0x000DACC0 | RVA: 0x000DB8C0 | VA: 0x004DB8C0 | address: VERIFIED
// 1.1.0 FO: 0x000DAD80 | RVA: 0x000DB980 | VA: 0x004DB980 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em2d_R1_W_WalkTest(cEm2d *a1)
{
  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
  {
LABEL_5:
    em2dSetWallMatrix2(a1, 0.40000001);
    MotionMove(a1, 0);
  }
}
// DBA04: positive sp value 4 has been found

//======================================================================
// em2d_R1_W_AtkPoison
// FO: 0x000DAD70 | RVA: 0x000DB970 | VA: 0x004DB970 | address: VERIFIED
// 1.1.0 FO: 0x000DAE30 | RVA: 0x000DBA30 | VA: 0x004DBA30 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em2d_R1_W_AtkPoison(cEm2d *a1)
{
  int v2; // et2
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  float v5; // [esp+14h] [ebp+8h]

  a1->flags_408 |= 0x20u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->flags_408 |= 0x10000u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 7u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->SndHandleId_918 = SndCall(8u, 0x16u, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      em2dSetWallMatrix2(a1, 0.40000001);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        ++a1->r_no_2_FE;
      else
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->int8F4 = 0;
      a1->field_8FC = (Rnd() & 1) != 0 ? 0xC8 : 0;
      v2 = Rnd() % 0x96;
      v5 = (float)(v2 + 0x12C);
      a1->deltaTimeRelated_8F0 = v5;
      if ( v2 + 0x12C > 1 )
        a1->deltaTimeRelated_8F0 = v5 + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      em2dSetWallMatrix2(a1, 0.40000001);
      if ( MotionMove(a1, 0) )
      {
        a1->field_8FC = 0;
        a1->deltaTimeRelated_8E8 = 100.0;
        v3 = pG;
        a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
        v4 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          a1->deltaTimeRelated_8E8 = 75.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v3->deltaTime_70 + 75.0;
        }
        if ( v4->dynamicDifficultyLevel_4F98 >= 4u )
        {
          a1->deltaTimeRelated_8E8 = 60.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v3->deltaTime_70 + 60.0;
        }
        if ( v4->dynamicDifficultyLevel_4F98 >= 7u )
        {
          a1->deltaTimeRelated_8E8 = 45.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v3->deltaTime_70 + 45.0;
        }
        if ( v4->dynamicDifficultyLevel_4F98 == 0xA )
        {
          a1->deltaTimeRelated_8E8 = 30.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v3->deltaTime_70 + 30.0;
        }
        *(_DWORD *)&a1->r_no_0_FC = 0x1401;
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 9u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        em2dSetPoison(a1, 1);
      }
      break;
    default:
      return;
  }
}
// DBD68: positive sp value 8 has been found

//======================================================================
// em2d_R1_W_Turn180
// FO: 0x000DB190 | RVA: 0x000DBD90 | VA: 0x004DBD90 | address: VERIFIED
// 1.1.0 FO: 0x000DB250 | RVA: 0x000DBE50 | VA: 0x004DBE50 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_W_Turn180(cEm2d *pEm)
{
  Vec Pos_move;
  Vec vec2;
  float b[3][4];

  pEm->flags_408 |= 0x120u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &Pos_move, &vec2);
  RotMatrix(b, &vec2);
  PSMTXConcat(pEm->mat_C, b, pEm->mat_C);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &Pos_move, &vec2);
  em2dSetWallMatrix2(pEm, 0.40000001);
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
}
// DBE50: could not find valid save-restore pair for edi

//======================================================================
// em2d_R1_W_Fall
// FO: 0x000DB2D0 | RVA: 0x000DBED0 | VA: 0x004DBED0 | address: VERIFIED
// 1.1.0 FO: 0x000DB390 | RVA: 0x000DBF90 | VA: 0x004DBF90 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_W_Fall(cEm2d *em2d)
{
  uint8_t r_no_2;
  float Floor;
  float atan2fRet;
  float floor;
  float floor2;
  float atan2fRet2;
  Vec b;
  Vec dst;
  Vec src;

  em2d->flags_408 |= 0x140u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4B)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( em2d->field_904.y <= 0.8999999761581421 )
      {
        PSVECScale(&em2d->field_904, &em2d->field_8B0, 150.0);
      }
      else
      {
        em2d->field_8B0.x = 0.0;
        em2d->field_8B0.y = 80.0;
        em2d->field_8B0.z = 80.0;
        PSMTXMultVecSR(em2d->mat_C, &em2d->field_8B0, &em2d->field_8B0);
      }
      em2d->deltaTimeRelated_40C = 6.0;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndCall(8u, 0x23u, &em2d->pos_94, em2d->id_100, 0, em2d);
      ++em2d->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      em2d->flags_408 |= 0x1000u;
      if ( em2d->deltaTimeRelated_40C > 0.0 )
      {
        em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
        em2dSetWallMatrix2(em2d, 0.40000001);
        MotionMove(em2d, 0);
        if ( FixedFrame::operator==(&em2d->deltaTimeRelated_40C, 0) )
          ++em2d->r_no_2_FE;
        return;
      }
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( Floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        if ( MotionMove(em2d, 0) )
          ++em2d->r_no_2_FE;
        return;
      }
      em2d->pos_94.y = Floor;
      if ( Floor <= -99000.0 )
        goto LABEL_21;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 1.0;
      PSMTXMultVecSR(em2d->mat_C, &src, &src);
      atan2fRet = atan2f(src.z, src.x);
      em2d->ang_A0.y = atan2fRet;
      em2dSetdLandingEff(em2d);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_23;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x50)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      em2d->flags_408 |= 0x1000u;
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      if ( floor <= (double)em2d->pos_94.y )
        goto LABEL_24;
      em2d->pos_94.y = floor;
      if ( floor > -99000.0 )
        goto LABEL_22;
      goto LABEL_21;
    case 4:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4E)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_19;
    case 5:
LABEL_19:
      em2d->flags_408 |= 0x1000u;
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      floor2 = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      if ( floor2 <= (double)em2d->pos_94.y )
      {
LABEL_24:
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
        if ( em2dFallCatchCk(em2d) )
        {
          em2d->pos_94.y = pPL->pos_94.y;
          if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 < 0x12C )
            *(uint32_t *)&em2d->r_no_0_FC = 0xB01;
          else
            *(uint32_t *)&em2d->r_no_0_FC = 0xC01;
        }
      }
      else
      {
        em2d->pos_94.y = floor2;
        if ( floor2 > -99000.0 )
        {
LABEL_22:
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(em2d->mat_C, &src, &src);
          atan2fRet2 = atan2f(src.z, src.x);
          em2d->ang_A0.y = atan2fRet2;
          em2dSetdLandingEff(em2d);
          MotionSetCore(
            em2d,
            &em2d->Motion_1D8,
            (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
LABEL_23:
          MotionMove(em2d, 0);
          em2d->r_no_2_FE = 6;
        }
        else
        {
LABEL_21:
          em2d->be_flag_4 |= 0x10000u;
          *(uint32_t *)&em2d->r_no_0_FC = 3;
        }
      }
      return;
    case 6:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_30;
    case 7:
LABEL_30:
      em2d->flags_408 &= ~0x40u;
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->field_748 <= 2.0943952 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0x301;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_br_A_Catch
// FO: 0x000DBB80 | RVA: 0x000DC780 | VA: 0x004DC780 | address: VERIFIED
// 1.1.0 FO: 0x000DBC40 | RVA: 0x000DC840 | VA: 0x004DC840 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_br_A_Catch(cEm2d *em2d)
{
  if ( em2d->hp_324 > 0 )
  {
    if ( em2dAirCatchCk(em2d) )
      *(uint32_t *)&em2d->r_no_0_FC = (Rnd() & 1) != 0 ? 0x2501 : 0x2601;
  }
}

//======================================================================
// plem2d_A_CatchHit
// FO: 0x000DBBD0 | RVA: 0x000DC7D0 | VA: 0x004DC7D0 | address: VERIFIED
// 1.1.0 FO: 0x000DBC90 | RVA: 0x000DC890 | VA: 0x004DC890 | code: same
// address taken by: em2d_R1_A_CatchHit
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl plem2d_A_CatchHit(cPlayer *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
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
        (uint16_t *)((char *)pFile_380 + pFile_380[0x5F]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      a1->m_Work0_408 = 127.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 127.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->r_no_3_FF = Rnd() & 1;
      a1->m_Work0_408 = 10.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( a1->m_Work0_408 <= 0.0 )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x26 )
        goto LABEL_64;
      if ( a1->Motion_1D8.Seq_frame_B8 > 64.699997 && a1->Motion_1D8.Seq_frame_B8 < 65.300003 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x63]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x15u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 3:
    case 5:
LABEL_22:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( MotionMove(a1, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(8u, 0x35u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      break;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x61]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_37;
    case 7:
LABEL_37:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 27.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 28.29999923706055 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      MotionMove(a1, 0);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 8:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x62]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_51;
    case 9:
LABEL_51:
      if ( !em2dCamMove((cEm2d *)a1->pEmCatch_3C0, 0.30000001, a1->r_no_3_FF) )
      {
        if ( !a1->r_no_3_FF )
          a1->r_no_3_FF = 2;
        if ( a1->r_no_3_FF == 1 )
          a1->r_no_3_FF = 3;
        if ( a1->r_no_3_FF == 4 )
          a1->r_no_3_FF = 6;
        if ( a1->r_no_3_FF == 5 )
          a1->r_no_3_FF = 7;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
        SndCall(8u, 0x35u, &a1->pos_94, a1->pEmCatch_3C0->id_100, 0, a1);
      if ( MotionMove(a1, 0) )
      {
LABEL_64:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 0xA:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( pSys->eff_country_9 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x17u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        em2dPlHeadMelt(a1);
      }
      else
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_69;
    case 0xB:
LABEL_69:
      em2dDieCamMove((cEm2d *)a1->pEmCatch_3C0);
      MotionMove(a1, 0);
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
// DCEC6: positive sp value 8 has been found

//======================================================================
// em2d_R1_C_Wait
// FO: 0x000DC3E0 | RVA: 0x000DCFE0 | VA: 0x004DCFE0 | address: VERIFIED
// 1.1.0 FO: 0x000DC4A0 | RVA: 0x000DD0A0 | VA: 0x004DD0A0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_C_Wait(cEm2d *pEm)
{
  float a1a;

  pEm->flags_408 |= 0x180u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x47)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( (pEm->flag_3D0 & 1) != 0 )
    goto LABEL_10;
  a1a = 9000000.0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 )
    a1a = 25000000.0;
  if ( a1a > (double)pEm->l_pl_378 )
  {
LABEL_10:
    pEm->flags_408 |= 0x200u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x2801;
  }
}

//======================================================================
// em2d_R1_C_Fall
// FO: 0x000DC4E0 | RVA: 0x000DD0E0 | VA: 0x004DD0E0 | address: VERIFIED
// 1.1.0 FO: 0x000DC5A0 | RVA: 0x000DD1A0 | VA: 0x004DD1A0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_C_Fall(cEm2d *em2d)
{
  uint8_t r_no_2;
  float Floor;
  float atan2fRet;
  Vec b;
  Vec src;

  em2d->flags_408 |= 0x40u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4D)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PSVECScale(&em2d->field_904, &em2d->field_8B0, 150.0);
      em2d->deltaTimeRelated_40C = 6.0;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndCall(8u, 0x23u, &em2d->pos_94, em2d->id_100, 0, em2d);
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em2d->flags_408 |= 0x1000u;
      if ( MotionMove(em2d, 0) )
        ++em2d->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4E)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = -200.0;
      em2d->field_8B0.z = 0.0;
      ++em2d->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em2d->flags_408 |= 0x1000u;
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( Floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
        if ( em2dFallCatchCk(em2d) )
        {
          em2d->pos_94.y = pPL->pos_94.y;
          if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 < 0x12C )
            *(uint32_t *)&em2d->r_no_0_FC = 0xB01;
          else
            *(uint32_t *)&em2d->r_no_0_FC = 0xC01;
        }
      }
      else
      {
        em2d->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(em2d->mat_C, &src, &src);
          atan2fRet = atan2f(src.z, src.x);
          em2d->ang_A0.y = atan2fRet;
          em2dSetdLandingEff(em2d);
          MotionSetCore(
            em2d,
            &em2d->Motion_1D8,
            (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(em2d, 0);
          em2d->r_no_2_FE = 4;
        }
        else
        {
          em2d->be_flag_4 |= 0x10000u;
          *(uint32_t *)&em2d->r_no_0_FC = 3;
        }
      }
      return;
    case 4:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_16;
    case 5:
LABEL_16:
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->field_748 <= 2.0943952 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x201;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0x301;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Dm_Down
// FO: 0x000DC990 | RVA: 0x000DD590 | VA: 0x004DD590 | address: VERIFIED
// 1.1.0 FO: 0x000DCA50 | RVA: 0x000DD650 | VA: 0x004DD650 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Down(cEm2d *em2d)
{
  uint32_t *pFile;
  int v2;
  int v3;

  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em2d->pFile_380;
    if ( (em2d->flags_408 & 0x4000) != 0 )
    {
      v2 = pFile[0x31];
      v3 = pFile[0x30];
    }
    else
    {
      v2 = pFile[0x58];
      v3 = pFile[0x57];
    }
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
    ++em2d->r_no_2_FE;
  }
  if ( MotionMove(em2d, 0) )
  {
    if ( !em2dDownJumpCk(em2d) )
      *(uint32_t *)&em2d->r_no_0_FC = 0xF01;
  }
}

//======================================================================
// em2d_R1_Dm_Jump
// FO: 0x000DCA70 | RVA: 0x000DD670 | VA: 0x004DD670 | address: VERIFIED
// 1.1.0 FO: 0x000DCB30 | RVA: 0x000DD730 | VA: 0x004DD730 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Jump(cEm2d *em2d)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  uint32_t *pFile2;
  float Floor;
  float atan2fRet;
  float floor;
  float atan2fRet2;
  Vec src;
  Vec b;
  Vec dst;

  em2d->flags_408 |= 0x40u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2d->ang_A0.y = GetXZAngle(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8);
      src.x = 0.0;
      src.y = -1028.3199;
      src.z = 0.0;
      PSMTXMultVec(em2d->mat_C, &src, &em2d->pos_94);
      RotMatrix(em2d->mat_C, &em2d->ang_A0);
      TransMatrix(em2d->mat_C, &em2d->pos_94);
      ScaleMatrix(em2d->mat_C, &em2d->scale_AC);
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = 0.0;
      em2d->field_8B0.z = -100.0;
      PSMTXMultVecSR(em2d->mat_C, &em2d->field_8B0, &em2d->field_8B0);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x53)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
      em2d->flags_408 |= 0x4000u;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( Floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        if ( MotionMove(em2d, 0) )
          ++em2d->r_no_2_FE;
      }
      else
      {
        em2d->pos_94.y = Floor;
        if ( Floor <= -99000.0 )
          goto LABEL_11;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(em2d->mat_C, &dst, &dst);
        atan2fRet = atan2f(dst.z, dst.x);
        pFile = em2d->pFile_380;
        em2d->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x55]),
          (uint16_t *)((char *)pFile + pFile[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2d, 0);
        em2dSetdLandingEff(em2d);
        em2d->r_no_2_FE = 4;
      }
      break;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
      }
      else
      {
        em2d->pos_94.y = floor;
        if ( floor > -99000.0 )
        {
          dst.x = 0.0;
          dst.y = 0.0;
          dst.z = 1.0;
          PSMTXMultVecSR(em2d->mat_C, &dst, &dst);
          atan2fRet2 = atan2f(dst.z, dst.x);
          pFile2 = em2d->pFile_380;
          em2d->ang_A0.y = atan2fRet2;
          MotionSetCore(
            em2d,
            &em2d->Motion_1D8,
            (uint16_t *)((char *)pFile2 + pFile2[0x55]),
            (uint16_t *)((char *)pFile2 + pFile2[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(em2d, 0);
          em2dSetDownEff(em2d);
          em2d->r_no_2_FE = 4;
        }
        else
        {
LABEL_11:
          em2d->be_flag_4 |= 0x10000u;
          *(uint32_t *)&em2d->r_no_0_FC = 3;
        }
      }
      break;
    case 4:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_15;
    case 5:
LABEL_15:
      em2d->flags_408 &= ~0x40u;
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->hp_324 <= 0 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x203;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0xE01;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Dm_Wall
// FO: 0x000DD090 | RVA: 0x000DDC90 | VA: 0x004DDC90 | address: VERIFIED
// 1.1.0 FO: 0x000DD150 | RVA: 0x000DDD50 | VA: 0x004DDD50 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Wall(cEm2d *em2d)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  float Floor;
  float atan2fRet;
  Vec dst;
  Vec b;
  float m[3][4];

  em2d->flags_408 |= 0x40u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      PSVECScale(&em2d->field_904, &em2d->field_8B0, 100.0);
      PSVECScale(&em2d->field_904, &b, 700.0);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      TransMatrix(em2d->mat_C, &em2d->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(em2d->mat_C, m, em2d->mat_C);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
      em2d->flags_408 |= 0x4000u;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &dst, &em2d->pos_94);
      if ( Floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
      }
      else
      {
        em2d->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          b.x = 0.0;
          b.y = 0.0;
          b.z = 1.0;
          PSMTXMultVecSR(em2d->mat_C, &b, &b);
          atan2fRet = atan2f(b.z, b.x);
          pFile = em2d->pFile_380;
          em2d->ang_A0.y = atan2fRet;
          MotionSetCore(
            em2d,
            &em2d->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x55]),
            (uint16_t *)((char *)pFile + pFile[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(em2d, 0);
          em2dSetDownEff(em2d);
          em2d->r_no_2_FE = 2;
        }
        else
        {
          em2d->be_flag_4 |= 0x10000u;
          *(uint32_t *)&em2d->r_no_0_FC = 3;
        }
      }
      return;
    case 2:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_9;
    case 3:
LABEL_9:
      em2d->flags_408 &= ~0x40u;
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->hp_324 <= 0 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x203;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0xE01;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Dm_Ceiling
// FO: 0x000DD470 | RVA: 0x000DE070 | VA: 0x004DE070 | address: VERIFIED
// 1.1.0 FO: 0x000DD530 | RVA: 0x000DE130 | VA: 0x004DE130 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Ceiling(cEm2d *em2d)
{
  uint8_t r_no_2;
  cParts *PartsPtr;
  uint32_t *pFile;
  double y;
  uint32_t *pFile2;
  uint32_t *pFile3;
  uint32_t motionMoveRet;
  float atan2fRet;
  float Floor;
  float atan2fRet2;
  float floor;
  Vec b;
  Vec src;

  em2d->flags_408 |= 0x40u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x52)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
      em2d->flags_408 |= 0x4000u;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      motionMoveRet = MotionMove(em2d, 0);
      cModel::partsWorldCalc(em2d);
      PartsPtr = cModel::getPartsPtr(em2d, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &PartsPtr->world_70, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)PartsPtr->world_70.y )
      {
        if ( motionMoveRet )
          ++em2d->r_no_2_FE;
      }
      else
      {
        em2d->pos_94.y = Floor;
        if ( Floor <= -99000.0 )
          goto LABEL_11;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2d->mat_C, &src, &src);
        atan2fRet2 = atan2f(src.z, src.x);
        pFile = em2d->pFile_380;
        em2d->ang_A0.y = atan2fRet2;
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x55]),
          (uint16_t *)((char *)pFile + pFile[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2d, 0);
        em2dSetdLandingEff(em2d);
        em2d->r_no_2_FE = 4;
      }
      break;
    case 2:
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = -200.0;
      em2d->field_8B0.z = 0.0;
      y = cModel::getPartsPtr(em2d, 0)->world_70.y;
      pFile2 = em2d->pFile_380;
      em2d->pos_94.y = y - 250.0;
      MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x54]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++em2d->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
      }
      else
      {
        em2d->pos_94.y = floor;
        if ( floor > -99000.0 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(em2d->mat_C, &src, &src);
          atan2fRet = atan2f(src.z, src.x);
          pFile3 = em2d->pFile_380;
          em2d->ang_A0.y = atan2fRet;
          MotionSetCore(
            em2d,
            &em2d->Motion_1D8,
            (uint16_t *)((char *)pFile3 + pFile3[0x55]),
            (uint16_t *)((char *)pFile3 + pFile3[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(em2d, 0);
          em2dSetDownEff(em2d);
          em2d->r_no_2_FE = 4;
        }
        else
        {
LABEL_11:
          em2d->be_flag_4 |= 0x10000u;
          *(uint32_t *)&em2d->r_no_0_FC = 3;
        }
      }
      break;
    case 4:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( MotionMove(em2d, 0) )
      {
        if ( em2d->hp_324 <= 0 )
          *(uint32_t *)&em2d->r_no_0_FC = 0x203;
        else
          *(uint32_t *)&em2d->r_no_0_FC = 0xE01;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Die_Wall
// FO: 0x000DD9D0 | RVA: 0x000DE5D0 | VA: 0x004DE5D0 | address: VERIFIED
// 1.1.0 FO: 0x000DDA90 | RVA: 0x000DE690 | VA: 0x004DE690 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Wall(cEm2d *pEm)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  float Floor;
  float atan2fRet;
  Vec dst;
  Vec b;
  float m[3][4];

  pEm->flags_408 |= 0x40u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      PSVECScale(&pEm->field_904, &pEm->field_8B0, 100.0);
      PSVECScale(&pEm->field_904, &b, 700.0);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->flags_408 |= 0x4000u;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECScale(&pEm->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &dst, &pEm->pos_94);
      pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&pEm->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &dst, &pEm->pos_94);
      if ( Floor <= (double)pEm->pos_94.y )
      {
        em2dSetFallMatrix(pEm);
        MotionMove(pEm, 0);
      }
      else
      {
        pEm->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &b, &b);
        atan2fRet = atan2f(b.z, b.x);
        pFile = pEm->pFile_380;
        pEm->ang_A0.y = atan2fRet;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x55]),
          (uint16_t *)((char *)pFile + pFile[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(pEm, 0);
        em2dSetdLandingEff(pEm);
        pEm->r_no_2_FE = 2;
      }
      return;
    case 2:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_7;
    case 3:
LABEL_7:
      pEm->flags_408 &= ~0x40u;
      if ( MotionMove(pEm, 0) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x203;
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Die_Air
// FO: 0x000DDD30 | RVA: 0x000DE930 | VA: 0x004DE930 | address: VERIFIED
// 1.1.0 FO: 0x000DDDF0 | RVA: 0x000DE9F0 | VA: 0x004DE9F0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Air(cEm2d *em2d)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  uint32_t *pFile2;
  float Floor;
  float atan2fRet;
  float floor;
  float atan2fRet2;
  Vec b;
  Vec src;

  em2d->flags_408 |= 0x840u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      em2d->ang_A0.y = GetXZAngle(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8);
      RotMatrix(em2d->mat_C, &em2d->ang_A0);
      TransMatrix(em2d->mat_C, &em2d->pos_94);
      ScaleMatrix(em2d->mat_C, &em2d->scale_AC);
      em2d->field_8B0.x = 0.0;
      em2d->field_8B0.y = 0.0;
      em2d->field_8B0.z = -100.0;
      PSMTXMultVecSR(em2d->mat_C, &em2d->field_8B0, &em2d->field_8B0);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x53)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
      em2d->flags_408 |= 0x4000u;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( Floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        if ( MotionMove(em2d, 0) )
          ++em2d->r_no_2_FE;
      }
      else
      {
        em2d->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2d->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        pFile = em2d->pFile_380;
        em2d->ang_A0.y = atan2fRet;
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x55]),
          (uint16_t *)((char *)pFile + pFile[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2d, 0);
        em2dSetdLandingEff(em2d);
        em2d->r_no_2_FE = 4;
      }
      return;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      em2d->field_8B0.y = em2d->field_8B0.y - pG->deltaTime_70 * 20.0;
      floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&em2d->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&em2d->pos_94, &b, &em2d->pos_94);
      if ( floor <= (double)em2d->pos_94.y )
      {
        em2dSetFallMatrix(em2d);
        MotionMove(em2d, 0);
      }
      else
      {
        em2d->pos_94.y = floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(em2d->mat_C, &src, &src);
        atan2fRet2 = atan2f(src.z, src.x);
        pFile2 = em2d->pFile_380;
        em2d->ang_A0.y = atan2fRet2;
        MotionSetCore(
          em2d,
          &em2d->Motion_1D8,
          (uint16_t *)((char *)pFile2 + pFile2[0x55]),
          (uint16_t *)((char *)pFile2 + pFile2[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(em2d, 0);
        em2dSetDownEff(em2d);
        em2d->r_no_2_FE = 4;
      }
      return;
    case 4:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_12;
    case 5:
LABEL_12:
      em2d->flags_408 &= ~0x40u;
      if ( MotionMove(em2d, 0) )
        *(uint32_t *)&em2d->r_no_0_FC = 0x203;
      break;
    default:
      return;
  }
}

//======================================================================
// em2d_R1_Die_Ceiling
// FO: 0x000DE2B0 | RVA: 0x000DEEB0 | VA: 0x004DEEB0 | address: VERIFIED
// 1.1.0 FO: 0x000DE370 | RVA: 0x000DEF70 | VA: 0x004DEF70 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Die_Ceiling(cEm2d *pEm)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  float Floor;
  float atan2fRet;
  Vec b;
  Vec src;
  float m[3][4];

  pEm->flags_408 |= 0x40u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pEm->field_8B0.x = 0.0;
      pEm->field_8B0.y = -200.0;
      pEm->field_8B0.z = 0.0;
      pEm->pos_94.y = pEm->pos_94.y - 1000.0;
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      PSMTXRotRad(m, 0x79, 3.1415927);
      PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->flags_408 |= 0x4000u;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      if ( Floor <= (double)pEm->pos_94.y )
      {
        em2dSetFallMatrix(pEm);
        MotionMove(pEm, 0);
      }
      else
      {
        pEm->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        pFile = pEm->pFile_380;
        pEm->ang_A0.y = atan2fRet;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x55]),
          (uint16_t *)((char *)pFile + pFile[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(pEm, 0);
        em2dSetdLandingEff(pEm);
        pEm->r_no_2_FE = 2;
      }
      return;
    case 2:
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( MotionMove(pEm, 0) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x203;
      break;
    default:
      return;
  }
}

//======================================================================
// em2dRouteCk
// FO: 0x000DE600 | RVA: 0x000DF200 | VA: 0x004DF200 | address: VERIFIED
// 1.1.0 FO: 0x000DE6C0 | RVA: 0x000DF2C0 | VA: 0x004DF2C0 | code: same
// called by: cEm2d::move
// call: void __usercall em2dRouteCk(cEm2d *a1@<esi>)
//======================================================================
void em2dRouteCk(cEm2d *em2d)
{
  double v1;
  double v2;
  double v3;
  double v4;
  float z;
  double v6;
  double pos_x;
  double v8;
  double pos_y;
  double v10;
  double pos_z;
  double pos_x2;
  double v13;
  double pos_y2;
  double v15;
  double pos_z2;
  double v17;
  float x;
  float y;
  float playerPos_z;
  double v21;
  cPlayer *player;
  double v23;
  int flags;
  double Guard_r;
  uint32_t v26;
  double v27;
  float mukuRet;
  float v29;
  float mukuRet2;
  float v31;
  float atan2fRet;
  float v33;
  float src2;
  float src3;
  float mukuRet3;
  float v37;
  Vec pos1;
  Vec src;
  Vec dst;
  float inv[3][4];

  if ( em2d->hp_324 <= 0 || em2d->r_no_0_FC && RouteCkTiming(em2d) )
    return;
  if ( (em2d->flags_408 & 0x800) != 0 )
  {
    GetPlPos(&em2d->playerPos_758, 10.0, 0);
    mukuRet = Muku(&em2d->pos_94, &em2d->playerPos_758, em2d->ang_A0.y, 3.1415927);
    em2d->field_734 = mukuRet;
    v1 = 0.0;
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
      v2 = -v2;
    v29 = v2;
    v3 = v29;
  }
  else
  {
    RouteCkToPos(em2d, &pPL->pos_94, &em2d->playerPos_758, 0, 0);
    mukuRet2 = Muku(&em2d->pos_94, &em2d->playerPos_758, em2d->ang_A0.y, 3.1415927);
    em2d->field_734 = mukuRet2;
    v1 = 0.0;
    v4 = mukuRet2;
    if ( mukuRet2 < 0.0 )
      v4 = -v4;
    v31 = v4;
    v3 = v31;
  }
  em2d->field_738 = v3;
  if ( !em2d->r_no_0_FC )
  {
    em2d->field_734 = v1;
    em2d->field_738 = v1;
    em2d->l_pl_378 = 100000000.0;
  }
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXInverse(em2d->mat_C, inv);
  PSMTXMultVec(inv, &src, &dst);
  atan2fRet = atan2f(dst.z, dst.x);
  em2d->field_7B0 = atan2fRet;
  v6 = atan2fRet;
  if ( atan2fRet < 0.0 )
    v6 = -v6;
  em2d->flags_408 &= ~1u;
  v33 = v6;
  em2d->field_7B4 = v33;
  if ( em2d->r_no_0_FC )
  {
    dst = cModel::getPartsPtr(em2d, 0)->world_70;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &dst, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      em2d->flags_408 |= 1u;
  }
  if ( em2d->set_395 == 1 )
  {
    pos_x = em2d->pos_94.x - pPL->pos_94.x;
    v8 = pos_x * pos_x;
    pos_y = em2d->pos_94.y - pPL->pos_94.y;
    v10 = v8;
    pos_z = em2d->pos_94.z - pPL->pos_94.z;
    src2 = pos_y * pos_y + v10 + pos_z * pos_z;
    em2d->field_750 = SQRTF(src2);
    pos_x2 = em2d->position_old_784.x - pPL->pos_94.x;
    v13 = pos_x2 * pos_x2;
    pos_y2 = em2d->position_old_784.y - pPL->pos_94.y;
    v15 = v13;
    pos_z2 = em2d->position_old_784.z - pPL->pos_94.z;
    src3 = pos_y2 * pos_y2 + v15 + pos_z2 * pos_z2;
    v17 = SQRTF(src3);
  }
  else
  {
    em2d->field_750 = RouteCkPosToPosDis(&em2d->pos_94, &pPL->pos_94);
    v17 = RouteCkPosToPosDis(&em2d->position_old_784, &pPL->pos_94);
  }
  x = em2d->playerPos_758.x;
  em2d->field_754 = v17;
  y = em2d->playerPos_758.y;
  playerPos_z = em2d->playerPos_758.z;
  em2d->field_744 = em2d->field_734;
  v21 = em2d->field_738;
  em2d->field_770.x = x;
  em2d->field_748 = v21;
  em2d->field_770.y = y;
  em2d->field_770.z = playerPos_z;
  em2d->playerDistance_mb_74C = em2d->l_pl_378;
  player = pPL;
  em2d->flags_408 &= ~4u;
  v23 = em2d->field_754;
  flags = em2d->flags_408;
  em2d->player_77C = player;
  Guard_r = em2d->Guard_r_3D4;
  if ( (flags & 0x8000) != 0 )
  {
    if ( Guard_r <= v23 )
      goto LABEL_27;
    v26 = flags & 0xFFFF7FFF;
  }
  else
  {
    if ( Guard_r + 10000.0 >= v23 )
      goto LABEL_27;
    v26 = flags | 0x8000;
  }
  em2d->flags_408 = v26;
LABEL_27:
  em2dReturnPosCk(em2d);
  if ( (em2d->flags_408 & 0x8000) != 0 )
  {
    RouteCkToPos(em2d, &em2d->position_old_784, &em2d->field_770, 0, 0);
    mukuRet3 = Muku(&em2d->pos_94, &em2d->field_770, em2d->ang_A0.y, 3.1415927);
    em2d->field_744 = mukuRet3;
    v27 = mukuRet3;
    if ( mukuRet3 < 0.0 )
      v27 = -v27;
    v37 = v27;
    em2d->field_748 = v37;
    if ( !em2d->r_no_0_FC )
    {
      em2d->field_744 = 0.0;
      em2d->field_748 = 0.0;
    }
  }
}

//======================================================================
// em2dAtkCk
// FO: 0x000DEB80 | RVA: 0x000DF780 | VA: 0x004DF780 | address: VERIFIED
// 1.1.0 FO: 0x000DEC40 | RVA: 0x000DF840 | VA: 0x004DF840 | code: same
// called by: em2d_R1_A_Atk, em2d_R1_Atk, em2d_R1_CriticalAtk, em2d_R1_W_Atk
// call: int __usercall em2dAtkCk@<eax>(cEm2d *a1@<eax>, int a2, int a3)
//======================================================================
int em2dAtkCk(cEm2d *em2d, int a2, int idx2)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  cPlayer *player;
  bool flag;
  cPlayer *player2;
  char v11;

  if ( em2d->field_935 )
    return 0;
  PartsPtr = cModel::getPartsPtr(em2d, idx2);
  p_world = &PartsPtr->world_70;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F62A0[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v11 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 == 2 )
        {
          pPL->m_DmgInfo_328.m_PosFrom_8 = em2d->pos_94;
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x25u, 0x26u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          pG->playerHpCur_4FB4 = 0;
          SetPlDamage(em2d, plem2d_CriticalHit);
        }
LABEL_19:
        LOBYTE(emAtkHitCkRet) = v11;
        em2d->field_935 = 1;
        goto LABEL_20;
      }
      player = pPL;
      if ( (em2d->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = em2d->pos_94.x;
        player->m_DmgInfo_328.m_PosFrom_8.y = em2d->pos_94.y;
        player->m_DmgInfo_328.m_PosFrom_8.z = em2d->pos_94.z;
        EmPlBloodSet2(em2d, p_world, 1u, 0x25u, 0xDu);
      }
      else
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = em2d->pos_94.x;
        player->m_DmgInfo_328.m_PosFrom_8.y = em2d->pos_94.y;
        player->m_DmgInfo_328.m_PosFrom_8.z = em2d->pos_94.z;
        EmPlBloodSet2(em2d, p_world, 1u, 0x25u, 0x1Cu);
      }
      flag = pG->playerHpCur_4FB4 <= 0;
    }
    else
    {
      player2 = pPL;
      if ( (em2d->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = em2d->pos_94.x;
        player2->m_DmgInfo_328.m_PosFrom_8.y = em2d->pos_94.y;
        player2->m_DmgInfo_328.m_PosFrom_8.z = em2d->pos_94.z;
        EmPlBloodSet2(em2d, p_world, 1u, 0x25u, 0xEu);
      }
      else
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = em2d->pos_94.x;
        player2->m_DmgInfo_328.m_PosFrom_8.y = em2d->pos_94.y;
        player2->m_DmgInfo_328.m_PosFrom_8.z = em2d->pos_94.z;
        EmPlBloodSet2(em2d, p_world, 1u, 0x25u, 0x1Bu);
      }
      flag = pG->playerHpCur_4FB4 <= 0;
    }
    if ( flag )
      em2dPlHeadLost((cPlayer *)em2d);
    goto LABEL_19;
  }
LABEL_20:
  if ( (emAtkHitCkRet & 2) != 0 )
  {
    EmSubBloodSet(em2d, p_world, 1u, 0xFFu, 0xFFu);
    em2d->field_935 = 1;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  SndCall(8u, 0xDu, &em2d->pos_94, em2d->id_100, 0, em2d);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dStayCk
// FO: 0x000DEE70 | RVA: 0x000DFA70 | VA: 0x004DFA70 | address: VERIFIED
// 1.1.0 FO: 0x000DEF30 | RVA: 0x000DFB30 | VA: 0x004DFB30 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Wait
//======================================================================
BOOL em2dStayCk(cEm2d *em2d)
{
  uint32_t v1;
  uint32_t v2;
  cEm2d *em2d2;

  v1 = 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  do
  {
    em2d2 = (cEm2d *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (em2d2->be_flag_4 & 0x201) == 1
      && em2d2->id_100 == EM_NOVISTADOR
      && em2d2->hp_324 > 0
      && em2d2 != em2d
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && (em2d2->flags_408 & 0x200) != 0
      && em2d->l_pl_378 > (double)em2d2->l_pl_378 )
    {
      ++v1;
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  return v1 < 3 || em2d->l_pl_378 > 64000000.0;
}

//======================================================================
// em2dDoorOpenCk
// FO: 0x000DEF60 | RVA: 0x000DFB60 | VA: 0x004DFB60 | address: VERIFIED
// 1.1.0 FO: 0x000DF020 | RVA: 0x000DFC20 | VA: 0x004DFC20 | code: same
// called by: em2d_R1_A_Walk, em2d_R1_Walk
// call: __fastcall
//======================================================================
void em2dDoorOpenCk(cEm2d *em2d)
{
  uint32_t i;
  cEmDoor *emDoor;
  Vec *p_pos;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double v9;
  double z;
  uint32_t v11;
  cEm2d *em2d2;
  float v13;
  float v14;
  Vec dst;

  em2d2 = em2d;
  if ( em2d->field_8F8 % 0xA == 5 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      emDoor = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
      if ( (emDoor->be_flag_4 & 0x201) != 1 )
        continue;
      if ( emDoor->id_100 != EM_DOOR )
        continue;
      if ( emDoor->hp_324 <= 0 )
        continue;
      p_pos = &em2d->pos_94;
      pos_x = em2d->pos_94.x - emDoor->pos_94.x;
      v5 = pos_x * pos_x;
      pos_y = em2d->pos_94.y - emDoor->pos_94.y;
      v7 = v5;
      pos_z = em2d->pos_94.z - emDoor->pos_94.z;
      v13 = pos_y * pos_y + v7 + pos_z * pos_z;
      if ( v13 > 6250000.0 )
        continue;
      v14 = Muku2(emDoor->base_dir_7A0, em2d->ang_A0.y, 3.1415927);
      v9 = v14;
      if ( v14 < 0.0 )
      {
        v14 = -v9;
        v9 = v14;
      }
      if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
      {
        PSMTXMultVec(emDoor->base_im_7D4, p_pos, &dst);
        z = dst.z;
        if ( v14 >= 1.570796370506287 )
        {
          if ( dst.z >= 0.0 && z <= 800.0 )
          {
LABEL_17:
            if ( emDoor->Width_42C >= (double)dst.x && -emDoor->Width_42C <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              v11 = cEmDoor::ckOpen(emDoor) - 1;
              if ( v11 )
              {
                if ( v11 - 1 >= 2 )
                  cEmDoor::setOpen(emDoor, p_pos, 0, 0, 0);
              }
            }
          }
        }
        else if ( dst.z <= 0.0 && z >= -800.0 )
        {
          goto LABEL_17;
        }
      }
      em2d = em2d2;
    }
  }
}

//======================================================================
// em2dFootSeMove
// FO: 0x000DF1F0 | RVA: 0x000DFDF0 | VA: 0x004DFDF0 | address: VERIFIED
// 1.1.0 FO: 0x000DF2B0 | RVA: 0x000DFEB0 | VA: 0x004DFEB0 | code: same
// called by: cEm2d::move
// call: __thiscall
//======================================================================
void em2dFootSeMove(cEm2d *this)
{
  uint8_t v2;
  int v3;
  int idx2;
  cParts *PartsPtr;
  Vec *p_world;
  WORD curRoomId;
  double v8;
  float z;
  cParts *part;
  Vec pOfs;

  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    switch ( v2 )
    {
      case 1:
        idx2 = 0x12;
        goto LABEL_5;
      case 2:
        idx2 = 0x16;
LABEL_5:
        PartsPtr = cModel::getPartsPtr(this, idx2);
        part = cModel::getPartsPtr(this, 0);
        if ( this->field_904.y < -0.8999999761581421 )
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x25u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( this->field_904.y > 0.69999999 )
        {
          p_world = &PartsPtr->world_70;
          if ( ChkWaterEffectEnable(p_world) )
          {
            BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
            if ( (this->flags_408 & 0x80000) != 0
              && ((curRoomId = pG->curRoomId_4FAC, curRoomId == ROOM_R205) || curRoomId == ROOM_R21D) )
            {
              v8 = this->float91C;
              z = p_world->z;
              pOfs.x = p_world->x;
              pOfs.y = v8;
              pOfs.z = z;
              EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x14u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              if ( v3 )
              {
                if ( v3 == 1 )
                  SndCall(8u, 0x2Cu, &part->world_70, this->id_100, 0, this);
              }
              else
              {
                SndCall(8u, 0x2Bu, &part->world_70, this->id_100, 0, this);
              }
            }
            else
            {
              EstSet_0(0, 0xFFFFFFFF, p_world, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
              if ( v3 )
              {
                if ( v3 == 1 )
                  SndCall(8u, 3u, &part->world_70, this->id_100, 0, this);
              }
              else
              {
                SndCall(8u, 2u, &part->world_70, this->id_100, 0, this);
              }
            }
          }
        }
        break;
      case 5:
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        em2dSetdLandingEff(this);
        break;
      case 6:
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        em2dSetDownEff(this);
        break;
      case 8:
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        em2dSetJumpEff(this);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em2dToCeilingCk
// FO: 0x000DF4C0 | RVA: 0x000E00C0 | VA: 0x004E00C0 | address: VERIFIED
// 1.1.0 FO: 0x000DF580 | RVA: 0x000E0180 | VA: 0x004E0180 | code: same
// called by: em2d_R1_Dm_Normal, em2d_R1_Wait
// call: __thiscall
//======================================================================
int em2dToCeilingCk(cEm2d *this)
{
  float x;
  float z;
  Vec pos0;
  Vec pos1;

  if ( (this->flag_3D0 & 0x40000000) != 0 )
    return 0;
  if ( (Rnd() & 1) != 0 )
    return 0;
  if ( em2dNoWallCk(this) )
    return 0;
  x = this->pos_94.x;
  z = this->pos_94.z;
  pos0.y = this->pos_94.y;
  pos1.y = pos0.y;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.x = x;
  pos1.y = pos1.y + 8000.0;
  pos1.z = z;
  pos0.z = z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  *(uint32_t *)&this->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em2dAirNextRtnSet
// FO: 0x000DF5B0 | RVA: 0x000E01B0 | VA: 0x004E01B0 | address: VERIFIED
// 1.1.0 FO: 0x000DF670 | RVA: 0x000E0270 | VA: 0x004E0270 | code: same
// called by: em2d_R1_A_Atk, em2d_R1_A_Back, em2d_R1_A_Catch, em2d_R1_A_CatchKick, em2d_R1_A_Down, em2d_R1_A_Step, em2d_R1_A_Turn180, em2d_R1_A_Up (+2 more)
// call: void __usercall em2dAirNextRtnSet(cEm2d *a1@<eax>)
//======================================================================
void em2dAirNextRtnSet(cEm2d *em2d)
{
  float pos_y;
  float Floor;
  float Ceiling;

  if ( (em2d->flags_408 & 0x8000) != 0 )
    goto LABEL_2;
  if ( em2d->deltaTimeRelated_8E8 <= 0.0 && em2d->l_pl_378 < 9000000.0 && em2d->field_738 < 0.7853981852531433 )
  {
    pos_y = em2d->pos_94.y - pPL->pos_94.y;
    if ( pos_y < 1000.0 && pos_y > -200.0 )
    {
      Muku(&pPL->pos_94, &em2d->pos_94, pPL->ang_A0.y, 3.1415927);
      if ( (Rnd() & 1) != 0 && em2d->l_pl_378 > 12250000.0 )
        *(uint32_t *)&em2d->r_no_0_FC = 0x2301;
      else
        *(uint32_t *)&em2d->r_no_0_FC = 0x2401;
      return;
    }
  }
  if ( em2dLockCk(em2d) && Rnd() % 0xA >= 7 )
  {
LABEL_33:
    *(uint32_t *)&em2d->r_no_0_FC = 0x1F01;
    return;
  }
  if ( em2d->deltaTimeRelated_8E8 > 0.0 || !em2dStayCk(em2d) || (em2d->flags_408 & 0x200) == 0 )
  {
    if ( em2d->l_pl_378 >= 16000000.0 )
    {
      em2d->deltaTimeRelated_8E8 = 30.0;
      em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(uint32_t *)&em2d->r_no_0_FC = 0x1C01;
      return;
    }
    goto LABEL_35;
  }
  if ( em2d->field_748 > 1.570796370506287 )
  {
    *(uint32_t *)&em2d->r_no_0_FC = 0x2201;
    return;
  }
  Floor = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor + 2000.0 < em2d->pos_94.y
    && pPL->pos_94.y + 1000.0 < em2d->pos_94.y
    && ((Rnd() & 1) != 0 || em2d->l_pl_378 < 9000000.0) )
  {
    *(uint32_t *)&em2d->r_no_0_FC = 0x2101;
    return;
  }
  if ( pPL->pos_94.y + 1000.0 > em2d->pos_94.y && em2d->l_pl_378 > 9000000.0 && (Rnd() & 3) == 0 )
  {
    Ceiling = Em2dGetCeiling(em2d);
    if ( em2d->pos_94.y + 4000.0 < Ceiling )
    {
      *(uint32_t *)&em2d->r_no_0_FC = 0x2001;
      return;
    }
  }
  if ( !em2dToGround(em2d) )
  {
    if ( (Rnd() & 3) != 0 && em2d->l_pl_378 > 16000000.0 )
    {
LABEL_2:
      *(uint32_t *)&em2d->r_no_0_FC = 0x1D01;
      return;
    }
    if ( (Rnd() & 3) != 0 )
      goto LABEL_33;
LABEL_35:
    *(uint32_t *)&em2d->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em2dSomebodyFindCk
// FO: 0x000DF9C0 | RVA: 0x000E05C0 | VA: 0x004E05C0 | address: VERIFIED
// 1.1.0 FO: 0x000DFA80 | RVA: 0x000E0680 | VA: 0x004E0680 | code: same
// called by: em2dFindCk
//======================================================================
int em2dSomebodyFindCk(cEm2d *em2d)
{
  uint32_t i;
  cEm *em;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  float v10;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1
      && em->id_100 == EM_NOVISTADOR
      && em->hp_324 > 0
      && em != em2d
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && ((int)em[1].__vftable & 0x200) != 0 )
    {
      pos_x = em2d->pos_94.x - em->pos_94.x;
      v5 = pos_x * pos_x;
      pos_y = em2d->pos_94.y - em->pos_94.y;
      v7 = v5;
      pos_z = em2d->pos_94.z - em->pos_94.z;
      v10 = pos_y * pos_y + v7 + pos_z * pos_z;
      if ( (em2d->flags_408 & 0x800) != 0 )
      {
        if ( v10 <= 900000000.0 )
          return 1;
      }
      else if ( v10 <= 100000000.0 )
      {
        return 1;
      }
    }
  }
  return 0;
}

//======================================================================
// cEm2d::setReset
// FO: 0x000DFB00 | RVA: 0x000E0700 | VA: 0x004E0700 | address: VERIFIED
// 1.1.0 FO: 0x000DFBC0 | RVA: 0x000E07C0 | VA: 0x004E07C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2d::setReset(cEm2d *this, Vec *pos, Vec *ang)
{
  SAT_TYPE flag;
  float y;
  float z;
  float v7;
  float v8;
  float v9;
  float x;
  double fRand1Ret;
  uint32_t *pFile;
  cParts *i;
  float world_x;
  float world_y;
  float world_z;
  Vec newPos;

  flag = this->atari_2B4.m_flag_1A;
  this->invisible_factor_154 = 1.0;
  this->atari_2B4.m_flag_1A = flag & 0xFCF7 | 0x300;
  this->be_flag_4 = this->be_flag_4 & 0xFFFEBFFD | 2;
  if ( pos )
  {
    y = pos->y;
    newPos.x = pos->x;
    z = pos->z;
  }
  else
  {
    y = this->position_790.y;
    z = this->position_790.z;
    newPos.x = this->position_790.x;
  }
  newPos.z = z;
  newPos.y = y;
  if ( ang )
  {
    this->ang_A0.x = ang->x;
    this->ang_A0.y = ang->y;
    v7 = ang->z;
  }
  else
  {
    this->ang_A0.x = this->rotation_79C.x;
    this->ang_A0.y = this->rotation_79C.y;
    v7 = this->rotation_79C.z;
  }
  this->ang_A0.z = v7;
  cModel::setPos(this, &newPos);
  v8 = newPos.y;
  v9 = newPos.z;
  this->pos_old_110.x = newPos.x;
  this->pos_old_110.y = v8;
  this->pos_old_110.z = v9;
  LOWORD(v9) = this->hp_max_326;
  this->set_395 = this->field_7A8;
  x = this->pos_94.x;
  this->flag_3D0 = this->flags_7AC;
  this->hp_324 = LOWORD(v9);
  this->position_old_784.x = x;
  this->position_old_784.y = this->pos_94.y;
  this->position_old_784.z = this->pos_94.z;
  em2dInitRtnSet(this);
  this->flags_408 |= 0x200u;
  if ( pG->curRoomId_4FAC == ROOM_R213 )
  {
    this->pos_94.x = 0.0;
    this->pos_94.y = 6000.0;
    this->pos_94.z = -52632.0;
    fRand1Ret = fRand1_1();
    pFile = this->pFile_380;
    this->ang_A0.y = fRand1Ret * 3.141592741012573;
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x67]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    *(uint32_t *)&this->r_no_0_FC = 0x1D01;
    this->deltaTimeRelated_8E4 = 30.0;
    this->deltaTimeRelated_8E4 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  this->deltaTimeRelated_8E4 = 30.0;
  this->deltaTimeRelated_8E4 = 1.0 - pG->deltaTime_70 + 30.0;
  if ( this->set_395 == 1 )
    *(uint32_t *)&this->r_no_0_FC = 0x1D01;
  MotionMove(this, 0);
  ((void (__cdecl *)())em2d_R1_move_tbl[2 * this->r_no_1_FD])();
  em2d_R1_move_tbl_4[2 * this->r_no_1_FD](this);
  cModel::partsWorldCalc(this);
  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    world_x = i->world_70.x;
    world_y = i->world_70.y;
    world_z = i->world_70.z;
    i->world_old_7C.x = world_x;
    i->world_old2_88.x = world_x;
    i->world_old_7C.y = world_y;
    i->world_old2_88.y = world_y;
    i->world_old_7C.z = world_z;
    i->world_old2_88.z = world_z;
  }
}

//======================================================================
// em2dHumSeMove
// FO: 0x000DFE50 | RVA: 0x000E0A50 | VA: 0x004E0A50 | address: VERIFIED
// 1.1.0 FO: 0x000DFF10 | RVA: 0x000E0B10 | VA: 0x004E0B10 | code: same
// called by: cEm2d::move
// call: void __usercall em2dHumSeMove(cEm2d *a1@<edi>)
//======================================================================
void em2dHumSeMove(cEm2d *em2d)
{
  int flags;
  uint8_t v2;
  double pos_y;
  double pos_x;
  Vec *p_pos;
  uint32_t v6;
  double pos_z;
  float *v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  float v14;
  float v15;
  float *p_z;
  CAMERA_POINT *p_CamPoint;
  float *p_y;
  uint32_t v19;

  flags = em2d->flags_408;
  if ( (flags & 0x40000) == 0 )
  {
    if ( (flags & 0x100000) != 0 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, em2d->field_939, em2d, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em2d->field_939, em2d);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em2d->field_939, em2d);
      em2d->flags_408 &= ~0x100000u;
    }
    return;
  }
  if ( (flags & 0x100000) == 0 )
  {
    EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 0x27u, ESP_CORE_FLAG_NONE, em2d->field_939, em2d, 0);
    em2d->flags_408 |= 0x100000u;
  }
  v2 = em2d->field_93C;
  if ( v2 )
  {
    em2d->field_93C = v2 - 1;
    return;
  }
  pos_y = pG->Camera_74.CamPoint_A4.Campos_0.y - em2d->pos_94.y;
  p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
  pos_x = pG->Camera_74.CamPoint_A4.Campos_0.x - em2d->pos_94.x;
  p_CamPoint = &pG->Camera_74.CamPoint_A4;
  p_pos = &em2d->pos_94;
  v6 = 0;
  p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
  v19 = 0;
  pos_z = pG->Camera_74.CamPoint_A4.Campos_0.z - em2d->pos_94.z;
  v14 = pos_y * pos_y + pos_x * pos_x + pos_z * pos_z;
  if ( !EmMgr.m_nArray_8 )
  {
LABEL_20:
    em2d->field_93C = 0x1D;
    SndCall(8u, 0x32u, p_pos, em2d->id_100, 0, em2d);
    return;
  }
  do
  {
    v8 = (float *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    if ( ((uint32_t)v8[1] & 0x201) == 1
      && *((uint8_t *)v8 + 0x100) == 0x2D
      && *((int16_t *)v8 + 0x192) > 0
      && v8 != (float *)em2d )
    {
      if ( cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
      {
        if ( ((uint32_t)v8[0x102] & 0x40000) != 0 )
        {
          v9 = p_CamPoint->Campos_0.x - v8[0x25];
          v10 = v9 * v9;
          v11 = *p_y - v8[0x26];
          v12 = v10;
          v13 = *p_z - v8[0x27];
          v15 = v11 * v11 + v12 + v13 * v13;
          if ( v14 > (double)v15 )
            ++v19;
        }
      }
    }
    ++v6;
  }
  while ( v6 < EmMgr.m_nArray_8 );
  if ( v19 < 3 )
  {
    p_pos = &em2d->pos_94;
    goto LABEL_20;
  }
}

//======================================================================
// cEm2d::move
// FO: 0x000E00C0 | RVA: 0x000E0CC0 | VA: 0x004E0CC0 | address: VERIFIED
// 1.1.0 FO: 0x000E0180 | RVA: 0x000E0D80 | VA: 0x004E0D80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2d::move(cEm2d *this)
{
  bool flag;
  Vec *p_pos;
  double y;
  bool flag2;
  bool flag3;
  double Ret2;
  float *p_deltaTimeRelated;
  double v9;
  double pos_z;
  int flags;
  cAtariInfo *p_atari;
  double pos_old_z;
  double x;
  char byte93A;
  float ro;
  float sqrtfRet;
  float Floor;
  float src;
  SAT_TYPE flag4;
  float src2;
  float Ret;

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->r_no_0_FC )
    em2dDmCk(this);
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  flag = this->deltaTimeRelated_8E8 > 0.0;
  this->flags_408 &= 0xFFD0E601;
  if ( flag )
    this->deltaTimeRelated_8E8 = this->deltaTimeRelated_8E8 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_8EC > 0.0 )
    this->deltaTimeRelated_8EC = this->deltaTimeRelated_8EC - pG->deltaTime_70;
  if ( this->deltaTimeRelated_8E0 > 0.0 )
    this->deltaTimeRelated_8E0 = this->deltaTimeRelated_8E0 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_8F0 > 0.0 )
    this->deltaTimeRelated_8F0 = this->deltaTimeRelated_8F0 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_8E8 <= 0.0
    && (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5)
    && pG->dynamicDifficultyLevel_4F98 < 0xAu
    && this->deltaTimeRelated_8E8 < 10.0 )
  {
    this->deltaTimeRelated_8E8 = 10.0;
    this->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 10.0;
  }
  if ( this->int8F4 <= 0x1C2 )
    this->flags_408 &= ~0x2000u;
  else
    this->flags_408 |= 0x2000u;
  p_pos = &this->pos_94;
  this->float91C = this->pos_94.y - 99999.0;
  if ( GetWaterHeight(&this->pos_94, &Ret) )
  {
    y = this->pos_94.y;
    flag2 = Ret < y;
    flag3 = Ret == y;
    Ret2 = Ret;
    if ( !flag2 && !flag3 )
    {
      this->flags_408 |= 0x80000u;
      this->float91C = Ret2;
    }
  }
  em2dRouteCk(this);
  em2d_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
    return;
  }
  this->flags_408 &= ~0x400u;
  if ( (this->Motion_1D8.Seq_old_B0.data & 0x80000000) != 0 )
    this->flags_408 |= 0x400u;
  p_deltaTimeRelated = &this->deltaTimeRelated_8E4;
  if ( this->deltaTimeRelated_8E4 > 0.0 )
  {
    *p_deltaTimeRelated = *p_deltaTimeRelated - pG->deltaTime_70;
    this->m_DmgInfo_328.m_Timer_5 = 2;
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( FixedFrame::operator==(p_deltaTimeRelated, 0) )
      this->atari_2B4.m_flag_1A |= 0x300u;
  }
  cModel::partsWorldCalc(this);
  em2dScaleCompress(this);
  Floor = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
  if ( this->pos_94.y - 100.0 > Floor )
    this->flags_408 |= 0x200000u;
  v9 = this->pos_old_110.x - p_pos->x;
  pos_z = this->pos_old_110.z - this->pos_94.z;
  src = pos_z * pos_z + v9 * v9;
  sqrtfRet = SQRTF(src);
  flag4 = this->atari_2B4.m_flag_1A;
  if ( (this->flags_408 & 0x1000) != 0 )
    this->atari_2B4.m_flag_1A &= ~0x200u;
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  flags = this->flags_408;
  ro = 550.0;
  p_atari = &this->atari_2B4;
  if ( (flags & 0x800) != 0 )
  {
    cAtariInfo::set(p_atari, 600.0, ro, 5);
LABEL_38:
    cSatMgr::checkAir(&SatMgr, this, (uint32_t)&unk_980800);
    goto LABEL_40;
  }
  if ( (flags & 0xE0) != 0 )
  {
    cAtariInfo::set(p_atari, 180.0, ro, 5);
    if ( (this->flags_408 & 0x20) != 0 )
      goto LABEL_40;
    goto LABEL_38;
  }
  cAtariInfo::set(p_atari, 600.0, ro, 5);
  cSatMgr::check(&SatMgr, this, 0);
LABEL_40:
  pos_old_z = this->pos_94.z - this->pos_old_110.z;
  x = p_pos->x;
  this->atari_2B4.m_flag_1A = flag4;
  src2 = pos_old_z * pos_old_z + (x - this->pos_old_110.x) * (x - this->pos_old_110.x);
  if ( sqrtfRet * 0.5 <= SQRTF(src2) )
    this->field_8F8 = 0;
  else
    ++this->field_8F8;
  em2dCamouflageMove(this);
  cModelInfo::setBlendRatio(this->pModelInfo_15C, this->field_936);
  em2dFootSeMove(this);
  if ( this->hp_324 > 0 && this->type_101 != 4 )
  {
    byte93A = this->byte93A;
    if ( byte93A )
    {
      this->byte93A = byte93A - 1;
      em2dEyeMove(this);
      em2dHumSeMove(this);
      return;
    }
    this->byte93A = Rnd() % 3 + 5;
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x25u, 5u, ESP_CORE_FLAG_NONE, 0, this, 0);
  }
  em2dEyeMove(this);
  em2dHumSeMove(this);
}

//======================================================================
// em2d_R1_Walk
// FO: 0x000E0650 | RVA: 0x000E1250 | VA: 0x004E1250 | address: VERIFIED
// 1.1.0 FO: 0x000E0710 | RVA: 0x000E1310 | VA: 0x004E1310 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Walk(cEm2d *pEm)
{
  double v1;
  double position_old_x;
  double position_old_z;
  double v4;
  double v5;
  float ang_y;
  float scale;
  float Floor;
  float v9;
  float v10;
  float pos_y;
  float v12;
  float pos_y2;
  float atan2fRet;
  Vec b;
  Vec src;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    if ( (Rnd() & 3) == 0 || pEm->r_no_3_FF )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x15)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    v1 = 0.0;
    pEm->field_414 = Rnd() & 1;
    if ( pEm->deltaTimeRelated_8F0 > 0.0 )
      pEm->field_414 = 0;
    if ( pG->playerHpCur_4FB4 < 0x2BC )
    {
      v1 = 0.0;
      if ( !(Rnd() % 3) )
        pEm->field_414 = 2;
    }
    pEm->field_8B0.x = v1;
    pEm->field_8B0.y = v1;
    pEm->field_8B0.z = v1;
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  scale = 0.19634955;
  ang_y = pEm->ang_A0.y;
  if ( (pEm->flags_408 & 0x8000) != 0 )
    v9 = Muku(&pEm->pos_94, &pEm->field_770, ang_y, scale) + pEm->ang_A0.y;
  else
    v9 = Muku(&pEm->pos_94, &pEm->playerPos_758, ang_y, scale) + pEm->ang_A0.y;
  pEm->ang_A0.y = v9;
  pEm->ang_A0.y = LIMIT_ANGLE(v9);
  MotionMove(pEm, 0);
LABEL_20:
  em2dDoorOpenCk(pEm);
  if ( em2dJumpDownCk(pEm) || em2dWallOverCk(pEm) )
    return;
  if ( (pEm->flags_408 & 0x8000) != 0 )
  {
    position_old_x = pEm->pos_94.x - pEm->position_old_784.x;
    position_old_z = pEm->pos_94.z - pEm->position_old_784.z;
    v10 = position_old_z * position_old_z + position_old_x * position_old_x;
    if ( v10 >= 4000000.0 )
      return;
    goto LABEL_24;
  }
  if ( !em2dLockCk(pEm) )
    goto LABEL_29;
  pEm->deltaTimeRelated_910 = pG->deltaTime_70 + pEm->deltaTimeRelated_910;
  if ( pEm->deltaTimeRelated_910 > 5.0 )
  {
    if ( (Rnd() & 3) == 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      return;
    }
LABEL_29:
    v4 = 0.0;
    pEm->deltaTimeRelated_910 = 0.0;
    goto LABEL_31;
  }
  v4 = 0.0;
LABEL_31:
  if ( v4 >= pEm->deltaTimeRelated_8E8 )
  {
    pos_y = pEm->pos_94.y - pPL->pos_94.y;
    v5 = pos_y;
    if ( pos_y < v4 )
    {
      v12 = -v5;
      v5 = v12;
    }
    if ( (pEm->flags_408 & 1) != 0 && v5 < 500.0 )
    {
      if ( pEm->l_pl_378 < 4000000.0 && pEm->field_738 < 0.7853981852531433 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 < 2u && (pEm->r_no_0_FC != 1 || pEm->r_no_1_FD != 1) && Rnd() % 0xA >= 5 )
        {
          pEm->deltaTimeRelated_8E8 = 30.0;
          pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
          return;
        }
        if ( (pEm->flags_408 & 0x200000) == 0 )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x601;
          return;
        }
      }
      if ( em2dScreenInCk(pEm) )
      {
        if ( pG->dynamicDifficultyLevel_4F98 < 2u
          && !FixedFrame::operator bool(&pEm->deltaTimeRelated_8EC)
          && Rnd() % 0xA >= 5 )
        {
          pEm->deltaTimeRelated_8EC = 150.0;
          pEm->deltaTimeRelated_8EC = 1.0 - pG->deltaTime_70 + 150.0;
        }
        if ( !FixedFrame::operator bool(&pEm->deltaTimeRelated_8EC) )
        {
          if ( pEm->type_101 == 4 && pEm->field_414 == 1 )
            pEm->field_414 = 0;
          if ( pEm->field_414 == 1 )
          {
            if ( pEm->l_pl_378 > 9000000.0
              && pEm->l_pl_378 < 16000000.0
              && pEm->field_738 < 0.7853981852531433
              && (pEm->flags_408 & 0x200000) == 0 )
            {
              *(uint32_t *)&pEm->r_no_0_FC = 0x701;
              return;
            }
          }
          else if ( pEm->field_414 == 2 )
          {
            if ( pEm->l_pl_378 > 9000000.0
              && pEm->l_pl_378 < 16000000.0
              && pEm->field_738 < 0.7853981852531433
              && (pEm->flags_408 & 0x200000) == 0 )
            {
              *(uint32_t *)&pEm->r_no_0_FC = 0x901;
              return;
            }
          }
          else if ( pEm->l_pl_378 > 6250000.0
                 && pEm->l_pl_378 < 12250000.0
                 && pEm->field_738 < 0.7853981852531433
                 && (pEm->flags_408 & 0x200000) == 0 )
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
            return;
          }
        }
      }
      v4 = 0.0;
    }
    if ( (pEm->flags_408 & 0x2000) != 0 )
      goto LABEL_85;
    if ( (pEm->flag_3D0 & 0x40000000) != 0 )
      goto LABEL_85;
    if ( (pG->frameCounter_530C & 3) == (pEm->emListIndex_3A0 & 3) )
      goto LABEL_85;
    b.x = v4;
    b.y = 500.0;
    src.y = 500.0;
    b.z = v4;
    src.x = v4;
    src.z = 1000.0;
    PSMTXMultVec(pEm->mat_C, &b, &b);
    PSMTXMultVec(pEm->mat_C, &src, &src);
    if ( !cSatMgr::hitCheck(&SatMgr, &b, &src, 0, 0, (SAT_TYPE)0, 0x383830u) || em2dNoWallCk(pEm) )
    {
LABEL_85:
      if ( pEm->l_pl_378 >= 1440000.0
        || (pos_y2 = pEm->mat_C[1][3] - pPL->pos_94.y, fabsf(pos_y2) >= 500.0)
        || pEm->field_738 <= 1.0471976
        || pEm->field_738 >= 1.919862230618795 )
      {
        ++pEm->int8F4;
        if ( !em2dFallCk(pEm) && pEm->field_8F8 % 0xA == 9 )
          em2dToAirCk(pEm);
      }
      else
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(pEm->mat_C, &src, &src);
        atan2fRet = atan2f(src.z, src.x);
        pEm->ang_A0.y = atan2fRet;
        *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      }
    }
    else
    {
      pEm->field_904.x = 0.0;
      pEm->field_904.y = 1.0;
      pEm->field_904.z = 0.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
    }
  }
  else
  {
    if ( pEm->l_pl_378 >= 2250000.0 || pEm->field_738 >= 0.7853981852531433 )
    {
LABEL_24:
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
}

//======================================================================
// em2d_R1_Atk
// FO: 0x000E10B0 | RVA: 0x000E1CB0 | VA: 0x004E1CB0 | address: VERIFIED
// 1.1.0 FO: 0x000E1170 | RVA: 0x000E1D70 | VA: 0x004E1D70 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Atk(cEm2d *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  uint8_t rndRet;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float scale;
  float Floor;
  float v9;
  Vec b;

  pEm->flags_408 |= 0x10000u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    scale = 0.0;
    pFile = pEm->pFile_380;
    v2 = pFile[0x23];
    v3 = pFile[0x22];
    if ( pEm->field_734 >= 0.0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        scale,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v3),
        (uint16_t *)((char *)pFile + v2),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        scale,
        0);
    rndRet = Rnd();
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    pEm->int8F4 = 0;
    pEm->field_8FC = (rndRet & 1) != 0 ? 0xC8 : 0;
    pEm->deltaTimeRelated_40C = 15.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    pEm->field_935 = 0;
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    v9 = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.15707964) + pEm->ang_A0.y;
    pEm->ang_A0.y = v9;
    pEm->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    pEm->field_8FC = 0;
    pEm->deltaTimeRelated_8E8 = 100.0;
    game = pG;
    pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      pEm->deltaTimeRelated_8E8 = 75.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      pEm->deltaTimeRelated_8E8 = 60.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      pEm->deltaTimeRelated_8E8 = 45.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
    {
      pEm->deltaTimeRelated_8E8 = 30.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    if ( pEm->field_935 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1000501;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(pEm, 0, 0xB);
      em2dAtkCk(pEm, 0, 0xC);
      em2dAtkCk(pEm, 0, 0xD);
    }
    else
    {
      em2dAtkCk(pEm, 0, 7);
      em2dAtkCk(pEm, 0, 8);
      em2dAtkCk(pEm, 0, 9);
    }
  }
}

//======================================================================
// em2d_R1_JumpAtkHit
// FO: 0x000E1520 | RVA: 0x000E2120 | VA: 0x004E2120 | address: VERIFIED
// 1.1.0 FO: 0x000E15E0 | RVA: 0x000E21E0 | VA: 0x004E21E0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpAtkHit(cEm2d *em2d)
{
  uint8_t r_no_2;
  uint8_t data_high;
  uint32_t v3;
  GLOBAL_WK *game;
  MOTION_INFO *p_Motion;
  uint8_t rndRet;
  GLOBAL_WK *game2;
  GLOBAL_WK *game3;
  uint8_t v9;
  float z;
  Vec Ang_move;
  Vec src;

  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  em2d->flags_408 |= 0x10000u;
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3B)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em2d, 0.0, 2u, -48.150002, 0.0, 921.19, plem2d_JumpAtkHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 1u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      SndCall(8u, 0x1Cu, &em2d->pos_94, em2d->id_100, 0, em2d);
      em2d->deltaTimeRelated_40C = 10.0;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      PlGachaMove();
      data_high = HIBYTE(em2d->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(em2d->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( em2d->deltaTimeRelated_40C <= 0.0 )
      {
        v3 = MotionMove(em2d, 0);
      }
      else
      {
        em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
        v3 = EmCatchMotionMove(em2d, 0.30000001, 0.2);
      }
      if ( v3 )
      {
        if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
          em2d->r_no_2_FE = 6;
        else
          em2d->r_no_2_FE = 2;
      }
      break;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3F)),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      em2d->deltaTimeRelated_40C = 127.0;
      game = pG;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 127.0;
      em2d->deltaTimeRelated_410 = 10.0;
      em2d->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 10.0;
      ++em2d->r_no_2_FE;
      goto LABEL_15;
    case 3:
    case 9:
      goto LABEL_15;
    case 4:
      em2dSetdLandingEff(em2d);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_19;
    case 5:
LABEL_19:
      if ( MotionMove(em2d, 0) )
      {
        cAtariInfo::setPriority(&em2d->atari_2B4, PRI_NORMAL);
        rndRet = Rnd();
        FixedFrame::operator=(&em2d->deltaTimeRelated_8EC, rndRet % 0x96 + 0x96);
        em2d->deltaTimeRelated_8E8 = 100.0;
        game2 = pG;
        em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
        game3 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          em2d->deltaTimeRelated_8E8 = 75.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game2->deltaTime_70 + 75.0;
        }
        if ( game3->dynamicDifficultyLevel_4F98 >= 4u )
        {
          em2d->deltaTimeRelated_8E8 = 60.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game2->deltaTime_70 + 60.0;
        }
        if ( game3->dynamicDifficultyLevel_4F98 >= 7u )
        {
          em2d->deltaTimeRelated_8E8 = 45.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game2->deltaTime_70 + 45.0;
        }
        if ( game3->dynamicDifficultyLevel_4F98 == 0xA )
        {
          em2d->deltaTimeRelated_8E8 = 30.0;
          em2d->deltaTimeRelated_8E8 = 1.0 - game2->deltaTime_70 + 30.0;
        }
        *(uint32_t *)&em2d->r_no_0_FC = 0x101;
      }
      break;
    case 6:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3D)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3E)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      em2d->deltaTimeRelated_410 = 45.0;
      em2d->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 45.0;
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 6u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      ++em2d->r_no_2_FE;
      goto LABEL_31;
    case 7:
LABEL_31:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
        PSVECScale(&src, &src, 2.0);
      else
        em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
      MotionAddSpeed(em2d, &em2d->Motion_1D8, &src, &Ang_move);
      v9 = HIBYTE(em2d->Motion_1D8.Seq_AC.data);
      if ( (v9 & 1) != 0 && ((v9 ^ HIBYTE(em2d->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( MotionMove(em2d, 0) )
        goto LABEL_41;
      if ( (em2d->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 1 )
        {
LABEL_41:
          em2d->r_no_2_FE = 8;
        }
        else
        {
          em2d->r_no_2_FE = 0xA;
          pG->playerHpCur_4FB4 = 0;
        }
      }
      break;
    case 8:
      em2d->r_no_2_FE = r_no_2 + 1;
LABEL_15:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      p_Motion = &em2d->Motion_1D8;
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
        goto LABEL_46;
      em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
      goto LABEL_47;
    case 0xA:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_44;
    case 0xB:
LABEL_44:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      p_Motion = &em2d->Motion_1D8;
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
LABEL_46:
        PSVECScale(&src, &src, 2.0);
      else
        em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
LABEL_47:
      MotionAddSpeed(em2d, p_Motion, &src, &Ang_move);
      if ( MotionMove(em2d, 0) )
        em2d->r_no_2_FE = 4;
      break;
    default:
      break;
  }
  z = em2d->pos_94.z;
  em2d->Catch_at_adj_3B0.x = em2d->pos_94.x;
  em2d->Catch_at_adj_3B0.y = em2d->pos_94.y;
  em2d->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2dActEvtSetKick
// FO: 0x000E1D80 | RVA: 0x000E2980 | VA: 0x004E2980 | address: VERIFIED
// 1.1.0 FO: 0x000E1E40 | RVA: 0x000E2A40 | VA: 0x004E2A40 | code: same
// called by: em2d_R1_CriticalAtk, em2d_R1_JumpAtk
// call: void __usercall em2dActEvtSetKick(cEm2d *a1@<esi>)
//======================================================================
void em2dActEvtSetKick(cEm2d *param2)
{
  double v1;
  double v2;
  float mukuRet;
  float v4;
  float pos_y;
  float v6;

  mukuRet = Muku(&pPL->pos_94, &param2->pos_94, pPL->ang_A0.y, 3.1415927);
  v1 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v4 = -v1;
    v1 = v4;
  }
  if ( v1 <= 1.570796370506287 )
  {
    pos_y = param2->pos_94.y - pPL->pos_94.y;
    v2 = pos_y;
    if ( pos_y < 0.0 )
    {
      v6 = -v2;
      v2 = v6;
    }
    if ( v2 <= 700.0 )
      cActionButton::set(
        &ActBtn,
        ACT_KICK,
        SCE_PRIO_11,
        em2dKickAction,
        param2,
        ACTCTR_WEP_SET_IGNORE,
        DISP_A_NORMAL,
        ACT_FUNC_NORMAL,
        0);
  }
}

//======================================================================
// em2d_R1_W_Atk
// FO: 0x000E1E70 | RVA: 0x000E2A70 | VA: 0x004E2A70 | address: VERIFIED
// 1.1.0 FO: 0x000E1F30 | RVA: 0x000E2B30 | VA: 0x004E2B30 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_W_Atk(cEm2d *pEm)
{
  uint32_t *pFile;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float start_seq_frame;
  Vec dst;
  float inv[3][4];

  pEm->flags_408 |= 0x20u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  pEm->flags_408 |= 0x10000u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PSMTXInverse(pEm->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    if ( dst.y <= 1000.0 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x78]),
        (uint16_t *)((char *)pFile + pFile[0x79]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      pEm->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1C]),
        (uint16_t *)((char *)pFile + pFile[0x1D]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      pEm->r_no_3_FF = 0;
    }
    pEm->int8F4 = 0;
    pEm->deltaTimeRelated_40C = 10.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    pEm->field_935 = 0;
    ++pEm->r_no_2_FE;
  }
  em2dSetWallMatrix2(pEm, 0.40000001);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_935 || (GameAddPoint(LVADD_ESCAPEATTACK), pEm->field_935) )
    {
      pEm->deltaTimeRelated_8E8 = 100.0;
      game = pG;
      pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
      {
        pEm->deltaTimeRelated_8E8 = 75.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
      {
        pEm->deltaTimeRelated_8E8 = 60.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
      {
        pEm->deltaTimeRelated_8E8 = 45.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
      {
        pEm->deltaTimeRelated_8E8 = 30.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
      }
      *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
    }
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( pEm->r_no_3_FF )
    {
      em2dAtkCk(pEm, 1, 0xB);
      em2dAtkCk(pEm, 1, 0xC);
      em2dAtkCk(pEm, 1, 0xD);
    }
    else
    {
      em2dAtkCk(pEm, 1, 7);
      em2dAtkCk(pEm, 1, 8);
      em2dAtkCk(pEm, 1, 9);
    }
  }
}

//======================================================================
// em2d_R1_A_Walk
// FO: 0x000E2200 | RVA: 0x000E2E00 | VA: 0x004E2E00 | address: VERIFIED
// 1.1.0 FO: 0x000E22C0 | RVA: 0x000E2EC0 | VA: 0x004E2EC0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Walk(cEm2d *pEm)
{
  double v1;
  double v2;
  float scale;
  float v4;
  float Floor;
  Vec Ang_move;
  Vec src;
  float m[3][4];

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    scale = (float)pEm->r_no_3_FF;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x67)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      scale,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    if ( pEm->l_pl_378 <= 100000000.0 )
      v1 = fRand0_1() + 0.5;
    else
      v1 = fRand0_1() * 1.5 + 1.5;
    pEm->field_418 = v1;
    if ( pEm->l_pl_378 <= 36000000.0 )
      v2 = 0.0;
    else
      v2 = fRand1_1() * 0.5235987901687622;
    pEm->field_780 = v2;
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, pEm->field_418);
  PSMTXRotRad(m, 0x79, pEm->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  v4 = Muku(&pEm->pos_94, &pEm->field_770, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v4;
  pEm->ang_A0.y = LIMIT_ANGLE(v4);
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
LABEL_15:
  em2dDoorOpenCk(pEm);
}

//======================================================================
// em2d_R1_A_Back
// FO: 0x000E24A0 | RVA: 0x000E30A0 | VA: 0x004E30A0 | address: VERIFIED
// 1.1.0 FO: 0x000E2560 | RVA: 0x000E3160 | VA: 0x004E3160 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Back(cEm2d *pEm)
{
  float v1;
  float Floor;
  Vec Ang_move;
  Vec src;
  float m[3][4];

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x68)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    pEm->field_418 = fRand0_1() + 0.5;
    pEm->field_780 = fRand1_1() * 0.5235987901687622;
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, pEm->field_418);
  PSMTXRotRad(m, 0x79, pEm->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  v1 = Muku(&pEm->pos_94, &pEm->field_770, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v1;
  pEm->ang_A0.y = LIMIT_ANGLE(v1);
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
}

//======================================================================
// em2d_R1_A_Step
// FO: 0x000E26F0 | RVA: 0x000E32F0 | VA: 0x004E32F0 | address: VERIFIED
// 1.1.0 FO: 0x000E27B0 | RVA: 0x000E33B0 | VA: 0x004E33B0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Step(cEm2d *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;
  uint32_t *pFile2;
  int v5;
  float scale;
  float scalea;
  float v8;
  float Floor;
  Vec Ang_move;
  Vec src;
  float m[3][4];

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( em2dLockCk(pEm) )
    {
      flag = (Rnd() & 1) == 0;
      scale = 0.0;
      pFile = pEm->pFile_380;
      v3 = pFile[0x71];
      if ( flag )
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v3),
          0,
          5u,
          (MOTION_FLAGS_mb)0x40u,
          scale,
          0);
      else
        MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v3), 0, 5u, (MOTION_FLAGS_mb)0, scale, 0);
      pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
    }
    else
    {
      flag = (Rnd() & 1) == 0;
      scalea = 0.0;
      pFile2 = pEm->pFile_380;
      v5 = pFile2[0x69];
      if ( flag )
        MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + v5), 0, 5u, (MOTION_FLAGS_mb)0x40u, scalea, 0);
      else
        MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + v5), 0, 5u, (MOTION_FLAGS_mb)0, scalea, 0);
    }
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    pEm->field_418 = fRand0_1() + 0.5;
    pEm->field_780 = fRand1_1() * 0.5235987901687622;
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, pEm->field_418);
  PSMTXRotRad(m, 0x79, pEm->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  v8 = Muku(&pEm->pos_94, &pEm->field_770, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v8;
  pEm->ang_A0.y = LIMIT_ANGLE(v8);
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
}

//======================================================================
// em2d_R1_A_Up
// FO: 0x000E29B0 | RVA: 0x000E35B0 | VA: 0x004E35B0 | address: VERIFIED
// 1.1.0 FO: 0x000E2A70 | RVA: 0x000E3670 | VA: 0x004E3670 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Up(cEm2d *pEm)
{
  double v1;
  float v2;
  float Floor;
  float Ceiling;
  Vec Ang_move;
  Vec src;

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6A)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    pEm->field_418 = fRand0_1() * 0.5 + 0.5;
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, pEm->field_418);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  v2 = Muku(&pEm->pos_94, &pEm->field_770, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v2;
  pEm->ang_A0.y = LIMIT_ANGLE(v2);
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  Ceiling = Em2dGetCeiling(pEm);
  v1 = Ceiling - 2500.0;
  if ( pEm->pos_94.y > v1 )
    pEm->pos_94.y = v1;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
}

//======================================================================
// em2d_R1_A_Down
// FO: 0x000E2BF0 | RVA: 0x000E37F0 | VA: 0x004E37F0 | address: VERIFIED
// 1.1.0 FO: 0x000E2CB0 | RVA: 0x000E38B0 | VA: 0x004E38B0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Down(cEm2d *pEm)
{
  float v1;
  float Floor;
  Vec Ang_move;
  Vec src;

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6B)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    pEm->field_418 = fRand0_1() * 0.5 + 0.5;
    ++pEm->r_no_2_FE;
  }
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, pEm->field_418);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  v1 = Muku(&pEm->pos_94, &pEm->field_770, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v1;
  pEm->ang_A0.y = LIMIT_ANGLE(v1);
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
}

//======================================================================
// em2d_R1_A_Turn180
// FO: 0x000E2E00 | RVA: 0x000E3A00 | VA: 0x004E3A00 | address: VERIFIED
// 1.1.0 FO: 0x000E2EC0 | RVA: 0x000E3AC0 | VA: 0x004E3AC0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Turn180(cEm2d *pEm)
{
  uint8_t rndRet;
  float v3;
  float a1b;
  float a1c;
  float a1d;
  float a1a;

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    rndRet = Rnd();
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6C)),
      0,
      5u,
      (MOTION_FLAGS_mb)((((rndRet & 1) == 0) << 6) | 1),
      0.0,
      0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    a1b = pEm->ang_A0.y + 3.141592741012573;
    pEm->field_418 = a1b;
    pEm->field_418 = LIMIT_ANGLE(a1b);
    ++pEm->r_no_2_FE;
  }
  a1c = Muku(&pEm->pos_94, &pEm->field_770, pEm->field_418, 0.098174773);
  v3 = pEm->field_418 + a1c;
  pEm->field_418 = v3;
  pEm->field_418 = LIMIT_ANGLE(v3);
  a1d = pEm->ang_A0.y + a1c;
  pEm->ang_A0.y = a1d;
  pEm->ang_A0.y = LIMIT_ANGLE(a1d);
  a1a = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)pEm->pos_94.y )
    pEm->pos_94.y = a1a;
  if ( MotionMove(pEm, 0) )
    em2dAirNextRtnSet(pEm);
}

//======================================================================
// em2d_R1_A_Atk
// FO: 0x000E3000 | RVA: 0x000E3C00 | VA: 0x004E3C00 | address: VERIFIED
// 1.1.0 FO: 0x000E30C0 | RVA: 0x000E3CC0 | VA: 0x004E3CC0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Atk(cEm2d *em2d)
{
  uint8_t rndRet;
  float a1b;
  float a1a;

  em2d->flags_408 |= 0x40840u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  em2d->flags_408 |= 0x10000u;
  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    rndRet = Rnd();
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x76)),
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x77)),
      5u,
      (MOTION_FLAGS_mb)(((rndRet & 1) << 6) | 1),
      0.0,
      0);
    em2d->field_8B0.x = 0.0;
    em2d->field_8B0.y = 0.0;
    em2d->field_8B0.z = 0.0;
    em2d->deltaTimeRelated_40C = 15.0;
    em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    SndCall(8u, 0x23u, &em2d->pos_94, em2d->id_100, 0, em2d);
    ++em2d->r_no_2_FE;
  }
  if ( em2d->deltaTimeRelated_40C > 0.0 )
  {
    em2d->deltaTimeRelated_40C = em2d->deltaTimeRelated_40C - pG->deltaTime_70;
    a1b = Muku(&em2d->pos_94, &pPL->pos_94, em2d->ang_A0.y, 0.098174773) + em2d->ang_A0.y;
    em2d->ang_A0.y = a1b;
    em2d->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  a1a = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)em2d->pos_94.y )
    em2d->pos_94.y = a1a;
  if ( (em2d->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (em2d->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(em2d, 0, 0xB);
      em2dAtkCk(em2d, 0, 0xC);
      em2dAtkCk(em2d, 0, 0xD);
    }
    else
    {
      em2dAtkCk(em2d, 0, 7);
      em2dAtkCk(em2d, 0, 8);
      em2dAtkCk(em2d, 0, 9);
    }
  }
  if ( MotionMove(em2d, 0) )
  {
    em2d->deltaTimeRelated_8E8 = 30.0;
    em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
    em2dAirNextRtnSet(em2d);
  }
}

//======================================================================
// em2d_R1_A_Catch
// FO: 0x000E32C0 | RVA: 0x000E3EC0 | VA: 0x004E3EC0 | address: VERIFIED
// 1.1.0 FO: 0x000E3380 | RVA: 0x000E3F80 | VA: 0x004E3F80 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Catch(cEm2d *em2d)
{
  float a1b;
  float a1a;

  em2d->flags_408 |= 0x840u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  em2d->flags_408 |= 0x10000u;
  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em2d,
      &em2d->Motion_1D8,
      (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x67)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x23u, &em2d->pos_94, em2d->id_100, 0, em2d);
    em2d->field_8B0.x = 0.0;
    em2d->field_8B0.y = 0.0;
    em2d->field_8B0.z = 0.0;
    ++em2d->r_no_2_FE;
  }
  a1b = Muku(&em2d->pos_94, &pPL->pos_94, em2d->ang_A0.y, 0.098174773) + em2d->ang_A0.y;
  em2d->ang_A0.y = a1b;
  em2d->ang_A0.y = LIMIT_ANGLE(a1b);
  a1a = cSatMgr::getFloor(&SatMgr, &em2d->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)em2d->pos_94.y )
    em2d->pos_94.y = a1a;
  if ( MotionMove(em2d, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    em2d->deltaTimeRelated_8E8 = 30.0;
    em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
    em2dAirNextRtnSet(em2d);
  }
}

//======================================================================
// em2d_R1_A_CatchKick
// FO: 0x000E34A0 | RVA: 0x000E40A0 | VA: 0x004E40A0 | address: VERIFIED
// 1.1.0 FO: 0x000E3560 | RVA: 0x000E4160 | VA: 0x004E4160 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em2d_R1_A_CatchKick(cEm2d *a1)
{
  _DWORD *pFile_380; // eax

  a1->flags_408 |= 0x840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->flags_408 |= 0x10000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = pPL->pos_94.y;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x65]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    EmCatchPLSet(a1, 0.0, 2u, 0.0, 0.0, 1500.0, plem2d_JumpKickHit);
    SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
    LifeDownSet(pPL, 0x12C, 0);
    a1->r_no_3_FF = (Rnd() & 1) + 4;
    a1->deltaTimeRelated_40C = 7.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 7.0;
    ++a1->r_no_2_FE;
  }
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( !em2dCamMove(a1, 0.30000001, a1->r_no_3_FF) )
  {
    if ( !a1->r_no_3_FF )
      a1->r_no_3_FF = 2;
    if ( a1->r_no_3_FF == 1 )
      a1->r_no_3_FF = 3;
    if ( a1->r_no_3_FF == 4 )
      a1->r_no_3_FF = 6;
    if ( a1->r_no_3_FF == 5 )
      a1->r_no_3_FF = 7;
  }
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    if ( MotionMove(a1, 0) )
    {
      cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
      em2dAirNextRtnSet(a1);
    }
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    EmCatchMotionMove(a1, 0.30000001, 0.2);
  }
}
// E431D: positive sp value 8 has been found

//======================================================================
// em2d_R1_A_CatchHit
// FO: 0x000E3730 | RVA: 0x000E4330 | VA: 0x004E4330 | address: VERIFIED
// 1.1.0 FO: 0x000E37F0 | RVA: 0x000E43F0 | VA: 0x004E43F0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_CatchHit(cEm2d *em2d)
{
  uint8_t r_no_2;
  uint8_t data_high;
  GLOBAL_WK *game;
  uint8_t rndRet;
  uint8_t v5;
  MOTION_INFO *p_Motion;
  float z;
  Vec Ang_move;
  Vec src;

  em2d->flags_408 |= 0x40u;
  cEm::setStatus(em2d, EM_STATUS_IK_OFF);
  cDmgInfo::set(&em2d->m_DmgInfo_328, 0, 2u);
  em2d->flags_408 |= 0x10000u;
  r_no_2 = em2d->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3B)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      em2d->pos_94.y = pPL->pos_94.y;
      EmCatchPLSet(em2d, 0.0, 2u, -48.150002, 0.0, 921.19, plem2d_A_CatchHit);
      pPL->r_no_3_FF = 1;
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 1u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      SndCall(8u, 0x1Cu, &em2d->pos_94, em2d->id_100, 0, em2d);
      ++em2d->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      PlGachaMove();
      data_high = HIBYTE(em2d->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(em2d->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( EmCatchMotionMove(em2d, 0.30000001, 0.2) )
      {
        if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
          em2d->r_no_2_FE = 6;
        else
          em2d->r_no_2_FE = 2;
      }
      break;
    case 2:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3F)),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      em2d->deltaTimeRelated_40C = 127.0;
      game = pG;
      em2d->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 127.0;
      em2d->deltaTimeRelated_410 = 10.0;
      em2d->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 10.0;
      ++em2d->r_no_2_FE;
      goto LABEL_32;
    case 3:
    case 0xB:
      goto LABEL_32;
    case 4:
      em2dSetdLandingEff(em2d);
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em2d->r_no_2_FE;
      goto LABEL_13;
    case 5:
LABEL_13:
      if ( MotionMove(em2d, 0) )
      {
        cAtariInfo::setPriority(&em2d->atari_2B4, PRI_NORMAL);
        rndRet = Rnd();
        FixedFrame::operator=(&em2d->deltaTimeRelated_8EC, rndRet % 0x96 + 0x96);
        em2d->deltaTimeRelated_8E8 = 75.0;
        em2d->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 75.0;
        *(uint32_t *)&em2d->r_no_0_FC = 0x101;
      }
      break;
    case 6:
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3D)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x3E)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      em2d->deltaTimeRelated_410 = 45.0;
      em2d->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 45.0;
      EstSet_0(em2d, 0xFFFFFFFF, 0, 0, 0x25u, 6u, ESP_CORE_FLAG_NONE, 0, em2d, 0);
      ++em2d->r_no_2_FE;
      goto LABEL_16;
    case 7:
LABEL_16:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
        PSVECScale(&src, &src, 2.0);
      else
        em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
      MotionAddSpeed(em2d, &em2d->Motion_1D8, &src, &Ang_move);
      v5 = HIBYTE(em2d->Motion_1D8.Seq_AC.data);
      if ( (v5 & 1) != 0 && ((v5 ^ HIBYTE(em2d->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( MotionMove(em2d, 0) )
        goto LABEL_26;
      if ( (em2d->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 1 )
        {
LABEL_26:
          em2d->r_no_2_FE = 8;
        }
        else
        {
          em2d->r_no_2_FE = 0xA;
          pG->playerHpCur_4FB4 = 0;
        }
      }
      break;
    case 8:
      em2d->r_no_2_FE = r_no_2 + 1;
      goto LABEL_28;
    case 9:
LABEL_28:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      p_Motion = &em2d->Motion_1D8;
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
        goto LABEL_34;
      em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
      goto LABEL_35;
    case 0xA:
      em2d->r_no_2_FE = r_no_2 + 1;
LABEL_32:
      cEm::setStatus(em2d, EM_STATUS_IK_OFF);
      p_Motion = &em2d->Motion_1D8;
      MotionGetSpeed(em2d, &em2d->Motion_1D8, 0, &src, &Ang_move);
      if ( em2d->deltaTimeRelated_410 <= 0.0 )
LABEL_34:
        PSVECScale(&src, &src, 2.0);
      else
        em2d->deltaTimeRelated_410 = em2d->deltaTimeRelated_410 - pG->deltaTime_70;
LABEL_35:
      MotionAddSpeed(em2d, p_Motion, &src, &Ang_move);
      if ( MotionMove(em2d, 0) )
      {
        cAtariInfo::setPriority(&em2d->atari_2B4, PRI_NORMAL);
        *(uint32_t *)&em2d->r_no_0_FC = 0x1E01;
      }
      break;
    default:
      break;
  }
  z = em2d->pos_94.z;
  em2d->Catch_at_adj_3B0.x = em2d->pos_94.x;
  em2d->Catch_at_adj_3B0.y = em2d->pos_94.y;
  em2d->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2d_R1_Dm_Normal
// FO: 0x000E3E90 | RVA: 0x000E4A90 | VA: 0x004E4A90 | address: VERIFIED
// 1.1.0 FO: 0x000E3F50 | RVA: 0x000E4B50 | VA: 0x004E4B50 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Dm_Normal(cEm2d *em2d)
{
  double v2;
  int v3;
  uint32_t *pFile;
  int v5;
  uint16_t *pSeq;
  float start_seq_frame;
  float a1a;
  float a1b;

  em2d->flags_408 |= 0x100u;
  if ( em2d->r_no_2_FE )
  {
    if ( em2d->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&em2d->pos_94, &em2d->m_DmgInfo_328.m_PosFrom_8, em2d->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    v3 = v2 >= 1.570796370506287;
    if ( (Rnd() & 1) != 0 )
      v3 = 2;
    start_seq_frame = 0.0;
    if ( v3 == 1 )
    {
      MotionSetCore(
        em2d,
        &em2d->Motion_1D8,
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x2A)),
        (uint16_t *)((char *)em2d->pFile_380 + *((uint32_t *)em2d->pFile_380 + 0x2B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      pFile = em2d->pFile_380;
      if ( v3 == 2 )
      {
        v5 = pFile[0x51];
        pSeq = 0;
      }
      else
      {
        v5 = pFile[0x28];
        pSeq = (uint16_t *)((char *)pFile + pFile[0x29]);
      }
      MotionSetCore(em2d, &em2d->Motion_1D8, (uint16_t *)((char *)pFile + v5), pSeq, 5u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    }
    SndCall(8u, 0xFu, &em2d->pos_94, em2d->id_100, 0, em2d);
    if ( em2d->field_8DC <= 10.0 )
    {
      em2d->field_8DC = 10.0;
      em2d->field_8DC = 1.0 - pG->deltaTime_70 + 10.0;
    }
    ++em2d->r_no_2_FE;
  }
  if ( MotionMove(em2d, 0) )
  {
    em2d->field_8FC = 0;
    if ( em2dLockCk(em2d) )
    {
      if ( !em2dToCeilingCk(em2d) && !em2dToAirCk(em2d) )
        *(uint32_t *)&em2d->r_no_0_FC = 0x401;
    }
    else if ( (Rnd() & 3) != 0 || !em2dToCeilingCk(em2d) && !em2dToAirCk(em2d) )
    {
      if ( em2d->field_748 <= 2.0943952 )
        *(uint32_t *)&em2d->r_no_0_FC = 0x1000201;
      else
        *(uint32_t *)&em2d->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2dFindCk
// FO: 0x000E4120 | RVA: 0x000E4D20 | VA: 0x004E4D20 | address: VERIFIED
// 1.1.0 FO: 0x000E41E0 | RVA: 0x000E4DE0 | VA: 0x004E4DE0 | code: same
// called by: em2d_R1_A_Wait, em2d_R1_Wait
// call: int __usercall em2dFindCk@<eax>(cEm2d *a1@<esi>)
//======================================================================
int em2dFindCk(cEm2d *em2d)
{
  int flags;
  double pos_x;
  double v3;
  double pos_y;
  double v5;
  double pos_z;
  float v8;

  flags = em2d->flags_408;
  if ( (flags & 0x200) != 0 )
    return 0;
  if ( em2d->field_738 < 1.0471976 && em2d->l_pl_378 < 100000000.0
    || em2d->l_pl_378 < 9000000.0
    || (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
    && (pos_x = em2d->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
        v3 = pos_x * pos_x,
        pos_y = em2d->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
        v5 = v3,
        pos_z = em2d->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
        v8 = pos_y * pos_y + v5 + pos_z * pos_z,
        v8 < 625000000.0)
    && (flags & 1) != 0
    && em2d->field_750 < 25000.0
    || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && em2d->field_750 < 25000.0
    || em2d->m_DmgInfo_328.m_Flag_4
    || em2d->m_DmgInfo_328.m_Timer_5 )
  {
    em2d->flags_408 = flags | 0x200;
    return 1;
  }
  if ( !em2dSomebodyFindCk(em2d) )
    return 0;
  em2d->flags_408 |= 0x200u;
  return 1;
}

//======================================================================
// cEm2d::cEm2d
// FO: 0x000E42A0 | RVA: 0x000E4EA0 | VA: 0x004E4EA0 | address: VERIFIED
// 1.1.0 FO: 0x000E4360 | RVA: 0x000E4F60 | VA: 0x004E4F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2d *cEm2d::cEm2d(cEm2d *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2d::`vftable';
  return this;
}

//======================================================================
// cEm2d::cEm2d_dtor_0
// FO: 0x000E42C0 | RVA: 0x000E4EC0 | VA: 0x004E4EC0 | address: VERIFIED
// 1.1.0 FO: 0x000E4380 | RVA: 0x000E4F80 | VA: 0x004E4F80 | code: same
// GameCube name: cEm2d::~cEm2d
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2d::cEm2d_dtor_0(cEm2d *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm2d_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2d::cEm2d_dtor
// FO: 0x000E42E0 | RVA: 0x000E4EE0 | VA: 0x004E4EE0 | address: VERIFIED
// 1.1.0 FO: 0x000E43A0 | RVA: 0x000E4FA0 | VA: 0x004E4FA0 | code: same
// GameCube name: cEm2d::~cEm2d
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2d *cEm2d::cEm2d_dtor(cEm2d *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm2d_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em2d_R1_Wait
// FO: 0x000E4300 | RVA: 0x000E4F00 | VA: 0x004E4F00 | address: VERIFIED
// 1.1.0 FO: 0x000E43C0 | RVA: 0x000E4FC0 | VA: 0x004E4FC0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_Wait(cEm2d *pEm)
{
  uint32_t *pFile;
  int flags;
  float start_seq_frame;
  float Floor;
  Vec b;

  pEm->flags_408 |= 0x100u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pEm->r_no_3_FF )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x46]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xF]),
        (uint16_t *)((char *)pFile + pFile[0x10]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
    pEm->field_8B0.x = 0.0;
    pEm->field_8B0.y = 0.0;
    pEm->field_8B0.z = 0.0;
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pEm->field_8B0.y = pEm->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Floor;
    pEm->field_8B0.y = 0.0;
  }
  MotionMove(pEm, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    em2dFindCk(pEm);
    flags = pEm->flags_408;
    if ( (flags & 0x200) != 0
      && (flags & 0x8000) == 0
      && pEm->deltaTimeRelated_8E8 <= 0.0
      && !em2dToCeilingCk(pEm)
      && !em2dToAirCk(pEm)
      && !em2dWallWalkCk(pEm) )
    {
      if ( pEm->field_748 <= 2.0943952 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
  }
LABEL_20:
  if ( (pEm->flags_408 & 0x200) != 0 )
  {
    if ( !em2dLockCk(pEm) )
    {
LABEL_25:
      pEm->deltaTimeRelated_910 = 0.0;
      goto LABEL_26;
    }
    pEm->deltaTimeRelated_910 = pG->deltaTime_70 + pEm->deltaTimeRelated_910;
    if ( pEm->deltaTimeRelated_910 > 5.0 )
    {
      if ( (Rnd() & 3) == 0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        return;
      }
      goto LABEL_25;
    }
  }
LABEL_26:
  em2dFallCk(pEm);
}

//======================================================================
// em2d_R1_CriticalAtk
// FO: 0x000E45E0 | RVA: 0x000E51E0 | VA: 0x004E51E0 | address: VERIFIED
// 1.1.0 FO: 0x000E46A0 | RVA: 0x000E52A0 | VA: 0x004E52A0 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_CriticalAtk(cEm2d *pEm)
{
  double v1;
  uint32_t *pFile;
  int v4;
  int v5;
  uint8_t rndRet;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float start_seq_frame;
  float a1a;

  v1 = 0.0;
  pEm->flags_408 |= 0x10000u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    v4 = pFile[0x1F];
    v5 = pFile[0x1E];
    if ( pEm->field_734 >= 0.0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        (uint16_t *)((char *)pFile + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    rndRet = Rnd();
    pEm->int8F4 = 0;
    pEm->field_8FC = (rndRet & 1) != 0 ? 0xC8 : 0;
    pEm->deltaTimeRelated_40C = 5.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
    pEm->field_935 = 0;
    ++pEm->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < pEm->deltaTimeRelated_40C )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
    em2dActEvtSetKick(pEm);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    pEm->field_8FC = 0;
    pEm->deltaTimeRelated_8E8 = 100.0;
    game = pG;
    pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      pEm->deltaTimeRelated_8E8 = 75.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      pEm->deltaTimeRelated_8E8 = 60.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      pEm->deltaTimeRelated_8E8 = 45.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
    {
      pEm->deltaTimeRelated_8E8 = 30.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !pEm->field_935 )
  {
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(pEm, 2, 0xB);
      em2dAtkCk(pEm, 2, 0xC);
      em2dAtkCk(pEm, 2, 0xD);
    }
    else
    {
      em2dAtkCk(pEm, 2, 7);
      em2dAtkCk(pEm, 2, 8);
      em2dAtkCk(pEm, 2, 9);
    }
    if ( pEm->field_935 )
    {
      pG->playerHpCur_4FB4 = 0;
      em2dPlHeadLost((cPlayer *)pEm);
    }
  }
}

//======================================================================
// em2d_R1_JumpAtk
// FO: 0x000E4960 | RVA: 0x000E5560 | VA: 0x004E5560 | address: VERIFIED
// 1.1.0 FO: 0x000E4A20 | RVA: 0x000E5620 | VA: 0x004E5620 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_JumpAtk(cEm2d *pEm)
{
  int v2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float a1b;
  float a1a;

  pEm->flags_408 |= 0x10000u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x36)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x37)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_40C = 30.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    pEm->field_935 = 0;
    pEm->int8F4 = 0;
    pEm->field_8FC = (Rnd() & 1) != 0 ? 0xC8 : 0;
    pEm->field_934 = Rnd() & 1;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    a1b = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.2617994) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1b;
    pEm->ang_A0.y = LIMIT_ANGLE(a1b);
    em2dActEvtSetKick(pEm);
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    pEm->flags_408 |= 0x10u;
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    pEm->field_8FC = 0;
    v2 = Rnd() % 0x96;
    a1a = (float)(v2 + 0x96);
    pEm->deltaTimeRelated_8EC = a1a;
    if ( v2 + 0x96 > 1 )
      pEm->deltaTimeRelated_8EC = a1a + 1.0 - pG->deltaTime_70;
    pEm->deltaTimeRelated_8E8 = 100.0;
    game = pG;
    pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      pEm->deltaTimeRelated_8E8 = 75.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 75.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      pEm->deltaTimeRelated_8E8 = 60.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 60.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      pEm->deltaTimeRelated_8E8 = 45.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 45.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 == 0xA )
    {
      pEm->deltaTimeRelated_8E8 = 30.0;
      pEm->deltaTimeRelated_8E8 = 1.0 - game->deltaTime_70 + 30.0;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em2d_R1_A_Wait
// FO: 0x000E4CB0 | RVA: 0x000E58B0 | VA: 0x004E58B0 | address: VERIFIED
// 1.1.0 FO: 0x000E4D70 | RVA: 0x000E5970 | VA: 0x004E5970 | code: same
// called by: nobody found
//======================================================================
void em2d_R1_A_Wait(cEm2d *pEm)
{
  float dy;
  float v2;
  float scale;
  float rad;
  float v5;
  float rad2;
  float v7;
  float rad3;
  float v9;
  float Floor;
  float Ceiling;
  float floor;
  float em2dGetCeilingRet;
  float pos_y;
  Vec b;

  pEm->flags_408 |= 0x40840u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_31;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5D)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->field_8C8.x = fRand1_1() * 3.141592741012573;
    pEm->field_8C8.y = fRand1_1() * 3.141592741012573;
    pEm->field_8C8.z = fRand1_1() * 3.141592741012573;
    pEm->field_41C.x = fRand0_1() * 0.1745329300562541 + 0.08726646502812704;
    pEm->field_41C.y = fRand0_1() * 0.05235987901687622 + 0.06981317202250163;
    pEm->field_41C.z = fRand0_1() * 0.05235987901687622 + 0.1221730510393779;
    pEm->field_418 = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->flags_408 & 0x200) != 0 )
  {
    dy = pG->deltaTime_70 * 0.09817477315664291;
    v2 = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, dy) + pEm->ang_A0.y;
    pEm->ang_A0.y = v2;
    pEm->ang_A0.y = LIMIT_ANGLE(v2);
  }
  scale = pow(0.800000011920929, pG->deltaTime_70);
  PSVECScale(&pEm->field_8B0, &pEm->field_8B0, scale);
  PSVECScale(&pEm->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  rad = pG->deltaTime_70 * pEm->field_41C.x + pEm->field_8C8.x;
  pEm->field_8C8.x = rad;
  v5 = SINF(rad) * 50.0 * pEm->field_418;
  pEm->pos_94.x = pG->deltaTime_70 * v5 + pEm->pos_94.x;
  rad2 = pG->deltaTime_70 * pEm->field_41C.y + pEm->field_8C8.y;
  pEm->field_8C8.y = rad2;
  v7 = SINF(rad2) * 50.0 * pEm->field_418;
  pEm->pos_94.y = pG->deltaTime_70 * v7 + pEm->pos_94.y;
  rad3 = pG->deltaTime_70 * pEm->field_41C.z + pEm->field_8C8.z;
  pEm->field_8C8.z = rad3;
  v9 = SINF(rad3) * 50.0 * pEm->field_418;
  pEm->pos_94.z = pG->deltaTime_70 * v9 + pEm->pos_94.z;
  pEm->field_418 = pEm->field_418 * 0.949999988079071 + 0.05000000074505806;
  Floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)pEm->pos_94.y )
    pEm->pos_94.y = Floor;
  if ( !MotionMove(pEm, 0) || (Rnd() & 3) != 0 )
  {
    em2dFindCk(pEm);
    if ( (pEm->flags_408 & 0x200) != 0 && pEm->deltaTimeRelated_8E8 <= 0.0 && em2dStayCk(pEm) )
    {
      if ( pG->dynamicDifficultyLevel_4F98 < 2u
        && !FixedFrame::operator bool(&pEm->deltaTimeRelated_8E8)
        && Rnd() % 0xA >= 5 )
      {
        pEm->deltaTimeRelated_8E8 = 30.0;
        pEm->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      if ( pEm->deltaTimeRelated_8E8 <= 0.0 )
        em2dAirNextRtnSet(pEm);
    }
  }
  else
  {
    if ( (pEm->flags_408 & 0x200) == 0 )
      goto LABEL_21;
    if ( pPL->pos_94.y > (double)pEm->pos_94.y && pEm->l_pl_378 > 9000000.0 && (Rnd() & 3) == 0 )
    {
      Ceiling = Em2dGetCeiling(pEm);
      if ( pEm->pos_94.y + 4000.0 < Ceiling )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
        goto LABEL_31;
      }
    }
    if ( pPL->pos_94.y + 3000.0 >= pEm->pos_94.y || pEm->l_pl_378 <= 9000000.0 || (Rnd() & 3) != 0 )
LABEL_21:
      *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x2101;
  }
LABEL_31:
  if ( em2dLockCk(pEm) )
  {
    pEm->deltaTimeRelated_910 = pG->deltaTime_70 + pEm->deltaTimeRelated_910;
    if ( pEm->deltaTimeRelated_910 > 15.0 )
    {
      if ( (Rnd() & 1) != 0
        && (floor = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0), floor + 2000.0 < pEm->pos_94.y)
        && pPL->pos_94.y + 1000.0 < pEm->pos_94.y
        && (Rnd() & 1) != 0
        && pEm->l_pl_378 < 9000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x2101;
      }
      else if ( (Rnd() & 1) != 0
             && pPL->pos_94.y + 5000.0 > pEm->pos_94.y
             && pEm->l_pl_378 > 9000000.0
             && (Rnd() & 1) != 0
             && (em2dGetCeilingRet = Em2dGetCeiling(pEm), pEm->pos_94.y + 4000.0 < em2dGetCeilingRet) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
      }
      return;
    }
  }
  else
  {
    pEm->deltaTimeRelated_910 = 0.0;
  }
  if ( pEm->l_pl_378 < 16000000.0 && pEm->field_738 < 0.3490658601125082 )
  {
    pos_y = pEm->pos_94.y - pPL->pos_94.y;
    if ( pos_y < 1000.0 )
    {
      if ( (Rnd() & 1) != 0 && pEm->l_pl_378 > 12250000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x2301;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x2401;
    }
  }
}

//======================================================================
// cEm2d::cEm2d_0
// FO: 0x000E5540 | RVA: 0x000E6140 | VA: 0x004E6140 | address: VERIFIED
// 1.1.0 FO: 0x000E5600 | RVA: 0x000E6200 | VA: 0x004E6200 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm2d *cEm2d::cEm2d_0(cEm2d *em2d)
{
  if ( !em2d )
    return 0;
  cEm::cEm(em2d);
  em2d->__vftable = &cEm2d::`vftable';
  return em2d;
}

//======================================================================
// Em2dInit
// FO: 0x000E5570 | RVA: 0x000E6170 | VA: 0x004E6170 | address: VERIFIED
// 1.1.0 FO: 0x000E5630 | RVA: 0x000E6230 | VA: 0x004E6230 | code: same
// address taken by: prologEm2d
//======================================================================
cEm *Em2dInit(cEm2d *em2d)
{
  cEm *result;

  if ( em2d )
  {
    result = cEm::cEm(em2d);
    em2d->__vftable = &cEm2d::`vftable';
    em2d->Motion_1D8.Mot_flag_44 |= 0x800000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x800000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm2d
// FO: 0x000E55C0 | RVA: 0x000E61C0 | VA: 0x004E61C0 | address: VERIFIED
// 1.1.0 FO: 0x000E5680 | RVA: 0x000E6280 | VA: 0x004E6280 | code: same
// called by: nobody found
//======================================================================
void prologEm2d()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2dInit;
}

//======================================================================
// dynInit_flt_850204_plusPi_6FC290
// FO: 0x006FB6F0 | RVA: 0x006FC2F0 | VA: 0x00AFC2F0 | address: VERIFIED
// 1.1.0 FO: 0x006FCA40 | RVA: 0x006FD640 | VA: 0x00AFD640 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850204_plusPi_6FC290()
{
  flt_850204 = flt_7F62E4 + 3.141592741012573;
}

