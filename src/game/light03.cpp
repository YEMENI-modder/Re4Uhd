// game/light03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x002509D0 .. 0x00250AE0

#include "bio4.h"

//======================================================================
// Light03_Move
// FO: 0x002509D0 | RVA: 0x002515D0 | VA: 0x006515D0 | address: VERIFIED
// 1.1.0 FO: 0x00250B00 | RVA: 0x00251700 | VA: 0x00651700 | code: same
// called by: cLight03::move
//======================================================================
void __cdecl Light03_Move(cLight *pLi)
{
  LIT_TYPE03_FREE *p_TypeFree_38; // esi
  float m[3][4]; // [esp+Ch] [ebp-34h] BYREF

  p_TypeFree_38 = (LIT_TYPE03_FREE *)&pLi->TypeFree_38;
  if ( PSVECMag((const Vec *)&pLi->TypeFree_38) < 0.8999999761581421 )
  {
    p_TypeFree_38->Normal_0.x = 0.0;
    pLi->TypeFree_38.Type03.Normal_0.y = 0.0;
    pLi->TypeFree_38.Type03.Normal_0.z = 1.0;
  }
  RotMatrix(m, (Vec *)&pLi->MoveFree_78);     // LIT03_MOVE_FREE.Rot_0
  PSMTXMultVec(m, &p_TypeFree_38->Normal_0, &p_TypeFree_38->Normal_0);
  if ( 0.0 == p_TypeFree_38->Normal_0.x
    && 0.0 == pLi->TypeFree_38.Type03.Normal_0.y
    && 0.0 == pLi->TypeFree_38.Type03.Normal_0.z )
  {
    pLi->TypeFree_38.Type03.Normal_0.z = 0.0;
    pLi->TypeFree_38.Type03.Normal_0.y = 0.0;
    p_TypeFree_38->Normal_0.x = 0.0;
    pLi->DispCol_13C = pLi->Col_20;
  }
  else
  {
    PSVECNormalize(&p_TypeFree_38->Normal_0, &p_TypeFree_38->Normal_0);
    pLi->DispCol_13C = pLi->Col_20;
  }
}

//======================================================================
// cLight03::move
// FO: 0x00250AE0 | RVA: 0x002516E0 | VA: 0x006516E0 | address: VERIFIED
// 1.1.0 FO: 0x00250C10 | RVA: 0x00251810 | VA: 0x00651810 | code: same
// called by: nobody found
//======================================================================
void __thiscall cLight03::move(cLight03 *this)
{
  Light03_Move(this);
}

