// game/esp3f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001FA200 .. 0x006FC670

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802BAC = 1.5707964; // weak | EXE VA 0x00C01BAC (1.1.0: 0x00C02BAC) VERIFIED
float flt_857FF8; // weak | EXE VA 0x00C54778 (1.1.0: 0x00C57FF8) VERIFIED

//======================================================================
// cEsp3f::cEsp3f
// FO: 0x001FA200 | RVA: 0x001FAE00 | VA: 0x005FAE00 | address: VERIFIED
// 1.1.0 FO: 0x001FA330 | RVA: 0x001FAF30 | VA: 0x005FAF30 | code: same
// called by: nobody found
//======================================================================
cEsp3f *__thiscall cEsp3f::cEsp3f(cEsp3f *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp3f::`vftable';
  return this;
}

//======================================================================
// cEsp3f::Destruct
// FO: 0x001FA240 | RVA: 0x001FAE40 | VA: 0x005FAE40 | address: VERIFIED
// 1.1.0 FO: 0x001FA370 | RVA: 0x001FAF70 | VA: 0x005FAF70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp3f::Destruct(cEsp3f *this)
{
  unsigned int v2; // esi
  cEsp **pWork; // edi

  if ( !this->m_Rno0_18 )
  {
    v2 = 0;
    if ( this->m_Free.nWork )
    {
      pWork = this->m_Free.pWork;
      do
      {
        if ( *pWork )
        {
          if ( ((*pWork)->m_Be_flg_14 & 1) != 0 )
            PushEsp(*pWork);
        }
        ++v2;
        ++pWork;
      }
      while ( v2 < this->m_Free.nWork );
    }
  }
}

//======================================================================
// Esp3f_Alloc
// FO: 0x001FA2A0 | RVA: 0x001FAEA0 | VA: 0x005FAEA0 | address: VERIFIED
// 1.1.0 FO: 0x001FA3D0 | RVA: 0x001FAFD0 | VA: 0x005FAFD0 | code: same
// called by: cEsp12::SetFreeWork, cEsp16::SetFreeWork
//======================================================================
BOOL __cdecl Esp3f_Alloc(uint32_t WorkSize, uint32_t Num, cEsp3f **ppEsp, cEffectCore *pEff_core)
{
  uint32_t v4; // eax
  uint32_t v5; // ebx
  cEsp3f *v7; // eax
  ESP3F_WK *p_m_Free; // edi
  cEsp3f **pWork; // ebx
  unsigned int v10; // esi
  cEsp **v11; // ebx
  cEsp *ppEspa; // [esp+4h] [ebp-8h] BYREF
  cEsp *v13; // [esp+8h] [ebp-4h] BYREF
  uint32_t WorkSizea; // [esp+14h] [ebp+8h]
  uint32_t WorkSizeb; // [esp+14h] [ebp+8h]

  EspGetDmyPtr();
  v4 = Num / (0x58 / WorkSize);
  WorkSizea = 0x58 / WorkSize;
  v5 = v4 + 1;
  *ppEsp = 0;
  if ( v4 + 1 > 0x12 )
  {
    cLog::err_nullsubver(0, 0, "ESP_3F : Buf size over.[%d/%d]", v5, 0x12);
    return 0;
  }
  if ( !PullEsp(&ppEspa, 0x3Fu) )
    return 0;
  v7 = (cEsp3f *)ppEspa;
  ppEspa->m_Eff_core_4 = *pEff_core;
  p_m_Free = &v7->m_Free;
  v7->m_Free.nWork = v5;
  v7->m_Free.nElem = WorkSizea;
  WorkSizeb = 0;
  if ( (_BYTE)v5 )
  {
    pWork = v7->m_Free.pWork;
    while ( PullEsp(&v13, 0x3Fu) )
    {
      v13->m_Rno0_18 = 1;
      v13->m_Eff_core_4 = *pEff_core;
      *pWork++ = (cEsp3f *)v13;
      if ( ++WorkSizeb >= p_m_Free->nWork )
        goto LABEL_9;
    }
    v10 = 0;
    if ( p_m_Free->nWork )
    {
      v11 = p_m_Free->pWork;
      do
      {
        if ( *v11 )
          PushEsp(*v11);
        ++v10;
        ++v11;
      }
      while ( v10 < p_m_Free->nWork );
    }
    PushEsp(ppEspa);
    return 0;
  }
  else
  {
LABEL_9:
    *ppEsp = (cEsp3f *)ppEspa;
    return 1;
  }
}

//======================================================================
// Esp3f_GetFloatPtr
// FO: 0x001FA430 | RVA: 0x001FB030 | VA: 0x005FB030 | address: VERIFIED
// 1.1.0 FO: 0x001FA560 | RVA: 0x001FB160 | VA: 0x005FB160 | code: same
// called by: nobody found
//======================================================================
float *__cdecl Esp3f_GetFloatPtr(cEsp3f *pEsp, uint32_t idx)
{
  uint32_t v2; // eax

  v2 = idx / pEsp->m_Free.nElem;
  if ( v2 < pEsp->m_Free.nWork )
    return (float *)(&pEsp->m_Free.pWork[idx / pEsp->m_Free.nElem]->m_Free.BufSize + 2 * (idx % pEsp->m_Free.nElem));
  cLog::err_nullsubver(0, 0, "ESP_3F : access out of range.[%d/%d]", v2, pEsp->m_Free.nWork);
  return 0;
}

//======================================================================
// Esp3f_GetVecPtr
// FO: 0x001FA4A0 | RVA: 0x001FB0A0 | VA: 0x005FB0A0 | address: VERIFIED
// 1.1.0 FO: 0x001FA5D0 | RVA: 0x001FB1D0 | VA: 0x005FB1D0 | code: same
// called by: Esp12_Trans, Esp16_Trans, cEsp12::SetFreeWork, cEsp12::move, cEsp16::SetFreeWork, cEsp16::move
//======================================================================
Vec *__cdecl Esp3f_GetVecPtr(cEsp3f *pEsp, uint32_t idx)
{
  uint32_t v2; // eax

  v2 = idx / pEsp->m_Free.nElem;
  if ( v2 < pEsp->m_Free.nWork
    && (cEsp3f *)((char *)pEsp->m_Free.pWork[idx / pEsp->m_Free.nElem] + 0xC * (idx % pEsp->m_Free.nElem)) != (cEsp3f *)0xFFFFFEF0 )
  {
    return (Vec *)((char *)&pEsp->m_Free.pWork[idx / pEsp->m_Free.nElem]->m_Free + 0xC * (idx % pEsp->m_Free.nElem));
  }
  cLog::err_nullsubver(0, 0, "ESP_3F : access out of range.[%d/%d]", v2, pEsp->m_Free.nWork);
  return 0;
}

//======================================================================
// cEsp3f::SetFreeWork
// FO: 0x001FA520 | RVA: 0x001FB120 | VA: 0x005FB120 | address: VERIFIED
// 1.1.0 FO: 0x001FA650 | RVA: 0x001FB250 | VA: 0x005FB250 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp3f::SetFreeWork(cEsp3f *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  return 1;
}

//======================================================================
// Esp3f_Create
// FO: 0x001FA530 | RVA: 0x001FB130 | VA: 0x005FB130 | address: VERIFIED
// 1.1.0 FO: 0x001FA660 | RVA: 0x001FB260 | VA: 0x005FB260 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp3f_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp3f::`vftable';
  return v1;
}

//======================================================================
// cEsp3f::cEsp3f_dtor
// FO: 0x001FA570 | RVA: 0x001FB170 | VA: 0x005FB170 | address: VERIFIED
// 1.1.0 FO: 0x001FA6A0 | RVA: 0x001FB2A0 | VA: 0x005FB2A0 | code: same
// GameCube name: cEsp3f::~cEsp3f
// called by: nobody found
//======================================================================
cEsp3f *__thiscall cEsp3f::cEsp3f_dtor(cEsp3f *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FF8_plusPi_6FD270
// FO: 0x006FC670 | RVA: 0x006FD270 | VA: 0x00AFD270 | address: VERIFIED
// 1.1.0 FO: 0x006FD9C0 | RVA: 0x006FE5C0 | VA: 0x00AFE5C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FF8_plusPi_6FD270()
{
  flt_857FF8 = flt_802BAC + 3.141592741012573;
}
// 802BAC: using guessed type float flt_802BAC;
// 857FF8: using guessed type float flt_857FF8;

