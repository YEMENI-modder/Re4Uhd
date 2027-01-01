// game/esp0c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001F2050 .. 0x006FC470

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802738 = 1.5707964; // weak | EXE VA 0x00C01738 (1.1.0: 0x00C02738) VERIFIED
float flt_857FB0; // weak | EXE VA 0x00C54730 (1.1.0: 0x00C57FB0) VERIFIED

//======================================================================
// cEsp0c::cEsp0c
// FO: 0x001F2050 | RVA: 0x001F2C50 | VA: 0x005F2C50 | address: VERIFIED
// 1.1.0 FO: 0x001F2180 | RVA: 0x001F2D80 | VA: 0x005F2D80 | code: same
// called by: nobody found
//======================================================================
cEsp0c *__thiscall cEsp0c::cEsp0c(cEsp0c *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0c::`vftable';
  return this;
}

//======================================================================
// cEsp0c::move
// FO: 0x001F2080 | RVA: 0x001F2C80 | VA: 0x005F2C80 | address: VERIFIED
// 1.1.0 FO: 0x001F21B0 | RVA: 0x001F2DB0 | VA: 0x005F2DB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp0c::move(cEsp0c *this)
{
  uint8_t m_Col_start_r_88; // cl
  uint8_t m_Col_start_g_89; // dl
  double v4; // st6
  uint8_t m_Col_start_b_8A; // cl
  double v6; // st7
  uint8_t m_Col_start_a_8B; // dl
  float x; // ecx
  float y; // edx
  float z; // ecx
  ESPSEQ_CONTROL pSct; // [esp+4h] [ebp-20h] BYREF

  bzero(&pSct, 0x1Cu);
  m_Col_start_r_88 = this->m_Col_start_r_88;
  m_Col_start_g_89 = this->m_Col_start_g_89;
  v4 = this->m_Size_base_x_74 * 0.004999999888241291;
  *(_WORD *)((char *)&pSct.flags_0 + 1) |= 0x106u;
  pSct.field_10 = v4;
  pSct.color_R_18 = m_Col_start_r_88;
  m_Col_start_b_8A = this->m_Col_start_b_8A;
  v6 = 0.004999999888241291 * this->m_Size_base_y_78;
  pSct.color_G_19 = m_Col_start_g_89;
  pSct.field_14 = v6;
  m_Col_start_a_8B = this->m_Col_start_a_8B;
  pSct.color_B_1A = m_Col_start_b_8A;
  x = this->m_Speed_40.x;
  pSct.color_A_1B = m_Col_start_a_8B;
  y = this->m_Speed_40.y;
  pSct.field_4.x = x;
  z = this->m_Speed_40.z;
  pSct.field_4.y = y;
  pSct.field_4.z = z;
  if ( this->m_Free.bWater )
    EstSet_0(
      0,
      0xFFFFFFFF,
      &this->m_Pos_34,
      &this->m_Ang_5C,
      this->m_Free.EstOwner_wt,
      this->m_Free.EstNo_wt,
      this->m_Eff_core_4.Core_flg_0,
      this->m_Eff_core_4.Core_kind_2,
      this->m_Eff_core_4.Core_pEm_8,
      &pSct);
  else
    EstSet_0(
      0,
      0xFFFFFFFF,
      &this->m_Pos_34,
      &this->m_Ang_5C,
      this->m_Free.EstOwner,
      this->m_Free.EstNo,
      this->m_Eff_core_4.Core_flg_0,
      this->m_Eff_core_4.Core_kind_2,
      this->m_Eff_core_4.Core_pEm_8,
      &pSct);
  PushEsp(this);
}

//======================================================================
// cEsp0c::SetFreeWork
// FO: 0x001F21D0 | RVA: 0x001F2DD0 | VA: 0x005F2DD0 | address: VERIFIED
// 1.1.0 FO: 0x001F2300 | RVA: 0x001F2F00 | VA: 0x005F2F00 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp0c::SetFreeWork(cEsp0c *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cEspSeqTbl *v3; // edi
  cParts *m_pParts_2C; // eax
  int v6; // ecx
  double v8; // st7
  Vec *a3; // [esp+18h] [ebp-4h] BYREF

  v3 = pSeq;
  this->m_Free.EstOwner = pSeq->Work8[0];
  this->m_Free.EstNo = v3->Work8[1];
  this->m_Free.EstOwner_wt = v3->Work32[0];
  this->m_Free.EstNo_wt = v3->Work32[1];
  m_pParts_2C = this->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld )
  {
    cEsp::ApplyMatrix(this, m_pParts_2C->mat_C);
    this->m_pParts_2C = (cParts *)pEffParentWorld;
  }
  v6 = v3->Work8[2];
  if ( v3->Work8[2] )
  {
    if ( v3->Work8[2] == 1 )
    {
      this->m_Pos_34.y = cSatMgr::getFloor(&SatMgr, &this->m_Pos_34, &a3, 600.0, 100000.0, 0) + 65.0 + v3->Vec0_D8.y;
    }
    else
    {
      if ( v3->Work8[2] != 2 )
      {
LABEL_6:
        cLog::err_nullsubver(0, 0, "ESP0C : Type[%d] Invalid Trans.", v6);
        return 0;
      }
      this->m_Pos_34.y = cSatMgr::getFloor(&SatMgr, &this->m_Pos_34, &a3, 600.0, 100000.0, 0) + 65.0;
      if ( GetWaterHeight(&this->m_Pos_34, (float *)&pSeq) )
      {
        v8 = v3->Vec0_D8.y + *(float *)&pSeq;
        if ( this->m_Pos_34.y < v8 )
        {
          this->m_Pos_34.y = v8;
          this->m_Free.bWater = 1;
        }
      }
    }
  }
  v6 = v3->Work8[3];
  if ( v3->Work8[3] )
  {
    if ( v3->Work8[3] != 1 )
      goto LABEL_6;
    if ( EffAreaCheckInRoom(&this->m_Pos_34) )
      PushEsp(this);
  }
  return 1;
}

//======================================================================
// Esp0c_Create
// FO: 0x001F23B0 | RVA: 0x001F2FB0 | VA: 0x005F2FB0 | address: VERIFIED
// 1.1.0 FO: 0x001F24E0 | RVA: 0x001F30E0 | VA: 0x005F30E0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp0c_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp0c::`vftable';
  return v1;
}

//======================================================================
// cEsp0c::cEsp0c_dtor
// FO: 0x001F23F0 | RVA: 0x001F2FF0 | VA: 0x005F2FF0 | address: VERIFIED
// 1.1.0 FO: 0x001F2520 | RVA: 0x001F3120 | VA: 0x005F3120 | code: same
// GameCube name: cEsp0c::~cEsp0c
// called by: nobody found
//======================================================================
cEsp0c *__thiscall cEsp0c::cEsp0c_dtor(cEsp0c *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FB0_plusPi_6FD070
// FO: 0x006FC470 | RVA: 0x006FD070 | VA: 0x00AFD070 | address: VERIFIED
// 1.1.0 FO: 0x006FD7C0 | RVA: 0x006FE3C0 | VA: 0x00AFE3C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FB0_plusPi_6FD070()
{
  flt_857FB0 = flt_802738 + 3.141592741012573;
}
// 802738: using guessed type float flt_802738;
// 857FB0: using guessed type float flt_857FB0;

