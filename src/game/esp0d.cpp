// game/esp0d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001F2420 .. 0x006FC490

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802778 = 1.5707964; // weak | EXE VA 0x00C01778 (1.1.0: 0x00C02778) VERIFIED
float flt_857FB4; // weak | EXE VA 0x00C54734 (1.1.0: 0x00C57FB4) VERIFIED

//======================================================================
// cEsp0d::cEsp0d
// FO: 0x001F2420 | RVA: 0x001F3020 | VA: 0x005F3020 | address: VERIFIED
// 1.1.0 FO: 0x001F2550 | RVA: 0x001F3150 | VA: 0x005F3150 | code: same
// called by: nobody found
//======================================================================
cEsp0d *__thiscall cEsp0d::cEsp0d(cEsp0d *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0d::`vftable';
  return this;
}

//======================================================================
// cEsp0d::move
// FO: 0x001F2450 | RVA: 0x001F3050 | VA: 0x005F3050 | address: VERIFIED
// 1.1.0 FO: 0x001F2580 | RVA: 0x001F3180 | VA: 0x005F3180 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp0d::move(cEsp0d *this)
{
  double v2; // st7
  float v3; // [esp+8h] [ebp-14h]
  float scale; // [esp+8h] [ebp-14h]
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      if ( !this->m_Free.Type )
      {
        PSVECSubtract(&this->m_Pos_34, &this->m_Free.pParts->world_70, &b);
        v3 = PSVECMag(&b);
        v2 = v3;
        if ( 0.0 == v3 )
        {
          b.x = 0.0;
          b.y = 1.0;
          b.z = 0.0;
        }
        else if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
        {
          b.z = 0.0;
          b.y = 0.0;
          b.x = 0.0;
        }
        else
        {
          PSVECNormalize(&b, &b);
          v2 = v3;
        }
        if ( this->m_Free.Dist > v2 )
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
// cEsp0d::SetFreeWork
// FO: 0x001F2610 | RVA: 0x001F3210 | VA: 0x005F3210 | address: VERIFIED
// 1.1.0 FO: 0x001F2740 | RVA: 0x001F3340 | VA: 0x005F3340 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp0d::SetFreeWork(cEsp0d *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint32_t Type; // esi

  this->m_Free.Dist = (double)pSeq->Work8[0] * 100.0;
  this->m_Free.Pow = (double)pSeq->Work8[1] * 0.00004999999873689376;
  this->m_Free.Type = pSeq->hitType_FC;
  if ( (this->m_Tool_flg_20 & 0x20) != 0 )
    this->m_Free.pParts = cModel::getPartsPtr(this->m_pMod_24, this->m_Parts_no_30);
  else
    this->m_Free.pParts = this->m_pParts_2C;
  Type = this->m_Free.Type;
  if ( !Type )
    return 1;
  cLog::err_nullsubver(0, 0, "ESP0D : Type[%x] invalid.", Type);
  return 0;
}

//======================================================================
// Esp0d_Create
// FO: 0x001F26D0 | RVA: 0x001F32D0 | VA: 0x005F32D0 | address: VERIFIED
// 1.1.0 FO: 0x001F2800 | RVA: 0x001F3400 | VA: 0x005F3400 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp0d_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp0d::`vftable';
  return v1;
}

//======================================================================
// cEsp0d::cEsp0d_dtor
// FO: 0x001F2710 | RVA: 0x001F3310 | VA: 0x005F3310 | address: VERIFIED
// 1.1.0 FO: 0x001F2840 | RVA: 0x001F3440 | VA: 0x005F3440 | code: same
// GameCube name: cEsp0d::~cEsp0d
// called by: nobody found
//======================================================================
cEsp0d *__thiscall cEsp0d::cEsp0d_dtor(cEsp0d *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// sub_1F3340
// FO: 0x001F2740 | RVA: 0x001F3340 | VA: 0x005F3340 | address: VERIFIED
// 1.1.0 FO: 0x001F2870 | RVA: 0x001F3470 | VA: 0x005F3470 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
float *__thiscall sub_1F3340(float *this)
{
  *(this + 0x10) = 2.0;
  return this;
}

//======================================================================
// cEsp0d::GetpFreeWork
// FO: 0x001F2750 | RVA: 0x001F3350 | VA: 0x005F3350 | address: VERIFIED
// 1.1.0 FO: 0x001F2880 | RVA: 0x001F3480 | VA: 0x005F3480 | code: same
// called by: nobody found
//======================================================================
ESP0D_WK *__thiscall cEsp0d::GetpFreeWork(cEsp0d *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FB4_plusPi_6FD090
// FO: 0x006FC490 | RVA: 0x006FD090 | VA: 0x00AFD090 | address: VERIFIED
// 1.1.0 FO: 0x006FD7E0 | RVA: 0x006FE3E0 | VA: 0x00AFE3E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FB4_plusPi_6FD090()
{
  flt_857FB4 = flt_802778 + 3.141592741012573;
}
// 802778: using guessed type float flt_802778;
// 857FB4: using guessed type float flt_857FB4;

