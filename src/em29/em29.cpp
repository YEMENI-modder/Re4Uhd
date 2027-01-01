// em29/em29.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x000A4210 .. 0x006FB670

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em29_R0_move_tbl[4])(cEm29 *a1) = { &em29_R0_Init, &em29_R0_Move, &em29_R0_Damage, &em29_R0_Die }; // EXE VA 0x00BF425C (1.1.0: 0x00BF525C) LIKELY
void (__cdecl *em29_R1_move_tbl[6])(cEm29 *) = // EXE VA 0x00BF426C (1.1.0: 0x00BF526C) LIKELY
{
  &em29_R1_WaitLand,
  &em29_R1_WaitCeiling,
  &em29_R1_Walk,
  &em29_R1_Turn,
  &em29_R1_AtkDash,
  &em29_R1_AtkRush
};
void (__cdecl *em29_R1_dm_tbl[4])(cEm29 *) = { &em29_R1_Dm_Air, &em29_R1_Dm_Ceiling, &em29_R1_Dm_Land, &em29_R1_Dm_Recovery };
void (__cdecl *em29_R1_die_tbl[3])(cEm29 *) = { &em29_R1_Die_Normal, &em29_R1_Die_Reset, &em29_R1_Die_FadeOut }; // EXE VA 0x00BF4294 (1.1.0: 0x00BF5294) LIKELY
_UNKNOWN unk_7F52A0; // weak | EXE VA 0x00BF42A0 (1.1.0: 0x00BF52A0) VERIFIED
ATK_INFO stru_7F52CC[1] = { { 350.0, PL_DM_AUTO, 10u, 1u, 10u, 0u, 0u } }; // EXE VA 0x00BF42CC (1.1.0: 0x00BF52CC) VERIFIED
float flt_7F52E0 = 1.5707964; // weak | EXE VA 0x00BF42E0 (1.1.0: 0x00BF52E0) VERIFIED
float flt_8501EC; // weak | EXE VA 0x00C4C96C (1.1.0: 0x00C501EC) VERIFIED

//======================================================================
// em29_R0_Move
// FO: 0x000A4210 | RVA: 0x000A4E10 | VA: 0x004A4E10 | address: VERIFIED
// 1.1.0 FO: 0x000A42D0 | RVA: 0x000A4ED0 | VA: 0x004A4ED0 | code: same
// called by: nobody found
//======================================================================
void em29_R0_Move(cEm29 *em29)
{
  em29_R1_move_tbl[em29->r_no_1_FD](em29);
}

//======================================================================
// em29_R1_WaitLand
// FO: 0x000A4240 | RVA: 0x000A4E40 | VA: 0x004A4E40 | address: VERIFIED
// 1.1.0 FO: 0x000A4300 | RVA: 0x000A4F00 | VA: 0x004A4F00 | code: same
// called by: nobody found
//======================================================================
void em29_R1_WaitLand(cEm29 *pEm)
{
  uint32_t *pFile;
  int v3;
  uint32_t *pFile2;
  uint8_t rndRet;
  float start_seq_frame;
  uint8_t se;
  float a1a;

  pEm->flags_408 |= 0x20u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pFile = pEm->pFile_380;
      start_seq_frame = (float)(Rnd() % 0x14);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[7]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v3 = Rnd() % 0x1E;
      a1a = (float)v3;
      pEm->deltaTimeRelated_40C = a1a;
      if ( v3 > 1 )
        pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      MotionMove(pEm, 0);
      if ( pEm->l_pl_378 >= 25000000.0 )
        break;
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_10;
      pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      if ( MotionMove(pEm, 0) )
LABEL_10:
        ++pEm->r_no_2_FE;
      break;
    case 4:
      pFile2 = pEm->pFile_380;
      pEm->pos_94.y = pEm->pos_94.y + 400.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0xC]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      MotionMove(pEm, 0);
      pEm->deltaTimeRelated_490 = 180.0;
      pEm->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      pEm->field_45C.x = 0.0;
      pEm->field_45C.y = 80.0;
      pEm->field_45C.z = 100.0;
      break;
    default:
      break;
  }
  se = Rnd() % 6 + 0x15;
  rndRet = Rnd();
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet % 0x1E + 0x3C, se, 9u);
}

//======================================================================
// em29_R1_WaitCeiling
// FO: 0x000A4500 | RVA: 0x000A5100 | VA: 0x004A5100 | address: VERIFIED
// 1.1.0 FO: 0x000A45C0 | RVA: 0x000A51C0 | VA: 0x004A51C0 | code: same
// called by: nobody found
//======================================================================
void em29_R1_WaitCeiling(cEm29 *pEm)
{
  uint32_t *pFile;
  int v3;
  uint8_t rndRet;
  float start_seq_frame;
  uint8_t se;
  float a1a;

  pEm->flags_408 |= 0x40u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pFile = pEm->pFile_380;
      start_seq_frame = (float)(Rnd() % 0x14);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[8]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v3 = Rnd() % 0x1E;
      a1a = (float)v3;
      pEm->deltaTimeRelated_40C = a1a;
      if ( v3 > 1 )
        pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      MotionMove(pEm, 0);
      if ( pEm->l_pl_378 < 25000000.0 )
      {
        if ( pEm->deltaTimeRelated_40C <= 0.0 )
          ++pEm->r_no_2_FE;
        else
          pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(pEm, 0) )
      {
        pEm->deltaTimeRelated_490 = 180.0;
        pEm->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        pEm->field_45C.x = 0.0;
        pEm->field_45C.y = -50.0;
        pEm->field_45C.z = 100.0;
      }
      break;
    default:
      break;
  }
  se = Rnd() % 6 + 0x15;
  rndRet = Rnd();
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet % 0x1E + 0x3C, se, 9u);
}

//======================================================================
// em29_R0_Damage
// FO: 0x000A4760 | RVA: 0x000A5360 | VA: 0x004A5360 | address: VERIFIED
// 1.1.0 FO: 0x000A4820 | RVA: 0x000A5420 | VA: 0x004A5420 | code: same
// called by: nobody found
//======================================================================
void em29_R0_Damage(cEm29 *em29)
{
  em29->flags_408 |= 8u;
  em29_R1_dm_tbl[em29->r_no_1_FD](em29);
}

//======================================================================
// em29_R1_Dm_Air
// FO: 0x000A4790 | RVA: 0x000A5390 | VA: 0x004A5390 | address: VERIFIED
// 1.1.0 FO: 0x000A4850 | RVA: 0x000A5450 | VA: 0x004A5450 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Dm_Air(cEm29 *em29)
{
  uint8_t rndRet;
  uint32_t *pFile;
  GLOBAL_WK *game;
  uint32_t hitCheckRet;
  GLOBAL_WK *game2;
  uint32_t hitCheckRet2;
  cEm29 *start_seq_frame;
  float ang_y;
  Vec pCross;
  Vec b;
  Vec pos0;

  switch ( em29->r_no_2_FE )
  {
    case 0:
      rndRet = Rnd();
      pFile = em29->pFile_380;
      rndRet &= 1u;
      em29->r_no_3_FF = rndRet;
      MotionSetCore(
        em29,
        &em29->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x15]),
        0,
        3u,
        (MOTION_FLAGS_mb)(rndRet != 0 ? 0x41 : 1),
        0.0,
        0);
      em29->field_48C = fRand0_1() * 10.0 + 3.0;
      em29->field_45C.x = 0.0;
      em29->field_45C.y = 0.0;
      em29->field_45C.z = 0.0;
      ++em29->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      game = pG;
      em29->field_45C.y = em29->field_45C.y - em29->field_48C * pG->deltaTime_70;
      PSVECScale(&em29->field_45C, &b, game->deltaTime_70);
      PSVECAdd(&em29->pos_94, &b, &em29->pos_94);
      pos0.x = em29->pos_94.x;
      pos0.y = em29->pos_old_110.y;
      pos0.z = em29->pos_94.z;
      hitCheckRet = cSatMgr::hitCheck(&SatMgr, &pos0, &em29->pos_94, &pCross, 0, (SAT_TYPE)0, 0);
      start_seq_frame = em29;
      if ( hitCheckRet )
        goto LABEL_10;
      if ( MotionMove(em29, 0) )
        ++em29->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        em29,
        &em29->Motion_1D8,
        (uint16_t *)((char *)em29->pFile_380 + *((uint32_t *)em29->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(em29->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      em29->field_414 = fRand0_1() * 0.3141592741012573 + 0.3141592741012573;
      if ( (Rnd() & 1) != 0 )
        em29->field_414 = em29->field_414 * -1.0;
      ++em29->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      ang_y = pG->deltaTime_70 * em29->field_414 + em29->ang_A0.y;
      em29->ang_A0.y = ang_y;
      em29->ang_A0.y = LIMIT_ANGLE(ang_y);
      game2 = pG;
      em29->field_45C.y = em29->field_45C.y - em29->field_48C * pG->deltaTime_70;
      PSVECScale(&em29->field_45C, &b, game2->deltaTime_70);
      PSVECAdd(&em29->pos_94, &b, &em29->pos_94);
      pos0.x = em29->pos_94.x;
      pos0.y = em29->pos_old_110.y;
      pos0.z = em29->pos_94.z;
      hitCheckRet2 = cSatMgr::hitCheck(&SatMgr, &pos0, &em29->pos_94, &pCross, 0, (SAT_TYPE)0, 0);
      start_seq_frame = em29;
      if ( hitCheckRet2 )
      {
LABEL_10:
        em29->pos_94.y = pCross.y;
        MotionMove(start_seq_frame, 0);
        em29->r_no_2_FE = 4;
      }
      else
      {
        MotionMove(em29, 0);
      }
      return;
    case 4:
      MotionSetCore(
        em29,
        &em29->Motion_1D8,
        (uint16_t *)((char *)em29->pFile_380 + *((uint32_t *)em29->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)(em29->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      if ( (em29->be_flag_4 & 2) != 0 )
        SndCall(8u, 0xFu, &em29->pos_94, em29->id_100, 0, em29);
      ++em29->r_no_2_FE;
      goto LABEL_15;
    case 5:
LABEL_15:
      if ( MotionMove(em29, 0) )
      {
        if ( em29->hp_324 > 0 )
          *(uint32_t *)&em29->r_no_0_FC = 0x302;
        else
          *(uint32_t *)&em29->r_no_0_FC = 3;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em29_R1_Dm_Ceiling
// FO: 0x000A4BE0 | RVA: 0x000A57E0 | VA: 0x004A57E0 | address: VERIFIED
// 1.1.0 FO: 0x000A4CA0 | RVA: 0x000A58A0 | VA: 0x004A58A0 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Dm_Ceiling(cEm29 *em29)
{
  GLOBAL_WK *game;
  float ang_y;
  Vec pCross;
  Vec b;
  Vec pos0;

  switch ( em29->r_no_2_FE )
  {
    case 0:
      em29->r_no_3_FF = Rnd() & 1;
      em29->field_45C.x = 0.0;
      em29->field_45C.y = 0.0;
      em29->field_45C.z = 0.0;
      MotionSetCore(
        em29,
        &em29->Motion_1D8,
        (uint16_t *)((char *)em29->pFile_380 + *((uint32_t *)em29->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(em29->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      em29->field_48C = fRand0_1() * 10.0 + 3.0;
      em29->field_414 = fRand0_1() * 0.3141592741012573 + 0.3141592741012573;
      if ( (Rnd() & 1) != 0 )
        em29->field_414 = em29->field_414 * -1.0;
      ++em29->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      ang_y = pG->deltaTime_70 * em29->field_414 + em29->ang_A0.y;
      em29->ang_A0.y = ang_y;
      em29->ang_A0.y = LIMIT_ANGLE(ang_y);
      game = pG;
      em29->field_45C.y = em29->field_45C.y - em29->field_48C * pG->deltaTime_70;
      PSVECScale(&em29->field_45C, &b, game->deltaTime_70);
      PSVECAdd(&em29->pos_94, &b, &em29->pos_94);
      pos0.x = em29->pos_94.x;
      pos0.y = em29->pos_old_110.y;
      pos0.z = em29->pos_94.z;
      if ( cSatMgr::hitCheck(&SatMgr, &pos0, &em29->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
      {
        em29->pos_94.y = pCross.y;
        MotionMove(em29, 0);
        ++em29->r_no_2_FE;
      }
      else
      {
        MotionMove(em29, 0);
      }
      return;
    case 2:
      MotionSetCore(
        em29,
        &em29->Motion_1D8,
        (uint16_t *)((char *)em29->pFile_380 + *((uint32_t *)em29->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)(em29->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      if ( (em29->be_flag_4 & 2) != 0 )
        SndCall(8u, 0xFu, &em29->pos_94, em29->id_100, 0, em29);
      ++em29->r_no_2_FE;
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( MotionMove(em29, 0) )
      {
        if ( em29->hp_324 > 0 )
          *(uint32_t *)&em29->r_no_0_FC = 0x302;
        else
          *(uint32_t *)&em29->r_no_0_FC = 3;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em29_R1_Dm_Land
// FO: 0x000A4F00 | RVA: 0x000A5B00 | VA: 0x004A5B00 | address: VERIFIED
// 1.1.0 FO: 0x000A4FC0 | RVA: 0x000A5BC0 | VA: 0x004A5BC0 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Dm_Land(cEm29 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x11)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->hp_324 > 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x302;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 3;
  }
}

//======================================================================
// em29_R1_Dm_Recovery
// FO: 0x000A4FA0 | RVA: 0x000A5BA0 | VA: 0x004A5BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A5060 | RVA: 0x000A5C60 | VA: 0x004A5C60 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Dm_Recovery(cEm29 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// em29_R0_Die
// FO: 0x000A5020 | RVA: 0x000A5C20 | VA: 0x004A5C20 | address: VERIFIED
// 1.1.0 FO: 0x000A50E0 | RVA: 0x000A5CE0 | VA: 0x004A5CE0 | code: same
// called by: nobody found
//======================================================================
void em29_R0_Die(cEm29 *em29)
{
  em29->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  em29->RckPad0_3C9 = 0;
  em29->flags_408 |= 8u;
  em29_R1_die_tbl[em29->r_no_1_FD](em29);
}

//======================================================================
// em29_R1_Die_Reset
// FO: 0x000A5070 | RVA: 0x000A5C70 | VA: 0x004A5C70 | address: VERIFIED
// 1.1.0 FO: 0x000A5130 | RVA: 0x000A5D30 | VA: 0x004A5D30 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Die_Reset(cEm29 *em29)
{
  double v1;
  float x;
  float z;
  float y;
  float pos_z;
  uint32_t *pFile;
  cParts *i;
  float world_y;
  float world_z;
  float world_z2;
  float a1a;

  v1 = 0.0;
  if ( em29->r_no_2_FE )
  {
    if ( em29->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em29->pos_94 = em29->field_474;
    em29->ang_A0.x = em29->field_480.x;
    x = em29->pos_94.x;
    em29->ang_A0.y = em29->field_480.y;
    z = em29->field_480.z;
    y = em29->pos_94.y;
    em29->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    em29->ang_A0.z = z;
    pos_z = em29->pos_94.z;
    em29->pos_old_110.x = x;
    pFile = em29->pFile_380;
    em29->pos_old_110.y = y;
    em29->pos_old_110.z = pos_z;
    MotionSetCore(
      em29,
      &em29->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xC]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(em29, 0);
    PartsWorldPosCalc(em29);
    for ( i = em29->childParts_F4; i; i = i->nextParts_F4 )
    {
      world_y = i->world_70.y;
      i->world_old_7C.x = i->world_70.x;
      world_z = i->world_70.z;
      i->world_old_7C.y = world_y;
      i->world_old2_88.x = i->world_70.x;
      world_z2 = i->world_70.z;
      i->world_old_7C.z = world_z;
      i->world_old2_88.y = i->world_70.y;
      i->world_old2_88.z = world_z2;
    }
    v1 = 0.0;
    em29->be_flag_4 |= 2u;
    em29->invisible_factor_154 = 0.0;
    em29->atari_2B4.m_flag_1A |= 0x100u;
    ++em29->r_no_2_FE;
    em29->hp_324 = 0x3E8;
  }
  a1a = pG->deltaTime_70 * 0.1000000014901161 + em29->invisible_factor_154;
  em29->invisible_factor_154 = a1a;
  if ( a1a > 1.0 )
  {
    em29->invisible_factor_154 = 1.0;
    em29->field_45C.x = v1;
    em29->field_45C.y = v1;
    em29->field_45C.z = v1;
    em29->field_468 = v1;
    em29->field_46C = v1;
    em29->field_470 = v1;
    *(uint32_t *)&em29->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em29RouteCk
// FO: 0x000A5290 | RVA: 0x000A5E90 | VA: 0x004A5E90 | address: VERIFIED
// 1.1.0 FO: 0x000A5350 | RVA: 0x000A5F50 | VA: 0x004A5F50 | code: same
// called by: cEm29::move
// call: void __usercall em29RouteCk(cEm29 *a1@<esi>)
//======================================================================
void em29RouteCk(cEm29 *em29)
{
  double v1;
  double v2;
  float x;
  float y;
  float z;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  bool flag;
  float mukuRet;
  float v13;
  float v14;
  float mukuRet2;

  if ( em29->hp_324 > 0 && (em29->flags_408 & 0x60) == 0 && !RouteCkTiming(em29) )
  {
    if ( RouteCkToPos(em29, &pPL->pos_94, &em29->field_424, 0, 0) )
      em29->flags_408 |= 1u;
    mukuRet = Muku(&em29->pos_94, &em29->field_424, em29->ang_A0.y, 3.1415927);
    em29->field_418 = mukuRet;
    v1 = 0.0;
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
      v2 = -v2;
    v13 = v2;
    em29->field_41C = v13;
    if ( !em29->r_no_0_FC )
    {
      em29->field_418 = 0.0;
      em29->field_41C = 0.0;
      em29->l_pl_378 = 100000000.0;
    }
    x = em29->field_424.x;
    y = em29->field_424.y;
    em29->field_428 = em29->field_418;
    z = em29->field_424.z;
    em29->field_42C = em29->field_41C;
    em29->field_44C.x = x;
    em29->field_44C.y = y;
    em29->field_44C.z = z;
    em29->field_430 = em29->l_pl_378;
    em29->player_ptr_458 = pPL;
    v6 = em29->pos_94.x - em29->field_474.x;
    v7 = v6 * v6;
    v8 = em29->pos_94.z - em29->field_474.z;
    v14 = v8 * v8 + v7;
    if ( v14 > em29->Guard_r_3D4 * em29->Guard_r_3D4 )
    {
      RouteCkToPos(em29, &em29->field_474, &em29->field_44C, 0, 0);
      mukuRet2 = Muku(&em29->pos_94, &em29->field_44C, em29->ang_A0.y, 3.1415927);
      em29->field_428 = mukuRet2;
      em29->field_42C = fabsf(mukuRet2);
      v9 = em29->pos_94.x - em29->field_474.x;
      v10 = em29->pos_94.z - em29->field_474.z;
      em29->field_430 = v10 * v10 + v9 * v9;
      v1 = 0.0;
    }
    if ( (em29->flags_408 & 0x10) == 0 && em29->l_pl_378 < 360000.0 )
    {
      em29->deltaTimeRelated_494 = 45.0;
      em29->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 45.0;
    }
    flag = v1 < em29->deltaTimeRelated_494;
    em29->flags_408 &= ~0x10u;
    if ( flag )
      RouteCkEscEm(em29, em29->player_ptr_458, &em29->field_44C);
  }
}

//======================================================================
// em29SetSPeed
// FO: 0x000A5560 | RVA: 0x000A6160 | VA: 0x004A6160 | address: VERIFIED
// 1.1.0 FO: 0x000A5620 | RVA: 0x000A6220 | VA: 0x004A6220 | code: same
// called by: em29_R1_AtkDash, em29_R1_AtkRush, em29_R1_Die_FadeOut, em29_R1_Turn, em29_R1_Walk
// call: void __usercall em29SetSPeed(cEm29 *a1@<esi>, float a2)
//======================================================================
void em29SetSPeed(cEm29 *em29, float a2)
{
  double v2;
  double v3;
  double v4;
  float Floor;
  Vec b;
  float m[3][4];

  v2 = 1.0 - a2;
  em29->field_45C.x = em29->field_468 * a2 + em29->field_45C.x * v2;
  em29->field_45C.y = em29->field_46C * a2 + em29->field_45C.y * v2;
  em29->field_45C.z = a2 * em29->field_470 + v2 * em29->field_45C.z;
  PSMTXRotRad(m, 0x79, em29->ang_A0.y);
  PSMTXMultVecSR(m, &em29->field_45C, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&em29->pos_94, &b, &em29->pos_94);
  Floor = cSatMgr::getFloor(&SatMgr, &em29->pos_94, 0, 600.0, 100000.0, 0);
  v3 = Floor + 2500.0;
  if ( em29->pos_94.y > v3 )
    em29->pos_94.y = v3;
  v4 = Floor + 100.0;
  if ( em29->pos_94.y < v4 )
    em29->pos_94.y = v4;
}

//======================================================================
// em29CallSe
// FO: 0x000A56F0 | RVA: 0x000A62F0 | VA: 0x004A62F0 | address: VERIFIED
// 1.1.0 FO: 0x000A57B0 | RVA: 0x000A63B0 | VA: 0x004A63B0 | code: same
// called by: em29_R1_AtkRush
// call: uint32_t __usercall em29CallSe@<eax>(cEm29 *a1@<esi>, int a2)
//======================================================================
uint32_t em29CallSe(cEm29 *pEm, int a2)
{
  uint8_t rndRet;
  uint8_t rndRet2;
  uint8_t v4;
  int16_t v5;
  uint8_t rndRet3;
  uint8_t se;
  uint8_t se2;
  uint8_t se3;

  rndRet = Rnd();
  if ( a2 )
  {
    se = rndRet % 2 + 4;
    rndRet2 = Rnd();
    Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet2 % 3 + 4, se, 8u);
    v4 = Rnd() % 5 + 0x10;
  }
  else
  {
    se2 = rndRet % 8 + 6;
    v5 = Rnd() & 3;
    Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, v5 + 4, se2, 8u);
    v4 = Rnd() % 6 + 0x15;
  }
  se3 = v4;
  rndRet3 = Rnd();
  return Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet3 % 0xA + 0x14, se3, 9u);
}

//======================================================================
// plem29_BatRush
// FO: 0x000A5810 | RVA: 0x000A6410 | VA: 0x004A6410 | address: VERIFIED
// 1.1.0 FO: 0x000A58D0 | RVA: 0x000A64D0 | VA: 0x004A64D0 | code: same
// address taken by: em29AtkCk
//======================================================================
void plem29_BatRush(cPlayer *pEm)
{
  uint32_t *pFile;
  int r_no_2;

  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  pFile = pPL->pEmCatch_3C0->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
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
      (uint16_t *)((char *)pFile + pFile[0x18]),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em29_R0_Init
// FO: 0x000A5910 | RVA: 0x000A6510 | VA: 0x004A6510 | address: VERIFIED
// 1.1.0 FO: 0x000A59D0 | RVA: 0x000A65D0 | VA: 0x004A65D0 | code: same
// called by: nobody found
//======================================================================
void em29_R0_Init(cEm29 *pEm)
{
  uint32_t *pFile;
  double fRand1Ret;
  uint32_t *pFile2;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  pEm->RckPad0_3C9 = 1;
  pEm->ot_type_12F = 1;
  if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
  {
    pEm->be_flag_4 &= ~0x10u;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 300.0;
    vec3.y = 300.0;
    vec3.z = 300.0;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F52A0;
    pEm->hp_324 = 0x3E8;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_parts1_404 = 0;
    pEm->scale_AC.x = 1.5;
    pEm->scale_AC.y = 1.5;
    pEm->scale_AC.z = 1.5;
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 250.0, 100.0, 100.0, 100.0, 1, 0x2800u, 0xAu);
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(pEm, 0.0, -30.0, 0.0, 100.0, 60.0, 5, 1u);
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6), 0x21u, ESP_DATALOAD_MULTI_OK);
    pEm->flags_408 = 0;
    pEm->deltaTimeRelated_494 = 0.0;
    pEm->deltaTimeRelated_490 = 180.0;
    pEm->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
    pEm->field_498 = 0.0;
    pEm->field_45C.x = 0.0;
    pEm->field_45C.y = 0.0;
    pEm->field_45C.z = 0.0;
    pEm->field_468 = 0.0;
    pEm->field_46C = 0.0;
    pEm->field_470 = 0.0;
    pEm->field_474 = pEm->pos_94;
    pEm->field_480 = pEm->ang_A0;
    pEm->ctrl11_ptr_49C = GetCtrlCtrl11();
    pEm->ctrl12_ptr_4A0 = GetCtrlCtrl12();
    if ( pEm->set_395 == 1 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    fRand1Ret = fRand1_1();
    pFile2 = pEm->pFile_380;
    pEm->ang_A0.y = fRand1Ret * 3.141592741012573;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[7]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(pEm, 0);
    em29_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em29() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em29_R1_Walk
// FO: 0x000A5CA0 | RVA: 0x000A68A0 | VA: 0x004A68A0 | address: VERIFIED
// 1.1.0 FO: 0x000A5D60 | RVA: 0x000A6960 | VA: 0x004A6960 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Walk(cEm29 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v4;
  int v5;
  int16_t v6;
  uint8_t rndRet;
  uint8_t se;
  uint8_t a5a;
  float a1b;
  float a1a;
  float a1c;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v4 = pFile[0xC];
    else
      v4 = pFile[0xB];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    pEm->field_468 = 0.0;
    pEm->field_46C = fRand1_1() * 100.0;
    a1b = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1b + 500.0 > pEm->pos_94.y )
      pEm->field_46C = fRand0_1() * 50.0 + 50.0;
    pEm->field_470 = fRand1_1() * 30.0 + 120.0;
    if ( (Rnd() & 1) == 0 )
    {
      pEm->deltaTimeRelated_494 = 15.0;
      pEm->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 15.0;
    }
    v5 = (Rnd() & 0xA) + 0xA;
    a1a = (float)v5;
    pEm->deltaTimeRelated_40C = a1a;
    if ( v5 > 1 )
      pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1c = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  em29SetSPeed(pEm, 0.1);
  MotionMove(pEm, 0);
  if ( Ctrl12CntCk(pEm->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
  {
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
  else if ( pEm->deltaTimeRelated_40C <= 0.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
  else
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( pEm->field_42C > 1.570796370506287 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
LABEL_20:
  se = (Rnd() & 7) + 6;
  v6 = Rnd() & 3;
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, v6 + 4, se, 8u);
  a5a = Rnd() % 6 + 0x15;
  rndRet = Rnd();
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet % 0xA + 0x14, a5a, 9u);
}

//======================================================================
// em29_R1_Turn
// FO: 0x000A6010 | RVA: 0x000A6C10 | VA: 0x004A6C10 | address: VERIFIED
// 1.1.0 FO: 0x000A60D0 | RVA: 0x000A6CD0 | VA: 0x004A6CD0 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Turn(cEm29 *pEm)
{
  uint32_t *pFile;
  int v3;
  int16_t v4;
  uint8_t rndRet;
  uint8_t se;
  uint8_t a5a;
  float a1a;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->field_42C <= 2.0943952 )
    {
      if ( pEm->field_428 >= 0.0 )
        v3 = pFile[0xD];
      else
        v3 = pFile[0xE];
    }
    else
    {
      v3 = pFile[0xF];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v3), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    pEm->field_468 = 0.0;
    pEm->field_46C = fRand1_1() * 100.0;
    a1a = cSatMgr::getFloor(&SatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1a + 500.0 > pEm->pos_94.y )
      pEm->field_46C = fRand0_1() * 50.0 + 50.0;
    pEm->field_470 = fRand1_1() * 40.0 + 80.0;
    ++pEm->r_no_2_FE;
  }
  em29SetSPeed(pEm, 0.5);
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  if ( Ctrl12CntCk(pEm->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
  {
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
LABEL_16:
  se = (Rnd() & 7) + 6;
  v4 = Rnd() & 3;
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, v4 + 4, se, 8u);
  a5a = Rnd() % 6 + 0x15;
  rndRet = Rnd();
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet % 0xA + 0x14, a5a, 9u);
}

//======================================================================
// em29_R1_AtkRush
// FO: 0x000A6270 | RVA: 0x000A6E70 | VA: 0x004A6E70 | address: VERIFIED
// 1.1.0 FO: 0x000A6330 | RVA: 0x000A6F30 | VA: 0x004A6F30 | code: same
// called by: nobody found
//======================================================================
void em29_R1_AtkRush(cEm29 *pEm)
{
  int v2;
  double v3;
  int v4;
  cParts *PartsAddr;
  double deltaTime;
  GLOBAL_WK *game;
  float a1a;
  float a1c;
  float a1d;
  float a1e;
  float a1b;
  float a1f;

  pEm->flags_408 |= 0x10u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
        0,
        2u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_468 = 0.0;
      pEm->field_470 = fRand1_1() * 25.0 + 150.0;
      pEm->field_46C = fRand1_1() * 100.0;
      if ( pEm->pos_94.y > 1800.0 )
        pEm->field_46C = fRand0_1() * -100.0;
      if ( pEm->pos_94.y < 800.0 )
        pEm->field_46C = fRand0_1() * 100.0;
      v2 = Rnd() % 0xA;
      a1a = (float)(v2 + 0xA);
      pEm->deltaTimeRelated_40C = a1a;
      if ( v2 + 0xA > 1 )
        pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      a1c = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.31415927) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1c;
      pEm->ang_A0.y = LIMIT_ANGLE(a1c);
      em29SetSPeed(pEm, 0.1);
      MotionMove(pEm, 0);
      a1d = pEm->pos_94.y - (pPL->pos_94.y + 1300.0);
      v3 = a1d;
      if ( a1d < 0.0 )
      {
        a1e = -v3;
        v3 = a1e;
      }
      if ( pEm->field_42C >= 0.3926990926265717
        || pEm->field_430 >= 360000.0
        || v3 >= 400.0
        || FixedFrame::operator bool(&pEm->deltaTimeRelated_494) )
      {
        if ( pEm->deltaTimeRelated_40C <= 0.0 )
          pEm->r_no_2_FE = 0;
        else
          pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      else
      {
        ++pEm->r_no_2_FE;
      }
      goto LABEL_34;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
        0,
        2u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_468 = 0.0;
      pEm->field_470 = 0.0;
      pEm->field_46C = fRand1_1() * 3.0;
      if ( pEm->pos_94.y < 1000.0 )
        pEm->field_46C = fRand0_1() * 10.0;
      pEm->deltaTimeRelated_494 = 0.0;
      v4 = Rnd() % 0x14;
      a1b = (float)(v4 + 0x14);
      pEm->deltaTimeRelated_40C = a1b;
      if ( v4 + 0x14 > 1 )
        pEm->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        LifeDownSet2(pPL, 0x14, 0, 0);
        if ( (Rnd() & 1) == 0 )
        {
          PartsAddr = GetPartsAddr(pEm->childParts_F4, 2u);
          EmPlBloodSet(pEm, &PartsAddr->world_70, 1u, 0xFFu, 0xFFu);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
        }
        if ( pG->playerHpCur_4FB4 <= 0 )
          PlSetDamage(0, 0, 0);
      }
      ++pEm->r_no_2_FE;
      goto LABEL_29;
    case 3:
LABEL_29:
      a1f = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1f;
      pEm->ang_A0.y = LIMIT_ANGLE(a1f);
      em29SetSPeed(pEm, 0.5);
      MotionMove(pEm, 0);
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        pEm->r_no_2_FE = 0;
        pEm->deltaTimeRelated_494 = 15.0;
        deltaTime = pG->deltaTime_70;
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( pEm->field_430 <= 640000.0 )
          goto LABEL_34;
        pEm->r_no_2_FE = 0;
        pEm->deltaTimeRelated_494 = 15.0;
        deltaTime = pG->deltaTime_70;
      }
      pEm->deltaTimeRelated_494 = 1.0 - deltaTime + 15.0;
LABEL_34:
      if ( Ctrl12Ck(pEm->ctrl12_ptr_4A0, CTRL12_ID_EM29_RUSH) && pG->playerHpCur_4FB4 > 0 )
      {
        em29CallSe(pEm, 1);
      }
      else
      {
        pEm->deltaTimeRelated_494 = 30.0;
        game = pG;
        pEm->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 30.0;
        pEm->deltaTimeRelated_490 = 180.0;
        pEm->deltaTimeRelated_490 = 1.0 - game->deltaTime_70 + 180.0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      return;
    default:
      goto LABEL_34;
  }
}

//======================================================================
// em29_R1_Die_FadeOut
// FO: 0x000A6890 | RVA: 0x000A7490 | VA: 0x004A7490 | address: VERIFIED
// 1.1.0 FO: 0x000A6950 | RVA: 0x000A7550 | VA: 0x004A7550 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Die_FadeOut(cEm29 *pEm)
{
  int v2;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->field_470 = fRand1_1() * 25.0 + 75.0;
    pEm->field_468 = 0.0;
    pEm->field_46C = fRand1_1() * 100.0;
    if ( pEm->pos_94.y < 1600.0 )
      pEm->field_46C = fRand0_1() * 50.0 + 50.0;
    pEm->deltaTimeRelated_494 = 100.0;
    pEm->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 100.0;
    v2 = (Rnd() & 0xA) + 0xA;
    a1a = (float)v2;
    pEm->deltaTimeRelated_40C = a1a;
    if ( v2 > 1 )
      pEm->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
    pEm->hp_324 = 0;
  }
  a1b = pG->deltaTime_70 * 0.09817477315664291;
  a1c = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, a1b) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1c;
  pEm->ang_A0.y = LIMIT_ANGLE(a1c);
  em29SetSPeed(pEm, 0.1);
  MotionMove(pEm, 0);
  a1d = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
  pEm->invisible_factor_154 = a1d;
  if ( a1d < 0.0 )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->invisible_factor_154 = 0.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em29ObaHitCk
// FO: 0x000A6AD0 | RVA: 0x000A76D0 | VA: 0x004A76D0 | address: VERIFIED
// 1.1.0 FO: 0x000A6B90 | RVA: 0x000A7790 | VA: 0x004A7790 | code: same
// called by: cEm29::move
//======================================================================
void em29ObaHitCk(cEm29 *em29)
{
  uint32_t i2;
  cEm *em;
  UNIT_BE_FLAG be_flag;
  Vec *p_pos;
  double v5;
  uint32_t i;
  float src2;
  float scale;
  float v9;
  float scale2;
  Vec b;

  if ( em29->hp_324 > 0 && (em29->be_flag_4 & 2) != 0 )
  {
    i2 = 0;
    for ( i = 0; i2 < EmMgr.m_nArray_8; i = i2 )
    {
      em = (cEm *)((char *)EmMgr.m_Array_4 + i2 * EmMgr.m_blockSize_C);
      be_flag = em->be_flag_4;
      if ( (be_flag & 1) != 0 && (be_flag & 0x20) != 0 && em->id_100 == EM_BAT && em->hp_324 > 0 && em->childParts_F4 )
      {
        p_pos = &em->pos_94;
        PSVECSubtract(&em29->pos_94, &em->pos_94, &b);
        src2 = b.y * b.y + b.x * b.x + b.z * b.z;
        if ( src2 <= 40000.0 && src2 > 0.0 )
        {
          scale = SQRTF(src2) * 0.8999999761581421 + 20.0;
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
          PSVECAdd(p_pos, &b, &em29->pos_94);
          if ( em29->pos_94.y < 0.0 )
            em29->pos_94.y = 0.0;
        }
        i2 = i;
      }
      ++i2;
    }
    if ( pPL->pos_94.y + 1600.0 >= em29->pos_94.y && pPL->pos_94.y - 200.0 <= em29->pos_94.y )
    {
      PSVECSubtract(&em29->pos_94, &pPL->pos_94, &b);
      b.y = 0.0;
      v9 = b.z * b.z + b.x * b.x;
      v5 = pPL->atari_2B4.m_radius2_10 + 100.0;
      if ( v9 <= v5 * v5 && v9 > 0.0 )
      {
        scale2 = pPL->atari_2B4.m_radius2_10 + 100.0;
        if ( 0.0 == b.x && 0.0 == b.z )
        {
          b.z = 0.0;
          b.y = 0.0;
          b.x = 0.0;
        }
        else
        {
          PSVECNormalize(&b, &b);
        }
        PSVECScale(&b, &b, scale2);
        em29->pos_94.x = pPL->pos_94.x + b.x;
        em29->pos_94.z = pPL->pos_94.z + b.z;
      }
    }
  }
}

//======================================================================
// em29LastCk
// FO: 0x000A6EB0 | RVA: 0x000A7AB0 | VA: 0x004A7AB0 | address: VERIFIED
// 1.1.0 FO: 0x000A6F70 | RVA: 0x000A7B70 | VA: 0x004A7B70 | code: same
// called by: nobody found
//======================================================================
BOOL em29LastCk(cEm29 *pEm)
{
  uint32_t v1;
  cEm *Array;
  bool flag;
  int v4;

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  Array = EmMgr.m_Array_4;
  flag = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v4 = *(flag ? &Array->be_flag_4 : (UNIT_BE_FLAG *)4);
    if ( (v4 & 1) != 0
      && (v4 & 0x20) != 0
      && *(flag ? &Array->id_100 : (uint8_t *)0x100) == 0x29
      && *(flag ? &Array->hp_324 : (int16_t *)0x324) > 0
      && (v4 & 2) != 0
      && *(flag ? &Array->childParts_F4 : (cParts **)0xF4)
      && (cEm29 *)(flag ? (uint32_t)Array : 0) != pEm )
    {
      break;
    }
    ++v1;
    Array = (cEm *)((char *)Array + EmMgr.m_blockSize_C);
    flag = v1 < EmMgr.m_nArray_8;
    if ( v1 >= EmMgr.m_nArray_8 )
      return 1;
  }
  return 0;
}

//======================================================================
// em29FriendCk
// FO: 0x000A6F40 | RVA: 0x000A7B40 | VA: 0x004A7B40 | address: VERIFIED
// 1.1.0 FO: 0x000A7000 | RVA: 0x000A7C00 | VA: 0x004A7C00 | code: same
// called by: cEm29::move, em29_R1_Die_Normal
// call: int __usercall em29FriendCk@<eax>(cEm29 *a1@<eax>)
//======================================================================
int em29FriendCk(cEm29 *em29)
{
  uint32_t v2;
  cEm *Array;
  bool flag;
  int v5;

  if ( Ctrl12CntCk(em29->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  Array = EmMgr.m_Array_4;
  flag = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v5 = *(flag ? &Array->be_flag_4 : (UNIT_BE_FLAG *)4);
    if ( (v5 & 1) != 0
      && (v5 & 0x20) != 0
      && *(flag ? &Array->id_100 : (uint8_t *)0x100) == 0x29
      && *(flag ? &Array->childParts_F4 : (cParts **)0xF4)
      && *(flag ? &Array->hp_324 : (int16_t *)0x324) > 0 )
    {
      break;
    }
    ++v2;
    Array = (cEm *)((char *)Array + EmMgr.m_blockSize_C);
    flag = v2 < EmMgr.m_nArray_8;
    if ( v2 >= EmMgr.m_nArray_8 )
      return 0;
  }
  return 1;
}

//======================================================================
// em29AtkCk
// FO: 0x000A6FE0 | RVA: 0x000A7BE0 | VA: 0x004A7BE0 | address: VERIFIED
// 1.1.0 FO: 0x000A70A0 | RVA: 0x000A7CA0 | VA: 0x004A7CA0 | code: same
// called by: em29_R1_AtkDash
// call: int __usercall em29AtkCk@<eax>(int a1@<eax>, cEm29 *a2@<esi>)
//======================================================================
int em29AtkCk(int a1, cEm29 *pEm)
{
  cParts *PartsAddr;
  Vec *p_world;
  int emAtkHitCkRet;
  char v7;

  PartsAddr = GetPartsAddr(pEm->childParts_F4, 2u);
  p_world = &PartsAddr->world_70;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F52CC[a1], &PartsAddr->world_70, &PartsAddr->world_old2_88, 0);
  v7 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    EmPlBloodSet(pEm, p_world, 1u, 0xFFu, 0xFFu);
    pEm->field_4A8 = 1;
    pPL->pFile_380 = pEm->pFile_380;
    SetPlDamage(pEm, plem29_BatRush);
    LOBYTE(emAtkHitCkRet) = v7;
  }
  if ( (emAtkHitCkRet & 2) != 0 )
  {
    EmSubBloodSet(pEm, p_world, 1u, 0xFFu, 0xFFu);
    pEm->field_4A8 = 1;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em29DmCk
// FO: 0x000A70F0 | RVA: 0x000A7CF0 | VA: 0x004A7CF0 | address: VERIFIED
// 1.1.0 FO: 0x000A71B0 | RVA: 0x000A7DB0 | VA: 0x004A7DB0 | code: same
// called by: cEm29::move
// call: uint8_t __usercall em29DmCk@<al>(cEm29 *a1@<esi>)
//======================================================================
uint8_t em29DmCk(cEm29 *em29)
{
  uint32_t flags;
  int v2;
  int32_t v3;
  int32_t v4;
  uint8_t result;
  uint8_t Wep;
  bool flag;
  int dm_val;
  bool flag2;

  flags = em29->flags_408;
  v2 = (flags & 0x40) != 0;
  if ( (flags & 0x20) != 0 )
    v2 = 2;
  if ( (em29->be_flag_4 & 2) == 0
    || em29->hp_324 <= 0
    || (v3 = cDmgMgr::hitCheck(&DmgMgr, &em29->pos_94, 0) - 2) != 0 && (v4 = v3 - 4) != 0 && v4 != 2 )
  {
    result = em29->m_DmgInfo_328.m_Flag_4;
    if ( result )
    {
      Wep = em29->m_DmgInfo_328.m_Wep_6;
      if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
      {
        flag2 = (result & 2) != 0;
        flag = (result & 8) != 0;
        em29->m_DmgInfo_328.m_Flag_4 = 0;
        switch ( Wep )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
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
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x2B:
            goto LABEL_18;
          case 7:
          case 8:
          case 0x21:
            dm_val = 0x270F;
            if ( em29->l_pl_378 > 16000000.0 )
LABEL_18:
              dm_val = (Rnd() & 1) + 0x3E7;
            break;
          case 0xE:
            dm_val = 0;
            break;
          default:
            dm_val = 0x270F;
            break;
        }
        if ( flag2 )
          dm_val *= 4;
        if ( flag )
          dm_val = 0x270F;
        LifeDownSet2(em29, dm_val, 0, 0);
        if ( em29->hp_324 > 0 )
          EmDmBloodSet2(em29, 0x21u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(8u, 0xEu, &em29->pos_94, em29->id_100, 0, em29);
        if ( em29->hp_324 <= 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, &em29->pos_94, &em29->ang_A0, 0x21u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
          em29->be_flag_4 &= ~2u;
          Ctrl12CntAdd(em29->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 1);
        }
        result = v2 - 1;
        if ( v2 == 1 )
        {
          *(uint32_t *)&em29->r_no_0_FC = 0x102;
        }
        else
        {
          result = v2 - 2;
          if ( v2 == 2 )
            *(uint32_t *)&em29->r_no_0_FC = 0x202;
          else
            *(uint32_t *)&em29->r_no_0_FC = 2;
        }
      }
    }
  }
  else
  {
    em29->hp_324 = 0;
    Ctrl12CntAdd(em29->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 1);
    Ctrl11SetSe(em29->ctrl11_ptr_49C, em29, 1, 0x1Cu, 0xAu);
    em29->flags_408 |= 0x80u;
    result = v2 - 1;
    if ( v2 == 1 )
    {
      *(uint32_t *)&em29->r_no_0_FC = 0x102;
    }
    else
    {
      result = v2 - 2;
      if ( v2 == 2 )
        *(uint32_t *)&em29->r_no_0_FC = 0x202;
      else
        *(uint32_t *)&em29->r_no_0_FC = 2;
    }
  }
  return result;
}

//======================================================================
// cEm29::move
// FO: 0x000A7410 | RVA: 0x000A8010 | VA: 0x004A8010 | address: VERIFIED
// 1.1.0 FO: 0x000A74D0 | RVA: 0x000A80D0 | VA: 0x004A80D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm29::move(cEm29 *this)
{
  if ( this->r_no_0_FC )
    em29DmCk(this);
  if ( this->deltaTimeRelated_494 > 0.0 )
    this->deltaTimeRelated_494 = this->deltaTimeRelated_494 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_490 > 0.0 )
    this->deltaTimeRelated_490 = this->deltaTimeRelated_490 - pG->deltaTime_70;
  this->flags_408 &= 0xFFFFFF90;
  em29RouteCk(this);
  em29_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    cModel::partsWorldCalc(this);
    em29ObaHitCk(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::checkAir(&SatMgr, this, 0);
    if ( this->hp_324 > 0 && (this->be_flag_4 & 2) != 0 )
      Ctrl12Set(this->ctrl12_ptr_4A0, CTRL12_ID_EM29_LIVE, 2);
    if ( !em29FriendCk(this) )
      EmSetDie(this);
  }
}

//======================================================================
// em29_R1_AtkDash
// FO: 0x000A7540 | RVA: 0x000A8140 | VA: 0x004A8140 | address: VERIFIED
// 1.1.0 FO: 0x000A7600 | RVA: 0x000A8200 | VA: 0x004A8200 | code: same
// called by: nobody found
//======================================================================
void em29_R1_AtkDash(cEm29 *pEm)
{
  double v1;
  int16_t v2;
  uint8_t rndRet;
  uint8_t se;
  uint8_t se2;

  v1 = 0.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v1 = 0.0;
      pEm->deltaTimeRelated_494 = 0.0;
      pEm->field_468 = 0.0;
      pEm->field_4A8 = 0;
      pEm->field_46C = 0.0;
      pEm->field_470 = 0.0;
      pEm->deltaTimeRelated_40C = 5.0;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( v1 < pEm->deltaTimeRelated_40C )
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
        pEm->ang_A0.y = Muku(&pEm->pos_94, &pEm->field_44C, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      }
      em29SetSPeed(pEm, 0.30000001);
      if ( MotionMove(pEm, 0) )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !pEm->field_4A8 && em29AtkCk(0, pEm) )
      {
        Ctrl12Set(pEm->ctrl12_ptr_4A0, CTRL12_ID_EM29_RUSH, 0x3C);
        ++pEm->r_no_2_FE;
      }
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x13)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->deltaTimeRelated_494 = 0.0;
      pEm->field_468 = 0.0;
      pEm->field_4A8 = 0;
      pEm->field_46C = fRand1_1() * 100.0;
      pEm->field_470 = 130.0;
      ++pEm->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      em29SetSPeed(pEm, 0.5);
      if ( MotionMove(pEm, 0) )
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      break;
    default:
      break;
  }
  se = (Rnd() & 7) + 6;
  v2 = Rnd() & 3;
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, v2 + 4, se, 8u);
  se2 = Rnd() % 6 + 0x15;
  rndRet = Rnd();
  Ctrl11SetSe(pEm->ctrl11_ptr_49C, pEm, rndRet % 0xA + 0x14, se2, 9u);
}

//======================================================================
// em29_R1_Die_Normal
// FO: 0x000A7880 | RVA: 0x000A8480 | VA: 0x004A8480 | address: VERIFIED
// 1.1.0 FO: 0x000A7940 | RVA: 0x000A8540 | VA: 0x004A8540 | code: same
// called by: nobody found
//======================================================================
void em29_R1_Die_Normal(cEm29 *em29)
{
  int v2;
  float a1a;
  float a1b;

  if ( em29->r_no_2_FE )
  {
    if ( em29->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em29->atari_2B4.m_flag_1A &= ~0x100u;
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x1E);
    em29->deltaTimeRelated_40C = a1a;
    if ( v2 + 0x1E > 1 )
      em29->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++em29->r_no_2_FE;
  }
  if ( em29->deltaTimeRelated_40C <= 0.0 )
  {
    a1b = em29->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
    em29->invisible_factor_154 = a1b;
    if ( a1b < 0.0 )
    {
      em29->be_flag_4 &= ~2u;
      em29->invisible_factor_154 = 0.0;
      if ( em29FriendCk(em29) && SLOBYTE(em29->flags_408) >= 0 )
        *(uint32_t *)&em29->r_no_0_FC = 0x103;
      else
        ++em29->r_no_2_FE;
    }
  }
  else
  {
    em29->deltaTimeRelated_40C = em29->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// cEm29::cEm29
// FO: 0x000A79C0 | RVA: 0x000A85C0 | VA: 0x004A85C0 | address: VERIFIED
// 1.1.0 FO: 0x000A7A80 | RVA: 0x000A8680 | VA: 0x004A8680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm29 *cEm29::cEm29(cEm29 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm29::`vftable';
  return this;
}

//======================================================================
// cEm29::cEm29_dtor_0
// FO: 0x000A79E0 | RVA: 0x000A85E0 | VA: 0x004A85E0 | address: VERIFIED
// 1.1.0 FO: 0x000A7AA0 | RVA: 0x000A86A0 | VA: 0x004A86A0 | code: same
// GameCube name: cEm29::~cEm29
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm29::cEm29_dtor_0(cEm29 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm29::cEm29_dtor
// FO: 0x000A7A00 | RVA: 0x000A8600 | VA: 0x004A8600 | address: VERIFIED
// 1.1.0 FO: 0x000A7AC0 | RVA: 0x000A86C0 | VA: 0x004A86C0 | code: same
// GameCube name: cEm29::~cEm29
// called by: nobody found
// call: __thiscall
//======================================================================
cEm29 *cEm29::cEm29_dtor(cEm29 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm29::cEm29_0
// FO: 0x000A7A20 | RVA: 0x000A8620 | VA: 0x004A8620 | address: VERIFIED
// 1.1.0 FO: 0x000A7AE0 | RVA: 0x000A86E0 | VA: 0x004A86E0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm29 *cEm29::cEm29_0(cEm29 *em29)
{
  if ( !em29 )
    return 0;
  cEm::cEm(em29);
  em29->__vftable = &cEm29::`vftable';
  return em29;
}

//======================================================================
// Em29Init
// FO: 0x000A7A50 | RVA: 0x000A8650 | VA: 0x004A8650 | address: VERIFIED
// 1.1.0 FO: 0x000A7B10 | RVA: 0x000A8710 | VA: 0x004A8710 | code: same
// address taken by: prologEm29
//======================================================================
cEm *Em29Init(cEm29 *em29)
{
  cEm *result;

  if ( em29 )
  {
    result = cEm::cEm(em29);
    em29->__vftable = &cEm29::`vftable';
    em29->Motion_1D8.Mot_flag_44 |= 0x2200000u;
  }
  else
  {
    MEMORY[0x21C] |= 0x2200000u;
    return 0;
  }
  return result;
}

//======================================================================
// prologEm29
// FO: 0x000A7AA0 | RVA: 0x000A86A0 | VA: 0x004A86A0 | address: VERIFIED
// 1.1.0 FO: 0x000A7B60 | RVA: 0x000A8760 | VA: 0x004A8760 | code: same
// called by: nobody found
//======================================================================
void prologEm29()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em29Init;
}

//======================================================================
// dynInit_flt_8501EC_plusPi_6FC210
// FO: 0x006FB670 | RVA: 0x006FC270 | VA: 0x00AFC270 | address: VERIFIED
// 1.1.0 FO: 0x006FC9C0 | RVA: 0x006FD5C0 | VA: 0x00AFD5C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501EC_plusPi_6FC210()
{
  flt_8501EC = flt_7F52E0 + 3.141592741012573;
}

