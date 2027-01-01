// game/esp00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x001E61B0 .. 0x006FC2F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8023F4 = 1.5707964; // weak | EXE VA 0x00C013F4 (1.1.0: 0x00C023F4) VERIFIED
float flt_857C68; // weak | EXE VA 0x00C543E8 (1.1.0: 0x00C57C68) VERIFIED

//======================================================================
// cEsp00::cEsp00
// FO: 0x001E61B0 | RVA: 0x001E6DB0 | VA: 0x005E6DB0 | address: VERIFIED
// 1.1.0 FO: 0x001E62E0 | RVA: 0x001E6EE0 | VA: 0x005E6EE0 | code: same
// called by: nobody found
//======================================================================
cEsp00 *__thiscall cEsp00::cEsp00(cEsp00 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp00::`vftable';
  return this;
}

//======================================================================
// cEsp00::move
// FO: 0x001E61E0 | RVA: 0x001E6DE0 | VA: 0x005E6DE0 | address: VERIFIED
// 1.1.0 FO: 0x001E6310 | RVA: 0x001E6F10 | VA: 0x005E6F10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp00::move(cEsp00 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// Esp00_Create
// FO: 0x001E6210 | RVA: 0x001E6E10 | VA: 0x005E6E10 | address: VERIFIED
// 1.1.0 FO: 0x001E6340 | RVA: 0x001E6F40 | VA: 0x005E6F40 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp00_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp00::`vftable';
  return v1;
}

//======================================================================
// cEsp00::cEsp00_dtor
// FO: 0x001E6250 | RVA: 0x001E6E50 | VA: 0x005E6E50 | address: VERIFIED
// 1.1.0 FO: 0x001E6380 | RVA: 0x001E6F80 | VA: 0x005E6F80 | code: same
// GameCube name: cEsp00::~cEsp00
// called by: nobody found
//======================================================================
cEsp00 *__thiscall cEsp00::cEsp00_dtor(cEsp00 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857C68_plusPi_6FCEF0
// FO: 0x006FC2F0 | RVA: 0x006FCEF0 | VA: 0x00AFCEF0 | address: VERIFIED
// 1.1.0 FO: 0x006FD640 | RVA: 0x006FE240 | VA: 0x00AFE240 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857C68_plusPi_6FCEF0()
{
  flt_857C68 = flt_8023F4 + 3.141592741012573;
}
// 8023F4: using guessed type float flt_8023F4;
// 857C68: using guessed type float flt_857C68;

