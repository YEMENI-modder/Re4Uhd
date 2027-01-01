// game/esp13.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001F55F0 .. 0x006FC550

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802944 = 1.5707964; // weak | EXE VA 0x00C01944 (1.1.0: 0x00C02944) VERIFIED
float flt_857FCC; // weak | EXE VA 0x00C5474C (1.1.0: 0x00C57FCC) VERIFIED

//======================================================================
// cEsp13::cEsp13
// FO: 0x001F55F0 | RVA: 0x001F61F0 | VA: 0x005F61F0 | address: VERIFIED
// 1.1.0 FO: 0x001F5720 | RVA: 0x001F6320 | VA: 0x005F6320 | code: same
// called by: nobody found
//======================================================================
cEsp13 *__thiscall cEsp13::cEsp13(cEsp13 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp13::`vftable';
  return this;
}

//======================================================================
// cEsp13::move
// FO: 0x001F5620 | RVA: 0x001F6220 | VA: 0x005F6220 | address: VERIFIED
// 1.1.0 FO: 0x001F5750 | RVA: 0x001F6350 | VA: 0x005F6350 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp13::move(cEsp13 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp13::SetFreeWork
// FO: 0x001F5650 | RVA: 0x001F6250 | VA: 0x005F6250 | address: VERIFIED
// 1.1.0 FO: 0x001F5780 | RVA: 0x001F6380 | VA: 0x005F6380 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp13::SetFreeWork(cEsp13 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cLog::err_nullsubver(0, 0, "ESP : Invalid ID 'ESP13' ");
  return 0;
}

//======================================================================
// Esp13_Create
// FO: 0x001F5670 | RVA: 0x001F6270 | VA: 0x005F6270 | address: VERIFIED
// 1.1.0 FO: 0x001F57A0 | RVA: 0x001F63A0 | VA: 0x005F63A0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp13_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp13::`vftable';
  return v1;
}

//======================================================================
// cEsp13::cEsp13_dtor
// FO: 0x001F56B0 | RVA: 0x001F62B0 | VA: 0x005F62B0 | address: VERIFIED
// 1.1.0 FO: 0x001F57E0 | RVA: 0x001F63E0 | VA: 0x005F63E0 | code: same
// GameCube name: cEsp13::~cEsp13
// called by: nobody found
//======================================================================
cEsp13 *__thiscall cEsp13::cEsp13_dtor(cEsp13 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FCC_plusPi_6FD150
// FO: 0x006FC550 | RVA: 0x006FD150 | VA: 0x00AFD150 | address: VERIFIED
// 1.1.0 FO: 0x006FD8A0 | RVA: 0x006FE4A0 | VA: 0x00AFE4A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FCC_plusPi_6FD150()
{
  flt_857FCC = flt_802944 + 3.141592741012573;
}
// 802944: using guessed type float flt_802944;
// 857FCC: using guessed type float flt_857FCC;

