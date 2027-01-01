// game/esp05.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001E96E0 .. 0x006FC390

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802544 = 1.5707964; // weak | EXE VA 0x00C01544 (1.1.0: 0x00C02544) VERIFIED
float flt_857F84; // weak | EXE VA 0x00C54704 (1.1.0: 0x00C57F84) VERIFIED

//======================================================================
// cEsp05::cEsp05
// FO: 0x001E96E0 | RVA: 0x001EA2E0 | VA: 0x005EA2E0 | address: VERIFIED
// 1.1.0 FO: 0x001E9810 | RVA: 0x001EA410 | VA: 0x005EA410 | code: same
// called by: nobody found
//======================================================================
cEsp05 *__thiscall cEsp05::cEsp05(cEsp05 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp05::`vftable';
  return this;
}

//======================================================================
// cEsp05::move
// FO: 0x001E9710 | RVA: 0x001EA310 | VA: 0x005EA310 | address: VERIFIED
// 1.1.0 FO: 0x001E9840 | RVA: 0x001EA440 | VA: 0x005EA440 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp05::move(cEsp05 *this)
{
  float v2; // [esp+4h] [ebp-4h]
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+4h] [ebp-4h]
  float v5; // [esp+4h] [ebp-4h]
  float v6; // [esp+4h] [ebp-4h]

  if ( cEsp::CommonMove(this) )
  {
    v2 = sin(this->m_Free.Theta);
    this->m_Pos_34.x = v2 * this->m_Free.Pow + this->m_Pos_34.x;
    v3 = this->m_Free.Theta * 1.700000047683716;
    v4 = cos(v3);
    this->m_Pos_34.z = v4 * this->m_Free.Pow + this->m_Pos_34.z;
    v5 = this->m_Free.Theta * 1.899999976158142;
    v6 = cos(v5);
    this->m_Pos_34.y = v6 * (this->m_Free.Pow * 0.300000011920929) + this->m_Pos_34.y;
    this->m_Free.Theta = (fRand0_1() + 0.2000000029802322) * this->m_Free.Spd + this->m_Free.Theta;
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp05::SetFreeWork
// FO: 0x001E9810 | RVA: 0x001EA410 | VA: 0x005EA410 | address: VERIFIED
// 1.1.0 FO: 0x001E9940 | RVA: 0x001EA540 | VA: 0x005EA540 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp05::SetFreeWork(cEsp05 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  double v4; // st7

  this->m_Free.Pow = pSeq->Vec0_D8.x;
  this->m_Free.Spd = pSeq->Vec0_D8.y * 0.05000000074505806;
  this->m_Free.Pow = fRand0_1() * this->m_Free.Pow * (pSeq->Vec0_D8.z * 0.1000000014901161) + this->m_Free.Pow;
  this->m_Free.Spd = fRand0_1() * this->m_Free.Spd * (pSeq->Vec0_D8.z * 0.1000000014901161) + this->m_Free.Spd;
  v4 = fRand0_1();
  this->m_Free.Theta = v4 * 3.141592741012573 + v4 * 3.141592741012573;
  return 1;
}

//======================================================================
// Esp05_Create
// FO: 0x001E98D0 | RVA: 0x001EA4D0 | VA: 0x005EA4D0 | address: VERIFIED
// 1.1.0 FO: 0x001E9A00 | RVA: 0x001EA600 | VA: 0x005EA600 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp05_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp05::`vftable';
  return v1;
}

//======================================================================
// cEsp05::cEsp05_dtor
// FO: 0x001E9910 | RVA: 0x001EA510 | VA: 0x005EA510 | address: VERIFIED
// 1.1.0 FO: 0x001E9A40 | RVA: 0x001EA640 | VA: 0x005EA640 | code: same
// GameCube name: cEsp05::~cEsp05
// called by: nobody found
//======================================================================
cEsp05 *__thiscall cEsp05::cEsp05_dtor(cEsp05 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp05::GetpFreeWork
// FO: 0x001E9940 | RVA: 0x001EA540 | VA: 0x005EA540 | address: VERIFIED
// 1.1.0 FO: 0x001E9A70 | RVA: 0x001EA670 | VA: 0x005EA670 | code: same
// called by: nobody found
//======================================================================
ESP05_WK *__thiscall cEsp05::GetpFreeWork(cEsp05 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857F84_plusPi_6FCF90
// FO: 0x006FC390 | RVA: 0x006FCF90 | VA: 0x00AFCF90 | address: VERIFIED
// 1.1.0 FO: 0x006FD6E0 | RVA: 0x006FE2E0 | VA: 0x00AFE2E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F84_plusPi_6FCF90()
{
  flt_857F84 = flt_802544 + 3.141592741012573;
}
// 802544: using guessed type float flt_802544;
// 857F84: using guessed type float flt_857F84;

