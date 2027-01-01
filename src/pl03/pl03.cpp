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
void pl03_R0_Move(cPl03 *pl03)
{
  pl03_R1_move_tbl[pl03->r_no_1_FD](pl03);
}

//======================================================================
// pl03_R1_Wait
// FO: 0x004FF110 | RVA: 0x004FFD10 | VA: 0x008FFD10 | address: VERIFIED
// 1.1.0 FO: 0x00500380 | RVA: 0x00500F80 | VA: 0x00900F80 | code: same
// called by: nobody found
//======================================================================
void pl03_R1_Wait(cPl03 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pEm->l_pl_378 > 4000000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
}

//======================================================================
// pl03_R1_Walk
// FO: 0x004FF1B0 | RVA: 0x004FFDB0 | VA: 0x008FFDB0 | address: VERIFIED
// 1.1.0 FO: 0x00500420 | RVA: 0x00501020 | VA: 0x00901020 | code: same
// called by: nobody found
//======================================================================
void pl03_R1_Walk(cPl03 *pEm)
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  a1a = Muku(&pEm->pos_94, &pEm->field_448, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1a;
  pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  MotionMove(pEm, 0);
  if ( pEm->l_pl_378 < 1000000.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// pl03RouteCk
// FO: 0x004FF2A0 | RVA: 0x004FFEA0 | VA: 0x008FFEA0 | address: VERIFIED
// 1.1.0 FO: 0x00500510 | RVA: 0x00501110 | VA: 0x00901110 | code: same
// called by: cPl03::move
// call: void __usercall pl03RouteCk(cPl03 *a1@<esi>)
//======================================================================
void pl03RouteCk(cPl03 *pMy)
{
  double v1;
  float x;
  float y;
  float z;
  double v5;
  cPlayer *player;
  uint32_t flags;
  float v8;
  float v9;
  double v10;
  float v11;
  float mukuRet;
  float v13;

  if ( pMy->hp_324 > 0 )
  {
    if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->field_430, 0, 0) )
      pMy->flags_408 |= 1u;
    mukuRet = Muku(&pMy->pos_94, &pMy->field_430, pMy->ang_A0.y, 3.1415927);
    pMy->field_414 = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v13 = v1;
    pMy->field_418 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->field_414 = 0.0;
      pMy->field_418 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    x = pMy->field_430.x;
    y = pMy->field_430.y;
    pMy->field_424 = pMy->field_414;
    z = pMy->field_430.z;
    v5 = pMy->field_418;
    pMy->field_448.x = x;
    pMy->field_428 = v5;
    pMy->field_448.y = y;
    pMy->field_448.z = z;
    pMy->field_42C = pMy->l_pl_378;
    player = pPL;
    pMy->flags_408 &= ~4u;
    flags = pMy->flags_408;
    pMy->player_ptr_454 = player;
    if ( (flags & 2) != 0 && ((flags & 1) == 0 || pMy->l_sub_37C < (double)pMy->l_pl_378) )
    {
      v8 = pMy->field_43C.x;
      v9 = pMy->field_43C.y;
      pMy->field_424 = pMy->field_41C;
      v10 = pMy->field_420;
      pMy->field_448.x = v8;
      v11 = pMy->field_43C.z;
      pMy->field_428 = v10;
      pMy->field_448.y = v9;
      pMy->field_448.z = v11;
      pMy->field_42C = pMy->l_sub_37C;
      pMy->player_ptr_454 = pSUB;
      pMy->flags_408 = flags | 4;
    }
  }
}

