// game/light05.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 1 | FO 0x00250B00 .. 0x00250B00

#include "bio4.h"

//======================================================================
// Light05_Move
// FO: 0x00250B00 | RVA: 0x00251700 | VA: 0x00651700 | address: VERIFIED
// 1.1.0 FO: 0x00250C30 | RVA: 0x00251830 | VA: 0x00651830 | code: same
// called by: nobody found
//======================================================================
void __cdecl Light05_Move(cLight05 *pLi)
{
  uint8_t *PathPtr; // eax
  uint8_t v2; // al
  int g; // eax
  int b; // edx
  int a; // ecx
  float v6; // [esp+8h] [ebp-4h]

  if ( pLi->Rno0_138 )
  {
    if ( pLi->Rno0_138 != 1 )
      return;
  }
  else
  {
    PathPtr = cLightMgr::getPathPtr(&LightMgr, pLi->MoveFree_78.Lit05.Id_C);
    cLightPath::setPath((cLightPath *)&pLi->MoveFree_78, PathPtr, pLi->MoveFree_78.Lit05.Flag_D);
    pLi->Rno0_138 = 1;
  }
  v2 = cLightPath::movePath((cLightPath *)&pLi->MoveFree_78);// LIT05_MOVE_FREE.Path_0
  if ( v2 == 0xFF )
  {
    cManager_cLight_::destroy(&LightMgr, pLi);
  }
  else
  {
    v6 = (double)v2 * 0.004999999888241291;
    g = pLi->Col_20.g;
    pLi->DispCol_13C.r = (int)((double)pLi->Col_20.r * v6);
    b = pLi->Col_20.b;
    pLi->DispCol_13C.g = (int)((double)g * v6);
    a = pLi->Col_20.a;
    pLi->DispCol_13C.b = (int)((double)b * v6);
    pLi->DispCol_13C.a = (int)(v6 * (double)a);
  }
}

