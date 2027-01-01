// game/esp4a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FCA20 .. 0x006FC7D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802ECC = 1.5707964; // weak | EXE VA 0x00C01ECC (1.1.0: 0x00C02ECC) VERIFIED
float flt_85803C; // weak | EXE VA 0x00C547BC (1.1.0: 0x00C5803C) VERIFIED

//======================================================================
// cEsp4a::cEsp4a
// FO: 0x001FCA20 | RVA: 0x001FD620 | VA: 0x005FD620 | address: VERIFIED
// 1.1.0 FO: 0x001FCB50 | RVA: 0x001FD750 | VA: 0x005FD750 | code: same
// called by: nobody found
//======================================================================
cEsp4a *__thiscall cEsp4a::cEsp4a(cEsp4a *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4a::`vftable';
  return this;
}

//======================================================================
// cEsp4a::move
// FO: 0x001FCA50 | RVA: 0x001FD650 | VA: 0x005FD650 | address: VERIFIED
// 1.1.0 FO: 0x001FCB80 | RVA: 0x001FD780 | VA: 0x005FD780 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp4a::move(cEsp4a *this)
{
  double v2; // st7
  float v3; // [esp+Ch] [ebp-8h]
  float Scale; // [esp+10h] [ebp-4h]

  if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0 )
  {
    PushEsp(this);
  }
  else if ( cEsp::CommonMove(this) )
  {
    Scale = this->m_Col_a_98 + this->m_Col_a_98;
    if ( 0.0 != this->m_Free.range )
    {
      v3 = PSVECDistance(&pG->Camera_74.CamPoint_A4.Campos_0, &this->m_Pos_34);
      if ( this->m_Free.range <= (double)v3 )
        v2 = 0.0;
      else
        v2 = (this->m_Free.range - v3) / this->m_Free.range * Scale;
      Scale = v2;
    }
    QuakeExec(0, 0, 1, Scale, this->m_Free.quake_type);
  }
}

//======================================================================
// cEsp4a::SetFreeWork
// FO: 0x001FCB50 | RVA: 0x001FD750 | VA: 0x005FD750 | address: VERIFIED
// 1.1.0 FO: 0x001FCC80 | RVA: 0x001FD880 | VA: 0x005FD880 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp4a::SetFreeWork(cEsp4a *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  if ( pSeq->Work8[0] )
  {
    if ( pSeq->Work8[0] == 1 )
    {
      this->m_Free.quake_type = 1;
    }
    else
    {
      if ( pSeq->Work8[0] != 2 )
      {
        cLog::err_nullsubver(0, 0, "ESP4A : Invalid Type[%d]", pSeq->Work8[0]);
        return 0;
      }
      this->m_Free.quake_type = 3;
    }
  }
  else
  {
    this->m_Free.quake_type = 2;
  }
  this->m_Free.range = pSeq->Vec0_D8.z;
  return 1;
}

//======================================================================
// Esp4a_Create
// FO: 0x001FCBD0 | RVA: 0x001FD7D0 | VA: 0x005FD7D0 | address: VERIFIED
// 1.1.0 FO: 0x001FCD00 | RVA: 0x001FD900 | VA: 0x005FD900 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp4a_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp4a::`vftable';
  return v1;
}

//======================================================================
// cEsp4a::cEsp4a_dtor
// FO: 0x001FCC10 | RVA: 0x001FD810 | VA: 0x005FD810 | address: VERIFIED
// 1.1.0 FO: 0x001FCD40 | RVA: 0x001FD940 | VA: 0x005FD940 | code: same
// GameCube name: cEsp4a::~cEsp4a
// called by: nobody found
//======================================================================
cEsp4a *__thiscall cEsp4a::cEsp4a_dtor(cEsp4a *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_85803C_plusPi_6FD3D0
// FO: 0x006FC7D0 | RVA: 0x006FD3D0 | VA: 0x00AFD3D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDB20 | RVA: 0x006FE720 | VA: 0x00AFE720 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85803C_plusPi_6FD3D0()
{
  flt_85803C = flt_802ECC + 3.141592741012573;
}
// 802ECC: using guessed type float flt_802ECC;
// 85803C: using guessed type float flt_85803C;

