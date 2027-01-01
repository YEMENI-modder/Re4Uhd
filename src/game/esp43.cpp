// game/esp43.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001FADD0 .. 0x006FC6F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802CFC = 1.5707964; // weak | EXE VA 0x00C01CFC (1.1.0: 0x00C02CFC) VERIFIED
Vec stru_858008; // idb | EXE VA 0x00C54788 (1.1.0: 0x00C58008) VERIFIED
float flt_858014; // weak | EXE VA 0x00C54794 (1.1.0: 0x00C58014) VERIFIED
float flt_858018; // weak | EXE VA 0x00C54798 (1.1.0: 0x00C58018) VERIFIED

//======================================================================
// cEsp43::cEsp43
// FO: 0x001FADD0 | RVA: 0x001FB9D0 | VA: 0x005FB9D0 | address: VERIFIED
// 1.1.0 FO: 0x001FAF00 | RVA: 0x001FBB00 | VA: 0x005FBB00 | code: same
// called by: nobody found
//======================================================================
cEsp43 *__thiscall cEsp43::cEsp43(cEsp43 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp43::`vftable';
  return this;
}

//======================================================================
// cEsp43::move
// FO: 0x001FAE00 | RVA: 0x001FBA00 | VA: 0x005FBA00 | address: VERIFIED
// 1.1.0 FO: 0x001FAF30 | RVA: 0x001FBB30 | VA: 0x005FBB30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp43::move(cEsp43 *this)
{
  uint8_t EstNo; // al

  if ( !this->m_Free.StartFlg )
  {
    this->m_Col_start_cnt_B2 = 1;
    this->m_Life_time_BA = 0;
LABEL_7:
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
    return;
  }
  if ( this->m_Col_start_cnt_B2 == this->m_Life_time_BA )
  {
    EstNo = this->m_Free.EstNo;
    if ( EstNo != 0xFF )
      EstSet_0(
        0,
        0xFFFFFFFF,
        &this->m_Pos_34,
        &this->m_Ang_5C,
        1u,
        EstNo,
        this->m_Eff_core_4.Core_flg_0,
        this->m_Eff_core_4.Core_kind_2,
        this->m_Eff_core_4.Core_pEm_8,
        0);
  }
  if ( cEsp::CommonMove(this) )
    goto LABEL_7;
}

//======================================================================
// cEsp43::SetFreeWork
// FO: 0x001FAEB0 | RVA: 0x001FBAB0 | VA: 0x005FBAB0 | address: VERIFIED
// 1.1.0 FO: 0x001FAFE0 | RVA: 0x001FBBE0 | VA: 0x005FBBE0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp43::SetFreeWork(cEsp43 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  this->m_Free.EstNo = pSeq->Work8[0];
  return 1;
}

//======================================================================
// Esp43_Delete_subFunc_unused
// FO: 0x001FAEE0 | RVA: 0x001FBAE0 | VA: 0x005FBAE0 | address: VERIFIED
// 1.1.0 FO: 0x001FB010 | RVA: 0x001FBC10 | VA: 0x005FBC10 | code: same
// address taken by: Esp43_Delete_unused
//======================================================================
void __cdecl Esp43_Delete_subFunc_unused(cEsp43 *pEsp)
{
  Vec v; // [esp+4h] [ebp-10h] BYREF

  if ( pEsp->m_Id_15 == 0x43 )
  {
    PSVECSubtract(&stru_858008, &pEsp->m_Pos_34, &v);
    v.y = 0.0;
    if ( (double)flt_858014 > PSVECMag(&v) )
      pEsp->m_Free.StartFlg = 1;
  }
}
// 858014: using guessed type float flt_858014;

//======================================================================
// Esp43_Delete_unused
// FO: 0x001FAF60 | RVA: 0x001FBB60 | VA: 0x005FBB60 | address: VERIFIED
// 1.1.0 FO: 0x001FB090 | RVA: 0x001FBC90 | VA: 0x005FBC90 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Esp43_Delete_unused(Vec a1, float a2)
{
  flt_858014 = a2;
  stru_858008 = a1;
  return EspApplyFunc_unused((void (__cdecl *)(cEsp *))Esp43_Delete_subFunc_unused);
}
// 858014: using guessed type float flt_858014;

//======================================================================
// Esp43_Create
// FO: 0x001FAFB0 | RVA: 0x001FBBB0 | VA: 0x005FBBB0 | address: VERIFIED
// 1.1.0 FO: 0x001FB0E0 | RVA: 0x001FBCE0 | VA: 0x005FBCE0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp43_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp43::`vftable';
  return v1;
}

//======================================================================
// cEsp43::cEsp43_dtor
// FO: 0x001FAFF0 | RVA: 0x001FBBF0 | VA: 0x005FBBF0 | address: VERIFIED
// 1.1.0 FO: 0x001FB120 | RVA: 0x001FBD20 | VA: 0x005FBD20 | code: same
// GameCube name: cEsp43::~cEsp43
// called by: nobody found
//======================================================================
cEsp43 *__thiscall cEsp43::cEsp43_dtor(cEsp43 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858018_plusPi_6FD2F0
// FO: 0x006FC6F0 | RVA: 0x006FD2F0 | VA: 0x00AFD2F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDA40 | RVA: 0x006FE640 | VA: 0x00AFE640 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858018_plusPi_6FD2F0()
{
  flt_858018 = flt_802CFC + 3.141592741012573;
}
// 802CFC: using guessed type float flt_802CFC;
// 858018: using guessed type float flt_858018;

