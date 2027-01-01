// game/esp41.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FA910 .. 0x006FC6B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802C2C = 1.5707964; // weak | EXE VA 0x00C01C2C (1.1.0: 0x00C02C2C) VERIFIED
float flt_858000; // weak | EXE VA 0x00C54780 (1.1.0: 0x00C58000) VERIFIED

//======================================================================
// cEsp41::cEsp41
// FO: 0x001FA910 | RVA: 0x001FB510 | VA: 0x005FB510 | address: VERIFIED
// 1.1.0 FO: 0x001FAA40 | RVA: 0x001FB640 | VA: 0x005FB640 | code: same
// called by: nobody found
//======================================================================
cEsp41 *__thiscall cEsp41::cEsp41(cEsp41 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp41::`vftable';
  return this;
}

//======================================================================
// cEsp41::move
// FO: 0x001FA940 | RVA: 0x001FB540 | VA: 0x005FB540 | address: VERIFIED
// 1.1.0 FO: 0x001FAA70 | RVA: 0x001FB670 | VA: 0x005FB670 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp41::move(cEsp41 *this)
{
  float v2; // [esp+8h] [ebp-20h]
  float scale; // [esp+8h] [ebp-20h]
  Vec ab; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      if ( !this->m_Free.Type )
      {
        PSVECAdd(&pPL->pos_94, &this->m_Free.Offset, &ab);
        PSVECSubtract(&this->m_Pos_34, &ab, &b);
        v2 = PSVECMag(&b);
        if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
          b.y = 1.0;
        PSVECNormalize(&b, &b);
        if ( this->m_Free.Dist > (double)v2 )
        {
          scale = (this->m_Free.Dist - v2) * this->m_Free.Pow;
          PSVECScale(&b, &b, scale);
          if ( (this->m_Tool_flg_20 & 1) != 0 )
            b.y = 0.0;
          PSVECAdd(&this->m_Speed_40, &b, &this->m_Speed_40);
        }
      }
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// cEsp41::SetFreeWork
// FO: 0x001FAB00 | RVA: 0x001FB700 | VA: 0x005FB700 | address: VERIFIED
// 1.1.0 FO: 0x001FAC30 | RVA: 0x001FB830 | VA: 0x005FB830 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp41::SetFreeWork(cEsp41 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t Type; // cl

  this->m_Free.Dist = (double)pSeq->Work8[0] * 100.0;
  this->m_Free.Pow = (double)pSeq->Work8[1] * 0.00004999999873689376;
  this->m_Free.Type = pSeq->hitType_FC;
  this->m_Free.Offset = pSeq->Vec0_D8;
  Type = this->m_Free.Type;
  if ( !Type )
    return 1;
  cLog::err_nullsubver(0, 0, "ESP41 : Type[%x] invalid.", Type);
  return 0;
}

//======================================================================
// Esp41_Create
// FO: 0x001FABC0 | RVA: 0x001FB7C0 | VA: 0x005FB7C0 | address: VERIFIED
// 1.1.0 FO: 0x001FACF0 | RVA: 0x001FB8F0 | VA: 0x005FB8F0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp41_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp41::`vftable';
  return v1;
}

//======================================================================
// cEsp41::cEsp41_dtor
// FO: 0x001FAC00 | RVA: 0x001FB800 | VA: 0x005FB800 | address: VERIFIED
// 1.1.0 FO: 0x001FAD30 | RVA: 0x001FB930 | VA: 0x005FB930 | code: same
// GameCube name: cEsp41::~cEsp41
// called by: nobody found
//======================================================================
cEsp41 *__thiscall cEsp41::cEsp41_dtor(cEsp41 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858000_plusPi_6FD2B0
// FO: 0x006FC6B0 | RVA: 0x006FD2B0 | VA: 0x00AFD2B0 | address: VERIFIED
// 1.1.0 FO: 0x006FDA00 | RVA: 0x006FE600 | VA: 0x00AFE600 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858000_plusPi_6FD2B0()
{
  flt_858000 = flt_802C2C + 3.141592741012573;
}
// 802C2C: using guessed type float flt_802C2C;
// 858000: using guessed type float flt_858000;

