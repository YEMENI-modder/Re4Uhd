// game/light02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x002507D0 .. 0x002509C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_806DB4 = 6.2831855; // weak | EXE VA 0x00C05DB4 (1.1.0: 0x00C06DB4) VERIFIED

//======================================================================
// Light02_Move
// FO: 0x002507D0 | RVA: 0x002513D0 | VA: 0x006513D0 | address: VERIFIED
// 1.1.0 FO: 0x00250900 | RVA: 0x00251500 | VA: 0x00651500 | code: same
// called by: cLight02::move
//======================================================================
void __cdecl Light02_Move(cLight *pLi)
{
  double v2; // st7
  double v3; // st5
  double v4; // st4
  double v5; // st6
  int g; // eax
  int b; // edx
  double v8; // rt1
  double v9; // st4
  double v10; // st7
  float v11; // [esp+8h] [ebp-4h]
  float pLid; // [esp+14h] [ebp+8h]
  float pLie; // [esp+14h] [ebp+8h]
  float pLif; // [esp+14h] [ebp+8h]
  float pLia; // [esp+14h] [ebp+8h]
  float pLib; // [esp+14h] [ebp+8h]
  float pLic; // [esp+14h] [ebp+8h]

  pLid = pLi->MoveFree_78.Lit02.Speed_8 * flt_806DB4 / 30.0 * pG->deltaTime_70 + pLi->MoveFree_78.Lit02.Radian_C;
  pLi->MoveFree_78.Lit02.Radian_C = pLid;
  pLie = LIMIT_ANGLE(pLid);
  pLi->MoveFree_78.Lit02.Radian_C = pLie;
  pLif = sin(pLie);
  v11 = pLif * pLi->MoveFree_78.Lit02.Range_4 + pLi->MoveFree_78.Lit02.Center_0;
  v2 = v11;
  pLia = (double)pLi->Col_20.r * v11;
  if ( pLia >= 0.0 )
  {
    v3 = 255.0;
    if ( pLia > 255.0 )
      pLia = 255.0;
    v4 = 0.0;
    v5 = 255.0;
  }
  else
  {
    v3 = 255.0;
    v4 = 0.0;
    v5 = 255.0;
    pLia = 0.0;
  }
  g = pLi->Col_20.g;
  pLi->DispCol_13C.r = (int)pLia;
  pLib = (double)g * v2;
  if ( pLib >= v4 )
  {
    if ( pLib > v3 )
      pLib = v5;
  }
  else
  {
    pLib = v4;
  }
  b = pLi->Col_20.b;
  pLi->DispCol_13C.g = (int)pLib;
  v8 = v4;
  v9 = v2 * (double)b;
  v10 = v8;
  pLic = v9;
  if ( pLic < v8 || (v10 = v5, v3 < pLic) )
    pLic = v10;
  pLi->DispCol_13C.a = pLi->Col_20.a;
  pLi->DispCol_13C.b = (int)pLic;
}
// 806DB4: using guessed type float flt_806DB4;

//======================================================================
// cLight02::move
// FO: 0x002509C0 | RVA: 0x002515C0 | VA: 0x006515C0 | address: VERIFIED
// 1.1.0 FO: 0x00250AF0 | RVA: 0x002516F0 | VA: 0x006516F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLight02::move(cLight02 *this)
{
  Light02_Move(this);
}

