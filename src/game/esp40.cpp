// game/esp40.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FA5A0 .. 0x006FC690

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802BEC = 1.5707964; // weak | EXE VA 0x00C01BEC (1.1.0: 0x00C02BEC) VERIFIED
float flt_857FFC; // weak | EXE VA 0x00C5477C (1.1.0: 0x00C57FFC) VERIFIED

//======================================================================
// cEsp40::cEsp40
// FO: 0x001FA5A0 | RVA: 0x001FB1A0 | VA: 0x005FB1A0 | address: VERIFIED
// 1.1.0 FO: 0x001FA6D0 | RVA: 0x001FB2D0 | VA: 0x005FB2D0 | code: same
// called by: nobody found
//======================================================================
cEsp40 *__thiscall cEsp40::cEsp40(cEsp40 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp40::`vftable';
  return this;
}

//======================================================================
// cEsp40::move
// FO: 0x001FA5D0 | RVA: 0x001FB1D0 | VA: 0x005FB1D0 | address: VERIFIED
// 1.1.0 FO: 0x001FA700 | RVA: 0x001FB300 | VA: 0x005FB300 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp40::move(cEsp40 *this)
{
  uint8_t m_Release_time_31; // al
  uint8_t v3; // al
  uint16_t m_Pos_start_cnt_B4; // ax
  double v5; // st7
  float *v6; // [esp-Ch] [ebp-54h]
  float Ret; // [esp+4h] [ebp-44h] BYREF
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( this->m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = this->m_Release_time_31;
    if ( m_Release_time_31 == 0xFF || m_Release_time_31 - 1 > this->m_Life_time_BA )
      this->m_Pos_34 = this->m_Free.Base_Pos;
  }
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      if ( this->m_pParts_2C != pEffParentWorld )
      {
        v3 = this->m_Release_time_31;
        if ( v3 == 0xFF || v3 > (unsigned int)this->m_Life_time_BA )
        {
          this->m_Free.Base_Pos = this->m_Pos_34;
          m_Pos_start_cnt_B4 = this->m_Pos_start_cnt_B4;
          if ( !m_Pos_start_cnt_B4 || m_Pos_start_cnt_B4 <= this->m_Life_time_BA )
          {
            this->m_Free.Pos_y = this->m_Free.Speed_y + this->m_Free.Pos_y;
            Ret = this->m_Free.Speed_plus_y + this->m_Free.Speed_y;
            v5 = Ret;
            this->m_Free.Speed_y = Ret;
            this->m_Free.Speed_y = v5 * this->m_D_speed_4C;
          }
          PSMTXMultVec(this->m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
          if ( GetWaterHeight(&dst, &Ret) )
          {
            v6 = this->m_pParts_2C->mat_C[0];
            dst.y = this->m_Free.Ofs_y + Ret + this->m_Free.Pos_y;
            PSMTXInverse((const float (*)[4])v6, inv);
            PSMTXMultVec(inv, &dst, &this->m_Pos_34);
          }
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
// cEsp40::SetFreeWork
// FO: 0x001FA7B0 | RVA: 0x001FB3B0 | VA: 0x005FB3B0 | address: VERIFIED
// 1.1.0 FO: 0x001FA8E0 | RVA: 0x001FB4E0 | VA: 0x005FB4E0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp40::SetFreeWork(cEsp40 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cParts *m_pParts_2C; // eax
  uint8_t m_Release_time_31; // al
  float Ret; // [esp+4h] [ebp-4h] BYREF

  m_pParts_2C = this->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld && !this->m_Release_time_31 )
  {
    cEsp::ApplyMatrix(this, m_pParts_2C->mat_C);
    this->m_pParts_2C = (cParts *)pEffParentWorld;
  }
  if ( this->m_pParts_2C == pEffParentWorld
    || (m_Release_time_31 = this->m_Release_time_31, m_Release_time_31 != 0xFF)
    && m_Release_time_31 > (unsigned int)this->m_Life_time_BA )
  {
    if ( GetWaterHeight(&this->m_Pos_34, &Ret) )
      this->m_Pos_34.y = pSeq->Pos_C.y + Ret;
    return 1;
  }
  else
  {
    this->m_Free.Ofs_y = pSeq->Pos_C.y;
    this->m_Free.Base_Pos = this->m_Pos_34;
    this->m_Free.Speed_y = this->m_Speed_40.y;
    this->m_Free.Speed_plus_y = this->m_Speed_plus_50.y;
    return 1;
  }
}

//======================================================================
// Esp40_Create
// FO: 0x001FA8A0 | RVA: 0x001FB4A0 | VA: 0x005FB4A0 | address: VERIFIED
// 1.1.0 FO: 0x001FA9D0 | RVA: 0x001FB5D0 | VA: 0x005FB5D0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp40_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp40::`vftable';
  return v1;
}

//======================================================================
// cEsp40::cEsp40_dtor
// FO: 0x001FA8E0 | RVA: 0x001FB4E0 | VA: 0x005FB4E0 | address: VERIFIED
// 1.1.0 FO: 0x001FAA10 | RVA: 0x001FB610 | VA: 0x005FB610 | code: same
// GameCube name: cEsp40::~cEsp40
// called by: nobody found
//======================================================================
cEsp40 *__thiscall cEsp40::cEsp40_dtor(cEsp40 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FFC_plusPi_6FD290
// FO: 0x006FC690 | RVA: 0x006FD290 | VA: 0x00AFD290 | address: VERIFIED
// 1.1.0 FO: 0x006FD9E0 | RVA: 0x006FE5E0 | VA: 0x00AFE5E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FFC_plusPi_6FD290()
{
  flt_857FFC = flt_802BEC + 3.141592741012573;
}
// 802BEC: using guessed type float flt_802BEC;
// 857FFC: using guessed type float flt_857FFC;

