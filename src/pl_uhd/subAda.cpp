// pl_uhd/subAda.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x004E8240 .. 0x004E83E0

#include "bio4.h"

//======================================================================
// cSubAda::cSubAda_unused
// FO: 0x004E8240 | RVA: 0x004E8E40 | VA: 0x008E8E40 | address: VERIFIED
// 1.1.0 FO: 0x004E94B0 | RVA: 0x004EA0B0 | VA: 0x008EA0B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSubChar *cSubAda::cSubAda_unused(cSubChar *this)
{
  cSubChar::cSubChar(this);
  this->hp_324 = 0x4B0;
  this->__vftable = (cSubChar_vtbl *)&cSubAda::`vftable';
  this->State_30C.m_LightFlag_4 |= 1u;
  return this;
}

//======================================================================
// cSubAda::modelSet
// FO: 0x004E8280 | RVA: 0x004E8E80 | VA: 0x008E8E80 | address: VERIFIED
// 1.1.0 FO: 0x004E94F0 | RVA: 0x004EA0F0 | VA: 0x008EA0F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAda::modelSet(cSubAda *this)
{
  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 4)),
          (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5)) )
    cLog::err_nullsubver(0, 0, "cSubChar::modelSet() failed.");
  this->setHand(this, 0);
}

//======================================================================
// cSubAda::cSubAda_0_unused
// FO: 0x004E8300 | RVA: 0x004E8F00 | VA: 0x008E8F00 | address: VERIFIED
// 1.1.0 FO: 0x004E9570 | RVA: 0x004EA170 | VA: 0x008EA170 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cSubChar *cSubAda::cSubAda_0_unused(cSubChar *partner)
{
  if ( !partner )
    return 0;
  cSubChar::cSubChar(partner);
  partner->hp_324 = 0x4B0;
  partner->__vftable = (cSubChar_vtbl *)&cSubAda::`vftable';
  partner->State_30C.m_LightFlag_4 |= 1u;
  return partner;
}

//======================================================================
// Pl12Init
// FO: 0x004E8350 | RVA: 0x004E8F50 | VA: 0x008E8F50 | address: VERIFIED
// 1.1.0 FO: 0x004E95C0 | RVA: 0x004EA1C0 | VA: 0x008EA1C0 | code: same
// address taken by: prologPl12
//======================================================================
void Pl12Init(cSubChar *partner)
{
  cSubChar *partner2;

  partner2 = partner;
  if ( partner )
  {
    cSubChar::cSubChar(partner);
    partner->__vftable = (cSubChar_vtbl *)&cSubAda::`vftable';
    partner->hp_324 = 0x4B0;
    partner->State_30C.m_LightFlag_4 |= 1u;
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
// cSubAda::cSubAda_dtor
// FO: 0x004E83C0 | RVA: 0x004E8FC0 | VA: 0x008E8FC0 | address: VERIFIED
// 1.1.0 FO: 0x004E9630 | RVA: 0x004EA230 | VA: 0x008EA230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSubChar *cSubAda::cSubAda_dtor(cSubChar *this, int a2)
{
  cSubChar::cSubChar_dtor_0(this);
  return this;
}

//======================================================================
// prologPl12
// FO: 0x004E83E0 | RVA: 0x004E8FE0 | VA: 0x008E8FE0 | address: VERIFIED
// 1.1.0 FO: 0x004E9650 | RVA: 0x004EA250 | VA: 0x008EA250 | code: same
// called by: nobody found
//======================================================================
void prologPl12()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl12Init;
}

