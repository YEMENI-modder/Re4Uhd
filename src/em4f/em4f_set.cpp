// em4f/em4f_set.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00186830 .. 0x00187620

#include "bio4.h"

//======================================================================
// Em4fWeaponSet
// FO: 0x00186830 | RVA: 0x00187430 | VA: 0x00587430 | address: VERIFIED
// 1.1.0 FO: 0x00186910 | RVA: 0x00187510 | VA: 0x00587510 | code: same
// called by: Em4fSet
//======================================================================
uint32_t *Em4fWeaponSet(uint32_t *a1)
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
// Em4fSet
// FO: 0x00186B10 | RVA: 0x00187710 | VA: 0x00587710 | address: VERIFIED
// 1.1.0 FO: 0x00186BF0 | RVA: 0x001877F0 | VA: 0x005877F0 | code: same
// address taken by: prologEm4fset
//======================================================================
uint32_t *Em4fSet(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v6;

  switch ( *((uint8_t *)a1 + 0x101) )
  {
    case 1:
      a1[0x135] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x764);
      a1[0x136] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x760);
      a1[0x137] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x768);
      a1[0x13A] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x764);
      a1[0x138] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
      a1[0x139] = a1[0xE0] + *(uint32_t *)(a1[0xE0] + 0x76C);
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
      v6 = 1;
      goto LABEL_7;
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
      v6 = 2;
      goto LABEL_7;
    case 0xB:
      v3 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 0xB;
      a1[0x135] = v3 + *(uint32_t *)(v3 + 0x728);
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
      v6 = 1;
      goto LABEL_8;
    case 0xC:
      v2 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 0xC;
      a1[0x135] = v2 + *(uint32_t *)(v2 + 0x738);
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
      v6 = 3;
      goto LABEL_8;
    default:
      v4 = a1[0xE0];
      *((uint8_t *)a1 + 0x101) = 0;
      a1[0x135] = v4 + *(uint32_t *)(v4 + 0x6F4);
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
      v6 = 0;
LABEL_7:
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
LABEL_8:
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
      Em10SetSeTbl((cEm10 *)a1, v6);
      *((uint8_t *)a1 + 0x81C) = 0;
      return Em4fWeaponSet(a1);
  }
}

//======================================================================
// Em4fInit
// FO: 0x00187580 | RVA: 0x00188180 | VA: 0x00588180 | address: VERIFIED
// 1.1.0 FO: 0x00187660 | RVA: 0x00188260 | VA: 0x00588260 | code: same
// address taken by: prologEm4fset
//======================================================================
cEm *Em4fInit(cEm *em)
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
// prologEm4fset
// FO: 0x001875B0 | RVA: 0x001881B0 | VA: 0x005881B0 | address: VERIFIED
// 1.1.0 FO: 0x00187690 | RVA: 0x00188290 | VA: 0x00588290 | code: same
// called by: nobody found
//======================================================================
void prologEm4fset()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em4fInit;
  EmSetFunc = (int (__cdecl *)(uint32_t))Em4fSet;
}

//======================================================================
// clear1Fields_1881D0
// FO: 0x001875D0 | RVA: 0x001881D0 | VA: 0x005881D0 | address: VERIFIED
// 1.1.0 FO: 0x001876B0 | RVA: 0x001882B0 | VA: 0x005882B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *clear1Fields_1881D0(float *this)
{
  *this = 0.0;
  return this;
}

//======================================================================
// timer_addDelta_1881E0
// FO: 0x001875E0 | RVA: 0x001881E0 | VA: 0x005881E0 | address: VERIFIED
// 1.1.0 FO: 0x001876C0 | RVA: 0x001882C0 | VA: 0x005882C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
float *timer_addDelta_1881E0(float *this)
{
  *this = pG->deltaTime_70 + *this;
  return this;
}

//======================================================================
// float *__thiscall FixedFrame::operator--(float *this)
// FO: 0x00187600 | RVA: 0x00188200 | VA: 0x00588200 | address: VERIFIED
// 1.1.0 FO: 0x001876E0 | RVA: 0x001882E0 | VA: 0x005882E0 | code: same
// called by: TaskSchedulerMain
// call: __thiscall
//======================================================================
float *FixedFrame::operator--(float *this)
{
  *this = *this - pG->deltaTime_70;
  return this;
}

//======================================================================
// sub_188220
// FO: 0x00187620 | RVA: 0x00188220 | VA: 0x00588220 | address: VERIFIED
// 1.1.0 FO: 0x00187700 | RVA: 0x00188300 | VA: 0x00588300 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_188220(uint32_t *this, int a2)
{
  if ( a2 == 1 )
    *(this + 1) |= 2u;
  else
    *(this + 1) &= ~2u;
}

