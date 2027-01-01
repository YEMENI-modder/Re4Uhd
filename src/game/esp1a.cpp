// game/esp1a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001F97C0 .. 0x006FC630

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802B28 = 1.5707964; // weak | EXE VA 0x00C01B28 (1.1.0: 0x00C02B28) VERIFIED
float flt_857FF0; // weak | EXE VA 0x00C54770 (1.1.0: 0x00C57FF0) VERIFIED

//======================================================================
// cEsp1a::cEsp1a
// FO: 0x001F97C0 | RVA: 0x001FA3C0 | VA: 0x005FA3C0 | address: VERIFIED
// 1.1.0 FO: 0x001F98F0 | RVA: 0x001FA4F0 | VA: 0x005FA4F0 | code: same
// called by: nobody found
//======================================================================
cEsp1a *__thiscall cEsp1a::cEsp1a(cEsp1a *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp1a::`vftable';
  return this;
}

//======================================================================
// cEsp1a::move
// FO: 0x001F97F0 | RVA: 0x001FA3F0 | VA: 0x005FA3F0 | address: VERIFIED
// 1.1.0 FO: 0x001F9920 | RVA: 0x001FA520 | VA: 0x005FA520 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp1a::move(cEsp1a *this)
{
  Vec *p_m_Pos_34; // ebx
  ESP1A_WK *p_m_Free; // esi
  cParts *m_pParts_2C; // eax
  float y; // eax
  float z; // ecx
  cParts *v7; // edi
  float scale; // [esp+0h] [ebp-84h]
  CAMERA *pCam; // [esp+10h] [ebp-74h]
  float pCama; // [esp+10h] [ebp-74h]
  float pCamb; // [esp+10h] [ebp-74h]
  Vec axb; // [esp+14h] [ebp-70h] BYREF
  Vec src; // [esp+20h] [ebp-64h] BYREF
  Vec b; // [esp+2Ch] [ebp-58h] BYREF
  Vec dst; // [esp+38h] [ebp-4Ch] BYREF
  Vec a; // [esp+44h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+50h] [ebp-34h] BYREF

  p_m_Pos_34 = &this->m_Pos_34;
  p_m_Free = &this->m_Free;
  PSVECSubtract(&this->m_Pos_34, &this->m_Free.Move_vec, &this->m_Pos_34);
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      pCam = &pG->Camera_74;
      m_pParts_2C = this->m_pParts_2C;
      if ( m_pParts_2C == pEffParentWorld )
      {
        y = p_m_Pos_34->y;
        z = p_m_Pos_34->z;
        dst.x = p_m_Pos_34->x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(m_pParts_2C->mat_C, p_m_Pos_34, &dst);
      }
      PSVECSubtract(&dst, &pCam->CamPoint_A4.Campos_0, &a);
      if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
      {
        a.z = 0.0;
        a.y = 0.0;
        a.x = 0.0;
      }
      else
      {
        PSVECNormalize(&a, &a);
      }
      CameraGetUpVec(pCam, &src);
      PSVECCrossProduct(&a, &src, &axb);
      scale = -p_m_Free->Dist.z;
      PSVECScale(&a, &p_m_Free->Move_vec, scale);
      pCama = fRand1_1() * p_m_Free->Dist.x;
      PSVECScale(&axb, &b, pCama);
      PSVECAdd(&p_m_Free->Move_vec, &b, &p_m_Free->Move_vec);
      pCamb = fRand1_1() * p_m_Free->Dist.y;
      PSVECScale(&src, &b, pCamb);
      PSVECAdd(&p_m_Free->Move_vec, &b, &p_m_Free->Move_vec);
      v7 = this->m_pParts_2C;
      if ( v7 != pEffParentWorld )
      {
        PSMTXInverse(v7->mat_C, inv);
        PSMTXMultVecSR(inv, &p_m_Free->Move_vec, &p_m_Free->Move_vec);
      }
      PSVECAdd(p_m_Pos_34, &p_m_Free->Move_vec, p_m_Pos_34);
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// get_angle
// FO: 0x001F9A30 | RVA: 0x001FA630 | VA: 0x005FA630 | address: VERIFIED
// 1.1.0 FO: 0x001F9B60 | RVA: 0x001FA760 | VA: 0x005FA760 | code: same
// called by: cEsp1a::SetFreeWork
//======================================================================
void __cdecl get_angle(Vec *vec, float *ang_x, float *ang_y)
{
  double v3; // st7
  float rad; // [esp+0h] [ebp-54h]
  float v5; // [esp+10h] [ebp-44h]
  float v6; // [esp+10h] [ebp-44h]
  Vec dst; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  v3 = 0.0;
  if ( 0.0 != vec->x || 0.0 != vec->z )
  {
    v5 = atan2f(vec->z, vec->x);
    v3 = v5;
  }
  *ang_y = v3;
  rad = -*ang_y;
  PSMTXRotRad(m, 0x79, rad);
  PSMTXMultVec(m, vec, &dst);
  if ( 0.0 == dst.y && 0.0 == dst.z )
  {
    *ang_x = 0.0;
  }
  else
  {
    v6 = atan2f(dst.z, dst.y);
    *ang_x = -v6;
  }
}

//======================================================================
// cEsp1a::SetFreeWork
// FO: 0x001F9B40 | RVA: 0x001FA740 | VA: 0x005FA740 | address: VERIFIED
// 1.1.0 FO: 0x001F9C70 | RVA: 0x001FA870 | VA: 0x005FA870 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp1a::SetFreeWork(cEsp1a *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t m_Release_time_31; // al
  cModel *m_pMod_24; // ecx
  int v6; // eax
  cParts *PartsPtr; // eax
  float x; // ecx
  float y; // edx
  float z; // ecx
  double v11; // st7
  double v12; // st7
  double v13; // st6
  double v15; // [esp+14h] [ebp-D0h]
  double scale; // [esp+14h] [ebp-D0h]
  float v17; // [esp+1Ch] [ebp-C8h]
  float v18; // [esp+1Ch] [ebp-C8h]
  float v19; // [esp+1Ch] [ebp-C8h]
  float v20; // [esp+1Ch] [ebp-C8h]
  Vec dst; // [esp+20h] [ebp-C4h] BYREF
  Vec a2; // [esp+2Ch] [ebp-B8h] BYREF
  Vec b; // [esp+38h] [ebp-ACh] BYREF
  Vec v; // [esp+44h] [ebp-A0h] BYREF
  float inv[3][4]; // [esp+50h] [ebp-94h] BYREF
  float m[3][4]; // [esp+80h] [ebp-64h] BYREF
  float v27[3][4]; // [esp+B0h] [ebp-34h] BYREF

  if ( this->m_pParts_2C == pEffParentWorld
    || (m_Release_time_31 = this->m_Release_time_31, m_Release_time_31 != 0xFF)
    && m_Release_time_31 > (unsigned int)this->m_Life_time_BA )
  {
    cLog::err_nullsubver(0, 0, "ESP1a : no parent!!");
    return 0;
  }
  else
  {
    m_pMod_24 = this->m_pMod_24;
    v6 = pSeq->Work8[0];
    if ( v6 >= m_pMod_24->nParts_102 )
    {
      cLog::err_nullsubver(0, 0, "ESP1a : Wk0 PartsNo > %d ", m_pMod_24->nParts_102);
      return 0;
    }
    else
    {
      PartsPtr = cModel::getPartsPtr(m_pMod_24, v6);
      x = pSeq->Pos_C.x;
      v.x = 0.0;
      this->m_Pos_34.x = x;
      y = pSeq->Pos_C.y;
      v.y = 0.0099999998;
      this->m_Pos_34.y = y;
      z = pSeq->Pos_C.z;
      v.z = 0.0;
      this->m_Pos_34.z = z;
      PSMTXMultVec(PartsPtr->mat_C, &v, &v);
      PSMTXInverse(this->m_pParts_2C->mat_C, inv);
      PSMTXMultVec(inv, &v, &v);
      get_angle(&v, &a2.x, &a2.y);
      a2.z = 0.0;
      RotMatrix(m, &a2);
      v11 = fRandSeed0_1(pRand_seed);
      v17 = (v11 + v11) * 3.141592741012573;
      v15 = SINF(v17) * pSeq->R_pos_18.z;
      b.x = fRandSeed0_1(pRand_seed) * v15;
      scale = COSF(v17) * pSeq->R_pos_18.z;
      b.y = fRandSeed0_1(pRand_seed) * scale;
      b.z = 0.0;
      PSMTXMultVec(m, &b, &b);
      PSVECAdd(&this->m_Pos_34, &b, &this->m_Pos_34);
      v18 = PSVECMag(&v);
      v12 = v18;
      v19 = pSeq->R_pos_18.x / v18;
      *((float *)&scale + 1) = pSeq->R_pos_18.y / v12;
      v13 = v19;
      v20 = 1.0 - v19;
      *((float *)&scale + 1) = v20 + *((float *)&scale + 1);
      *((float *)&scale + 1) = fRandSeed0_1(pRand_seed) * *((float *)&scale + 1) + v13;
      PSVECScale(&v, &dst, *((float *)&scale + 1));
      PSVECAdd(&this->m_Pos_34, &dst, &this->m_Pos_34);
      PSMTXMultVec(this->m_pParts_2C->mat_C, &this->m_Pos_34, &this->m_Pos_34);
      cModel::getPartsPtr(this->m_pMod_24, this->m_Parts_no_30);
      PSMTXIdentity(v27);
      low_RotMatrix(v27, &this->m_pMod_24->ang_A0);
      PSMTXMultVecSR(v27, &this->m_Speed_40, &this->m_Speed_40);
      PSMTXMultVecSR(v27, &this->m_Speed_plus_50, &this->m_Speed_plus_50);
      this->m_pParts_2C = (cParts *)pEffParentWorld;
      this->m_pMod_24 = 0;
      this->m_Free.Dist = pSeq->Vec0_D8;
      return 1;
    }
  }
}

//======================================================================
// Esp1a_Create
// FO: 0x001F9F50 | RVA: 0x001FAB50 | VA: 0x005FAB50 | address: VERIFIED
// 1.1.0 FO: 0x001FA080 | RVA: 0x001FAC80 | VA: 0x005FAC80 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp1a_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp1a::`vftable';
  return v1;
}

//======================================================================
// cEsp1a::cEsp1a_dtor
// FO: 0x001F9F90 | RVA: 0x001FAB90 | VA: 0x005FAB90 | address: VERIFIED
// 1.1.0 FO: 0x001FA0C0 | RVA: 0x001FACC0 | VA: 0x005FACC0 | code: same
// GameCube name: cEsp1a::~cEsp1a
// called by: nobody found
//======================================================================
cEsp1a *__thiscall cEsp1a::cEsp1a_dtor(cEsp1a *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp1a::GetpFreeWork
// FO: 0x001F9FC0 | RVA: 0x001FABC0 | VA: 0x005FABC0 | address: VERIFIED
// 1.1.0 FO: 0x001FA0F0 | RVA: 0x001FACF0 | VA: 0x005FACF0 | code: same
// called by: nobody found
//======================================================================
ESP1A_WK *__thiscall cEsp1a::GetpFreeWork(cEsp1a *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FF0_plusPi_6FD230
// FO: 0x006FC630 | RVA: 0x006FD230 | VA: 0x00AFD230 | address: VERIFIED
// 1.1.0 FO: 0x006FD980 | RVA: 0x006FE580 | VA: 0x00AFE580 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FF0_plusPi_6FD230()
{
  flt_857FF0 = flt_802B28 + 3.141592741012573;
}
// 802B28: using guessed type float flt_802B28;
// 857FF0: using guessed type float flt_857FF0;

