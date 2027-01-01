// pl03/pl03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x004FF0E0 .. 0x004FF2A0

#include "bio4.h"

//======================================================================
// pl03_R0_Move
// FO: 0x004FF0E0 | RVA: 0x004FFCE0 | VA: 0x008FFCE0 | address: VERIFIED
// 1.1.0 FO: 0x00500350 | RVA: 0x00500F50 | VA: 0x00900F50 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl03_R0_Move(cPl03 *a1)
{
  pl03_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// pl03_R1_Wait
// FO: 0x004FF110 | RVA: 0x004FFD10 | VA: 0x008FFD10 | address: VERIFIED
// 1.1.0 FO: 0x00500380 | RVA: 0x00500F80 | VA: 0x00900F80 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl03_R1_Wait(cPl03 *a1)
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->l_pl_378 > 4000000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
}

//======================================================================
// pl03_R1_Walk
// FO: 0x004FF1B0 | RVA: 0x004FFDB0 | VA: 0x008FFDB0 | address: VERIFIED
// 1.1.0 FO: 0x00500420 | RVA: 0x00501020 | VA: 0x00901020 | code: same
// called by: nobody found
//======================================================================
void __cdecl pl03_R1_Walk(cPl03 *a1)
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
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  a1a = Muku(&a1->pos_94, &a1->field_448, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1a;
  a1->ang_A0.y = LIMIT_ANGLE(a1a);
  MotionMove(a1, 0);
  if ( a1->l_pl_378 < 1000000.0 )
    *(_DWORD *)&a1->r_no_0_FC = 1;
}

//======================================================================
// pl03RouteCk
// FO: 0x004FF2A0 | RVA: 0x004FFEA0 | VA: 0x008FFEA0 | address: VERIFIED
// 1.1.0 FO: 0x00500510 | RVA: 0x00501110 | VA: 0x00901110 | code: same
// called by: cPl03::move
//======================================================================
void __usercall pl03RouteCk(cPl03 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  cPlayer *v6; // edx
  uint32_t flags_408; // ecx
  float v8; // eax
  float v9; // edx
  double v10; // st7
  float v11; // eax
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_430, 0, 0) )
      a1->flags_408 |= 1u;
    v12 = Muku(&a1->pos_94, &a1->field_430, a1->ang_A0.y, 3.1415927);
    a1->field_414 = v12;
    v1 = v12;
    if ( v12 < 0.0 )
      v1 = -v1;
    v13 = v1;
    a1->field_418 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->field_414 = 0.0;
      a1->field_418 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_430.x;
    y = a1->field_430.y;
    a1->field_424 = a1->field_414;
    z = a1->field_430.z;
    v5 = a1->field_418;
    a1->field_448.x = x;
    a1->field_428 = v5;
    a1->field_448.y = y;
    a1->field_448.z = z;
    a1->field_42C = a1->l_pl_378;
    v6 = pPL;
    a1->flags_408 &= ~4u;
    flags_408 = a1->flags_408;
    a1->player_ptr_454 = v6;
    if ( (flags_408 & 2) != 0 && ((flags_408 & 1) == 0 || a1->l_sub_37C < (double)a1->l_pl_378) )
    {
      v8 = a1->field_43C.x;
      v9 = a1->field_43C.y;
      a1->field_424 = a1->field_41C;
      v10 = a1->field_420;
      a1->field_448.x = v8;
      v11 = a1->field_43C.z;
      a1->field_428 = v10;
      a1->field_448.y = v9;
      a1->field_448.z = v11;
      a1->field_42C = a1->l_sub_37C;
      a1->player_ptr_454 = pSUB;
      a1->flags_408 = flags_408 | 4;
    }
  }
}

