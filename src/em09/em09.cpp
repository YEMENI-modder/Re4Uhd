// em09/em09.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 66 | FO 0x00025F70 .. 0x00028030

#include "bio4.h"

// ---- Globals used only by this file ----
ATK_INFO stru_7F3870[4] = // EXE VA 0x00BF2870 (1.1.0: 0x00BF3870) VERIFIED
{
  { 400.0, PL_DM_AUTO, 300u, 4u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 300u, 0u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 250.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u }
};
void (__cdecl *em09_R0_move_tbl[4])(cEm09 *) = { &em09_R0_Init, &em09_R0_Move, &em09_R0_Damage, &em09_R0_Die }; // EXE VA 0x00BF28B0 (1.1.0: 0x00BF38B0) LIKELY
void (__cdecl *em09_R1_move_tbl[10])(cEm09 *) = // EXE VA 0x00BF28C0 (1.1.0: 0x00BF38C0) LIKELY
{
  &em09_R1_Wait,
  &em09_R1_Walk,
  &em09_R1_Exit,
  &em09_R1_Turn180,
  &em09_R1_Anger,
  &em09_R1_Dash_S,
  &em09_R1_Dash_L,
  &em09_R1_Dash_Harai,
  &em09_R1_Harai,
  &em09_R1_Turn90_Harai
};
void (__cdecl *em09_R1_dm_tbl[1])(cEm09 *) = { &em09_R1_Dm_Normal }; // EXE VA 0x00BF28E8 (1.1.0: 0x00BF38E8) LIKELY
void (__cdecl *em09_R1_die_tbl[1])(cEm09 *) = { &em09_R1_Die_Normal }; // EXE VA 0x00BF28EC (1.1.0: 0x00BF38EC) LIKELY

//======================================================================
// em09DmCk
// FO: 0x00025F70 | RVA: 0x00026B70 | VA: 0x00426B70 | address: VERIFIED
// 1.1.0 FO: 0x00026040 | RVA: 0x00026C40 | VA: 0x00426C40 | code: same
// called by: cEm09::move
//======================================================================
void __usercall em09DmCk(cEm09 *a1@<esi>)
{
  uint8_t m_Flag_4; // al
  bool v2; // al
  bool v3; // zf
  int v4; // ecx

  m_Flag_4 = a1->m_DmgInfo_328.m_Flag_4;
  if ( m_Flag_4 )
  {
    v2 = (m_Flag_4 & 2) != 0;
    v3 = a1->m_DmgInfo_328.m_Wep_6 == 2;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    v4 = 0x96;
    if ( v3 )
      v4 = 0x21;
    if ( v2 )
      v4 *= 5;
    LifeDownSet(a1, v4, 0);
    EmDmBloodSet(a1);
    if ( a1->hp_324 > 0 )
    {
      if ( a1->m_DmgInfo_328.m_Wep_6 != 2 )
        *(_DWORD *)&a1->r_no_0_FC = 2;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// em09_R0_Move
// FO: 0x00026000 | RVA: 0x00026C00 | VA: 0x00426C00 | address: VERIFIED
// 1.1.0 FO: 0x000260D0 | RVA: 0x00026CD0 | VA: 0x00426CD0 | code: same
// called by: nobody found
//======================================================================
void callcnv_33 em09_R0_Move(cEm09 *a1)
{
  em09_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em09_R1_Wait
// FO: 0x00026030 | RVA: 0x00026C30 | VA: 0x00426C30 | address: VERIFIED
// 1.1.0 FO: 0x00026100 | RVA: 0x00026D00 | VA: 0x00426D00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Wait(cEm09 *a1)
{
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
LABEL_5:
    MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( a1->l_pl_378 >= 2250000.0 )
    {
      if ( a1->l_pl_378 <= 2250000.0 )
      {
        if ( a1->l_pl_378 > 25000000.0 && (a1->flags_408 & 1) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
    }
    else if ( a1->field_5E8 >= 0.7853981852531433 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
  }
}

//======================================================================
// em09_R1_Walk
// FO: 0x00026160 | RVA: 0x00026D60 | VA: 0x00426D60 | address: VERIFIED
// 1.1.0 FO: 0x00026230 | RVA: 0x00026E30 | VA: 0x00426E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Walk(cEm09 *a1)
{
  float a3; // [esp+0h] [ebp-Ch]

  if ( !a1->r_no_2_FE )
  {
    a3 = (float)a1->r_no_3_FF;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      a3,
      0);
    ++a1->r_no_2_FE;
    goto LABEL_5;
  }
  if ( a1->r_no_2_FE == 1 )
  {
LABEL_5:
    a1->ang_A0.y = Muku(&a1->pos_94, &a1->field_618, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
    MotionMove(a1, 0);
  }
  if ( pG->playerHpCur_4FB4 <= 0 )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em09_R1_Exit
// FO: 0x00026240 | RVA: 0x00026E40 | VA: 0x00426E40 | address: VERIFIED
// 1.1.0 FO: 0x00026310 | RVA: 0x00026F10 | VA: 0x00426F10 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Exit(cEm09 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      0,
      5u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->hp_324 = 0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  a1a = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
  a1->invisible_factor_154 = a1a;
  if ( a1a < 0.0 )
  {
    a1->be_flag_4 &= ~2u;
    a1->invisible_factor_154 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em09_R1_Turn180
// FO: 0x00026320 | RVA: 0x00026F20 | VA: 0x00426F20 | address: VERIFIED
// 1.1.0 FO: 0x000263F0 | RVA: 0x00026FF0 | VA: 0x00426FF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Turn180(cEm09 *a1)
{
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile_380 = a1->pFile_380;
    if ( a1->field_5E4 >= 0.0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x14]),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x13]),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      a1->r_no_3_FF = 0;
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->r_no_3_FF )
      *(_DWORD *)&a1->r_no_0_FC = 0x2A000101;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x8000101;
  }
}

//======================================================================
// em09_R1_Anger
// FO: 0x00026400 | RVA: 0x00027000 | VA: 0x00427000 | address: VERIFIED
// 1.1.0 FO: 0x000264D0 | RVA: 0x000270D0 | VA: 0x004270D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Anger(cEm09 *a1)
{
  bool v1; // zf
  _DWORD *pFile_380; // eax
  MOTION_INFO *p_Motion_1D8; // edx
  int v4; // ecx
  float start_seq_frame; // [esp+0h] [ebp-10h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_15;
  }
  switch ( a1->r_no_3_FF )
  {
    case 1u:
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0x11];
      break;
    case 2u:
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0x12];
      break;
    case 3u:
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0x10];
      break;
    default:
      start_seq_frame = 0.0;
      v1 = (Rnd() & 1) == 0;
      pFile_380 = a1->pFile_380;
      p_Motion_1D8 = &a1->Motion_1D8;
      if ( v1 )
        v4 = pFile_380[0x10];
      else
        v4 = pFile_380[9];
      goto LABEL_14;
  }
  p_Motion_1D8 = &a1->Motion_1D8;
  start_seq_frame = 0.0;
LABEL_14:
  MotionSetCore(
    a1,
    p_Motion_1D8,
    (uint16_t *)((char *)pFile_380 + v4),
    0,
    5u,
    (MOTION_FLAGS_mb)5u,
    start_seq_frame,
    0);
  ++a1->r_no_2_FE;
LABEL_15:
  if ( MotionMove(a1, 0) )
  {
    if ( (a1->flags_408 & 1) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
  }
}

//======================================================================
// em09_R1_Dash_S
// FO: 0x00026510 | RVA: 0x00027110 | VA: 0x00427110 | address: VERIFIED
// 1.1.0 FO: 0x000265E0 | RVA: 0x000271E0 | VA: 0x004271E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Dash_S(cEm09 *a1)
{
  double v2; // st7
  uint16_t *v3; // edi
  double y; // st7
  _DWORD *pFile_380; // eax
  float v6; // [esp+14h] [ebp-4h]
  float a1a; // [esp+20h] [ebp+8h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1e; // [esp+20h] [ebp+8h]
  float a1f; // [esp+20h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( a1->field_5E8 >= 0.7853981852531433 )
    {
      if ( a1->field_5E8 <= 2.35619455575943 )
      {
        y = a1->ang_A0.y;
        pFile_380 = a1->pFile_380;
        if ( a1->field_5E4 <= 0.0 )
        {
          v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0xA]);
          a1c = y - 1.570796370506287;
          v2 = LIMIT_ANGLE(a1c);
          a1->r_no_3_FF = 3;
        }
        else
        {
          v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0xD]);
          a1b = y + 1.570796370506287;
          v2 = LIMIT_ANGLE(a1b);
          a1->r_no_3_FF = 2;
        }
      }
      else
      {
        v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC));
        a1a = a1->ang_A0.y + 3.141592741012573;
        v2 = LIMIT_ANGLE(a1a);
        a1->r_no_3_FF = 1;
      }
    }
    else
    {
      v2 = a1->ang_A0.y;
      v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB));
      a1->r_no_3_FF = 0;
    }
    a1d = v2;
    MotionSetCore(a1, &a1->Motion_1D8, v3, 0, 5u, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->field_628 = Muku(&a1->pos_94, &a1->field_618, a1d, 3.1415927);
    ++a1->r_no_2_FE;
  }
  a1e = Muku2(a1->field_628, 0.0, 0.098174773);
  v6 = a1->ang_A0.y - a1e;
  a1->ang_A0.y = v6;
  a1->ang_A0.y = LIMIT_ANGLE(v6);
  a1f = a1->field_628 + a1e;
  a1->field_628 = a1f;
  a1->field_628 = LIMIT_ANGLE(a1f);
  if ( MotionMove(a1, 0) )
  {
    switch ( a1->r_no_3_FF )
    {
      case 0u:
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
        break;
      case 1u:
        *(_DWORD *)&a1->r_no_0_FC = 0x7000601;
        break;
      case 2u:
        *(_DWORD *)&a1->r_no_0_FC = 0x1000601;
        break;
      case 3u:
        *(_DWORD *)&a1->r_no_0_FC = 0x4000601;
        break;
      default:
        return;
    }
  }
  else if ( a1->field_5E8 < 0.7853981852531433 && a1->l_pl_378 < 2250000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em09_R1_Dash_L
// FO: 0x00026810 | RVA: 0x00027410 | VA: 0x00427410 | address: VERIFIED
// 1.1.0 FO: 0x000268E0 | RVA: 0x000274E0 | VA: 0x004274E0 | code: same
// called by: nobody found
//======================================================================
void callcnv_33 em09_R1_Dash_L(cEm09 *a1)
{
  double v1; // st7
  double v2; // st6
  double v3; // st5
  double v4; // st7
  double v5; // st7
  double v6; // st7
  float a4; // [esp+4h] [ebp-5Ch]
  float a4a; // [esp+4h] [ebp-5Ch]
  float v9; // [esp+14h] [ebp-4Ch]
  float v10; // [esp+18h] [ebp-48h]
  float v11; // [esp+1Ch] [ebp-44h]
  float v12; // [esp+1Ch] [ebp-44h]
  float v13; // [esp+1Ch] [ebp-44h]
  Vec b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v1 = 0.0;
  v9 = 0.0;
  v10 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a4 = (float)a1->r_no_3_FF;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
        0,
        5u,
        (MOTION_FLAGS_mb)5u,
        a4,
        0);
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->flags_408 & 1) == 0 )
      {
        v13 = Muku(&a1->pos_94, &a1->field_618, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
        v5 = v13;
        goto LABEL_10;
      }
      b.x = -600.0;
      b.y = v1;
      b.z = v1;
      RotMatrix(m, &a1->ang_A0);
      PSMTXMultVec(m, &b, &b);
      PSVECAdd(&pPL->pos_94, &b, &b);
      v2 = a1->pos_94.x - pPL->pos_94.x;
      v3 = a1->pos_94.z - pPL->pos_94.z;
      v9 = v3 * v3 + v2 * v2;
      v11 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      v4 = v11;
      if ( v11 < 0.0 )
        v4 = -v4;
      v10 = v4;
      if ( v9 > 30250000.0 || v10 > 0.09817477315664291 )
      {
        v12 = Muku(&a1->pos_94, &b, a1->ang_A0.y, 0.06981317) + a1->ang_A0.y;
        v5 = v12;
LABEL_10:
        a1->ang_A0.y = v5;
        a4a = v5;
        a1->ang_A0.y = LIMIT_ANGLE(a4a);
      }
      if ( !MotionMove(a1, 0) )
        goto LABEL_18;
      if ( a1->deltaTimeRelated_40C > 0.0 )
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      if ( a1->deltaTimeRelated_40C <= 0.0 || v10 > 1.570796370506287 )
      {
        ++a1->r_no_2_FE;
      }
      else
      {
LABEL_18:
        if ( v10 < 1.570796370506287 && v9 < 9000000.0 )
        {
          a1->r_no_0_FC = 1;
          *(_WORD *)&a1->r_no_1_FD = 7;
          a1->r_no_3_FF = 0;
        }
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_22;
    case 3u:
LABEL_22:
      if ( MotionMove(a1, 0) )
      {
        v6 = a1->field_5E8;
        a1->r_no_0_FC = 1;
        if ( v6 <= 2.35619455575943 )
        {
          a1->r_no_1_FD = 1;
          *(_WORD *)&a1->r_no_2_FE = 0;
        }
        else
        {
          *(_WORD *)&a1->r_no_1_FD = 3;
          a1->r_no_3_FF = 0;
        }
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em09_R0_Damage
// FO: 0x00026C50 | RVA: 0x00027850 | VA: 0x00427850 | address: VERIFIED
// 1.1.0 FO: 0x00026D20 | RVA: 0x00027920 | VA: 0x00427920 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R0_Damage(cEm09 *a1)
{
  em09_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em09_R1_Dm_Normal
// FO: 0x00026C80 | RVA: 0x00027880 | VA: 0x00427880 | address: VERIFIED
// 1.1.0 FO: 0x00026D50 | RVA: 0x00027950 | VA: 0x00427950 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Dm_Normal(cEm09 *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em09_R0_Die
// FO: 0x00026D00 | RVA: 0x00027900 | VA: 0x00427900 | address: VERIFIED
// 1.1.0 FO: 0x00026DD0 | RVA: 0x000279D0 | VA: 0x004279D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R0_Die(cEm09 *a1)
{
  em09_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em09_R1_Die_Normal
// FO: 0x00026D30 | RVA: 0x00027930 | VA: 0x00427930 | address: VERIFIED
// 1.1.0 FO: 0x00026E00 | RVA: 0x00027A00 | VA: 0x00427A00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Die_Normal(cEm09 *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      if ( MotionMove(a1, 0) )
      {
        ++a1->r_no_2_FE;
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
    }
    else if ( a1->r_no_2_FE == 2 )
    {
      MotionMove(a1, 0);
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em09AtkCk
// FO: 0x00026DD0 | RVA: 0x000279D0 | VA: 0x004279D0 | address: VERIFIED
// 1.1.0 FO: 0x00026EA0 | RVA: 0x00027AA0 | VA: 0x00427AA0 | code: same
// called by: em09_R1_Dash_Harai, em09_R1_Harai, em09_R1_Turn90_Harai
//======================================================================
int __usercall em09AtkCk@<eax>(int a1@<eax>, cEm09 *a2@<esi>)
{
  ATK_INFO *v3; // edi
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax

  if ( a2->field_62C )
    return 0;
  v3 = &stru_7F3870[a1];
  PartsPtr = cModel::getPartsPtr(a2, 0xE);
  p_world_70 = &PartsPtr->world_70;
  if ( !EmAtkHitCk(v3, &PartsPtr->world_70, &PartsPtr->world_old2_88, 0) )
  {
    v6 = cModel::getPartsPtr(a2, 0xF);
    p_world_70 = &v6->world_70;
    if ( !EmAtkHitCk(v3, &v6->world_70, &v6->world_old2_88, 0) )
    {
      v7 = cModel::getPartsPtr(a2, 0x12);
      p_world_70 = &v7->world_70;
      if ( !EmAtkHitCk(v3, &v7->world_70, &v7->world_old2_88, 0) )
      {
        v8 = cModel::getPartsPtr(a2, 0x13);
        p_world_70 = &v8->world_70;
        if ( !EmAtkHitCk(v3, &v8->world_70, &v8->world_old2_88, 0) )
          return 0;
      }
    }
  }
  EmPlBloodSet2(a2, p_world_70, 1u, 0xFFu, 0xFFu);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  a2->field_62C = 1;
  return 1;
}

//======================================================================
// em09RouteCk
// FO: 0x00026EF0 | RVA: 0x00027AF0 | VA: 0x00427AF0 | address: VERIFIED
// 1.1.0 FO: 0x00026FC0 | RVA: 0x00027BC0 | VA: 0x00427BC0 | code: same
// called by: cEm09::move
//======================================================================
void __usercall em09RouteCk(cEm09 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  float v6; // [esp+Ch] [ebp-4h]
  float v7; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_600, 0, 0) )
      a1->flags_408 |= 1u;
    v6 = Muku(&a1->pos_94, &a1->field_600, a1->ang_A0.y, 3.1415927);
    a1->field_5E4 = v6;
    v1 = v6;
    if ( v6 < 0.0 )
      v1 = -v1;
    v7 = v1;
    a1->field_5E8 = v7;
    if ( !a1->r_no_0_FC )
    {
      a1->field_5E4 = 0.0;
      a1->field_5E8 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_600.x;
    y = a1->field_600.y;
    a1->field_5F4 = a1->field_5E4;
    z = a1->field_600.z;
    v5 = a1->field_5E8;
    a1->field_618.x = x;
    a1->field_5F8 = v5;
    a1->field_618.y = y;
    a1->field_618.z = z;
    a1->field_5FC = a1->l_pl_378;
    a1->cPlayer_624 = pPL;
  }
}

//======================================================================
// cUnit::cUnit_dtor_0
// FO: 0x00027040 | RVA: 0x00027C40 | VA: 0x00427C40 | address: VERIFIED
// 1.1.0 FO: 0x00027110 | RVA: 0x00027D10 | VA: 0x00427D10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cUnit::cUnit_dtor_0(cUnit *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cUnit::cUnit_dtor
// FO: 0x00027060 | RVA: 0x00027C60 | VA: 0x00427C60 | address: VERIFIED
// 1.1.0 FO: 0x00027130 | RVA: 0x00027D30 | VA: 0x00427D30 | code: same
// called by: nobody found
//======================================================================
cUnit *__thiscall cUnit::cUnit_dtor(cUnit *this, int a2)
{
  this->be_flag_4 &= ~0x601u;
  this->__vftable = &cUnit::`vftable';
  return this;
}

//======================================================================
// cEm::setTarget
// FO: 0x00027080 | RVA: 0x00027C80 | VA: 0x00427C80 | address: VERIFIED
// 1.1.0 FO: 0x00027150 | RVA: 0x00027D50 | VA: 0x00427D50 | code: same
// called by: SetBox, SetR227Barrel
//======================================================================
void __thiscall cEm::setTarget(cEm *this, uint8_t pno, float x, float y, float z)
{
  this->target_offset0_388.x = x;
  this->target_parts0_394 = pno;
  this->target_offset0_388.y = y;
  this->target_parts1_404 = pno;
  this->target_offset0_388.z = z;
  this->target_offset1_3F8.x = x;
  this->target_offset1_3F8.y = y;
  this->target_offset1_3F8.z = z;
}

//======================================================================
// cEm09::move
// FO: 0x000270E0 | RVA: 0x00027CE0 | VA: 0x00427CE0 | address: VERIFIED
// 1.1.0 FO: 0x000271B0 | RVA: 0x00027DB0 | VA: 0x00427DB0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm09::move(cEm09 *this)
{
  em09DmCk(this);
  this->flags_408 &= 0xFFFFFFF8;
  em09RouteCk(this);
  em09_R0_move_tbl[this->r_no_0_FC](this);
  MotionMoveSub(this, &this->motionInfo_514);
  cModel::partsWorldCalc(this);
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  return cSatMgr::check(&SatMgr, this, 0);
}

//======================================================================
// em09_R0_Init
// FO: 0x00027160 | RVA: 0x00027D60 | VA: 0x00427D60 | address: VERIFIED
// 1.1.0 FO: 0x00027230 | RVA: 0x00027E30 | VA: 0x00427E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R0_Init(cEm09 *a1)
{
  _DWORD *pFile_380; // eax
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  a5.z = 0.0;
  a1->hp_324 = 0x3E8;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  a1->target_parts0_394 = 2;
  a1->target_parts1_404 = 2;
  cAtariInfo::init0(&a1->atari_2B4, 0.0, -1250.0, 0.0, 300.0, 450.0, 450.0, 2500.0, 1, 0x2000u, 0xAu);
  YarareInit(a1, 0.0, 0.0, 0.0, 300.0, 400.0, 2, 1u);
  YarareAdd(a1, a1->yarareInfo_410, 0.0, -250.0, 0.0, 200.0, 100.0, 5, 1u);
  YarareAdd(a1, &a1->yarareInfo_410[1], 0.0, -100.0, 0.0, 100.0, 100.0, 0xB, 1u);
  YarareAdd(a1, &a1->yarareInfo_410[2], 0.0, -100.0, 0.0, 100.0, 100.0, 0x10, 1u);
  YarareAdd(a1, &a1->yarareInfo_410[3], 0.0, -100.0, 0.0, 200.0, 300.0, 0x18, 1u);
  YarareAdd(a1, &a1->yarareInfo_410[4], 0.0, -100.0, 0.0, 200.0, 300.0, 0x1C, 1u);
  cModel::modelInit(
    a1,
    (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 4)),
    (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5));
  a1->flags_408 = 0;
  pFile_380 = a1->pFile_380;
  *(_DWORD *)&a1->r_no_0_FC = 1;
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[7]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionSetCore(
    a1,
    &a1->motionInfo_514,
    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionMove(a1, 0);
  em09_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em09_R1_Dash_Harai
// FO: 0x000274F0 | RVA: 0x000280F0 | VA: 0x004280F0 | address: VERIFIED
// 1.1.0 FO: 0x000275C0 | RVA: 0x000281C0 | VA: 0x004281C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Dash_Harai(cEm09 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_62C = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    em09AtkCk(2, a1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em09_R1_Harai
// FO: 0x000275A0 | RVA: 0x000281A0 | VA: 0x004281A0 | address: VERIFIED
// 1.1.0 FO: 0x00027670 | RVA: 0x00028270 | VA: 0x00428270 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Harai(cEm09 *a1)
{
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_62C = 0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        goto LABEL_9;
      goto LABEL_10;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x24)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      if ( a1->field_62C )
        pPL->m_DmgInfo_328.m_Timer_5 = 0;
      a1->field_62C = 0;
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
LABEL_9:
        a1->ang_A0.y = Muku(&a1->pos_94, &a1->field_618, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
LABEL_10:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        em09AtkCk(0, a1);
      if ( MotionMove(a1, 0) || (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        ++a1->r_no_2_FE;
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x25)),
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      if ( a1->field_62C )
        pPL->m_DmgInfo_328.m_Timer_5 = 0;
      a1->field_62C = 0;
      ++a1->r_no_2_FE;
      goto LABEL_18;
    case 5u:
LABEL_18:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        a1->ang_A0.y = Muku(&a1->pos_94, &a1->field_618, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        em09AtkCk(1, a1);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
      break;
    default:
      return;
  }
}

//======================================================================
// em09_R1_Turn90_Harai
// FO: 0x00027870 | RVA: 0x00028470 | VA: 0x00428470 | address: VERIFIED
// 1.1.0 FO: 0x00027940 | RVA: 0x00028540 | VA: 0x00428540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em09_R1_Turn90_Harai(cEm09 *a1)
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
    if ( a1->field_5E4 >= 0.0 )
    {
      v2 = pFile_380[0x22];
      v3 = pFile_380[0x17];
    }
    else
    {
      v2 = pFile_380[0x23];
      v3 = pFile_380[0x18];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v3),
      (uint16_t *)((char *)pFile_380 + v2),
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_62C = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    em09AtkCk(3, a1);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// cUnit::cUnit_1
// FO: 0x00027940 | RVA: 0x00028540 | VA: 0x00428540 | address: VERIFIED
// 1.1.0 FO: 0x00027A10 | RVA: 0x00028610 | VA: 0x00428610 | code: same
// called by: nobody found
//======================================================================
void __thiscall cUnit::cUnit_1(cUnit *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = &cUnit::`vftable';
}

//======================================================================
// cEm09::cEm09
// FO: 0x00027960 | RVA: 0x00028560 | VA: 0x00428560 | address: VERIFIED
// 1.1.0 FO: 0x00027A30 | RVA: 0x00028630 | VA: 0x00428630 | code: same
// called by: nobody found
//======================================================================
cEm09 *__thiscall cEm09::cEm09(cEm09 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm09::`vftable';
  return this;
}

//======================================================================
// cModel::setNoSuspend
// FO: 0x00027980 | RVA: 0x00028580 | VA: 0x00428580 | address: VERIFIED
// 1.1.0 FO: 0x00027A50 | RVA: 0x00028650 | VA: 0x00428650 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::setNoSuspend(cModel *this, BOOL onoff)
{
  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
}

//======================================================================
// cEm09::cEm09_dtor_0
// FO: 0x000279B0 | RVA: 0x000285B0 | VA: 0x004285B0 | address: VERIFIED
// 1.1.0 FO: 0x00027A80 | RVA: 0x00028680 | VA: 0x00428680 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm09::cEm09_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm09::cEm09_dtor
// FO: 0x000279D0 | RVA: 0x000285D0 | VA: 0x004285D0 | address: VERIFIED
// 1.1.0 FO: 0x00027AA0 | RVA: 0x000286A0 | VA: 0x004286A0 | code: same
// called by: nobody found
//======================================================================
cEm09 *__thiscall cEm09::cEm09_dtor(cEm09 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm09::cEm09_0
// FO: 0x000279F0 | RVA: 0x000285F0 | VA: 0x004285F0 | address: VERIFIED
// 1.1.0 FO: 0x00027AC0 | RVA: 0x000286C0 | VA: 0x004286C0 | code: same
// called by: nobody found
//======================================================================
cEm09 *__stdcall cEm09::cEm09_0(cEm09 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm09::`vftable';
  return a1;
}

//======================================================================
// Em09Init
// FO: 0x00027A20 | RVA: 0x00028620 | VA: 0x00428620 | address: VERIFIED
// 1.1.0 FO: 0x00027AF0 | RVA: 0x000286F0 | VA: 0x004286F0 | code: same
// address taken by: prologEm09_unused
//======================================================================
cEm *__cdecl Em09Init(cEm09 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm09::`vftable';
  }
  return result;
}

//======================================================================
// prologEm09_unused
// FO: 0x00027A50 | RVA: 0x00028650 | VA: 0x00428650 | address: VERIFIED
// 1.1.0 FO: 0x00027B20 | RVA: 0x00028720 | VA: 0x00428720 | code: same
// called by: nobody found
//======================================================================
void prologEm09_unused()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em09Init;
}

//======================================================================
// wrap_atan2f_28660
// FO: 0x00027A60 | RVA: 0x00028660 | VA: 0x00428660 | address: VERIFIED
// 1.1.0 FO: 0x00027B30 | RVA: 0x00028730 | VA: 0x00428730 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl wrap_atan2f_28660(float a1, float a2)
{
  return atan2f(a2, a1);
}

//======================================================================
// call_pow_28680
// FO: 0x00027A80 | RVA: 0x00028680 | VA: 0x00428680 | address: VERIFIED
// 1.1.0 FO: 0x00027B50 | RVA: 0x00028750 | VA: 0x00428750 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_pow_28680(float a1, float a2)
{
  return (float)pow(a1, a2);
}

//======================================================================
// sub_286A0
// FO: 0x00027AA0 | RVA: 0x000286A0 | VA: 0x004286A0 | address: VERIFIED
// 1.1.0 FO: 0x00027B70 | RVA: 0x00028770 | VA: 0x00428770 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double __cdecl sub_286A0(float a1)
{
  return (float)sin(a1);
}

//======================================================================
// call_sqrt_286C0
// FO: 0x00027AC0 | RVA: 0x000286C0 | VA: 0x004286C0 | address: VERIFIED
// 1.1.0 FO: 0x00027B90 | RVA: 0x00028790 | VA: 0x00428790 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_sqrt_286C0(float a1)
{
  return (float)sqrt(a1);
}

//======================================================================
// wrap_atan2f_286E0
// FO: 0x00027AE0 | RVA: 0x000286E0 | VA: 0x004286E0 | address: VERIFIED
// 1.1.0 FO: 0x00027BB0 | RVA: 0x000287B0 | VA: 0x004287B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// atan2 function wrapper
double __cdecl wrap_atan2f_286E0(float a1, float a2)
{
  return atan2f(a2, a1);
}

//======================================================================
// call_pow_28700
// FO: 0x00027B00 | RVA: 0x00028700 | VA: 0x00428700 | address: VERIFIED
// 1.1.0 FO: 0x00027BD0 | RVA: 0x000287D0 | VA: 0x004287D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_pow_28700(float a1, float a2)
{
  return (float)pow(a1, a2);
}

//======================================================================
// _DWORD *__thiscall FixedFrame::operator++(_DWORD *this, _DWORD *a2, int a3)
// FO: 0x00027B20 | RVA: 0x00028720 | VA: 0x00428720 | address: VERIFIED
// 1.1.0 FO: 0x00027BF0 | RVA: 0x000287F0 | VA: 0x004287F0 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall FixedFrame::operator++(_DWORD *this, _DWORD *a2, int a3)
{
  *a2 = *this;
  *(float *)this = pG->deltaTime_70 + *(float *)this;
  return a2;
}

//======================================================================
// BOOL __thiscall FixedFrame::operator==(float *this, int a2)
// FO: 0x00027B50 | RVA: 0x00028750 | VA: 0x00428750 | address: VERIFIED
// 1.1.0 FO: 0x00027C20 | RVA: 0x00028820 | VA: 0x00428820 | code: same
// called by: Event::Run, Evt_R100S03_Func, Evt_R100S03_Func_R123, Evt_R100S20_Func, Evt_R100S20_Func_R122, Evt_R100S20_Func_R124, Evt_R100S40_Func, Evt_R100S40_Func_R121 (+322 more)
//======================================================================
BOOL __thiscall FixedFrame::operator==(float *this, int a2)
{
  double v2; // st6
  BOOL result; // eax
  float v4; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]
  float v6; // [esp+8h] [ebp+8h]

  v4 = (float)a2;
  v2 = v4;
  v5 = pG->deltaTime_70 + v4;
  result = 0;
  if ( v5 > (double)*this )
  {
    v6 = v2 - pG->deltaTime_70;
    if ( v6 < (double)*this )
      return 1;
  }
  return result;
}

//======================================================================
// float *__cdecl operator+(float *a1, float *a2, int a3)
// FO: 0x00027BC0 | RVA: 0x000287C0 | VA: 0x004287C0 | address: VERIFIED
// 1.1.0 FO: 0x00027C90 | RVA: 0x00028890 | VA: 0x00428890 | code: same
// called by: nobody found
//======================================================================
float *__cdecl operator+(float *a1, float *a2, int a3)
{
  *a1 = *a2;
  *a1 = (double)a3 + *a1;
  return a1;
}

//======================================================================
// float *__cdecl operator*(float *a1, float *a2, int a3)
// FO: 0x00027BE0 | RVA: 0x000287E0 | VA: 0x004287E0 | address: VERIFIED
// 1.1.0 FO: 0x00027CB0 | RVA: 0x000288B0 | VA: 0x004288B0 | code: same
// called by: nobody found
//======================================================================
float *__cdecl operator*(float *a1, float *a2, int a3)
{
  *a1 = *a2;
  *a1 = (double)a3 * *a1;
  return a1;
}

//======================================================================
// int
// FO: 0x00027C00 | RVA: 0x00028800 | VA: 0x00428800 | address: VERIFIED
// 1.1.0 FO: 0x00027CD0 | RVA: 0x000288D0 | VA: 0x004288D0 | code: same
// called by: nobody found
//======================================================================
int __thiscall FixedFrame::operator int(float *this)
{
  return (int)*this;
}

//======================================================================
// float
// FO: 0x00027C10 | RVA: 0x00028810 | VA: 0x00428810 | address: VERIFIED
// 1.1.0 FO: 0x00027CE0 | RVA: 0x000288E0 | VA: 0x004288E0 | code: same
// called by: nobody found
//======================================================================
double __thiscall FixedFrame::operator float(void *this)
{
  return *(float *)this;
}

//======================================================================
// BOOL __thiscall FixedFrame::operator<=(float *this, int a2)
// FO: 0x00027C20 | RVA: 0x00028820 | VA: 0x00428820 | address: VERIFIED
// 1.1.0 FO: 0x00027CF0 | RVA: 0x000288F0 | VA: 0x004288F0 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359, R30dCoopSwitch, TRAP::move, cCard::saveMain, cCatapult214::move, cCatapult::move (+9 more)
//======================================================================
BOOL __thiscall FixedFrame::operator<=(float *this, int a2)
{
  return (double)a2 >= *this;
}

//======================================================================
// BOOL __thiscall FixedFrame::operator>=(float *this, int a2)
// FO: 0x00027C50 | RVA: 0x00028850 | VA: 0x00428850 | address: VERIFIED
// 1.1.0 FO: 0x00027D20 | RVA: 0x00028920 | VA: 0x00428920 | code: same
// called by: Event::ControlTransFlag, Evt_R106S00_Func_R128, Evt_R10BS00_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R119S00_Func_R131, Evt_R11FS00_Func_R137, Evt_R12bS00_Func, Evt_R130S00_Func (+16 more)
//======================================================================
BOOL __thiscall FixedFrame::operator>=(float *this, int a2)
{
  return (double)a2 <= *this;
}

//======================================================================
// BOOL __thiscall FixedFrame::operator<(float *this, int a2)
// FO: 0x00027C80 | RVA: 0x00028880 | VA: 0x00428880 | address: VERIFIED
// 1.1.0 FO: 0x00027D50 | RVA: 0x00028950 | VA: 0x00428950 | code: same
// called by: cEm10::move, cSubChar::moveFootwork, em10DmCk, em10_R1_NeckHang, em10_R1_R222DragonB, em10_R1_R222DragonC, em2cDmCk, em3d_R1_Atk (+1 more)
//======================================================================
BOOL __thiscall FixedFrame::operator<(float *this, int a2)
{
  return (double)a2 > *this;
}

//======================================================================
// FixedFrame::operator>
// FO: 0x00027CB0 | RVA: 0x000288B0 | VA: 0x004288B0 | address: VERIFIED
// 1.1.0 FO: 0x00027D80 | RVA: 0x00028980 | VA: 0x00428980 | code: same
// called by: R30bCrane, R320Main, TaskSchedulerMain, cCard::loadMain, cSubChar::moveHide, cSubChar::moveMove, em10CatchCk, em10_R1_Dash (+12 more)
//======================================================================
BOOL __thiscall FixedFrame::operator>(float *this, int a2)
{
  return (double)a2 < *this;
}

//======================================================================
// GameIsRegionJapan
// FO: 0x00027CE0 | RVA: 0x000288E0 | VA: 0x004288E0 | address: VERIFIED
// 1.1.0 FO: 0x00027DB0 | RVA: 0x000289B0 | VA: 0x004289B0 | code: same
// called by: nobody found
//======================================================================
bool GameIsRegionJapan()
{
  return pSys->eff_country_9 == 0;
}

//======================================================================
// KeyOnCheck_0
// FO: 0x00027CF0 | RVA: 0x000288F0 | VA: 0x004288F0 | address: VERIFIED
// 1.1.0 FO: 0x00027DC0 | RVA: 0x000289C0 | VA: 0x004289C0 | code: same
// called by: R30bCrane, R332ExecCrane, R354ExecCrane, SsItemExamine::move, cActionButton::checkButton, cPlayer::actionSelect, cSubChar::moveKagamu, pl0f_plboat_R2_SpearSet (+10 more)
//======================================================================
bool __cdecl KeyOnCheck_0(KEY_BTNS a1)
{
  return (a1 & *(_QWORD *)&Key.btn_on_18) != 0;
}

//======================================================================
// field_get_2_28930
// FO: 0x00027D30 | RVA: 0x00028930 | VA: 0x00428930 | address: VERIFIED
// 1.1.0 FO: 0x00027E00 | RVA: 0x00028A00 | VA: 0x00428A00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_28930(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// compare_28940
// FO: 0x00027D40 | RVA: 0x00028940 | VA: 0x00428940 | address: VERIFIED
// 1.1.0 FO: 0x00027E10 | RVA: 0x00028A10 | VA: 0x00428A10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_28940(_DWORD *this)
{
  return (*(this + 1) & 0x201) == 1;
}

//======================================================================
// sub_289A0
// FO: 0x00027DA0 | RVA: 0x000289A0 | VA: 0x004289A0 | address: VERIFIED
// 1.1.0 FO: 0x00027E70 | RVA: 0x00028A70 | VA: 0x00428A70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_289A0(cUnit *this, int a2)
{
  if ( a2 )
    this->be_flag_4 |= 1u;
  else
    this->be_flag_4 &= ~1u;
}

//======================================================================
// cModel::setRno
// FO: 0x00027DC0 | RVA: 0x000289C0 | VA: 0x004289C0 | address: VERIFIED
// 1.1.0 FO: 0x00027E90 | RVA: 0x00028A90 | VA: 0x00428A90 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::setRno(cModel *this, uint8_t r0, uint8_t r1, uint8_t r2, uint8_t r3)
{
  this->r_no_0_FC = r0;
  this->r_no_1_FD = r1;
  this->r_no_2_FE = r2;
  this->r_no_3_FF = r3;
}

//======================================================================
// cDmgInfo::isDamage_mb
// FO: 0x00027E00 | RVA: 0x00028A00 | VA: 0x00428A00 | address: VERIFIED
// 1.1.0 FO: 0x00027ED0 | RVA: 0x00028AD0 | VA: 0x00428AD0 | code: same
// called by: em10_R1_FixBomber, em10_R1_ShotBowgun, em10_R1_ShotGatling, em10_R1_ShotRocket, em21_R1_VsElgigante, em2b_R1_HoleAtk, em39_R1_T_JumpAtk, em39_R1_T_LongAtk
//======================================================================
BOOL __thiscall cDmgInfo::isDamage_mb(cDmgInfo *this)
{
  return this->m_Flag_4 || this->m_Timer_5;
}

//======================================================================
// sub_28A20
// FO: 0x00027E20 | RVA: 0x00028A20 | VA: 0x00428A20 | address: VERIFIED
// 1.1.0 FO: 0x00027EF0 | RVA: 0x00028AF0 | VA: 0x00428AF0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_28A20(int a1, unsigned int a2)
{
  _DWORD *result; // eax

  result = (_DWORD *)(a1 + 4 * (a2 >> 5));
  *result |= 0x80000000 >> (a2 & 0x1F);
  return result;
}

//======================================================================
// sub_28A50
// FO: 0x00027E50 | RVA: 0x00028A50 | VA: 0x00428A50 | address: VERIFIED
// 1.1.0 FO: 0x00027F20 | RVA: 0x00028B20 | VA: 0x00428B20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_28A50(int a1, unsigned int a2)
{
  _DWORD *result; // eax

  result = (_DWORD *)(a1 + 4 * (a2 >> 5));
  *result &= ~(0x80000000 >> (a2 & 0x1F));
  return result;
}

//======================================================================
// compare_28A80
// FO: 0x00027E80 | RVA: 0x00028A80 | VA: 0x00428A80 | address: VERIFIED
// 1.1.0 FO: 0x00027F50 | RVA: 0x00028B50 | VA: 0x00428B50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __cdecl compare_28A80(int a1, unsigned int a2)
{
  return *(_DWORD *)(a1 + 4 * (a2 >> 5)) & (0x80000000 >> (a2 & 0x1F));// 测试数组中第a2位是否置位
}

//======================================================================
// SYSTEM_CK
// FO: 0x00027EB0 | RVA: 0x00028AB0 | VA: 0x00428AB0 | address: VERIFIED
// 1.1.0 FO: 0x00027F80 | RVA: 0x00028B80 | VA: 0x00428B80 | code: same
// called by: nobody found
//======================================================================
DWORD __cdecl SYSTEM_CK(unsigned int a1)
{
  return *(&pG->Flags_SYSTEM_0_54 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_STATUS_SetBit
// FO: 0x00027EE0 | RVA: 0x00028AE0 | VA: 0x00428AE0 | address: VERIFIED
// 1.1.0 FO: 0x00027FB0 | RVA: 0x00028BB0 | VA: 0x00428BB0 | code: same
// called by: Evt_R10BS00_Func, Evt_R10BS00_Func_R12D, Evt_R10BS00_Func_R12E, Evt_R10BS00_Func_R12F, Evt_R213S00_Func, Evt_R213S00_Func_R238, Evt_R214S00_Func, Evt_R214S00_Func_R239 (+14 more)
//======================================================================
void __cdecl Flags_STATUS_SetBit(STATUS_FLAG a1)
{
  pG->Flags_STATUS_0_501C[a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// STA_CK
// FO: 0x00027F10 | RVA: 0x00028B10 | VA: 0x00428B10 | address: VERIFIED
// 1.1.0 FO: 0x00027FE0 | RVA: 0x00028BE0 | VA: 0x00428BE0 | code: same
// called by: Evt_R214S00_Func, Evt_R214S00_Func_R239, IDSystem::set, OptionOpenCheck, SubScreenCall, TRAP::move, TaskSchedulerMain, cActionButton::checkButton (+34 more)
//======================================================================
// Flags_STATUS, not sure why HexRays accesses 4FE0
DWORD __cdecl STA_CK(STATUS_FLAG a1)
{
  return pG->Flags_STATUS_0_501C[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_STOP_UnsetBit
// FO: 0x00027F40 | RVA: 0x00028B40 | VA: 0x00428B40 | address: VERIFIED
// 1.1.0 FO: 0x00028010 | RVA: 0x00028C10 | VA: 0x00428C10 | code: same
// called by: Evt_R213S00_Func, Evt_R213S00_Func_R238, Evt_R617S01_Func, R30bCrane, SceAtCheckHideProc, playerBridge
//======================================================================
void __cdecl Flags_STOP_UnsetBit(STOP_FLAG a1)
{
  pG->room_start_addr[(a1 >> 5) + 1] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DISP_SetBit
// FO: 0x00027F80 | RVA: 0x00028B80 | VA: 0x00428B80 | address: VERIFIED
// 1.1.0 FO: 0x00028050 | RVA: 0x00028C50 | VA: 0x00428C50 | code: same
// called by: Evt_R120S00_Func, Evt_R120S00_Func_R121
//======================================================================
void __cdecl Flags_DISP_SetBit(DISP_FLAG a1)
{
  *((_DWORD *)&pG->Flags_DISP_0_58 + (a1 >> 5)) |= 0x80000000 >> (a1 & 0x1F);
}

//======================================================================
// Flags_DEBUG_UnsetBit
// FO: 0x00027FB0 | RVA: 0x00028BB0 | VA: 0x00428BB0 | address: VERIFIED
// 1.1.0 FO: 0x00028080 | RVA: 0x00028C80 | VA: 0x00428C80 | code: same
// called by: em10_R1_TakeAway
//======================================================================
void __cdecl Flags_DEBUG_UnsetBit(DEBUG_FLAG a1)
{
  *((_DWORD *)&pG->Flags_DEBUG_0_60 + (a1 >> 5)) &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_DEBUG_CheckBit
// FO: 0x00027FE0 | RVA: 0x00028BE0 | VA: 0x00428BE0 | address: VERIFIED
// 1.1.0 FO: 0x000280B0 | RVA: 0x00028CB0 | VA: 0x00428CB0 | code: same
// called by: nobody found
//======================================================================
DWORD __cdecl Flags_DEBUG_CheckBit(DEBUG_FLAG a1)
{
  return *(&pG->Flags_DEBUG_0_60 + (a1 >> 5)) & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// CameraControl::SetExtraCamera
// FO: 0x00028010 | RVA: 0x00028C10 | VA: 0x00428C10 | address: VERIFIED
// 1.1.0 FO: 0x000280E0 | RVA: 0x00028CE0 | VA: 0x00428CE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall CameraControl::SetExtraCamera(CameraControl *this, CAMERA *a2)
{
  this->m_pExtraCamera_250 = a2;
}

//======================================================================
// Flags_ROOM_CheckBit
// FO: 0x00028030 | RVA: 0x00028C30 | VA: 0x00428C30 | address: VERIFIED
// 1.1.0 FO: 0x00028100 | RVA: 0x00028D00 | VA: 0x00428D00 | code: same
// called by: Evt_R104S00_Func, Evt_R215S00_Func, Evt_R227S00_Func, Evt_R317S13_Func, Evt_R325S00_Func, Evt_R325S00_Func_R350, Evt_R330S00_Func, Evt_R330S00_Func_R352 (+16 more)
//======================================================================
DWORD __cdecl Flags_ROOM_CheckBit(unsigned int a1)
{
  return pG->Flags_ROOM_0_174[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

