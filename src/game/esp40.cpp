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
// call: __thiscall
//======================================================================
cEsp40 *cEsp40::cEsp40(cEsp40 *this)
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
// call: __thiscall
//======================================================================
void cEsp40::move(cEsp40 *this)
{
  uint8_t Release_time;
  uint8_t Release_time2;
  uint16_t Pos_start_cnt;
  double Ret2;
  float *mat;
  float Ret;
  Vec dst;
  float inv[3][4];

  if ( this->m_pParts_2C != pEffParentWorld )
  {
    Release_time = this->m_Release_time_31;
    if ( Release_time == 0xFF || Release_time - 1 > this->m_Life_time_BA )
      this->m_Pos_34 = this->m_Free.Base_Pos;
  }
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      if ( this->m_pParts_2C != pEffParentWorld )
      {
        Release_time2 = this->m_Release_time_31;
        if ( Release_time2 == 0xFF || Release_time2 > (uint32_t)this->m_Life_time_BA )
        {
          this->m_Free.Base_Pos = this->m_Pos_34;
          Pos_start_cnt = this->m_Pos_start_cnt_B4;
          if ( !Pos_start_cnt || Pos_start_cnt <= this->m_Life_time_BA )
          {
            this->m_Free.Pos_y = this->m_Free.Speed_y + this->m_Free.Pos_y;
            Ret = this->m_Free.Speed_plus_y + this->m_Free.Speed_y;
            Ret2 = Ret;
            this->m_Free.Speed_y = Ret;
            this->m_Free.Speed_y = Ret2 * this->m_D_speed_4C;
          }
          PSMTXMultVec(this->m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
          if ( GetWaterHeight(&dst, &Ret) )
          {
            mat = this->m_pParts_2C->mat_C[0];
            dst.y = this->m_Free.Ofs_y + Ret + this->m_Free.Pos_y;
            PSMTXInverse((const float (*)[4])mat, inv);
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
// call: __thiscall
//======================================================================
BOOL cEsp40::SetFreeWork(cEsp40 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cParts *pParts;
  uint8_t Release_time;
  float Ret;

  pParts = this->m_pParts_2C;
  if ( pParts != pEffParentWorld && !this->m_Release_time_31 )
  {
    cEsp::ApplyMatrix(this, pParts->mat_C);
    this->m_pParts_2C = (cParts *)pEffParentWorld;
  }
  if ( this->m_pParts_2C == pEffParentWorld
    || (Release_time = this->m_Release_time_31, Release_time != 0xFF)
    && Release_time > (uint32_t)this->m_Life_time_BA )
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
cEsp *Esp40_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp40::`vftable';
  return esp2;
}

//======================================================================
// cEsp40::cEsp40_dtor
// FO: 0x001FA8E0 | RVA: 0x001FB4E0 | VA: 0x005FB4E0 | address: VERIFIED
// 1.1.0 FO: 0x001FAA10 | RVA: 0x001FB610 | VA: 0x005FB610 | code: same
// GameCube name: cEsp40::~cEsp40
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp40 *cEsp40::cEsp40_dtor(cEsp40 *this, char a2)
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

