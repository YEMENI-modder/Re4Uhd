// game/at_sub2.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0018F890 .. 0x0018FA20

#include "bio4.h"

//======================================================================
// AtEffInfo::getWepEff
// FO: 0x0018F890 | RVA: 0x00190490 | VA: 0x00590490 | address: VERIFIED
// 1.1.0 FO: 0x0018F970 | RVA: 0x00190570 | VA: 0x00590570 | code: same
// called by: EspSetEatEffect
//======================================================================
bool __thiscall AtEffInfo::getWepEff(AtEffInfo *this, uint8_t wepNo, uint32_t *type, uint32_t *id)
{
  bool result; // al

  result = 1;
  switch ( wepNo )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0xFu:
    case 0x11u:
    case 0x21u:
      *type = this->wh_type;
      *id = this->wh_id;
      break;
    case 0xDu:
      *type = this->r_type;
      *id = this->r_id;
      break;
    case 0x13u:
      *type = this->g_type;
      *id = this->g_id;
      break;
    case 0x16u:
      *type = this->f_type;
      *id = this->f_id;
      break;
    case 0x17u:
      *type = this->l_type;
      *id = this->l_id;
      break;
    case 0x2Eu:
      *type = 0xD6;
      *id = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// cUnit_ctor_1905E0
// FO: 0x0018F9E0 | RVA: 0x001905E0 | VA: 0x005905E0 | address: VERIFIED
// 1.1.0 FO: 0x0018FAC0 | RVA: 0x001906C0 | VA: 0x005906C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cUnit_vtbl **__thiscall cUnit_ctor_1905E0(cUnit_vtbl **this)
{
  *this = &cUnit::`vftable';
  *(this + 1) = (cUnit_vtbl *)1;
  return this;
}

//======================================================================
// sub_190600
// FO: 0x0018FA00 | RVA: 0x00190600 | VA: 0x00590600 | address: VERIFIED
// 1.1.0 FO: 0x0018FAE0 | RVA: 0x001906E0 | VA: 0x005906E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_190600(_DWORD *this)
{
  int result; // eax

  result = *(this + 1) | 0x600;
  *(this + 1) = result;
  return result;
}

//======================================================================
// sub_190610
// FO: 0x0018FA10 | RVA: 0x00190610 | VA: 0x00590610 | address: VERIFIED
// 1.1.0 FO: 0x0018FAF0 | RVA: 0x001906F0 | VA: 0x005906F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_190610(_DWORD *this)
{
  int result; // eax

  result = *(this + 1) | 0x200;
  *(this + 1) = result;
  return result;
}

//======================================================================
// sub_190620
// FO: 0x0018FA20 | RVA: 0x00190620 | VA: 0x00590620 | address: VERIFIED
// 1.1.0 FO: 0x0018FB00 | RVA: 0x00190700 | VA: 0x00590700 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_190620(void *this, int a2)
{
  return (int)this + 2 * a2 + 0x24;
}

