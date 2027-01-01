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
void __cdecl em29_R0_Move(cEm29 *a1)
{
  em29_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em29_R1_WaitLand
// FO: 0x000A4240 | RVA: 0x000A4E40 | VA: 0x004A4E40 | address: VERIFIED
// 1.1.0 FO: 0x000A4300 | RVA: 0x000A4F00 | VA: 0x004A4F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_WaitLand(cEm29 *a1)
{
  _DWORD *pFile_380; // edi
  int v3; // et2
  _DWORD *v4; // eax
  uint8_t v5; // al
  float start_seq_frame; // [esp+0h] [ebp-10h]
  uint8_t v7; // [esp+4h] [ebp-Ch]
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x20u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      pFile_380 = a1->pFile_380;
      start_seq_frame = (float)(Rnd() % 0x14);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[7]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v3 = Rnd() % 0x1E;
      a1a = (float)v3;
      a1->deltaTimeRelated_40C = a1a;
      if ( v3 > 1 )
        a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      MotionMove(a1, 0);
      if ( a1->l_pl_378 >= 25000000.0 )
        break;
      if ( a1->deltaTimeRelated_40C <= 0.0 )
        goto LABEL_10;
      a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      if ( MotionMove(a1, 0) )
LABEL_10:
        ++a1->r_no_2_FE;
      break;
    case 4u:
      v4 = a1->pFile_380;
      a1->pos_94.y = a1->pos_94.y + 400.0;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v4 + v4[0xC]), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
      MotionMove(a1, 0);
      a1->deltaTimeRelated_490 = 180.0;
      a1->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
      a1->field_45C.x = 0.0;
      a1->field_45C.y = 80.0;
      a1->field_45C.z = 100.0;
      break;
    default:
      break;
  }
  v7 = Rnd() % 6 + 0x15;
  v5 = Rnd();
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v5 % 0x1E + 0x3C, v7, 9u);
}

//======================================================================
// em29_R1_WaitCeiling
// FO: 0x000A4500 | RVA: 0x000A5100 | VA: 0x004A5100 | address: VERIFIED
// 1.1.0 FO: 0x000A45C0 | RVA: 0x000A51C0 | VA: 0x004A51C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_WaitCeiling(cEm29 *a1)
{
  _DWORD *pFile_380; // edi
  int v3; // et2
  uint8_t v4; // al
  float start_seq_frame; // [esp+0h] [ebp-10h]
  uint8_t v6; // [esp+4h] [ebp-Ch]
  float a1a; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x40u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      pFile_380 = a1->pFile_380;
      start_seq_frame = (float)(Rnd() % 0x14);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[8]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      v3 = Rnd() % 0x1E;
      a1a = (float)v3;
      a1->deltaTimeRelated_40C = a1a;
      if ( v3 > 1 )
        a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      MotionMove(a1, 0);
      if ( a1->l_pl_378 < 25000000.0 )
      {
        if ( a1->deltaTimeRelated_40C <= 0.0 )
          ++a1->r_no_2_FE;
        else
          a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3u:
LABEL_10:
      if ( MotionMove(a1, 0) )
      {
        a1->deltaTimeRelated_490 = 180.0;
        a1->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        a1->field_45C.x = 0.0;
        a1->field_45C.y = -50.0;
        a1->field_45C.z = 100.0;
      }
      break;
    default:
      break;
  }
  v6 = Rnd() % 6 + 0x15;
  v4 = Rnd();
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v4 % 0x1E + 0x3C, v6, 9u);
}

//======================================================================
// em29_R0_Damage
// FO: 0x000A4760 | RVA: 0x000A5360 | VA: 0x004A5360 | address: VERIFIED
// 1.1.0 FO: 0x000A4820 | RVA: 0x000A5420 | VA: 0x004A5420 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R0_Damage(cEm29 *a1)
{
  a1->flags_408 |= 8u;
  em29_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em29_R1_Dm_Air
// FO: 0x000A4790 | RVA: 0x000A5390 | VA: 0x004A5390 | address: VERIFIED
// 1.1.0 FO: 0x000A4850 | RVA: 0x000A5450 | VA: 0x004A5450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Dm_Air(cEm29 *a1)
{
  uint8_t v1; // al
  _DWORD *pFile_380; // ecx
  GLOBAL_WK *v3; // eax
  uint32_t v4; // eax
  GLOBAL_WK *v5; // eax
  uint32_t v6; // eax
  cEm29 *start_seq_frame; // [esp+0h] [ebp-3Ch]
  float v8; // [esp+10h] [ebp-2Ch]
  Vec pCross; // [esp+14h] [ebp-28h] BYREF
  Vec b; // [esp+20h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+2Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v1 = Rnd();
      pFile_380 = a1->pFile_380;
      v1 &= 1u;
      a1->r_no_3_FF = v1;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x15]),
        0,
        3u,
        (MOTION_FLAGS_mb)(v1 != 0 ? 0x41 : 1),
        0.0,
        0);
      a1->field_48C = fRand0_1() * 10.0 + 3.0;
      a1->field_45C.x = 0.0;
      a1->field_45C.y = 0.0;
      a1->field_45C.z = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      v3 = pG;
      a1->field_45C.y = a1->field_45C.y - a1->field_48C * pG->deltaTime_70;
      PSVECScale(&a1->field_45C, &b, v3->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      pos0.x = a1->pos_94.x;
      pos0.y = a1->pos_old_110.y;
      pos0.z = a1->pos_94.z;
      v4 = cSatMgr::hitCheck(&SatMgr, &pos0, &a1->pos_94, &pCross, 0, (SAT_TYPE)0, 0);
      start_seq_frame = a1;
      if ( v4 )
        goto LABEL_10;
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      a1->field_414 = fRand0_1() * 0.3141592741012573 + 0.3141592741012573;
      if ( (Rnd() & 1) != 0 )
        a1->field_414 = a1->field_414 * -1.0;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 3u:
LABEL_9:
      v8 = pG->deltaTime_70 * a1->field_414 + a1->ang_A0.y;
      a1->ang_A0.y = v8;
      a1->ang_A0.y = LIMIT_ANGLE(v8);
      v5 = pG;
      a1->field_45C.y = a1->field_45C.y - a1->field_48C * pG->deltaTime_70;
      PSVECScale(&a1->field_45C, &b, v5->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      pos0.x = a1->pos_94.x;
      pos0.y = a1->pos_old_110.y;
      pos0.z = a1->pos_94.z;
      v6 = cSatMgr::hitCheck(&SatMgr, &pos0, &a1->pos_94, &pCross, 0, (SAT_TYPE)0, 0);
      start_seq_frame = a1;
      if ( v6 )
      {
LABEL_10:
        a1->pos_94.y = pCross.y;
        MotionMove(start_seq_frame, 0);
        a1->r_no_2_FE = 4;
      }
      else
      {
        MotionMove(a1, 0);
      }
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      if ( (a1->be_flag_4 & 2) != 0 )
        SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_15;
    case 5u:
LABEL_15:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 > 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x302;
        else
          *(_DWORD *)&a1->r_no_0_FC = 3;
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
void __cdecl em29_R1_Dm_Ceiling(cEm29 *a1)
{
  GLOBAL_WK *v1; // eax
  float v2; // [esp+10h] [ebp-2Ch]
  Vec pCross; // [esp+14h] [ebp-28h] BYREF
  Vec b; // [esp+20h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+2Ch] [ebp-10h] BYREF

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->r_no_3_FF = Rnd() & 1;
      a1->field_45C.x = 0.0;
      a1->field_45C.y = 0.0;
      a1->field_45C.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      a1->field_48C = fRand0_1() * 10.0 + 3.0;
      a1->field_414 = fRand0_1() * 0.3141592741012573 + 0.3141592741012573;
      if ( (Rnd() & 1) != 0 )
        a1->field_414 = a1->field_414 * -1.0;
      ++a1->r_no_2_FE;
      goto LABEL_5;
    case 1u:
LABEL_5:
      v2 = pG->deltaTime_70 * a1->field_414 + a1->ang_A0.y;
      a1->ang_A0.y = v2;
      a1->ang_A0.y = LIMIT_ANGLE(v2);
      v1 = pG;
      a1->field_45C.y = a1->field_45C.y - a1->field_48C * pG->deltaTime_70;
      PSVECScale(&a1->field_45C, &b, v1->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      pos0.x = a1->pos_94.x;
      pos0.y = a1->pos_old_110.y;
      pos0.z = a1->pos_94.z;
      if ( cSatMgr::hitCheck(&SatMgr, &pos0, &a1->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
      {
        a1->pos_94.y = pCross.y;
        MotionMove(a1, 0);
        ++a1->r_no_2_FE;
      }
      else
      {
        MotionMove(a1, 0);
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        3u,
        (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
        0.0,
        0);
      if ( (a1->be_flag_4 & 2) != 0 )
        SndCall(8u, 0xFu, &a1->pos_94, a1->id_100, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(a1, 0) )
      {
        if ( a1->hp_324 > 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x302;
        else
          *(_DWORD *)&a1->r_no_0_FC = 3;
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
void __cdecl em29_R1_Dm_Land(cEm29 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x11)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->hp_324 > 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x302;
    else
      *(_DWORD *)&a1->r_no_0_FC = 3;
  }
}

//======================================================================
// em29_R1_Dm_Recovery
// FO: 0x000A4FA0 | RVA: 0x000A5BA0 | VA: 0x004A5BA0 | address: VERIFIED
// 1.1.0 FO: 0x000A5060 | RVA: 0x000A5C60 | VA: 0x004A5C60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Dm_Recovery(cEm29 *a1)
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
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// em29_R0_Die
// FO: 0x000A5020 | RVA: 0x000A5C20 | VA: 0x004A5C20 | address: VERIFIED
// 1.1.0 FO: 0x000A50E0 | RVA: 0x000A5CE0 | VA: 0x004A5CE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R0_Die(cEm29 *a1)
{
  a1->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  a1->RckPad0_3C9 = 0;
  a1->flags_408 |= 8u;
  em29_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em29_R1_Die_Reset
// FO: 0x000A5070 | RVA: 0x000A5C70 | VA: 0x004A5C70 | address: VERIFIED
// 1.1.0 FO: 0x000A5130 | RVA: 0x000A5D30 | VA: 0x004A5D30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Die_Reset(cEm29 *a1)
{
  double v1; // st7
  float x; // eax
  float z; // edx
  float y; // ecx
  float v6; // edx
  _DWORD *pFile_380; // eax
  cParts *i; // eax
  float v9; // edx
  float v10; // ecx
  float v11; // edx
  float a1a; // [esp+14h] [ebp+8h]

  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->pos_94 = a1->field_474;
    a1->ang_A0.x = a1->field_480.x;
    x = a1->pos_94.x;
    a1->ang_A0.y = a1->field_480.y;
    z = a1->field_480.z;
    y = a1->pos_94.y;
    a1->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
    a1->ang_A0.z = z;
    v6 = a1->pos_94.z;
    a1->pos_old_110.x = x;
    pFile_380 = a1->pFile_380;
    a1->pos_old_110.y = y;
    a1->pos_old_110.z = v6;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xC]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    MotionMove(a1, 0);
    PartsWorldPosCalc(a1);
    for ( i = a1->childParts_F4; i; i = i->nextParts_F4 )
    {
      v9 = i->world_70.y;
      i->world_old_7C.x = i->world_70.x;
      v10 = i->world_70.z;
      i->world_old_7C.y = v9;
      i->world_old2_88.x = i->world_70.x;
      v11 = i->world_70.z;
      i->world_old_7C.z = v10;
      i->world_old2_88.y = i->world_70.y;
      i->world_old2_88.z = v11;
    }
    v1 = 0.0;
    a1->be_flag_4 |= 2u;
    a1->invisible_factor_154 = 0.0;
    a1->atari_2B4.m_flag_1A |= 0x100u;
    ++a1->r_no_2_FE;
    a1->hp_324 = 0x3E8;
  }
  a1a = pG->deltaTime_70 * 0.1000000014901161 + a1->invisible_factor_154;
  a1->invisible_factor_154 = a1a;
  if ( a1a > 1.0 )
  {
    a1->invisible_factor_154 = 1.0;
    a1->field_45C.x = v1;
    a1->field_45C.y = v1;
    a1->field_45C.z = v1;
    a1->field_468 = v1;
    a1->field_46C = v1;
    a1->field_470 = v1;
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
}

//======================================================================
// em29RouteCk
// FO: 0x000A5290 | RVA: 0x000A5E90 | VA: 0x004A5E90 | address: VERIFIED
// 1.1.0 FO: 0x000A5350 | RVA: 0x000A5F50 | VA: 0x004A5F50 | code: same
// called by: cEm29::move
//======================================================================
void __usercall em29RouteCk(cEm29 *a1@<esi>)
{
  double v1; // st7
  double v2; // st6
  float x; // ecx
  float y; // edx
  float z; // eax
  double v6; // st3
  double v7; // st5
  double v8; // st3
  double v9; // st6
  double v10; // st5
  bool v11; // c0
  float v12; // [esp+10h] [ebp-4h]
  float v13; // [esp+10h] [ebp-4h]
  float v14; // [esp+10h] [ebp-4h]
  float v15; // [esp+10h] [ebp-4h]

  if ( a1->hp_324 > 0 && (a1->flags_408 & 0x60) == 0 && !RouteCkTiming(a1) )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_424, 0, 0) )
      a1->flags_408 |= 1u;
    v12 = Muku(&a1->pos_94, &a1->field_424, a1->ang_A0.y, 3.1415927);
    a1->field_418 = v12;
    v1 = 0.0;
    v2 = v12;
    if ( v12 < 0.0 )
      v2 = -v2;
    v13 = v2;
    a1->field_41C = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->field_418 = 0.0;
      a1->field_41C = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_424.x;
    y = a1->field_424.y;
    a1->field_428 = a1->field_418;
    z = a1->field_424.z;
    a1->field_42C = a1->field_41C;
    a1->field_44C.x = x;
    a1->field_44C.y = y;
    a1->field_44C.z = z;
    a1->field_430 = a1->l_pl_378;
    a1->player_ptr_458 = pPL;
    v6 = a1->pos_94.x - a1->field_474.x;
    v7 = v6 * v6;
    v8 = a1->pos_94.z - a1->field_474.z;
    v14 = v8 * v8 + v7;
    if ( v14 > a1->Guard_r_3D4 * a1->Guard_r_3D4 )
    {
      RouteCkToPos(a1, &a1->field_474, &a1->field_44C, 0, 0);
      v15 = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 3.1415927);
      a1->field_428 = v15;
      a1->field_42C = fabsf(v15);
      v9 = a1->pos_94.x - a1->field_474.x;
      v10 = a1->pos_94.z - a1->field_474.z;
      a1->field_430 = v10 * v10 + v9 * v9;
      v1 = 0.0;
    }
    if ( (a1->flags_408 & 0x10) == 0 && a1->l_pl_378 < 360000.0 )
    {
      a1->deltaTimeRelated_494 = 45.0;
      a1->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 45.0;
    }
    v11 = v1 < a1->deltaTimeRelated_494;
    a1->flags_408 &= ~0x10u;
    if ( v11 )
      RouteCkEscEm(a1, a1->player_ptr_458, &a1->field_44C);
  }
}

//======================================================================
// em29SetSPeed
// FO: 0x000A5560 | RVA: 0x000A6160 | VA: 0x004A6160 | address: VERIFIED
// 1.1.0 FO: 0x000A5620 | RVA: 0x000A6220 | VA: 0x004A6220 | code: same
// called by: em29_R1_AtkDash, em29_R1_AtkRush, em29_R1_Die_FadeOut, em29_R1_Turn, em29_R1_Walk
//======================================================================
void __usercall em29SetSPeed(cEm29 *a1@<esi>, float a2)
{
  double v2; // st6
  double v3; // st6
  double v4; // st7
  float Floor; // [esp+10h] [ebp-44h]
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  v2 = 1.0 - a2;
  a1->field_45C.x = a1->field_468 * a2 + a1->field_45C.x * v2;
  a1->field_45C.y = a1->field_46C * a2 + a1->field_45C.y * v2;
  a1->field_45C.z = a2 * a1->field_470 + v2 * a1->field_45C.z;
  PSMTXRotRad(m, 0x79, a1->ang_A0.y);
  PSMTXMultVecSR(m, &a1->field_45C, &b);
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
  v3 = Floor + 2500.0;
  if ( a1->pos_94.y > v3 )
    a1->pos_94.y = v3;
  v4 = Floor + 100.0;
  if ( a1->pos_94.y < v4 )
    a1->pos_94.y = v4;
}

//======================================================================
// em29CallSe
// FO: 0x000A56F0 | RVA: 0x000A62F0 | VA: 0x004A62F0 | address: VERIFIED
// 1.1.0 FO: 0x000A57B0 | RVA: 0x000A63B0 | VA: 0x004A63B0 | code: same
// called by: em29_R1_AtkRush
//======================================================================
uint32_t __usercall em29CallSe@<eax>(cEm29 *a1@<esi>, int a2)
{
  uint8_t v2; // al
  uint8_t v3; // al
  uint8_t v4; // dl
  __int16 v5; // dx
  uint8_t v6; // al
  uint8_t v8; // [esp-8h] [ebp-8h]
  uint8_t v9; // [esp-8h] [ebp-8h]
  uint8_t v10; // [esp-8h] [ebp-8h]

  v2 = Rnd();
  if ( a2 )
  {
    v8 = v2 % 2 + 4;
    v3 = Rnd();
    Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v3 % 3 + 4, v8, 8u);
    v4 = Rnd() % 5 + 0x10;
  }
  else
  {
    v9 = v2 % 8 + 6;
    v5 = Rnd() & 3;
    Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v5 + 4, v9, 8u);
    v4 = Rnd() % 6 + 0x15;
  }
  v10 = v4;
  v6 = Rnd();
  return Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v6 % 0xA + 0x14, v10, 9u);
}

//======================================================================
// plem29_BatRush
// FO: 0x000A5810 | RVA: 0x000A6410 | VA: 0x004A6410 | address: VERIFIED
// 1.1.0 FO: 0x000A58D0 | RVA: 0x000A64D0 | VA: 0x004A64D0 | code: same
// address taken by: em29AtkCk
//======================================================================
void __cdecl plem29_BatRush(cPlayer *a1)
{
  _DWORD *pFile_380; // eax
  int r_no_2_FE; // ecx

  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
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
      (uint16_t *)((char *)pFile_380 + pFile_380[0x18]),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em29_R0_Init
// FO: 0x000A5910 | RVA: 0x000A6510 | VA: 0x004A6510 | address: VERIFIED
// 1.1.0 FO: 0x000A59D0 | RVA: 0x000A65D0 | VA: 0x004A65D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R0_Init(cEm29 *a1)
{
  _DWORD *pFile_380; // eax
  double v2; // st7
  _DWORD *v3; // eax
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  a1->RckPad0_3C9 = 1;
  a1->ot_type_12F = 1;
  if ( cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
  {
    a1->be_flag_4 &= ~0x10u;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 300.0;
    a5.y = 300.0;
    a5.z = 300.0;
    a1->pXFlip_2AC = (int16_t *)&unk_7F52A0;
    a1->hp_324 = 0x3E8;
    cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
    a1->target_offset0_388.x = 0.0;
    a1->target_offset0_388.y = 0.0;
    a1->target_offset0_388.z = 0.0;
    a1->target_offset1_3F8.x = 0.0;
    a1->target_offset1_3F8.y = 0.0;
    a1->target_offset1_3F8.z = 0.0;
    a1->target_parts0_394 = 0;
    a1->target_parts1_404 = 0;
    a1->scale_AC.x = 1.5;
    a1->scale_AC.y = 1.5;
    a1->scale_AC.z = 1.5;
    cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 250.0, 100.0, 100.0, 100.0, 1, 0x2800u, 0xAu);
    a1->atari_2B4.m_flag_1A &= ~0x200u;
    cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(a1, 0.0, -30.0, 0.0, 100.0, 60.0, 5, 1u);
    EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6), 0x21u, ESP_DATALOAD_MULTI_OK);
    a1->flags_408 = 0;
    a1->deltaTimeRelated_494 = 0.0;
    a1->deltaTimeRelated_490 = 180.0;
    a1->deltaTimeRelated_490 = 1.0 - pG->deltaTime_70 + 180.0;
    a1->field_498 = 0.0;
    a1->field_45C.x = 0.0;
    a1->field_45C.y = 0.0;
    a1->field_45C.z = 0.0;
    a1->field_468 = 0.0;
    a1->field_46C = 0.0;
    a1->field_470 = 0.0;
    a1->field_474 = a1->pos_94;
    a1->field_480 = a1->ang_A0;
    a1->ctrl11_ptr_49C = GetCtrlCtrl11();
    a1->ctrl12_ptr_4A0 = GetCtrlCtrl12();
    if ( a1->set_395 == 1 )
      *(_DWORD *)&a1->r_no_0_FC = 0x101;
    else
      *(_DWORD *)&a1->r_no_0_FC = 1;
    v2 = fRand1_1();
    v3 = a1->pFile_380;
    a1->ang_A0.y = v2 * 3.141592741012573;
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v3 + v3[7]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(a1, 0);
    em29_R1_move_tbl[a1->r_no_1_FD](a1);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em29() ModelInit failed.");
    a1->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em29_R1_Walk
// FO: 0x000A5CA0 | RVA: 0x000A68A0 | VA: 0x004A68A0 | address: VERIFIED
// 1.1.0 FO: 0x000A5D60 | RVA: 0x000A6960 | VA: 0x004A6960 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Walk(cEm29 *a1)
{
  bool v2; // zf
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // eax
  __int16 v6; // cx
  uint8_t v7; // al
  uint8_t a5; // [esp+4h] [ebp-Ch]
  uint8_t a5a; // [esp+4h] [ebp-Ch]
  float a1b; // [esp+18h] [ebp+8h]
  float a1a; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_20;
  }
  else
  {
    v2 = (Rnd() & 1) == 0;
    pFile_380 = a1->pFile_380;
    if ( v2 )
      v4 = pFile_380[0xC];
    else
      v4 = pFile_380[0xB];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    a1->field_468 = 0.0;
    a1->field_46C = fRand1_1() * 100.0;
    a1b = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1b + 500.0 > a1->pos_94.y )
      a1->field_46C = fRand0_1() * 50.0 + 50.0;
    a1->field_470 = fRand1_1() * 30.0 + 120.0;
    if ( (Rnd() & 1) == 0 )
    {
      a1->deltaTimeRelated_494 = 15.0;
      a1->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 15.0;
    }
    v5 = (Rnd() & 0xA) + 0xA;
    a1a = (float)v5;
    a1->deltaTimeRelated_40C = a1a;
    if ( v5 > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  a1c = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  em29SetSPeed(a1, 0.1);
  MotionMove(a1, 0);
  if ( Ctrl12CntCk(a1->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
  {
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
  else if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    if ( a1->field_42C > 1.570796370506287 )
      *(_DWORD *)&a1->r_no_0_FC = 0x301;
  }
LABEL_20:
  a5 = (Rnd() & 7) + 6;
  v6 = Rnd() & 3;
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v6 + 4, a5, 8u);
  a5a = Rnd() % 6 + 0x15;
  v7 = Rnd();
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v7 % 0xA + 0x14, a5a, 9u);
}

//======================================================================
// em29_R1_Turn
// FO: 0x000A6010 | RVA: 0x000A6C10 | VA: 0x004A6C10 | address: VERIFIED
// 1.1.0 FO: 0x000A60D0 | RVA: 0x000A6CD0 | VA: 0x004A6CD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Turn(cEm29 *a1)
{
  _DWORD *pFile_380; // ecx
  int v3; // eax
  __int16 v4; // ax
  uint8_t v5; // al
  uint8_t a5; // [esp+4h] [ebp-Ch]
  uint8_t a5a; // [esp+4h] [ebp-Ch]
  float a1a; // [esp+18h] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_16;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->field_42C <= 2.0943952 )
    {
      if ( a1->field_428 >= 0.0 )
        v3 = pFile_380[0xD];
      else
        v3 = pFile_380[0xE];
    }
    else
    {
      v3 = pFile_380[0xF];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v3), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    a1->field_468 = 0.0;
    a1->field_46C = fRand1_1() * 100.0;
    a1a = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1a + 500.0 > a1->pos_94.y )
      a1->field_46C = fRand0_1() * 50.0 + 50.0;
    a1->field_470 = fRand1_1() * 40.0 + 80.0;
    ++a1->r_no_2_FE;
  }
  em29SetSPeed(a1, 0.5);
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x201;
  if ( Ctrl12CntCk(a1->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
  {
    a1->hp_324 = 0;
    *(_DWORD *)&a1->r_no_0_FC = 0x203;
  }
LABEL_16:
  a5 = (Rnd() & 7) + 6;
  v4 = Rnd() & 3;
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v4 + 4, a5, 8u);
  a5a = Rnd() % 6 + 0x15;
  v5 = Rnd();
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v5 % 0xA + 0x14, a5a, 9u);
}

//======================================================================
// em29_R1_AtkRush
// FO: 0x000A6270 | RVA: 0x000A6E70 | VA: 0x004A6E70 | address: VERIFIED
// 1.1.0 FO: 0x000A6330 | RVA: 0x000A6F30 | VA: 0x004A6F30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_AtkRush(cEm29 *a1)
{
  int v2; // et2
  double v3; // st7
  int v4; // et2
  cParts *PartsAddr; // eax
  double deltaTime_70; // st7
  GLOBAL_WK *v7; // eax
  float a1a; // [esp+18h] [ebp+8h]
  float a1c; // [esp+18h] [ebp+8h]
  float a1d; // [esp+18h] [ebp+8h]
  float a1e; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]
  float a1f; // [esp+18h] [ebp+8h]

  a1->flags_408 |= 0x10u;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
        0,
        2u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_468 = 0.0;
      a1->field_470 = fRand1_1() * 25.0 + 150.0;
      a1->field_46C = fRand1_1() * 100.0;
      if ( a1->pos_94.y > 1800.0 )
        a1->field_46C = fRand0_1() * -100.0;
      if ( a1->pos_94.y < 800.0 )
        a1->field_46C = fRand0_1() * 100.0;
      v2 = Rnd() % 0xA;
      a1a = (float)(v2 + 0xA);
      a1->deltaTimeRelated_40C = a1a;
      if ( v2 + 0xA > 1 )
        a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      a1c = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.31415927) + a1->ang_A0.y;
      a1->ang_A0.y = a1c;
      a1->ang_A0.y = LIMIT_ANGLE(a1c);
      em29SetSPeed(a1, 0.1);
      MotionMove(a1, 0);
      a1d = a1->pos_94.y - (pPL->pos_94.y + 1300.0);
      v3 = a1d;
      if ( a1d < 0.0 )
      {
        a1e = -v3;
        v3 = a1e;
      }
      if ( a1->field_42C >= 0.3926990926265717
        || a1->field_430 >= 360000.0
        || v3 >= 400.0
        || FixedFrame::operator bool(&a1->deltaTimeRelated_494) )
      {
        if ( a1->deltaTimeRelated_40C <= 0.0 )
          a1->r_no_2_FE = 0;
        else
          a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      else
      {
        ++a1->r_no_2_FE;
      }
      goto LABEL_34;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
        0,
        2u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->field_468 = 0.0;
      a1->field_470 = 0.0;
      a1->field_46C = fRand1_1() * 3.0;
      if ( a1->pos_94.y < 1000.0 )
        a1->field_46C = fRand0_1() * 10.0;
      a1->deltaTimeRelated_494 = 0.0;
      v4 = Rnd() % 0x14;
      a1b = (float)(v4 + 0x14);
      a1->deltaTimeRelated_40C = a1b;
      if ( v4 + 0x14 > 1 )
        a1->deltaTimeRelated_40C = a1b + 1.0 - pG->deltaTime_70;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        LifeDownSet2(pPL, 0x14, 0, 0);
        if ( (Rnd() & 1) == 0 )
        {
          PartsAddr = GetPartsAddr(a1->childParts_F4, 2u);
          EmPlBloodSet(a1, &PartsAddr->world_70, 1u, 0xFFu, 0xFFu);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
        }
        if ( pG->playerHpCur_4FB4 <= 0 )
          PlSetDamage(0, 0, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_29;
    case 3u:
LABEL_29:
      a1f = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = a1f;
      a1->ang_A0.y = LIMIT_ANGLE(a1f);
      em29SetSPeed(a1, 0.5);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        a1->r_no_2_FE = 0;
        a1->deltaTimeRelated_494 = 15.0;
        deltaTime_70 = pG->deltaTime_70;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        if ( a1->field_430 <= 640000.0 )
          goto LABEL_34;
        a1->r_no_2_FE = 0;
        a1->deltaTimeRelated_494 = 15.0;
        deltaTime_70 = pG->deltaTime_70;
      }
      a1->deltaTimeRelated_494 = 1.0 - deltaTime_70 + 15.0;
LABEL_34:
      if ( Ctrl12Ck(a1->ctrl12_ptr_4A0, CTRL12_ID_EM29_RUSH) && pG->playerHpCur_4FB4 > 0 )
      {
        em29CallSe(a1, 1);
      }
      else
      {
        a1->deltaTimeRelated_494 = 30.0;
        v7 = pG;
        a1->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 30.0;
        a1->deltaTimeRelated_490 = 180.0;
        a1->deltaTimeRelated_490 = 1.0 - v7->deltaTime_70 + 180.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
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
void __cdecl em29_R1_Die_FadeOut(cEm29 *a1)
{
  int v2; // eax
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]
  float a1d; // [esp+14h] [ebp+8h]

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->field_470 = fRand1_1() * 25.0 + 75.0;
    a1->field_468 = 0.0;
    a1->field_46C = fRand1_1() * 100.0;
    if ( a1->pos_94.y < 1600.0 )
      a1->field_46C = fRand0_1() * 50.0 + 50.0;
    a1->deltaTimeRelated_494 = 100.0;
    a1->deltaTimeRelated_494 = 1.0 - pG->deltaTime_70 + 100.0;
    v2 = (Rnd() & 0xA) + 0xA;
    a1a = (float)v2;
    a1->deltaTimeRelated_40C = a1a;
    if ( v2 > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
    a1->hp_324 = 0;
  }
  a1b = pG->deltaTime_70 * 0.09817477315664291;
  a1c = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, a1b) + a1->ang_A0.y;
  a1->ang_A0.y = a1c;
  a1->ang_A0.y = LIMIT_ANGLE(a1c);
  em29SetSPeed(a1, 0.1);
  MotionMove(a1, 0);
  a1d = a1->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
  a1->invisible_factor_154 = a1d;
  if ( a1d < 0.0 )
  {
    a1->be_flag_4 &= ~2u;
    a1->invisible_factor_154 = 0.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em29ObaHitCk
// FO: 0x000A6AD0 | RVA: 0x000A76D0 | VA: 0x004A76D0 | address: VERIFIED
// 1.1.0 FO: 0x000A6B90 | RVA: 0x000A7790 | VA: 0x004A7790 | code: same
// called by: cEm29::move
//======================================================================
void __cdecl em29ObaHitCk(cEm29 *a1)
{
  uint32_t v1; // edx
  cEm *v2; // eax
  UNIT_BE_FLAG be_flag_4; // ecx
  Vec *p_pos_94; // esi
  double v5; // st1
  uint32_t i; // [esp+10h] [ebp-18h]
  float v7; // [esp+14h] [ebp-14h]
  float scale; // [esp+14h] [ebp-14h]
  float v9; // [esp+14h] [ebp-14h]
  float v10; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 && (a1->be_flag_4 & 2) != 0 )
  {
    v1 = 0;
    for ( i = 0; v1 < EmMgr.m_nArray_8; i = v1 )
    {
      v2 = (cEm *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      be_flag_4 = v2->be_flag_4;
      if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 0x20) != 0 && v2->id_100 == 0x29 && v2->hp_324 > 0 && v2->childParts_F4 )
      {
        p_pos_94 = &v2->pos_94;
        PSVECSubtract(&a1->pos_94, &v2->pos_94, &b);
        v7 = b.y * b.y + b.x * b.x + b.z * b.z;
        if ( v7 <= 40000.0 && v7 > 0.0 )
        {
          scale = SQRTF(v7) * 0.8999999761581421 + 20.0;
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
          PSVECAdd(p_pos_94, &b, &a1->pos_94);
          if ( a1->pos_94.y < 0.0 )
            a1->pos_94.y = 0.0;
        }
        v1 = i;
      }
      ++v1;
    }
    if ( pPL->pos_94.y + 1600.0 >= a1->pos_94.y && pPL->pos_94.y - 200.0 <= a1->pos_94.y )
    {
      PSVECSubtract(&a1->pos_94, &pPL->pos_94, &b);
      b.y = 0.0;
      v9 = b.z * b.z + b.x * b.x;
      v5 = pPL->atari_2B4.m_radius2_10 + 100.0;
      if ( v9 <= v5 * v5 && v9 > 0.0 )
      {
        v10 = pPL->atari_2B4.m_radius2_10 + 100.0;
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
        PSVECScale(&b, &b, v10);
        a1->pos_94.x = pPL->pos_94.x + b.x;
        a1->pos_94.z = pPL->pos_94.z + b.z;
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
BOOL __cdecl em29LastCk(cEm29 *pEm)
{
  uint32_t v1; // edx
  cEm *m_Array_4; // edi
  bool v3; // cf
  int v4; // ecx

  v1 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 1;
  m_Array_4 = EmMgr.m_Array_4;
  v3 = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v4 = *(v3 ? &m_Array_4->be_flag_4 : (UNIT_BE_FLAG *)4);
    if ( (v4 & 1) != 0
      && (v4 & 0x20) != 0
      && *(v3 ? &m_Array_4->id_100 : (uint8_t *)0x100) == 0x29
      && *(v3 ? &m_Array_4->hp_324 : (__int16 *)0x324) > 0
      && (v4 & 2) != 0
      && *(v3 ? &m_Array_4->childParts_F4 : (cParts **)0xF4)
      && (cEm29 *)(v3 ? (unsigned int)m_Array_4 : 0) != pEm )
    {
      break;
    }
    ++v1;
    m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
    v3 = v1 < EmMgr.m_nArray_8;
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
//======================================================================
int __usercall em29FriendCk@<eax>(cEm29 *a1@<eax>)
{
  uint32_t v2; // edx
  cEm *m_Array_4; // esi
  bool v4; // cf
  int v5; // ecx

  if ( Ctrl12CntCk(a1->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 0xAu) )
    return 0;
  v2 = 0;
  if ( !EmMgr.m_nArray_8 )
    return 0;
  m_Array_4 = EmMgr.m_Array_4;
  v4 = EmMgr.m_nArray_8 != 0;
  while ( 1 )
  {
    v5 = *(v4 ? &m_Array_4->be_flag_4 : (UNIT_BE_FLAG *)4);
    if ( (v5 & 1) != 0
      && (v5 & 0x20) != 0
      && *(v4 ? &m_Array_4->id_100 : (uint8_t *)0x100) == 0x29
      && *(v4 ? &m_Array_4->childParts_F4 : (cParts **)0xF4)
      && *(v4 ? &m_Array_4->hp_324 : (__int16 *)0x324) > 0 )
    {
      break;
    }
    ++v2;
    m_Array_4 = (cEm *)((char *)m_Array_4 + EmMgr.m_blockSize_C);
    v4 = v2 < EmMgr.m_nArray_8;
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
//======================================================================
int __usercall em29AtkCk@<eax>(int a1@<eax>, cEm29 *a2@<esi>)
{
  cParts *PartsAddr; // eax
  Vec *p_world_70; // ebx
  int v5; // eax
  char v7; // [esp+8h] [ebp-4h]

  PartsAddr = GetPartsAddr(a2->childParts_F4, 2u);
  p_world_70 = &PartsAddr->world_70;
  v5 = EmAtkHitCk(&stru_7F52CC[a1], &PartsAddr->world_70, &PartsAddr->world_old2_88, 0);
  v7 = v5;
  if ( !v5 )
    return 0;
  if ( (v5 & 1) != 0 )
  {
    EmPlBloodSet(a2, p_world_70, 1u, 0xFFu, 0xFFu);
    a2->field_4A8 = 1;
    pPL->pFile_380 = a2->pFile_380;
    SetPlDamage(a2, plem29_BatRush);
    LOBYTE(v5) = v7;
  }
  if ( (v5 & 2) != 0 )
  {
    EmSubBloodSet(a2, p_world_70, 1u, 0xFFu, 0xFFu);
    a2->field_4A8 = 1;
  }
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em29DmCk
// FO: 0x000A70F0 | RVA: 0x000A7CF0 | VA: 0x004A7CF0 | address: VERIFIED
// 1.1.0 FO: 0x000A71B0 | RVA: 0x000A7DB0 | VA: 0x004A7DB0 | code: same
// called by: cEm29::move
//======================================================================
uint8_t __usercall em29DmCk@<al>(cEm29 *a1@<esi>)
{
  uint32_t flags_408; // eax
  int v2; // edi
  __int32 v3; // eax
  __int32 v4; // eax
  uint8_t result; // al
  uint8_t m_Wep_6; // cl
  bool v7; // bl
  int v8; // ecx
  bool v9; // [esp+7h] [ebp-1h]

  flags_408 = a1->flags_408;
  v2 = (flags_408 & 0x40) != 0;
  if ( (flags_408 & 0x20) != 0 )
    v2 = 2;
  if ( (a1->be_flag_4 & 2) == 0
    || a1->hp_324 <= 0
    || (v3 = cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) - 2) != 0 && (v4 = v3 - 4) != 0 && v4 != 2 )
  {
    result = a1->m_DmgInfo_328.m_Flag_4;
    if ( result )
    {
      m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
      if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
      {
        v9 = (result & 2) != 0;
        v7 = (result & 8) != 0;
        a1->m_DmgInfo_328.m_Flag_4 = 0;
        switch ( m_Wep_6 )
        {
          case 0u:
          case 1u:
          case 2u:
          case 3u:
          case 4u:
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
          case 0x26u:
          case 0x27u:
          case 0x28u:
          case 0x2Bu:
            goto LABEL_18;
          case 7u:
          case 8u:
          case 0x21u:
            v8 = 0x270F;
            if ( a1->l_pl_378 > 16000000.0 )
LABEL_18:
              v8 = (Rnd() & 1) + 0x3E7;
            break;
          case 0xEu:
            v8 = 0;
            break;
          default:
            v8 = 0x270F;
            break;
        }
        if ( v9 )
          v8 *= 4;
        if ( v7 )
          v8 = 0x270F;
        LifeDownSet2(a1, v8, 0, 0);
        if ( a1->hp_324 > 0 )
          EmDmBloodSet2(a1, 0x21u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
        SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        if ( a1->hp_324 <= 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, &a1->ang_A0, 0x21u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
          a1->be_flag_4 &= ~2u;
          Ctrl12CntAdd(a1->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 1);
        }
        result = v2 - 1;
        if ( v2 == 1 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x102;
        }
        else
        {
          result = v2 - 2;
          if ( v2 == 2 )
            *(_DWORD *)&a1->r_no_0_FC = 0x202;
          else
            *(_DWORD *)&a1->r_no_0_FC = 2;
        }
      }
    }
  }
  else
  {
    a1->hp_324 = 0;
    Ctrl12CntAdd(a1->ctrl12_ptr_4A0, CTRL12_ID_CNT_EM29_DIE, 1);
    Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, 1, 0x1Cu, 0xAu);
    a1->flags_408 |= 0x80u;
    result = v2 - 1;
    if ( v2 == 1 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x102;
    }
    else
    {
      result = v2 - 2;
      if ( v2 == 2 )
        *(_DWORD *)&a1->r_no_0_FC = 0x202;
      else
        *(_DWORD *)&a1->r_no_0_FC = 2;
    }
  }
  return result;
}

//======================================================================
// cEm29::move
// FO: 0x000A7410 | RVA: 0x000A8010 | VA: 0x004A8010 | address: VERIFIED
// 1.1.0 FO: 0x000A74D0 | RVA: 0x000A80D0 | VA: 0x004A80D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm29::move(cEm29 *this)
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
void __cdecl em29_R1_AtkDash(cEm29 *a1)
{
  double v1; // st7
  __int16 v2; // dx
  uint8_t v3; // al
  uint8_t v4; // [esp+4h] [ebp-Ch]
  uint8_t v5; // [esp+4h] [ebp-Ch]

  v1 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x19)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v1 = 0.0;
      a1->deltaTimeRelated_494 = 0.0;
      a1->field_468 = 0.0;
      a1->field_4A8 = 0;
      a1->field_46C = 0.0;
      a1->field_470 = 0.0;
      a1->deltaTimeRelated_40C = 5.0;
      a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( v1 < a1->deltaTimeRelated_40C )
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
        a1->ang_A0.y = Muku(&a1->pos_94, &a1->field_44C, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
      }
      em29SetSPeed(a1, 0.30000001);
      if ( MotionMove(a1, 0) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->field_4A8 && em29AtkCk(0, a1) )
      {
        Ctrl12Set(a1->ctrl12_ptr_4A0, CTRL12_ID_EM29_RUSH, 0x3C);
        ++a1->r_no_2_FE;
      }
      break;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x13)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->deltaTimeRelated_494 = 0.0;
      a1->field_468 = 0.0;
      a1->field_4A8 = 0;
      a1->field_46C = fRand1_1() * 100.0;
      a1->field_470 = 130.0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3u:
LABEL_12:
      em29SetSPeed(a1, 0.5);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
      break;
    default:
      break;
  }
  v4 = (Rnd() & 7) + 6;
  v2 = Rnd() & 3;
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v2 + 4, v4, 8u);
  v5 = Rnd() % 6 + 0x15;
  v3 = Rnd();
  Ctrl11SetSe(a1->ctrl11_ptr_49C, a1, v3 % 0xA + 0x14, v5, 9u);
}

//======================================================================
// em29_R1_Die_Normal
// FO: 0x000A7880 | RVA: 0x000A8480 | VA: 0x004A8480 | address: VERIFIED
// 1.1.0 FO: 0x000A7940 | RVA: 0x000A8540 | VA: 0x004A8540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em29_R1_Die_Normal(cEm29 *a1)
{
  int v2; // et2
  float a1a; // [esp+Ch] [ebp+8h]
  float a1b; // [esp+Ch] [ebp+8h]

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    v2 = Rnd() % 0x1E;
    a1a = (float)(v2 + 0x1E);
    a1->deltaTimeRelated_40C = a1a;
    if ( v2 + 0x1E > 1 )
      a1->deltaTimeRelated_40C = a1a + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
  }
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    a1b = a1->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
    a1->invisible_factor_154 = a1b;
    if ( a1b < 0.0 )
    {
      a1->be_flag_4 &= ~2u;
      a1->invisible_factor_154 = 0.0;
      if ( em29FriendCk(a1) && SLOBYTE(a1->flags_408) >= 0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x103;
      else
        ++a1->r_no_2_FE;
    }
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// cEm29::cEm29
// FO: 0x000A79C0 | RVA: 0x000A85C0 | VA: 0x004A85C0 | address: VERIFIED
// 1.1.0 FO: 0x000A7A80 | RVA: 0x000A8680 | VA: 0x004A8680 | code: same
// called by: nobody found
//======================================================================
cEm29 *__thiscall cEm29::cEm29(cEm29 *this)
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
//======================================================================
void __thiscall cEm29::cEm29_dtor_0(cEm29 *this)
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
//======================================================================
cEm29 *__thiscall cEm29::cEm29_dtor(cEm29 *this, int a2)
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
//======================================================================
cEm29 *__stdcall cEm29::cEm29_0(cEm29 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm29::`vftable';
  return a1;
}

//======================================================================
// Em29Init
// FO: 0x000A7A50 | RVA: 0x000A8650 | VA: 0x004A8650 | address: VERIFIED
// 1.1.0 FO: 0x000A7B10 | RVA: 0x000A8710 | VA: 0x004A8710 | code: same
// address taken by: prologEm29
//======================================================================
cEm *__cdecl Em29Init(cEm29 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm29::`vftable';
    a1->Motion_1D8.Mot_flag_44 |= 0x2200000u;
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
// 7F52E0: using guessed type float flt_7F52E0;
// 8501EC: using guessed type float flt_8501EC;

