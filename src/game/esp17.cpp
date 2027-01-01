// game/esp17.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001F7740 .. 0x006FC5D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802A4C = 1.5707964; // weak | EXE VA 0x00C01A4C (1.1.0: 0x00C02A4C) VERIFIED
float flt_857FDC; // weak | EXE VA 0x00C5475C (1.1.0: 0x00C57FDC) VERIFIED

//======================================================================
// cEsp17::cEsp17
// FO: 0x001F7740 | RVA: 0x001F8340 | VA: 0x005F8340 | address: VERIFIED
// 1.1.0 FO: 0x001F7870 | RVA: 0x001F8470 | VA: 0x005F8470 | code: same
// called by: nobody found
//======================================================================
cEsp17 *__thiscall cEsp17::cEsp17(cEsp17 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp17::`vftable';
  return this;
}

//======================================================================
// cEsp17::move
// FO: 0x001F7770 | RVA: 0x001F8370 | VA: 0x005F8370 | address: VERIFIED
// 1.1.0 FO: 0x001F78A0 | RVA: 0x001F84A0 | VA: 0x005F84A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp17::move(cEsp17 *this)
{
  ESP17_WK *p_m_Pos_34; // edi
  float inv[3][4]; // [esp+8h] [ebp-34h] BYREF

  p_m_Pos_34 = (ESP17_WK *)&this->m_Pos_34;
  this->m_Pos_34 = (Vec)this->m_Free;
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      this->m_Free = *p_m_Pos_34;
      this->m_Pos_34.z = this->m_Pos_34.z * -1.0;
      PSMTXInverse(pG->Camera_74.v_mat_30, inv);
      PSMTXMultVec(inv, &p_m_Pos_34->base_pos, &p_m_Pos_34->base_pos);
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// cEsp17::SetFreeWork
// FO: 0x001F7860 | RVA: 0x001F8460 | VA: 0x005F8460 | address: VERIFIED
// 1.1.0 FO: 0x001F7990 | RVA: 0x001F8590 | VA: 0x005F8590 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp17::SetFreeWork(cEsp17 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  this->m_Free = (ESP17_WK)this->m_Pos_34;
  return 1;
}

//======================================================================
// Esp17_Create
// FO: 0x001F7890 | RVA: 0x001F8490 | VA: 0x005F8490 | address: VERIFIED
// 1.1.0 FO: 0x001F79C0 | RVA: 0x001F85C0 | VA: 0x005F85C0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp17_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp17::`vftable';
  return v1;
}

//======================================================================
// cEsp17::cEsp17_dtor
// FO: 0x001F78D0 | RVA: 0x001F84D0 | VA: 0x005F84D0 | address: VERIFIED
// 1.1.0 FO: 0x001F7A00 | RVA: 0x001F8600 | VA: 0x005F8600 | code: same
// GameCube name: cEsp17::~cEsp17
// called by: nobody found
//======================================================================
cEsp17 *__thiscall cEsp17::cEsp17_dtor(cEsp17 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp17::GetpFreeWork
// FO: 0x001F7900 | RVA: 0x001F8500 | VA: 0x005F8500 | address: VERIFIED
// 1.1.0 FO: 0x001F7A30 | RVA: 0x001F8630 | VA: 0x005F8630 | code: same
// called by: nobody found
//======================================================================
ESP17_WK *__thiscall cEsp17::GetpFreeWork(cEsp17 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FDC_plusPi_6FD1D0
// FO: 0x006FC5D0 | RVA: 0x006FD1D0 | VA: 0x00AFD1D0 | address: VERIFIED
// 1.1.0 FO: 0x006FD920 | RVA: 0x006FE520 | VA: 0x00AFE520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FDC_plusPi_6FD1D0()
{
  flt_857FDC = flt_802A4C + 3.141592741012573;
}
// 802A4C: using guessed type float flt_802A4C;
// 857FDC: using guessed type float flt_857FDC;

