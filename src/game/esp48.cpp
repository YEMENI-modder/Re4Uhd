// game/esp48.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FC460 .. 0x006FC790

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802E4C = 1.5707964; // weak | EXE VA 0x00C01E4C (1.1.0: 0x00C02E4C) VERIFIED
float flt_858034; // weak | EXE VA 0x00C547B4 (1.1.0: 0x00C58034) VERIFIED

//======================================================================
// cEsp48::cEsp48
// FO: 0x001FC460 | RVA: 0x001FD060 | VA: 0x005FD060 | address: VERIFIED
// 1.1.0 FO: 0x001FC590 | RVA: 0x001FD190 | VA: 0x005FD190 | code: same
// called by: nobody found
//======================================================================
cEsp48 *__thiscall cEsp48::cEsp48(cEsp48 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp48::`vftable';
  return this;
}

//======================================================================
// cEsp48::move
// FO: 0x001FC490 | RVA: 0x001FD090 | VA: 0x005FD090 | address: VERIFIED
// 1.1.0 FO: 0x001FC5C0 | RVA: 0x001FD1C0 | VA: 0x005FD1C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp48::move(cEsp48 *this)
{
  Vec *p_m_Ang_5C; // edi
  Vec *p_add_ang; // ebx
  float v4; // [esp+Ch] [ebp-8h]
  float v5; // [esp+Ch] [ebp-8h]
  float v6; // [esp+Ch] [ebp-8h]
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+Ch] [ebp-8h]
  float v9; // [esp+Ch] [ebp-8h]
  float v10; // [esp+10h] [ebp-4h]

  p_m_Ang_5C = &this->m_Ang_5C;
  p_add_ang = &this->m_Free.add_ang;
  PSVECSubtract(&this->m_Ang_5C, &this->m_Free.add_ang, &this->m_Ang_5C);
  if ( cEsp::CommonMove(this) )
  {
    v10 = this->m_Free.timer + 0.009999999776482582;
    this->m_Free.timer = v10;
    v4 = v10 * this->m_Free.time_x;
    v5 = sin(v4);
    p_add_ang->x = v5 * this->m_Free.dist_x;
    v6 = this->m_Free.time_y * v10;
    v7 = sin(v6);
    this->m_Free.add_ang.y = v7 * this->m_Free.dist_y;
    v8 = this->m_Free.time_z * this->m_Free.timer;
    v9 = sin(v8);
    this->m_Free.add_ang.z = v9 * this->m_Free.dist_z;
    PSVECAdd(p_m_Ang_5C, p_add_ang, p_m_Ang_5C);
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp48::SetFreeWork
// FO: 0x001FC5A0 | RVA: 0x001FD1A0 | VA: 0x005FD1A0 | address: VERIFIED
// 1.1.0 FO: 0x001FC6D0 | RVA: 0x001FD2D0 | VA: 0x005FD2D0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp48::SetFreeWork(cEsp48 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  double v4; // st7

  this->m_Free.dist_x = pSeq->Vec0_D8.x * 0.1000000014901161;
  this->m_Free.time_x = pSeq->Vec0_D8.y;
  this->m_Free.dist_y = pSeq->Vec1_E4.x * 0.1000000014901161;
  this->m_Free.time_y = pSeq->Vec1_E4.y;
  this->m_Free.dist_z = 0.1000000014901161 * pSeq->Vec2_F0.x;
  this->m_Free.time_z = pSeq->Vec2_F0.y;
  v4 = fRandSeed1_1(pRand_seed);
  this->m_Free.timer = (v4 + v4) * 3.141592741012573;
  return 1;
}

//======================================================================
// Esp48_Create
// FO: 0x001FC650 | RVA: 0x001FD250 | VA: 0x005FD250 | address: VERIFIED
// 1.1.0 FO: 0x001FC780 | RVA: 0x001FD380 | VA: 0x005FD380 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp48_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp48::`vftable';
  return v1;
}

//======================================================================
// cEsp48::cEsp48_dtor
// FO: 0x001FC690 | RVA: 0x001FD290 | VA: 0x005FD290 | address: VERIFIED
// 1.1.0 FO: 0x001FC7C0 | RVA: 0x001FD3C0 | VA: 0x005FD3C0 | code: same
// GameCube name: cEsp48::~cEsp48
// called by: nobody found
//======================================================================
cEsp48 *__thiscall cEsp48::cEsp48_dtor(cEsp48 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858034_plusPi_6FD390
// FO: 0x006FC790 | RVA: 0x006FD390 | VA: 0x00AFD390 | address: VERIFIED
// 1.1.0 FO: 0x006FDAE0 | RVA: 0x006FE6E0 | VA: 0x00AFE6E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858034_plusPi_6FD390()
{
  flt_858034 = flt_802E4C + 3.141592741012573;
}
// 802E4C: using guessed type float flt_802E4C;
// 858034: using guessed type float flt_858034;

