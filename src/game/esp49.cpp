// game/esp49.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FC6C0 .. 0x006FC7B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802E8C = 1.5707964; // weak | EXE VA 0x00C01E8C (1.1.0: 0x00C02E8C) VERIFIED
float flt_858038; // weak | EXE VA 0x00C547B8 (1.1.0: 0x00C58038) VERIFIED

//======================================================================
// cEsp49::cEsp49
// FO: 0x001FC6C0 | RVA: 0x001FD2C0 | VA: 0x005FD2C0 | address: VERIFIED
// 1.1.0 FO: 0x001FC7F0 | RVA: 0x001FD3F0 | VA: 0x005FD3F0 | code: same
// called by: nobody found
//======================================================================
cEsp49 *__thiscall cEsp49::cEsp49(cEsp49 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp49::`vftable';
  return this;
}

//======================================================================
// cEsp49::move
// FO: 0x001FC6F0 | RVA: 0x001FD2F0 | VA: 0x005FD2F0 | address: VERIFIED
// 1.1.0 FO: 0x001FC820 | RVA: 0x001FD420 | VA: 0x005FD420 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp49::move(cEsp49 *this)
{
  cParts *m_pParts_2C; // ecx
  uint8_t m_Release_time_31; // al
  Vec *p_m_Pos_34; // edi
  float y; // ecx
  float z; // edx
  double v7; // st7
  float x; // ecx
  float v9; // edx
  float v10; // eax
  unsigned int EstOwner; // edx
  uint8_t Core_kind_2; // [esp-10h] [ebp-44h]
  void *Core_pEm_8; // [esp-Ch] [ebp-40h]
  float Ret; // [esp+4h] [ebp-30h] BYREF
  float v15; // [esp+8h] [ebp-2Ch]
  Vec pOfs; // [esp+Ch] [ebp-28h] BYREF
  Vec pAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  this->m_Col_a_98 = this->m_Free.Base_alpha;
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      this->m_Free.Base_alpha = this->m_Col_a_98;
      m_pParts_2C = this->m_pParts_2C;
      if ( m_pParts_2C == pEffParentWorld
        || (m_Release_time_31 = this->m_Release_time_31, m_Release_time_31 != 0xFF)
        && m_Release_time_31 > (unsigned int)this->m_Life_time_BA )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        p_m_Pos_34 = &this->m_Pos_34;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        p_m_Pos_34 = &this->m_Pos_34;
        PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
      }
      if ( GetWaterHeight(p_m_Pos_34, &Ret) )
      {
        v15 = Ret - this->m_Pos_34.y;
        v7 = v15;
        if ( this->m_Free.del_height <= (double)v15 )
        {
          if ( this->m_Free.fade_height > v7 )
          {
            v15 = (v7 - this->m_Free.del_height) / this->m_Free.fade_height;
            this->m_Col_a_98 = v15 * this->m_Col_a_98;
          }
        }
        else
        {
          if ( (this->m_Free.flag & 1) != 0 )
          {
            x = p_m_Pos_34->x;
            v9 = p_m_Pos_34->y;
            pAng.z = 0.0;
            v10 = p_m_Pos_34->z;
            pAng.y = 0.0;
            pAng.x = 0.0;
            pOfs.x = x;
            Core_pEm_8 = this->m_Eff_core_4.Core_pEm_8;
            LOBYTE(x) = this->m_Free.EstNo;
            pOfs.y = v9;
            Core_kind_2 = this->m_Eff_core_4.Core_kind_2;
            EstOwner = this->m_Free.EstOwner;
            pOfs.z = v10;
            EstSet_0(
              0,
              0xFFFFFFFF,
              &pOfs,
              &pAng,
              EstOwner,
              LOBYTE(x),
              this->m_Eff_core_4.Core_flg_0,
              Core_kind_2,
              Core_pEm_8,
              0);
          }
          PushEsp(this);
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
// cEsp49::SetFreeWork
// FO: 0x001FC8F0 | RVA: 0x001FD4F0 | VA: 0x005FD4F0 | address: VERIFIED
// 1.1.0 FO: 0x001FCA20 | RVA: 0x001FD620 | VA: 0x005FD620 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp49::SetFreeWork(cEsp49 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v4; // dl
  float pSeqa; // [esp+8h] [ebp+8h]

  this->m_Free.del_height = pSeq->Vec0_D8.x;
  pSeqa = pSeq->Vec0_D8.z;
  this->m_Free.fade_height = pSeqa;
  if ( this->m_Free.del_height > (double)pSeqa )
    this->m_Free.fade_height = this->m_Free.del_height;
  this->m_Free.EstOwner = pSeq->Work8[0];
  this->m_Free.EstNo = pSeq->Work8[1];
  v4 = pSeq->Work8[2];
  this->m_Free.flag = v4;
  if ( v4 <= 1u )
  {
    this->m_Free.Base_alpha = this->m_Col_a_98;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_49 : FLAG[%d] invalid.", v4);
    return 0;
  }
}

//======================================================================
// Esp49_Create
// FO: 0x001FC9B0 | RVA: 0x001FD5B0 | VA: 0x005FD5B0 | address: VERIFIED
// 1.1.0 FO: 0x001FCAE0 | RVA: 0x001FD6E0 | VA: 0x005FD6E0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp49_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp49::`vftable';
  return v1;
}

//======================================================================
// cEsp49::cEsp49_dtor
// FO: 0x001FC9F0 | RVA: 0x001FD5F0 | VA: 0x005FD5F0 | address: VERIFIED
// 1.1.0 FO: 0x001FCB20 | RVA: 0x001FD720 | VA: 0x005FD720 | code: same
// GameCube name: cEsp49::~cEsp49
// called by: nobody found
//======================================================================
cEsp49 *__thiscall cEsp49::cEsp49_dtor(cEsp49 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858038_plusPi_6FD3B0
// FO: 0x006FC7B0 | RVA: 0x006FD3B0 | VA: 0x00AFD3B0 | address: VERIFIED
// 1.1.0 FO: 0x006FDB00 | RVA: 0x006FE700 | VA: 0x00AFE700 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858038_plusPi_6FD3B0()
{
  flt_858038 = flt_802E8C + 3.141592741012573;
}
// 802E8C: using guessed type float flt_802E8C;
// 858038: using guessed type float flt_858038;

