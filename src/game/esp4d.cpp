// game/esp4d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001FD280 .. 0x006FC830

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802F8C = 1.5707964; // weak | EXE VA 0x00C01F8C (1.1.0: 0x00C02F8C) VERIFIED
float flt_858048; // weak | EXE VA 0x00C547C8 (1.1.0: 0x00C58048) VERIFIED

//======================================================================
// cEsp4d::cEsp4d
// FO: 0x001FD280 | RVA: 0x001FDE80 | VA: 0x005FDE80 | address: VERIFIED
// 1.1.0 FO: 0x001FD3B0 | RVA: 0x001FDFB0 | VA: 0x005FDFB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4d *cEsp4d::cEsp4d(cEsp4d *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4d::`vftable';
  return this;
}

//======================================================================
// cEsp4d::move
// FO: 0x001FD2B0 | RVA: 0x001FDEB0 | VA: 0x005FDEB0 | address: VERIFIED
// 1.1.0 FO: 0x001FD3E0 | RVA: 0x001FDFE0 | VA: 0x005FDFE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp4d::move(cEsp4d *this)
{
  double v2;
  uint32_t v3;
  uint32_t v4;
  float z;
  float y;
  double sinfRet;
  double cosfRet;
  bool flag;
  int v10;
  float v11;
  float pow;
  float v13;
  float v14;
  float rad;
  Vec pos;

  if ( cEsp::CommonMove(this) )
  {
    v2 = 1.0;
    v13 = 1.0;
    if ( this->m_Free.Type )
      v2 = -1.0;
    v14 = v2;
    if ( (this->m_Tool_flg_20 & 0x20000) != 0 )
      v14 = v14 * 4.0;
    v3 = 3;
    v10 = 5;
    do
    {
      v11 = (double)(v3 - 2) * 0.25 * (this->m_Size_mul_7C * this->m_Size_base_x_74);
      rad = 0.0;
      if ( v3 )
      {
        v4 = v3;
        do
        {
          z = this->m_Pos_34.z;
          y = this->m_Pos_34.y;
          pos.x = this->m_Pos_34.x;
          pos.y = y;
          pos.z = z;
          sinfRet = SINF(rad);
          pos.x = sinfRet * v11 + pos.x;
          cosfRet = COSF(rad);
          pos.z = cosfRet * v11 + pos.z;
          pow = this->m_Col_a_98 * 0.001000000047497451 * v13 * v14;
          AddWaterPower(&pos, pow);
          --v4;
          rad = rad + 6.283185482025146 / (double)v3;
        }
        while ( v4 );
      }
      ++v3;
      flag = v10-- == 1;
      v13 = v13 - 0.2;
    }
    while ( !flag );
  }
}

//======================================================================
// cEsp4d::SetFreeWork
// FO: 0x001FD460 | RVA: 0x001FE060 | VA: 0x005FE060 | address: VERIFIED
// 1.1.0 FO: 0x001FD590 | RVA: 0x001FE190 | VA: 0x005FE190 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp4d::SetFreeWork(cEsp4d *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v3;

  v3 = pSeq->Work8[0];
  this->m_Free.Type = v3;
  if ( v3 >= 2u )
  {
    cLog::err_nullsubver(0, 0, "ESP4D : Type[%d] is invalid.", v3);
    this->m_Free.Type = 0;
  }
  return 1;
}

//======================================================================
// Esp4d_Create
// FO: 0x001FD4B0 | RVA: 0x001FE0B0 | VA: 0x005FE0B0 | address: VERIFIED
// 1.1.0 FO: 0x001FD5E0 | RVA: 0x001FE1E0 | VA: 0x005FE1E0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp4d_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp4d::`vftable';
  return esp2;
}

//======================================================================
// cEsp4d::cEsp4d_dtor
// FO: 0x001FD4F0 | RVA: 0x001FE0F0 | VA: 0x005FE0F0 | address: VERIFIED
// 1.1.0 FO: 0x001FD620 | RVA: 0x001FE220 | VA: 0x005FE220 | code: same
// GameCube name: cEsp4d::~cEsp4d
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4d *cEsp4d::cEsp4d_dtor(cEsp4d *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// field_set_0x1D_1FE120
// FO: 0x001FD520 | RVA: 0x001FE120 | VA: 0x005FE120 | address: VERIFIED
// 1.1.0 FO: 0x001FD650 | RVA: 0x001FE250 | VA: 0x005FE250 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x1D_1FE120(uint32_t *this, int a2)
{
  *(this + 0x1D) = a2;
  return a2;
}

//======================================================================
// dynInit_flt_858048_plusPi_6FD430
// FO: 0x006FC830 | RVA: 0x006FD430 | VA: 0x00AFD430 | address: VERIFIED
// 1.1.0 FO: 0x006FDB80 | RVA: 0x006FE780 | VA: 0x00AFE780 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858048_plusPi_6FD430()
{
  flt_858048 = flt_802F8C + 3.141592741012573;
}

