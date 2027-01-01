// pl_uhd/subLeon.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x004E8A30 .. 0x004E8BA0

#include "bio4.h"

//======================================================================
// cSubLeon::cSubLeon
// FO: 0x004E8A30 | RVA: 0x004E9630 | VA: 0x008E9630 | address: VERIFIED
// 1.1.0 FO: 0x004E9CA0 | RVA: 0x004EA8A0 | VA: 0x008EA8A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSubChar *cSubLeon::cSubLeon(cSubChar *this)
{
  cSubChar::cSubChar(this);
  this->__vftable = (cSubChar_vtbl *)&cSubLeon::`vftable';
  return this;
}

//======================================================================
// cSubLeon::initCloth
// FO: 0x004E8A50 | RVA: 0x004E9650 | VA: 0x008E9650 | address: VERIFIED
// 1.1.0 FO: 0x004E9CC0 | RVA: 0x004EA8C0 | VA: 0x008EA8C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubLeon::initCloth(cSubLeon *this)
{
  PlClothSetLeon(this, &leonHolster, &leonJacket, &leonHair);
}

//======================================================================
// cSubLeon::moveCloth
// FO: 0x004E8A70 | RVA: 0x004E9670 | VA: 0x008E9670 | address: VERIFIED
// 1.1.0 FO: 0x004E9CE0 | RVA: 0x004EA8E0 | VA: 0x008EA8E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubLeon::moveCloth(cSubLeon *this)
{
  PlClothMoveLeon(this, &leonHolster, &leonJacket, &leonHair, 1);
}

//======================================================================
// cSubLeon::cSubLeon_0
// FO: 0x004E8B00 | RVA: 0x004E9700 | VA: 0x008E9700 | address: VERIFIED
// 1.1.0 FO: 0x004E9D70 | RVA: 0x004EA970 | VA: 0x008EA970 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cSubChar *cSubLeon::cSubLeon_0(cSubChar *partner)
{
  if ( !partner )
    return 0;
  cSubChar::cSubChar(partner);
  partner->__vftable = (cSubChar_vtbl *)&cSubLeon::`vftable';
  return partner;
}

//======================================================================
// Pl10Init
// FO: 0x004E8B30 | RVA: 0x004E9730 | VA: 0x008E9730 | address: VERIFIED
// 1.1.0 FO: 0x004E9DA0 | RVA: 0x004EA9A0 | VA: 0x008EA9A0 | code: same
// address taken by: prologPl10
//======================================================================
void Pl10Init(cSubChar *partner)
{
  cSubChar *partner2;

  partner2 = partner;
  if ( partner )
  {
    cSubChar::cSubChar(partner);
    partner->__vftable = (cSubChar_vtbl *)&cSubLeon::`vftable';
  }
  else
  {
    partner2 = 0;
  }
  partner2->modelSet(partner2);
  cSubChar::init(partner2);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
}

//======================================================================
// cSubLeon::cSubLeon_dtor
// FO: 0x004E8B80 | RVA: 0x004E9780 | VA: 0x008E9780 | address: VERIFIED
// 1.1.0 FO: 0x004E9DF0 | RVA: 0x004EA9F0 | VA: 0x008EA9F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSubLeon *cSubLeon::cSubLeon_dtor(cSubLeon *this, int a2)
{
  cSubChar::cSubChar_dtor_0(this);
  return this;
}

//======================================================================
// prologPl10
// FO: 0x004E8BA0 | RVA: 0x004E97A0 | VA: 0x008E97A0 | address: VERIFIED
// 1.1.0 FO: 0x004E9E10 | RVA: 0x004EAA10 | VA: 0x008EAA10 | code: same
// called by: nobody found
//======================================================================
void prologPl10()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl10Init;
}

