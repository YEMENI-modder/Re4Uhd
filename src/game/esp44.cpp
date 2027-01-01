// game/esp44.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001FB020 .. 0x006FC710

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802D3C = 1.5707964; // weak | EXE VA 0x00C01D3C (1.1.0: 0x00C02D3C) VERIFIED
float flt_858020; // weak | EXE VA 0x00C547A0 (1.1.0: 0x00C58020) VERIFIED

//======================================================================
// cEsp44::cEsp44
// FO: 0x001FB020 | RVA: 0x001FBC20 | VA: 0x005FBC20 | address: VERIFIED
// 1.1.0 FO: 0x001FB150 | RVA: 0x001FBD50 | VA: 0x005FBD50 | code: same
// called by: nobody found
//======================================================================
cEsp44 *__thiscall cEsp44::cEsp44(cEsp44 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp44::`vftable';
  return this;
}

//======================================================================
// cEsp44::SetFreeWork
// FO: 0x001FB060 | RVA: 0x001FBC60 | VA: 0x005FBC60 | address: VERIFIED
// 1.1.0 FO: 0x001FB190 | RVA: 0x001FBD90 | VA: 0x005FBD90 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp44::SetFreeWork(cEsp44 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  if ( !EspGenGetMoveLoop() )
    EffCallRoomSeFunc(pSeq->Work8[0], &this->m_Pos_34);
  return 0;
}

//======================================================================
// Esp44_Create
// FO: 0x001FB0A0 | RVA: 0x001FBCA0 | VA: 0x005FBCA0 | address: VERIFIED
// 1.1.0 FO: 0x001FB1D0 | RVA: 0x001FBDD0 | VA: 0x005FBDD0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp44_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp44::`vftable';
  return v1;
}

//======================================================================
// cEsp44::cEsp44_dtor
// FO: 0x001FB0E0 | RVA: 0x001FBCE0 | VA: 0x005FBCE0 | address: VERIFIED
// 1.1.0 FO: 0x001FB210 | RVA: 0x001FBE10 | VA: 0x005FBE10 | code: same
// GameCube name: cEsp44::~cEsp44
// called by: nobody found
//======================================================================
cEsp44 *__thiscall cEsp44::cEsp44_dtor(cEsp44 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// sub_1FBD10
// FO: 0x001FB110 | RVA: 0x001FBD10 | VA: 0x005FBD10 | address: VERIFIED
// 1.1.0 FO: 0x001FB240 | RVA: 0x001FBE40 | VA: 0x005FBE40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_1FBD10(float *this)
{
  *(this + 0xB) = 1.0;
  return this;
}

//======================================================================
// cEsp44::GetpFreeWork
// FO: 0x001FB120 | RVA: 0x001FBD20 | VA: 0x005FBD20 | address: VERIFIED
// 1.1.0 FO: 0x001FB250 | RVA: 0x001FBE50 | VA: 0x005FBE50 | code: same
// called by: nobody found
//======================================================================
ESP44_WK *__thiscall cEsp44::GetpFreeWork(cEsp44 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_858020_plusPi_6FD310
// FO: 0x006FC710 | RVA: 0x006FD310 | VA: 0x00AFD310 | address: VERIFIED
// 1.1.0 FO: 0x006FDA60 | RVA: 0x006FE660 | VA: 0x00AFE660 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858020_plusPi_6FD310()
{
  flt_858020 = flt_802D3C + 3.141592741012573;
}
// 802D3C: using guessed type float flt_802D3C;
// 858020: using guessed type float flt_858020;

