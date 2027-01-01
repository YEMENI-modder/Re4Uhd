// game/esp46.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001FBC50 .. 0x006FC750

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802DC8 = 1.5707964; // weak | EXE VA 0x00C01DC8 (1.1.0: 0x00C02DC8) VERIFIED
float flt_85802C; // weak | EXE VA 0x00C547AC (1.1.0: 0x00C5802C) VERIFIED

//======================================================================
// cEsp46::cEsp46
// FO: 0x001FBC50 | RVA: 0x001FC850 | VA: 0x005FC850 | address: VERIFIED
// 1.1.0 FO: 0x001FBD80 | RVA: 0x001FC980 | VA: 0x005FC980 | code: same
// called by: nobody found
//======================================================================
cEsp46 *__thiscall cEsp46::cEsp46(cEsp46 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp46::`vftable';
  return this;
}

//======================================================================
// cEsp46::move
// FO: 0x001FBC80 | RVA: 0x001FC880 | VA: 0x005FC880 | address: VERIFIED
// 1.1.0 FO: 0x001FBDB0 | RVA: 0x001FC9B0 | VA: 0x005FC9B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp46::move(cEsp46 *this)
{
  bool v1; // zf

  v1 = this->m_Eff_core_4.Core_flg_0 == ESP_CORE_FLAG_NONE;
  this->m_Size_mul_7C = 9.9999998e21;
  if ( v1 && !this->m_Life_max_B8 )
    this->m_Life_max_B8 = 0x14;
  cEsp::CommonMove(this);
}

//======================================================================
// Esp46_Trans
// FO: 0x001FBCC0 | RVA: 0x001FC8C0 | VA: 0x005FC8C0 | address: VERIFIED
// 1.1.0 FO: 0x001FBDF0 | RVA: 0x001FC9F0 | VA: 0x005FC9F0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp46_Trans(cEsp46 *pEsp)
{
  GLOBAL_WK *v1; // edx
  uint8_t chapter_4F9A; // dl
  double v4; // st7
  float v5; // [esp+Ch] [ebp+8h]

  v1 = pG;
  if ( HIBYTE(pG->curRoomId_4FAC) == 3 && LOBYTE(pG->curRoomId_4FAC) == 0x21 && pEsp->m_Col_a_98 >= 100.0 )
  {
    pEsp->m_Col_a_98 = 40.0;
    v1 = pG;
  }
  if ( v1->curRoomId_4FAC == 0x117
    && ((chapter_4F9A = v1->chapter_4F9A, chapter_4F9A == 3) || chapter_4F9A == 4)
    && pEsp->m_Col_a_98 > 169.9
    && pEsp->m_Col_a_98 < 170.1 )
  {
    pEsp->m_Col_a_98 = 50.0;
    v4 = 0.19607845;
  }
  else
  {
    v4 = pEsp->m_Col_a_98 * 0.003921568859368563;
  }
  v5 = v4;
  Filter03SetParam(
    pEsp->m_Free.level,
    (int)(v5 * pEsp->m_Col_r_8C),
    (int)(pEsp->m_Col_g_90 * v5),
    (int)(pEsp->m_Col_b_94 * v5),
    pEsp->m_Free.priority,
    pEsp->m_Free.sp_flag);
}

//======================================================================
// cEsp46::SetFreeWork
// FO: 0x001FBE60 | RVA: 0x001FCA60 | VA: 0x005FCA60 | address: VERIFIED
// 1.1.0 FO: 0x001FBF90 | RVA: 0x001FCB90 | VA: 0x005FCB90 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp46::SetFreeWork(cEsp46 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  signed __int8 v4; // al

  this->m_Tool_flg_20 |= 0x1000000u;
  this->m_Free.level = pSeq->Work8[0];
  this->m_Free.priority = pSeq->Work8[1];
  v4 = pSeq->Work8[2];
  if ( v4 > 1 )
    cLog::err_nullsubver(0, 0, "ESP46 : WK2[%x] invalid.", v4);
  else
    this->m_Free.sp_flag = v4;
  this->m_Parts_no_30 = 0xF8;
  return 1;
}

//======================================================================
// Esp46_Create
// FO: 0x001FBEF0 | RVA: 0x001FCAF0 | VA: 0x005FCAF0 | address: VERIFIED
// 1.1.0 FO: 0x001FC020 | RVA: 0x001FCC20 | VA: 0x005FCC20 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp46_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp46::`vftable';
  return v1;
}

//======================================================================
// cEsp46::cEsp46_dtor
// FO: 0x001FBF30 | RVA: 0x001FCB30 | VA: 0x005FCB30 | address: VERIFIED
// 1.1.0 FO: 0x001FC060 | RVA: 0x001FCC60 | VA: 0x005FCC60 | code: same
// GameCube name: cEsp46::~cEsp46
// called by: nobody found
//======================================================================
cEsp46 *__thiscall cEsp46::cEsp46_dtor(cEsp46 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_85802C_plusPi_6FD350
// FO: 0x006FC750 | RVA: 0x006FD350 | VA: 0x00AFD350 | address: VERIFIED
// 1.1.0 FO: 0x006FDAA0 | RVA: 0x006FE6A0 | VA: 0x00AFE6A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85802C_plusPi_6FD350()
{
  flt_85802C = flt_802DC8 + 3.141592741012573;
}
// 802DC8: using guessed type float flt_802DC8;
// 85802C: using guessed type float flt_85802C;

