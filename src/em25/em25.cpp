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
void __cdecl em25_R0_Move(cEm25 *a1)
{
  ((void (__cdecl *)())em25_R1_move_tbl[2 * a1->r_no_1_FD])();
  em25_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// em25_R1_Hide
// FO: 0x00099270 | RVA: 0x00099E70 | VA: 0x00499E70 | address: VERIFIED
// 1.1.0 FO: 0x00099330 | RVA: 0x00099F30 | VA: 0x00499F30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Hide(cEm25 *a1)
{
  cModelInfo *i; // eax
  cParts *j; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
      a1->be_flag_4 |= 0x4000u;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(a1, 0);
    a1->be_flag_4 &= 0xFFFEFFFD;
    a1->hp_324 = 0;
    a1->pEm_oya_664 = 0;
    a1->Die_ck_7B5 = 0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->be_flag_4 &= ~0x10u;
    a1->Compress_y_794 = 1.0;
    for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
    {
      i->color_8C.r = 0xFF;
      i->color_8C.g = 0xFF;
      i->color_8C.b = 0xFF;
    }
    for ( j = a1->childParts_F4; j; j = j->nextParts_F4 )
    {
      j->scale_AC.x = 1.0;
      j->scale_AC.y = 1.0;
      j->scale_AC.z = 1.0;
    }
    a1->Compress_y_794 = 1.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em25_R1_Wait
// FO: 0x000993A0 | RVA: 0x00099FA0 | VA: 0x00499FA0 | address: VERIFIED
// 1.1.0 FO: 0x00099460 | RVA: 0x0009A060 | VA: 0x0049A060 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Wait(cEm25 *a1)
{
  int v2; // et2
  float a1a; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    if ( a1->Atk_wait_79C < 30.0 )
    {
      v2 = Rnd() % 0x1E;
      a1a = (float)(v2 + 0x1E);
      a1->Atk_wait_79C = a1a;
      if ( v2 + 0x1E > 1 )
        a1->Atk_wait_79C = a1a + 1.0 - pG->deltaTime_70;
    }
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( a1->Go_rot_634 <= 1.221730510393779 )
    {
      if ( a1->Atk_wait_79C <= 0.0 )
      {
        if ( a1->l_pl_378 >= 4000000.0 || a1->Go_rot_634 >= 0.52359879 )
        {
          if ( a1->l_pl_378 <= 25000000.0 )
            *(_DWORD *)&a1->r_no_0_FC = 0x301;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x601;
        }
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    }
  }
LABEL_18:
  if ( a1->Alive_timer_790 <= 0.0 )
  {
    a1->be_flag_4 |= 0x10000u;
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Walk
// FO: 0x00099580 | RVA: 0x0009A180 | VA: 0x0049A180 | address: VERIFIED
// 1.1.0 FO: 0x00099640 | RVA: 0x0009A240 | VA: 0x0049A240 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Walk(cEm25 *a1)
{
  int v2; // et2
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 5;
    a1a = (float)(v2 + 5);
    a1->Timer_40C = a1a;
    if ( v2 + 5 > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &a1->Go_pos_654, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Timer_40C <= 0.0 )
    {
LABEL_12:
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      goto LABEL_15;
    }
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
  if ( a1->l_pl_378 < 4000000.0 && a1->Go_rot_634 < 0.52359879 )
    goto LABEL_12;
  if ( a1->Go_rot_634 > 1.221730510393779 )
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
LABEL_15:
  if ( a1->Alive_timer_790 <= 0.0 )
  {
    a1->be_flag_4 |= 0x10000u;
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Run
// FO: 0x00099770 | RVA: 0x0009A370 | VA: 0x0049A370 | address: VERIFIED
// 1.1.0 FO: 0x00099830 | RVA: 0x0009A430 | VA: 0x0049A430 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Run(cEm25 *a1)
{
  int v2; // et2
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 3;
    a1a = (float)(v2 + 2);
    a1->Timer_40C = a1a;
    if ( v2 + 2 > 1 )
      a1->Timer_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &a1->Go_pos_654, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Timer_40C <= 0.0 )
    {
LABEL_12:
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      goto LABEL_15;
    }
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
  if ( a1->l_pl_378 < 4000000.0 && a1->Go_rot_634 < 0.52359879 )
    goto LABEL_12;
  if ( a1->Go_rot_634 > 1.221730510393779 )
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
LABEL_15:
  if ( a1->Alive_timer_790 <= 0.0 )
  {
    a1->be_flag_4 |= 0x10000u;
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_Turn90
// FO: 0x00099960 | RVA: 0x0009A560 | VA: 0x0049A560 | address: VERIFIED
// 1.1.0 FO: 0x00099A20 | RVA: 0x0009A620 | VA: 0x0049A620 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Turn90(cEm25 *a1)
{
  double v2; // st7
  _DWORD *pFile_380; // eax
  double v4; // st7
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_18;
  }
  else
  {
    v2 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v2 >= 0.0 )
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1F]),
        5u,
        (MOTION_FLAGS_mb)0x41u,
        a3,
        0);
    else
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x1F]),
        5u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    v4 = a1a;
    if ( a1a < 0.0 )
    {
      a1b = -v4;
      v4 = a1b;
    }
    if ( v4 <= 1.221730510393779 )
    {
      if ( a1->l_pl_378 <= 9000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else if ( a1->l_pl_378 <= 25000000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
    }
    else
    {
      a1->r_no_2_FE = 0;
    }
  }
LABEL_18:
  if ( a1->Alive_timer_790 <= 0.0 )
  {
    a1->be_flag_4 |= 0x10000u;
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
}

//======================================================================
// em25_R1_JumpAtk
// FO: 0x00099B60 | RVA: 0x0009A760 | VA: 0x0049A760 | address: VERIFIED
// 1.1.0 FO: 0x00099C20 | RVA: 0x0009A820 | VA: 0x0049A820 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_JumpAtk(cEm25 *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->Atk_ck_7B6 = 0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// plem25_Bite
// FO: 0x00099CD0 | RVA: 0x0009A8D0 | VA: 0x0049A8D0 | address: VERIFIED
// 1.1.0 FO: 0x00099D90 | RVA: 0x0009A990 | VA: 0x0049A990 | code: same
// address taken by: em25_R1_Bite
//======================================================================
void __cdecl plem25_Bite(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int r_no_2_FE; // ecx
  double v3; // st7
  int v4; // ecx
  uint32_t v5; // eax
  int v6; // ecx
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  v3 = 0.0;
  switch ( r_no_2_FE )
  {
    case 0:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v4 = pFile_380[0x34];
      else
        v4 = pFile_380[0x2F];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      PlSetFace(FACE_SURPRISE);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      a1->m_Work0_408 = 10.0;
      a1->m_Work0_408 = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      v3 = 0.0;
      goto LABEL_6;
    case 1:
LABEL_6:
      if ( v3 >= a1->m_Work0_408 )
      {
        v5 = MotionMove(a1, 0);
      }
      else
      {
        a1->m_Work0_408 = a1->m_Work0_408 - pG->deltaTime_70;
        v5 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v5 )
      {
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 2:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v6 = pFile_380[0x35];
      else
        v6 = pFile_380[0x30];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v6), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      ++a1->r_no_2_FE;
      MotionMove(a1, 0);
      break;
    case 3:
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

//======================================================================
// em25_R0_Damage
// FO: 0x00099F80 | RVA: 0x0009AB80 | VA: 0x0049AB80 | address: VERIFIED
// 1.1.0 FO: 0x0009A040 | RVA: 0x0009AC40 | VA: 0x0049AC40 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R0_Damage(cEm25 *a1)
{
  a1->Be_flg_408 |= 8u;
  em25_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em25_R1_Dm_Small
// FO: 0x00099FB0 | RVA: 0x0009ABB0 | VA: 0x0049ABB0 | address: VERIFIED
// 1.1.0 FO: 0x0009A070 | RVA: 0x0009AC70 | VA: 0x0049AC70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Dm_Small(cEm25 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 5u, &a1->pos_94, a1->id_100, 0, a1);
    SndCall(8u, 0, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
}

//======================================================================
// em25_R1_Dm_Big
// FO: 0x0009A070 | RVA: 0x0009AC70 | VA: 0x0049AC70 | address: VERIFIED
// 1.1.0 FO: 0x0009A130 | RVA: 0x0009AD30 | VA: 0x0049AD30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Dm_Big(cEm25 *a1)
{
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 5u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 > 0 )
          ++a1->r_no_2_FE;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x103;
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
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
void __cdecl em25_R1_Dm_Frame(cEm25 *a1)
{
  cModelInfo *i; // esi
  u8 r; // al
  u8 v3; // al

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      LifeDownSet(a1, 0x3E8, 0);
      SndCall(8u, 5u, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 > 0 )
        {
          ++a1->r_no_2_FE;
        }
        else
        {
          EmSetDieCnt(a1);
          a1->be_flag_4 &= ~0x10000u;
          *(_DWORD *)&a1->r_no_0_FC = 0x103;
        }
      }
      else if ( a1->hp_324 <= 0 )
      {
        for ( i = a1->pModelInfo_15C; i; i = i->pList_14 )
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
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 3u:
LABEL_14:
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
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
void __cdecl em25_R0_Die(cEm25 *a1)
{
  em25_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em25OnParent
// FO: 0x0009A3D0 | RVA: 0x0009AFD0 | VA: 0x0049AFD0 | address: VERIFIED
// 1.1.0 FO: 0x0009A490 | RVA: 0x0009B090 | VA: 0x0049B090 | code: same
// called by: em25_R1_Die_P_Normal, em25_R1_Dm_P_Normal, em25_R1_P_Appear, em25_R1_P_Atk, em25_R1_P_Poison, em25_R1_P_Wait
//======================================================================
void __usercall em25OnParent(cEm25 *a1@<esi>)
{
  cEm *pEm_oya_664; // edi
  cParts *PartsPtr; // ebx
  double v3; // st7
  double v4; // st7
  double v5; // st4
  double v6; // st6
  double v7; // st7
  double v8; // st6
  double v9; // rt1
  double v10; // [esp+14h] [ebp-1Ch]
  float v11; // [esp+1Ch] [ebp-14h]
  float v12; // [esp+1Ch] [ebp-14h]
  float v13; // [esp+1Ch] [ebp-14h]
  float v14; // [esp+1Ch] [ebp-14h]
  Vec a2; // [esp+20h] [ebp-10h] BYREF

  pEm_oya_664 = a1->pEm_oya_664;
  if ( pEm_oya_664 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_664, a1->oya_parts_668);
    if ( (a1->Be_flg_408 & 0x20) != 0 )
    {
      v3 = a1->ang_A0.y * 0.8999999761581421;
    }
    else
    {
      a2 = cModel::getPartsPtr(pPL, 3)->world_70;
      if ( pSUB )
      {
        v4 = pEm_oya_664->pos_94.y - pPL->pos_94.y;
        v5 = pEm_oya_664->pos_94.x - pPL->pos_94.x;
        v6 = pEm_oya_664->pos_94.z - pPL->pos_94.z;
        v11 = v4 * v4 + v5 * v5 + v6 * v6;
        v12 = SQRTF(v11);
        v7 = pEm_oya_664->pos_94.y - pSUB->pos_94.y;
        v8 = pEm_oya_664->pos_94.x - pSUB->pos_94.x;
        v10 = v12;
        v9 = pEm_oya_664->pos_94.z - pSUB->pos_94.z;
        v13 = v7 * v7 + v8 * v8 + v9 * v9;
        if ( SQRTF(v13) + 3000.0 < v10 )
          a2 = cModel::getPartsPtr(pSUB, 3)->world_70;
      }
      v14 = Muku(&pEm_oya_664->pos_94, &a2, pEm_oya_664->ang_A0.y, 1.5707964);
      v3 = Muku2(a1->ang_A0.y, v14, 0.098174773) + a1->ang_A0.y;
    }
    a1->ang_A0.y = v3;
    RotMatrix(a1->mat_C, &a1->ang_A0);
    TransMatrix(a1->mat_C, &a1->pos_94);
    ScaleMatrix(a1->mat_C, &a1->scale_AC);
    PSMTXConcat(PartsPtr->mat_C, a1->mat_C, a1->mat_C);
    a1->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
}

//======================================================================
// cEm25::ckParent
// FO: 0x0009A640 | RVA: 0x0009B240 | VA: 0x0049B240 | address: VERIFIED
// 1.1.0 FO: 0x0009A700 | RVA: 0x0009B300 | VA: 0x0049B300 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm25::ckParent(cEm25 *this)
{
  return this->pEm_oya_664 == 0;
}

//======================================================================
// cEm25::setParent
// FO: 0x0009A650 | RVA: 0x0009B250 | VA: 0x0049B250 | address: VERIFIED
// 1.1.0 FO: 0x0009A710 | RVA: 0x0009B310 | VA: 0x0049B310 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setParent(cEm25 *this, cEm *pEm, uint32_t oya_parts, Vec *pos, Vec *ang)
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
  *(_DWORD *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// cEm25::setGoOut
// FO: 0x0009A730 | RVA: 0x0009B330 | VA: 0x0049B330 | address: VERIFIED
// 1.1.0 FO: 0x0009A7F0 | RVA: 0x0009B3F0 | VA: 0x0049B3F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setGoOut(cEm25 *this, uint32_t go_out)
{
  if ( go_out )
    *(_DWORD *)&this->r_no_0_FC = 0x1000102;
  else
    *(_DWORD *)&this->r_no_0_FC = 0x102;
}

//======================================================================
// cEm25::setWait
// FO: 0x0009A760 | RVA: 0x0009B360 | VA: 0x0049B360 | address: VERIFIED
// 1.1.0 FO: 0x0009A820 | RVA: 0x0009B420 | VA: 0x0049B420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setWait(cEm25 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x901;
}

//======================================================================
// cEm25::setAtk
// FO: 0x0009A770 | RVA: 0x0009B370 | VA: 0x0049B370 | address: VERIFIED
// 1.1.0 FO: 0x0009A830 | RVA: 0x0009B430 | VA: 0x0049B430 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setAtk(cEm25 *this)
{
  this->Atk_ck_7B6 = 0;
  *(_DWORD *)&this->r_no_0_FC = 0xA01;
}

//======================================================================
// cEm25::ckAtkHit
// FO: 0x0009A790 | RVA: 0x0009B390 | VA: 0x0049B390 | address: VERIFIED
// 1.1.0 FO: 0x0009A850 | RVA: 0x0009B450 | VA: 0x0049B450 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm25::ckAtkHit(cEm25 *this)
{
  return this->Atk_ck_7B6 != 0;
}

//======================================================================
// cEm25::setPoison
// FO: 0x0009A7A0 | RVA: 0x0009B3A0 | VA: 0x0049B3A0 | address: VERIFIED
// 1.1.0 FO: 0x0009A860 | RVA: 0x0009B460 | VA: 0x0049B460 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setPoison(cEm25 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0xB01;
}

//======================================================================
// cEm25::ckAtkEnd
// FO: 0x0009A7B0 | RVA: 0x0009B3B0 | VA: 0x0049B3B0 | address: VERIFIED
// 1.1.0 FO: 0x0009A870 | RVA: 0x0009B470 | VA: 0x0049B470 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cEm25::ckAtkEnd(cEm25 *this)
{
  return this->Motion_1D8.Mot_state_42;
}

//======================================================================
// cEm25::setDie
// FO: 0x0009A7C0 | RVA: 0x0009B3C0 | VA: 0x0049B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0009A880 | RVA: 0x0009B480 | VA: 0x0049B480 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setDie(cEm25 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 3;
}

//======================================================================
// cEm25::ckDie
// FO: 0x0009A7D0 | RVA: 0x0009B3D0 | VA: 0x0049B3D0 | address: VERIFIED
// 1.1.0 FO: 0x0009A890 | RVA: 0x0009B490 | VA: 0x0049B490 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm25::ckDie(cEm25 *this)
{
  return this->Die_ck_7B5 != 0;
}

//======================================================================
// cEm25::setHide
// FO: 0x0009A7E0 | RVA: 0x0009B3E0 | VA: 0x0049B3E0 | address: VERIFIED
// 1.1.0 FO: 0x0009A8A0 | RVA: 0x0009B4A0 | VA: 0x0049B4A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setHide(cEm25 *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  this->pEm_oya_664 = 0;
  this->Die_ck_7B5 = 0;
  *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEm25::ckHide
// FO: 0x0009A810 | RVA: 0x0009B410 | VA: 0x0049B410 | address: VERIFIED
// 1.1.0 FO: 0x0009A8D0 | RVA: 0x0009B4D0 | VA: 0x0049B4D0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm25::ckHide(cEm25 *this)
{
  BOOL result; // eax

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
//======================================================================
void __thiscall cEm25::setBirth(cEm25 *this, Vec *pos, float ang)
{
  float z; // edx

  cModel::setPos(this, pos);
  this->pos_old_110.x = pos->x;
  this->pos_old_110.y = pos->y;
  z = pos->z;
  this->ang_A0.y = ang;
  this->pos_old_110.z = z;
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// em25CatchCk
// FO: 0x0009A890 | RVA: 0x0009B490 | VA: 0x0049B490 | address: VERIFIED
// 1.1.0 FO: 0x0009A950 | RVA: 0x0009B550 | VA: 0x0049B550 | code: same
// called by: em25_R1_br_JumpAtk
//======================================================================
int __usercall em25CatchCk@<eax>(cEm25 *a1@<edi>)
{
  float x; // eax
  float z; // edx
  float v4; // eax
  float v5; // eax
  float v6; // edx
  float v7; // eax
  float rad; // [esp+8h] [ebp-8Ch]
  Vec dst; // [esp+Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+18h] [ebp-7Ch] BYREF
  Vec src; // [esp+24h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-64h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( a1->hp_324 <= 0 )
    return 0;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return 0;
  if ( (a1->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -300.0 || dst.x > 300.0 || dst.y < -250.0 || dst.y > 250.0 || dst.z < 0.0 || dst.z > 1000.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v4 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v4;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  v5 = a1->pos_94.x;
  v6 = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = v5;
  src.z = v6;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v7 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v7;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em25ScaleCompress
// FO: 0x0009ACB0 | RVA: 0x0009B8B0 | VA: 0x0049B8B0 | address: VERIFIED
// 1.1.0 FO: 0x0009AD70 | RVA: 0x0009B970 | VA: 0x0049B970 | code: same
// called by: cEm25::move
//======================================================================
void __thiscall em25ScaleCompress(cEm25 *this)
{
  cParts *i; // esi
  Vec a2; // [esp+4h] [ebp-40h] BYREF
  float a[3][4]; // [esp+10h] [ebp-34h] BYREF

  PSMTXIdentity(a);
  a2.x = 1.0;
  a2.y = this->Compress_y_794;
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

//======================================================================
// em25RouteCk
// FO: 0x0009AD60 | RVA: 0x0009B960 | VA: 0x0049B960 | address: VERIFIED
// 1.1.0 FO: 0x0009AE20 | RVA: 0x0009BA20 | VA: 0x0049BA20 | code: same
// called by: cEm25::move
//======================================================================
void __usercall em25RouteCk(cEm25 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double Pl_rot_624; // st7
  cPlayer *v6; // edx
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 && !a1->Mode_798 && (!a1->r_no_0_FC || !RouteCkTiming(a1)) )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->Pl_pos_63C, 0, 0) )
      a1->Be_flg_408 |= 1u;
    v7 = Muku(&a1->pos_94, &a1->Pl_pos_63C, a1->ang_A0.y, 3.1415927);
    a1->Pl_dir_620 = v7;
    v1 = v7;
    if ( v7 < 0.0 )
      v1 = -v1;
    v8 = v1;
    a1->Pl_rot_624 = v8;
    if ( !a1->r_no_0_FC )
    {
      a1->Pl_dir_620 = 0.0;
      a1->Pl_rot_624 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->Pl_pos_63C.x;
    y = a1->Pl_pos_63C.y;
    a1->Go_dir_630 = a1->Pl_dir_620;
    z = a1->Pl_pos_63C.z;
    Pl_rot_624 = a1->Pl_rot_624;
    a1->Go_pos_654.x = x;
    a1->Go_rot_634 = Pl_rot_624;
    a1->Go_pos_654.y = y;
    a1->Go_pos_654.z = z;
    a1->L_go_638 = a1->l_pl_378;
    v6 = pPL;
    a1->Be_flg_408 &= ~4u;
    a1->pEm_660 = v6;
  }
}

//======================================================================
// em25SetDmVal
// FO: 0x0009AEE0 | RVA: 0x0009BAE0 | VA: 0x0049BAE0 | address: VERIFIED
// 1.1.0 FO: 0x0009AFA0 | RVA: 0x0009BBA0 | VA: 0x0049BBA0 | code: same
// called by: em25DmCk
//======================================================================
int __usercall em25SetDmVal@<eax>(cEm25 *a1@<esi>)
{
  uint8_t m_Wep_6; // cl
  int WepDmVal; // eax
  uint8_t v3; // cl
  int result; // eax

  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  WepDmVal = 0x64;
  if ( m_Wep_6 < 0x31u )
    WepDmVal = GetWepDmVal(a1, m_Wep_6, a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0);
  v3 = a1->m_DmgInfo_328.m_Wep_6;
  result = 2 * WepDmVal;
  if ( v3 == 0x2E )
    result = 0x270F;
  if ( v3 == 0x17 || v3 == 0x2A )
    return 0x270F;
  return result;
}

//======================================================================
// em25SetParasite
// FO: 0x0009AF60 | RVA: 0x0009BB60 | VA: 0x0049BB60 | address: VERIFIED
// 1.1.0 FO: 0x0009B020 | RVA: 0x0009BC20 | VA: 0x0049BC20 | code: same
// called by: em25_R0_Init, em25_R1_Birth, em25_R1_Dm_P_GoOut
//======================================================================
void __usercall em25SetParasite(cEm25 *a1@<esi>)
{
  _DWORD *pFile_380; // ecx
  __int16 v2; // dx
  uint32_t v3; // edi
  cObj16 *v4; // eax
  _DWORD *v5; // eax
  cObj16 *v6; // eax
  _DWORD *v7; // eax
  cObj16 *v8; // eax
  float v9; // [esp+0h] [ebp-20h]
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  if ( !a1->pParasite_780[0] && !a1->pParasite_780[1] && !a1->pParasite_780[2] && (a1->Be_flg_408 & 0x10) == 0 )
  {
    pFile_380 = a1->pFile_380;
    v2 = *(_WORD *)((char *)pFile_380 + pFile_380[0x33]);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = -0.18500492;
    pAng.y = -0.066322513;
    pAng.z = 2.8047442;
    v3 = (v2 & 0x3FFF) / 3;
    v4 = SetObj16(
           (cModelData *)((char *)pFile_380 + pFile_380[0x31]),
           (_DWORD *)((char *)pFile_380 + pFile_380[0x32]),
           a1,
           a1,
           0x21u,
           7u,
           &pPos,
           &pAng);
    a1->pParasite_780[0] = v4;
    if ( v4 )
      MotSetObj16(v4, (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)), (MOTION_FLAGS_mb)4u, 0);
    v5 = a1->pFile_380;
    v9 = 0.01745329300562541 * 0.0;
    pAng.x = v9;
    pAng.y = v9;
    pAng.z = 3.3667402;
    v6 = SetObj16(
           (cModelData *)((char *)v5 + v5[0x31]),
           (_DWORD *)((char *)v5 + v5[0x32]),
           a1,
           a1,
           0x22u,
           7u,
           &pPos,
           &pAng);
    a1->pParasite_780[1] = v6;
    if ( v6 )
      MotSetObj16(
        v6,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
        (MOTION_FLAGS_mb)4u,
        v3);
    v7 = a1->pFile_380;
    pAng.x = 0.66846108;
    pAng.y = 0.01745329300562541 * 0.0;
    pAng.z = 3.1415927;
    v8 = SetObj16(
           (cModelData *)((char *)v7 + v7[0x31]),
           (_DWORD *)((char *)v7 + v7[0x32]),
           a1,
           a1,
           0x23u,
           7u,
           &pPos,
           &pAng);
    a1->pParasite_780[2] = v8;
    if ( v8 )
      MotSetObj16(
        v8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
        (MOTION_FLAGS_mb)4u,
        2 * v3);
    a1->Be_flg_408 |= 0x10u;
  }
}

//======================================================================
// em25ClearParasite
// FO: 0x0009B1C0 | RVA: 0x0009BDC0 | VA: 0x0049BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0009B280 | RVA: 0x0009BE80 | VA: 0x0049BE80 | code: same
// called by: em25_R1_Die_Big, em25_R1_Die_Normal
//======================================================================
void __cdecl em25ClearParasite(cEm25 *a1)
{
  cObj16 **pParasite_780; // esi
  int v2; // edi

  if ( (a1->Be_flg_408 & 0x10) != 0 )
  {
    pParasite_780 = a1->pParasite_780;
    v2 = 3;
    do
    {
      if ( *pParasite_780 )
      {
        cObj16::clearLostWait(*pParasite_780);
        *pParasite_780 = 0;
      }
      ++pParasite_780;
      --v2;
    }
    while ( v2 );
    a1->Be_flg_408 &= ~0x10u;
  }
}

//======================================================================
// em25BloodSet
// FO: 0x0009B220 | RVA: 0x0009BE20 | VA: 0x0049BE20 | address: VERIFIED
// 1.1.0 FO: 0x0009B2E0 | RVA: 0x0009BEE0 | VA: 0x0049BEE0 | code: same
// called by: em25DmCk
//======================================================================
void __usercall em25BloodSet(cEm25 *a1@<esi>)
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  switch ( a1->m_DmgInfo_328.m_Wep_6 )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 0x11u:
    case 0x26u:
    case 0x2Bu:
      goto LABEL_2;
    case 5u:
    case 6u:
    case 9u:
    case 0xAu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
    case 0x28u:
    case 0x29u:
    case 0x2Cu:
    case 0x2Du:
      goto LABEL_7;
    case 7u:
    case 8u:
    case 0x21u:
      if ( a1->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(a1, 0x1Du, 0, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_7:
        EmDmBloodSet2(a1, 0x1Du, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    case 0xBu:
    case 0xCu:
    case 0x1Bu:
    case 0x1Du:
    case 0x27u:
      EmDmBloodSet2(a1, 0x1Du, 0xDu, 0, ESP_CORE_FLAG_NONE, 0);
      if ( (Rnd() & 3) == 0 )
      {
        if ( EmGetDmPos(a1, &pPos, &pAng) )
          EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x1Du, 0xEu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      break;
    case 0x10u:
    case 0x1Au:
      EmDmBloodSet2(a1, 0x1Du, 0xFu, 0, ESP_CORE_FLAG_NONE, 0);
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
  cParts *PartsPtr; // eax
  PlayerType curPlType_4FC8; // cl
  uint32_t *pOption_50; // ecx
  uint32_t v3; // eax
  cObj01 *v4; // eax
  cModel *v5; // esi
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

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
    curPlType_4FC8 = pG->curPlType_4FC8;
    if ( curPlType_4FC8 == PlayerType_Ada )
    {
      pOption_50 = pG->pOption_50;
      v3 = pOption_50[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType_4FC8 )
    {
      pOption_50 = pG->pOption_50;
      v3 = pOption_50[7];
    }
    else
    {
      pOption_50 = pG->pOption_50;
      v3 = pOption_50[0x89];
    }
    v4 = SetObj01(
           (cModelData *)((char *)pOption_50 + pOption_50[0xC]),
           (uint32_t *)((char *)pOption_50 + v3),
           &src,
           &pPL->ang_A0,
           &dst,
           10.0,
           150.0,
           0x3E8,
           0x11u);
    v5 = v4;
    if ( v4 )
    {
      v4->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        v4,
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
    EstSet_0(v5, 0xFFFFFFFF, 0, 0, 0x10u, 0x46u, ESP_CORE_FLAG_NONE, 0, v5, 0);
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
//======================================================================
void __usercall em25SetPoison(cEm25 *a1@<esi>)
{
  cEm *pEm_oya_664; // edi
  double v2; // st7
  double v3; // st4
  double v4; // st6
  double v5; // st7
  double v6; // st6
  double v7; // rt1
  cParts *PartsPtr; // eax
  cObj08 *v9; // ebx
  double XZAngle; // st7
  double v11; // [esp+14h] [ebp-64h]
  float v12; // [esp+18h] [ebp-60h]
  float rad; // [esp+18h] [ebp-60h]
  float pOfsa; // [esp+1Ch] [ebp-5Ch]
  float pOfsb; // [esp+1Ch] [ebp-5Ch]
  float pOfsc; // [esp+1Ch] [ebp-5Ch]
  Vec *pOfs; // [esp+1Ch] [ebp-5Ch]
  Vec pAng; // [esp+20h] [ebp-58h] BYREF
  Vec src; // [esp+2Ch] [ebp-4Ch] BYREF
  Vec v1; // [esp+38h] [ebp-40h] BYREF
  float m[3][4]; // [esp+44h] [ebp-34h] BYREF

  pEm_oya_664 = a1->pEm_oya_664;
  cModel::partsWorldCalc(a1);
  v1 = cModel::getPartsPtr(pPL, 3)->world_70;
  if ( pSUB )
  {
    v2 = pEm_oya_664->pos_94.y - pPL->pos_94.y;
    v3 = pEm_oya_664->pos_94.x - pPL->pos_94.x;
    v4 = pEm_oya_664->pos_94.z - pPL->pos_94.z;
    pOfsa = v2 * v2 + v3 * v3 + v4 * v4;
    pOfsb = SQRTF(pOfsa);
    v5 = pEm_oya_664->pos_94.y - pSUB->pos_94.y;
    v6 = pEm_oya_664->pos_94.x - pSUB->pos_94.x;
    v11 = pOfsb;
    v7 = pEm_oya_664->pos_94.z - pSUB->pos_94.z;
    pOfsc = v5 * v5 + v6 * v6 + v7 * v7;
    if ( SQRTF(pOfsc) + 3000.0 < v11 )
      v1 = cModel::getPartsPtr(pSUB, 3)->world_70;
  }
  PartsPtr = cModel::getPartsPtr(a1, 0);
  SndCall(8u, 0x1Eu, &PartsPtr->world_70, a1->id_100, 0, a1);
  pOfs = &cModel::getPartsPtr(a1, 0)->world_70;
  v9 = SetObj08(a1, 0, 0, pOfs, &a1->ang_A0, 0x40000000u, &pAtk);
  if ( pEm_oya_664 )
  {
    v12 = a1->ang_A0.y + pEm_oya_664->ang_A0.y;
    XZAngle = LIMIT_ANGLE(v12);
  }
  else
  {
    XZAngle = GetXZAngle(pOfs, &v1);
  }
  rad = XZAngle;
  PSMTXRotRad(m, 0x79, rad);
  src.x = 0.0;
  src.y = 40.0;
  src.z = 130.0;
  PSMTXMultVecSR(m, &src, &src);
  SetObj08Spd(v9, &src, 10.0, 100.0, 0x1E);
  SetObj08Est(v9, 0, 0, 0x1Du, 8u, 0x1Du, 7u, 0x1Du, 9u, 1);
  SetObj08Se(v9, 8u, 0x1Fu);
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
//======================================================================
BOOL __thiscall cEm25::ckAtkEnable(cEm25 *this)
{
  return this->Atk_enable_7B7 != 0;
}

//======================================================================
// cEm25::setDamage
// FO: 0x0009B910 | RVA: 0x0009C510 | VA: 0x0049C510 | address: VERIFIED
// 1.1.0 FO: 0x0009B9D0 | RVA: 0x0009C5D0 | VA: 0x0049C5D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm25::setDamage(cEm25 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 2;
}

//======================================================================
// cEm25::ckLock
// FO: 0x0009B920 | RVA: 0x0009C520 | VA: 0x0049C520 | address: VERIFIED
// 1.1.0 FO: 0x0009B9E0 | RVA: 0x0009C5E0 | VA: 0x0049C5E0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm25::ckLock(cEm25 *this)
{
  cEm *pEm_oya_664; // esi
  double v2; // st4
  double v3; // st6
  double v4; // st4
  double v5; // st5
  double v6; // st6
  double v7; // st6
  double v8; // st4
  double v9; // rt1
  double v11; // [esp+8h] [ebp-Ch]
  float src; // [esp+10h] [ebp-4h]
  float v13; // [esp+10h] [ebp-4h]
  float v14; // [esp+10h] [ebp-4h]

  pEm_oya_664 = this->pEm_oya_664;
  if ( !pEm_oya_664 )
    return 0;
  if ( !pSUB )
    return 0;
  v2 = pEm_oya_664->pos_94.x - pPL->pos_94.x;
  v3 = v2 * v2;
  v4 = pEm_oya_664->pos_94.y - pPL->pos_94.y;
  v5 = v3;
  v6 = pEm_oya_664->pos_94.z - pPL->pos_94.z;
  src = v4 * v4 + v5 + v6 * v6;
  v13 = SQRTF(src);
  v7 = pEm_oya_664->pos_94.x - pSUB->pos_94.x;
  v11 = v13;
  v8 = pEm_oya_664->pos_94.y - pSUB->pos_94.y;
  v9 = pEm_oya_664->pos_94.z - pSUB->pos_94.z;
  v14 = v8 * v8 + v7 * v7 + v9 * v9;
  return SQRTF(v14) + 3000.0 < v11;
}

//======================================================================
// em25DmCk
// FO: 0x0009BA40 | RVA: 0x0009C640 | VA: 0x0049C640 | address: VERIFIED
// 1.1.0 FO: 0x0009BB00 | RVA: 0x0009C700 | VA: 0x0049C700 | code: same
// called by: cEm25::move
//======================================================================
void __usercall em25DmCk(cEm25 *a1@<eax>)
{
  uint8_t m_Wep_6; // al
  int v3; // eax

  if ( (a1->be_flag_4 & 2) == 0 )
    goto LABEL_9;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
    {
      a1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( m_Wep_6 == 0x10 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x11;
      em25BloodSet(a1);
      if ( ++a1->Wm_no_78C > 3 )
        a1->Wm_no_78C = 0;
      v3 = em25SetDmVal(a1);
      LifeDownSet(a1, v3, 0);
      SndCall(8u, 0xBu, &a1->pos_94, a1->id_100, 0, a1);
      if ( a1->hp_324 > 0 )
      {
        if ( (a1->Be_flg_408 & 8) == 0 )
        {
          if ( a1->Mode_798 == 1 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 2;
          }
          else if ( (Rnd() & 1) == 0 )
          {
            if ( (Rnd() & 3) != 0 )
              *(_DWORD *)&a1->r_no_0_FC = 0x202;
            else
              *(_DWORD *)&a1->r_no_0_FC = 0x302;
          }
        }
      }
      else if ( a1->Mode_798 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 2;
        a1->hp_324 = 1;
        a1->Die_ck_7B5 = 1;
      }
      else
      {
        a1->be_flag_4 &= ~0x10000u;
        EmSetDieCnt(a1);
        *(_DWORD *)&a1->r_no_0_FC = 0x203;
      }
    }
    return;
  }
  if ( a1->m_DmgInfo_328.m_Timer_5 || a1->pEm_oya_664 || a1->hp_324 <= 0 )
  {
LABEL_9:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_10;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( FixedFrame::operator bool(&a1->Fire_timer_7A0) )
        goto LABEL_9;
      a1->Fire_timer_7A0 = 120.0;
      a1->Fire_timer_7A0 = 1.0 - pG->deltaTime_70 + 120.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x402;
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
//======================================================================
void __thiscall cEm25::move(cEm25 *this)
{
  cEm *pEm_oya_664; // eax
  int8_t No_adj_timer_7B4; // al
  int8_t v4; // al
  cEm *v5; // eax

  if ( this->r_no_0_FC )
  {
    pEm_oya_664 = this->pEm_oya_664;
    if ( pEm_oya_664 )
    {
      if ( (pEm_oya_664->be_flag_4 & 0x201) != 1 )
      {
        this->pEm_oya_664 = 0;
        *(_DWORD *)&this->r_no_0_FC = 1;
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
  No_adj_timer_7B4 = this->No_adj_timer_7B4;
  if ( No_adj_timer_7B4 )
  {
    v4 = No_adj_timer_7B4 - 1;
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
      v5 = this->pEm_oya_664;
      if ( v5 )
        SndCall(8u, 0x1Au, &v5->pos_94, this->id_100, 0, this);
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
void __cdecl em25_R0_Init(cEm25 *a1)
{
  _DWORD *pFile_380; // eax
  _DWORD *v2; // eax
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  a1->RckPad0_3C9 = 1;
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    v2 = a1->pFile_380;
    a1->pXFlip_2AC = (int16_t *)&unk_7F4EC0;
    EspDataLoad((uint32_t)v2 + v2[7], 0x1Du, ESP_DATALOAD_MULTI_OK);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 2000.0;
    a5.y = 2000.0;
    a5.z = 2000.0;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 500.0, 0.0, 350.0, 350.0, 350.0, 1000.0, 1, 0x2000u, 0xAu);
    YarareInit(a1, 0.0, 0.0, 0.0, 300.0, 200.0, 2, 1u);
    YarareAdd(a1, a1->yarareInfo_418, 0.0, 0.0, 0.0, 100.0, 100.0, 0x1D, 1u);
    YarareAdd(a1, &a1->yarareInfo_418[1], 0.0, 0.0, 0.0, 100.0, 100.0, 0x1E, 1u);
    YarareAdd(a1, &a1->yarareInfo_418[2], 0.0, 0.0, 0.0, 100.0, 100.0, 0x1F, 1u);
    a1->Compress_y_794 = 1.0;
    a1->Be_flg_408 = 0;
    a1->pEm_oya_664 = 0;
    a1->oya_parts_668 = 0;
    a1->Wm_no_78C = 0;
    a1->Die_ck_7B5 = 0;
    a1->Eff_wait1_7AC = 0.0;
    a1->Eff_wait2_7B0 = 0.0;
    a1->Atk_wait_79C = 0.0;
    a1->Atk_enable_7B7 = 0;
    a1->No_adj_timer_7B4 = 0;
    a1->pParasite_780[0] = 0;
    a1->pParasite_780[1] = 0;
    a1->pParasite_780[2] = 0;
    a1->EffKindId_7A4 = 0x47;
    if ( a1->set_395 == 1 )
    {
      cEm::setStatus(a1, EM_STATUS_ACTIVE);
      a1->Alive_timer_790 = 900.0;
      a1->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
      em25SetParasite(a1);
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 1;
      a1->Mode_798 = 0;
    }
    ((void (__cdecl *)())em25_R1_move_tbl[2 * a1->r_no_1_FD])();
    em25_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em25() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em25_R1_Birth
// FO: 0x0009C3D0 | RVA: 0x0009CFD0 | VA: 0x0049CFD0 | address: VERIFIED
// 1.1.0 FO: 0x0009C490 | RVA: 0x0009D090 | VA: 0x0049D090 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Birth(cEm25 *a1)
{
  int16_t hp_max_326; // ax
  cParts *i; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    hp_max_326 = a1->hp_max_326;
    a1->be_flag_4 |= 2u;
    a1->scale_AC.x = 1.0;
    a1->scale_AC.y = 1.0;
    a1->scale_AC.z = 1.0;
    a1->invisible_factor_154 = 1.0;
    a1->hp_324 = hp_max_326;
    RotMatrix(a1->mat_C, &a1->ang_A0);
    TransMatrix(a1->mat_C, &a1->pos_94);
    TransMatrix(a1->mat_C, &a1->scale_AC);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x26)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2E)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    for ( i = a1->childParts_F4; i; i = i->nextParts_F4 )
    {
      i->scale_AC.x = 1.0;
      i->scale_AC.y = 1.0;
      i->scale_AC.z = 1.0;
    }
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    a1->atari_2B4.m_flag_1A |= 0x300u;
    cEm::clearStatus(a1, EM_STATUS_LOCKOFF);
    a1->Compress_y_794 = 1.0;
    a1->Alive_timer_790 = 900.0;
    a1->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
    em25SetParasite(a1);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
}

//======================================================================
// em25_R1_br_JumpAtk
// FO: 0x0009C5A0 | RVA: 0x0009D1A0 | VA: 0x0049D1A0 | address: VERIFIED
// 1.1.0 FO: 0x0009C660 | RVA: 0x0009D260 | VA: 0x0049D260 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_br_JumpAtk(cEm25 *a1)
{
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( em25CatchCk(a1) )
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em25_R1_Bite
// FO: 0x0009C5D0 | RVA: 0x0009D1D0 | VA: 0x0049D1D0 | address: VERIFIED
// 1.1.0 FO: 0x0009C690 | RVA: 0x0009D290 | VA: 0x0049D290 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Bite(cEm25 *a1)
{
  GLOBAL_WK *v1; // eax
  uint32_t v2; // eax
  uint32_t v3; // eax
  float z; // eax

  a1->No_adj_timer_7B4 = 2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 3u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -150.0, 0.0, 628.0, plem25_Bite);
      PlGachaInit();
      SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
      a1->Timer_40C = 50.0;
      v1 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 50.0;
      a1->Timer2_410 = 10.0;
      a1->Timer2_410 = 1.0 - v1->deltaTime_70 + 10.0;
      a1->r_no_3_FF = Rnd() & 3;
      a1->TmpU32_414 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
      PlGachaMove();
      if ( a1->Timer2_410 <= 0.0 )
      {
        v2 = MotionMove(a1, 0);
      }
      else
      {
        a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
        v2 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v2 )
        goto LABEL_24;
      if ( a1->Motion_1D8.Seq_frame_B8 > 19.700001 && a1->Motion_1D8.Seq_frame_B8 < 20.299999 )
      {
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
          v3 = SndCall(1u, 0x39u, &a1->pos_94, a1->id_100, 0, a1);
        else
          v3 = SndCall(8u, 0x13u, &a1->pos_94, a1->id_100, 0, a1);
        a1->TmpU32_414 = v3;
      }
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        LifeDownSet2(pPL, 5, 0, 1u);
        if ( FixedFrame::operator==(&a1->Timer_40C, 0) )
        {
          if ( PlGachaGet() < 0xF )
            LifeDownSet2(pPL, 0x1F4, 0, 1u);
          if ( pG->playerHpCur_4FB4 > 1 )
          {
            SndStop(a1->TmpU32_414, 0);
            if ( pG->curPlType_4FC8 == PlayerType_Ada )
              SndCall(1u, 0x35u, &a1->pos_94, a1->id_100, 0, a1);
            else
              SndCall(8u, 0x14u, &a1->pos_94, a1->id_100, 0, a1);
          }
          else
          {
            pG->playerHpCur_4FB4 = 0;
            ++a1->r_no_2_FE;
          }
        }
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2B)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(a1->TmpU32_414, 0);
      PlSetDamageSe(0xD);
      EmCatchPLSet(a1, 0.0, 2u, 24.360001, 0.0, 307.75, plem25_Bite);
      pPL->r_no_2_FE = 2;
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 3u:
LABEL_23:
      if ( MotionMove(a1, 0) )
      {
LABEL_24:
        cAtariInfo::setPriority(&a1->atari_2B4, PRI_NORMAL);
        a1->atari_2B4.m_flag_1A |= 0x300u;
        a1->Atk_wait_79C = 60.0;
        a1->Atk_wait_79C = 1.0 - pG->deltaTime_70 + 60.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        a1->m_DmgInfo_328.m_Timer_5 = 0xA;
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
// em25_R1_P_Appear
// FO: 0x0009CB20 | RVA: 0x0009D720 | VA: 0x0049D720 | address: VERIFIED
// 1.1.0 FO: 0x0009CBE0 | RVA: 0x0009D7E0 | VA: 0x0049D7E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_P_Appear(cEm25 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  float a1a; // [esp+14h] [ebp+8h]

  v1 = 1.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a1->scale_AC.x = 0.0;
    a1->scale_AC.y = 0.0;
    a1->scale_AC.z = 0.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xC]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0xD]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Se_breath_wait_7A8 = 0.0;
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 2u, ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
    a1->Atk_enable_7B7 = 0;
    v1 = 1.0;
    a1->Compress_y_794 = 1.0;
    a1->be_flag_4 |= 2u;
    ++a1->r_no_2_FE;
    a1->invisible_factor_154 = 0.0;
  }
  a1->scale_AC.x = a1->scale_AC.x * 0.8999999761581421 + 0.1000000014901161;
  a1->scale_AC.y = a1->scale_AC.y * 0.8999999761581421 + 0.1000000014901161;
  a1->scale_AC.z = 0.8999999761581421 * a1->scale_AC.z + 0.1000000014901161;
  a1a = 0.1000000014901161 * pG->deltaTime_70 + a1->invisible_factor_154;
  a1->invisible_factor_154 = a1a;
  if ( a1a > v1 )
    a1->invisible_factor_154 = v1;
  em25OnParent(a1);
  if ( MotionMove(a1, 0) )
  {
    a1->scale_AC.x = 1.0;
    a1->hp_324 = 0;
    a1->scale_AC.y = 1.0;
    a1->scale_AC.z = 1.0;
    a1->invisible_factor_154 = 1.0;
    a1->Atk_enable_7B7 = 1;
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
  }
}

//======================================================================
// em25_R1_P_Wait
// FO: 0x0009CCF0 | RVA: 0x0009D8F0 | VA: 0x0049D8F0 | address: VERIFIED
// 1.1.0 FO: 0x0009CDB0 | RVA: 0x0009D9B0 | VA: 0x0049D9B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_P_Wait(cEm25 *a1)
{
  double v1; // st7
  cEm *pEm_oya_664; // ecx
  cParts *PartsPtr; // eax
  uint8_t r_no_2_FE; // cl
  cParts *v5; // eax
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  cParts *v11; // eax
  double v12; // st4
  double v13; // st6
  double v14; // st4
  double v15; // st5
  double v16; // st6
  float start_seq_frame; // [esp+0h] [ebp-28h]
  float start_seq_framea; // [esp+0h] [ebp-28h]
  float start_seq_frameb; // [esp+0h] [ebp-28h]
  float v20; // [esp+10h] [ebp-18h]
  float v21; // [esp+10h] [ebp-18h]
  float v22; // [esp+14h] [ebp-14h]
  float y; // [esp+14h] [ebp-14h]
  Vec src; // [esp+18h] [ebp-10h] BYREF

  v1 = 0.0;
  v22 = 0.0;
  pEm_oya_664 = a1->pEm_oya_664;
  a1->Atk_enable_7B7 = 1;
  if ( pEm_oya_664 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya_664, a1->oya_parts_668);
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
    v22 = asin(y);
    if ( v22 > 0.52359879 || v22 < -0.52359879 )
      a1->Be_flg_408 |= 0x20u;
    v1 = 0.0;
  }
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      start_seq_frame = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 8)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_19;
    case 1u:
LABEL_19:
      em25OnParent(a1);
      MotionMove(a1, 0);
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        return;
      }
      r_no_2_FE = a1->r_no_2_FE;
      if ( r_no_2_FE != 2 && r_no_2_FE != 3 && v22 > 1.0471976 )
        goto LABEL_30;
      if ( r_no_2_FE == 4 || r_no_2_FE == 5 || v22 >= -1.0471976 )
      {
        v5 = cModel::getPartsPtr(a1, 0);
        v6 = pPL->pos_94.x - v5->world_70.x;
        v7 = v6 * v6;
        v8 = pPL->pos_94.y - v5->world_70.y;
        v9 = v7;
        v10 = pPL->pos_94.z - v5->world_70.z;
        v20 = v8 * v8 + v9 + v10 * v10;
        if ( v20 < 25000000.0 && v22 > -0.7853981852531433 )
LABEL_30:
          a1->r_no_2_FE = 2;
      }
      else
      {
        a1->r_no_2_FE = 4;
      }
      return;
    case 2u:
      start_seq_framea = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_framea,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 3u:
LABEL_32:
      em25OnParent(a1);
      MotionMove(a1, 0);
      v11 = cModel::getPartsPtr(a1, 0);
      v12 = pPL->pos_94.x - v11->world_70.x;
      v13 = v12 * v12;
      v14 = pPL->pos_94.y - v11->world_70.y;
      v15 = v13;
      v16 = pPL->pos_94.z - v11->world_70.z;
      v21 = v14 * v14 + v15 + v16 * v16;
      if ( v21 > 64000000.0 && v22 < 0.7853981852531433 || v22 < -0.6981317202250164 )
        a1->r_no_2_FE = 0;
      return;
    case 4u:
      start_seq_frameb = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frameb,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_37;
    case 5u:
LABEL_37:
      em25OnParent(a1);
      MotionMove(a1, 0);
      if ( v22 > -0.7853981852531433 )
        a1->r_no_2_FE = 0;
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
void __cdecl em25_R1_P_Poison(cEm25 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Atk_ck_7B6 = 0;
    ++a1->r_no_2_FE;
  }
  em25OnParent(a1);
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
  }
  else if ( a1->Motion_1D8.Seq_frame_B8 > 17.700001 && a1->Motion_1D8.Seq_frame_B8 < 18.299999 )
  {
    em25SetPoison(a1);
  }
}

//======================================================================
// em25_R1_Dm_P_Normal
// FO: 0x0009D2D0 | RVA: 0x0009DED0 | VA: 0x0049DED0 | address: VERIFIED
// 1.1.0 FO: 0x0009D390 | RVA: 0x0009DF90 | VA: 0x0049DF90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Dm_P_Normal(cEm25 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  int v3; // ecx

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v1 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v1 )
      v3 = pFile_380[0xF];
    else
      v3 = pFile_380[0xE];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v3), 0, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    SndCall(8u, 5u, &a1->pEm_oya_664->pos_94, a1->id_100, 0, 0);
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  em25OnParent(a1);
  if ( a1->Timer_40C <= 0.0 )
  {
    a1->Atk_enable_7B7 = 1;
  }
  else
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1->Atk_enable_7B7 = 0;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
}

//======================================================================
// em25_R1_Dm_P_GoOut
// FO: 0x0009D410 | RVA: 0x0009E010 | VA: 0x0049E010 | address: VERIFIED
// 1.1.0 FO: 0x0009D4D0 | RVA: 0x0009E0D0 | VA: 0x0049E0D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Dm_P_GoOut(cEm25 *a1)
{
  cEm *pEm_oya_664; // eax
  Vec *p_pos_94; // edi
  cEm *v3; // eax
  float z; // edx
  float x; // eax
  float y; // ecx
  float v7; // edx
  cEm *v8; // eax
  float v9; // edx
  float v10; // eax
  _DWORD *pFile_380; // eax
  int v12; // ecx
  int v13; // edx
  uint8_t id_100; // [esp-4h] [ebp-40h]
  Vec v15; // [esp+14h] [ebp-28h] BYREF
  Vec a4; // [esp+20h] [ebp-1Ch] BYREF
  Vec a3; // [esp+2Ch] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      a1->atari_2B4.m_flag_1A |= 0x300u;
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
    }
  }
  else
  {
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    pEm_oya_664 = a1->pEm_oya_664;
    if ( pEm_oya_664 )
      a1->ang_A0.y = pEm_oya_664->ang_A0.y;
    a1->pos_94.x = a1->mat_C[0][3];
    p_pos_94 = &a1->pos_94;
    a1->pos_94.y = a1->pEm_oya_664->pos_94.y;
    a1->pos_94.z = a1->mat_C[2][3];
    v3 = a1->pEm_oya_664;
    if ( v3 )
    {
      a3.x = v3->pos_94.x;
      a3.y = v3->pos_94.y;
      z = v3->pos_94.z;
      x = p_pos_94->x;
      y = a1->pos_94.y;
      a3.y = a3.y + 100.0;
      a4.y = y;
      a3.z = z;
      v7 = a1->pos_94.z;
      a4.x = x;
      a4.y = y + 100.0;
      a4.z = v7;
      if ( cSatMgr::hitCheck(&SatMgr, &a3, &a4, &v15, 0, (SAT_TYPE)0, 0) || ObjHitCheck(&v15, 0, &a3, &a4, 1u) )
      {
        v8 = a1->pEm_oya_664;
        p_pos_94->x = v8->pos_94.x;
        a1->pos_94.y = v8->pos_94.y;
        a1->pos_94.z = v8->pos_94.z;
      }
    }
    v9 = a1->pos_94.y;
    v10 = a1->pos_94.z;
    a1->pos_old_110.x = p_pos_94->x;
    a1->pos_old_110.y = v9;
    a1->pos_old_110.z = v10;
    a1->Mode_798 = 0;
    a1->pEm_oya_664 = 0;
    pFile_380 = a1->pFile_380;
    if ( a1->r_no_3_FF )
    {
      v12 = pFile_380[0x25];
      v13 = pFile_380[0x24];
    }
    else
    {
      v12 = pFile_380[0x2E];
      v13 = pFile_380[0x26];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v13),
      (uint16_t *)((char *)pFile_380 + v12),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Alive_timer_790 = 900.0;
    a1->Alive_timer_790 = 1.0 - pG->deltaTime_70 + 900.0;
    em25SetParasite(a1);
    id_100 = a1->id_100;
    a1->hp_324 = a1->hp_max_326;
    SndCall(8u, 5u, &a1->pos_94, id_100, 0, a1);
    a1->Compress_y_794 = 1.0;
    a1->m_DmgInfo_328.m_Timer_5 = 2;
    MotionMove(a1, 0);
    cModel::partsWorldCalc(a1);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em25_R1_Die_P_Normal
// FO: 0x0009D6F0 | RVA: 0x0009E2F0 | VA: 0x0049E2F0 | address: VERIFIED
// 1.1.0 FO: 0x0009D7B0 | RVA: 0x0009E3B0 | VA: 0x0049E3B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Die_P_Normal(cEm25 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Die_ck_7B5 = 1;
    a1->Timer_40C = 15.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
    a1->hp_324 = 0;
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    ++a1->r_no_2_FE;
  }
  em25OnParent(a1);
  MotionMove(a1, 0);
  if ( a1->Timer_40C <= 0.0 )
  {
    a1->scale_AC.x = a1->scale_AC.x * 0.8999999761581421;
    a1->scale_AC.y = a1->scale_AC.y * 0.8999999761581421;
    a1->scale_AC.z = 0.8999999761581421 * a1->scale_AC.z;
  }
  else
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
  }
  if ( a1->scale_AC.x < 0.0099999998 )
  {
    a1->be_flag_4 &= ~2u;
    a1->scale_AC.x = 0.0;
    a1->scale_AC.y = 0.0;
    *(_DWORD *)&a1->r_no_0_FC = 1;
    a1->scale_AC.z = 0.0;
  }
}

//======================================================================
// em25_R1_Die_Normal
// FO: 0x0009D8B0 | RVA: 0x0009E4B0 | VA: 0x0049E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0009D970 | RVA: 0x0009E570 | VA: 0x0049E570 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Die_Normal(cEm25 *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
      {
        a1->pos_94.y = a1->pos_94.y - 3.0;
        MotionMove(a1, 0);
        a1a = a1->Compress_y_794 - 0.009999999776482582;
        a1->Compress_y_794 = a1a;
        if ( a1a < 0.1000000014901161 )
        {
          a1->Compress_y_794 = 0.1;
          a1->be_flag_4 &= ~2u;
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em25ClearParasite(a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 4u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
    SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
  }
}

//======================================================================
// em25_R1_Die_Big
// FO: 0x0009DAA0 | RVA: 0x0009E6A0 | VA: 0x0049E6A0 | address: VERIFIED
// 1.1.0 FO: 0x0009DB60 | RVA: 0x0009E760 | VA: 0x0049E760 | code: same
// called by: nobody found
//======================================================================
void __cdecl em25_R1_Die_Big(cEm25 *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      if ( a1->r_no_2_FE == 2 )
      {
        a1->pos_94.y = a1->pos_94.y - 3.0;
        MotionMove(a1, 0);
        a1a = a1->Compress_y_794 - 0.009999999776482582;
        a1->Compress_y_794 = a1a;
        if ( a1a < 0.1000000014901161 )
        {
          a1->Compress_y_794 = 0.1;
          a1->be_flag_4 &= ~2u;
          *(_DWORD *)&a1->r_no_0_FC = 1;
        }
      }
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x23)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    em25ClearParasite(a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 4u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_7A4, a1);
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
    cEm::setStatus(a1, EM_STATUS_ITEMSET);
    EmSetDropItem(a1);
  }
}

//======================================================================
// em25AtkCk
// FO: 0x0009DC80 | RVA: 0x0009E880 | VA: 0x0049E880 | address: VERIFIED
// 1.1.0 FO: 0x0009DD40 | RVA: 0x0009E940 | VA: 0x0049E940 | code: same
// called by: em25_R1_P_Atk
//======================================================================
int __usercall em25AtkCk@<eax>(cEm25 *a1@<eax>, int a2, int a3)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  int v7; // eax
  char v8; // bl

  if ( a1->Atk_ck_7B6 )
    return 0;
  PartsPtr = cModel::getPartsPtr(a1, a3);
  p_world_70 = &PartsPtr->world_70;
  v7 = EmAtkHitCk(&stru_7F4F60[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v8 = v7;
  if ( !v7 )
    return 0;
  if ( (v7 & 1) != 0 )
  {
    a1->Atk_ck_7B6 = 1;
    if ( a2 == 1 )
    {
      EmPlBloodSet2(a1, p_world_70, 1u, 0x1Du, 0x10u);
      if ( pG->playerHpCur_4FB4 <= 0 )
        em25PlHeadLost();
      SndCall(8u, 0x21u, &a1->pos_94, a1->id_100, 0, a1);
    }
    QuakeExec(0, 0, 5, 22.0, 2u);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  }
  if ( (v8 & 2) != 0 && pSUB )
  {
    a1->Atk_ck_7B6 = 1;
    if ( a2 == 1 )
    {
      EmSubBloodSet(a1, p_world_70, 1u, 0x1Du, 0x10u);
      SndCall(8u, 0x21u, &a1->pos_94, a1->id_100, 0, a1);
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
void __cdecl em25_R1_P_Atk(cEm25 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x1Du, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->Atk_ck_7B6 = 0;
    ++a1->r_no_2_FE;
  }
  em25OnParent(a1);
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em25AtkCk(a1, 1, 2);
  }
}

//======================================================================
// cEm25::cEm25
// FO: 0x0009DED0 | RVA: 0x0009EAD0 | VA: 0x0049EAD0 | address: VERIFIED
// 1.1.0 FO: 0x0009DF90 | RVA: 0x0009EB90 | VA: 0x0049EB90 | code: same
// called by: nobody found
//======================================================================
cEm25 *__thiscall cEm25::cEm25(cEm25 *this)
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
//======================================================================
void __thiscall cEm25::cEm25_dtor_0(cEm25 *this)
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
//======================================================================
cEm25 *__thiscall cEm25::cEm25_dtor(cEm25 *this, int a2)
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
//======================================================================
cEm25 *__stdcall cEm25::cEm25_0(cEm25 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm25::`vftable';
  return a1;
}

//======================================================================
// Em25Init
// FO: 0x0009DF60 | RVA: 0x0009EB60 | VA: 0x0049EB60 | address: VERIFIED
// 1.1.0 FO: 0x0009E020 | RVA: 0x0009EC20 | VA: 0x0049EC20 | code: same
// address taken by: prologEm25
//======================================================================
cEm *__cdecl Em25Init(cEm25 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm25::`vftable';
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
// 7F4F94: using guessed type float flt_7F4F94;
// 8501DC: using guessed type float flt_8501DC;

