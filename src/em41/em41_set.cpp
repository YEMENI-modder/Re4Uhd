// em41/em41_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00135030 .. 0x006FB8B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_7F82E8 = 1.5707964; // weak | EXE VA 0x00BF72E8 (1.1.0: 0x00BF82E8) VERIFIED
float flt_850238; // weak | EXE VA 0x00C4C9B8 (1.1.0: 0x00C50238) VERIFIED

//======================================================================
// Em41WeaponSet
// FO: 0x00135030 | RVA: 0x00135C30 | VA: 0x00535C30 | address: VERIFIED
// 1.1.0 FO: 0x001350F0 | RVA: 0x00135CF0 | VA: 0x00535CF0 | code: same
// called by: Em41Set
//======================================================================
uint32_t *Em41WeaponSet(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  int v3;

  result = a1;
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
  a1[0x176] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9D8);
  v2 = result[0xE0] + *(uint32_t *)(result[0xE0] + 0x9DC);
  a1[0x178] = 0;
  a1[0x177] = v2;
  a1[0x179] = 0;
  a1[0x17A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9B8);
  a1[0x17B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9BC);
  a1[0x17C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9C0);
  a1[0x17D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9C4);
  a1[0x17E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9C8);
  a1[0x17F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9CC);
  a1[0x180] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9D0);
  v3 = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x9D4);
  a1[0x182] = 0;
  a1[0x181] = v3;
  a1[0x183] = 0;
  return result;
}

//======================================================================
// Em41Set
// FO: 0x00135240 | RVA: 0x00135E40 | VA: 0x00535E40 | address: VERIFIED
// 1.1.0 FO: 0x00135300 | RVA: 0x00135F00 | VA: 0x00535F00 | code: same
// address taken by: prologEm41set
//======================================================================
uint32_t *Em41Set(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v8;

  switch ( *((uint8_t *)a1 + 0x101) )
  {
    case 1:
      a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x764);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x760);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x768);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x764);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v8 = 1;
      goto LABEL_12;
    case 3:
      a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x774);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x770);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x778);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x77C);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x77C);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x774);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v8 = 2;
      goto LABEL_12;
    case 4:
      a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x784);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x780);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x788);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x78C);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x78C);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x784);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v8 = 3;
      goto LABEL_12;
    case 7:
      v2 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 7;
      a1[0x135] = v2 + *(uint32_t *)(v2 + 0x7F4);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x7F0);
      v3 = a1[0xE0];
      v4 = *(uint32_t *)(v3 + 0x7F8);
      goto LABEL_6;
    case 8:
      v5 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 8;
      a1[0x135] = v5 + *(uint32_t *)(v5 + 0x868);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x7F0);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x86C);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x7FC);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x800);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x870);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x810);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x814);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x818);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x820);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x824);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x828);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x82C);
      a1[0x144] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x830);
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
      a1[0x14F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x808);
      a1[0x150] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x80C);
      a1[0x151] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x834);
      a1[0x152] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x838);
      a1[0x153] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x83C);
      a1[0x154] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x840);
      a1[0x155] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x844);
      a1[0x156] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x848);
      a1[0x157] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x84C);
      a1[0x158] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x850);
      a1[0x159] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x854);
      a1[0x15A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x858);
      a1[0x15B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x85C);
      a1[0x15C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x860);
      a1[0x15D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x864);
      Em10SetSeTbl((cEm10 *)a1, 3);
      break;
    case 9:
      a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x878);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x874);
      v3 = a1[0xE0];
      v4 = *(uint32_t *)(v3 + 0x87C);
LABEL_6:
      a1[0x137] = v3 + v4;
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x7FC);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x800);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x804);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x810);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x814);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x818);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x81C);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x820);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x824);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x828);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x82C);
      a1[0x144] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x830);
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
      a1[0x14F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x808);
      a1[0x150] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x80C);
      a1[0x151] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x834);
      a1[0x152] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x838);
      a1[0x153] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x83C);
      a1[0x154] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x840);
      a1[0x155] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x844);
      a1[0x156] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x848);
      a1[0x157] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x84C);
      a1[0x158] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x850);
      a1[0x159] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x854);
      a1[0x15A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x858);
      a1[0x15B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x85C);
      a1[0x15C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x860);
      a1[0x15D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x864);
      if ( (a1[0xE8] & 1) != 0 )
        Em10SetSeTbl((cEm10 *)a1, 0);
      else
        Em10SetSeTbl((cEm10 *)a1, 2);
      break;
    default:
      v6 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 0;
      a1[0x135] = v6 + *(uint32_t *)(v6 + 0x6F4);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x6F0);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x6F8);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x6FC);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x6FC);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x6F4);
      a1[0x13B] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x700);
      a1[0x13C] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x704);
      a1[0x13D] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x708);
      a1[0x13E] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x70C);
      a1[0x13F] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x710);
      a1[0x140] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x714);
      a1[0x141] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x718);
      a1[0x142] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x71C);
      a1[0x143] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v1 = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x720);
      v8 = 0;
LABEL_12:
      a1[0x144] = v1;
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
      Em10SetSeTbl((cEm10 *)a1, v8);
      break;
  }
  *((uint8_t *)a1 + 0x81C) = 1;
  return Em41WeaponSet(a1);
}

//======================================================================
// Em41Init
// FO: 0x00136130 | RVA: 0x00136D30 | VA: 0x00536D30 | address: VERIFIED
// 1.1.0 FO: 0x001361F0 | RVA: 0x00136DF0 | VA: 0x00536DF0 | code: same
// address taken by: prologEm41set
//======================================================================
cEm *Em41Init(cEm *em)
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
// prologEm41set
// FO: 0x00136160 | RVA: 0x00136D60 | VA: 0x00536D60 | address: VERIFIED
// 1.1.0 FO: 0x00136220 | RVA: 0x00136E20 | VA: 0x00536E20 | code: same
// called by: nobody found
//======================================================================
void prologEm41set()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em41Init;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em41Set;
}

//======================================================================
// __int16 *__thiscall FixedFrame16::operator++(__int16 *this, __int16 *a2, int a3)
// FO: 0x00136180 | RVA: 0x00136D80 | VA: 0x00536D80 | address: VERIFIED
// 1.1.0 FO: 0x00136240 | RVA: 0x00136E40 | VA: 0x00536E40 | code: same
// called by: idSysMove00
// call: __thiscall
//======================================================================
int16_t *FixedFrame16::operator++(int16_t *this, int16_t *a2, int a3)
{
  int16_t v3;
  double v4;

  v3 = *this;
  v4 = pG->deltaTime_70 * 64.0;
  *a2 = *this;
  *this = v3 + (int)v4;
  return a2;
}

//======================================================================
// compare_136DE0
// FO: 0x001361E0 | RVA: 0x00136DE0 | VA: 0x00536DE0 | address: VERIFIED
// 1.1.0 FO: 0x001362A0 | RVA: 0x00136EA0 | VA: 0x00536EA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_136DE0(uint16_t *this, int a2)
{
  return *this >= a2 << 6;
}

//======================================================================
// compare_136E00
// FO: 0x00136200 | RVA: 0x00136E00 | VA: 0x00536E00 | address: VERIFIED
// 1.1.0 FO: 0x001362C0 | RVA: 0x00136EC0 | VA: 0x00536EC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_136E00(uint16_t *this, int a2)
{
  return *this < a2 << 6;
}

//======================================================================
// sub_136E20
// FO: 0x00136220 | RVA: 0x00136E20 | VA: 0x00536E20 | address: VERIFIED
// 1.1.0 FO: 0x001362E0 | RVA: 0x00136EE0 | VA: 0x00536EE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_136E20(uint32_t *this, int a2)
{
  if ( a2 )
    *(this + 1) |= 0x1000u;
  else
    *(this + 1) &= ~0x1000u;
}

//======================================================================
// dynInit_flt_850238_plusPi_6FC4B0
// FO: 0x006FB8B0 | RVA: 0x006FC4B0 | VA: 0x00AFC4B0 | address: VERIFIED
// 1.1.0 FO: 0x006FCC00 | RVA: 0x006FD800 | VA: 0x00AFD800 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850238_plusPi_6FC4B0()
{
  flt_850238 = flt_7F82E8 + 3.141592741012573;
}

