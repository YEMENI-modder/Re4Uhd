// em42/em42_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0017A900 .. 0x0017B3B0

#include "bio4.h"

//======================================================================
// Em42WeaponSet
// FO: 0x0017A900 | RVA: 0x0017B500 | VA: 0x0057B500 | address: VERIFIED
// 1.1.0 FO: 0x0017A9E0 | RVA: 0x0017B5E0 | VA: 0x0057B5E0 | code: same
// called by: Em42Set
//======================================================================
uint32_t *Em42WeaponSet(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  int v3;
  int v4;

  result = a1;
  a1[0x15E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x950);
  a1[0x15F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x954);
  a1[0x160] = 0;
  a1[0x161] = 0;
  a1[0x162] = 0;
  a1[0x163] = 0;
  a1[0x164] = 0;
  a1[0x165] = 0;
  a1[0x166] = 0;
  a1[0x167] = 0;
  a1[0x168] = 0;
  a1[0x169] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x97C);
  a1[0x16A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x980);
  v2 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x984);
  a1[0x16C] = 0;
  a1[0x16B] = v2;
  a1[0x16D] = 0;
  a1[0x16E] = 0;
  a1[0x16F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x994);
  a1[0x170] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x998);
  a1[0x171] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x99C);
  a1[0x172] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9A0);
  a1[0x173] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9A4);
  a1[0x174] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9A8);
  a1[0x175] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9AC);
  a1[0x176] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9B0);
  a1[0x177] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9B4);
  a1[0x178] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x410);
  v3 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x414);
  a1[0x17A] = 0;
  a1[0x179] = v3;
  a1[0x17B] = 0;
  a1[0x17C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9C0);
  v4 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x9C4);
  a1[0x17E] = 0;
  a1[0x17D] = v4;
  a1[0x17F] = 0;
  a1[0x180] = 0;
  a1[0x181] = 0;
  a1[0x182] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x758);
  a1[0x183] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x75C);
  return result;
}

//======================================================================
// Em42Set
// FO: 0x0017ABE0 | RVA: 0x0017B7E0 | VA: 0x0057B7E0 | address: VERIFIED
// 1.1.0 FO: 0x0017ACC0 | RVA: 0x0017B8C0 | VA: 0x0057B8C0 | code: same
// address taken by: prologEm42set
//======================================================================
uint32_t *Em42Set(uint32_t *a1)
{
  int v1;
  int v2;
  int v4;

  if ( *((uint8_t *)a1 + 0x101) == 3 )
  {
    a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x774);
    a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x770);
    a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x778);
    a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x77C);
    a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x77C);
    a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x774);
    v4 = 2;
    goto LABEL_8;
  }
  if ( *((uint8_t *)a1 + 0x101) == 0xB )
  {
    v2 = a1[0xE0];
    *((uint8_t *)a1 + 0x101) = 0xB;
    a1[0x135] = v2 + *(uint32_t *)(v2 + 0x728);
    a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x724);
    a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x72C);
    a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x730);
    a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x730);
    a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x728);
    a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
    a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
    a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
    a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
    a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
    a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
    a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
    a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
    a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
    a1[0x144] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
    a1[0x145] = 0;
    a1[0x146] = 0;
    a1[0x147] = 0;
    a1[0x148] = 0;
    a1[0x149] = 0;
    a1[0x14A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x744);
    a1[0x14B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x748);
    a1[0x14C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x74C);
    a1[0x14D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x750);
    a1[0x14E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x754);
    v4 = 0;
  }
  else
  {
    v1 = a1[0xE0];
    if ( *((uint8_t *)a1 + 0x101) != 0xC )
    {
      a1[0x135] = v1 + *(uint32_t *)(v1 + 0x764);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x760);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x768);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x764);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
      v4 = 1;
LABEL_8:
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      a1[0x144] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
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
      goto LABEL_9;
    }
    *((uint8_t *)a1 + 0x101) = 0xC;
    a1[0x135] = v1 + *(uint32_t *)(v1 + 0x738);
    a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x734);
    a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x73C);
    a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x740);
    a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x740);
    a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x738);
    a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
    a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
    a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
    a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
    a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
    a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
    a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
    a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
    a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
    a1[0x144] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
    a1[0x145] = 0;
    a1[0x146] = 0;
    a1[0x147] = 0;
    a1[0x148] = 0;
    a1[0x149] = 0;
    a1[0x14A] = 0;
    a1[0x14B] = 0;
    a1[0x14C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x74C);
    a1[0x14D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x750);
    a1[0x14E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x754);
    v4 = 3;
  }
LABEL_9:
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
  Em10SetSeTbl((cEm10 *)a1, v4);
  *((uint8_t *)a1 + 0x81C) = 0;
  return Em42WeaponSet(a1);
}

//======================================================================
// Em42Init
// FO: 0x0017B380 | RVA: 0x0017BF80 | VA: 0x0057BF80 | address: VERIFIED
// 1.1.0 FO: 0x0017B460 | RVA: 0x0017C060 | VA: 0x0057C060 | code: same
// address taken by: prologEm42set
//======================================================================
cEm *Em42Init(cEm *em)
{
  cEm *result;

  if ( em )
  {
    result = cEm::cEm(em);
    em->__vftable = &cEm10::`vftable';
  }
  return result;
}

//======================================================================
// prologEm42set
// FO: 0x0017B3B0 | RVA: 0x0017BFB0 | VA: 0x0057BFB0 | address: VERIFIED
// 1.1.0 FO: 0x0017B490 | RVA: 0x0017C090 | VA: 0x0057C090 | code: same
// called by: nobody found
//======================================================================
void prologEm42set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em42Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em42Set;
}

