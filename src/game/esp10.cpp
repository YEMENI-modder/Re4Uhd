// game/esp10.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001F43F0 .. 0x006FC4F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802884 = 1.5707964; // weak | EXE VA 0x00C01884 (1.1.0: 0x00C02884) VERIFIED
float flt_857FC0; // weak | EXE VA 0x00C54740 (1.1.0: 0x00C57FC0) VERIFIED

//======================================================================
// cEsp10::cEsp10
// FO: 0x001F43F0 | RVA: 0x001F4FF0 | VA: 0x005F4FF0 | address: VERIFIED
// 1.1.0 FO: 0x001F4520 | RVA: 0x001F5120 | VA: 0x005F5120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp10 *cEsp10::cEsp10(cEsp10 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp10::`vftable';
  return this;
}

//======================================================================
// cEsp10::move
// FO: 0x001F4420 | RVA: 0x001F5020 | VA: 0x005F5020 | address: VERIFIED
// 1.1.0 FO: 0x001F4550 | RVA: 0x001F5150 | VA: 0x005F5150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp10::move(cEsp10 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// getFloor_attr
// FO: 0x001F4450 | RVA: 0x001F5050 | VA: 0x005F5050 | address: VERIFIED
// 1.1.0 FO: 0x001F4580 | RVA: 0x001F5180 | VA: 0x005F5180 | code: same
// called by: cEsp10::SetFreeWork
//======================================================================
float getFloor_attr(Vec *pos, Vec **ppNorm, float above_limit, float below_limit, uint32_t mask)
{
  uint32_t hitCheck2Ret;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  vec3.x = pos->x;
  vec3.y = pos->y + above_limit;
  vec3.z = pos->z;
  vec4.x = pos->x;
  vec4.y = pos->y - below_limit;
  vec4.z = pos->z;
  hitCheck2Ret = cSatMgr::hitCheck2(&SatMgr, &vec3, &vec4, &vec2, ppNorm, 0x40u, mask);
  if ( !hitCheck2Ret || (hitCheck2Ret & 4) != 0 )
    return -100000.0;
  else
    return vec2.y;
}

//======================================================================
// cEsp10::SetFreeWork
// FO: 0x001F4510 | RVA: 0x001F5110 | VA: 0x005F5110 | address: VERIFIED
// 1.1.0 FO: 0x001F4640 | RVA: 0x001F5240 | VA: 0x005F5240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp10::SetFreeWork(cEsp10 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cParts *pParts;
  double Floor_attr;
  cEspSeqTbl *espSeqTbl;
  double v8;
  Vec *ppNorm;
  float v10;

  pParts = this->m_pParts_2C;
  if ( pParts != pEffParentWorld )
  {
    cEsp::ApplyMatrix(this, pParts->mat_C);
    this->m_pParts_2C = (cParts *)pEffParentWorld;
  }
  Floor_attr = getFloor_attr(&this->m_Pos_34, &ppNorm, 600.0, 100000.0, 0);
  espSeqTbl = pSeq;
  v10 = Floor_attr + 65.0;
  this->m_Pos_34.y = pSeq->Vec0_D8.y + v10;
  if ( espSeqTbl->Work8[3] )
  {
    if ( espSeqTbl->Work8[3] == 1 )
    {
      if ( EffAreaCheckInRoom(&this->m_Pos_34) )
      {
        PushEsp(this);
        return 1;
      }
    }
    else
    {
      if ( espSeqTbl->Work8[3] != 2 )
      {
        cLog::err_nullsubver(0, 0, "ESP10 : Type[%d] Invalid Trans.", espSeqTbl->Work8[3]);
        return 0;
      }
      if ( GetWaterHeight(&this->m_Pos_34, (float *)&pSeq) )
      {
        v8 = espSeqTbl->Vec0_D8.y + *(float *)&pSeq;
        if ( this->m_Pos_34.y < v8 )
        {
          this->m_Pos_34.y = v8;
          return 1;
        }
      }
    }
  }
  return 1;
}

//======================================================================
// Esp10_Create
// FO: 0x001F4660 | RVA: 0x001F5260 | VA: 0x005F5260 | address: VERIFIED
// 1.1.0 FO: 0x001F4790 | RVA: 0x001F5390 | VA: 0x005F5390 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp10_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp10::`vftable';
  return esp2;
}

//======================================================================
// cEsp10::cEsp10_dtor
// FO: 0x001F46A0 | RVA: 0x001F52A0 | VA: 0x005F52A0 | address: VERIFIED
// 1.1.0 FO: 0x001F47D0 | RVA: 0x001F53D0 | VA: 0x005F53D0 | code: same
// GameCube name: cEsp10::~cEsp10
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp10 *cEsp10::cEsp10_dtor(cEsp10 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp10::GetpFreeWork
// FO: 0x001F46D0 | RVA: 0x001F52D0 | VA: 0x005F52D0 | address: VERIFIED
// 1.1.0 FO: 0x001F4800 | RVA: 0x001F5400 | VA: 0x005F5400 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP10_WK *cEsp10::GetpFreeWork(cEsp10 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FC0_plusPi_6FD0F0
// FO: 0x006FC4F0 | RVA: 0x006FD0F0 | VA: 0x00AFD0F0 | address: VERIFIED
// 1.1.0 FO: 0x006FD840 | RVA: 0x006FE440 | VA: 0x00AFE440 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FC0_plusPi_6FD0F0()
{
  flt_857FC0 = flt_802884 + 3.141592741012573;
}

