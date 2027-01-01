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
// call: __thiscall
//======================================================================
cEsp0c *cEsp0c::cEsp0c(cEsp0c *this)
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
// call: __thiscall
//======================================================================
void cEsp0c::move(cEsp0c *this)
{
  uint8_t Col_start_r;
  uint8_t Col_start_g;
  double v4;
  uint8_t Col_start_b;
  double Size_base_y;
  uint8_t Col_start_a;
  float x;
  float y;
  float z;
  ESPSEQ_CONTROL pSct;

  bzero(&pSct, 0x1Cu);
  Col_start_r = this->m_Col_start_r_88;
  Col_start_g = this->m_Col_start_g_89;
  v4 = this->m_Size_base_x_74 * 0.004999999888241291;
  *(uint16_t *)((char *)&pSct.flags_0 + 1) |= 0x106u;
  pSct.field_10 = v4;
  pSct.color_R_18 = Col_start_r;
  Col_start_b = this->m_Col_start_b_8A;
  Size_base_y = 0.004999999888241291 * this->m_Size_base_y_78;
  pSct.color_G_19 = Col_start_g;
  pSct.field_14 = Size_base_y;
  Col_start_a = this->m_Col_start_a_8B;
  pSct.color_B_1A = Col_start_b;
  x = this->m_Speed_40.x;
  pSct.color_A_1B = Col_start_a;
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
// call: __thiscall
//======================================================================
BOOL cEsp0c::SetFreeWork(cEsp0c *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cEspSeqTbl *espSeqTbl;
  cParts *pParts;
  int v6;
  double v8;
  Vec *vec2;

  espSeqTbl = pSeq;
  this->m_Free.EstOwner = pSeq->Work8[0];
  this->m_Free.EstNo = espSeqTbl->Work8[1];
  this->m_Free.EstOwner_wt = espSeqTbl->Work32[0];
  this->m_Free.EstNo_wt = espSeqTbl->Work32[1];
  pParts = this->m_pParts_2C;
  if ( pParts != pEffParentWorld )
  {
    cEsp::ApplyMatrix(this, pParts->mat_C);
    this->m_pParts_2C = (cParts *)pEffParentWorld;
  }
  v6 = espSeqTbl->Work8[2];
  if ( espSeqTbl->Work8[2] )
  {
    if ( espSeqTbl->Work8[2] == 1 )
    {
      this->m_Pos_34.y = cSatMgr::getFloor(&SatMgr, &this->m_Pos_34, &vec2, 600.0, 100000.0, 0) + 65.0 + espSeqTbl->Vec0_D8.y;
    }
    else
    {
      if ( espSeqTbl->Work8[2] != 2 )
      {
LABEL_6:
        cLog::err_nullsubver(0, 0, "ESP0C : Type[%d] Invalid Trans.", v6);
        return 0;
      }
      this->m_Pos_34.y = cSatMgr::getFloor(&SatMgr, &this->m_Pos_34, &vec2, 600.0, 100000.0, 0) + 65.0;
      if ( GetWaterHeight(&this->m_Pos_34, (float *)&pSeq) )
      {
        v8 = espSeqTbl->Vec0_D8.y + *(float *)&pSeq;
        if ( this->m_Pos_34.y < v8 )
        {
          this->m_Pos_34.y = v8;
          this->m_Free.bWater = 1;
        }
      }
    }
  }
  v6 = espSeqTbl->Work8[3];
  if ( espSeqTbl->Work8[3] )
  {
    if ( espSeqTbl->Work8[3] != 1 )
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
cEsp *Esp0c_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp0c::`vftable';
  return esp2;
}

//======================================================================
// cEsp0c::cEsp0c_dtor
// FO: 0x001F23F0 | RVA: 0x001F2FF0 | VA: 0x005F2FF0 | address: VERIFIED
// 1.1.0 FO: 0x001F2520 | RVA: 0x001F3120 | VA: 0x005F3120 | code: same
// GameCube name: cEsp0c::~cEsp0c
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp0c *cEsp0c::cEsp0c_dtor(cEsp0c *this, char a2)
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

