// game/esp4f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FDE70 .. 0x006FC870

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_80300C = 1.5707964; // weak | EXE VA 0x00C0200C (1.1.0: 0x00C0300C) VERIFIED
float flt_858050; // weak | EXE VA 0x00C547D0 (1.1.0: 0x00C58050) VERIFIED

//======================================================================
// cEsp4f::cEsp4f
// FO: 0x001FDE70 | RVA: 0x001FEA70 | VA: 0x005FEA70 | address: VERIFIED
// 1.1.0 FO: 0x001FDFA0 | RVA: 0x001FEBA0 | VA: 0x005FEBA0 | code: same
// called by: nobody found
//======================================================================
cEsp4f *__thiscall cEsp4f::cEsp4f(cEsp4f *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4f::`vftable';
  return this;
}

//======================================================================
// cEsp4f::move
// FO: 0x001FDEA0 | RVA: 0x001FEAA0 | VA: 0x005FEAA0 | address: VERIFIED
// 1.1.0 FO: 0x001FDFD0 | RVA: 0x001FEBD0 | VA: 0x005FEBD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp4f::move(cEsp4f *this)
{
  cParts *m_pParts_2C; // eax
  float y; // ecx
  float z; // edx
  Vec dst; // [esp+4h] [ebp-10h] BYREF

  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      goto LABEL_7;
    m_pParts_2C = this->m_pParts_2C;
    if ( m_pParts_2C == pEffParentWorld )
    {
      y = this->m_Pos_34.y;
      z = this->m_Pos_34.z;
      dst.x = this->m_Pos_34.x;
      dst.y = y;
      dst.z = z;
    }
    else
    {
      PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
    }
    if ( EffAreaCheckNo(&dst, this->m_Free.area_no) )
LABEL_7:
      PushEsp(this);
  }
}

//======================================================================
// cEsp4f::SetFreeWork
// FO: 0x001FDF50 | RVA: 0x001FEB50 | VA: 0x005FEB50 | address: VERIFIED
// 1.1.0 FO: 0x001FE080 | RVA: 0x001FEC80 | VA: 0x005FEC80 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp4f::SetFreeWork(cEsp4f *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  this->m_Free.area_no = pSeq->Work8[0];
  return 1;
}

//======================================================================
// Esp4f_Create
// FO: 0x001FDF80 | RVA: 0x001FEB80 | VA: 0x005FEB80 | address: VERIFIED
// 1.1.0 FO: 0x001FE0B0 | RVA: 0x001FECB0 | VA: 0x005FECB0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp4f_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp4f::`vftable';
  return v1;
}

//======================================================================
// cEsp4f::cEsp4f_dtor
// FO: 0x001FDFC0 | RVA: 0x001FEBC0 | VA: 0x005FEBC0 | address: VERIFIED
// 1.1.0 FO: 0x001FE0F0 | RVA: 0x001FECF0 | VA: 0x005FECF0 | code: same
// GameCube name: cEsp4f::~cEsp4f
// called by: nobody found
//======================================================================
cEsp4f *__thiscall cEsp4f::cEsp4f_dtor(cEsp4f *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858050_plusPi_6FD470
// FO: 0x006FC870 | RVA: 0x006FD470 | VA: 0x00AFD470 | address: VERIFIED
// 1.1.0 FO: 0x006FDBC0 | RVA: 0x006FE7C0 | VA: 0x00AFE7C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858050_plusPi_6FD470()
{
  flt_858050 = flt_80300C + 3.141592741012573;
}
// 80300C: using guessed type float flt_80300C;
// 858050: using guessed type float flt_858050;

