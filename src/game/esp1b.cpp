// game/esp1b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001F9FD0 .. 0x006FC650

#include "bio4.h"

// ---- Globals used only by this file ----
float esp1b_scale_633 = 0.0049999999; // weak | EXE VA 0x00C01B64 (1.1.0: 0x00C02B64) VERIFIED
float flt_802B6C = 1.5707964; // weak | EXE VA 0x00C01B6C (1.1.0: 0x00C02B6C) VERIFIED
float flt_857FF4; // weak | EXE VA 0x00C54774 (1.1.0: 0x00C57FF4) VERIFIED

//======================================================================
// cEsp1b::cEsp1b
// FO: 0x001F9FD0 | RVA: 0x001FABD0 | VA: 0x005FABD0 | address: VERIFIED
// 1.1.0 FO: 0x001FA100 | RVA: 0x001FAD00 | VA: 0x005FAD00 | code: same
// called by: nobody found
//======================================================================
cEsp1b *__thiscall cEsp1b::cEsp1b(cEsp1b *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp1b::`vftable';
  return this;
}

//======================================================================
// cEsp1b::move
// FO: 0x001FA000 | RVA: 0x001FAC00 | VA: 0x005FAC00 | address: VERIFIED
// 1.1.0 FO: 0x001FA130 | RVA: 0x001FAD30 | VA: 0x005FAD30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp1b::move(cEsp1b *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp1b::SetFreeWork
// FO: 0x001FA030 | RVA: 0x001FAC30 | VA: 0x005FAC30 | address: VERIFIED
// 1.1.0 FO: 0x001FA160 | RVA: 0x001FAD60 | VA: 0x005FAD60 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp1b::SetFreeWork(cEsp1b *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  signed int v4; // eax
  double v5; // st7
  Vec *p_Vec0; // eax
  Vec *p_Vec1; // edi
  Vec *p_Vec2; // ebx
  float scale; // [esp+0h] [ebp-10h]

  v4 = pSeq->Work8[0] + 4;
  if ( v4 >= 2 )
  {
    if ( v4 > 0x40 )
    {
      cLog::err_nullsubver(0, 0, "ESP1B : Wk0[%d] Invalid.", pSeq->Work8[0]);
      v4 = 0x40;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP1B : Wk0[%d] Invalid.", pSeq->Work8[0]);
    v4 = 2;
  }
  this->m_Free.div = v4;
  v5 = esp1b_scale_633;
  this->m_Flg_32 |= 0x10u;
  this->m_Free.Vec0 = pSeq->Vec0_D8;
  p_Vec0 = &this->m_Free.Vec0;
  this->m_Free.Vec1 = pSeq->Vec1_E4;
  p_Vec1 = &this->m_Free.Vec1;
  p_Vec2 = &this->m_Free.Vec2;
  *p_Vec2 = pSeq->Vec2_F0;
  scale = v5;
  PSVECScale(p_Vec0, p_Vec0, scale);
  PSVECScale(p_Vec1, p_Vec1, esp1b_scale_633);
  PSVECScale(p_Vec2, p_Vec2, esp1b_scale_633);
  return 1;
}
// 802B64: using guessed type float esp1b_scale_633;

//======================================================================
// Esp1b_Create
// FO: 0x001FA180 | RVA: 0x001FAD80 | VA: 0x005FAD80 | address: VERIFIED
// 1.1.0 FO: 0x001FA2B0 | RVA: 0x001FAEB0 | VA: 0x005FAEB0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp1b_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp1b::`vftable';
  return v1;
}

//======================================================================
// cEsp1b::cEsp1b_dtor
// FO: 0x001FA1C0 | RVA: 0x001FADC0 | VA: 0x005FADC0 | address: VERIFIED
// 1.1.0 FO: 0x001FA2F0 | RVA: 0x001FAEF0 | VA: 0x005FAEF0 | code: same
// GameCube name: cEsp1b::~cEsp1b
// called by: nobody found
//======================================================================
cEsp1b *__thiscall cEsp1b::cEsp1b_dtor(cEsp1b *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp1b::GetpFreeWork
// FO: 0x001FA1F0 | RVA: 0x001FADF0 | VA: 0x005FADF0 | address: VERIFIED
// 1.1.0 FO: 0x001FA320 | RVA: 0x001FAF20 | VA: 0x005FAF20 | code: same
// called by: nobody found
//======================================================================
ESP1B_WK *__thiscall cEsp1b::GetpFreeWork(cEsp1b *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FF4_plusPi_6FD250
// FO: 0x006FC650 | RVA: 0x006FD250 | VA: 0x00AFD250 | address: VERIFIED
// 1.1.0 FO: 0x006FD9A0 | RVA: 0x006FE5A0 | VA: 0x00AFE5A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FF4_plusPi_6FD250()
{
  flt_857FF4 = flt_802B6C + 3.141592741012573;
}
// 802B6C: using guessed type float flt_802B6C;
// 857FF4: using guessed type float flt_857FF4;

