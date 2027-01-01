// em43/em43_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0017B3F0 .. 0x0017B7D0

#include "bio4.h"

//======================================================================
// Em43WeaponSet
// FO: 0x0017B3F0 | RVA: 0x0017BFF0 | VA: 0x0057BFF0 | address: VERIFIED
// 1.1.0 FO: 0x0017B4D0 | RVA: 0x0017C0D0 | VA: 0x0057C0D0 | code: same
// called by: Em43Set
//======================================================================
_DWORD *__cdecl Em43WeaponSet(_DWORD *a1)
{
  a1[0x15E] = 0;
  a1[0x15F] = 0;
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = 0;
  a1[0x16A] = 0;
  a1[0x16B] = 0;
  a1[0x16C] = 0;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = 0;
  a1[0x170] = 0;
  a1[0x171] = 0;
  a1[0x172] = 0;
  a1[0x173] = 0;
  a1[0x174] = 0;
  a1[0x175] = 0;
  a1[0x176] = 0;
  a1[0x177] = 0;
  a1[0x178] = 0;
  a1[0x179] = 0;
  a1[0x17A] = 0;
  a1[0x17B] = 0;
  a1[0x17C] = 0;
  a1[0x17D] = 0;
  a1[0x17E] = 0;
  a1[0x17F] = 0;
  a1[0x180] = 0;
  a1[0x181] = 0;
  a1[0x182] = 0;
  a1[0x183] = 0;
  return a1;
}

//======================================================================
// Em43Set
// FO: 0x0017B520 | RVA: 0x0017C120 | VA: 0x0057C120 | address: VERIFIED
// 1.1.0 FO: 0x0017B600 | RVA: 0x0017C200 | VA: 0x0057C200 | code: same
// address taken by: prologEm43set
//======================================================================
_DWORD *__cdecl Em43Set(_DWORD *a1)
{
  int v1; // eax

  a1[0x135] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8C0);
  a1[0x136] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8BC);
  v1 = a1[0xE0];
  *((_BYTE *)a1 + 0x101) = 0xE;
  a1[0x137] = v1 + *(_DWORD *)(v1 + 0x8C4);
  a1[0x138] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8CC);
  a1[0x139] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8CC);
  a1[0x13A] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8C8);
  a1[0x13B] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8D0);
  a1[0x13C] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8D4);
  a1[0x13D] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8D8);
  a1[0x13E] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8DC);
  a1[0x13F] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8DC);
  a1[0x140] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8E0);
  a1[0x141] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8E4);
  a1[0x142] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8E8);
  a1[0x143] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8EC);
  a1[0x144] = a1[0xE0] + *(_DWORD *)(a1[0xE0] + 0x8F0);
  a1[0x145] = 0;
  a1[0x146] = 0;
  a1[0x147] = 0;
  a1[0x148] = 0;
  a1[0x149] = 0;
  a1[0x14A] = 0;
  a1[0x14B] = 0;
  a1[0x14C] = 0;
  a1[0x14D] = 0;
  a1[0x14E] = 0;
  a1[0x14F] = 0;
  a1[0x150] = 0;
  a1[0x151] = 0;
  a1[0x152] = 0;
  a1[0x153] = 0;
  a1[0x154] = 0;
  a1[0x155] = 0;
  a1[0x156] = 0;
  a1[0x157] = 0;
  a1[0x158] = 0;
  a1[0x159] = 0;
  a1[0x15A] = 0;
  a1[0x15B] = 0;
  a1[0x15C] = 0;
  a1[0x15D] = 0;
  Em10SetSeTbl((cEm10 *)a1, 0);
  *((_BYTE *)a1 + 0x81C) = 2;
  return Em43WeaponSet(a1);
}

//======================================================================
// Em43Init
// FO: 0x0017B7A0 | RVA: 0x0017C3A0 | VA: 0x0057C3A0 | address: VERIFIED
// 1.1.0 FO: 0x0017B880 | RVA: 0x0017C480 | VA: 0x0057C480 | code: same
// address taken by: prologEm43set
//======================================================================
cEm *__cdecl Em43Init(cEm *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm43set
// FO: 0x0017B7D0 | RVA: 0x0017C3D0 | VA: 0x0057C3D0 | address: VERIFIED
// 1.1.0 FO: 0x0017B8B0 | RVA: 0x0017C4B0 | VA: 0x0057C4B0 | code: same
// called by: nobody found
//======================================================================
void prologEm43set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em43Init;
  EmSetFunc = (int (__cdecl *)(_DWORD))Em43Set;
}
// 85017C: using guessed type int (__cdecl *EmSetFunc)(_DWORD);

