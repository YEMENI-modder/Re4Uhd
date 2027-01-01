// game/esp4b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x001FCC40 .. 0x006FC7F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802F0C = 1.5707964; // weak | EXE VA 0x00C01F0C (1.1.0: 0x00C02F0C) VERIFIED
float flt_858040; // weak | EXE VA 0x00C547C0 (1.1.0: 0x00C58040) VERIFIED

//======================================================================
// cEsp4b::cEsp4b
// FO: 0x001FCC40 | RVA: 0x001FD840 | VA: 0x005FD840 | address: VERIFIED
// 1.1.0 FO: 0x001FCD70 | RVA: 0x001FD970 | VA: 0x005FD970 | code: same
// called by: nobody found
//======================================================================
cEsp4b *__thiscall cEsp4b::cEsp4b(cEsp4b *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4b::`vftable';
  return this;
}

//======================================================================
// cEsp4b::SetFreeWork
// FO: 0x001FCC80 | RVA: 0x001FD880 | VA: 0x005FD880 | address: VERIFIED
// 1.1.0 FO: 0x001FCDB0 | RVA: 0x001FD9B0 | VA: 0x005FD9B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp4b::SetFreeWork(cEsp4b *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v5; // al
  int v6; // edi
  int v7; // edx
  cAnm *ppAnm; // [esp+4h] [ebp-4h] BYREF

  if ( EspGetAnmAddr(this->m_Tex_id_16, &ppAnm) )
  {
    v5 = pSeq->Work8[0];
    if ( v5 == 0xFF )
    {
      v6 = Rnd();
      v7 = (v6 + Rnd()) % ppAnm->Frames_8;
      this->m_Ptn_no_BC = v7;
      return 1;
    }
    else if ( v5 >= (unsigned int)ppAnm->Frames_8 )
    {
      cLog::err_nullsubver(0, 0, "ESP4B : PtnNo[%d >= %d] over", v5, ppAnm->Frames_8);
      return 0;
    }
    else
    {
      this->m_Ptn_no_BC = v5;
      return 1;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", this->m_Tex_id_16);
    return 0;
  }
}

//======================================================================
// Esp4b_Create
// FO: 0x001FCD70 | RVA: 0x001FD970 | VA: 0x005FD970 | address: VERIFIED
// 1.1.0 FO: 0x001FCEA0 | RVA: 0x001FDAA0 | VA: 0x005FDAA0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp4b_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp4b::`vftable';
  return v1;
}

//======================================================================
// cEsp4b::cEsp4b_dtor
// FO: 0x001FCDB0 | RVA: 0x001FD9B0 | VA: 0x005FD9B0 | address: VERIFIED
// 1.1.0 FO: 0x001FCEE0 | RVA: 0x001FDAE0 | VA: 0x005FDAE0 | code: same
// GameCube name: cEsp4b::~cEsp4b
// called by: nobody found
//======================================================================
cEsp4b *__thiscall cEsp4b::cEsp4b_dtor(cEsp4b *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858040_plusPi_6FD3F0
// FO: 0x006FC7F0 | RVA: 0x006FD3F0 | VA: 0x00AFD3F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDB40 | RVA: 0x006FE740 | VA: 0x00AFE740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858040_plusPi_6FD3F0()
{
  flt_858040 = flt_802F0C + 3.141592741012573;
}
// 802F0C: using guessed type float flt_802F0C;
// 858040: using guessed type float flt_858040;

