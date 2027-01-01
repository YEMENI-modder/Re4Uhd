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
void __cdecl em2d_R0_Move(cEm2d *a1)
{
  ((void (__cdecl *)())em2d_R1_move_tbl[2 * a1->r_no_1_FD])();
  em2d_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em2d_R1_BackJump
// FO: 0x000D0730 | RVA: 0x000D1330 | VA: 0x004D1330 | address: VERIFIED
// 1.1.0 FO: 0x000D07F0 | RVA: 0x000D13F0 | VA: 0x004D13F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_BackJump(cEm2d *a1)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // ecx
  float Floor; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  if ( !a1->r_no_3_FF )
    a1->flags_408 |= 0x100u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->deltaTimeRelated_8E8 = 100.0;
    v1 = pG;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    v2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      a1->deltaTimeRelated_8E8 = 75.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v1->deltaTime_70 + 75.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 >= 4u )
    {
      a1->deltaTimeRelated_8E8 = 60.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v1->deltaTime_70 + 60.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 >= 7u )
    {
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v1->deltaTime_70 + 30.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 == 0xA )
      a1->deltaTimeRelated_8E8 = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em2d_R1_JumpSign
// FO: 0x000D09D0 | RVA: 0x000D15D0 | VA: 0x004D15D0 | address: VERIFIED
// 1.1.0 FO: 0x000D0A90 | RVA: 0x000D1690 | VA: 0x004D1690 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_JumpSign(cEm2d *a1)
{
  a1->flags_408 |= 0x10000u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x34)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x35)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 20.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) || (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
}

//======================================================================
// plem2d_JumpKickHit
// FO: 0x000D0AA0 | RVA: 0x000D16A0 | VA: 0x004D16A0 | address: VERIFIED
// 1.1.0 FO: 0x000D0B60 | RVA: 0x000D1760 | VA: 0x004D1760 | code: same
// address taken by: em2d_R1_A_CatchKick, em2d_R1_JumpKickHit
//======================================================================
void __cdecl plem2d_JumpKickHit(cPlayer *a1)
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
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_8;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x66]),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->m_Work0_408 = 7.0;
    a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 7.0;
    ++a1->r_no_2_FE;
  }
  EmCatchMotionMove(a1, 0.30000001, 0.2);
  if ( a1->m_Work0_408 <= 0.0 )
  {
    PlSetDamage(8, 0, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x1Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
  }
  else
  {
    a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
  }
LABEL_8:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// plem2dKick
// FO: 0x000D0C30 | RVA: 0x000D1830 | VA: 0x004D1830 | address: VERIFIED
// 1.1.0 FO: 0x000D0CF0 | RVA: 0x000D18F0 | VA: 0x004D18F0 | code: same
// address taken by: em2dKickAction
//======================================================================
void __cdecl plem2dKick(cPlayer *a1)
{
  Vec src; // [esp+10h] [ebp-10h] BYREF

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  pG->Flags_STATUS_2_5024[0] |= STA_PL_EM_ACTION;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      0,
      6u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    a1->m_Work0_428 = 0x1B;
    a1->m_Work1_42C = 7;
    a1->m_Work2_430 = 0xA;
    SndCall(1u, 0x35u, &pPL->pos_94, 0, 0, pPL);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xFu);
  }
  else if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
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
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em2d_R1_JumpDown
// FO: 0x000D0EC0 | RVA: 0x000D1AC0 | VA: 0x004D1AC0 | address: VERIFIED
// 1.1.0 FO: 0x000D0F80 | RVA: 0x000D1B80 | VA: 0x004D1B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_JumpDown(cEm2d *a1)
{
  unsigned __int8 data_high; // al
  double x; // st7
  float v3; // [esp+18h] [ebp-2Ch]
  float v4; // [esp+18h] [ebp-2Ch]
  float Floor; // [esp+18h] [ebp-2Ch]
  Vec b; // [esp+1Ch] [ebp-28h] BYREF
  Vec Ang_move; // [esp+28h] [ebp-1Ch] BYREF
  Vec Pos_move; // [esp+34h] [ebp-10h] BYREF

  a1->flags_408 |= 0x10000u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x38)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v3 = pG->deltaTime_70 * 0.1963495463132858;
      v4 = Muku2(a1->ang_A0.y, a1->field_780, v3) + a1->ang_A0.y;
      a1->ang_A0.y = v4;
      a1->ang_A0.y = LIMIT_ANGLE(v4);
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &Pos_move, &Ang_move);
      data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        x = Pos_move.x;
        a1->flags_408 |= 0x40u;
        Pos_move.x = x * 0.5;
        Pos_move.z = 0.5 * Pos_move.z;
      }
      MotionAddSpeed(a1, &a1->Motion_1D8, &Pos_move, &Ang_move);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x39)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -450.0;
      a1->field_8B0.z = 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      a1->flags_408 |= 0x40u;
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)a1->pos_94.y )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          ++a1->r_no_2_FE;
          MotionMove(a1, 0);
        }
        else
        {
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 5u:
LABEL_15:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_748 <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em2d_R1_ToAir(cEm2d *a1)
{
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_418 = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    a1->flags_408 |= 0x10u;
  MotionMove(a1, 0);
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0xA001D01;
}

//======================================================================
// em2d_R1_ToGround
// FO: 0x000D13B0 | RVA: 0x000D1FB0 | VA: 0x004D1FB0 | address: VERIFIED
// 1.1.0 FO: 0x000D1470 | RVA: 0x000D2070 | VA: 0x004D2070 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_ToGround(cEm2d *a1)
{
  float Floor; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x39)),
        5u,
        (MOTION_FLAGS_mb)4u,
        0.0,
        0);
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -100.0;
      a1->field_8B0.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->flags_408 |= 0x40u;
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)a1->pos_94.y )
      {
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          ++a1->r_no_2_FE;
          MotionMove(a1, 0);
        }
        else
        {
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_748 <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em2d_R0_Damage(cEm2d *a1)
{
  a1->flags_408 |= 8u;
  em2d_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2d_R1_Dm_Blow
// FO: 0x000D16B0 | RVA: 0x000D22B0 | VA: 0x004D22B0 | address: VERIFIED
// 1.1.0 FO: 0x000D1770 | RVA: 0x000D2370 | VA: 0x004D2370 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Dm_Blow(cEm2d *a1)
{
  double v2; // st7
  double v3; // st7
  _DWORD *v4; // eax
  double v5; // st7
  _DWORD *pFile_380; // eax
  WORD curRoomId_4FAC; // ax
  float a3; // [esp+0h] [ebp-14h]
  float a4; // [esp+4h] [ebp-10h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    a4 = 3.1415927;
    a3 = a1->ang_A0.y;
    if ( v2 >= 1.570796370506287 )
    {
      a1d = Muku(&a1->m_DmgInfo_328.m_PosFrom_8, &a1->pos_94, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      v5 = LIMIT_ANGLE(a1d);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v5;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x26]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x27]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      a1c = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      v3 = LIMIT_ANGLE(a1c);
      v4 = a1->pFile_380;
      a1->ang_A0.y = v3;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v4 + v4[0x24]),
        (uint16_t *)((char *)v4 + v4[0x25]),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    if ( a1->hp_324 > 0 )
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    else
      SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
    if ( (a1->flags_408 & 0x80000) != 0 )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( curRoomId_4FAC == 0x205 || curRoomId_4FAC == 0x21D )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->flags_408 |= 0x4000u;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 > 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em2d_R1_Dm_Air
// FO: 0x000D1920 | RVA: 0x000D2520 | VA: 0x004D2520 | address: VERIFIED
// 1.1.0 FO: 0x000D19E0 | RVA: 0x000D25E0 | VA: 0x004D25E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Dm_Air(cEm2d *a1)
{
  MOTION_FLAGS_mb v2; // di
  double v3; // st7
  double v4; // st7
  _DWORD *v5; // eax
  double v6; // st7
  _DWORD *pFile_380; // eax
  float a3; // [esp+0h] [ebp-14h]
  float a4; // [esp+4h] [ebp-10h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]
  float a1e; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = (((Rnd() & 1) == 0) << 6) | 1;
    a1b = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v3 = a1b;
    if ( a1b < 0.0 )
    {
      a1c = -v3;
      v3 = a1c;
    }
    a4 = 3.1415927;
    a3 = a1->ang_A0.y;
    if ( v3 >= 1.570796370506287 )
    {
      a1e = Muku(&a1->m_DmgInfo_328.m_PosFrom_8, &a1->pos_94, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1e;
      v6 = LIMIT_ANGLE(a1e);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = v6;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + pFile_380[0x73]), 0, 5u, v2, 0.0, 0);
    }
    else
    {
      a1d = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a3, a4) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      v4 = LIMIT_ANGLE(a1d);
      v5 = a1->pFile_380;
      a1->ang_A0.y = v4;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v5 + v5[0x72]), 0, 5u, v2, 0.0, 0);
    }
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
    a1->pos_94.y = a1a;
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
}

//======================================================================
// em2d_R0_Die
// FO: 0x000D1B70 | RVA: 0x000D2770 | VA: 0x004D2770 | address: VERIFIED
// 1.1.0 FO: 0x000D1C30 | RVA: 0x000D2830 | VA: 0x004D2830 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R0_Die(cEm2d *a1)
{
  a1->RckPad0_3C9 = 0;
  a1->flags_408 |= 8u;
  em2d_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em2d_R1_Die_Lost
// FO: 0x000D1BB0 | RVA: 0x000D27B0 | VA: 0x004D27B0 | address: VERIFIED
// 1.1.0 FO: 0x000D1C70 | RVA: 0x000D2870 | VA: 0x004D2870 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Die_Lost(cEm2d *a1)
{
  GLOBAL_WK *v2; // eax
  float a1a; // [esp+Ch] [ebp+8h]
  float a1b; // [esp+Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= ~0x300u;
    a1->hp_324 = 0;
    EmSetDie(a1);
    EmReserveDropItem(a1);
    EmSetDieCnt(a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_937, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_937, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_937, a1);
    SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
    if ( ChkWaterEffectEnable(&a1->pos_94) )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x21u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->deltaTimeRelated_40C = 30.0;
    v2 = pG;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->deltaTimeRelated_410 = 150.0;
    a1->deltaTimeRelated_410 = 1.0 - v2->deltaTime_70 + 150.0;
    a1->field_900 = 1.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    a1a = a1->field_900 - 0.009999999776482582;
    a1->field_900 = a1a;
    if ( a1a < 0.1000000014901161 )
      a1->field_900 = 0.1;
    a1->pos_94.y = a1->pos_94.y - 3.0;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
  TransMatrix(a1->mat_C, &a1->pos_94);
  if ( a1->deltaTimeRelated_410 <= 0.0 )
  {
    a1b = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    a1->invisible_factor_154 = a1b;
    if ( a1b <= 0.0 )
    {
      a1->be_flag_4 &= ~2u;
      a1->invisible_factor_154 = 0.0;
      a1->field_93E = 1;
      a1->be_flag_4 |= 0x4000u;
      ++a1->r_no_2_FE;
    }
  }
  else
  {
    a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em2d_R1_Die_Normal
// FO: 0x000D1E60 | RVA: 0x000D2A60 | VA: 0x004D2A60 | address: VERIFIED
// 1.1.0 FO: 0x000D1F20 | RVA: 0x000D2B20 | VA: 0x004D2B20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Die_Normal(cEm2d *a1)
{
  float a1a; // [esp+18h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x32)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_418 = -15.0;
    ++a1->r_no_2_FE;
  }
  a1->pos_94.y = a1->field_418 + a1->pos_94.y;
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
  {
    a1->pos_94.y = a1a;
    a1->field_418 = 0.0;
  }
  a1->field_418 = a1->field_418 - 15.0;
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 3;
}

//======================================================================
// em2d_R1_Die_Down
// FO: 0x000D1FC0 | RVA: 0x000D2BC0 | VA: 0x004D2BC0 | address: VERIFIED
// 1.1.0 FO: 0x000D2080 | RVA: 0x000D2C80 | VA: 0x004D2C80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Die_Down(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  float a1a; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (a1->flags_408 & 0x4000) != 0 )
    {
      v3 = pFile_380[0x2F];
      v4 = pFile_380[0x2E];
    }
    else
    {
      v3 = pFile_380[0x5A];
      v4 = pFile_380[0x59];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v3),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_418 = -15.0;
    ++a1->r_no_2_FE;
  }
  a1->pos_94.y = a1->field_418 + a1->pos_94.y;
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
  {
    a1->pos_94.y = a1a;
    a1->field_418 = 0.0;
  }
  a1->field_418 = a1->field_418 - 15.0;
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 3;
}

//======================================================================
// em2dSetDmVal
// FO: 0x000D2140 | RVA: 0x000D2D40 | VA: 0x004D2D40 | address: VERIFIED
// 1.1.0 FO: 0x000D2200 | RVA: 0x000D2E00 | VA: 0x004D2E00 | code: same
// called by: em2dDmCk
//======================================================================
int __usercall em2dSetDmVal@<eax>(cEm2d *a1@<edi>)
{
  YARARE_INFO *m_pDamageYarare_18; // ebx
  uint8_t m_Wep_6; // al
  int WepDmVal; // esi
  int v5; // [esp+8h] [ebp-4h]

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  v5 = 0x64;
  if ( m_Wep_6 < 0x31u )
  {
    WepDmVal = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 36000000.0);
    v5 = WepDmVal;
  }
  if ( m_pDamageYarare_18->parts_no_26 == 6 )
  {
    WepDmVal = (int)((double)v5 * 1.25);
    if ( (unsigned __int8)(a1->m_DmgInfo_328.m_Wep_6 - 9) <= 1u )
      WepDmVal = 0x270F;
  }
  if ( a1->type_101 == 4 && (a1->flags_408 & 0x800) != 0 )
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
//======================================================================
void __thiscall em2dScaleCompress(cEm2d *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  float a[3][4]; // [esp+10h] [ebp-34h] BYREF

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    a2.x = 1.0;
    a2.y = this->field_900;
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
// em2dLockCk
// FO: 0x000D22E0 | RVA: 0x000D2EE0 | VA: 0x004D2EE0 | address: VERIFIED
// 1.1.0 FO: 0x000D23A0 | RVA: 0x000D2FA0 | VA: 0x004D2FA0 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Step, em2d_R1_A_Wait, em2d_R1_Dm_Normal, em2d_R1_Wait, em2d_R1_Wakeup, em2d_R1_Walk
//======================================================================
BOOL __usercall em2dLockCk@<eax>(cEm2d *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  float a4; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( a1->l_pl_378 > 64000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == 0x10 )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  if ( fabsf(a4) > 0.7853981852531433 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  v2 = cModel::getPartsPtr(a1, 0);
  PSMTXMultVec(inv, &v2->world_70, &dst);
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
void __cdecl em2dSetWallMatrix(cEm2d *a1)
{
  Vec *v1; // esi
  Vec *p_pos_94; // edi
  float y; // edx
  float z; // eax
  float x; // ecx
  float v6; // edx
  float v7; // eax
  float *v8; // ebx
  float v9; // [esp+10h] [ebp-80h]
  float v10; // [esp+10h] [ebp-80h]
  float v11; // [esp+10h] [ebp-80h]
  Vec axb; // [esp+14h] [ebp-7Ch] BYREF
  Vec ab; // [esp+20h] [ebp-70h] BYREF
  Vec pCross; // [esp+2Ch] [ebp-64h] BYREF
  Vec pNorm; // [esp+38h] [ebp-58h] BYREF
  Vec b; // [esp+44h] [ebp-4Ch] BYREF
  Vec a; // [esp+50h] [ebp-40h] BYREF
  float m[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  v1 = &a1->field_904;
  PSVECScale(&a1->field_904, &b, 500.0);
  PSVECScale(&a1->field_904, &ab, -2000.0);
  p_pos_94 = &a1->pos_94;
  PSVECAdd(&a1->pos_94, &b, &b);
  PSVECAdd(&a1->pos_94, &ab, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &b, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos_94->x = pCross.x;
    x = pNorm.x;
    a1->pos_94.y = y;
    v6 = pNorm.y;
    a1->pos_94.z = z;
    v7 = pNorm.z;
    v1->x = x;
    a1->field_904.y = v6;
    a1->field_904.z = v7;
  }
  a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.y = 1.0;
  v8 = a1->mat_C[0];
  a.z = 0.0;
  PSMTXMultVecSR(a1->mat_C, &a, &a);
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
  PSVECCrossProduct(&a, v1, &axb);
  v9 = PSVECDotProduct(&a, v1);
  if ( v9 >= -1.0 )
  {
    if ( v9 > 1.0 )
      v9 = 1.0;
  }
  else
  {
    v9 = -1.0;
  }
  v10 = acos(v9);
  if ( v10 > 0.001 )
  {
    v11 = v10 * 0.300000011920929;
    PSMTXRotAxisRad(m, &axb, v11);
    PSMTXConcat(m, (const float (*)[4])v8, (float (*)[4])v8);
  }
  TransMatrix((float (*)[4])v8, p_pos_94);
}

//======================================================================
// em2dSetWallMatrix2
// FO: 0x000D2720 | RVA: 0x000D3320 | VA: 0x004D3320 | address: VERIFIED
// 1.1.0 FO: 0x000D27E0 | RVA: 0x000D33E0 | VA: 0x004D33E0 | code: same
// called by: em2d_R1_DownJump, em2d_R1_R213NestWait, em2d_R1_ToCeiling, em2d_R1_W_Atk, em2d_R1_W_AtkPoison, em2d_R1_W_Fall, em2d_R1_W_Turn180, em2d_R1_W_Wait (+3 more)
//======================================================================
int __thiscall em2dSetWallMatrix2(cEm2d *this, float a1)
{
  float *v3; // esi
  Vec *p_pos_94; // ebx
  Vec *v5; // edi
  float y; // ecx
  float z; // edx
  double v8; // st7
  const Vec *v10; // [esp+10h] [ebp-B0h]
  float v11; // [esp+10h] [ebp-B0h]
  float v12; // [esp+10h] [ebp-B0h]
  float rad; // [esp+10h] [ebp-B0h]
  float v14; // [esp+10h] [ebp-B0h]
  float v15; // [esp+10h] [ebp-B0h]
  float v16; // [esp+10h] [ebp-B0h]
  Vec pCross; // [esp+14h] [ebp-ACh] BYREF
  Vec b; // [esp+20h] [ebp-A0h] BYREF
  Vec a; // [esp+2Ch] [ebp-94h] BYREF
  Vec v20; // [esp+38h] [ebp-88h] BYREF
  Vec v21; // [esp+44h] [ebp-7Ch] BYREF
  Vec src; // [esp+50h] [ebp-70h] BYREF
  Vec ab; // [esp+5Ch] [ebp-64h] BYREF
  Vec pNorm; // [esp+68h] [ebp-58h] BYREF
  Vec pos1; // [esp+74h] [ebp-4Ch] BYREF
  Vec dst; // [esp+80h] [ebp-40h] BYREF
  float m[3][4]; // [esp+8Ch] [ebp-34h] BYREF

  v3 = this->mat_C[0];
  PSMTXCopy(this->mat_C, m);
  p_pos_94 = &this->pos_94;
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
  v21.x = 0.0;
  v21.y = 0.0;
  v21.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    v21 = pNorm;
  dst.x = 0.0;
  dst.y = 700.0;
  dst.z = 0.0;
  pos1.x = 1200.0;
  pos1.y = -500.0;
  pos1.z = 0.0;
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  v20.x = 0.0;
  v20.y = 0.0;
  v20.z = 0.0;
  if ( cSatMgr::hitCheck(&SatMgr, &dst, &pos1, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    v20 = pNorm;
  PSVECAdd(&a, &b, &ab);
  PSVECAdd(&v21, &ab, &ab);
  PSVECAdd(&v20, &ab, &ab);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  v10 = &this->field_904;
  PSVECNormalize(&ab, &this->field_904);
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  src.x = 0.0;
  src.y = 1.0;
  src.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v3, &src, &src);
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
  v5 = &this->field_904;
  PSVECCrossProduct(&src, v10, &ab);
  v11 = PSVECDotProduct(&src, v10);
  if ( v11 >= -1.0 )
  {
    if ( v11 > 1.0 )
      v11 = 1.0;
  }
  else
  {
    v11 = -1.0;
  }
  v12 = acos(v11);
  if ( v12 > 0.001 )
  {
    rad = v12 * a1;
    PSMTXRotAxisRad(m, &ab, rad);
    PSMTXConcat(m, (const float (*)[4])v3, (float (*)[4])v3);
  }
  TransMatrix((float (*)[4])v3, p_pos_94);
  dst.x = 0.0;
  dst.y = 600.0;
  dst.z = 0.0;
  pos1.x = 0.0;
  pos1.y = -600.0;
  pos1.z = 0.0;
  PSMTXMultVec((const float (*)[4])v3, &dst, &dst);
  PSMTXMultVec((const float (*)[4])v3, &pos1, &pos1);
  if ( !cSatMgr::hitCheck(&SatMgr, &dst, &pos1, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) )
    return 0;
  y = pCross.y;
  z = pCross.z;
  p_pos_94->x = pCross.x;
  p_pos_94->y = y;
  p_pos_94->z = z;
  v14 = PSVECDotProduct(&pNorm, v5);
  v8 = -1.0;
  if ( v14 < -1.0 || (v8 = 1.0, v14 > 1.0) )
    v14 = v8;
  ab.x = 0.0;
  v15 = acos(v14);
  v16 = sin(v15);
  ab.y = v16 * 700.0;
  ab.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v3, &ab, &ab);
  PSVECAdd(p_pos_94, &ab, p_pos_94);
  TransMatrix((float (*)[4])v3, p_pos_94);
  return 1;
}

//======================================================================
// em2dSetFallMatrix
// FO: 0x000D2E60 | RVA: 0x000D3A60 | VA: 0x004D3A60 | address: VERIFIED
// 1.1.0 FO: 0x000D2F20 | RVA: 0x000D3B20 | VA: 0x004D3B20 | code: same
// called by: em2d_R1_C_Fall, em2d_R1_Die_Air, em2d_R1_Die_Ceiling, em2d_R1_Die_Wall, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump, em2d_R1_Dm_Wall, em2d_R1_W_Fall
//======================================================================
void __thiscall em2dSetFallMatrix(cEm2d *this)
{
  Vec *v2; // ebx
  float *v3; // edi
  double v4; // st7
  double v5; // st6
  double v6; // st5
  double v7; // rt2
  double v8; // st5
  double v9; // st7
  float v10; // [esp+10h] [ebp-50h]
  float v11; // [esp+10h] [ebp-50h]
  float v12; // [esp+10h] [ebp-50h]
  float rad; // [esp+10h] [ebp-50h]
  Vec axb; // [esp+14h] [ebp-4Ch] BYREF
  Vec a; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  this->field_904.x = 0.0;
  v2 = &this->field_904;
  this->field_904.y = 1.0;
  this->field_904.z = 0.0;
  this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  a.x = 0.0;
  a.z = 0.0;
  v3 = this->mat_C[0];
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
  v10 = PSVECDotProduct(&a, v2);
  v4 = v10;
  v5 = -1.0;
  if ( -1.0 == v10 )
  {
    v6 = 1.0;
  }
  else
  {
    v6 = 1.0;
    if ( 1.0 != v4 )
    {
      PSVECCrossProduct(&a, v2, &axb);
      v4 = v10;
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
  v12 = acos(v11);
  if ( v12 > 0.001 )
  {
    rad = v12 * 0.2000000029802322;
    PSMTXRotAxisRad(m, &axb, rad);
    PSMTXConcat(m, this->mat_C, this->mat_C);
  }
  TransMatrix((float (*)[4])v3, &this->pos_94);
}

//======================================================================
// em2dCamouflageMove
// FO: 0x000D3080 | RVA: 0x000D3C80 | VA: 0x004D3C80 | address: VERIFIED
// 1.1.0 FO: 0x000D3140 | RVA: 0x000D3D40 | VA: 0x004D3D40 | code: same
// called by: cEm2d::move
//======================================================================
void __usercall em2dCamouflageMove(cEm2d *a1@<eax>)
{
  int v2; // ebx
  double v3; // st7
  uint8_t v4; // al
  uint8_t Refract_ratio_138; // al
  uint8_t v6; // al
  cModelInfo *pModelInfo_15C; // ecx
  int a; // edx
  double v9; // st7
  u8 v10; // al
  cModelInfo *v11; // eax
  uint8_t cModelInfo_field_90; // cl
  uint8_t v13; // cl
  cModelInfo *v14; // esi
  uint8_t v15; // al
  uint8_t v16; // al

  v2 = 0;
  if ( a1->type_101 == 4 )
    return;
  v3 = 0.0;
  if ( a1->field_8DC > 0.0 )
  {
    a1->field_8DC = a1->field_8DC - pG->deltaTime_70;
    a1->flags_408 &= ~0x100u;
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    a1->flags_408 &= ~0x100u;
  v4 = a1->field_936;
  if ( a1->hp_324 > 0 )
  {
    if ( (a1->flags_408 & 0x100) != 0 )
    {
      if ( v4 >= 0xF3u )
      {
        a1->field_936 = 0xFF;
      }
      else
      {
        a1->field_936 = v4 + 0xC;
        v2 = 1;
      }
      goto LABEL_16;
    }
    if ( v4 > 0x10u )
    {
      a1->field_936 = v4 - 0x10;
      goto LABEL_16;
    }
LABEL_15:
    a1->field_936 = 0;
    goto LABEL_16;
  }
  if ( v4 <= 0x18u )
    goto LABEL_15;
  a1->field_936 = v4 - 0x18;
LABEL_16:
  if ( (a1->flag_3D0 & 0x80000000) != 0 )
    return;
  Refract_ratio_138 = a1->Refract_ratio_138;
  if ( a1->field_936 == 0xFF )
  {
    if ( Refract_ratio_138 <= 0x10u )
    {
      a1->Refract_ratio_138 = 0;
    }
    else
    {
      a1->Refract_ratio_138 = Refract_ratio_138 - 0x10;
      v2 = 1;
    }
  }
  else if ( Refract_ratio_138 >= 0xDFu )
  {
    a1->Refract_ratio_138 = 0xFF;
  }
  else
  {
    a1->Refract_ratio_138 = Refract_ratio_138 + 0x20;
    v2 = 1;
  }
  a1->Refract_pow_137 = byte_7F6390;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    a1->deltaTimeRelated_8D8 = 0.0;
    a1->Refract_ratio_138 = 0xFF;
  }
  if ( a1->Refract_ratio_138 )
  {
    a1->deltaTimeRelated_8D8 = 0.0;
  }
  else if ( a1->deltaTimeRelated_8D4 <= 0.0 )
  {
    v6 = Rnd();
    FixedFrame::operator=(&a1->deltaTimeRelated_8D4, v6 % 0x96 + 0x96);
    a1->deltaTimeRelated_8D8 = 20.0;
    a1->deltaTimeRelated_8D8 = 1.0 - pG->deltaTime_70 + 20.0;
    v3 = 0.0;
  }
  else
  {
    a1->deltaTimeRelated_8D4 = a1->deltaTimeRelated_8D4 - pG->deltaTime_70;
  }
  if ( v3 < a1->deltaTimeRelated_8D8 )
  {
    v2 = 1;
    a1->deltaTimeRelated_8D8 = a1->deltaTimeRelated_8D8 - pG->deltaTime_70;
  }
  a1->Shader_type_136 = a1->Refract_ratio_138 != 0xFF;
  pModelInfo_15C = a1->pModelInfo_15C;
  if ( pModelInfo_15C )
  {
    if ( a1->field_936 == 0xFF )
    {
      a = pModelInfo_15C->color_8C.a;
      if ( v3 >= a1->deltaTimeRelated_8D8 )
        v9 = (double)a * 0.8999999761581421 + 3.200000047683716;
      else
        v9 = (double)a * 0.8999999761581421 + 12.80000019073486;
      pModelInfo_15C->color_8C.a = (int)v9;
    }
    else
    {
      v10 = pModelInfo_15C->color_8C.a;
      if ( v10 >= 0xE7u )
        pModelInfo_15C->color_8C.a = 0xFF;
      else
        pModelInfo_15C->color_8C.a = v10 + 0x18;
    }
  }
  a1->ot_type_12F = pModelInfo_15C->color_8C.a == 0xFF ? 0 : 5;
  if ( v2 )
  {
    v11 = a1->pModelInfo_15C;
    if ( !v11 )
      return;
    cModelInfo_field_90 = v11->cModelInfo_field_90;
    if ( !a1->field_936 )
    {
      if ( cModelInfo_field_90 >= 0xE7u )
        v11->cModelInfo_field_90 = 0xFF;
      else
        v11->cModelInfo_field_90 = cModelInfo_field_90 + 0x18;
      goto LABEL_54;
    }
    if ( cModelInfo_field_90 >= 0x80u )
    {
      if ( cModelInfo_field_90 > 0x98u )
      {
        v11->cModelInfo_field_90 = cModelInfo_field_90 - 0x18;
        goto LABEL_54;
      }
    }
    else if ( cModelInfo_field_90 < 0x68u )
    {
      v11->cModelInfo_field_90 = cModelInfo_field_90 + 0x18;
LABEL_54:
      v13 = v11->cModelInfo_field_90;
      v11->cModelInfo_unk_91[0] = v13;
      v11->cModelInfo_unk_91[1] = v13;
      v11->cModelInfo_field_93 = v13;
      return;
    }
    v11->cModelInfo_field_90 = 0x80;
    goto LABEL_54;
  }
  v14 = a1->pModelInfo_15C;
  if ( v14 )
  {
    v15 = v14->cModelInfo_field_90;
    if ( v15 <= 0x18u )
      v14->cModelInfo_field_90 = 0;
    else
      v14->cModelInfo_field_90 = v15 - 0x18;
    v16 = v14->cModelInfo_field_90;
    v14->cModelInfo_unk_91[0] = v16;
    v14->cModelInfo_unk_91[1] = v16;
    v14->cModelInfo_field_93 = v16;
  }
}
// 7F6390: using guessed type char byte_7F6390;

//======================================================================
// em2dCatchCk
// FO: 0x000D34F0 | RVA: 0x000D40F0 | VA: 0x004D40F0 | address: VERIFIED
// 1.1.0 FO: 0x000D35B0 | RVA: 0x000D41B0 | VA: 0x004D41B0 | code: same
// called by: em2d_R1_br_JumpAtk
//======================================================================
int __usercall em2dCatchCk@<eax>(cEm2d *a1@<esi>)
{
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (a1->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1500.0 || dst.x <= -600.0 || dst.x >= 600.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dAirCatchCk
// FO: 0x000D36A0 | RVA: 0x000D42A0 | VA: 0x004D42A0 | address: VERIFIED
// 1.1.0 FO: 0x000D3760 | RVA: 0x000D4360 | VA: 0x004D4360 | code: same
// called by: em2d_R1_br_A_Catch
//======================================================================
int __usercall em2dAirCatchCk@<eax>(cEm2d *a1@<esi>)
{
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (a1->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.y < -1500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1500.0 || dst.x <= -600.0 || dst.x >= 600.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dFallCatchCk
// FO: 0x000D3850 | RVA: 0x000D4450 | VA: 0x004D4450 | address: VERIFIED
// 1.1.0 FO: 0x000D3910 | RVA: 0x000D4510 | VA: 0x004D4510 | code: same
// called by: em2d_R1_C_Fall, em2d_R1_W_Fall
//======================================================================
int __usercall em2dFallCatchCk@<eax>(cEm2d *a1@<esi>)
{
  float v2; // [esp+0h] [ebp-4h]

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( (a1->flags_408 & 1) == 0 )
    return 0;
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
    return 0;
  if ( a1->l_pl_378 > 2250000.0 )
    return 0;
  v2 = a1->pos_94.y - pPL->pos_94.y;
  if ( v2 > 2000.0 || v2 < -200.0 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dCamMove
// FO: 0x000D3950 | RVA: 0x000D4550 | VA: 0x004D4550 | address: VERIFIED
// 1.1.0 FO: 0x000D3A10 | RVA: 0x000D4610 | VA: 0x004D4610 | code: same
// called by: em2d_R1_A_CatchKick, em2d_R1_JumpAtkCounter, em2d_R1_JumpKickHit, plem2d_A_CatchHit, plem2d_JumpAtkHit
//======================================================================
BOOL __thiscall em2dCamMove(cEm2d *this, float a2, int a3)
{
  CAMERA *p_Camera_74; // ebx
  double v5; // st7
  double v6; // st7
  double v7; // st4
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st6
  CAMERA *p_camera_7B8; // esi
  int v14; // [esp+10h] [ebp-3Ch]
  CAMERA *v15; // [esp+14h] [ebp-38h]
  float v16; // [esp+14h] [ebp-38h]
  float scale; // [esp+14h] [ebp-38h]
  float v18; // [esp+14h] [ebp-38h]
  Vec a; // [esp+18h] [ebp-34h] BYREF
  Vec b; // [esp+24h] [ebp-28h] BYREF
  Vec src; // [esp+30h] [ebp-1Ch] BYREF
  Vec dst; // [esp+3Ch] [ebp-10h] BYREF

  p_Camera_74 = &pG->Camera_74;
  v15 = &pG->Camera_74;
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
      PosToPos(&p_Camera_74->CamPoint_A4.Target_C, &dst, &this->camera_7B8.CamPoint_A4.Target_C, a2);
      PosToPos(&v15->CamPoint_A4.Campos_0, &src, &this->camera_7B8.CamPoint_A4.Campos_0, a2);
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
        v16 = b.y * b.y + b.x * b.x + b.z * b.z;
        scale = SQRTF(v16) - 250.0;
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
      v7 = this->camera_7B8.CamPoint_A4.Campos_0.x - this->camera_7B8.CamPoint_A4.Target_C.x;
      v8 = v7 * v7;
      v9 = this->camera_7B8.CamPoint_A4.Campos_0.y - this->camera_7B8.CamPoint_A4.Target_C.y;
      v10 = v8;
      v11 = this->camera_7B8.CamPoint_A4.Campos_0.z - this->camera_7B8.CamPoint_A4.Target_C.z;
      v18 = v9 * v9 + v10 + v11 * v11;
      this->camera_7B8.cam_field_F4 = SQRTF(v18);
      p_camera_7B8 = &this->camera_7B8;
      p_camera_7B8->CamPoint_A4.Fovy_1C = 50.0;
      CameraSetOrientationUp(p_camera_7B8);
      CamCtrl.m_pExtraCamera_250 = p_camera_7B8;
      return v14 == 0;
  }
}

//======================================================================
// em2dDieCamMove
// FO: 0x000D3E20 | RVA: 0x000D4A20 | VA: 0x004D4A20 | address: VERIFIED
// 1.1.0 FO: 0x000D3EE0 | RVA: 0x000D4AE0 | VA: 0x004D4AE0 | code: same
// called by: plem2d_A_CatchHit, plem2d_JumpAtkHit
//======================================================================
void __thiscall em2dDieCamMove(cEm2d *this)
{
  GLOBAL_WK *v1; // edi
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  float v8; // [esp+10h] [ebp-20h]
  Vec pos2; // [esp+14h] [ebp-1Ch] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  src.x = -354.60001;
  src.y = 452.70001;
  v1 = pG;
  src.z = -670.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  pos2 = cModel::getPartsPtr(pPL, 4)->world_70;
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &pos2, &this->camera_7B8.CamPoint_A4.Target_C, 0.30000001);
  PosToPos(&v1->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_7B8.CamPoint_A4.Campos_0, 0.30000001);
  this->camera_7B8.Up_C4.x = 0.0;
  this->camera_7B8.Up_C4.y = 1.0;
  this->camera_7B8.Up_C4.z = 0.0;
  v3 = this->camera_7B8.CamPoint_A4.Campos_0.x - this->camera_7B8.CamPoint_A4.Target_C.x;
  v4 = v3 * v3;
  v5 = this->camera_7B8.CamPoint_A4.Campos_0.y - this->camera_7B8.CamPoint_A4.Target_C.y;
  v6 = v4;
  v7 = this->camera_7B8.CamPoint_A4.Campos_0.z - this->camera_7B8.CamPoint_A4.Target_C.z;
  v8 = v5 * v5 + v6 + v7 * v7;
  this->camera_7B8.cam_field_F4 = SQRTF(v8);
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
//======================================================================
BOOL __usercall em2dSetCrash@<eax>(cEm2d *pEm@<eax>, float height)
{
  return cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &pEm->pos_94, 1500.0, height);
}

//======================================================================
// em2dCrashCk
// FO: 0x000D4000 | RVA: 0x000D4C00 | VA: 0x004D4C00 | address: VERIFIED
// 1.1.0 FO: 0x000D40C0 | RVA: 0x000D4CC0 | VA: 0x004D4CC0 | code: same
// called by: em2dDmCk
//======================================================================
int __usercall em2dCrashCk@<eax>(cEm2d *a1@<esi>)
{
  int flags_408; // eax
  Vec pFrom; // [esp+0h] [ebp-10h] BYREF

  if ( a1->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( a1->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( a1->hp_324 <= 0 )
    return 0;
  flags_408 = a1->flags_408;
  if ( (flags_408 & 8) != 0
    || (flags_408 & 0x20) != 0
    || (flags_408 & 0x40) != 0
    || (flags_408 & 0x80u) != 0
    || cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, &pFrom) != DMG_TYPE_PUSH )
  {
    return 0;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x102;
  return 1;
}

//======================================================================
// em2dPlHeadLost
// FO: 0x000D40B0 | RVA: 0x000D4CB0 | VA: 0x004D4CB0 | address: VERIFIED
// 1.1.0 FO: 0x000D4170 | RVA: 0x000D4D70 | VA: 0x004D4D70 | code: same
// called by: em2dAtkCk, em2d_R1_CriticalAtk, plem2d_CriticalHit
//======================================================================
void __usercall em2dPlHeadLost(cPlayer *a1@<esi>)
{
  cParts *PartsPtr; // esi
  PlayerType curPlType_4FC8; // cl
  uint32_t *pOption_50; // ecx
  uint32_t v4; // eax
  cObj01 *v5; // eax
  cModel *v6; // esi
  float v7; // [esp+24h] [ebp-20h]
  Vec src; // [esp+28h] [ebp-1Ch] BYREF
  Vec dst; // [esp+34h] [ebp-10h] BYREF

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Du, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    ((void (__thiscall *)(cPlayer *, _DWORD, cPlayer *))pPL->setHead_0)(pPL, 0, a1);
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
    curPlType_4FC8 = pG->curPlType_4FC8;
    if ( curPlType_4FC8 == PlayerType_Ada )
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType_4FC8 )
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[7];
    }
    else
    {
      pOption_50 = pG->pOption_50;
      v4 = pOption_50[0x89];
    }
    v5 = SetObj01(
           (cModelData *)((char *)pOption_50 + pOption_50[0xC]),
           (uint32_t *)((char *)pOption_50 + v4),
           &src,
           &pPL->ang_A0,
           &dst,
           15.0,
           150.0,
           0x3E8,
           0x11u);
    v6 = v5;
    if ( v5 )
    {
      v5->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        v5,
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
    EstSet_0(v6, 0xFFFFFFFF, 0, 0, 0x25u, 0x2Eu, ESP_CORE_FLAG_NONE, 0, v6, 0);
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
//======================================================================
void __thiscall em2dPlHeadMelt(cPlayer *this)
{
  if ( pSys->eff_country_9 )
    pPL->setHead(
      pPL,
      (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x6D),
      (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x6E));
}

//======================================================================
// em2dSetPoison
// FO: 0x000D4390 | RVA: 0x000D4F90 | VA: 0x004D4F90 | address: VERIFIED
// 1.1.0 FO: 0x000D4450 | RVA: 0x000D5050 | VA: 0x004D5050 | code: same
// called by: em2d_R1_AtkPoison, em2d_R1_W_AtkPoison
//======================================================================
int __thiscall em2dSetPoison(cEm2d *this, int a2)
{
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cObj08 *v5; // edi
  int result; // eax
  Vec src; // [esp+14h] [ebp-10h] BYREF

  SndStop(this->SndHandleId_918, 0);
  PartsPtr = cModel::getPartsPtr(this, 0);
  SndCall(8u, 0x17u, &PartsPtr->world_70, this->id_100, 0, this);
  v4 = cModel::getPartsPtr(this, 5);
  v5 = SetObj08(this, 0, 0, &v4->world_70, &this->ang_A0, 0x40000000u, &stru_7F62D0);
  src.x = 0.0;
  if ( a2 )
  {
    src.y = 0.0;
    src.z = 0.0;
    SetObj08Spd(v5, &src, 10.0, 100.0, 0x1E);
    SetObj08Est(v5, 0, 0, 0, 0, 0x25u, 0xAu, 0x25u, 0x20u, 1);
  }
  else
  {
    src.y = 100.0;
    src.z = 220.0;
    PSMTXMultVecSR(this->mat_C, &src, &src);
    SetObj08Spd(v5, &src, 10.0, 100.0, 0x1E);
    SetObj08Est(v5, 0, 0, 0x25u, 0xBu, 0x25u, 0xAu, 0x25u, 0x1Du, 1);
  }
  SetObj08Se(v5, 8u, 0x18u);
  return result;
}

//======================================================================
// em2dGetPlDir
// FO: 0x000D4520 | RVA: 0x000D5120 | VA: 0x004D5120 | address: VERIFIED
// 1.1.0 FO: 0x000D45E0 | RVA: 0x000D51E0 | VA: 0x004D51E0 | code: same
// called by: nobody found
//======================================================================
float __usercall em2dGetPlDir@<st0>(cEm2d *pEm, const Vec *a2@<esi>)
{
  Vec v5; // [esp+4h] [ebp-40h] BYREF
  float v6[3][4]; // [esp+10h] [ebp-34h] BYREF

  PSMTXInverse(pEm->mat_C, v6);
  PSMTXMultVec(v6, a2, &v5);
  return atan2f(v5.z, v5.x);
}

//======================================================================
// em2dWallWalkCk
// FO: 0x000D4590 | RVA: 0x000D5190 | VA: 0x004D5190 | address: VERIFIED
// 1.1.0 FO: 0x000D4650 | RVA: 0x000D5250 | VA: 0x004D5250 | code: same
// called by: em2d_R1_Wait
//======================================================================
uint32_t __usercall em2dWallWalkCk@<eax>(cEm2d *a1@<esi>)
{
  float x; // ecx
  float y; // edx
  uint32_t result; // eax
  float z; // ecx
  Vec src; // [esp+4h] [ebp-28h] BYREF
  Vec pCross; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 500.0;
  src.z = 0.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  dst.x = 0.0;
  dst.y = 500.0;
  dst.z = 2000.0;
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
    goto LABEL_2;
  dst.x = 2000.0;
  dst.y = 1500.0;
  dst.z = 0.0;
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u)
    || (dst.x = -2000.0,
        dst.y = 1500.0,
        dst.z = 1000.0,
        PSMTXMultVec(a1->mat_C, &dst, &dst),
        (result = cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, 0, (SAT_TYPE)0, 0x383830u)) != 0) )
  {
LABEL_2:
    x = pCross.x;
    y = pCross.y;
    a1->field_904.x = 0.0;
    a1->field_904.y = 1.0;
    a1->field_904.z = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 0x1001501;
    a1->field_928.x = x;
    z = pCross.z;
    a1->field_928.y = y;
    a1->field_928.z = z;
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
BOOL __cdecl em2dWallFallCk(cEm2d *a1)
{
  float *v1; // esi
  Vec src; // [esp+4h] [ebp-1Ch] BYREF
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 500.0;
  src.z = 500.0;
  dst.x = 0.0;
  v1 = a1->mat_C[0];
  dst.y = -1000.0;
  dst.z = 500.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  src.x = 0.0;
  src.y = -500.0;
  src.z = 500.0;
  dst.x = 0.0;
  dst.y = -500.0;
  dst.z = -1000.0;
  PSMTXMultVec((const float (*)[4])v1, &src, &src);
  PSMTXMultVec((const float (*)[4])v1, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) == 0;
}

//======================================================================
// em2dPlRunCk
// FO: 0x000D48B0 | RVA: 0x000D54B0 | VA: 0x004D54B0 | address: VERIFIED
// 1.1.0 FO: 0x000D4970 | RVA: 0x000D5570 | VA: 0x004D5570 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl em2dPlRunCk()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 3;
}

//======================================================================
// em2dSetdLandingEff
// FO: 0x000D48E0 | RVA: 0x000D54E0 | VA: 0x004D54E0 | address: VERIFIED
// 1.1.0 FO: 0x000D49A0 | RVA: 0x000D55A0 | VA: 0x004D55A0 | code: same
// called by: em2dFootSeMove, em2d_R1_A_CatchHit, em2d_R1_C_Fall, em2d_R1_Die_Air, em2d_R1_Die_Ceiling, em2d_R1_Die_Wall, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump (+5 more)
//======================================================================
void __usercall em2dSetdLandingEff(cEm2d *a1@<esi>)
{
  cParts *PartsPtr; // ebx
  WORD curRoomId_4FAC; // ax
  cParts *v3; // eax
  double v4; // st7
  float z; // edx
  cParts *v6; // eax
  double v7; // st7
  float v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  Vec pOfs; // [esp+4h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 0);
  if ( (a1->flags_408 & 0x80000) != 0
    && ((curRoomId_4FAC = pG->curRoomId_4FAC, curRoomId_4FAC == 0x205) || curRoomId_4FAC == 0x21D) )
  {
    SndCall(8u, 0x2Eu, &a1->pos_94, a1->id_100, 0, a1);
    v3 = cModel::getPartsPtr(a1, 0x12);
    v4 = a1->float91C;
    pOfs.x = v3->world_70.x;
    pOfs.y = v3->world_70.y;
    z = v3->world_70.z;
    pOfs.y = v4;
    pOfs.z = z;
    EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x15u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    v6 = cModel::getPartsPtr(a1, 0x16);
    v7 = a1->float91C;
    pOfs.x = v6->world_70.x;
    pOfs.y = v6->world_70.y;
    v8 = v6->world_70.z;
    pOfs.y = v7;
    pOfs.z = v8;
    EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x15u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else if ( ChkWaterEffectEnable(&a1->pos_94) )
  {
    SndCall(8u, 2u, &PartsPtr->world_70, 0, 0, a1);
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
    v9 = cModel::getPartsPtr(a1, 0x12);
    EstSet_0(0, 0xFFFFFFFF, &v9->world_70, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    v10 = cModel::getPartsPtr(a1, 0x16);
    EstSet_0(0, 0xFFFFFFFF, &v10->world_70, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em2dSetDownEff
// FO: 0x000D4B20 | RVA: 0x000D5720 | VA: 0x004D5720 | address: VERIFIED
// 1.1.0 FO: 0x000D4BE0 | RVA: 0x000D57E0 | VA: 0x004D57E0 | code: same
// called by: em2dFootSeMove, em2d_R1_Die_Air, em2d_R1_Dm_Ceiling, em2d_R1_Dm_Jump, em2d_R1_Dm_Wall
//======================================================================
void __usercall em2dSetDownEff(cEm2d *a1@<esi>)
{
  Vec *p_world_70; // edi
  WORD curRoomId_4FAC; // ax

  p_world_70 = &cModel::getPartsPtr(a1, 0)->world_70;
  if ( ChkWaterEffectEnable(&a1->pos_94) )
  {
    SndCall(8u, 2u, p_world_70, 0, 0, a1);
    if ( (a1->flags_408 & 0x80000) != 0
      && ((curRoomId_4FAC = pG->curRoomId_4FAC, curRoomId_4FAC == 0x205) || curRoomId_4FAC == 0x21D) )
    {
      SndCall(8u, 0x2Fu, p_world_70, a1->id_100, 0, a1);
    }
    else
    {
      SndCall(8u, 5u, p_world_70, a1->id_100, 0, a1);
    }
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x25u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 5u, p_world_70, a1->id_100, 0, a1);
  }
}

//======================================================================
// em2dSetJumpEff
// FO: 0x000D4C20 | RVA: 0x000D5820 | VA: 0x004D5820 | address: VERIFIED
// 1.1.0 FO: 0x000D4CE0 | RVA: 0x000D58E0 | VA: 0x004D58E0 | code: same
// called by: em2dFootSeMove
//======================================================================
void __usercall em2dSetJumpEff(cEm2d *a1@<esi>)
{
  Vec *p_world_70; // edi
  WORD curRoomId_4FAC; // ax

  p_world_70 = &cModel::getPartsPtr(a1, 0)->world_70;
  if ( ChkWaterEffectEnable(&a1->pos_94) )
  {
    SndCall(8u, 2u, p_world_70, 0, 0, a1);
    if ( (a1->flags_408 & 0x80000) != 0
      && ((curRoomId_4FAC = pG->curRoomId_4FAC, curRoomId_4FAC == 0x205) || curRoomId_4FAC == 0x21D) )
    {
      SndCall(8u, 0x2Du, p_world_70, a1->id_100, 0, a1);
    }
    else
    {
      SndCall(8u, 7u, p_world_70, a1->id_100, 0, a1);
    }
    EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 0x25u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SndCall(8u, 7u, p_world_70, a1->id_100, 0, a1);
  }
}

//======================================================================
// em2dFallCk
// FO: 0x000D4D20 | RVA: 0x000D5920 | VA: 0x004D5920 | address: VERIFIED
// 1.1.0 FO: 0x000D4DE0 | RVA: 0x000D59E0 | VA: 0x004D59E0 | code: same
// called by: em2d_R1_Turn180, em2d_R1_Wait, em2d_R1_Walk
//======================================================================
int __usercall em2dFallCk@<eax>(cEm2d *a1@<esi>)
{
  float Floor; // [esp+Ch] [ebp-4h]

  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1->pos_94.y - 250.0 < Floor )
    return 0;
  a1->field_904.x = 0.0;
  a1->field_904.y = 1.0;
  a1->field_904.z = 0.0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1901;
  return 1;
}

//======================================================================
// em2dDownJumpCk
// FO: 0x000D4DC0 | RVA: 0x000D59C0 | VA: 0x004D59C0 | address: VERIFIED
// 1.1.0 FO: 0x000D4E80 | RVA: 0x000D5A80 | VA: 0x004D5A80 | code: same
// called by: em2d_R1_Dm_Down, em2d_R1_WakeupWait
//======================================================================
int __usercall em2dDownJumpCk@<eax>(cEm2d *a1@<esi>)
{
  float x; // eax
  float z; // edx
  Vec pos0; // [esp+0h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+Ch] [ebp-10h] BYREF

  if ( (a1->flags_408 & 0x4000) == 0 )
    return 0;
  if ( (a1->flag_3D0 & 0x40000000) != 0 )
    return 0;
  if ( (Rnd() & 1) != 0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos1.y = pos0.y;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.x = x;
  pos1.y = pos1.y + 8000.0;
  pos1.z = z;
  pos0.z = z;
  if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x383830u) )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1001;
  return 1;
}

//======================================================================
// em2dToAirCk
// FO: 0x000D4EB0 | RVA: 0x000D5AB0 | VA: 0x004D5AB0 | address: VERIFIED
// 1.1.0 FO: 0x000D4F70 | RVA: 0x000D5B70 | VA: 0x004D5B70 | code: same
// called by: em2d_R1_Dm_Normal, em2d_R1_Wait, em2d_R1_Walk
//======================================================================
int __usercall em2dToAirCk@<eax>(cEm2d *a1@<esi>)
{
  int result; // eax

  if ( (Rnd() & 3) != 0 )
    return 0;
  result = 1;
  if ( a1->set_395 != 1 )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
  return result;
}

//======================================================================
// em2dToGround
// FO: 0x000D4EF0 | RVA: 0x000D5AF0 | VA: 0x004D5AF0 | address: VERIFIED
// 1.1.0 FO: 0x000D4FB0 | RVA: 0x000D5BB0 | VA: 0x004D5BB0 | code: same
// called by: em2dAirNextRtnSet
//======================================================================
int __usercall em2dToGround@<eax>(cEm2d *a1@<esi>)
{
  float Floor; // [esp+Ch] [ebp-4h]

  if ( (Rnd() & 3) != 0 )
    return 0;
  if ( a1->set_395 != 1 )
    return 0;
  if ( a1->l_pl_378 < 64000000.0 )
    return 0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor + 2000.0 < a1->pos_94.y )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1B01;
  return 1;
}

//======================================================================
// cEm2d::ckFindPL
// FO: 0x000D4FB0 | RVA: 0x000D5BB0 | VA: 0x004D5BB0 | address: VERIFIED
// 1.1.0 FO: 0x000D5070 | RVA: 0x000D5C70 | VA: 0x004D5C70 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm2d::ckFindPL(cEm2d *this)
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
//======================================================================
void __usercall em2dEyeMove(cEm2d *a1@<esi>)
{
  int v1; // ebx
  int flags_408; // eax

  if ( a1->type_101 != 4 )
  {
    v1 = a1->hp_324 > 0;
    flags_408 = a1->flags_408;
    if ( (flags_408 & 0x10000) != 0 )
      v1 = 2;
    if ( !a1->Refract_ratio_138 )
      v1 = 0;
    if ( (flags_408 & 0x20000) != 0 )
      v1 = 0;
    if ( v1 != a1->field_93D )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_938, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_938, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_938, a1);
      if ( a1->field_93D == 1 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x12u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else if ( a1->field_93D == 2 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      a1->field_93D = v1;
      if ( v1 == 1 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x10u, ESP_CORE_FLAG_NONE, a1->field_938, a1, 0);
      }
      else if ( v1 == 2 )
      {
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0xFu, ESP_CORE_FLAG_NONE, a1->field_938, a1, 0);
      }
    }
  }
}

//======================================================================
// em2dScreenInCk
// FO: 0x000D5140 | RVA: 0x000D5D40 | VA: 0x004D5D40 | address: VERIFIED
// 1.1.0 FO: 0x000D5200 | RVA: 0x000D5E00 | VA: 0x004D5E00 | code: same
// called by: em2d_R1_Walk
//======================================================================
BOOL __usercall em2dScreenInCk@<eax>(cEm2d *a1@<esi>)
{
  Vec world_70; // [esp-10h] [ebp-20h]
  Vec pos2d; // [esp+0h] [ebp-10h] BYREF

  if ( GetScreenPos(a1->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world_70 = cModel::getPartsPtr(a1, 4)->world_70;
  return GetScreenPos(world_70, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em2dJumpDownCk
// FO: 0x000D52A0 | RVA: 0x000D5EA0 | VA: 0x004D5EA0 | address: VERIFIED
// 1.1.0 FO: 0x000D5360 | RVA: 0x000D5F60 | VA: 0x004D5F60 | code: same
// called by: em2d_R1_Walk
//======================================================================
int __usercall em2dJumpDownCk@<eax>(cEm2d *a1@<esi>)
{
  double v2; // st7
  float v3; // [esp+Ch] [ebp-30h]
  float v4; // [esp+Ch] [ebp-30h]
  float dst_dir; // [esp+10h] [ebp-2Ch]
  Vec pNorm; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  if ( a1->field_8F8 % 0xA != 4 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1000.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x102010) == 0 )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  v3 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
  v2 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  a1->field_780 = dst_dir;
  *(_DWORD *)&a1->r_no_0_FC = 0x1201;
  return 1;
}

//======================================================================
// em2dWallOverCk
// FO: 0x000D5420 | RVA: 0x000D6020 | VA: 0x004D6020 | address: VERIFIED
// 1.1.0 FO: 0x000D54E0 | RVA: 0x000D60E0 | VA: 0x004D60E0 | code: same
// called by: em2d_R1_Walk
//======================================================================
int __usercall em2dWallOverCk@<eax>(cEm2d *a1@<esi>)
{
  double v2; // st7
  float v3; // [esp+Ch] [ebp-30h]
  float v4; // [esp+Ch] [ebp-30h]
  float dst_dir; // [esp+10h] [ebp-2Ch]
  Vec pNorm; // [esp+14h] [ebp-28h] BYREF
  Vec src; // [esp+20h] [ebp-1Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-10h] BYREF

  if ( a1->field_8F8 % 0x14 != 0x12 )
    return 0;
  if ( (a1->flag_3D0 & 0x40000000) != 0 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 1000.0;
  PSMTXMultVec(a1->mat_C, &src, &src);
  PSMTXMultVec(a1->mat_C, &dst, &dst);
  if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0x383830u) )
    return 0;
  dst_dir = atan2f(-pNorm.z, -pNorm.x);
  v3 = Muku2(a1->ang_A0.y, dst_dir, 3.1415927);
  v2 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  if ( v2 > 0.52359879 )
    return 0;
  a1->field_780 = dst_dir;
  *(_DWORD *)&a1->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// cEm2d::ckReset
// FO: 0x000D55B0 | RVA: 0x000D61B0 | VA: 0x004D61B0 | address: VERIFIED
// 1.1.0 FO: 0x000D5670 | RVA: 0x000D6270 | VA: 0x004D6270 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm2d::ckReset(cEm2d *a1)
{
  return a1->field_93E != 0;
}

//======================================================================
// Em2dGetCeiling
// FO: 0x000D55C0 | RVA: 0x000D61C0 | VA: 0x004D61C0 | address: VERIFIED
// 1.1.0 FO: 0x000D5680 | RVA: 0x000D6280 | VA: 0x004D6280 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Up, em2d_R1_A_Wait
//======================================================================
double __cdecl Em2dGetCeiling(cEm2d *a1)
{
  float y; // edx
  float z; // ecx
  float x; // edx
  float v4; // ecx
  float v5; // edx
  Vec pCross; // [esp+0h] [ebp-28h] BYREF
  Vec pos0; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos1; // [esp+18h] [ebp-10h] BYREF

  y = a1->pos_94.y;
  pos0.x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = y;
  x = a1->pos_94.x;
  pos0.z = z;
  v4 = a1->pos_94.y;
  pos1.x = x;
  v5 = a1->pos_94.z;
  pos1.y = v4 + 20000.0;
  pos1.z = v5;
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
int __cdecl em2dReturnPosCk(cEm2d *a1)
{
  int flags_408; // edi
  EMINFO_DATA *pEmi_4F30; // eax
  int v5; // edx
  float *i; // ecx
  double v7; // st3
  double v8; // st6
  double v9; // st3
  double v10; // st4
  float v11; // [esp+Ch] [ebp+8h]

  if ( !pG->pEmi_4F30 )
    return 0;
  flags_408 = a1->flags_408;
  if ( (flags_408 & 0x8000) != 0 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v5 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFFC) == 0xC )
    {
      v7 = a1->pos_94.y - i[1];
      v8 = v7 * v7;
      v9 = a1->pos_94.x - *i;
      v10 = a1->pos_94.z - i[2];
      v11 = v10 * v10 + v9 * v9 + v8;
      if ( v11 <= 9000000.0 )
        break;
    }
    if ( ++v5 >= pEmi_4F30->Num_0 )
      return 0;
  }
  a1->flags_408 = flags_408 & 0xFFFF7DFF | 0x8000;
  return 1;
}

//======================================================================
// em2dNoWallCk
// FO: 0x000D5770 | RVA: 0x000D6370 | VA: 0x004D6370 | address: VERIFIED
// 1.1.0 FO: 0x000D5830 | RVA: 0x000D6430 | VA: 0x004D6430 | code: same
// called by: em2dToCeilingCk, em2d_R1_SideStep, em2d_R1_W_Walk, em2d_R1_Walk
//======================================================================
int __usercall em2dNoWallCk@<eax>(cEm2d *a1@<edi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v3; // edx
  float *i; // ecx
  double v5; // st5
  double v6; // st4
  float v7; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Pos_4.x; ; i += 0x10 )
  {
    if ( *((_BYTE *)i + 0xFFFFFFFC) == 0x10 )
    {
      v5 = a1->pos_94.x - *i;
      v6 = a1->pos_94.z - i[2];
      v7 = v6 * v6 + v5 * v5;
      if ( v7 <= 2250000.0 )
        break;
    }
    if ( ++v3 >= pEmi_4F30->Num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em2dDmCk
// FO: 0x000D5810 | RVA: 0x000D6410 | VA: 0x004D6410 | address: VERIFIED
// 1.1.0 FO: 0x000D58D0 | RVA: 0x000D64D0 | VA: 0x004D64D0 | code: same
// called by: cEm2d::move
//======================================================================
void __thiscall em2dDmCk(cEm2d *this)
{
  int flags_408; // eax
  int v3; // ecx
  uint8_t m_Wep_6; // al
  bool v5; // zf
  int v6; // edi
  cParts *PartsPtr; // eax
  double v8; // st7
  double v9; // st6
  double v10; // st5
  int v11; // eax
  unsigned __int16 *EstAddr; // eax
  cParts *v13; // eax
  unsigned __int16 *v14; // eax
  cParts *v15; // eax
  uint8_t v16; // al
  uint8_t v17; // al
  int v18; // ecx
  YARARE_INFO *m_pDamageYarare_18; // [esp+4h] [ebp-60h]
  unsigned __int16 *v20; // [esp+8h] [ebp-5Ch]
  unsigned __int16 *v21; // [esp+8h] [ebp-5Ch]
  CAMERA *no; // [esp+Ch] [ebp-58h]
  unsigned int noa; // [esp+Ch] [ebp-58h]
  unsigned int nob; // [esp+Ch] [ebp-58h]
  cEsp *ppEsp; // [esp+10h] [ebp-54h] BYREF
  bool v26; // [esp+17h] [ebp-4Dh]
  Vec pAng; // [esp+18h] [ebp-4Ch] BYREF
  Vec pPos; // [esp+24h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-34h] BYREF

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
            flags_408 = this->flags_408;
            if ( (flags_408 & 0x20) != 0 )
              goto LABEL_63;
            if ( (flags_408 & 0x80u) != 0 )
              goto LABEL_68;
            if ( (flags_408 & 0x800) != 0 )
              goto LABEL_70;
            if ( (flags_408 & 0x10) == 0 && (flags_408 & 0x1000) == 0 )
            {
LABEL_11:
              if ( (flags_408 & 0x400) == 0 )
                goto LABEL_76;
              *(_DWORD *)&this->r_no_0_FC = 0x203;
              return;
            }
            goto LABEL_106;
          }
          v3 = this->flags_408;
          if ( (v3 & 0x20) != 0 && this->field_904.y < 0.5 )
            goto LABEL_81;
          if ( (v3 & 0x80u) != 0 )
            goto LABEL_84;
          if ( (v3 & 0x800) == 0 )
          {
            if ( (v3 & 0x10) != 0 || (v3 & 0x1000) != 0 )
              goto LABEL_106;
            if ( (v3 & 0x400) != 0 )
            {
LABEL_94:
              *(_DWORD *)&this->r_no_0_FC = 0x202;
            }
            else if ( (v3 & 8) == 0 )
            {
              *(_DWORD *)&this->r_no_0_FC = 2;
            }
            return;
          }
          break;
        default:
          goto LABEL_22;
      }
LABEL_86:
      *(_DWORD *)&this->r_no_0_FC = 0x502;
      return;
    }
LABEL_22:
    if ( this->m_DmgInfo_328.m_Flag_4 )
    {
      m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
      this->m_DmgInfo_328.m_Flag_4 = 0;
      if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
      {
        Flags_STATUS_SetBit(STA_SE_BURST_IDX);
        pG->SeInfo_4F3C.pos_0 = this->pos_94;
        pG->SeInfo_4F3C.type_C = 0;
        v5 = this->m_DmgInfo_328.m_Wep_6 == 0x10;
        this->m_DmgInfo_328.m_Timer_5 = 1;
        if ( v5 )
          this->m_DmgInfo_328.m_Timer_5 = 0x11;
        this->flags_408 |= 0x200u;
        this->field_914 = 0.0;
        m_pDamageYarare_18 = this->m_DmgInfo_328.m_pDamageYarare_18;
        v26 = m_pDamageYarare_18->len_28 < 36000000.0;
        v6 = em2dSetDmVal(this);
        LifeDownSet2(this, v6, 0, 0);
        this->field_8FC += v6;
        PartsPtr = cModel::getPartsPtr(this, 0);
        v8 = no->CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
        v9 = no->CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
        v10 = no->CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
        v11 = this->m_DmgInfo_328.m_Wep_6;
        *(float *)&ppEsp = v8 * v8 + v9 * v9 + v10 * v10;
        switch ( v11 )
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
              EstAddr = (unsigned __int16 *)EspGetEstAddr(0x25u, 0x24u, 1);
              v20 = EstAddr;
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
                      v13 = cModel::getPartsPtr(this, m_pDamageYarare_18->parts_no_26 - 1);
                      ppEsp->m_pParts_2C = v13;
                      PSMTXInverse(ppEsp->m_pParts_2C->mat_C, inv);
                      PSMTXMultVec(inv, &ppEsp->m_Pos_34, &ppEsp->m_Pos_34);
                      ppEsp->m_Parts_no_30 = LOBYTE(m_pDamageYarare_18->parts_no_26) - 1;
                    }
                    ++noa;
                  }
                  while ( noa < *v20 );
                }
              }
            }
            break;
          case 7:
          case 8:
          case 0x21:
            if ( ChkWaterEffectEnable(&this->pos_94) )
            {
              if ( v26 )
                goto LABEL_54;
              EmDmBloodSet2(this, 0x25u, 0x18u, 0, ESP_CORE_FLAG_NONE, 0);
            }
            else
            {
              if ( v26 )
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
              v14 = (unsigned __int16 *)EspGetEstAddr(0x25u, 0x25u, 1);
              v21 = v14;
              if ( v14 )
              {
                nob = 0;
                if ( *v14 )
                {
                  do
                  {
                    if ( EspEstSetSelect(0x25u, 0x25u, nob, &ppEsp, 0) )
                    {
                      ppEsp->m_Pos_34 = pPos;
                      v15 = cModel::getPartsPtr(this, m_pDamageYarare_18->parts_no_26 - 1);
                      ppEsp->m_pParts_2C = v15;
                      PSMTXInverse(ppEsp->m_pParts_2C->mat_C, inv);
                      PSMTXMultVec(inv, &ppEsp->m_Pos_34, &ppEsp->m_Pos_34);
                      ppEsp->m_Parts_no_30 = LOBYTE(m_pDamageYarare_18->parts_no_26) - 1;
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
        v16 = this->m_DmgInfo_328.m_Wep_6;
        if ( v16 == 0x17 || v16 == 0x2A )
        {
          v17 = Rnd();
          FixedFrame::operator=(&this->field_8DC, v17 % 0x1C2 + 0x1C2);
        }
        SndCall(8u, 6u, &this->pos_94, this->id_100, 0, this);
        if ( this->hp_324 > 0 )
        {
          v18 = this->flags_408;
          if ( (v18 & 0x20) != 0 && this->field_904.y < 0.5 )
          {
LABEL_81:
            if ( (int)this->field_8FC >= 0xC8 )
            {
              this->field_8FC = 0;
              *(_DWORD *)&this->r_no_0_FC = 0x402;
            }
            return;
          }
          if ( (v18 & 0x80u) != 0 )
          {
LABEL_84:
            *(_DWORD *)&this->r_no_0_FC = 0x602;
            return;
          }
          if ( (v18 & 0x800) != 0 )
            goto LABEL_86;
          if ( (v18 & 0x10) == 0 && (v18 & 0x1000) == 0 )
          {
            if ( (v18 & 0x400) != 0 )
            {
              switch ( this->m_DmgInfo_328.m_Wep_6 )
              {
                case 7u:
                case 8u:
                case 0x21u:
                  if ( v26 )
                    *(_DWORD *)&this->r_no_0_FC = 0x202;
                  break;
                case 0xDu:
                case 0xEu:
                case 0xFu:
                case 0x12u:
                case 0x13u:
                case 0x2Du:
                  goto LABEL_94;
                default:
                  if ( (Rnd() & 3) == 0 )
                    goto LABEL_94;
                  break;
              }
            }
            else if ( (v18 & 8) == 0 )
            {
              switch ( this->m_DmgInfo_328.m_Wep_6 )
              {
                case 0u:
                case 1u:
                case 2u:
                case 3u:
                case 4u:
                case 0xBu:
                case 0xCu:
                case 0x10u:
                case 0x11u:
                case 0x1Bu:
                case 0x1Du:
                case 0x26u:
                case 0x27u:
                case 0x2Bu:
                  if ( (int)this->field_8FC >= 0xC8 )
                  {
                    this->field_8FC = 0;
                    if ( (Rnd() & 3) == 0 )
                      goto LABEL_105;
                    goto LABEL_99;
                  }
                  break;
                case 7u:
                case 8u:
                case 0x21u:
                  if ( v26 || (int)this->field_8FC >= 0xC8 )
                  {
                    this->field_8FC = 0;
                    if ( (Rnd() & 3) == 0 )
                      goto LABEL_99;
                    *(_DWORD *)&this->r_no_0_FC = 0x102;
                  }
                  break;
                case 0xEu:
LABEL_99:
                  *(_DWORD *)&this->r_no_0_FC = 2;
                  break;
                case 0x17u:
                case 0x2Au:
                  goto LABEL_105;
                default:
                  this->field_8FC = 0;
LABEL_105:
                  *(_DWORD *)&this->r_no_0_FC = 0x102;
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
          flags_408 = this->flags_408;
          if ( (flags_408 & 0x20) != 0 )
          {
LABEL_63:
            *(_DWORD *)&this->r_no_0_FC = 0x303;
            return;
          }
          if ( (flags_408 & 0x80u) != 0 )
          {
LABEL_68:
            *(_DWORD *)&this->r_no_0_FC = 0x503;
            return;
          }
          if ( (flags_408 & 0x800) != 0 )
          {
LABEL_70:
            *(_DWORD *)&this->r_no_0_FC = 0x403;
            return;
          }
          if ( (flags_408 & 0x10) == 0 && (flags_408 & 0x1000) == 0 )
          {
            switch ( this->m_DmgInfo_328.m_Wep_6 )
            {
              case 5u:
              case 6u:
              case 9u:
              case 0xAu:
              case 0xDu:
              case 0xFu:
              case 0x12u:
              case 0x13u:
              case 0x14u:
              case 0x15u:
              case 0x18u:
              case 0x28u:
              case 0x29u:
              case 0x2Cu:
              case 0x2Du:
                if ( (flags_408 & 0x400) == 0 )
                  goto LABEL_105;
                goto LABEL_78;
              case 7u:
              case 8u:
              case 0x21u:
                if ( (flags_408 & 0x400) != 0 )
                {
LABEL_78:
                  *(_DWORD *)&this->r_no_0_FC = 0x203;
                  return;
                }
                if ( v26 )
                  goto LABEL_105;
                break;
              default:
                goto LABEL_11;
            }
LABEL_76:
            *(_DWORD *)&this->r_no_0_FC = 0x103;
            return;
          }
        }
LABEL_106:
        *(_DWORD *)&this->r_no_0_FC = 0x302;
      }
    }
  }
}

//======================================================================
// em2dInitRtnSet
// FO: 0x000D6440 | RVA: 0x000D7040 | VA: 0x004D7040 | address: VERIFIED
// 1.1.0 FO: 0x000D6500 | RVA: 0x000D7100 | VA: 0x004D7100 | code: same
// called by: cEm2d::setReset, em2d_R0_Init
//======================================================================
void __usercall em2dInitRtnSet(cEm2d *a1@<esi>)
{
  int v1; // et2
  Vec *p_pos_94; // edi
  _DWORD *v3; // eax
  double v4; // st7
  _DWORD *pFile_380; // eax
  int v6; // ecx
  float x; // eax
  float z; // edx
  float y; // ecx
  float v10; // edx
  float v11; // eax
  float v12; // ecx
  float v13; // edx
  _DWORD *v14; // eax
  float a5; // [esp+4h] [ebp-78h]
  float rad; // [esp+8h] [ebp-74h]
  float v17; // [esp+14h] [ebp-68h]
  float Floor; // [esp+14h] [ebp-68h]
  Vec pNorm; // [esp+18h] [ebp-64h] BYREF
  Vec pCross; // [esp+24h] [ebp-58h] BYREF
  Vec src; // [esp+30h] [ebp-4Ch] BYREF
  Vec dst; // [esp+3Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+48h] [ebp-34h] BYREF

  a1->RckPad0_3C9 = 1;
  a1->flags_408 = 0;
  a1->deltaTimeRelated_8E8 = 0.0;
  a1->deltaTimeRelated_8EC = 0.0;
  a1->deltaTimeRelated_8F0 = 0.0;
  a1->field_900 = 1.0;
  a1->field_904.y = 1.0;
  a1->field_8B0.x = 0.0;
  a1->field_8B0.y = 0.0;
  a1->field_8B0.z = 0.0;
  a1->field_904.x = 0.0;
  a1->field_904.z = 0.0;
  v1 = Rnd() % 0x5A;
  v17 = (float)(v1 + 0x5A);
  a1->deltaTimeRelated_8D4 = v17;
  if ( v1 + 0x5A > 1 )
    a1->deltaTimeRelated_8D4 = v17 + 1.0 - pG->deltaTime_70;
  p_pos_94 = &a1->pos_94;
  a1->deltaTimeRelated_8D8 = 0.0;
  a1->field_8DC = 0.0;
  a1->field_8FC = 0;
  a1->int8F4 = 0;
  a1->field_914 = 0.0;
  a1->byte93A = 5;
  a1->SndHandleId_918 = 0;
  a1->deltaTimeRelated_8E0 = 0.0;
  a1->deltaTimeRelated_8E4 = 0.0;
  a1->field_93C = 0;
  a1->field_93E = 0;
  a1->position_old_784 = a1->pos_94;
  if ( a1->type_101 == 4
    || (EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 4u, ESP_CORE_FLAG_NONE, a1->field_937, a1, 0), a1->type_101 == 4)
    || (EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x10u, ESP_CORE_FLAG_NONE, a1->field_938, a1, 0), a1->type_101 == 4) )
  {
    a1->flag_3D0 |= 0x40000000u;
  }
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  switch ( a1->set_395 )
  {
    case 1u:
      v4 = 0.0;
      a1->flags_408 |= 0x840u;
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = 0.0;
      a1->field_8B0.z = 0.0;
      pFile_380 = a1->pFile_380;
      *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
      v6 = pFile_380[0x5D];
      goto LABEL_19;
    case 2u:
      a1->flags_408 |= 0x80u;
      x = p_pos_94->x;
      z = a1->pos_94.z;
      dst.y = a1->pos_94.y;
      src.y = dst.y;
      dst.y = dst.y - 500.0;
      src.x = x;
      dst.x = x;
      src.y = src.y + 2000.0;
      src.z = z;
      dst.z = z;
      if ( cSatMgr::hitCheck(&SatMgr, &dst, &src, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        a1->pos_94.y = pCross.y;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      a1->position_old_784.x = p_pos_94->x;
      a1->position_old_784.y = a1->pos_94.y;
      a1->position_old_784.z = a1->pos_94.z;
      a1->position_old_784.y = Floor;
      pFile_380 = a1->pFile_380;
      *(_DWORD *)&a1->r_no_0_FC = 0x2701;
      v6 = pFile_380[0x47];
      goto LABEL_18;
    case 3u:
      a1->flags_408 |= 0x200u;
      v3 = a1->pFile_380;
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v3 + v3[0x46]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      return;
    case 4u:
      rad = a1->ang_A0.y;
      a1->set_395 = 1;
      PSMTXRotRad(m, 0x79, rad);
      TransMatrix(m, &a1->pos_94);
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
        a1->field_904.x = pNorm.x;
        v11 = pCross.x;
        a1->field_904.y = y;
        v12 = pCross.y;
        a1->field_904.z = v10;
        v13 = pCross.z;
        p_pos_94->x = v11;
        v14 = a1->pFile_380;
        a1->pos_94.y = v12;
        a1->pos_94.z = v13;
        *(_DWORD *)&a1->r_no_0_FC = 1;
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v14 + v14[0x46]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
        em2dSetWallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->flags_408 |= 0x840u;
        a1->field_8B0.x = 0.0;
        a1->field_8B0.y = 0.0;
        a1->field_8B0.z = 0.0;
        pFile_380 = a1->pFile_380;
        *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
        v6 = pFile_380[0x5D];
LABEL_19:
        a5 = v4;
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v6), 0, 0, (MOTION_FLAGS_mb)5u, a5, 0);
      }
      return;
    case 5u:
      v4 = 0.0;
      a1->field_904.x = 0.0;
      a1->field_904.y = 1.0;
      a1->field_904.z = 0.0;
      pFile_380 = a1->pFile_380;
      *(_DWORD *)&a1->r_no_0_FC = 0x2901;
      v6 = pFile_380[0x48];
      goto LABEL_19;
    default:
      pFile_380 = a1->pFile_380;
      *(_DWORD *)&a1->r_no_0_FC = 0x1000101;
      v6 = pFile_380[0x46];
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
void __cdecl em2d_R0_Init(cEm2d *a1)
{
  int v1; // eax
  _DWORD *pFile_380; // edx
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edi
  _DWORD *v6; // eax
  cParts *PartsPtr; // eax
  Vec a5; // [esp+30h] [ebp-20h] BYREF
  _BYTE a4[15]; // [esp+3Ch] [ebp-14h] BYREF

  v1 = a1->type_101 - 1;
  a1->ot_type_12F = 0;
  switch ( v1 )
  {
    case 0:
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[7];
      v4 = pFile_380[8];
      break;
    case 1:
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[9];
      v4 = pFile_380[0xA];
      break;
    case 2:
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0xB];
      v4 = pFile_380[0xC];
      break;
    case 3:
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0xD];
      v4 = pFile_380[0xE];
      break;
    default:
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[5];
      v4 = pFile_380[6];
      break;
  }
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + v4) )
  {
    *(float *)a4 = 0.0;
    *(float *)&a4[4] = 0.0;
    *(float *)&a4[8] = 0.0;
    a5.x = 2000.0;
    a5.y = 2000.0;
    v5 = 0;
    a5.z = 2000.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F61B0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, (Vec *)a4, &a5, 2u);
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 600.0, 550.0, 550.0, 1000.0, 1, 0x2000u, 0xAu);
    a1->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(a1, 0.0, -50.0, 0.0, 210.0, 100.0, 6, 1u);
    YarareAdd(a1, a1->yarareInfo_428, 0.0, 0.0, 0.0, 260.0, 50.0, 2, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[1], 0.0, 0.0, 0.0, 260.0, 200.0, 3, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[2], 0.0, 0.0, 0.0, 240.0, 50.0, 4, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[3], -400.0, 0.0, 0.0, 160.0, 400.0, 8, 3u);
    YarareAdd(a1, &a1->yarareInfo_428[4], -400.0, 0.0, 0.0, 130.0, 500.0, 9, 3u);
    YarareAdd(a1, &a1->yarareInfo_428[5], 0.0, 0.0, 0.0, 160.0, 400.0, 0xC, 3u);
    YarareAdd(a1, &a1->yarareInfo_428[6], 0.0, 0.0, 0.0, 130.0, 500.0, 0xD, 3u);
    YarareAdd(a1, &a1->yarareInfo_428[7], 0.0, -500.0, 0.0, 170.0, 500.0, 0x10, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[8], 0.0, -600.0, 0.0, 140.0, 600.0, 0x11, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[9], 0.0, -500.0, 0.0, 170.0, 500.0, 0x14, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[0xA], 0.0, -600.0, 0.0, 140.0, 600.0, 0x15, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[0xB], 0.0, 0.0, 0.0, 210.0, 50.0, 0x1E, 1u);
    YarareAdd(a1, &a1->yarareInfo_428[0xC], 0.0, 0.0, 0.0, 210.0, 50.0, 0x1F, 1u);
    v6 = a1->pFile_380;
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_offset0_388.z = 0.0;
    a1->target_parts1_404 = 0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)v6 + v6[4], 0x25u, ESP_DATALOAD_MULTI_OK);
    EffEm2d_setTexRender(a1);
    a1->field_936 = 0;
    cModelInfo::setBlendRatio(a1->pModelInfo_15C, 0);
    a1->Refract_ratio_138 = 0xFF;
    *(_WORD *)&a1->field_937 = 0x4C4B;
    a1->field_939 = 0x4D;
    a1->field_93D = 1;
    a1->ctrl11_924 = GetCtrlCtrl11();
    a1->ctrl12_920 = GetCtrlCtrl12();
    if ( a1->type_101 == 4 )
    {
      *(_DWORD *)a4 = 0x21201F1E;
      qmemcpy(&a4[4], "\"#$12345678", 0xB);
      do
      {
        PartsPtr = cModel::getPartsPtr(a1, (unsigned __int8)a4[v5]);
        PartsPtr->flags_1C0 |= 0x20000002u;
        ++v5;
      }
      while ( v5 < 0xF );
    }
    a1->position_790 = a1->pos_94;
    a1->rotation_79C = a1->ang_A0;
    a1->field_7A8 = a1->set_395;
    a1->flags_7AC = a1->set_395;
    em2dInitRtnSet(a1);
    MotionMove(a1, 0);
    ((void (__cdecl *)())em2d_R1_move_tbl[2 * a1->r_no_1_FD])();
    em2d_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em2d() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em2d_R1_R213NestWait
// FO: 0x000D7170 | RVA: 0x000D7D70 | VA: 0x004D7D70 | address: VERIFIED
// 1.1.0 FO: 0x000D7230 | RVA: 0x000D7E30 | VA: 0x004D7E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_R213NestWait(cEm2d *a1)
{
  int v1; // eax
  int v2; // eax
  float v3; // [esp+Ch] [ebp-74h]
  float v4; // [esp+Ch] [ebp-74h]
  Vec dst; // [esp+10h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-64h] BYREF
  float m[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x20u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flag_3D0 |= 0x20000000u;
      a1->hp_324 = 1;
      v1 = (Rnd() & 1) + 2;
      v3 = (float)v1;
      a1->deltaTimeRelated_40C = v3;
      if ( v1 > 1 )
        a1->deltaTimeRelated_40C = v3 + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      em2dSetWallMatrix2(a1, 0.40000001);
      MotionMove(a1, 0);
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v2 = (Rnd() & 1) + 1;
      v4 = (float)v2;
      a1->deltaTimeRelated_40C = v4;
      if ( v2 > 1 )
        a1->deltaTimeRelated_40C = v4 + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      PSMTXRotRad(m, 0x79, 0.049087387);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      em2dSetWallMatrix2(a1, 0.40000001);
      if ( MotionMove(a1, 0) )
      {
        if ( a1->deltaTimeRelated_40C <= 0.0 )
          a1->r_no_2_FE = 0;
        else
          a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      break;
  }
  if ( a1->hp_324 <= 0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x303;
}

//======================================================================
// em2d_R1_Turn180
// FO: 0x000D7450 | RVA: 0x000D8050 | VA: 0x004D8050 | address: VERIFIED
// 1.1.0 FO: 0x000D7510 | RVA: 0x000D8110 | VA: 0x004D8110 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Turn180(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  float scale; // [esp+8h] [ebp-28h]
  float v5; // [esp+18h] [ebp-18h]
  float v6; // [esp+18h] [ebp-18h]
  float v7; // [esp+1Ch] [ebp-14h]
  float Floor; // [esp+1Ch] [ebp-14h]
  float v9; // [esp+1Ch] [ebp-14h]
  Vec b; // [esp+20h] [ebp-10h] BYREF

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    scale = 0.0;
    pFile_380 = a1->pFile_380;
    v2 = pFile_380[0x1B];
    v3 = pFile_380[0x1A];
    if ( a1->field_744 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        scale,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        5u,
        (MOTION_FLAGS_mb)1u,
        scale,
        0);
    v7 = a1->ang_A0.y + 3.141592741012573;
    a1->field_418 = v7;
    a1->field_418 = LIMIT_ANGLE(v7);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
  {
    v9 = Muku(&a1->pos_94, &a1->field_770, a1->field_418, 0.098174773);
    v5 = a1->field_418 + v9;
    a1->field_418 = v5;
    a1->field_418 = LIMIT_ANGLE(v5);
    v6 = v9 + a1->ang_A0.y;
    a1->ang_A0.y = v6;
    a1->ang_A0.y = LIMIT_ANGLE(v6);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_748 <= 2.0943952 )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
LABEL_16:
  em2dFallCk(a1);
}

//======================================================================
// em2d_R1_SideStep
// FO: 0x000D7700 | RVA: 0x000D8300 | VA: 0x004D8300 | address: VERIFIED
// 1.1.0 FO: 0x000D77C0 | RVA: 0x000D83C0 | VA: 0x004D83C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_SideStep(cEm2d *a1)
{
  int v1; // ebx
  cParts *PartsPtr; // esi
  bool v3; // zf
  float v4; // eax
  float v5; // ecx
  float v6; // edx
  float v7; // eax
  float v8; // ecx
  float y; // ecx
  float z; // edx
  float x; // eax
  float v12; // ecx
  float v13; // edx
  Vec pCross; // [esp+14h] [ebp-64h] BYREF
  Vec pNorm; // [esp+20h] [ebp-58h] BYREF
  Vec dst; // [esp+2Ch] [ebp-4Ch] BYREF
  Vec src; // [esp+38h] [ebp-40h] BYREF
  float m[3][4]; // [esp+44h] [ebp-34h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = 2000.0;
      v1 = Rnd() & 1;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) )
        v1 = 0;
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = -2000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x383830u) || v1 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
          5u,
          (MOTION_FLAGS_mb)0x41u,
          0.0,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_748 <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && (a1->flag_3D0 & 0x40000000) == 0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0);
        RotMatrix(m, &a1->ang_A0);
        TransMatrix(m, &PartsPtr->world_70);
        src.x = 0.0;
        v3 = (a1->Motion_1D8.Mot_attr_40 & 0x40) == 0;
        src.y = 0.0;
        src.z = 0.0;
        if ( v3 )
        {
          dst.x = 800.0;
          dst.y = 0.0;
          dst.z = 0.0;
          PSMTXMultVec(m, &src, &src);
          PSMTXMultVec(m, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) && !em2dNoWallCk(a1) )
          {
            y = pNorm.y;
            z = pNorm.z;
            a1->field_904.x = pNorm.x;
            x = pCross.x;
            a1->field_904.y = y;
            v12 = pCross.y;
            a1->field_904.z = z;
            v13 = pCross.z;
            ++a1->r_no_2_FE;
            a1->pos_94.x = x;
            a1->pos_94.y = v12;
            a1->pos_94.z = v13;
          }
        }
        else
        {
          dst.x = -800.0;
          dst.y = 0.0;
          dst.z = 0.0;
          PSMTXMultVec(m, &src, &src);
          PSMTXMultVec(m, &dst, &dst);
          if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0x383830u) && !em2dNoWallCk(a1) )
          {
            v4 = pNorm.y;
            v5 = pNorm.z;
            a1->field_904.x = pNorm.x;
            v6 = pCross.x;
            a1->field_904.y = v4;
            v7 = pCross.y;
            a1->field_904.z = v5;
            v8 = pCross.z;
            ++a1->r_no_2_FE;
            a1->pos_94.x = v6;
            a1->pos_94.y = v7;
            a1->pos_94.z = v8;
          }
        }
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 3u:
LABEL_23:
      a1->flags_408 |= 0x20u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2dSetWallMatrix(a1);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x1501;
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
void __cdecl em2d_R1_AtkPoison(cEm2d *a1)
{
  int v1; // et2
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  int data_high; // eax
  float v5; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  float v7; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x10000u;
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
    v1 = Rnd() % 0x96;
    v5 = (float)(v1 + 0x12C);
    a1->deltaTimeRelated_8F0 = v5;
    if ( v1 + 0x12C > 1 )
      a1->deltaTimeRelated_8F0 = v5 + 1.0 - pG->deltaTime_70;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->SndHandleId_918 = SndCall(8u, 0x16u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    v7 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = v7;
    a1->ang_A0.y = LIMIT_ANGLE(v7);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_8FC = 0;
    a1->deltaTimeRelated_8E8 = 100.0;
    v2 = pG;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      a1->deltaTimeRelated_8E8 = 75.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 75.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 >= 4u )
    {
      a1->deltaTimeRelated_8E8 = 60.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 60.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 >= 7u )
    {
      a1->deltaTimeRelated_8E8 = 45.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 45.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 == 0xA )
    {
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 30.0;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  else
  {
    data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && (((unsigned __int8)data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
    {
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em2dSetPoison(a1, 0);
    }
  }
}

//======================================================================
// plem2d_CriticalHit
// FO: 0x000D80C0 | RVA: 0x000D8CC0 | VA: 0x004D8CC0 | address: VERIFIED
// 1.1.0 FO: 0x000D8180 | RVA: 0x000D8D80 | VA: 0x004D8D80 | code: same
// address taken by: em2dAtkCk
//======================================================================
void __cdecl plem2d_CriticalHit(cPlayer *a1)
{
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4C]),
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x4D]),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em2dPlHeadLost(a1);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
}

//======================================================================
// em2d_R1_br_JumpAtk
// FO: 0x000D8170 | RVA: 0x000D8D70 | VA: 0x004D8D70 | address: VERIFIED
// 1.1.0 FO: 0x000D8230 | RVA: 0x000D8E30 | VA: 0x004D8E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_br_JumpAtk(cEm2d *a1)
{
  if ( a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && em2dCatchCk(a1) )
  {
    if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 > 0x12C )
      *(_DWORD *)&a1->r_no_0_FC = 0xC01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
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
void __cdecl em2d_R1_JumpKickHit(cEm2d *a1)
{
  float z; // eax
  uint8_t v2; // al
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  float Floor; // [esp+20h] [ebp-14h]
  float v6; // [esp+20h] [ebp-14h]
  Vec b; // [esp+24h] [ebp-10h] BYREF

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  a1->flags_408 |= 0x10000u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x65)),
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
      goto LABEL_3;
    case 1u:
LABEL_3:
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
          Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
          if ( Floor + 500.0 <= a1->pos_94.y )
          {
            a1->r_no_2_FE = 2;
          }
          else
          {
            a1->pos_94.y = Floor;
            a1->r_no_2_FE = 4;
          }
        }
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      break;
    case 2u:
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -500.0;
      a1->field_8B0.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_20;
    case 3u:
LABEL_20:
      a1->flags_408 |= 0x40u;
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      v6 = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
      if ( v6 > (double)a1->pos_94.y )
      {
        ++a1->r_no_2_FE;
        a1->pos_94.y = v6;
      }
      break;
    case 4u:
      em2dSetdLandingEff(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 5u:
LABEL_23:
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
      if ( MotionMove(a1, 0) )
      {
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        v2 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_8EC, v2 % 0x96 + 0x96);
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
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      break;
    default:
      break;
  }
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->Catch_at_adj_3B0.y = a1->pos_94.y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2d_R1_JumpAtkCounter
// FO: 0x000D9090 | RVA: 0x000D9C90 | VA: 0x004D9C90 | address: VERIFIED
// 1.1.0 FO: 0x000D9150 | RVA: 0x000D9D50 | VA: 0x004D9D50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_JumpAtkCounter(cEm2d *a1)
{
  int r_no_2_FE; // eax
  int v2; // et2
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  float XZAngle; // [esp+14h] [ebp-44h]
  float Floor; // [esp+14h] [ebp-44h]
  float v7; // [esp+14h] [ebp-44h]
  Vec b; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    XZAngle = GetXZAngle(&a1->pos_94, &pPL->pos_94);
    a1->ang_A0.y = XZAngle;
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &pPL->pos_94);
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = -5000.0;
    PSMTXMultVec(m, &a1->pos_94, &a1->pos_94);
    pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
      5u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    GameAddPoint(LVADD_CRITICALHIT);
    a1->deltaTimeRelated_40C = 0.0;
    a1->flags_408 &= ~0x4000u;
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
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
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  if ( MotionMove(a1, 0) )
  {
    LifeDownSet(a1, 0x64, 0);
    if ( a1->hp_324 > 0 )
    {
      v2 = Rnd() % 0x96;
      v7 = (float)(v2 + 0x96);
      a1->deltaTimeRelated_8EC = v7;
      if ( v2 + 0x96 > 1 )
        a1->deltaTimeRelated_8EC = v7 + 1.0 - pG->deltaTime_70;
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
        a1->deltaTimeRelated_8E8 = 30.0;
        a1->deltaTimeRelated_8E8 = 1.0 - v3->deltaTime_70 + 30.0;
      }
      if ( v4->dynamicDifficultyLevel_4F98 == 0xA )
        a1->deltaTimeRelated_8E8 = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0xE01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x203;
    }
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
    {
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
    }
    if ( a1->deltaTimeRelated_40C > 0.0 )
    {
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      cDmgMgr::set(&DmgMgr, DMG_TYPE_PUSH, 2u, &a1->pos_94, 1500.0, 1500.0);
    }
  }
}

//======================================================================
// em2dKickAction
// FO: 0x000D95C0 | RVA: 0x000DA1C0 | VA: 0x004DA1C0 | address: VERIFIED
// 1.1.0 FO: 0x000D9680 | RVA: 0x000DA280 | VA: 0x004DA280 | code: same
// address taken by: em2dActEvtSetKick
//======================================================================
void __cdecl em2dKickAction(cEm2d *a1)
{
  SetPlDamage(a1, plem2dKick);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  if ( pSUB && pSUB->l_pl_378 < 9000000.0 && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x1Eu);
  *(_DWORD *)&a1->r_no_0_FC = 0xD01;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em2d_R1_WakeupWait
// FO: 0x000D9660 | RVA: 0x000DA260 | VA: 0x004DA260 | address: VERIFIED
// 1.1.0 FO: 0x000D9720 | RVA: 0x000DA320 | VA: 0x004DA320 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_WakeupWait(cEm2d *a1)
{
  int v2; // et2
  float a1a; // [esp+Ch] [ebp+8h]

  a1->flags_408 |= 0x20000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x1E);
    a1->field_914 = a1a;
    if ( v2 + 0x1E > 1 )
      a1->field_914 = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->field_914 <= 0.0 )
  {
    if ( !em2dDownJumpCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
  }
  else
  {
    a1->field_914 = a1->field_914 - pG->deltaTime_70;
  }
}

//======================================================================
// em2d_R1_Wakeup
// FO: 0x000D9740 | RVA: 0x000DA340 | VA: 0x004DA340 | address: VERIFIED
// 1.1.0 FO: 0x000D9800 | RVA: 0x000DA400 | VA: 0x004DA400 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Wakeup(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (a1->flags_408 & 0x4000) != 0 )
    {
      v2 = pFile_380[0x2D];
      v3 = pFile_380[0x2C];
    }
    else
    {
      v2 = pFile_380[0x43];
      v3 = pFile_380[0x42];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_8FC = 0;
    if ( em2dLockCk(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
    else if ( a1->field_748 <= 2.0943952 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2d_R1_DownJump
// FO: 0x000D9850 | RVA: 0x000DA450 | VA: 0x004DA450 | address: VERIFIED
// 1.1.0 FO: 0x000D9910 | RVA: 0x000DA510 | VA: 0x004DA510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_DownJump(cEm2d *a1)
{
  float x; // eax
  float z; // edx
  float y; // ecx
  float v4; // eax
  float v5; // edx
  Vec dst; // [esp+10h] [ebp-94h] BYREF
  Vec pCross; // [esp+1Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+28h] [ebp-7Ch] BYREF
  Vec pos0; // [esp+34h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+40h] [ebp-64h] BYREF
  float m[3][4]; // [esp+70h] [ebp-34h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        a1->flags_408 |= 0x400u;
      }
      MotionMove(a1, 0);
      x = a1->pos_old_110.x;
      z = a1->pos_old_110.z;
      pos0.y = a1->pos_old_110.y;
      y = a1->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      v4 = a1->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      v5 = a1->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = v4;
      pos1.z = v5;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x78, 3.1415927);
      a1->pos_94.y = pCross.y;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      ++a1->r_no_2_FE;
LABEL_8:
      em2dSetdLandingEff(a1);
      a1->field_904.x = 0.0;
      a1->field_904.y = -1.0;
      a1->field_904.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
LABEL_9:
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      a1->flags_408 |= 0x120u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(a1, 1.0);
      if ( MotionMove(a1, 0) )
      {
        a1->field_904.x = 0.0;
        a1->field_904.y = -1.0;
        a1->field_904.z = 0.0;
        if ( dst.z < -500.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1801;
        *(_DWORD *)&a1->r_no_0_FC = 0x1501;
      }
      return;
    case 2u:
      goto LABEL_8;
    case 3u:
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
void __cdecl em2d_R1_ToCeiling(cEm2d *a1)
{
  float x; // eax
  float z; // edx
  float y; // ecx
  float v4; // eax
  float v5; // edx
  Vec dst; // [esp+10h] [ebp-94h] BYREF
  Vec pCross; // [esp+1Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+28h] [ebp-7Ch] BYREF
  Vec pos0; // [esp+34h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+40h] [ebp-64h] BYREF
  float m[3][4]; // [esp+70h] [ebp-34h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6F)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x70)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->flags_408 |= 0x40u;
        a1->m_DmgInfo_328.m_Timer_5 = 2;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      MotionMove(a1, 0);
      x = a1->pos_old_110.x;
      z = a1->pos_old_110.z;
      pos0.y = a1->pos_old_110.y;
      y = a1->pos_94.y;
      pos0.x = x;
      pos0.y = pos0.y + 1000.0;
      v4 = a1->pos_94.x;
      pos1.y = y;
      pos0.z = z;
      v5 = a1->pos_94.z;
      pos1.y = y + 1000.0;
      pos1.x = v4;
      pos1.z = v5;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0x383830u) )
        return;
      PSMTXRotRad(m, 0x7A, 3.1415927);
      a1->pos_94.y = pCross.y;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      ++a1->r_no_2_FE;
LABEL_8:
      em2dSetdLandingEff(a1);
      a1->field_904.x = 0.0;
      a1->field_904.y = -1.0;
      a1->field_904.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
LABEL_9:
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &pPL->pos_94, &dst);
      a1->flags_408 |= 0x120u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(a1, 1.0);
      if ( MotionMove(a1, 0) )
      {
        a1->field_904.x = 0.0;
        a1->field_904.y = -1.0;
        a1->field_904.z = 0.0;
        if ( dst.z < -500.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1801;
        *(_DWORD *)&a1->r_no_0_FC = 0x1501;
      }
      return;
    case 2u:
      goto LABEL_8;
    case 3u:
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
void __cdecl em2d_R1_WallOver(cEm2d *a1)
{
  float v1; // [esp+10h] [ebp-14h]
  float v2; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  a1->flags_408 |= 0x100u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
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
      goto LABEL_3;
    case 1u:
LABEL_3:
      v1 = Muku2(a1->ang_A0.y, a1->field_780, 0.39269909) + a1->ang_A0.y;
      a1->ang_A0.y = v1;
      a1->ang_A0.y = LIMIT_ANGLE(v1);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 30.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->flags_408 |= 0x20u;
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      em2dSetWallMatrix2(a1, 0.40000001);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( a1->field_904.y > 0.69999999 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v2 = atan2f(src.z, src.x);
          a1->ang_A0.y = v2;
          if ( a1->field_748 <= 2.0943952 )
            *(_DWORD *)&a1->r_no_0_FC = 0x201;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
        }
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
// em2d_R1_W_Wait
// FO: 0x000DA1E0 | RVA: 0x000DADE0 | VA: 0x004DADE0 | address: VERIFIED
// 1.1.0 FO: 0x000DA2A0 | RVA: 0x000DAEA0 | VA: 0x004DAEA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_W_Wait(cEm2d *a1)
{
  int flags_408; // ecx
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x46)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  em2dSetWallMatrix2(a1, 0.40000001);
  MotionMove(a1, 0);
  flags_408 = a1->flags_408;
  if ( (flags_408 & 0x200) != 0 )
  {
    if ( a1->deltaTimeRelated_8E8 > 0.0 )
    {
      if ( dst.z < -8000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1801;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
  else if ( a1->l_pl_378 < 49000000.0 )
  {
    a1->flags_408 = flags_408 | 0x200;
  }
}

//======================================================================
// em2d_R1_W_Walk
// FO: 0x000DA380 | RVA: 0x000DAF80 | VA: 0x004DAF80 | address: VERIFIED
// 1.1.0 FO: 0x000DA440 | RVA: 0x000DB040 | VA: 0x004DB040 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_W_Walk(cEm2d *a1)
{
  int v1; // et2
  int v2; // eax
  float z; // edx
  int flags_408; // ecx
  double v5; // st4
  double v6; // st7
  double v7; // st7
  int v8; // et2
  double v9; // st7
  double v10; // st7
  float v11; // [esp+18h] [ebp-B0h]
  float v12; // [esp+18h] [ebp-B0h]
  float v13; // [esp+18h] [ebp-B0h]
  float rad; // [esp+18h] [ebp-B0h]
  float v15; // [esp+18h] [ebp-B0h]
  float v16; // [esp+18h] [ebp-B0h]
  float v17; // [esp+18h] [ebp-B0h]
  float v18; // [esp+18h] [ebp-B0h]
  float v19; // [esp+18h] [ebp-B0h]
  float v20; // [esp+18h] [ebp-B0h]
  float v21; // [esp+18h] [ebp-B0h]
  float v22; // [esp+18h] [ebp-B0h]
  Vec src; // [esp+1Ch] [ebp-ACh] BYREF
  Vec dst; // [esp+28h] [ebp-A0h] BYREF
  float inv[3][4]; // [esp+34h] [ebp-94h] BYREF
  float v26[3][4]; // [esp+64h] [ebp-64h] BYREF
  float m[3][4]; // [esp+94h] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_65;
  }
  else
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
    a1->field_414 = Rnd() & 3;
    if ( a1->r_no_3_FF )
    {
      PSMTXInverse(a1->mat_C, inv);
      PSMTXMultVec(inv, &a1->field_928, &dst);
      v11 = atan2f(dst.z, dst.x);
      a1->field_418 = v11;
      v1 = Rnd() % 0x3C;
      v12 = (float)(v1 + 0x3C);
      a1->deltaTimeRelated_40C = v12;
      if ( v1 + 0x3C > 1 )
        a1->deltaTimeRelated_40C = v12 + 1.0 - pG->deltaTime_70;
    }
    else
    {
      a1->field_418 = a1->field_7B0;
      a1->deltaTimeRelated_40C = 0.0;
    }
    v2 = (Rnd() & 3) + 8;
    v13 = (float)v2;
    a1->deltaTimeRelated_410 = v13;
    if ( v2 > 1 )
      a1->deltaTimeRelated_410 = v13 + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  PSMTXInverse(a1->mat_C, v26);
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXMultVec(v26, &src, &src);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    v15 = Muku2(0.0, a1->field_7B0, 0.098174773);
    PSMTXRotRad(m, 0x79, v15);
    PSMTXConcat(a1->mat_C, m, a1->mat_C);
    a1->field_7B0 = a1->field_7B0 - v15;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    rad = Muku2(0.0, a1->field_418, 0.098174773);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXConcat(a1->mat_C, m, a1->mat_C);
    a1->field_418 = a1->field_418 - rad;
  }
  em2dSetWallMatrix2(a1, 0.40000001);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->deltaTimeRelated_410 <= 0.0 )
    {
      if ( a1->field_904.y > 0.8999999761581421 || a1->field_904.y < -0.8999999761581421 )
      {
        v8 = Rnd() % 0x1E;
        v17 = (float)(v8 + 0x1E);
        a1->deltaTimeRelated_8E8 = v17;
        if ( v8 + 0x1E > 1 )
          a1->deltaTimeRelated_8E8 = v17 + 1.0 - pG->deltaTime_70;
        *(_DWORD *)&a1->r_no_0_FC = 0x1401;
        goto LABEL_65;
      }
    }
    else
    {
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
    }
  }
  flags_408 = a1->flags_408;
  v5 = src.z;
  if ( (flags_408 & 1) != 0 && src.x > -300.0 && src.x < 300.0 && src.y > 0.0 && src.y < 2200.0 )
  {
    if ( src.z <= 0.0 || src.z >= 2000.0 )
    {
      v6 = src.z;
    }
    else
    {
      v6 = src.z;
      if ( a1->field_904.y <= 0.8999999761581421 )
      {
        if ( a1->l_pl_378 < 250000.0 && a1->field_904.y < -0.8999999761581421 )
        {
          v18 = a1->pos_94.y - pPL->pos_94.y;
          if ( fabsf(v18) >= 4000.0 )
            goto LABEL_53;
          *(_DWORD *)&a1->r_no_0_FC = 0x1701;
          goto LABEL_65;
        }
        if ( a1->field_904.y < -0.8999999761581421
          || a1->field_904.y > -0.1000000014901161 && a1->field_904.y < 0.1000000014901161 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1601;
          goto LABEL_65;
        }
      }
      else if ( (flags_408 & 0x200000) == 0 )
      {
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &dst, &dst);
        v16 = atan2f(dst.z, dst.x);
        v7 = v16;
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
LABEL_64:
        a1->ang_A0.y = v7;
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
  if ( a1->field_904.y < -0.8999999761581421 && a1->l_pl_378 < v9 )
  {
    v19 = a1->pos_94.y - pPL->pos_94.y;
    v10 = v19;
    if ( v19 < 0.0 )
    {
      v20 = -v10;
      v10 = v20;
    }
    if ( v10 < 4000.0 && Rnd() % 0xA >= 5 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1701;
      goto LABEL_65;
    }
LABEL_53:
    *(_DWORD *)&a1->r_no_0_FC = 0x1901;
    goto LABEL_65;
  }
  if ( (flags_408 & 0x2000) != 0 || (flags_408 & 0x8000) != 0 )
    goto LABEL_53;
  if ( v5 < -8000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x1801;
  if ( em2dNoWallCk(a1) || em2dWallFallCk(a1) )
    goto LABEL_53;
  if ( a1->field_904.y > 0.8999999761581421 && a1->l_pl_378 < 1440000.0 )
  {
    v21 = a1->mat_C[1][3] - pPL->pos_94.y;
    if ( fabsf(v21) < 500.0 && a1->field_738 > 1.0471976 && a1->field_738 < 1.919862230618795 )
    {
      dst.x = 0.0;
      dst.y = 0.0;
      dst.z = 1.0;
      PSMTXMultVecSR(a1->mat_C, &dst, &dst);
      v22 = atan2f(dst.z, dst.x);
      v7 = v22;
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
      goto LABEL_64;
    }
  }
LABEL_65:
  ++a1->int8F4;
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
void __cdecl em2d_R1_W_Turn180(cEm2d *a1)
{
  Vec Pos_move; // [esp+Ch] [ebp-4Ch] BYREF
  Vec a2; // [esp+18h] [ebp-40h] BYREF
  float b[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->flags_408 |= 0x120u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &Pos_move, &a2);
  RotMatrix(b, &a2);
  PSMTXConcat(a1->mat_C, b, a1->mat_C);
  MotionAddSpeed(a1, &a1->Motion_1D8, &Pos_move, &a2);
  em2dSetWallMatrix2(a1, 0.40000001);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x1401;
}
// DBE50: could not find valid save-restore pair for edi

//======================================================================
// em2d_R1_W_Fall
// FO: 0x000DB2D0 | RVA: 0x000DBED0 | VA: 0x004DBED0 | address: VERIFIED
// 1.1.0 FO: 0x000DB390 | RVA: 0x000DBF90 | VA: 0x004DBF90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_W_Fall(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  float Floor; // [esp+18h] [ebp-2Ch]
  float v3; // [esp+18h] [ebp-2Ch]
  float v4; // [esp+18h] [ebp-2Ch]
  float v5; // [esp+18h] [ebp-2Ch]
  float v6; // [esp+18h] [ebp-2Ch]
  Vec b; // [esp+1Ch] [ebp-28h] BYREF
  Vec dst; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  a1->flags_408 |= 0x140u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( a1->field_904.y <= 0.8999999761581421 )
      {
        PSVECScale(&a1->field_904, &a1->field_8B0, 150.0);
      }
      else
      {
        a1->field_8B0.x = 0.0;
        a1->field_8B0.y = 80.0;
        a1->field_8B0.z = 80.0;
        PSMTXMultVecSR(a1->mat_C, &a1->field_8B0, &a1->field_8B0);
      }
      a1->deltaTimeRelated_40C = 6.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndCall(8u, 0x23u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1u:
LABEL_6:
      a1->flags_408 |= 0x1000u;
      if ( a1->deltaTimeRelated_40C > 0.0 )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        em2dSetWallMatrix2(a1, 0.40000001);
        MotionMove(a1, 0);
        if ( FixedFrame::operator==(&a1->deltaTimeRelated_40C, 0) )
          ++a1->r_no_2_FE;
        return;
      }
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        if ( MotionMove(a1, 0) )
          ++a1->r_no_2_FE;
        return;
      }
      a1->pos_94.y = Floor;
      if ( Floor <= -99000.0 )
        goto LABEL_21;
      src.x = 0.0;
      src.y = 0.0;
      src.z = 1.0;
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      v3 = atan2f(src.z, src.x);
      a1->ang_A0.y = v3;
      em2dSetdLandingEff(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_23;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x50)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      a1->flags_408 |= 0x1000u;
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      v4 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      if ( v4 <= (double)a1->pos_94.y )
        goto LABEL_24;
      a1->pos_94.y = v4;
      if ( v4 > -99000.0 )
        goto LABEL_22;
      goto LABEL_21;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4E)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 5u:
LABEL_19:
      a1->flags_408 |= 0x1000u;
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      v5 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      if ( v5 <= (double)a1->pos_94.y )
      {
LABEL_24:
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
        if ( em2dFallCatchCk(a1) )
        {
          a1->pos_94.y = pPL->pos_94.y;
          if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 < 0x12C )
            *(_DWORD *)&a1->r_no_0_FC = 0xB01;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
      }
      else
      {
        a1->pos_94.y = v5;
        if ( v5 > -99000.0 )
        {
LABEL_22:
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v6 = atan2f(src.z, src.x);
          a1->ang_A0.y = v6;
          em2dSetdLandingEff(a1);
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
LABEL_23:
          MotionMove(a1, 0);
          a1->r_no_2_FE = 6;
        }
        else
        {
LABEL_21:
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      return;
    case 6u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_30;
    case 7u:
LABEL_30:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_748 <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em2d_R1_br_A_Catch(cEm2d *a1)
{
  if ( a1->hp_324 > 0 )
  {
    if ( em2dAirCatchCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = (Rnd() & 1) != 0 ? 0x2501 : 0x2601;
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
void __cdecl em2d_R1_C_Wait(cEm2d *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

  a1->flags_408 |= 0x180u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x47)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( (a1->flag_3D0 & 1) != 0 )
    goto LABEL_10;
  a1a = 9000000.0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 )
    a1a = 25000000.0;
  if ( a1a > (double)a1->l_pl_378 )
  {
LABEL_10:
    a1->flags_408 |= 0x200u;
    *(_DWORD *)&a1->r_no_0_FC = 0x2801;
  }
}

//======================================================================
// em2d_R1_C_Fall
// FO: 0x000DC4E0 | RVA: 0x000DD0E0 | VA: 0x004DD0E0 | address: VERIFIED
// 1.1.0 FO: 0x000DC5A0 | RVA: 0x000DD1A0 | VA: 0x004DD1A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_C_Fall(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  float Floor; // [esp+18h] [ebp-20h]
  float v3; // [esp+18h] [ebp-20h]
  Vec b; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4D)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PSVECScale(&a1->field_904, &a1->field_8B0, 150.0);
      a1->deltaTimeRelated_40C = 6.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 6.0;
      SndCall(8u, 0x23u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->flags_408 |= 0x1000u;
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4E)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -200.0;
      a1->field_8B0.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      a1->flags_408 |= 0x1000u;
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
        if ( em2dFallCatchCk(a1) )
        {
          a1->pos_94.y = pPL->pos_94.y;
          if ( (Rnd() & 1) != 0 || pG->playerHpCur_4FB4 < 0x12C )
            *(_DWORD *)&a1->r_no_0_FC = 0xB01;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0xC01;
        }
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v3 = atan2f(src.z, src.x);
          a1->ang_A0.y = v3;
          em2dSetdLandingEff(a1);
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
            0,
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          a1->r_no_2_FE = 4;
        }
        else
        {
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      return;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_16;
    case 5u:
LABEL_16:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->field_748 <= 2.0943952 )
          *(_DWORD *)&a1->r_no_0_FC = 0x201;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x301;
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
void __cdecl em2d_R1_Dm_Down(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( (a1->flags_408 & 0x4000) != 0 )
    {
      v2 = pFile_380[0x31];
      v3 = pFile_380[0x30];
    }
    else
    {
      v2 = pFile_380[0x58];
      v3 = pFile_380[0x57];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !em2dDownJumpCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0xF01;
  }
}

//======================================================================
// em2d_R1_Dm_Jump
// FO: 0x000DCA70 | RVA: 0x000DD670 | VA: 0x004DD670 | address: VERIFIED
// 1.1.0 FO: 0x000DCB30 | RVA: 0x000DD730 | VA: 0x004DD730 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Dm_Jump(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  float Floor; // [esp+18h] [ebp-2Ch]
  float v5; // [esp+18h] [ebp-2Ch]
  float v6; // [esp+18h] [ebp-2Ch]
  float v7; // [esp+18h] [ebp-2Ch]
  Vec src; // [esp+1Ch] [ebp-28h] BYREF
  Vec b; // [esp+28h] [ebp-1Ch] BYREF
  Vec dst; // [esp+34h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->ang_A0.y = GetXZAngle(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8);
      src.x = 0.0;
      src.y = -1028.3199;
      src.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &a1->pos_94);
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = 0.0;
      a1->field_8B0.z = -100.0;
      PSMTXMultVecSR(a1->mat_C, &a1->field_8B0, &a1->field_8B0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x53)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        if ( MotionMove(a1, 0) )
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor <= -99000.0 )
          goto LABEL_11;
        dst.x = 0.0;
        dst.y = 0.0;
        dst.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &dst, &dst);
        v5 = atan2f(dst.z, dst.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v5;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetdLandingEff(a1);
        a1->r_no_2_FE = 4;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      v6 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( v6 <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = v6;
        if ( v6 > -99000.0 )
        {
          dst.x = 0.0;
          dst.y = 0.0;
          dst.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &dst, &dst);
          v7 = atan2f(dst.z, dst.x);
          v3 = a1->pFile_380;
          a1->ang_A0.y = v7;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)v3 + v3[0x55]),
            (uint16_t *)((char *)v3 + v3[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          em2dSetDownEff(a1);
          a1->r_no_2_FE = 4;
        }
        else
        {
LABEL_11:
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      break;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_15;
    case 5u:
LABEL_15:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x203;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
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
void __cdecl em2d_R1_Dm_Wall(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  float Floor; // [esp+18h] [ebp-50h]
  float v4; // [esp+18h] [ebp-50h]
  Vec dst; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      PSVECScale(&a1->field_904, &a1->field_8B0, 100.0);
      PSVECScale(&a1->field_904, &b, 700.0);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor > -99000.0 )
        {
          b.x = 0.0;
          b.y = 0.0;
          b.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &b, &b);
          v4 = atan2f(b.z, b.x);
          pFile_380 = a1->pFile_380;
          a1->ang_A0.y = v4;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          em2dSetDownEff(a1);
          a1->r_no_2_FE = 2;
        }
        else
        {
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_9;
    case 3u:
LABEL_9:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x203;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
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
void __cdecl em2d_R1_Dm_Ceiling(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  cParts *PartsPtr; // edi
  _DWORD *pFile_380; // eax
  double y; // st7
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  uint32_t v7; // [esp+18h] [ebp-24h]
  float v8; // [esp+18h] [ebp-24h]
  float Floor; // [esp+1Ch] [ebp-20h]
  float v10; // [esp+1Ch] [ebp-20h]
  float v11; // [esp+1Ch] [ebp-20h]
  Vec b; // [esp+20h] [ebp-1Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x52)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v7 = MotionMove(a1, 0);
      cModel::partsWorldCalc(a1);
      PartsPtr = cModel::getPartsPtr(a1, 0);
      Floor = cSatMgr::getFloor(&SatMgr, &PartsPtr->world_70, 0, 600.0, 100000.0, 0);
      if ( Floor <= (double)PartsPtr->world_70.y )
      {
        if ( v7 )
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->pos_94.y = Floor;
        if ( Floor <= -99000.0 )
          goto LABEL_11;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v10 = atan2f(src.z, src.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v10;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetdLandingEff(a1);
        a1->r_no_2_FE = 4;
      }
      break;
    case 2u:
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -200.0;
      a1->field_8B0.z = 0.0;
      y = cModel::getPartsPtr(a1, 0)->world_70.y;
      v5 = a1->pFile_380;
      a1->pos_94.y = y - 250.0;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v5 + v5[0x54]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      v11 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( v11 <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = v11;
        if ( v11 > -99000.0 )
        {
          src.x = 0.0;
          src.y = 0.0;
          src.z = 1.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v8 = atan2f(src.z, src.x);
          v6 = a1->pFile_380;
          a1->ang_A0.y = v8;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)v6 + v6[0x55]),
            (uint16_t *)((char *)v6 + v6[0x56]),
            5u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(a1, 0);
          em2dSetDownEff(a1);
          a1->r_no_2_FE = 4;
        }
        else
        {
LABEL_11:
          a1->be_flag_4 |= 0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 3;
        }
      }
      break;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_15;
    case 5u:
LABEL_15:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 <= 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x203;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xE01;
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
void __cdecl em2d_R1_Die_Wall(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  float Floor; // [esp+18h] [ebp-50h]
  float v4; // [esp+18h] [ebp-50h]
  Vec dst; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      PSVECScale(&a1->field_904, &a1->field_8B0, 100.0);
      PSVECScale(&a1->field_904, &b, 700.0);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXRotRad(m, 0x78, 3.1415927);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &dst, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        b.x = 0.0;
        b.y = 0.0;
        b.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &b, &b);
        v4 = atan2f(b.z, b.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v4;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetdLandingEff(a1);
        a1->r_no_2_FE = 2;
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_7;
    case 3u:
LABEL_7:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x203;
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
void __cdecl em2d_R1_Die_Air(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  float Floor; // [esp+18h] [ebp-20h]
  float v5; // [esp+18h] [ebp-20h]
  float v6; // [esp+18h] [ebp-20h]
  float v7; // [esp+18h] [ebp-20h]
  Vec b; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  a1->flags_408 |= 0x840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->ang_A0.y = GetXZAngle(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8);
      RotMatrix(a1->mat_C, &a1->ang_A0);
      TransMatrix(a1->mat_C, &a1->pos_94);
      ScaleMatrix(a1->mat_C, &a1->scale_AC);
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = 0.0;
      a1->field_8B0.z = -100.0;
      PSMTXMultVecSR(a1->mat_C, &a1->field_8B0, &a1->field_8B0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x53)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        if ( MotionMove(a1, 0) )
          ++a1->r_no_2_FE;
      }
      else
      {
        a1->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v5 = atan2f(src.z, src.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v5;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetdLandingEff(a1);
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      v6 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( v6 <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = v6;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v7 = atan2f(src.z, src.x);
        v3 = a1->pFile_380;
        a1->ang_A0.y = v7;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v3 + v3[0x55]),
          (uint16_t *)((char *)v3 + v3[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetDownEff(a1);
        a1->r_no_2_FE = 4;
      }
      return;
    case 4u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_12;
    case 5u:
LABEL_12:
      a1->flags_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x203;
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
void __cdecl em2d_R1_Die_Ceiling(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  float Floor; // [esp+18h] [ebp-50h]
  float v4; // [esp+18h] [ebp-50h]
  Vec b; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec src; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      a1->field_8B0.x = 0.0;
      a1->field_8B0.y = -200.0;
      a1->field_8B0.z = 0.0;
      a1->pos_94.y = a1->pos_94.y - 1000.0;
      TransMatrix(a1->mat_C, &a1->pos_94);
      PSMTXRotRad(m, 0x79, 3.1415927);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->flags_408 |= 0x4000u;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
      Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
      PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      if ( Floor <= (double)a1->pos_94.y )
      {
        em2dSetFallMatrix(a1);
        MotionMove(a1, 0);
      }
      else
      {
        a1->pos_94.y = Floor;
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v4 = atan2f(src.z, src.x);
        pFile_380 = a1->pFile_380;
        a1->ang_A0.y = v4;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x55]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          5u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        MotionMove(a1, 0);
        em2dSetdLandingEff(a1);
        a1->r_no_2_FE = 2;
      }
      return;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_7;
    case 3u:
LABEL_7:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x203;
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
//======================================================================
void __usercall em2dRouteCk(cEm2d *a1@<esi>)
{
  double v1; // st7
  double v2; // st6
  double v3; // st6
  double v4; // st6
  float z; // eax
  double v6; // st7
  double v7; // st4
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st6
  double v12; // st4
  double v13; // st6
  double v14; // st4
  double v15; // st5
  double v16; // st6
  double v17; // st7
  float x; // edx
  float y; // eax
  float v20; // ecx
  double v21; // st7
  cPlayer *v22; // edx
  double v23; // st7
  int flags_408; // ecx
  double Guard_r_3D4; // st6
  unsigned int v26; // ecx
  double v27; // st6
  float v28; // [esp+10h] [ebp-5Ch]
  float v29; // [esp+10h] [ebp-5Ch]
  float v30; // [esp+10h] [ebp-5Ch]
  float v31; // [esp+10h] [ebp-5Ch]
  float v32; // [esp+10h] [ebp-5Ch]
  float v33; // [esp+10h] [ebp-5Ch]
  float v34; // [esp+10h] [ebp-5Ch]
  float v35; // [esp+10h] [ebp-5Ch]
  float v36; // [esp+10h] [ebp-5Ch]
  float v37; // [esp+10h] [ebp-5Ch]
  Vec pos1; // [esp+14h] [ebp-58h] BYREF
  Vec src; // [esp+20h] [ebp-4Ch] BYREF
  Vec dst; // [esp+2Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+38h] [ebp-34h] BYREF

  if ( a1->hp_324 <= 0 || a1->r_no_0_FC && RouteCkTiming(a1) )
    return;
  if ( (a1->flags_408 & 0x800) != 0 )
  {
    GetPlPos(&a1->playerPos_758, 10.0, 0);
    v28 = Muku(&a1->pos_94, &a1->playerPos_758, a1->ang_A0.y, 3.1415927);
    a1->field_734 = v28;
    v1 = 0.0;
    v2 = v28;
    if ( v28 < 0.0 )
      v2 = -v2;
    v29 = v2;
    v3 = v29;
  }
  else
  {
    RouteCkToPos(a1, &pPL->pos_94, &a1->playerPos_758, 0, 0);
    v30 = Muku(&a1->pos_94, &a1->playerPos_758, a1->ang_A0.y, 3.1415927);
    a1->field_734 = v30;
    v1 = 0.0;
    v4 = v30;
    if ( v30 < 0.0 )
      v4 = -v4;
    v31 = v4;
    v3 = v31;
  }
  a1->field_738 = v3;
  if ( !a1->r_no_0_FC )
  {
    a1->field_734 = v1;
    a1->field_738 = v1;
    a1->l_pl_378 = 100000000.0;
  }
  src.x = pPL->pos_94.x;
  src.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  src.y = src.y + 1800.0;
  src.z = z;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &src, &dst);
  v32 = atan2f(dst.z, dst.x);
  a1->field_7B0 = v32;
  v6 = v32;
  if ( v32 < 0.0 )
    v6 = -v6;
  a1->flags_408 &= ~1u;
  v33 = v6;
  a1->field_7B4 = v33;
  if ( a1->r_no_0_FC )
  {
    dst = cModel::getPartsPtr(a1, 0)->world_70;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &dst, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      a1->flags_408 |= 1u;
  }
  if ( a1->set_395 == 1 )
  {
    v7 = a1->pos_94.x - pPL->pos_94.x;
    v8 = v7 * v7;
    v9 = a1->pos_94.y - pPL->pos_94.y;
    v10 = v8;
    v11 = a1->pos_94.z - pPL->pos_94.z;
    v34 = v9 * v9 + v10 + v11 * v11;
    a1->field_750 = SQRTF(v34);
    v12 = a1->position_old_784.x - pPL->pos_94.x;
    v13 = v12 * v12;
    v14 = a1->position_old_784.y - pPL->pos_94.y;
    v15 = v13;
    v16 = a1->position_old_784.z - pPL->pos_94.z;
    v35 = v14 * v14 + v15 + v16 * v16;
    v17 = SQRTF(v35);
  }
  else
  {
    a1->field_750 = RouteCkPosToPosDis(&a1->pos_94, &pPL->pos_94);
    v17 = RouteCkPosToPosDis(&a1->position_old_784, &pPL->pos_94);
  }
  x = a1->playerPos_758.x;
  a1->field_754 = v17;
  y = a1->playerPos_758.y;
  v20 = a1->playerPos_758.z;
  a1->field_744 = a1->field_734;
  v21 = a1->field_738;
  a1->field_770.x = x;
  a1->field_748 = v21;
  a1->field_770.y = y;
  a1->field_770.z = v20;
  a1->playerDistance_mb_74C = a1->l_pl_378;
  v22 = pPL;
  a1->flags_408 &= ~4u;
  v23 = a1->field_754;
  flags_408 = a1->flags_408;
  a1->player_77C = v22;
  Guard_r_3D4 = a1->Guard_r_3D4;
  if ( (flags_408 & 0x8000) != 0 )
  {
    if ( Guard_r_3D4 <= v23 )
      goto LABEL_27;
    v26 = flags_408 & 0xFFFF7FFF;
  }
  else
  {
    if ( Guard_r_3D4 + 10000.0 >= v23 )
      goto LABEL_27;
    v26 = flags_408 | 0x8000;
  }
  a1->flags_408 = v26;
LABEL_27:
  em2dReturnPosCk(a1);
  if ( (a1->flags_408 & 0x8000) != 0 )
  {
    RouteCkToPos(a1, &a1->position_old_784, &a1->field_770, 0, 0);
    v36 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 3.1415927);
    a1->field_744 = v36;
    v27 = v36;
    if ( v36 < 0.0 )
      v27 = -v27;
    v37 = v27;
    a1->field_748 = v37;
    if ( !a1->r_no_0_FC )
    {
      a1->field_744 = 0.0;
      a1->field_748 = 0.0;
    }
  }
}

//======================================================================
// em2dAtkCk
// FO: 0x000DEB80 | RVA: 0x000DF780 | VA: 0x004DF780 | address: VERIFIED
// 1.1.0 FO: 0x000DEC40 | RVA: 0x000DF840 | VA: 0x004DF840 | code: same
// called by: em2d_R1_A_Atk, em2d_R1_Atk, em2d_R1_CriticalAtk, em2d_R1_W_Atk
//======================================================================
int __usercall em2dAtkCk@<eax>(cEm2d *a1@<eax>, int a2, int a3)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  int v7; // eax
  cPlayer *v8; // eax
  bool v9; // cc
  cPlayer *v10; // eax
  char v11; // [esp+14h] [ebp-4h]

  if ( a1->field_935 )
    return 0;
  PartsPtr = cModel::getPartsPtr(a1, a3);
  p_world_70 = &PartsPtr->world_70;
  v7 = EmAtkHitCk(&stru_7F62A0[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v11 = v7;
  if ( !v7 )
    return 0;
  if ( (v7 & 1) != 0 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 == 2 )
        {
          pPL->m_DmgInfo_328.m_PosFrom_8 = a1->pos_94;
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x25u, 0x26u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          pG->playerHpCur_4FB4 = 0;
          SetPlDamage(a1, plem2d_CriticalHit);
        }
LABEL_19:
        LOBYTE(v7) = v11;
        a1->field_935 = 1;
        goto LABEL_20;
      }
      v8 = pPL;
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = a1->pos_94.x;
        v8->m_DmgInfo_328.m_PosFrom_8.y = a1->pos_94.y;
        v8->m_DmgInfo_328.m_PosFrom_8.z = a1->pos_94.z;
        EmPlBloodSet2(a1, p_world_70, 1u, 0x25u, 0xDu);
      }
      else
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = a1->pos_94.x;
        v8->m_DmgInfo_328.m_PosFrom_8.y = a1->pos_94.y;
        v8->m_DmgInfo_328.m_PosFrom_8.z = a1->pos_94.z;
        EmPlBloodSet2(a1, p_world_70, 1u, 0x25u, 0x1Cu);
      }
      v9 = pG->playerHpCur_4FB4 <= 0;
    }
    else
    {
      v10 = pPL;
      if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = a1->pos_94.x;
        v10->m_DmgInfo_328.m_PosFrom_8.y = a1->pos_94.y;
        v10->m_DmgInfo_328.m_PosFrom_8.z = a1->pos_94.z;
        EmPlBloodSet2(a1, p_world_70, 1u, 0x25u, 0xEu);
      }
      else
      {
        pPL->m_DmgInfo_328.m_PosFrom_8.x = a1->pos_94.x;
        v10->m_DmgInfo_328.m_PosFrom_8.y = a1->pos_94.y;
        v10->m_DmgInfo_328.m_PosFrom_8.z = a1->pos_94.z;
        EmPlBloodSet2(a1, p_world_70, 1u, 0x25u, 0x1Bu);
      }
      v9 = pG->playerHpCur_4FB4 <= 0;
    }
    if ( v9 )
      em2dPlHeadLost((cPlayer *)a1);
    goto LABEL_19;
  }
LABEL_20:
  if ( (v7 & 2) != 0 )
  {
    EmSubBloodSet(a1, p_world_70, 1u, 0xFFu, 0xFFu);
    a1->field_935 = 1;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em2dStayCk
// FO: 0x000DEE70 | RVA: 0x000DFA70 | VA: 0x004DFA70 | address: VERIFIED
// 1.1.0 FO: 0x000DEF30 | RVA: 0x000DFB30 | VA: 0x004DFB30 | code: same
// called by: em2dAirNextRtnSet, em2d_R1_A_Wait
//======================================================================
BOOL __cdecl em2dStayCk(cEm2d *a1)
{
  unsigned int v1; // ebx
  uint32_t v2; // edi
  cEm2d *v3; // esi

  v1 = 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  do
  {
    v3 = (cEm2d *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1
      && v3->id_100 == 0x2D
      && v3->hp_324 > 0
      && v3 != a1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && (v3->flags_408 & 0x200) != 0
      && a1->l_pl_378 > (double)v3->l_pl_378 )
    {
      ++v1;
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  return v1 < 3 || a1->l_pl_378 > 64000000.0;
}

//======================================================================
// em2dDoorOpenCk
// FO: 0x000DEF60 | RVA: 0x000DFB60 | VA: 0x004DFB60 | address: VERIFIED
// 1.1.0 FO: 0x000DF020 | RVA: 0x000DFC20 | VA: 0x004DFC20 | code: same
// called by: em2d_R1_A_Walk, em2d_R1_Walk
//======================================================================
void __fastcall em2dDoorOpenCk(cEm2d *a1)
{
  uint32_t i; // ebx
  cEmDoor *v2; // esi
  Vec *p_pos_94; // edi
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  double z; // st7
  uint32_t v11; // eax
  cEm2d *v12; // [esp+18h] [ebp-18h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v12 = a1;
  if ( a1->field_8F8 % 0xA == 5 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      v2 = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
      if ( (v2->be_flag_4 & 0x201) != 1 )
        continue;
      if ( v2->id_100 != 0x51 )
        continue;
      if ( v2->hp_324 <= 0 )
        continue;
      p_pos_94 = &a1->pos_94;
      v4 = a1->pos_94.x - v2->pos_94.x;
      v5 = v4 * v4;
      v6 = a1->pos_94.y - v2->pos_94.y;
      v7 = v5;
      v8 = a1->pos_94.z - v2->pos_94.z;
      v13 = v6 * v6 + v7 + v8 * v8;
      if ( v13 > 6250000.0 )
        continue;
      v14 = Muku2(v2->base_dir_7A0, a1->ang_A0.y, 3.1415927);
      v9 = v14;
      if ( v14 < 0.0 )
      {
        v14 = -v9;
        v9 = v14;
      }
      if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
      {
        PSMTXMultVec(v2->base_im_7D4, p_pos_94, &dst);
        z = dst.z;
        if ( v14 >= 1.570796370506287 )
        {
          if ( dst.z >= 0.0 && z <= 800.0 )
          {
LABEL_17:
            if ( v2->Width_42C >= (double)dst.x && -v2->Width_42C <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              v11 = cEmDoor::ckOpen(v2) - 1;
              if ( v11 )
              {
                if ( v11 - 1 >= 2 )
                  cEmDoor::setOpen(v2, p_pos_94, 0, 0, 0);
              }
            }
          }
        }
        else if ( dst.z <= 0.0 && z >= -800.0 )
        {
          goto LABEL_17;
        }
      }
      a1 = v12;
    }
  }
}

//======================================================================
// em2dFootSeMove
// FO: 0x000DF1F0 | RVA: 0x000DFDF0 | VA: 0x004DFDF0 | address: VERIFIED
// 1.1.0 FO: 0x000DF2B0 | RVA: 0x000DFEB0 | VA: 0x004DFEB0 | code: same
// called by: cEm2d::move
//======================================================================
void __thiscall em2dFootSeMove(cEm2d *this)
{
  unsigned __int8 v2; // al
  int v3; // ebx
  int v4; // eax
  cParts *PartsPtr; // edi
  Vec *p_world_70; // edi
  WORD curRoomId_4FAC; // ax
  double v8; // st7
  float z; // ecx
  cParts *v10; // [esp+8h] [ebp-14h]
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  v2 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    switch ( v2 )
    {
      case 1u:
        v4 = 0x12;
        goto LABEL_5;
      case 2u:
        v4 = 0x16;
LABEL_5:
        PartsPtr = cModel::getPartsPtr(this, v4);
        v10 = cModel::getPartsPtr(this, 0);
        if ( this->field_904.y < -0.8999999761581421 )
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x25u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( this->field_904.y > 0.69999999 )
        {
          p_world_70 = &PartsPtr->world_70;
          if ( ChkWaterEffectEnable(p_world_70) )
          {
            BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
            if ( (this->flags_408 & 0x80000) != 0
              && ((curRoomId_4FAC = pG->curRoomId_4FAC, curRoomId_4FAC == 0x205) || curRoomId_4FAC == 0x21D) )
            {
              v8 = this->float91C;
              z = p_world_70->z;
              pOfs.x = p_world_70->x;
              pOfs.y = v8;
              pOfs.z = z;
              EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 0x14u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              if ( v3 )
              {
                if ( v3 == 1 )
                  SndCall(8u, 0x2Cu, &v10->world_70, this->id_100, 0, this);
              }
              else
              {
                SndCall(8u, 0x2Bu, &v10->world_70, this->id_100, 0, this);
              }
            }
            else
            {
              EstSet_0(0, 0xFFFFFFFF, p_world_70, 0, 0x25u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
              if ( v3 )
              {
                if ( v3 == 1 )
                  SndCall(8u, 3u, &v10->world_70, this->id_100, 0, this);
              }
              else
              {
                SndCall(8u, 2u, &v10->world_70, this->id_100, 0, this);
              }
            }
          }
        }
        break;
      case 5u:
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        em2dSetdLandingEff(this);
        break;
      case 6u:
        BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
        em2dSetDownEff(this);
        break;
      case 8u:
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
//======================================================================
int __thiscall em2dToCeilingCk(cEm2d *this)
{
  float x; // eax
  float z; // edx
  Vec pos0; // [esp+4h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+10h] [ebp-10h] BYREF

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
  *(_DWORD *)&this->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em2dAirNextRtnSet
// FO: 0x000DF5B0 | RVA: 0x000E01B0 | VA: 0x004E01B0 | address: VERIFIED
// 1.1.0 FO: 0x000DF670 | RVA: 0x000E0270 | VA: 0x004E0270 | code: same
// called by: em2d_R1_A_Atk, em2d_R1_A_Back, em2d_R1_A_Catch, em2d_R1_A_CatchKick, em2d_R1_A_Down, em2d_R1_A_Step, em2d_R1_A_Turn180, em2d_R1_A_Up (+2 more)
//======================================================================
void __usercall em2dAirNextRtnSet(cEm2d *a1@<eax>)
{
  float v2; // [esp+14h] [ebp-4h]
  float Floor; // [esp+14h] [ebp-4h]
  float Ceiling; // [esp+14h] [ebp-4h]

  if ( (a1->flags_408 & 0x8000) != 0 )
    goto LABEL_2;
  if ( a1->deltaTimeRelated_8E8 <= 0.0 && a1->l_pl_378 < 9000000.0 && a1->field_738 < 0.7853981852531433 )
  {
    v2 = a1->pos_94.y - pPL->pos_94.y;
    if ( v2 < 1000.0 && v2 > -200.0 )
    {
      Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
      if ( (Rnd() & 1) != 0 && a1->l_pl_378 > 12250000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x2301;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x2401;
      return;
    }
  }
  if ( em2dLockCk(a1) && Rnd() % 0xA >= 7 )
  {
LABEL_33:
    *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
    return;
  }
  if ( a1->deltaTimeRelated_8E8 > 0.0 || !em2dStayCk(a1) || (a1->flags_408 & 0x200) == 0 )
  {
    if ( a1->l_pl_378 >= 16000000.0 )
    {
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
      return;
    }
    goto LABEL_35;
  }
  if ( a1->field_748 > 1.570796370506287 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x2201;
    return;
  }
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor + 2000.0 < a1->pos_94.y
    && pPL->pos_94.y + 1000.0 < a1->pos_94.y
    && ((Rnd() & 1) != 0 || a1->l_pl_378 < 9000000.0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x2101;
    return;
  }
  if ( pPL->pos_94.y + 1000.0 > a1->pos_94.y && a1->l_pl_378 > 9000000.0 && (Rnd() & 3) == 0 )
  {
    Ceiling = Em2dGetCeiling(a1);
    if ( a1->pos_94.y + 4000.0 < Ceiling )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2001;
      return;
    }
  }
  if ( !em2dToGround(a1) )
  {
    if ( (Rnd() & 3) != 0 && a1->l_pl_378 > 16000000.0 )
    {
LABEL_2:
      *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
      return;
    }
    if ( (Rnd() & 3) != 0 )
      goto LABEL_33;
LABEL_35:
    *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em2dSomebodyFindCk
// FO: 0x000DF9C0 | RVA: 0x000E05C0 | VA: 0x004E05C0 | address: VERIFIED
// 1.1.0 FO: 0x000DFA80 | RVA: 0x000E0680 | VA: 0x004E0680 | code: same
// called by: em2dFindCk
//======================================================================
int __cdecl em2dSomebodyFindCk(cEm2d *a1)
{
  uint32_t i; // edi
  cEm *v3; // esi
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  float v10; // [esp+14h] [ebp+8h]

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v3 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v3->be_flag_4 & 0x201) == 1
      && v3->id_100 == 0x2D
      && v3->hp_324 > 0
      && v3 != a1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && ((int)v3[1].__vftable & 0x200) != 0 )
    {
      v4 = a1->pos_94.x - v3->pos_94.x;
      v5 = v4 * v4;
      v6 = a1->pos_94.y - v3->pos_94.y;
      v7 = v5;
      v8 = a1->pos_94.z - v3->pos_94.z;
      v10 = v6 * v6 + v7 + v8 * v8;
      if ( (a1->flags_408 & 0x800) != 0 )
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
//======================================================================
void __thiscall cEm2d::setReset(cEm2d *this, Vec *pos, Vec *ang)
{
  SAT_TYPE m_flag_1A; // cx
  float y; // ecx
  float z; // edx
  float v7; // eax
  float v8; // eax
  float v9; // ecx
  float x; // edx
  double v11; // st7
  _DWORD *pFile_380; // eax
  cParts *i; // esi
  float v14; // eax
  float v15; // ecx
  float v16; // edx
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  m_flag_1A = this->atari_2B4.m_flag_1A;
  this->invisible_factor_154 = 1.0;
  this->atari_2B4.m_flag_1A = m_flag_1A & 0xFCF7 | 0x300;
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
  if ( pG->curRoomId_4FAC == 0x213 )
  {
    this->pos_94.x = 0.0;
    this->pos_94.y = 6000.0;
    this->pos_94.z = -52632.0;
    v11 = fRand1_1();
    pFile_380 = this->pFile_380;
    this->ang_A0.y = v11 * 3.141592741012573;
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x67]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    *(_DWORD *)&this->r_no_0_FC = 0x1D01;
    this->deltaTimeRelated_8E4 = 30.0;
    this->deltaTimeRelated_8E4 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  this->deltaTimeRelated_8E4 = 30.0;
  this->deltaTimeRelated_8E4 = 1.0 - pG->deltaTime_70 + 30.0;
  if ( this->set_395 == 1 )
    *(_DWORD *)&this->r_no_0_FC = 0x1D01;
  MotionMove(this, 0);
  ((void (__cdecl *)())em2d_R1_move_tbl[2 * this->r_no_1_FD])();
  em2d_R1_move_tbl_4[2 * this->r_no_1_FD](this);
  cModel::partsWorldCalc(this);
  for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
  {
    v14 = i->world_70.x;
    v15 = i->world_70.y;
    v16 = i->world_70.z;
    i->world_old_7C.x = v14;
    i->world_old2_88.x = v14;
    i->world_old_7C.y = v15;
    i->world_old2_88.y = v15;
    i->world_old_7C.z = v16;
    i->world_old2_88.z = v16;
  }
}

//======================================================================
// em2dHumSeMove
// FO: 0x000DFE50 | RVA: 0x000E0A50 | VA: 0x004E0A50 | address: VERIFIED
// 1.1.0 FO: 0x000DFF10 | RVA: 0x000E0B10 | VA: 0x004E0B10 | code: same
// called by: cEm2d::move
//======================================================================
void __usercall em2dHumSeMove(cEm2d *a1@<edi>)
{
  int flags_408; // eax
  uint8_t v2; // al
  double v3; // st7
  double v4; // st6
  Vec *p_pos_94; // ecx
  uint32_t v6; // ebx
  double v7; // rt0
  float *v8; // esi
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  float v14; // [esp+4h] [ebp-18h]
  float v15; // [esp+8h] [ebp-14h]
  float *p_z; // [esp+Ch] [ebp-10h]
  CAMERA_POINT *p_CamPoint_A4; // [esp+10h] [ebp-Ch]
  float *p_y; // [esp+14h] [ebp-8h]
  unsigned int v19; // [esp+18h] [ebp-4h]

  flags_408 = a1->flags_408;
  if ( (flags_408 & 0x40000) == 0 )
  {
    if ( (flags_408 & 0x100000) != 0 )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_939, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_939, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_939, a1);
      a1->flags_408 &= ~0x100000u;
    }
    return;
  }
  if ( (flags_408 & 0x100000) == 0 )
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 0x27u, ESP_CORE_FLAG_NONE, a1->field_939, a1, 0);
    a1->flags_408 |= 0x100000u;
  }
  v2 = a1->field_93C;
  if ( v2 )
  {
    a1->field_93C = v2 - 1;
    return;
  }
  v3 = pG->Camera_74.CamPoint_A4.Campos_0.y - a1->pos_94.y;
  p_y = &pG->Camera_74.CamPoint_A4.Campos_0.y;
  v4 = pG->Camera_74.CamPoint_A4.Campos_0.x - a1->pos_94.x;
  p_CamPoint_A4 = &pG->Camera_74.CamPoint_A4;
  p_pos_94 = &a1->pos_94;
  v6 = 0;
  p_z = &pG->Camera_74.CamPoint_A4.Campos_0.z;
  v19 = 0;
  v7 = pG->Camera_74.CamPoint_A4.Campos_0.z - a1->pos_94.z;
  v14 = v3 * v3 + v4 * v4 + v7 * v7;
  if ( !EmMgr.m_nArray_8 )
  {
LABEL_20:
    a1->field_93C = 0x1D;
    SndCall(8u, 0x32u, p_pos_94, a1->id_100, 0, a1);
    return;
  }
  do
  {
    v8 = (float *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    if ( ((_DWORD)v8[1] & 0x201) == 1
      && *((_BYTE *)v8 + 0x100) == 0x2D
      && *((__int16 *)v8 + 0x192) > 0
      && v8 != (float *)a1 )
    {
      if ( cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE) )
      {
        if ( ((_DWORD)v8[0x102] & 0x40000) != 0 )
        {
          v9 = p_CamPoint_A4->Campos_0.x - v8[0x25];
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
    p_pos_94 = &a1->pos_94;
    goto LABEL_20;
  }
}

//======================================================================
// cEm2d::move
// FO: 0x000E00C0 | RVA: 0x000E0CC0 | VA: 0x004E0CC0 | address: VERIFIED
// 1.1.0 FO: 0x000E0180 | RVA: 0x000E0D80 | VA: 0x004E0D80 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm2d::move(cEm2d *this)
{
  bool v2; // c0
  Vec *p_pos_94; // ebx
  double y; // st7
  bool v5; // c0
  bool v6; // c3
  double v7; // st7
  float *p_deltaTimeRelated_8E4; // ecx
  double v9; // st6
  double v10; // st5
  int flags_408; // eax
  cAtariInfo *p_atari_2B4; // ecx
  double v13; // st7
  double x; // st6
  char byte93A; // al
  float a4; // [esp+4h] [ebp-20h]
  float v17; // [esp+18h] [ebp-Ch]
  float Floor; // [esp+1Ch] [ebp-8h]
  float src; // [esp+1Ch] [ebp-8h]
  SAT_TYPE m_flag_1A; // [esp+1Ch] [ebp-8h]
  float v21; // [esp+1Ch] [ebp-8h]
  float Ret; // [esp+20h] [ebp-4h] BYREF

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->r_no_0_FC )
    em2dDmCk(this);
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  v2 = this->deltaTimeRelated_8E8 > 0.0;
  this->flags_408 &= 0xFFD0E601;
  if ( v2 )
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
  p_pos_94 = &this->pos_94;
  this->float91C = this->pos_94.y - 99999.0;
  if ( GetWaterHeight(&this->pos_94, &Ret) )
  {
    y = this->pos_94.y;
    v5 = Ret < y;
    v6 = Ret == y;
    v7 = Ret;
    if ( !v5 && !v6 )
    {
      this->flags_408 |= 0x80000u;
      this->float91C = v7;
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
  p_deltaTimeRelated_8E4 = &this->deltaTimeRelated_8E4;
  if ( this->deltaTimeRelated_8E4 > 0.0 )
  {
    *p_deltaTimeRelated_8E4 = *p_deltaTimeRelated_8E4 - pG->deltaTime_70;
    this->m_DmgInfo_328.m_Timer_5 = 2;
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( FixedFrame::operator==(p_deltaTimeRelated_8E4, 0) )
      this->atari_2B4.m_flag_1A |= 0x300u;
  }
  cModel::partsWorldCalc(this);
  em2dScaleCompress(this);
  Floor = cSatMgr::getFloor(&SatMgr, &this->pos_94, 0, 600.0, 100000.0, 0);
  if ( this->pos_94.y - 100.0 > Floor )
    this->flags_408 |= 0x200000u;
  v9 = this->pos_old_110.x - p_pos_94->x;
  v10 = this->pos_old_110.z - this->pos_94.z;
  src = v10 * v10 + v9 * v9;
  v17 = SQRTF(src);
  m_flag_1A = this->atari_2B4.m_flag_1A;
  if ( (this->flags_408 & 0x1000) != 0 )
    this->atari_2B4.m_flag_1A &= ~0x200u;
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  flags_408 = this->flags_408;
  a4 = 550.0;
  p_atari_2B4 = &this->atari_2B4;
  if ( (flags_408 & 0x800) != 0 )
  {
    cAtariInfo::set(p_atari_2B4, 600.0, a4, 5);
LABEL_38:
    cSatMgr::checkAir(&SatMgr, this, (uint32_t)&unk_980800);
    goto LABEL_40;
  }
  if ( (flags_408 & 0xE0) != 0 )
  {
    cAtariInfo::set(p_atari_2B4, 180.0, a4, 5);
    if ( (this->flags_408 & 0x20) != 0 )
      goto LABEL_40;
    goto LABEL_38;
  }
  cAtariInfo::set(p_atari_2B4, 600.0, a4, 5);
  cSatMgr::check(&SatMgr, this, 0);
LABEL_40:
  v13 = this->pos_94.z - this->pos_old_110.z;
  x = p_pos_94->x;
  this->atari_2B4.m_flag_1A = m_flag_1A;
  v21 = v13 * v13 + (x - this->pos_old_110.x) * (x - this->pos_old_110.x);
  if ( v17 * 0.5 <= SQRTF(v21) )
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
void __cdecl em2d_R1_Walk(cEm2d *a1)
{
  double v1; // st7
  double v2; // st6
  double v3; // st5
  double v4; // st7
  double v5; // st6
  float a5; // [esp+4h] [ebp-34h]
  float scale; // [esp+8h] [ebp-30h]
  float Floor; // [esp+18h] [ebp-20h]
  float v9; // [esp+18h] [ebp-20h]
  float v10; // [esp+18h] [ebp-20h]
  float v11; // [esp+18h] [ebp-20h]
  float v12; // [esp+18h] [ebp-20h]
  float v13; // [esp+18h] [ebp-20h]
  float v14; // [esp+18h] [ebp-20h]
  Vec b; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    if ( (Rnd() & 3) == 0 || a1->r_no_3_FF )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        5u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    v1 = 0.0;
    a1->field_414 = Rnd() & 1;
    if ( a1->deltaTimeRelated_8F0 > 0.0 )
      a1->field_414 = 0;
    if ( pG->playerHpCur_4FB4 < 0x2BC )
    {
      v1 = 0.0;
      if ( !(Rnd() % 3) )
        a1->field_414 = 2;
    }
    a1->field_8B0.x = v1;
    a1->field_8B0.y = v1;
    a1->field_8B0.z = v1;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  scale = 0.19634955;
  a5 = a1->ang_A0.y;
  if ( (a1->flags_408 & 0x8000) != 0 )
    v9 = Muku(&a1->pos_94, &a1->field_770, a5, scale) + a1->ang_A0.y;
  else
    v9 = Muku(&a1->pos_94, &a1->playerPos_758, a5, scale) + a1->ang_A0.y;
  a1->ang_A0.y = v9;
  a1->ang_A0.y = LIMIT_ANGLE(v9);
  MotionMove(a1, 0);
LABEL_20:
  em2dDoorOpenCk(a1);
  if ( em2dJumpDownCk(a1) || em2dWallOverCk(a1) )
    return;
  if ( (a1->flags_408 & 0x8000) != 0 )
  {
    v2 = a1->pos_94.x - a1->position_old_784.x;
    v3 = a1->pos_94.z - a1->position_old_784.z;
    v10 = v3 * v3 + v2 * v2;
    if ( v10 >= 4000000.0 )
      return;
    goto LABEL_24;
  }
  if ( !em2dLockCk(a1) )
    goto LABEL_29;
  a1->deltaTimeRelated_910 = pG->deltaTime_70 + a1->deltaTimeRelated_910;
  if ( a1->deltaTimeRelated_910 > 5.0 )
  {
    if ( (Rnd() & 3) == 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
LABEL_29:
    v4 = 0.0;
    a1->deltaTimeRelated_910 = 0.0;
    goto LABEL_31;
  }
  v4 = 0.0;
LABEL_31:
  if ( v4 >= a1->deltaTimeRelated_8E8 )
  {
    v11 = a1->pos_94.y - pPL->pos_94.y;
    v5 = v11;
    if ( v11 < v4 )
    {
      v12 = -v5;
      v5 = v12;
    }
    if ( (a1->flags_408 & 1) != 0 && v5 < 500.0 )
    {
      if ( a1->l_pl_378 < 4000000.0 && a1->field_738 < 0.7853981852531433 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 < 2u && (a1->r_no_0_FC != 1 || a1->r_no_1_FD != 1) && Rnd() % 0xA >= 5 )
        {
          a1->deltaTimeRelated_8E8 = 30.0;
          a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
          return;
        }
        if ( (a1->flags_408 & 0x200000) == 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x601;
          return;
        }
      }
      if ( em2dScreenInCk(a1) )
      {
        if ( pG->dynamicDifficultyLevel_4F98 < 2u
          && !FixedFrame::operator bool(&a1->deltaTimeRelated_8EC)
          && Rnd() % 0xA >= 5 )
        {
          a1->deltaTimeRelated_8EC = 150.0;
          a1->deltaTimeRelated_8EC = 1.0 - pG->deltaTime_70 + 150.0;
        }
        if ( !FixedFrame::operator bool(&a1->deltaTimeRelated_8EC) )
        {
          if ( a1->type_101 == 4 && a1->field_414 == 1 )
            a1->field_414 = 0;
          if ( a1->field_414 == 1 )
          {
            if ( a1->l_pl_378 > 9000000.0
              && a1->l_pl_378 < 16000000.0
              && a1->field_738 < 0.7853981852531433
              && (a1->flags_408 & 0x200000) == 0 )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x701;
              return;
            }
          }
          else if ( a1->field_414 == 2 )
          {
            if ( a1->l_pl_378 > 9000000.0
              && a1->l_pl_378 < 16000000.0
              && a1->field_738 < 0.7853981852531433
              && (a1->flags_408 & 0x200000) == 0 )
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x901;
              return;
            }
          }
          else if ( a1->l_pl_378 > 6250000.0
                 && a1->l_pl_378 < 12250000.0
                 && a1->field_738 < 0.7853981852531433
                 && (a1->flags_408 & 0x200000) == 0 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0xA01;
            return;
          }
        }
      }
      v4 = 0.0;
    }
    if ( (a1->flags_408 & 0x2000) != 0 )
      goto LABEL_85;
    if ( (a1->flag_3D0 & 0x40000000) != 0 )
      goto LABEL_85;
    if ( (pG->frameCounter_530C & 3) == (a1->emListIndex_3A0 & 3) )
      goto LABEL_85;
    b.x = v4;
    b.y = 500.0;
    src.y = 500.0;
    b.z = v4;
    src.x = v4;
    src.z = 1000.0;
    PSMTXMultVec(a1->mat_C, &b, &b);
    PSMTXMultVec(a1->mat_C, &src, &src);
    if ( !cSatMgr::hitCheck(&SatMgr, &b, &src, 0, 0, (SAT_TYPE)0, 0x383830u) || em2dNoWallCk(a1) )
    {
LABEL_85:
      if ( a1->l_pl_378 >= 1440000.0
        || (v13 = a1->mat_C[1][3] - pPL->pos_94.y, fabsf(v13) >= 500.0)
        || a1->field_738 <= 1.0471976
        || a1->field_738 >= 1.919862230618795 )
      {
        ++a1->int8F4;
        if ( !em2dFallCk(a1) && a1->field_8F8 % 0xA == 9 )
          em2dToAirCk(a1);
      }
      else
      {
        src.x = 0.0;
        src.y = 0.0;
        src.z = 1.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v14 = atan2f(src.z, src.x);
        a1->ang_A0.y = v14;
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
    }
    else
    {
      a1->field_904.x = 0.0;
      a1->field_904.y = 1.0;
      a1->field_904.z = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
  else
  {
    if ( a1->l_pl_378 >= 2250000.0 || a1->field_738 >= 0.7853981852531433 )
    {
LABEL_24:
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
      return;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
}

//======================================================================
// em2d_R1_Atk
// FO: 0x000E10B0 | RVA: 0x000E1CB0 | VA: 0x004E1CB0 | address: VERIFIED
// 1.1.0 FO: 0x000E1170 | RVA: 0x000E1D70 | VA: 0x004E1D70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Atk(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  int v3; // edx
  uint8_t v4; // al
  GLOBAL_WK *v5; // eax
  GLOBAL_WK *v6; // ecx
  float scale; // [esp+8h] [ebp-24h]
  float Floor; // [esp+18h] [ebp-14h]
  float v9; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x10000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    scale = 0.0;
    pFile_380 = a1->pFile_380;
    v2 = pFile_380[0x23];
    v3 = pFile_380[0x22];
    if ( a1->field_734 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        scale,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v3),
        (uint16_t *)((char *)pFile_380 + v2),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        scale,
        0);
    v4 = Rnd();
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->int8F4 = 0;
    a1->field_8FC = (v4 & 1) != 0 ? 0xC8 : 0;
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->field_935 = 0;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    v9 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.15707964) + a1->ang_A0.y;
    a1->ang_A0.y = v9;
    a1->ang_A0.y = LIMIT_ANGLE(v9);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_8FC = 0;
    a1->deltaTimeRelated_8E8 = 100.0;
    v5 = pG;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    v6 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      a1->deltaTimeRelated_8E8 = 75.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v5->deltaTime_70 + 75.0;
    }
    if ( v6->dynamicDifficultyLevel_4F98 >= 4u )
    {
      a1->deltaTimeRelated_8E8 = 60.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v5->deltaTime_70 + 60.0;
    }
    if ( v6->dynamicDifficultyLevel_4F98 >= 7u )
    {
      a1->deltaTimeRelated_8E8 = 45.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v5->deltaTime_70 + 45.0;
    }
    if ( v6->dynamicDifficultyLevel_4F98 == 0xA )
    {
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v5->deltaTime_70 + 30.0;
    }
    if ( a1->field_935 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1000501;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(a1, 0, 0xB);
      em2dAtkCk(a1, 0, 0xC);
      em2dAtkCk(a1, 0, 0xD);
    }
    else
    {
      em2dAtkCk(a1, 0, 7);
      em2dAtkCk(a1, 0, 8);
      em2dAtkCk(a1, 0, 9);
    }
  }
}

//======================================================================
// em2d_R1_JumpAtkHit
// FO: 0x000E1520 | RVA: 0x000E2120 | VA: 0x004E2120 | address: VERIFIED
// 1.1.0 FO: 0x000E15E0 | RVA: 0x000E21E0 | VA: 0x004E21E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_JumpAtkHit(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  unsigned __int8 data_high; // al
  uint32_t v3; // eax
  GLOBAL_WK *v4; // eax
  MOTION_INFO *p_Motion_1D8; // edi
  uint8_t v6; // al
  GLOBAL_WK *v7; // eax
  GLOBAL_WK *v8; // ecx
  unsigned __int8 v9; // al
  float z; // eax
  Vec Ang_move; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  a1->flags_408 |= 0x10000u;
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -48.150002, 0.0, 921.19, plem2d_JumpAtkHit);
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 1u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
      a1->deltaTimeRelated_40C = 10.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      PlGachaMove();
      data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        v3 = MotionMove(a1, 0);
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        v3 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v3 )
      {
        if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
          a1->r_no_2_FE = 6;
        else
          a1->r_no_2_FE = 2;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F)),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 127.0;
      v4 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 127.0;
      a1->deltaTimeRelated_410 = 10.0;
      a1->deltaTimeRelated_410 = 1.0 - v4->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 3u:
    case 9u:
      goto LABEL_15;
    case 4u:
      em2dSetdLandingEff(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 5u:
LABEL_19:
      if ( MotionMove(a1, 0) )
      {
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        v6 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_8EC, v6 % 0x96 + 0x96);
        a1->deltaTimeRelated_8E8 = 100.0;
        v7 = pG;
        a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
        v8 = pG;
        if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
        {
          a1->deltaTimeRelated_8E8 = 75.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 75.0;
        }
        if ( v8->dynamicDifficultyLevel_4F98 >= 4u )
        {
          a1->deltaTimeRelated_8E8 = 60.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 60.0;
        }
        if ( v8->dynamicDifficultyLevel_4F98 >= 7u )
        {
          a1->deltaTimeRelated_8E8 = 45.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 45.0;
        }
        if ( v8->dynamicDifficultyLevel_4F98 == 0xA )
        {
          a1->deltaTimeRelated_8E8 = 30.0;
          a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 30.0;
        }
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      break;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3E)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      a1->deltaTimeRelated_410 = 45.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 45.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_31;
    case 7u:
LABEL_31:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
        PSVECScale(&src, &src, 2.0);
      else
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
      v9 = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (v9 & 1) != 0 && ((v9 ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( MotionMove(a1, 0) )
        goto LABEL_41;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 1 )
        {
LABEL_41:
          a1->r_no_2_FE = 8;
        }
        else
        {
          a1->r_no_2_FE = 0xA;
          pG->playerHpCur_4FB4 = 0;
        }
      }
      break;
    case 8u:
      a1->r_no_2_FE = r_no_2_FE + 1;
LABEL_15:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      p_Motion_1D8 = &a1->Motion_1D8;
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
        goto LABEL_46;
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      goto LABEL_47;
    case 0xAu:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_44;
    case 0xBu:
LABEL_44:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      p_Motion_1D8 = &a1->Motion_1D8;
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
LABEL_46:
        PSVECScale(&src, &src, 2.0);
      else
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
LABEL_47:
      MotionAddSpeed(a1, p_Motion_1D8, &src, &Ang_move);
      if ( MotionMove(a1, 0) )
        a1->r_no_2_FE = 4;
      break;
    default:
      break;
  }
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->Catch_at_adj_3B0.y = a1->pos_94.y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2dActEvtSetKick
// FO: 0x000E1D80 | RVA: 0x000E2980 | VA: 0x004E2980 | address: VERIFIED
// 1.1.0 FO: 0x000E1E40 | RVA: 0x000E2A40 | VA: 0x004E2A40 | code: same
// called by: em2d_R1_CriticalAtk, em2d_R1_JumpAtk
//======================================================================
void __usercall em2dActEvtSetKick(cEm2d *a1@<esi>)
{
  double v1; // st6
  double v2; // st7
  float v3; // [esp+8h] [ebp-4h]
  float v4; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  v3 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v1 = v3;
  if ( v3 < 0.0 )
  {
    v4 = -v1;
    v1 = v4;
  }
  if ( v1 <= 1.570796370506287 )
  {
    v5 = a1->pos_94.y - pPL->pos_94.y;
    v2 = v5;
    if ( v5 < 0.0 )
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
        a1,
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
void __cdecl em2d_R1_W_Atk(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-50h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  a1->flags_408 |= 0x20u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->flags_408 |= 0x10000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PSMTXInverse(a1->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( dst.y <= 1000.0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x78]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x79]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 0;
    }
    a1->int8F4 = 0;
    a1->deltaTimeRelated_40C = 10.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->field_935 = 0;
    ++a1->r_no_2_FE;
  }
  em2dSetWallMatrix2(a1, 0.40000001);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->field_935 || (GameAddPoint(LVADD_ESCAPEATTACK), a1->field_935) )
    {
      a1->deltaTimeRelated_8E8 = 100.0;
      v2 = pG;
      a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
      v3 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
      {
        a1->deltaTimeRelated_8E8 = 75.0;
        a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 75.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 >= 4u )
      {
        a1->deltaTimeRelated_8E8 = 60.0;
        a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 60.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 >= 7u )
      {
        a1->deltaTimeRelated_8E8 = 45.0;
        a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 45.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 == 0xA )
      {
        a1->deltaTimeRelated_8E8 = 30.0;
        a1->deltaTimeRelated_8E8 = 1.0 - v2->deltaTime_70 + 30.0;
      }
      *(_DWORD *)&a1->r_no_0_FC = 0x1401;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1501;
    }
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( a1->r_no_3_FF )
    {
      em2dAtkCk(a1, 1, 0xB);
      em2dAtkCk(a1, 1, 0xC);
      em2dAtkCk(a1, 1, 0xD);
    }
    else
    {
      em2dAtkCk(a1, 1, 7);
      em2dAtkCk(a1, 1, 8);
      em2dAtkCk(a1, 1, 9);
    }
  }
}

//======================================================================
// em2d_R1_A_Walk
// FO: 0x000E2200 | RVA: 0x000E2E00 | VA: 0x004E2E00 | address: VERIFIED
// 1.1.0 FO: 0x000E22C0 | RVA: 0x000E2EC0 | VA: 0x004E2EC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Walk(cEm2d *a1)
{
  double v1; // st7
  double v2; // st7
  float scale; // [esp+8h] [ebp-5Ch]
  float v4; // [esp+14h] [ebp-50h]
  float Floor; // [esp+14h] [ebp-50h]
  Vec Ang_move; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    scale = (float)a1->r_no_3_FF;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x67)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      scale,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    if ( a1->l_pl_378 <= 100000000.0 )
      v1 = fRand0_1() + 0.5;
    else
      v1 = fRand0_1() * 1.5 + 1.5;
    a1->field_418 = v1;
    if ( a1->l_pl_378 <= 36000000.0 )
      v2 = 0.0;
    else
      v2 = fRand1_1() * 0.5235987901687622;
    a1->field_780 = v2;
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, a1->field_418);
  PSMTXRotRad(m, 0x79, a1->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  v4 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v4;
  a1->ang_A0.y = LIMIT_ANGLE(v4);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
LABEL_15:
  em2dDoorOpenCk(a1);
}

//======================================================================
// em2d_R1_A_Back
// FO: 0x000E24A0 | RVA: 0x000E30A0 | VA: 0x004E30A0 | address: VERIFIED
// 1.1.0 FO: 0x000E2560 | RVA: 0x000E3160 | VA: 0x004E3160 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Back(cEm2d *a1)
{
  float v1; // [esp+14h] [ebp-50h]
  float Floor; // [esp+14h] [ebp-50h]
  Vec Ang_move; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x68)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->field_418 = fRand0_1() + 0.5;
    a1->field_780 = fRand1_1() * 0.5235987901687622;
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, a1->field_418);
  PSMTXRotRad(m, 0x79, a1->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  v1 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v1;
  a1->ang_A0.y = LIMIT_ANGLE(v1);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
}

//======================================================================
// em2d_R1_A_Step
// FO: 0x000E26F0 | RVA: 0x000E32F0 | VA: 0x004E32F0 | address: VERIFIED
// 1.1.0 FO: 0x000E27B0 | RVA: 0x000E33B0 | VA: 0x004E33B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Step(cEm2d *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // ecx
  _DWORD *v4; // eax
  int v5; // ecx
  float scale; // [esp+8h] [ebp-5Ch]
  float scalea; // [esp+8h] [ebp-5Ch]
  float v8; // [esp+14h] [ebp-50h]
  float Floor; // [esp+14h] [ebp-50h]
  Vec Ang_move; // [esp+18h] [ebp-4Ch] BYREF
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( em2dLockCk(a1) )
    {
      v1 = (Rnd() & 1) == 0;
      scale = 0.0;
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0x71];
      if ( v1 )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + v3),
          0,
          5u,
          (MOTION_FLAGS_mb)0x40u,
          scale,
          0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v3), 0, 5u, (MOTION_FLAGS_mb)0, scale, 0);
      a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    }
    else
    {
      v1 = (Rnd() & 1) == 0;
      scalea = 0.0;
      v4 = a1->pFile_380;
      v5 = v4[0x69];
      if ( v1 )
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v4 + v5), 0, 5u, (MOTION_FLAGS_mb)0x40u, scalea, 0);
      else
        MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v4 + v5), 0, 5u, (MOTION_FLAGS_mb)0, scalea, 0);
    }
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->field_418 = fRand0_1() + 0.5;
    a1->field_780 = fRand1_1() * 0.5235987901687622;
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, a1->field_418);
  PSMTXRotRad(m, 0x79, a1->field_780);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  v8 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v8;
  a1->ang_A0.y = LIMIT_ANGLE(v8);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
}

//======================================================================
// em2d_R1_A_Up
// FO: 0x000E29B0 | RVA: 0x000E35B0 | VA: 0x004E35B0 | address: VERIFIED
// 1.1.0 FO: 0x000E2A70 | RVA: 0x000E3670 | VA: 0x004E3670 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Up(cEm2d *a1)
{
  double v1; // st7
  float v2; // [esp+14h] [ebp-20h]
  float Floor; // [esp+14h] [ebp-20h]
  float Ceiling; // [esp+14h] [ebp-20h]
  Vec Ang_move; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A)),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->field_418 = fRand0_1() * 0.5 + 0.5;
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, a1->field_418);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  v2 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v2;
  a1->ang_A0.y = LIMIT_ANGLE(v2);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  Ceiling = Em2dGetCeiling(a1);
  v1 = Ceiling - 2500.0;
  if ( a1->pos_94.y > v1 )
    a1->pos_94.y = v1;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
}

//======================================================================
// em2d_R1_A_Down
// FO: 0x000E2BF0 | RVA: 0x000E37F0 | VA: 0x004E37F0 | address: VERIFIED
// 1.1.0 FO: 0x000E2CB0 | RVA: 0x000E38B0 | VA: 0x004E38B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Down(cEm2d *a1)
{
  float v1; // [esp+14h] [ebp-20h]
  float Floor; // [esp+14h] [ebp-20h]
  Vec Ang_move; // [esp+18h] [ebp-1Ch] BYREF
  Vec src; // [esp+24h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6B)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->field_418 = fRand0_1() * 0.5 + 0.5;
    ++a1->r_no_2_FE;
  }
  MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
  PSVECScale(&src, &src, a1->field_418);
  MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
  v1 = Muku(&a1->pos_94, &a1->field_770, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v1;
  a1->ang_A0.y = LIMIT_ANGLE(v1);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
}

//======================================================================
// em2d_R1_A_Turn180
// FO: 0x000E2E00 | RVA: 0x000E3A00 | VA: 0x004E3A00 | address: VERIFIED
// 1.1.0 FO: 0x000E2EC0 | RVA: 0x000E3AC0 | VA: 0x004E3AC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Turn180(cEm2d *a1)
{
  uint8_t v2; // al
  float v3; // [esp+14h] [ebp-4h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1a; // [esp+20h] [ebp+8h]

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd();
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6C)),
      0,
      5u,
      (MOTION_FLAGS_mb)((((v2 & 1) == 0) << 6) | 1),
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1b = a1->ang_A0.y + 3.141592741012573;
    a1->field_418 = a1b;
    a1->field_418 = LIMIT_ANGLE(a1b);
    ++a1->r_no_2_FE;
  }
  a1c = Muku(&a1->pos_94, &a1->field_770, a1->field_418, 0.098174773);
  v3 = a1->field_418 + a1c;
  a1->field_418 = v3;
  a1->field_418 = LIMIT_ANGLE(v3);
  a1d = a1->ang_A0.y + a1c;
  a1->ang_A0.y = a1d;
  a1->ang_A0.y = LIMIT_ANGLE(a1d);
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
    a1->pos_94.y = a1a;
  if ( MotionMove(a1, 0) )
    em2dAirNextRtnSet(a1);
}

//======================================================================
// em2d_R1_A_Atk
// FO: 0x000E3000 | RVA: 0x000E3C00 | VA: 0x004E3C00 | address: VERIFIED
// 1.1.0 FO: 0x000E30C0 | RVA: 0x000E3CC0 | VA: 0x004E3CC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Atk(cEm2d *a1)
{
  uint8_t v2; // al
  float a1b; // [esp+18h] [ebp+8h]
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  a1->flags_408 |= 0x10000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd();
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x76)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
      5u,
      (MOTION_FLAGS_mb)(((v2 & 1) << 6) | 1),
      0.0,
      0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    a1->deltaTimeRelated_40C = 15.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    SndCall(8u, 0x23u, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = a1b;
    a1->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
    a1->pos_94.y = a1a;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(a1, 0, 0xB);
      em2dAtkCk(a1, 0, 0xC);
      em2dAtkCk(a1, 0, 0xD);
    }
    else
    {
      em2dAtkCk(a1, 0, 7);
      em2dAtkCk(a1, 0, 8);
      em2dAtkCk(a1, 0, 9);
    }
  }
  if ( MotionMove(a1, 0) )
  {
    a1->deltaTimeRelated_8E8 = 30.0;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
    em2dAirNextRtnSet(a1);
  }
}

//======================================================================
// em2d_R1_A_Catch
// FO: 0x000E32C0 | RVA: 0x000E3EC0 | VA: 0x004E3EC0 | address: VERIFIED
// 1.1.0 FO: 0x000E3380 | RVA: 0x000E3F80 | VA: 0x004E3F80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Catch(cEm2d *a1)
{
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]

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
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x67)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x23u, &a1->pos_94, a1->id_100, 0, a1);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( a1a > (double)a1->pos_94.y )
    a1->pos_94.y = a1a;
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    a1->deltaTimeRelated_8E8 = 30.0;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
    em2dAirNextRtnSet(a1);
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
void __cdecl em2d_R1_A_CatchHit(cEm2d *a1)
{
  uint8_t r_no_2_FE; // al
  unsigned __int8 data_high; // al
  GLOBAL_WK *v3; // eax
  uint8_t v4; // al
  unsigned __int8 v5; // al
  MOTION_INFO *p_Motion_1D8; // edi
  float z; // eax
  Vec Ang_move; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  a1->flags_408 |= 0x40u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  a1->flags_408 |= 0x10000u;
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3C)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetDamageSe(0);
      PlSetFace(FACE_SURPRISE);
      a1->pos_94.y = pPL->pos_94.y;
      EmCatchPLSet(a1, 0.0, 2u, -48.150002, 0.0, 921.19, plem2d_A_CatchHit);
      pPL->r_no_3_FF = 1;
      GameAddPoint(LVADD_PL_DAMAGE);
      PlGachaInit();
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 1u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      SndCall(8u, 0x1Cu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      PlGachaMove();
      data_high = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
      {
        if ( PlGachaGet() <= 0x1E || pG->playerHpCur_4FB4 <= 1 )
          a1->r_no_2_FE = 6;
        else
          a1->r_no_2_FE = 2;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3F)),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      a1->deltaTimeRelated_40C = 127.0;
      v3 = pG;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 127.0;
      a1->deltaTimeRelated_410 = 10.0;
      a1->deltaTimeRelated_410 = 1.0 - v3->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 3u:
    case 0xBu:
      goto LABEL_32;
    case 4u:
      em2dSetdLandingEff(a1);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 5u:
LABEL_13:
      if ( MotionMove(a1, 0) )
      {
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        v4 = Rnd();
        FixedFrame::operator=(&a1->deltaTimeRelated_8EC, v4 % 0x96 + 0x96);
        a1->deltaTimeRelated_8E8 = 75.0;
        a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 75.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      break;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3D)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3E)),
        5u,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      a1->deltaTimeRelated_410 = 45.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 45.0;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x25u, 6u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 7u:
LABEL_16:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
        PSVECScale(&src, &src, 2.0);
      else
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      MotionAddSpeed(a1, &a1->Motion_1D8, &src, &Ang_move);
      v5 = HIBYTE(a1->Motion_1D8.Seq_AC.data);
      if ( (v5 & 1) != 0 && ((v5 ^ HIBYTE(a1->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0x1F4, 0, 1u);
        PlSetDamageSe(9);
      }
      if ( MotionMove(a1, 0) )
        goto LABEL_26;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        if ( pG->playerHpCur_4FB4 > 1 )
        {
LABEL_26:
          a1->r_no_2_FE = 8;
        }
        else
        {
          a1->r_no_2_FE = 0xA;
          pG->playerHpCur_4FB4 = 0;
        }
      }
      break;
    case 8u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_28;
    case 9u:
LABEL_28:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      p_Motion_1D8 = &a1->Motion_1D8;
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
        goto LABEL_34;
      a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      goto LABEL_35;
    case 0xAu:
      a1->r_no_2_FE = r_no_2_FE + 1;
LABEL_32:
      cEm::setStatus(a1, EM_STATUS_IK_OFF);
      p_Motion_1D8 = &a1->Motion_1D8;
      MotionGetSpeed(a1, &a1->Motion_1D8, 0, &src, &Ang_move);
      if ( a1->deltaTimeRelated_410 <= 0.0 )
LABEL_34:
        PSVECScale(&src, &src, 2.0);
      else
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
LABEL_35:
      MotionAddSpeed(a1, p_Motion_1D8, &src, &Ang_move);
      if ( MotionMove(a1, 0) )
      {
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
      }
      break;
    default:
      break;
  }
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->Catch_at_adj_3B0.y = a1->pos_94.y;
  a1->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em2d_R1_Dm_Normal
// FO: 0x000E3E90 | RVA: 0x000E4A90 | VA: 0x004E4A90 | address: VERIFIED
// 1.1.0 FO: 0x000E3F50 | RVA: 0x000E4B50 | VA: 0x004E4B50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_Dm_Normal(cEm2d *a1)
{
  double v2; // st7
  int v3; // edi
  _DWORD *pFile_380; // eax
  int v5; // ecx
  uint16_t *v6; // [esp-Ch] [ebp-1Ch]
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1a = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v2 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v2;
      v2 = a1b;
    }
    v3 = v2 >= 1.570796370506287;
    if ( (Rnd() & 1) != 0 )
      v3 = 2;
    a3 = 0.0;
    if ( v3 == 1 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
        5u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( v3 == 2 )
      {
        v5 = pFile_380[0x51];
        v6 = 0;
      }
      else
      {
        v5 = pFile_380[0x28];
        v6 = (uint16_t *)((char *)pFile_380 + pFile_380[0x29]);
      }
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), v6, 5u, (MOTION_FLAGS_mb)1u, a3, 0);
    }
    SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
    if ( a1->field_8DC <= 10.0 )
    {
      a1->field_8DC = 10.0;
      a1->field_8DC = 1.0 - pG->deltaTime_70 + 10.0;
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->field_8FC = 0;
    if ( em2dLockCk(a1) )
    {
      if ( !em2dToCeilingCk(a1) && !em2dToAirCk(a1) )
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
    else if ( (Rnd() & 3) != 0 || !em2dToCeilingCk(a1) && !em2dToAirCk(a1) )
    {
      if ( a1->field_748 <= 2.0943952 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1000201;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
}

//======================================================================
// em2dFindCk
// FO: 0x000E4120 | RVA: 0x000E4D20 | VA: 0x004E4D20 | address: VERIFIED
// 1.1.0 FO: 0x000E41E0 | RVA: 0x000E4DE0 | VA: 0x004E4DE0 | code: same
// called by: em2d_R1_A_Wait, em2d_R1_Wait
//======================================================================
int __usercall em2dFindCk@<eax>(cEm2d *a1@<esi>)
{
  int flags_408; // ecx
  double v2; // st3
  double v3; // st5
  double v4; // st3
  double v5; // st4
  double v6; // st5
  float v8; // [esp+0h] [ebp-4h]

  flags_408 = a1->flags_408;
  if ( (flags_408 & 0x200) != 0 )
    return 0;
  if ( a1->field_738 < 1.0471976 && a1->l_pl_378 < 100000000.0
    || a1->l_pl_378 < 9000000.0
    || (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) != 0
    && (v2 = a1->pos_94.x - pG->SeInfo_4F3C.pos_0.x,
        v3 = v2 * v2,
        v4 = a1->pos_94.y - pG->SeInfo_4F3C.pos_0.y,
        v5 = v3,
        v6 = a1->pos_94.z - pG->SeInfo_4F3C.pos_0.z,
        v8 = v4 * v4 + v5 + v6 * v6,
        v8 < 625000000.0)
    && (flags_408 & 1) != 0
    && a1->field_750 < 25000.0
    || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && a1->field_750 < 25000.0
    || a1->m_DmgInfo_328.m_Flag_4
    || a1->m_DmgInfo_328.m_Timer_5 )
  {
    a1->flags_408 = flags_408 | 0x200;
    return 1;
  }
  if ( !em2dSomebodyFindCk(a1) )
    return 0;
  a1->flags_408 |= 0x200u;
  return 1;
}

//======================================================================
// cEm2d::cEm2d
// FO: 0x000E42A0 | RVA: 0x000E4EA0 | VA: 0x004E4EA0 | address: VERIFIED
// 1.1.0 FO: 0x000E4360 | RVA: 0x000E4F60 | VA: 0x004E4F60 | code: same
// called by: nobody found
//======================================================================
cEm2d *__thiscall cEm2d::cEm2d(cEm2d *this)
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
//======================================================================
void __thiscall cEm2d::cEm2d_dtor_0(cEm2d *this)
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
//======================================================================
cEm2d *__thiscall cEm2d::cEm2d_dtor(cEm2d *this, int a2)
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
void __cdecl em2d_R1_Wait(cEm2d *a1)
{
  _DWORD *pFile_380; // eax
  int flags_408; // eax
  float a5; // [esp+4h] [ebp-24h]
  float Floor; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  a1->flags_408 |= 0x100u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a5 = 0.0;
    if ( a1->r_no_3_FF )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x46]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        a5,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x10]),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        a5,
        0);
    a1->field_8B0.x = 0.0;
    a1->field_8B0.y = 0.0;
    a1->field_8B0.z = 0.0;
    ++a1->r_no_2_FE;
  }
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  a1->field_8B0.y = a1->field_8B0.y - pG->deltaTime_70 * 20.0;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_old_110, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
  {
    a1->pos_94.y = Floor;
    a1->field_8B0.y = 0.0;
  }
  MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    em2dFindCk(a1);
    flags_408 = a1->flags_408;
    if ( (flags_408 & 0x200) != 0
      && (flags_408 & 0x8000) == 0
      && a1->deltaTimeRelated_8E8 <= 0.0
      && !em2dToCeilingCk(a1)
      && !em2dToAirCk(a1)
      && !em2dWallWalkCk(a1) )
    {
      if ( a1->field_748 <= 2.0943952 )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
    }
  }
LABEL_20:
  if ( (a1->flags_408 & 0x200) != 0 )
  {
    if ( !em2dLockCk(a1) )
    {
LABEL_25:
      a1->deltaTimeRelated_910 = 0.0;
      goto LABEL_26;
    }
    a1->deltaTimeRelated_910 = pG->deltaTime_70 + a1->deltaTimeRelated_910;
    if ( a1->deltaTimeRelated_910 > 5.0 )
    {
      if ( (Rnd() & 3) == 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
        return;
      }
      goto LABEL_25;
    }
  }
LABEL_26:
  em2dFallCk(a1);
}

//======================================================================
// em2d_R1_CriticalAtk
// FO: 0x000E45E0 | RVA: 0x000E51E0 | VA: 0x004E51E0 | address: VERIFIED
// 1.1.0 FO: 0x000E46A0 | RVA: 0x000E52A0 | VA: 0x004E52A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_CriticalAtk(cEm2d *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  uint8_t v6; // al
  GLOBAL_WK *v7; // eax
  GLOBAL_WK *v8; // ecx
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->flags_408 |= 0x10000u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x1F];
    v5 = pFile_380[0x1E];
    if ( a1->field_734 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        (uint16_t *)((char *)pFile_380 + v4),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    v6 = Rnd();
    a1->int8F4 = 0;
    a1->field_8FC = (v6 & 1) != 0 ? 0xC8 : 0;
    a1->deltaTimeRelated_40C = 5.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
    a1->field_935 = 0;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < a1->deltaTimeRelated_40C )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
    em2dActEvtSetKick(a1);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_8FC = 0;
    a1->deltaTimeRelated_8E8 = 100.0;
    v7 = pG;
    a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 100.0;
    v8 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 >= 2u )
    {
      a1->deltaTimeRelated_8E8 = 75.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 75.0;
    }
    if ( v8->dynamicDifficultyLevel_4F98 >= 4u )
    {
      a1->deltaTimeRelated_8E8 = 60.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 60.0;
    }
    if ( v8->dynamicDifficultyLevel_4F98 >= 7u )
    {
      a1->deltaTimeRelated_8E8 = 45.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 45.0;
    }
    if ( v8->dynamicDifficultyLevel_4F98 == 0xA )
    {
      a1->deltaTimeRelated_8E8 = 30.0;
      a1->deltaTimeRelated_8E8 = 1.0 - v7->deltaTime_70 + 30.0;
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->field_935 )
  {
    if ( (a1->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
    {
      em2dAtkCk(a1, 2, 0xB);
      em2dAtkCk(a1, 2, 0xC);
      em2dAtkCk(a1, 2, 0xD);
    }
    else
    {
      em2dAtkCk(a1, 2, 7);
      em2dAtkCk(a1, 2, 8);
      em2dAtkCk(a1, 2, 9);
    }
    if ( a1->field_935 )
    {
      pG->playerHpCur_4FB4 = 0;
      em2dPlHeadLost((cPlayer *)a1);
    }
  }
}

//======================================================================
// em2d_R1_JumpAtk
// FO: 0x000E4960 | RVA: 0x000E5560 | VA: 0x004E5560 | address: VERIFIED
// 1.1.0 FO: 0x000E4A20 | RVA: 0x000E5620 | VA: 0x004E5620 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_JumpAtk(cEm2d *a1)
{
  int v2; // et2
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  float a1b; // [esp+18h] [ebp+8h]
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x10000u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x36)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x37)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 30.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->field_935 = 0;
    a1->int8F4 = 0;
    a1->field_8FC = (Rnd() & 1) != 0 ? 0xC8 : 0;
    a1->field_934 = Rnd() & 1;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C > 0.0 )
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.2617994) + a1->ang_A0.y;
    a1->ang_A0.y = a1b;
    a1->ang_A0.y = LIMIT_ANGLE(a1b);
    em2dActEvtSetKick(a1);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    a1->flags_408 |= 0x10u;
  if ( MotionMove(a1, 0) )
  {
    if ( !a1->field_935 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    a1->field_8FC = 0;
    v2 = Rnd() % 0x96;
    a1a = (float)(v2 + 0x96);
    a1->deltaTimeRelated_8EC = a1a;
    if ( v2 + 0x96 > 1 )
      a1->deltaTimeRelated_8EC = a1a + 1.0 - pG->deltaTime_70;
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
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em2d_R1_A_Wait
// FO: 0x000E4CB0 | RVA: 0x000E58B0 | VA: 0x004E58B0 | address: VERIFIED
// 1.1.0 FO: 0x000E4D70 | RVA: 0x000E5970 | VA: 0x004E5970 | code: same
// called by: nobody found
//======================================================================
void __cdecl em2d_R1_A_Wait(cEm2d *a1)
{
  float dy; // [esp+18h] [ebp-14h]
  float v2; // [esp+18h] [ebp-14h]
  float scale; // [esp+18h] [ebp-14h]
  float v4; // [esp+18h] [ebp-14h]
  float v5; // [esp+18h] [ebp-14h]
  float v6; // [esp+18h] [ebp-14h]
  float v7; // [esp+18h] [ebp-14h]
  float v8; // [esp+18h] [ebp-14h]
  float v9; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  float Ceiling; // [esp+18h] [ebp-14h]
  float v12; // [esp+18h] [ebp-14h]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  Vec b; // [esp+1Ch] [ebp-10h] BYREF

  a1->flags_408 |= 0x40840u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_31;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x5D)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_8C8.x = fRand1_1() * 3.141592741012573;
    a1->field_8C8.y = fRand1_1() * 3.141592741012573;
    a1->field_8C8.z = fRand1_1() * 3.141592741012573;
    a1->field_41C.x = fRand0_1() * 0.1745329300562541 + 0.08726646502812704;
    a1->field_41C.y = fRand0_1() * 0.05235987901687622 + 0.06981317202250163;
    a1->field_41C.z = fRand0_1() * 0.05235987901687622 + 0.1221730510393779;
    a1->field_418 = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->flags_408 & 0x200) != 0 )
  {
    dy = pG->deltaTime_70 * 0.09817477315664291;
    v2 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, dy) + a1->ang_A0.y;
    a1->ang_A0.y = v2;
    a1->ang_A0.y = LIMIT_ANGLE(v2);
  }
  scale = pow(0.800000011920929, pG->deltaTime_70);
  PSVECScale(&a1->field_8B0, &a1->field_8B0, scale);
  PSVECScale(&a1->field_8B0, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  v4 = pG->deltaTime_70 * a1->field_41C.x + a1->field_8C8.x;
  a1->field_8C8.x = v4;
  v5 = SINF(v4) * 50.0 * a1->field_418;
  a1->pos_94.x = pG->deltaTime_70 * v5 + a1->pos_94.x;
  v6 = pG->deltaTime_70 * a1->field_41C.y + a1->field_8C8.y;
  a1->field_8C8.y = v6;
  v7 = SINF(v6) * 50.0 * a1->field_418;
  a1->pos_94.y = pG->deltaTime_70 * v7 + a1->pos_94.y;
  v8 = pG->deltaTime_70 * a1->field_41C.z + a1->field_8C8.z;
  a1->field_8C8.z = v8;
  v9 = SINF(v8) * 50.0 * a1->field_418;
  a1->pos_94.z = pG->deltaTime_70 * v9 + a1->pos_94.z;
  a1->field_418 = a1->field_418 * 0.949999988079071 + 0.05000000074505806;
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  if ( Floor > (double)a1->pos_94.y )
    a1->pos_94.y = Floor;
  if ( !MotionMove(a1, 0) || (Rnd() & 3) != 0 )
  {
    em2dFindCk(a1);
    if ( (a1->flags_408 & 0x200) != 0 && a1->deltaTimeRelated_8E8 <= 0.0 && em2dStayCk(a1) )
    {
      if ( pG->dynamicDifficultyLevel_4F98 < 2u
        && !FixedFrame::operator bool(&a1->deltaTimeRelated_8E8)
        && Rnd() % 0xA >= 5 )
      {
        a1->deltaTimeRelated_8E8 = 30.0;
        a1->deltaTimeRelated_8E8 = 1.0 - pG->deltaTime_70 + 30.0;
      }
      if ( a1->deltaTimeRelated_8E8 <= 0.0 )
        em2dAirNextRtnSet(a1);
    }
  }
  else
  {
    if ( (a1->flags_408 & 0x200) == 0 )
      goto LABEL_21;
    if ( pPL->pos_94.y > (double)a1->pos_94.y && a1->l_pl_378 > 9000000.0 && (Rnd() & 3) == 0 )
    {
      Ceiling = Em2dGetCeiling(a1);
      if ( a1->pos_94.y + 4000.0 < Ceiling )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2001;
        goto LABEL_31;
      }
    }
    if ( pPL->pos_94.y + 3000.0 >= a1->pos_94.y || a1->l_pl_378 <= 9000000.0 || (Rnd() & 3) != 0 )
LABEL_21:
      *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x2101;
  }
LABEL_31:
  if ( em2dLockCk(a1) )
  {
    a1->deltaTimeRelated_910 = pG->deltaTime_70 + a1->deltaTimeRelated_910;
    if ( a1->deltaTimeRelated_910 > 15.0 )
    {
      if ( (Rnd() & 1) != 0
        && (v12 = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0), v12 + 2000.0 < a1->pos_94.y)
        && pPL->pos_94.y + 1000.0 < a1->pos_94.y
        && (Rnd() & 1) != 0
        && a1->l_pl_378 < 9000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2101;
      }
      else if ( (Rnd() & 1) != 0
             && pPL->pos_94.y + 5000.0 > a1->pos_94.y
             && a1->l_pl_378 > 9000000.0
             && (Rnd() & 1) != 0
             && (v13 = Em2dGetCeiling(a1), a1->pos_94.y + 4000.0 < v13) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2001;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
      }
      return;
    }
  }
  else
  {
    a1->deltaTimeRelated_910 = 0.0;
  }
  if ( a1->l_pl_378 < 16000000.0 && a1->field_738 < 0.3490658601125082 )
  {
    v14 = a1->pos_94.y - pPL->pos_94.y;
    if ( v14 < 1000.0 )
    {
      if ( (Rnd() & 1) != 0 && a1->l_pl_378 > 12250000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x2301;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x2401;
    }
  }
}

//======================================================================
// cEm2d::cEm2d_0
// FO: 0x000E5540 | RVA: 0x000E6140 | VA: 0x004E6140 | address: VERIFIED
// 1.1.0 FO: 0x000E5600 | RVA: 0x000E6200 | VA: 0x004E6200 | code: same
// called by: nobody found
//======================================================================
cEm2d *__stdcall cEm2d::cEm2d_0(cEm2d *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm2d::`vftable';
  return a1;
}

//======================================================================
// Em2dInit
// FO: 0x000E5570 | RVA: 0x000E6170 | VA: 0x004E6170 | address: VERIFIED
// 1.1.0 FO: 0x000E5630 | RVA: 0x000E6230 | VA: 0x004E6230 | code: same
// address taken by: prologEm2d
//======================================================================
cEm *__cdecl Em2dInit(cEm2d *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm2d::`vftable';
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
// 7F62E4: using guessed type float flt_7F62E4;
// 850204: using guessed type float flt_850204;

