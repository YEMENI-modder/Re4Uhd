// game/esp42.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001FAC30 .. 0x006FC6D0

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_802C68[] = { '\0' }; // weak | EXE VA 0x00C01C68 (1.1.0: 0x00C02C68) VERIFIED
char byte_802C90[] = { '\0' }; // weak | EXE VA 0x00C01C90 (1.1.0: 0x00C02C90) VERIFIED
float flt_802CBC = 1.5707964; // weak | EXE VA 0x00C01CBC (1.1.0: 0x00C02CBC) VERIFIED
float flt_858004; // weak | EXE VA 0x00C54784 (1.1.0: 0x00C58004) VERIFIED

//======================================================================
// cEsp42::cEsp42
// FO: 0x001FAC30 | RVA: 0x001FB830 | VA: 0x005FB830 | address: VERIFIED
// 1.1.0 FO: 0x001FAD60 | RVA: 0x001FB960 | VA: 0x005FB960 | code: same
// called by: nobody found
//======================================================================
cEsp42 *__thiscall cEsp42::cEsp42(cEsp42 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp42::`vftable';
  return this;
}

//======================================================================
// cEsp42::move
// FO: 0x001FAC60 | RVA: 0x001FB860 | VA: 0x005FB860 | address: VERIFIED
// 1.1.0 FO: 0x001FAD90 | RVA: 0x001FB990 | VA: 0x005FB990 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp42::move(cEsp42 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp42::SetFreeWork
// FO: 0x001FAC90 | RVA: 0x001FB890 | VA: 0x005FB890 | address: VERIFIED
// 1.1.0 FO: 0x001FADC0 | RVA: 0x001FB9C0 | VA: 0x005FB9C0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp42::SetFreeWork(cEsp42 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  char v3; // dl
  char v5; // dl

  v3 = pSeq->Work8[0];
  if ( v3 <= 8 )
  {
    v5 = pSeq->Work8[1];
    if ( v5 <= 8 )
    {
      this->gxBlendMode_mb_AC[0] = 1;
      this->gxBlendMode_mb_AC[1] = byte_802C90[4 * pSeq->Work8[0]];
      *(_WORD *)&this->gxBlendMode_mb_AC[2] = (unsigned __int8)byte_802C68[4 * pSeq->Work8[1]];
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP42 : WK1[%d] invalid", v5);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP42 : WK0[%d] invalid", v3);
    return 0;
  }
}

//======================================================================
// Esp42_Create
// FO: 0x001FAD50 | RVA: 0x001FB950 | VA: 0x005FB950 | address: VERIFIED
// 1.1.0 FO: 0x001FAE80 | RVA: 0x001FBA80 | VA: 0x005FBA80 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp42_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp42::`vftable';
  return v1;
}

//======================================================================
// cEsp42::cEsp42_dtor
// FO: 0x001FAD90 | RVA: 0x001FB990 | VA: 0x005FB990 | address: VERIFIED
// 1.1.0 FO: 0x001FAEC0 | RVA: 0x001FBAC0 | VA: 0x005FBAC0 | code: same
// GameCube name: cEsp42::~cEsp42
// called by: nobody found
//======================================================================
cEsp42 *__thiscall cEsp42::cEsp42_dtor(cEsp42 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp42::GetpFreeWork
// FO: 0x001FADC0 | RVA: 0x001FB9C0 | VA: 0x005FB9C0 | address: VERIFIED
// 1.1.0 FO: 0x001FAEF0 | RVA: 0x001FBAF0 | VA: 0x005FBAF0 | code: same
// called by: nobody found
//======================================================================
ESP42_WK *__thiscall cEsp42::GetpFreeWork(cEsp42 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_858004_plusPi_6FD2D0
// FO: 0x006FC6D0 | RVA: 0x006FD2D0 | VA: 0x00AFD2D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDA20 | RVA: 0x006FE620 | VA: 0x00AFE620 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858004_plusPi_6FD2D0()
{
  flt_858004 = flt_802CBC + 3.141592741012573;
}
// 802CBC: using guessed type float flt_802CBC;
// 858004: using guessed type float flt_858004;

