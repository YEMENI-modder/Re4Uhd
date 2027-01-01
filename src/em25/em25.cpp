// em25/em25.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 62 | FO 0x00099220 .. 0x006FB5F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em25_R0_move_tbl[5])(cEm25 *) = // EXE VA 0x00BF3E28 (1.1.0: 0x00BF4E28) LIKELY
{
  &em25_R0_Init,
  &em25_R0_Move,
  &em25_R0_Damage,
  &em25_R0_Die,
  &Em_R0_Scenario
};
void (__cdecl *em25_R1_dm_tbl[5])(cEm25 *) = // EXE VA 0x00BF3E3C (1.1.0: 0x00BF4E3C) LIKELY
{
  &em25_R1_Dm_P_Normal,
  &em25_R1_Dm_P_GoOut,
  &em25_R1_Dm_Small,
  &em25_R1_Dm_Big,
  &em25_R1_Dm_Frame
};
void (__cdecl *em25_R1_move_tbl[2])(cEm25 *) = { &em25_R1_br_Dummy_nullsub, &em25_R1_Hide }; // EXE VA 0x00BF3E50 (1.1.0: 0x00BF4E50) LIKELY
void (__cdecl *em25_R1_move_tbl_4[2])(cEm25 *) = { &em25_R1_Hide, &em25_R1_br_Dummy_nullsub }; // EXE VA 0x00BF3E54 (1.1.0: 0x00BF4E54) LIKELY
void (__cdecl *em25_R1_die_tbl[3])(cEm25 *) = { &em25_R1_Die_P_Normal, &em25_R1_Die_Normal, &em25_R1_Die_Big }; // EXE VA 0x00BF3EB0 (1.1.0: 0x00BF4EB0) LIKELY
_UNKNOWN unk_7F4EC0; // weak | EXE VA 0x00BF3EC0 (1.1.0: 0x00BF4EC0) VERIFIED
ATK_INFO stru_7F4F60[2] = // EXE VA 0x00BF3F60 (1.1.0: 0x00BF4F60) VERIFIED
{
  { 300.0, PL_DM_AUTO, 500u, 4u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO pAtk = { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF3F80 (1.1.0: 0x00BF4F80) LIKELY
float flt_7F4F94 = 1.5707964; // weak | EXE VA 0x00BF3F94 (1.1.0: 0x00BF4F94) VERIFIED
float flt_8501DC; // weak | EXE VA 0x00C4C95C (1.1.0: 0x00C501DC) VERIFIED

//======================================================================
// em25_R0_Move
// FO: 0x00099220 | RVA: 0x00099E20 | VA: 0x00499E20 | address: VERIFIED
// 1.1.0 FO: 0x000992E0 | RVA: 0x00099EE0 | VA: 0x00499EE0 | code: same
// called by: nobody found
//======================================================================
void em25_R0_Move(cEm25 *em25)
{
  ((void (__cdecl *)())em25_R1_move_tbl[2 * em25->r_no_1_FD])();
  em25_R1_move_tbl_4[2 * em25->r_no_1_FD](em25);
}

//======================================================================
// em25_R1_Hide
// FO: 0x00099270 | RVA: 0x00099E70 | VA: 0x00499E70 | address: VERIFIED
// 1.1.0 FO: 0x00099330 | RVA: 0x00099F30 | VA: 0x00499F30 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Hide(cEm25 *pEm)
{
  cModelInfo *i;
  cParts *j;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
      pEm->be_flag_4 |= 0x4000u;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(pEm, 0);
    pEm->be_flag_4 &= 0xFFFEFFFD;
    pEm->hp_324 = 0;
    pEm->pEm_oya_664 = 0;
    pEm->Die_ck_7B5 = 0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->be_flag_4 &= ~0x10u;
    pEm->Compress_y_794 = 1.0;
    for ( i = pEm->pModelInfo_15C; i; i = i->pList_14 )
    {
      i->color_8C.r = 0xFF;
      i->color_8C.g = 0xFF;
      i->color_8C.b = 0xFF;
    }
    for ( j = pEm->childParts_F4; j; j = j->nextParts_F4 )
    {
      j->scale_AC.x = 1.0;
      j->scale_AC.y = 1.0;
      j->scale_AC.z = 1.0;
    }
    pEm->Compress_y_794 = 1.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em25_R1_Wait
// FO: 0x000993A0 | RVA: 0x00099FA0 | VA: 0x00499FA0 | address: VERIFIED
// 1.1.0 FO: 0x00099460 | RVA: 0x0009A060 | VA: 0x0049A060 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Wait(cEm25 *pEm)
{
  int v2;
  float a1a;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x19)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( pEm->Atk_wait_79C < 30.0 )
    {
      v2 = Rnd() % 0x1E;
      a1a = (float)(v2 + 0x1E);
      pEm->Atk_wait_79C = a1a;
      if ( v2 + 0x1E > 1 )
        pEm->Atk_wait_79C = a1a + 1.0 - pG->deltaTime_70;
    }
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( pEm->Go_rot_634 <= 1.221730510393779 )
    {
      if ( pEm->Atk_wait_79C <= 0.0 )
      {
        if ( pEm->l_pl_378 >= 4000000.0 || pEm->Go_rot_634 >= 0.52359879 )
        {
          if ( pEm->l_pl_378 <= 25000000.0 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x601;
        }
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
    }
  }
LABEL_18:
  if ( pEm->Alive_timer_790 <= 0.0 )
  {
    pEm->be_flag_4 |= 0x10000u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Walk
// FO: 0x00099580 | RVA: 0x0009A180 | VA: 0x0049A180 | address: VERIFIED
// 1.1.0 FO: 0x00099640 | RVA: 0x0009A240 | VA: 0x0049A240 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Walk(cEm25 *pEm)
{
  int v2;
  float a1a;
  float a1b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 5;
    a1a = (float)(v2 + 5);
    pEm->Timer_40C = a1a;
    if ( v2 + 5 > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1b = Muku(&pEm->pos_94, &pEm->Go_pos_654, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Timer_40C <= 0.0 )
    {
LABEL_12:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_15;
    }
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  if ( pEm->l_pl_378 < 4000000.0 && pEm->Go_rot_634 < 0.52359879 )
    goto LABEL_12;
  if ( pEm->Go_rot_634 > 1.221730510393779 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
LABEL_15:
  if ( pEm->Alive_timer_790 <= 0.0 )
  {
    pEm->be_flag_4 |= 0x10000u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Run
// FO: 0x00099770 | RVA: 0x0009A370 | VA: 0x0049A370 | address: VERIFIED
// 1.1.0 FO: 0x00099830 | RVA: 0x0009A430 | VA: 0x0049A430 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Run(cEm25 *pEm)
{
  int v2;
  float a1a;
  float a1b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1C)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 3;
    a1a = (float)(v2 + 2);
    pEm->Timer_40C = a1a;
    if ( v2 + 2 > 1 )
      pEm->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++pEm->r_no_2_FE;
  }
  a1b = Muku(&pEm->pos_94, &pEm->Go_pos_654, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Timer_40C <= 0.0 )
    {
LABEL_12:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_15;
    }
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  if ( pEm->l_pl_378 < 4000000.0 && pEm->Go_rot_634 < 0.52359879 )
    goto LABEL_12;
  if ( pEm->Go_rot_634 > 1.221730510393779 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
LABEL_15:
  if ( pEm->Alive_timer_790 <= 0.0 )
  {
    pEm->be_flag_4 |= 0x10000u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Turn90
// FO: 0x00099960 | RVA: 0x0009A560 | VA: 0x0049A560 | address: VERIFIED
// 1.1.0 FO: 0x00099A20 | RVA: 0x0009A620 | VA: 0x0049A620 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Turn90(cEm25 *pEm)
{
  double mukuRet;
  uint32_t *pFile;
  double v4;
  float start_seq_frame;
  float a1a;
  float a1b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    mukuRet = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    if ( mukuRet >= 0.0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1E]),
        (uint16_t *)((char *)pFile + pFile[0x1F]),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x1E]),
        (uint16_t *)((char *)pFile + pFile[0x1F]),
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    a1a = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
    v4 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v4;
      v4 = a1b;
    }
    if ( v4 <= 1.221730510393779 )
    {
      if ( pEm->l_pl_378 <= 9000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      else if ( pEm->l_pl_378 <= 25000000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
    }
    else
    {
      pEm->r_no_2_FE = 0;
    }
  }
LABEL_18:
  if ( pEm->Alive_timer_790 <= 0.0 )
  {
    pEm->be_flag_4 |= 0x10000u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_JumpAtk
// FO: 0x00099B60 | RVA: 0x0009A760 | VA: 0x0049A760 | address: VERIFIED
// 1.1.0 FO: 0x00099C20 | RVA: 0x0009A820 | VA: 0x0049A820 | code: same
// called by: nobody found
//======================================================================
void em25_R1_JumpAtk(cEm25 *pEm)
{
  float a1a;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x26)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2E)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->Timer_40C = 10.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    pEm->Atk_ck_7B6 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    a1a = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(pEm, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// plem25_Bite
// FO: 0x00099CD0 | RVA: 0x0009A8D0 | VA: 0x0049A8D0 | address: VERIFIED
// 1.1.0 FO: 0x00099D90 | RVA: 0x0009A990 | VA: 0x0049A990 | code: same
// address taken by: em25_R1_Bite
//======================================================================
void plem25_Bite(cPlayer *pEm)
{
  uint32_t *pFile;
  int r_no_2;
  double v3;
  int v4;
  uint32_t v5;
  int v6;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  pFile = pPL->pEmCatch_3C0->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pFile;
  v3 = 0.0;
  switch ( r_no_2 )
  {
    case 0:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v4 = pFile[0x34];
      else
        v4 = pFile[0x2F];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      cAtariInfo::set(&pEm->atari_2B4, 480.00003, 400.0, 0xA);
      pEm->m_Work0_408 = 10.0;
      pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( v3 >= pEm->m_Work0_408 )
      {
        v5 = MotionMove(pEm, 0);
      }
      else
      {
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
        v5 = EmCatchMotionMove(pEm, 0.30000001, 0.2);
      }
      if ( v5 )
      {
        EndPlDamage();
        cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 2:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v6 = pFile[0x35];
      else
        v6 = pFile[0x30];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v6), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      cAtariInfo::set(&pEm->atari_2B4, 480.00003, 400.0, 0xA);
      ++pEm->r_no_2_FE;
      MotionMove(pEm, 0);
      break;
    case 3:
      MotionMove(pEm, 0);
      break;
    default:
      break;
  }
  y = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pFile2 = pEm->pFile2_384;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = z;
  pEm->pFile_380 = pFile2;
}

//======================================================================
// em25_R0_Damage
// FO: 0x00099F80 | RVA: 0x0009AB80 | VA: 0x0049AB80 | address: VERIFIED
// 1.1.0 FO: 0x0009A040 | RVA: 0x0009AC40 | VA: 0x0049AC40 | code: same
// called by: nobody found
//======================================================================
void em25_R0_Damage(cEm25 *em25)
{
  em25->Be_flg_408 |= 8u;
  em25_R1_dm_tbl[em25->r_no_1_FD](em25);
}

//======================================================================
// em25_R1_Dm_Small
// FO: 0x00099FB0 | RVA: 0x0009ABB0 | VA: 0x0049ABB0 | address: VERIFIED
// 1.1.0 FO: 0x0009A070 | RVA: 0x0009AC70 | VA: 0x0049AC70 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Dm_Small(cEm25 *em25)
{
  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x21)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 5u, &em25->pos_94, em25->id_100, 0, em25);
    SndCall(8u, 0, &em25->pos_94, em25->id_100, 0, em25);
    ++em25->r_no_2_FE;
  }
  if ( MotionMove(em25, 0) )
    *(uint32_t *)&em25->r_no_0_FC = 0x201;
}

//======================================================================
// em25_R1_Dm_Big
// FO: 0x0009A070 | RVA: 0x0009AC70 | VA: 0x0049AC70 | address: VERIFIED
// 1.1.0 FO: 0x0009A130 | RVA: 0x0009AD30 | VA: 0x0049AD30 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Dm_Big(cEm25 *em25)
{
  switch ( em25->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x29)),
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x2A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 5u, &em25->pos_94, em25->id_100, 0, em25);
      ++em25->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em25, 0) )
      {
        if ( em25->hp_324 > 0 )
          ++em25->r_no_2_FE;
        else
          *(uint32_t *)&em25->r_no_0_FC = 0x103;
      }
      return;
    case 2:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x24)),
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x25)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em25->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      if ( MotionMove(em25, 0) )
        *(uint32_t *)&em25->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em25_R1_Dm_Frame
// FO: 0x0009A1C0 | RVA: 0x0009ADC0 | VA: 0x0049ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0009A280 | RVA: 0x0009AE80 | VA: 0x0049AE80 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Dm_Frame(cEm25 *em25)
{
  cModelInfo *i;
  u8 r;
  u8 v3;

  switch ( em25->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x29)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      LifeDownSet(em25, 0x3E8, 0);
      SndCall(8u, 5u, &em25->pos_94, em25->id_100, 0, em25);
      ++em25->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em25, 0) )
      {
        if ( em25->hp_324 > 0 )
        {
          ++em25->r_no_2_FE;
        }
        else
        {
          EmSetDieCnt(em25);
          em25->be_flag_4 &= ~0x10000u;
          *(uint32_t *)&em25->r_no_0_FC = 0x103;
        }
      }
      else if ( em25->hp_324 <= 0 )
      {
        for ( i = em25->pModelInfo_15C; i; i = i->pList_14 )
        {
          r = i->color_8C.r;
          if ( r > 0x20u )
            i->color_8C.r = r - 0x20;
          v3 = i->color_8C.r;
          i->color_8C.g = v3;
          i->color_8C.b = v3;
        }
      }
      return;
    case 2:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x24)),
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x25)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em25->r_no_2_FE;
      goto LABEL_14;
    case 3:
LABEL_14:
      if ( MotionMove(em25, 0) )
        *(uint32_t *)&em25->r_no_0_FC = 0x201;
      break;
    default:
      return;
  }
}

//======================================================================
// em25_R0_Die
// FO: 0x0009A3A0 | RVA: 0x0009AFA0 | VA: 0x0049AFA0 | address: VERIFIED
// 1.1.0 FO: 0x0009A460 | RVA: 0x0009B060 | VA: 0x0049B060 | code: same
// called by: nobody found
//======================================================================
void em25_R0_Die(cEm25 *em25)
{
  em25_R1_die_tbl[em25->r_no_1_FD](em25);
}

//======================================================================
// em25OnParent
// FO: 0x0009A3D0 | RVA: 0x0009AFD0 | VA: 0x0049AFD0 | address: VERIFIED
// 1.1.0 FO: 0x0009A490 | RVA: 0x0009B090 | VA: 0x0049B090 | code: same
// called by: em25_R1_Die_P_Normal, em25_R1_Dm_P_Normal, em25_R1_P_Appear, em25_R1_P_Atk, em25_R1_P_Poison, em25_R1_P_Wait
// call: void __usercall em25OnParent(cEm25 *a1@<esi>)
//======================================================================
void em25OnParent(cEm25 *em25)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  double v3;
  double pos_y;
  double pos_x;
  double pos_z;
  double pos_y2;
  double pos_x2;
  double pos_z2;
  double v10;
  float src2;
  float sqrtfRet;
  float src3;
  float mukuRet;
  Vec vec2;

  pEm_oya = em25->pEm_oya_664;
  if ( pEm_oya )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, em25->oya_parts_668);
    if ( (em25->Be_flg_408 & 0x20) != 0 )
    {
      v3 = em25->ang_A0.y * 0.8999999761581421;
    }
    else
    {
      vec2 = cModel::getPartsPtr(pPL, 3)->world_70;
      if ( pSUB )
      {
        pos_y = pEm_oya->pos_94.y - pPL->pos_94.y;
        pos_x = pEm_oya->pos_94.x - pPL->pos_94.x;
        pos_z = pEm_oya->pos_94.z - pPL->pos_94.z;
        src2 = pos_y * pos_y + pos_x * pos_x + pos_z * pos_z;
        sqrtfRet = SQRTF(src2);
        pos_y2 = pEm_oya->pos_94.y - pSUB->pos_94.y;
        pos_x2 = pEm_oya->pos_94.x - pSUB->pos_94.x;
        v10 = sqrtfRet;
        pos_z2 = pEm_oya->pos_94.z - pSUB->pos_94.z;
        src3 = pos_y2 * pos_y2 + pos_x2 * pos_x2 + pos_z2 * pos_z2;
        if ( SQRTF(src3) + 3000.0 < v10 )
          vec2 = cModel::getPartsPtr(pSUB, 3)->world_70;
      }
      mukuRet = Muku(&pEm_oya->pos_94, &vec2, pEm_oya->ang_A0.y, 1.5707964);
      v3 = Muku2(em25->ang_A0.y, mukuRet, 0.098174773) + em25->ang_A0.y;
    }
    em25->ang_A0.y = v3;
    RotMatrix(em25->mat_C, &em25->ang_A0);
    TransMatrix(em25->mat_C, &em25->pos_94);
    ScaleMatrix(em25->mat_C, &em25->scale_AC);
    PSMTXConcat(PartsPtr->mat_C, em25->mat_C, em25->mat_C);
    em25->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
}

//======================================================================
// cEm25::ckParent
// FO: 0x0009A640 | RVA: 0x0009B240 | VA: 0x0049B240 | address: VERIFIED
// 1.1.0 FO: 0x0009A700 | RVA: 0x0009B300 | VA: 0x0049B300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckParent(cEm25 *this)
{
  return this->pEm_oya_664 == 0;
}

//======================================================================
// cEm25::setParent
// FO: 0x0009A650 | RVA: 0x0009B250 | VA: 0x0049B250 | address: VERIFIED
// 1.1.0 FO: 0x0009A710 | RVA: 0x0009B310 | VA: 0x0049B310 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setParent(cEm25 *this, cEm *pEm, uint32_t oya_parts, Vec *pos, Vec *ang)
{
  this->pEm_oya_664 = pEm;
  this->oya_parts_668 = oya_parts;
  if ( pos )
  {
    this->pos_94 = *pos;
  }
  else
  {
    this->pos_94.x = 0.0;
    this->pos_94.y = 0.0;
    this->pos_94.z = 0.0;
  }
  if ( ang )
  {
    this->ang_A0 = *ang;
  }
  else
  {
    this->ang_A0.x = 0.0;
    this->ang_A0.y = 0.0;
    this->ang_A0.z = 0.0;
  }
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  this->Die_ck_7B5 = 0;
  this->Mode_798 = 1;
  *(uint32_t *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// cEm25::setGoOut
// FO: 0x0009A730 | RVA: 0x0009B330 | VA: 0x0049B330 | address: VERIFIED
// 1.1.0 FO: 0x0009A7F0 | RVA: 0x0009B3F0 | VA: 0x0049B3F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setGoOut(cEm25 *this, uint32_t go_out)
{
  if ( go_out )
    *(uint32_t *)&this->r_no_0_FC = 0x1000102;
  else
    *(uint32_t *)&this->r_no_0_FC = 0x102;
}

//======================================================================
// cEm25::setWait
// FO: 0x0009A760 | RVA: 0x0009B360 | VA: 0x0049B360 | address: VERIFIED
// 1.1.0 FO: 0x0009A820 | RVA: 0x0009B420 | VA: 0x0049B420 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setWait(cEm25 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x901;
}

//======================================================================
// cEm25::setAtk
// FO: 0x0009A770 | RVA: 0x0009B370 | VA: 0x0049B370 | address: VERIFIED
// 1.1.0 FO: 0x0009A830 | RVA: 0x0009B430 | VA: 0x0049B430 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setAtk(cEm25 *this)
{
  this->Atk_ck_7B6 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0xA01;
}

//======================================================================
// cEm25::ckAtkHit
// FO: 0x0009A790 | RVA: 0x0009B390 | VA: 0x0049B390 | address: VERIFIED
// 1.1.0 FO: 0x0009A850 | RVA: 0x0009B450 | VA: 0x0049B450 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckAtkHit(cEm25 *this)
{
  return this->Atk_ck_7B6 != 0;
}

//======================================================================
// cEm25::setPoison
// FO: 0x0009A7A0 | RVA: 0x0009B3A0 | VA: 0x0049B3A0 | address: VERIFIED
// 1.1.0 FO: 0x0009A860 | RVA: 0x0009B460 | VA: 0x0049B460 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setPoison(cEm25 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0xB01;
}

//======================================================================
// cEm25::ckAtkEnd
// FO: 0x0009A7B0 | RVA: 0x0009B3B0 | VA: 0x0049B3B0 | address: VERIFIED
// 1.1.0 FO: 0x0009A870 | RVA: 0x0009B470 | VA: 0x0049B470 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cEm25::ckAtkEnd(cEm25 *this)
{
  return this->Motion_1D8.Mot_state_42;
}

//======================================================================
// cEm25::setDie
// FO: 0x0009A7C0 | RVA: 0x0009B3C0 | VA: 0x0049B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0009A880 | RVA: 0x0009B480 | VA: 0x0049B480 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setDie(cEm25 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 3;
}

//======================================================================
// cEm25::ckDie
// FO: 0x0009A7D0 | RVA: 0x0009B3D0 | VA: 0x0049B3D0 | address: VERIFIED
// 1.1.0 FO: 0x0009A890 | RVA: 0x0009B490 | VA: 0x0049B490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckDie(cEm25 *this)
{
  return this->Die_ck_7B5 != 0;
}

//======================================================================
// cEm25::setHide
// FO: 0x0009A7E0 | RVA: 0x0009B3E0 | VA: 0x0049B3E0 | address: VERIFIED
// 1.1.0 FO: 0x0009A8A0 | RVA: 0x0009B4A0 | VA: 0x0049B4A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setHide(cEm25 *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  this->pEm_oya_664 = 0;
  this->Die_ck_7B5 = 0;
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEm25::ckHide
// FO: 0x0009A810 | RVA: 0x0009B410 | VA: 0x0049B410 | address: VERIFIED
// 1.1.0 FO: 0x0009A8D0 | RVA: 0x0009B4D0 | VA: 0x0049B4D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckHide(cEm25 *this)
{
  BOOL result;

  result = 1;
  if ( this->r_no_0_FC != 1 || this->r_no_1_FD )
    return 0;
  return result;
}

//======================================================================
// cEm25::setBirth
// FO: 0x0009A830 | RVA: 0x0009B430 | VA: 0x0049B430 | address: VERIFIED
// 1.1.0 FO: 0x0009A8F0 | RVA: 0x0009B4F0 | VA: 0x0049B4F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setBirth(cEm25 *this, Vec *pos, float ang)
{
  float z;

  cModel::setPos(this, pos);
  this->pos_old_110.x = pos->x;
  this->pos_old_110.y = pos->y;
  z = pos->z;
  this->ang_A0.y = ang;
  this->pos_old_110.z = z;
  *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// em25CatchCk
// FO: 0x0009A890 | RVA: 0x0009B490 | VA: 0x0049B490 | address: VERIFIED
// 1.1.0 FO: 0x0009A950 | RVA: 0x0009B550 | VA: 0x0049B550 | code: same
// called by: em25_R1_br_JumpAtk
// call: int __usercall em25CatchCk@<eax>(cEm25 *a1@<edi>)
//======================================================================
int em25CatchCk(cEm25 *em25)
{
  float x;
  float z;
  float pos_z;
  float pos_x;
  float pos_z2;
  float pos_z3;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( em25->hp_324 <= 0 )
    return 0;
  if ( (em25->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return 0;
  if ( (em25->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(em25->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -300.0 || dst.x > 300.0 || dst.y < -250.0 || dst.y > 250.0 || dst.z < 0.0 || dst.z > 1000.0 )
    return 0;
  x = em25->pos_94.x;
  z = em25->pos_94.z;
  src.y = em25->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  pos_x = em25->pos_94.x;
  pos_z2 = em25->pos_94.z;
  src.y = em25->pos_94.y;
  src.x = pos_x;
  src.z = pos_z2;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z3 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z3;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&em25->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em25->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em25->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em25ScaleCompress
// FO: 0x0009ACB0 | RVA: 0x0009B8B0 | VA: 0x0049B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0009AD70 | RVA: 0x0009B970 | VA: 0x0049B970 | code: same
// called by: cEm25::move
// call: __thiscall
//======================================================================
void em25ScaleCompress(cEm25 *this)
{
  cParts *i;
  Vec vec2;
  float a[3][4];

  PSMTXIdentity(a);
  vec2.x = 1.0;
  vec2.y = this->Compress_y_794;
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

//======================================================================
// em25RouteCk
// FO: 0x0009AD60 | RVA: 0x0009B960 | VA: 0x0049B960 | address: VERIFIED
// 1.1.0 FO: 0x0009AE20 | RVA: 0x0009BA20 | VA: 0x0049BA20 | code: same
// called by: cEm25::move
// call: void __usercall em25RouteCk(cEm25 *a1@<esi>)
//======================================================================
void em25RouteCk(cEm25 *em25)
{
  double v1;
  float x;
  float y;
  float z;
  double Pl_rot;
  cPlayer *player;
  float mukuRet;
  float v8;

  if ( em25->hp_324 > 0 && !em25->Mode_798 && (!em25->r_no_0_FC || !RouteCkTiming(em25)) )
  {
    if ( RouteCkToPos(em25, &pPL->pos_94, &em25->Pl_pos_63C, 0, 0) )
      em25->Be_flg_408 |= 1u;
    mukuRet = Muku(&em25->pos_94, &em25->Pl_pos_63C, em25->ang_A0.y, 3.1415927);
    em25->Pl_dir_620 = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v8 = v1;
    em25->Pl_rot_624 = v8;
    if ( !em25->r_no_0_FC )
    {
      em25->Pl_dir_620 = 0.0;
      em25->Pl_rot_624 = 0.0;
      em25->l_pl_378 = 100000000.0;
    }
    x = em25->Pl_pos_63C.x;
    y = em25->Pl_pos_63C.y;
    em25->Go_dir_630 = em25->Pl_dir_620;
    z = em25->Pl_pos_63C.z;
    Pl_rot = em25->Pl_rot_624;
    em25->Go_pos_654.x = x;
    em25->Go_rot_634 = Pl_rot;
    em25->Go_pos_654.y = y;
    em25->Go_pos_654.z = z;
    em25->L_go_638 = em25->l_pl_378;
    player = pPL;
    em25->Be_flg_408 &= ~4u;
    em25->pEm_660 = player;
  }
}

//======================================================================
// em25SetDmVal
// FO: 0x0009AEE0 | RVA: 0x0009BAE0 | VA: 0x0049BAE0 | address: VERIFIED
// 1.1.0 FO: 0x0009AFA0 | RVA: 0x0009BBA0 | VA: 0x0049BBA0 | code: same
// called by: em25DmCk
// call: int __usercall em25SetDmVal@<eax>(cEm25 *a1@<esi>)
//======================================================================
int em25SetDmVal(cEm25 *pEm)
{
  uint8_t Wep;
  int WepDmVal;
  uint8_t Wep2;
  int result;

  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( Wep < 0x31u )
    WepDmVal = GetWepDmVal(pEm, Wep, pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  Wep2 = pEm->m_DmgInfo_328.m_Wep_6;
  result = 2 * WepDmVal;
  if ( Wep2 == 0x2E )
    result = 0x270F;
  if ( Wep2 == 0x17 || Wep2 == 0x2A )
    return 0x270F;
  return result;
}

//======================================================================
// em25SetParasite
// FO: 0x0009AF60 | RVA: 0x0009BB60 | VA: 0x0049BB60 | address: VERIFIED
// 1.1.0 FO: 0x0009B020 | RVA: 0x0009BC20 | VA: 0x0049BC20 | code: same
// called by: em25_R0_Init, em25_R1_Birth, em25_R1_Dm_P_GoOut
// call: void __usercall em25SetParasite(cEm25 *a1@<esi>)
//======================================================================
void em25SetParasite(cEm25 *em25)
{
  uint32_t *pFile;
  int16_t v2;
  uint32_t frame;
  cObj16 *obj16;
  uint32_t *pFile2;
  cObj16 *obj162;
  uint32_t *pFile3;
  cObj16 *obj163;
  float v9;
  Vec pPos;
  Vec pAng;

  if ( !em25->pParasite_780[0] && !em25->pParasite_780[1] && !em25->pParasite_780[2] && (em25->Be_flg_408 & 0x10) == 0 )
  {
    pFile = em25->pFile_380;
    v2 = *(uint16_t *)((char *)pFile + pFile[0x33]);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = -0.18500492;
    pAng.y = -0.066322513;
    pAng.z = 2.8047442;
    frame = (v2 & 0x3FFF) / 3;
    obj16 = SetObj16(
           (cModelData *)((char *)pFile + pFile[0x31]),
           (uint32_t *)((char *)pFile + pFile[0x32]),
           em25,
           em25,
           0x21u,
           7u,
           &pPos,
           &pAng);
    em25->pParasite_780[0] = obj16;
    if ( obj16 )
      MotSetObj16(obj16, (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x33)), (MOTION_FLAGS_mb)4u, 0);
    pFile2 = em25->pFile_380;
    v9 = 0.01745329300562541 * 0.0;
    pAng.x = v9;
    pAng.y = v9;
    pAng.z = 3.3667402;
    obj162 = SetObj16(
           (cModelData *)((char *)pFile2 + pFile2[0x31]),
           (uint32_t *)((char *)pFile2 + pFile2[0x32]),
           em25,
           em25,
           0x22u,
           7u,
           &pPos,
           &pAng);
    em25->pParasite_780[1] = obj162;
    if ( obj162 )
      MotSetObj16(
        obj162,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x33)),
        (MOTION_FLAGS_mb)4u,
        frame);
    pFile3 = em25->pFile_380;
    pAng.x = 0.66846108;
    pAng.y = 0.01745329300562541 * 0.0;
    pAng.z = 3.1415927;
    obj163 = SetObj16(
           (cModelData *)((char *)pFile3 + pFile3[0x31]),
           (uint32_t *)((char *)pFile3 + pFile3[0x32]),
           em25,
           em25,
           0x23u,
           7u,
           &pPos,
           &pAng);
    em25->pParasite_780[2] = obj163;
    if ( obj163 )
      MotSetObj16(
        obj163,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x33)),
        (MOTION_FLAGS_mb)4u,
        2 * frame);
    em25->Be_flg_408 |= 0x10u;
  }
}

//======================================================================
// em25ClearParasite
// FO: 0x0009B1C0 | RVA: 0x0009BDC0 | VA: 0x0049BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0009B280 | RVA: 0x0009BE80 | VA: 0x0049BE80 | code: same
// called by: em25_R1_Die_Big, em25_R1_Die_Normal
//======================================================================
void em25ClearParasite(cEm25 *em25)
{
  cObj16 **pParasite;
  int v2;

  if ( (em25->Be_flg_408 & 0x10) != 0 )
  {
    pParasite = em25->pParasite_780;
    v2 = 3;
    do
    {
      if ( *pParasite )
      {
        cObj16::clearLostWait(*pParasite);
        *pParasite = 0;
      }
      ++pParasite;
      --v2;
    }
    while ( v2 );
    em25->Be_flg_408 &= ~0x10u;
  }
}

//======================================================================
// em25BloodSet
// FO: 0x0009B220 | RVA: 0x0009BE20 | VA: 0x0049BE20 | address: VERIFIED
// 1.1.0 FO: 0x0009B2E0 | RVA: 0x0009BEE0 | VA: 0x0049BEE0 | code: same
// called by: em25DmCk
// call: void __usercall em25BloodSet(cEm25 *a1@<esi>)
//======================================================================
void em25BloodSet(cEm25 *pEm)
{
  Vec pAng;
  Vec pPos;

  switch ( pEm->m_DmgInfo_328.m_Wep_6 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0x11:
    case 0x26:
    case 0x2B:
      goto LABEL_2;
    case 5:
    case 6:
    case 9:
    case 0xA:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x28:
    case 0x29:
    case 0x2C:
    case 0x2D:
      goto LABEL_7;
    case 7:
    case 8:
    case 0x21:
      if ( pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(pEm, 0x1Du, 0, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_7:
        EmDmBloodSet2(pEm, 0x1Du, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    case 0xB:
    case 0xC:
    case 0x1B:
    case 0x1D:
    case 0x27:
      EmDmBloodSet2(pEm, 0x1Du, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
      if ( (Rnd() & 3) == 0 )
      {
        if ( EmGetDmPos(pEm, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x1Du, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      break;
    case 0x10:
    case 0x1A:
      EmDmBloodSet2(pEm, 0x1Du, 0xFu, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em25PlHeadLost
// FO: 0x0009B3C0 | RVA: 0x0009BFC0 | VA: 0x0049BFC0 | address: VERIFIED
// 1.1.0 FO: 0x0009B480 | RVA: 0x0009C080 | VA: 0x0049C080 | code: same
// called by: em25AtkCk
//======================================================================
void em25PlHeadLost()
{
  cParts *PartsPtr;
  PlayerType curPlType;
  uint32_t *pOption;
  uint32_t v3;
  cObj01 *obj01;
  cModel *model;
  Vec src;
  Vec dst;

  if ( pSys->eff_country_9 )
  {
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x45u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    pPL->setHead_0(pPL, 0);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    src.x = 0.0;
    src.y = 68.0;
    src.z = 28.0;
    dst.x = 0.0;
    dst.y = 50.0;
    dst.z = -25.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVecSR(pPL->mat_C, &dst, &dst);
    curPlType = pG->curPlType_4FC8;
    if ( curPlType == PlayerType_Ada )
    {
      pOption = pG->pOption_50;
      v3 = pOption[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType )
    {
      pOption = pG->pOption_50;
      v3 = pOption[7];
    }
    else
    {
      pOption = pG->pOption_50;
      v3 = pOption[0x89];
    }
    obj01 = SetObj01(
           (cModelData *)((char *)pOption + pOption[0xC]),
           (uint32_t *)((char *)pOption + v3),
           &src,
           &pPL->ang_A0,
           &dst,
           10.0,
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
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x10u, 0x46u, ESP_CORE_FLAG_NONE, 0, model, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x1Du, 0xAu, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}

//======================================================================
// em25SetPoison
// FO: 0x0009B600 | RVA: 0x0009C200 | VA: 0x0049C200 | address: VERIFIED
// 1.1.0 FO: 0x0009B6C0 | RVA: 0x0009C2C0 | VA: 0x0049C2C0 | code: same
// called by: em25_R1_P_Poison
// call: void __usercall em25SetPoison(cEm25 *a1@<esi>)
//======================================================================
void em25SetPoison(cEm25 *em25)
{
  cEm *pEm_oya;
  double pos_y;
  double pos_x;
  double pos_z;
  double pos_y2;
  double pos_x2;
  double pos_z2;
  cParts *PartsPtr;
  cObj08 *obj08;
  double XZAngle;
  double pOfsb2;
  float ang_y;
  float rad;
  float pOfsa;
  float pOfsb;
  float pOfsc;
  Vec *pOfs;
  Vec pAng;
  Vec src;
  Vec vec2;
  float m[3][4];

  pEm_oya = em25->pEm_oya_664;
  cModel::partsWorldCalc(em25);
  vec2 = cModel::getPartsPtr(pPL, 3)->world_70;
  if ( pSUB )
  {
    pos_y = pEm_oya->pos_94.y - pPL->pos_94.y;
    pos_x = pEm_oya->pos_94.x - pPL->pos_94.x;
    pos_z = pEm_oya->pos_94.z - pPL->pos_94.z;
    pOfsa = pos_y * pos_y + pos_x * pos_x + pos_z * pos_z;
    pOfsb = SQRTF(pOfsa);
    pos_y2 = pEm_oya->pos_94.y - pSUB->pos_94.y;
    pos_x2 = pEm_oya->pos_94.x - pSUB->pos_94.x;
    pOfsb2 = pOfsb;
    pos_z2 = pEm_oya->pos_94.z - pSUB->pos_94.z;
    pOfsc = pos_y2 * pos_y2 + pos_x2 * pos_x2 + pos_z2 * pos_z2;
    if ( SQRTF(pOfsc) + 3000.0 < pOfsb2 )
      vec2 = cModel::getPartsPtr(pSUB, 3)->world_70;
  }
  PartsPtr = cModel::getPartsPtr(em25, 0);
  SndCall(8u, 0x1Eu, &PartsPtr->world_70, em25->id_100, 0, em25);
  pOfs = &cModel::getPartsPtr(em25, 0)->world_70;
  obj08 = SetObj08(em25, 0, 0, pOfs, &em25->ang_A0, 0x40000000u, &pAtk);
  if ( pEm_oya )
  {
    ang_y = em25->ang_A0.y + pEm_oya->ang_A0.y;
    XZAngle = LIMIT_ANGLE(ang_y);
  }
  else
  {
    XZAngle = GetXZAngle(pOfs, &vec2);
  }
  rad = XZAngle;
  PSMTXRotRad(m, 0x79, rad);
  src.x = 0.0;
  src.y = 40.0;
  src.z = 130.0;
  PSMTXMultVecSR(m, &src, &src);
  SetObj08Spd(obj08, &src, 10.0, 100.0, 0x1E);
  SetObj08Est(obj08, 0, 0, 0x1Du, 8u, 0x1Du, 7u, 0x1Du, 9u, 1);
  SetObj08Se(obj08, 8u, 0x1Fu);
  pAng.x = 0.0;
  pAng.y = rad;
  pAng.z = 0.0;
  EstSet_0(0, 0xFFFFFFFF, pOfs, &pAng, 0x1Du, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
}

//======================================================================
// cEm25::ckAtkEnable
// FO: 0x0009B900 | RVA: 0x0009C500 | VA: 0x0049C500 | address: VERIFIED
// 1.1.0 FO: 0x0009B9C0 | RVA: 0x0009C5C0 | VA: 0x0049C5C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckAtkEnable(cEm25 *this)
{
  return this->Atk_enable_7B7 != 0;
}

//======================================================================
// cEm25::setDamage
// FO: 0x0009B910 | RVA: 0x0009C510 | VA: 0x0049C510 | address: VERIFIED
// 1.1.0 FO: 0x0009B9D0 | RVA: 0x0009C5D0 | VA: 0x0049C5D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::setDamage(cEm25 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 2;
}

//======================================================================
// cEm25::ckLock
// FO: 0x0009B920 | RVA: 0x0009C520 | VA: 0x0049C520 | address: VERIFIED
// 1.1.0 FO: 0x0009B9E0 | RVA: 0x0009C5E0 | VA: 0x0049C5E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm25::ckLock(cEm25 *this)
{
  cEm *pEm_oya;
  double pos_x;
  double v3;
  double pos_y;
  double v5;
  double pos_z;
  double pos_x2;
  double pos_y2;
  double pos_z2;
  double v11;
  float src;
  float sqrtfRet;
  float src2;

  pEm_oya = this->pEm_oya_664;
  if ( !pEm_oya )
    return 0;
  if ( !pSUB )
    return 0;
  pos_x = pEm_oya->pos_94.x - pPL->pos_94.x;
  v3 = pos_x * pos_x;
  pos_y = pEm_oya->pos_94.y - pPL->pos_94.y;
  v5 = v3;
  pos_z = pEm_oya->pos_94.z - pPL->pos_94.z;
  src = pos_y * pos_y + v5 + pos_z * pos_z;
  sqrtfRet = SQRTF(src);
  pos_x2 = pEm_oya->pos_94.x - pSUB->pos_94.x;
  v11 = sqrtfRet;
  pos_y2 = pEm_oya->pos_94.y - pSUB->pos_94.y;
  pos_z2 = pEm_oya->pos_94.z - pSUB->pos_94.z;
  src2 = pos_y2 * pos_y2 + pos_x2 * pos_x2 + pos_z2 * pos_z2;
  return SQRTF(src2) + 3000.0 < v11;
}

//======================================================================
// em25DmCk
// FO: 0x0009BA40 | RVA: 0x0009C640 | VA: 0x0049C640 | address: VERIFIED
// 1.1.0 FO: 0x0009BB00 | RVA: 0x0009C700 | VA: 0x0049C700 | code: same
// called by: cEm25::move
// call: void __usercall em25DmCk(cEm25 *a1@<eax>)
//======================================================================
void em25DmCk(cEm25 *em25)
{
  uint8_t Wep;
  int em25SetDmValRet;

  if ( (em25->be_flag_4 & 2) == 0 )
    goto LABEL_9;
  if ( em25->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    Wep = em25->m_DmgInfo_328.m_Wep_6;
    em25->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
    {
      em25->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep == 0x10 )
        em25->m_DmgInfo_328.m_Timer_5 = 0x11;
      em25BloodSet(em25);
      if ( ++em25->Wm_no_78C > 3 )
        em25->Wm_no_78C = 0;
      em25SetDmValRet = em25SetDmVal(em25);
      LifeDownSet(em25, em25SetDmValRet, 0);
      SndCall(8u, 0xBu, &em25->pos_94, em25->id_100, 0, em25);
      if ( em25->hp_324 > 0 )
      {
        if ( (em25->Be_flg_408 & 8) == 0 )
        {
          if ( em25->Mode_798 == 1 )
          {
            *(uint32_t *)&em25->r_no_0_FC = 2;
          }
          else if ( (Rnd() & 1) == 0 )
          {
            if ( (Rnd() & 3) != 0 )
              *(uint32_t *)&em25->r_no_0_FC = 0x202;
            else
              *(uint32_t *)&em25->r_no_0_FC = 0x302;
          }
        }
      }
      else if ( em25->Mode_798 == 1 )
      {
        *(uint32_t *)&em25->r_no_0_FC = 2;
        em25->hp_324 = 1;
        em25->Die_ck_7B5 = 1;
      }
      else
      {
        em25->be_flag_4 &= ~0x10000u;
        EmSetDieCnt(em25);
        *(uint32_t *)&em25->r_no_0_FC = 0x203;
      }
    }
    return;
  }
  if ( em25->m_DmgInfo_328.m_Timer_5 || em25->pEm_oya_664 || em25->hp_324 <= 0 )
  {
LABEL_9:
    if ( !em25->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_10;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em25->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( FixedFrame::operator bool(&em25->Fire_timer_7A0) )
        goto LABEL_9;
      em25->Fire_timer_7A0 = 120.0;
      em25->Fire_timer_7A0 = 1.0 - pG->deltaTime_70 + 120.0;
      *(uint32_t *)&em25->r_no_0_FC = 0x402;
      break;
    default:
      goto LABEL_9;
  }
}

//======================================================================
// cEm25::move
// FO: 0x0009BCA0 | RVA: 0x0009C8A0 | VA: 0x0049C8A0 | address: VERIFIED
// 1.1.0 FO: 0x0009BD60 | RVA: 0x0009C960 | VA: 0x0049C960 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::move(cEm25 *this)
{
  cEm *pEm_oya;
  int8_t No_adj_timer;
  int8_t v4;
  cEm *pEm_oya2;

  if ( this->r_no_0_FC )
  {
    pEm_oya = this->pEm_oya_664;
    if ( pEm_oya )
    {
      if ( (pEm_oya->be_flag_4 & 0x201) != 1 )
      {
        this->pEm_oya_664 = 0;
        *(uint32_t *)&this->r_no_0_FC = 1;
      }
    }
  }
  this->be_flag_4 &= ~0x4000u;
  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  em25DmCk(this);
  this->Be_flg_408 &= 0xFFFFFFD0;
  if ( (pG->Flags_DEBUG_2_68 & DBG_EM_NO_DEATH) == 0 && this->Alive_timer_790 > 0.0 )
    this->Alive_timer_790 = this->Alive_timer_790 - pG->deltaTime_70;
  if ( this->Atk_wait_79C > 0.0 )
    this->Atk_wait_79C = this->Atk_wait_79C - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->Atk_wait_79C = 120.0;
    this->Atk_wait_79C = 1.0 - pG->deltaTime_70 + 120.0;
  }
  if ( this->Fire_timer_7A0 > 0.0 )
    this->Fire_timer_7A0 = this->Fire_timer_7A0 - pG->deltaTime_70;
  No_adj_timer = this->No_adj_timer_7B4;
  if ( No_adj_timer )
  {
    v4 = No_adj_timer - 1;
    this->No_adj_timer_7B4 = v4;
    if ( !v4 )
      this->atari_2B4.m_flag_1A &= ~4u;
  }
  em25RouteCk(this);
  em25_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
    return;
  }
  cModel::partsWorldCalc(this);
  em25ScaleCompress(this);
  if ( !this->Mode_798 )
  {
    if ( this->hp_324 <= 0 )
      goto LABEL_24;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
  }
  if ( this->hp_324 > 0 )
  {
LABEL_25:
    if ( this->Se_breath_wait_7A8 <= 0.0 )
    {
      this->Se_breath_wait_7A8 = 30.0;
      this->Se_breath_wait_7A8 = 1.0 - pG->deltaTime_70 + 30.0;
      pEm_oya2 = this->pEm_oya_664;
      if ( pEm_oya2 )
        SndCall(8u, 0x1Au, &pEm_oya2->pos_94, this->id_100, 0, this);
      else
        SndCall(8u, 8u, &this->pos_94, this->id_100, 0, this);
    }
    else
    {
      this->Se_breath_wait_7A8 = this->Se_breath_wait_7A8 - pG->deltaTime_70;
    }
    if ( this->pEm_oya_664 )
    {
      if ( this->Eff_wait2_7B0 <= 0.0 )
      {
        this->Eff_wait2_7B0 = 2.0;
        this->Eff_wait2_7B0 = 1.0 - pG->deltaTime_70 + 2.0;
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Du, 0xBu, ESP_CORE_FLAG_NONE, 0, this, 0);
      }
      else
      {
        this->Eff_wait2_7B0 = this->Eff_wait2_7B0 - pG->deltaTime_70;
      }
    }
    goto LABEL_34;
  }
LABEL_24:
  if ( this->pEm_oya_664 )
    goto LABEL_25;
LABEL_34:
  this->LightInfo_164.EnableMask_50 = (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 ? 0x80 : 2;
}

//======================================================================
// em25_R0_Init
// FO: 0x0009C000 | RVA: 0x0009CC00 | VA: 0x0049CC00 | address: VERIFIED
// 1.1.0 FO: 0x0009C0C0 | RVA: 0x0009CCC0 | VA: 0x0049CCC0 | code: same
// called by: nobody found
//======================================================================
void em25_R0_Init(cEm25 *em252)
{
  uint32_t *pFile;
  uint32_t *pFile2;
  Vec vec2;
  Vec vec3;

  pFile = em252->pFile_380;
  em252->RckPad0_3C9 = 1;
  if ( cModel::modelInit(em252, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
  {
    cEm::setStatus(em252, EM_STATUS_ASHLEY_NO_HELP);
    pFile2 = em252->pFile_380;
    em252->pXFlip_2AC = (int16_t *)&unk_7F4EC0;
    EspDataLoad((uint32_t)pFile2 + pFile2[7], 0x1Du, ESP_DATALOAD_MULTI_OK);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 2000.0;
    vec3.y = 2000.0;
    vec3.z = 2000.0;
    cLightInfo::init2(&em252->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    em252->target_offset0_388.x = 0.0;
    em252->target_offset0_388.y = 0.0;
    em252->target_offset0_388.z = 0.0;
    em252->target_offset1_3F8.x = 0.0;
    em252->target_offset1_3F8.y = 0.0;
    em252->target_offset1_3F8.z = 0.0;
    em252->target_parts0_394 = 0;
    em252->target_parts1_404 = 0;
    cAtariInfo::init0(&em252->atari_2B4, 0.0, 500.0, 0.0, 350.0, 350.0, 350.0, 1000.0, 1, 0x2000u, 0xAu);
    YarareInit(em252, 0.0, 0.0, 0.0, 300.0, 200.0, 2, 1u);
    YarareAdd(em252, em252->yarareInfo_418, 0.0, 0.0, 0.0, 100.0, 100.0, 0x1D, 1u);
    YarareAdd(em252, &em252->yarareInfo_418[1], 0.0, 0.0, 0.0, 100.0, 100.0, 0x1E, 1u);
    YarareAdd(em252, &em252->yarareInfo_418[2], 0.0, 0.0, 0.0, 100.0, 100.0, 0x1F, 1u);
    em252->Compress_y_794 = 1.0;
    em252->Be_flg_408 = 0;
    em252->pEm_oya_664 = 0;
    em252->oya_parts_668 = 0;
    em252->Wm_no_78C = 0;
    em252->Die_ck_7B5 = 0;
    em252->Eff_wait1_7AC = 0.0;
    em252->Eff_wait2_7B0 = 0.0;
    em252->Atk_wait_79C = 0.0;
    em252->Atk_enable_7B7 = 0;
    em252->No_adj_timer_7B4 = 0;
    em252->pParasite_780[0] = 0;
    em252->pParasite_780[1] = 0;
    em252->pParasite_780[2] = 0;
    em252->EffKindId_7A4 = 0x47;
    if ( em252->set_395 == 1 )
    {
      cEm::setStatus(em252, EM_STATUS_ACTIVE);
      em252->Alive_timer_790 = 900.0;
      em252->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
      *(uint32_t *)&em252->r_no_0_FC = 0x201;
      EstSet_0(em252, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, em252->EffKindId_7A4, em252, 0);
      em25SetParasite(em252);
    }
    else
    {
      *(uint32_t *)&em252->r_no_0_FC = 1;
      em252->Mode_798 = 0;
    }
    ((void (__cdecl *)())em25_R1_move_tbl[2 * em252->r_no_1_FD])();
    em25_R1_move_tbl_4[2 * em252->r_no_1_FD](em252);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em25() ModelInit failed.");
    em252->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em25_R1_Birth
// FO: 0x0009C3D0 | RVA: 0x0009CFD0 | VA: 0x0049CFD0 | address: VERIFIED
// 1.1.0 FO: 0x0009C490 | RVA: 0x0009D090 | VA: 0x0049D090 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Birth(cEm25 *em25)
{
  int16_t hp_max;
  cParts *i;

  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
      return;
  }
  else
  {
    hp_max = em25->hp_max_326;
    em25->be_flag_4 |= 2u;
    em25->scale_AC.x = 1.0;
    em25->scale_AC.y = 1.0;
    em25->scale_AC.z = 1.0;
    em25->invisible_factor_154 = 1.0;
    em25->hp_324 = hp_max;
    RotMatrix(em25->mat_C, &em25->ang_A0);
    TransMatrix(em25->mat_C, &em25->pos_94);
    TransMatrix(em25->mat_C, &em25->scale_AC);
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x26)),
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x2E)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    for ( i = em25->childParts_F4; i; i = i->nextParts_F4 )
    {
      i->scale_AC.x = 1.0;
      i->scale_AC.y = 1.0;
      i->scale_AC.z = 1.0;
    }
    cEm::setStatus(em25, EM_STATUS_ACTIVE);
    em25->atari_2B4.m_flag_1A |= 0x300u;
    cEm::clearStatus(em25, EM_STATUS_LOCKOFF);
    em25->Compress_y_794 = 1.0;
    em25->Alive_timer_790 = 900.0;
    em25->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
    EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25, 0);
    em25SetParasite(em25);
    ++em25->r_no_2_FE;
  }
  if ( MotionMove(em25, 0) )
    *(uint32_t *)&em25->r_no_0_FC = 0x201;
}

//======================================================================
// em25_R1_br_JumpAtk
// FO: 0x0009C5A0 | RVA: 0x0009D1A0 | VA: 0x0049D1A0 | address: VERIFIED
// 1.1.0 FO: 0x0009C660 | RVA: 0x0009D260 | VA: 0x0049D260 | code: same
// called by: nobody found
//======================================================================
void em25_R1_br_JumpAtk(cEm25 *em25)
{
  if ( (em25->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( em25CatchCk(em25) )
      *(uint32_t *)&em25->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em25_R1_Bite
// FO: 0x0009C5D0 | RVA: 0x0009D1D0 | VA: 0x0049D1D0 | address: VERIFIED
// 1.1.0 FO: 0x0009C690 | RVA: 0x0009D290 | VA: 0x0049D290 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Bite(cEm25 *em25)
{
  GLOBAL_WK *game;
  uint32_t v2;
  uint32_t sndCallRet;
  float z;

  em25->No_adj_timer_7B4 = 2;
  switch ( em25->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 3u, ESP_CORE_FLAG_NONE, 0, em25, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em25, 0.0, 2u, -150.0, 0.0, 628.0, plem25_Bite);
      PlGachaInit();
      SndCall(8u, 0x12u, &em25->pos_94, em25->id_100, 0, em25);
      em25->Timer_40C = 50.0;
      game = pG;
      em25->Timer_40C = 1.0 - pG->deltaTime_70 + 50.0;
      em25->Timer2_410 = 10.0;
      em25->Timer2_410 = 1.0 - game->deltaTime_70 + 10.0;
      em25->r_no_3_FF = Rnd() & 3;
      em25->TmpU32_414 = 0;
      ++em25->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      cDmgInfo::set(&em25->m_DmgInfo_328, 0, 0xAu);
      PlGachaMove();
      if ( em25->Timer2_410 <= 0.0 )
      {
        v2 = MotionMove(em25, 0);
      }
      else
      {
        em25->Timer2_410 = em25->Timer2_410 - pG->deltaTime_70;
        v2 = EmCatchMotionMove(em25, 0.30000001, 0.2);
      }
      if ( v2 )
        goto LABEL_24;
      if ( em25->Motion_1D8.Seq_frame_B8 > 19.700001 && em25->Motion_1D8.Seq_frame_B8 < 20.299999 )
      {
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
          sndCallRet = SndCall(1u, 0x39u, &em25->pos_94, em25->id_100, 0, em25);
        else
          sndCallRet = SndCall(8u, 0x13u, &em25->pos_94, em25->id_100, 0, em25);
        em25->TmpU32_414 = sndCallRet;
      }
      if ( em25->Timer_40C > 0.0 )
      {
        em25->Timer_40C = em25->Timer_40C - pG->deltaTime_70;
        LifeDownSet2(pPL, 5, 0, 1u);
        if ( FixedFrame::operator==(&em25->Timer_40C, 0) )
        {
          if ( PlGachaGet() < 0xF )
            LifeDownSet2(pPL, 0x1F4, 0, 1u);
          if ( pG->playerHpCur_4FB4 > 1 )
          {
            SndStop(em25->TmpU32_414, 0);
            if ( pG->curPlType_4FC8 == PlayerType_Ada )
              SndCall(1u, 0x35u, &em25->pos_94, em25->id_100, 0, em25);
            else
              SndCall(8u, 0x14u, &em25->pos_94, em25->id_100, 0, em25);
          }
          else
          {
            pG->playerHpCur_4FB4 = 0;
            ++em25->r_no_2_FE;
          }
        }
      }
      break;
    case 2:
      MotionSetCore(
        em25,
        &em25->Motion_1D8,
        (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x2B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(em25->TmpU32_414, 0);
      PlSetDamageSe(0xD);
      EmCatchPLSet(em25, 0.0, 2u, 24.360001, 0.0, 307.75, plem25_Bite);
      pPL->r_no_2_FE = 2;
      ++em25->r_no_2_FE;
      goto LABEL_23;
    case 3:
LABEL_23:
      if ( MotionMove(em25, 0) )
      {
LABEL_24:
        cAtariInfo::setPriority(&em25->atari_2B4, PRI_NORMAL);
        em25->atari_2B4.m_flag_1A |= 0x300u;
        em25->Atk_wait_79C = 60.0;
        em25->Atk_wait_79C = 1.0 - pG->deltaTime_70 + 60.0;
        *(uint32_t *)&em25->r_no_0_FC = 0x201;
        em25->m_DmgInfo_328.m_Timer_5 = 0xA;
      }
      break;
    default:
      break;
  }
  z = em25->pos_94.z;
  em25->Catch_at_adj_3B0.x = em25->pos_94.x;
  em25->Catch_at_adj_3B0.y = em25->pos_94.y;
  em25->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em25_R1_P_Appear
// FO: 0x0009CB20 | RVA: 0x0009D720 | VA: 0x0049D720 | address: VERIFIED
// 1.1.0 FO: 0x0009CBE0 | RVA: 0x0009D7E0 | VA: 0x0049D7E0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_P_Appear(cEm25 *em25)
{
  double v1;
  uint32_t *pFile;
  float a1a;

  v1 = 1.0;
  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em25->pFile_380;
    em25->scale_AC.x = 0.0;
    em25->scale_AC.y = 0.0;
    em25->scale_AC.z = 0.0;
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xC]),
      (uint16_t *)((char *)pFile + pFile[0xD]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em25->Se_breath_wait_7A8 = 0.0;
    cEm::setStatus(em25, EM_STATUS_ACTIVE);
    EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25, 0);
    em25->Atk_enable_7B7 = 0;
    v1 = 1.0;
    em25->Compress_y_794 = 1.0;
    em25->be_flag_4 |= 2u;
    ++em25->r_no_2_FE;
    em25->invisible_factor_154 = 0.0;
  }
  em25->scale_AC.x = em25->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
  em25->scale_AC.y = em25->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
  em25->scale_AC.z = 0.8999999761581421 * em25->scale_AC.z + 0.1000000014901161;
  a1a = 0.1000000014901161 * pG->deltaTime_70 + em25->invisible_factor_154;
  em25->invisible_factor_154 = a1a;
  if ( a1a > v1 )
    em25->invisible_factor_154 = v1;
  em25OnParent(em25);
  if ( MotionMove(em25, 0) )
  {
    em25->scale_AC.x = 1.0;
    em25->hp_324 = 0;
    em25->scale_AC.y = 1.0;
    em25->scale_AC.z = 1.0;
    em25->invisible_factor_154 = 1.0;
    em25->Atk_enable_7B7 = 1;
    *(uint32_t *)&em25->r_no_0_FC = 0x901;
  }
}

//======================================================================
// em25_R1_P_Wait
// FO: 0x0009CCF0 | RVA: 0x0009D8F0 | VA: 0x0049D8F0 | address: VERIFIED
// 1.1.0 FO: 0x0009CDB0 | RVA: 0x0009D9B0 | VA: 0x0049D9B0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_P_Wait(cEm25 *pEm)
{
  double v1;
  cEm *pEm_oya;
  cParts *PartsPtr;
  uint8_t r_no_2;
  cParts *part;
  double world_x;
  double v7;
  double world_y;
  double v9;
  double world_z;
  cParts *part2;
  double world_x2;
  double v13;
  double world_y2;
  double v15;
  double world_z2;
  float start_seq_frame;
  float start_seq_framea;
  float start_seq_frameb;
  float v20;
  float v21;
  float asinRet;
  float y;
  Vec src;

  v1 = 0.0;
  asinRet = 0.0;
  pEm_oya = pEm->pEm_oya_664;
  pEm->Atk_enable_7B7 = 1;
  if ( pEm_oya )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_668);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
    if ( 0.0 != src.x || 0.0 != src.y )
      goto LABEL_8;
    if ( 0.0 == src.z )
      src.z = 1.0;
    if ( 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
LABEL_8:
      PSVECNormalize(&src, &src);
    }
    y = src.y;
    if ( src.y >= -1.0 )
    {
      if ( src.y > 1.0 )
        y = 1.0;
    }
    else
    {
      y = -1.0;
    }
    asinRet = asin(y);
    if ( asinRet > 0.52359879 || asinRet < -0.52359879 )
      pEm->Be_flg_408 |= 0x20u;
    v1 = 0.0;
  }
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      start_seq_frame = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      pEm->Timer_40C = 10.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++pEm->r_no_2_FE;
      goto LABEL_19;
    case 1:
LABEL_19:
      em25OnParent(pEm);
      MotionMove(pEm, 0);
      if ( pEm->Timer_40C > 0.0 )
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        return;
      }
      r_no_2 = pEm->r_no_2_FE;
      if ( r_no_2 != 2 && r_no_2 != 3 && asinRet > 1.0471976 )
        goto LABEL_30;
      if ( r_no_2 == 4 || r_no_2 == 5 || asinRet >= -1.0471976 )
      {
        part = cModel::getPartsPtr(pEm, 0);
        world_x = pPL->pos_94.x - part->world_70.x;
        v7 = world_x * world_x;
        world_y = pPL->pos_94.y - part->world_70.y;
        v9 = v7;
        world_z = pPL->pos_94.z - part->world_70.z;
        v20 = world_y * world_y + v9 + world_z * world_z;
        if ( v20 < 25000000.0 && asinRet > -0.7853981852531433 )
LABEL_30:
          pEm->r_no_2_FE = 2;
      }
      else
      {
        pEm->r_no_2_FE = 4;
      }
      return;
    case 2:
      start_seq_framea = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_framea,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_32;
    case 3:
LABEL_32:
      em25OnParent(pEm);
      MotionMove(pEm, 0);
      part2 = cModel::getPartsPtr(pEm, 0);
      world_x2 = pPL->pos_94.x - part2->world_70.x;
      v13 = world_x2 * world_x2;
      world_y2 = pPL->pos_94.y - part2->world_70.y;
      v15 = v13;
      world_z2 = pPL->pos_94.z - part2->world_70.z;
      v21 = world_y2 * world_y2 + v15 + world_z2 * world_z2;
      if ( v21 > 64000000.0 && asinRet < 0.7853981852531433 || asinRet < -0.6981317202250164 )
        pEm->r_no_2_FE = 0;
      return;
    case 4:
      start_seq_frameb = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frameb,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_37;
    case 5:
LABEL_37:
      em25OnParent(pEm);
      MotionMove(pEm, 0);
      if ( asinRet > -0.7853981852531433 )
        pEm->r_no_2_FE = 0;
      return;
    default:
      return;
  }
}

//======================================================================
// em25_R1_P_Poison
// FO: 0x0009D200 | RVA: 0x0009DE00 | VA: 0x0049DE00 | address: VERIFIED
// 1.1.0 FO: 0x0009D2C0 | RVA: 0x0009DEC0 | VA: 0x0049DEC0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_P_Poison(cEm25 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x15)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x16)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->Atk_ck_7B6 = 0;
    ++pEm->r_no_2_FE;
  }
  em25OnParent(pEm);
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x901;
  }
  else if ( pEm->Motion_1D8.Seq_frame_B8 > 17.700001 && pEm->Motion_1D8.Seq_frame_B8 < 18.299999 )
  {
    em25SetPoison(pEm);
  }
}

//======================================================================
// em25_R1_Dm_P_Normal
// FO: 0x0009D2D0 | RVA: 0x0009DED0 | VA: 0x0049DED0 | address: VERIFIED
// 1.1.0 FO: 0x0009D390 | RVA: 0x0009DF90 | VA: 0x0049DF90 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Dm_P_Normal(cEm25 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v3 = pFile[0xF];
    else
      v3 = pFile[0xE];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v3), 0, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    SndCall(8u, 5u, &pEm->pEm_oya_664->pos_94, pEm->id_100, 0, 0);
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  em25OnParent(pEm);
  if ( pEm->Timer_40C <= 0.0 )
  {
    pEm->Atk_enable_7B7 = 1;
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    pEm->Atk_enable_7B7 = 0;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0x901;
}

//======================================================================
// em25_R1_Dm_P_GoOut
// FO: 0x0009D410 | RVA: 0x0009E010 | VA: 0x0049E010 | address: VERIFIED
// 1.1.0 FO: 0x0009D4D0 | RVA: 0x0009E0D0 | VA: 0x0049E0D0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Dm_P_GoOut(cEm25 *em25)
{
  cEm *pEm_oya;
  Vec *p_pos;
  cEm *pEm_oya2;
  float z;
  float x;
  float y;
  float pos_z;
  cEm *pEm_oya3;
  float pos_y;
  float pos_z2;
  uint32_t *pFile;
  int v12;
  int v13;
  uint8_t id2;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE == 1 )
    {
      em25->atari_2B4.m_flag_1A |= 0x300u;
      if ( MotionMove(em25, 0) )
        *(uint32_t *)&em25->r_no_0_FC = 0x201;
    }
  }
  else
  {
    cEm::setStatus(em25, EM_STATUS_ACTIVE);
    pEm_oya = em25->pEm_oya_664;
    if ( pEm_oya )
      em25->ang_A0.y = pEm_oya->ang_A0.y;
    em25->pos_94.x = em25->mat_C[0][3];
    p_pos = &em25->pos_94;
    em25->pos_94.y = em25->pEm_oya_664->pos_94.y;
    em25->pos_94.z = em25->mat_C[2][3];
    pEm_oya2 = em25->pEm_oya_664;
    if ( pEm_oya2 )
    {
      vec4.x = pEm_oya2->pos_94.x;
      vec4.y = pEm_oya2->pos_94.y;
      z = pEm_oya2->pos_94.z;
      x = p_pos->x;
      y = em25->pos_94.y;
      vec4.y = vec4.y + 100.0;
      vec3.y = y;
      vec4.z = z;
      pos_z = em25->pos_94.z;
      vec3.x = x;
      vec3.y = y + 100.0;
      vec3.z = pos_z;
      if ( cSatMgr::hitCheck(&SatMgr, &vec4, &vec3, &vec2, 0, (SAT_TYPE)0, 0) || ObjHitCheck(&vec2, 0, &vec4, &vec3, 1u) )
      {
        pEm_oya3 = em25->pEm_oya_664;
        p_pos->x = pEm_oya3->pos_94.x;
        em25->pos_94.y = pEm_oya3->pos_94.y;
        em25->pos_94.z = pEm_oya3->pos_94.z;
      }
    }
    pos_y = em25->pos_94.y;
    pos_z2 = em25->pos_94.z;
    em25->pos_old_110.x = p_pos->x;
    em25->pos_old_110.y = pos_y;
    em25->pos_old_110.z = pos_z2;
    em25->Mode_798 = 0;
    em25->pEm_oya_664 = 0;
    pFile = em25->pFile_380;
    if ( em25->r_no_3_FF )
    {
      v12 = pFile[0x25];
      v13 = pFile[0x24];
    }
    else
    {
      v12 = pFile[0x2E];
      v13 = pFile[0x26];
    }
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)pFile + v13),
      (uint16_t *)((char *)pFile + v12),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em25->Alive_timer_790 = 900.0;
    em25->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
    em25SetParasite(em25);
    id2 = em25->id_100;
    em25->hp_324 = em25->hp_max_326;
    SndCall(8u, 5u, &em25->pos_94, id2, 0, em25);
    em25->Compress_y_794 = 1.0;
    em25->m_DmgInfo_328.m_Timer_5 = 2;
    MotionMove(em25, 0);
    cModel::partsWorldCalc(em25);
    ++em25->r_no_2_FE;
  }
}

//======================================================================
// em25_R1_Die_P_Normal
// FO: 0x0009D6F0 | RVA: 0x0009E2F0 | VA: 0x0049E2F0 | address: VERIFIED
// 1.1.0 FO: 0x0009D7B0 | RVA: 0x0009E3B0 | VA: 0x0049E3B0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Die_P_Normal(cEm25 *em25)
{
  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x10)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em25->Die_ck_7B5 = 1;
    em25->Timer_40C = 15.0;
    em25->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em25->hp_324 = 0;
    cEm::clearStatus(em25, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    ++em25->r_no_2_FE;
  }
  em25OnParent(em25);
  MotionMove(em25, 0);
  if ( em25->Timer_40C <= 0.0 )
  {
    em25->scale_AC.x = em25->scale_AC.x * 0.8999999761581421;
    em25->scale_AC.y = em25->scale_AC.y * 0.8999999761581421;
    em25->scale_AC.z = 0.8999999761581421 * em25->scale_AC.z;
  }
  else
  {
    em25->Timer_40C = em25->Timer_40C - pG->deltaTime_70;
  }
  if ( em25->scale_AC.x < 0.0099999998 )
  {
    em25->be_flag_4 &= ~2u;
    em25->scale_AC.x = 0.0;
    em25->scale_AC.y = 0.0;
    *(uint32_t *)&em25->r_no_0_FC = 1;
    em25->scale_AC.z = 0.0;
  }
}

//======================================================================
// em25_R1_Die_Normal
// FO: 0x0009D8B0 | RVA: 0x0009E4B0 | VA: 0x0049E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0009D970 | RVA: 0x0009E570 | VA: 0x0049E570 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Die_Normal(cEm25 *em25)
{
  float a1a;

  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
    {
      if ( em25->r_no_2_FE == 2 )
      {
        em25->pos_94.y = em25->pos_94.y - 3.0;
        MotionMove(em25, 0);
        a1a = em25->Compress_y_794 - 0.009999999776482582;
        em25->Compress_y_794 = a1a;
        if ( a1a < 0.1000000014901161 )
        {
          em25->Compress_y_794 = 0.1;
          em25->be_flag_4 &= ~2u;
          *(uint32_t *)&em25->r_no_0_FC = 1;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x20)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em25ClearParasite(em25);
    EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 4u, ESP_CORE_FLAG_NONE, 0, em25, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    cEm::clearStatus(em25, EM_STATUS_ACTIVE);
    SndCall(8u, 0xEu, &em25->pos_94, em25->id_100, 0, em25);
    ++em25->r_no_2_FE;
    em25->hp_324 = 0;
  }
  if ( MotionMove(em25, 0) )
  {
    em25->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em25->r_no_2_FE;
    cEm::setStatus(em25, EM_STATUS_ITEMSET);
    EmSetDropItem(em25);
    SndCall(8u, 0xDu, &em25->pos_94, em25->id_100, 0, em25);
  }
}

//======================================================================
// em25_R1_Die_Big
// FO: 0x0009DAA0 | RVA: 0x0009E6A0 | VA: 0x0049E6A0 | address: VERIFIED
// 1.1.0 FO: 0x0009DB60 | RVA: 0x0009E760 | VA: 0x0049E760 | code: same
// called by: nobody found
//======================================================================
void em25_R1_Die_Big(cEm25 *em25)
{
  float a1a;

  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
    {
      if ( em25->r_no_2_FE == 2 )
      {
        em25->pos_94.y = em25->pos_94.y - 3.0;
        MotionMove(em25, 0);
        a1a = em25->Compress_y_794 - 0.009999999776482582;
        em25->Compress_y_794 = a1a;
        if ( a1a < 0.1000000014901161 )
        {
          em25->Compress_y_794 = 0.1;
          em25->be_flag_4 &= ~2u;
          *(uint32_t *)&em25->r_no_0_FC = 1;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x22)),
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x23)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(em25, EM_STATUS_ACTIVE);
    em25ClearParasite(em25);
    EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 4u, ESP_CORE_FLAG_NONE, 0, em25, 0);
    SndCall(8u, 0xDu, &em25->pos_94, em25->id_100, 0, em25);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em25->EffKindId_7A4, em25);
    ++em25->r_no_2_FE;
    em25->hp_324 = 0;
  }
  if ( MotionMove(em25, 0) )
  {
    em25->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em25->r_no_2_FE;
    cEm::setStatus(em25, EM_STATUS_ITEMSET);
    EmSetDropItem(em25);
  }
}

//======================================================================
// em25AtkCk
// FO: 0x0009DC80 | RVA: 0x0009E880 | VA: 0x0049E880 | address: VERIFIED
// 1.1.0 FO: 0x0009DD40 | RVA: 0x0009E940 | VA: 0x0049E940 | code: same
// called by: em25_R1_P_Atk
// call: int __usercall em25AtkCk@<eax>(cEm25 *a1@<eax>, int a2, int a3)
//======================================================================
int em25AtkCk(cEm25 *em25, int a2, int idx2)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  char v8;

  if ( em25->Atk_ck_7B6 )
    return 0;
  PartsPtr = cModel::getPartsPtr(em25, idx2);
  p_world = &PartsPtr->world_70;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F4F60[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v8 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    em25->Atk_ck_7B6 = 1;
    if ( a2 == 1 )
    {
      EmPlBloodSet2(em25, p_world, 1u, 0x1Du, 0x10u);
      if ( pG->playerHpCur_4FB4 <= 0 )
        em25PlHeadLost();
      SndCall(8u, 0x21u, &em25->pos_94, em25->id_100, 0, em25);
    }
    QuakeExec(0, 0, 5, 22.0, 2u);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  }
  if ( (v8 & 2) != 0 && pSUB )
  {
    em25->Atk_ck_7B6 = 1;
    if ( a2 == 1 )
    {
      EmSubBloodSet(em25, p_world, 1u, 0x1Du, 0x10u);
      SndCall(8u, 0x21u, &em25->pos_94, em25->id_100, 0, em25);
    }
  }
  return 1;
}

//======================================================================
// em25_R1_P_Atk
// FO: 0x0009DE00 | RVA: 0x0009EA00 | VA: 0x0049EA00 | address: VERIFIED
// 1.1.0 FO: 0x0009DEC0 | RVA: 0x0009EAC0 | VA: 0x0049EAC0 | code: same
// called by: nobody found
//======================================================================
void em25_R1_P_Atk(cEm25 *em25)
{
  if ( em25->r_no_2_FE )
  {
    if ( em25->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em25,
      &em25->Motion_1D8,
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x13)),
      (uint16_t *)((char *)em25->pFile_380 + *((uint32_t *)em25->pFile_380 + 0x14)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em25, 0xFFFFFFFF, 0, 0, 0x1Du, 0xCu, ESP_CORE_FLAG_NONE, 0, em25, 0);
    em25->Atk_ck_7B6 = 0;
    ++em25->r_no_2_FE;
  }
  em25OnParent(em25);
  if ( MotionMove(em25, 0) )
  {
    *(uint32_t *)&em25->r_no_0_FC = 0x901;
  }
  else if ( (em25->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em25AtkCk(em25, 1, 2);
  }
}

//======================================================================
// cEm25::cEm25
// FO: 0x0009DED0 | RVA: 0x0009EAD0 | VA: 0x0049EAD0 | address: VERIFIED
// 1.1.0 FO: 0x0009DF90 | RVA: 0x0009EB90 | VA: 0x0049EB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm25 *cEm25::cEm25(cEm25 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm25::`vftable';
  return this;
}

//======================================================================
// cEm25::cEm25_dtor_0
// FO: 0x0009DEF0 | RVA: 0x0009EAF0 | VA: 0x0049EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0009DFB0 | RVA: 0x0009EBB0 | VA: 0x0049EBB0 | code: same
// GameCube name: cEm25::~cEm25
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm25::cEm25_dtor_0(cEm25 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm25_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm25::cEm25_dtor
// FO: 0x0009DF10 | RVA: 0x0009EB10 | VA: 0x0049EB10 | address: VERIFIED
// 1.1.0 FO: 0x0009DFD0 | RVA: 0x0009EBD0 | VA: 0x0049EBD0 | code: same
// GameCube name: cEm25::~cEm25
// called by: nobody found
// call: __thiscall
//======================================================================
cEm25 *cEm25::cEm25_dtor(cEm25 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm25_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm25::cEm25_0
// FO: 0x0009DF30 | RVA: 0x0009EB30 | VA: 0x0049EB30 | address: VERIFIED
// 1.1.0 FO: 0x0009DFF0 | RVA: 0x0009EBF0 | VA: 0x0049EBF0 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm25 *cEm25::cEm25_0(cEm25 *em25)
{
  if ( !em25 )
    return 0;
  cEm::cEm(em25);
  em25->__vftable = &cEm25::`vftable';
  return em25;
}

//======================================================================
// Em25Init
// FO: 0x0009DF60 | RVA: 0x0009EB60 | VA: 0x0049EB60 | address: VERIFIED
// 1.1.0 FO: 0x0009E020 | RVA: 0x0009EC20 | VA: 0x0049EC20 | code: same
// address taken by: prologEm25
//======================================================================
cEm *Em25Init(cEm25 *em25)
{
  cEm *result;

  if ( em25 )
  {
    result = cEm::cEm(em25);
    em25->__vftable = &cEm25::`vftable';
  }
  return result;
}

//======================================================================
// prologEm25
// FO: 0x0009DF90 | RVA: 0x0009EB90 | VA: 0x0049EB90 | address: VERIFIED
// 1.1.0 FO: 0x0009E050 | RVA: 0x0009EC50 | VA: 0x0049EC50 | code: same
// called by: nobody found
//======================================================================
void prologEm25()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em25Init;
}

//======================================================================
// dynInit_flt_8501DC_plusPi_6FC190
// FO: 0x006FB5F0 | RVA: 0x006FC1F0 | VA: 0x00AFC1F0 | address: VERIFIED
// 1.1.0 FO: 0x006FC940 | RVA: 0x006FD540 | VA: 0x00AFD540 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501DC_plusPi_6FC190()
{
  flt_8501DC = flt_7F4F94 + 3.141592741012573;
}

