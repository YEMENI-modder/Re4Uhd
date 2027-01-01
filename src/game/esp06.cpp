// game/esp06.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x001E9950 .. 0x006FC3B0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Esp06MoveTbl_675[2])(cEsp06 *pEsp) = { &esp06_Move00, &esp06_Move01 };
float flt_802590 = 1.5707964; // weak | EXE VA 0x00C01590 (1.1.0: 0x00C02590) VERIFIED
float flt_857F88; // weak | EXE VA 0x00C54708 (1.1.0: 0x00C57F88) VERIFIED

//======================================================================
// cEsp06::cEsp06
// FO: 0x001E9950 | RVA: 0x001EA550 | VA: 0x005EA550 | address: VERIFIED
// 1.1.0 FO: 0x001E9A80 | RVA: 0x001EA680 | VA: 0x005EA680 | code: same
// called by: nobody found
//======================================================================
cEsp06 *__thiscall cEsp06::cEsp06(cEsp06 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp06::`vftable';
  return this;
}

//======================================================================
// Esp06GetPathPos
// FO: 0x001E9980 | RVA: 0x001EA580 | VA: 0x005EA580 | address: VERIFIED
// 1.1.0 FO: 0x001E9AB0 | RVA: 0x001EA6B0 | VA: 0x005EA6B0 | code: same
// called by: esp06_CommonMove
//======================================================================
BOOL __usercall Esp06GetPathPos@<eax>(cEsp06 *pEsp@<esi>)
{
  BOOL HasWeight; // eax
  float dist; // [esp+0h] [ebp-Ch]
  uint16_t *p_PntNo; // [esp+4h] [ebp-8h]
  Vec *p_m_Pos_34; // [esp+8h] [ebp-4h]

  HasWeight = PathHasWeight(pEsp->m_Free.pPath);
  p_m_Pos_34 = &pEsp->m_Pos_34;
  p_PntNo = &pEsp->m_Free.PntNo;
  dist = pEsp->m_Free.Dist;
  if ( HasWeight && pEsp->m_pMod_24 )
    return PathGetPosEm(pEsp->m_Free.pPath, pEsp->m_pMod_24, dist, p_PntNo, p_m_Pos_34);
  else
    return PathGetPos(pEsp->m_Free.pPath, dist, p_PntNo, p_m_Pos_34);
}

//======================================================================
// esp06_CommonMove
// FO: 0x001E99F0 | RVA: 0x001EA5F0 | VA: 0x005EA5F0 | address: VERIFIED
// 1.1.0 FO: 0x001E9B20 | RVA: 0x001EA720 | VA: 0x005EA720 | code: same
// called by: esp06_Move00, esp06_Move01
//======================================================================
void __usercall esp06_CommonMove(cEsp06 *pEsp@<ecx>)
{
  cParts *m_pParts_2C; // ecx
  uint8_t m_Release_time_31; // al
  uint16_t m_Life_max_B8; // ax
  uint8_t StopCnt; // al
  int Flg; // eax
  double v7; // st7
  bool v8; // zf
  double v9; // st7
  double Dist; // [esp+Ch] [ebp-3Ch]
  float b[3][4]; // [esp+14h] [ebp-34h] BYREF

  m_pParts_2C = pEsp->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = pEsp->m_Release_time_31;
    if ( m_Release_time_31 != 0xFF && m_Release_time_31 <= (unsigned int)pEsp->m_Life_time_BA )
    {
      PSMTXMultVecSR(m_pParts_2C->mat_C, &pEsp->m_Free.LocalPos, &pEsp->m_Free.LocalPos);
      PSMTXMultVecSR(pEsp->m_pParts_2C->mat_C, &pEsp->m_Speed_40, &pEsp->m_Speed_40);
      PSMTXMultVecSR(pEsp->m_pParts_2C->mat_C, &pEsp->m_Speed_plus_50, &pEsp->m_Speed_plus_50);
      if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
      {
        RotMatrix(b, &pEsp->m_Ang_5C);
        PSMTXConcat(pEsp->m_pParts_2C->mat_C, b, b);
        Matrix2AxisAngle(b, &pEsp->m_Ang_5C);
      }
      PSMTXConcat(pEsp->m_pParts_2C->mat_C, pEsp->m_Free.PathMat, pEsp->m_Free.PathMat);
      pEsp->m_Free.Flg |= 0x80u;
      pEsp->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  if ( pEsp->m_Pos_start_cnt_B4 <= pEsp->m_Life_time_BA )
  {
    PSVECAdd(&pEsp->m_Free.LocalPos, &pEsp->m_Speed_40, &pEsp->m_Free.LocalPos);
    pEsp->m_Free.PathSpeed = pEsp->m_Free.PathAccele + pEsp->m_Free.PathSpeed;
    PSVECAdd(&pEsp->m_Speed_40, &pEsp->m_Speed_plus_50, &pEsp->m_Speed_40);
    PSVECScale(&pEsp->m_Speed_40, &pEsp->m_Speed_40, pEsp->m_D_speed_4C);
  }
  if ( pEsp->m_Size_start_cnt_B6 <= pEsp->m_Life_time_BA )
  {
    pEsp->m_Size_mul_7C = pEsp->m_Size_plus_80 + pEsp->m_Size_mul_7C;
    pEsp->m_Size_plus_80 = pEsp->m_D_size_plus_84 * pEsp->m_Size_plus_80;
    if ( pEsp->m_Size_mul_7C <= 0.0 )
      goto LABEL_11;
  }
  PSVECAdd(&pEsp->m_Ang_5C, &pEsp->m_Ang_plus_68, &pEsp->m_Ang_5C);
  if ( cEsp::ColorUpdate(pEsp) )
  {
    m_Life_max_B8 = pEsp->m_Life_max_B8;
    if ( !m_Life_max_B8 || m_Life_max_B8 > pEsp->m_Life_time_BA )
    {
      ++pEsp->m_Life_time_BA;
      if ( cEsp::AnmMove(pEsp) )
      {
        StopCnt = pEsp->m_Free.StopCnt;
        if ( StopCnt )
          pEsp->m_Free.StopCnt = StopCnt - 1;
        else
          pEsp->m_Free.Dist = pEsp->m_Free.PathSpeed + pEsp->m_Free.Dist;
        if ( Esp06GetPathPos(pEsp) )
        {
LABEL_30:
          if ( (pEsp->m_Free.Flg & 0x80u) != 0 )
            PSMTXMultVec(pEsp->m_Free.PathMat, &pEsp->m_Pos_34, &pEsp->m_Pos_34);
          PSVECAdd(&pEsp->m_Pos_34, &pEsp->m_Free.LocalPos, &pEsp->m_Pos_34);
          return;
        }
        Flg = pEsp->m_Free.Flg;
        if ( (Flg & 1) != 0 )
        {
          if ( pEsp->m_Free.PathSpeed <= 0.0 )
          {
            v7 = PathGetLength(pEsp->m_Free.pPath) + pEsp->m_Free.Dist;
          }
          else
          {
            Dist = pEsp->m_Free.Dist;
            v7 = Dist - PathGetLength(pEsp->m_Free.pPath);
          }
          pEsp->m_Free.Dist = v7;
          Esp06GetPathPos(pEsp);
          v8 = pEsp->m_Free.StopFrameRnd == 0;
          pEsp->m_Free.StopCnt = pEsp->m_Free.StopFrame;
          if ( !v8 )
            pEsp->m_Free.StopFrame += Rnd() % (__int16)pEsp->m_Free.StopFrameRnd;
          goto LABEL_30;
        }
        if ( (Flg & 2) != 0 )
        {
          v9 = 0.0;
          if ( pEsp->m_Free.PathSpeed > 0.0 )
            v9 = PathGetLength(pEsp->m_Free.pPath) - 0.1000000014901161;
          pEsp->m_Free.Dist = v9;
          Esp06GetPathPos(pEsp);
          pEsp->m_Free.Flg |= 4u;
          goto LABEL_30;
        }
      }
    }
LABEL_11:
    PushEsp(pEsp);
  }
}

//======================================================================
// esp06_Move00
// FO: 0x001E9DA0 | RVA: 0x001EA9A0 | VA: 0x005EA9A0 | address: VERIFIED
// 1.1.0 FO: 0x001E9ED0 | RVA: 0x001EAAD0 | VA: 0x005EAAD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl esp06_Move00(cEsp06 *pEsp)
{
  esp06_CommonMove(pEsp);
  pEsp->m_Rno0_18 = 1;
}

//======================================================================
// esp06_Move01
// FO: 0x001E9DC0 | RVA: 0x001EA9C0 | VA: 0x005EA9C0 | address: VERIFIED
// 1.1.0 FO: 0x001E9EF0 | RVA: 0x001EAAF0 | VA: 0x005EAAF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl esp06_Move01(cEsp06 *pEsp)
{
  esp06_CommonMove(pEsp);
}

//======================================================================
// cEsp06::move
// FO: 0x001E9DD0 | RVA: 0x001EA9D0 | VA: 0x005EA9D0 | address: VERIFIED
// 1.1.0 FO: 0x001E9F00 | RVA: 0x001EAB00 | VA: 0x005EAB00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp06::move(cEsp06 *this)
{
  Esp06MoveTbl_675[this->m_Rno0_18](this);
}

//======================================================================
// cEsp06::SetFreeWork
// FO: 0x001E9DF0 | RVA: 0x001EA9F0 | VA: 0x005EA9F0 | address: VERIFIED
// 1.1.0 FO: 0x001E9F20 | RVA: 0x001EAB20 | VA: 0x005EAB20 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp06::SetFreeWork(cEsp06 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  BOOL result; // eax
  float *v5; // ebx
  float y; // ecx
  float x; // eax
  float z; // edx
  double v9; // st7
  float v10; // ecx
  float v11; // eax
  float v12; // edx
  double Length; // st7
  double v14; // st7
  float v15; // [esp+20h] [ebp-44h]
  float v16; // [esp+20h] [ebp-44h]
  float v17; // [esp+20h] [ebp-44h]
  Vec src; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  this->m_Free.Owner = (unsigned __int8)pSeq->Work8[0];
  this->m_Free.PathId = pSeq->Work8[1];
  this->m_Free.Flg = pSeq->Work8[2];
  this->m_Free.PathSpeed = (float)pSeq->Work32[0];
  this->m_Free.PathAccele = (double)pSeq->Work32[1] * 0.1000000014901161;
  this->m_Free.PathSpeed = fRandSeed1_1(pRand_seed) * (double)pSeq->Work32[2] + this->m_Free.PathSpeed;
  this->m_Free.StopFrame = pSeq->hitType_FC;
  this->m_Free.StopFrameRnd = pSeq->estCall_FD;
  v15 = (float)pSeq->Work32[0];
  if ( 0.0 != v15 )
  {
    if ( v15 > 0.0 )
    {
      if ( this->m_Free.PathSpeed >= 0.0 )
        goto LABEL_6;
      goto LABEL_4;
    }
    if ( this->m_Free.PathSpeed > 0.0 )
LABEL_4:
      this->m_Free.PathSpeed = this->m_Free.PathSpeed * -1.0;
  }
LABEL_6:
  result = EspGetPathAddr(this->m_Free.Owner, this->m_Free.PathId);
  this->m_Free.pPath = (PATH_HEADER *)result;
  if ( !result )
    return result;
  this->m_Free.LocalPos = this->m_Pos_34;
  if ( 0.0 == pSeq->Vec1_E4.x && 0.0 == pSeq->Vec1_E4.y && pSeq->Vec1_E4.z == 0.0 )
  {
    v5 = this->m_Free.PathMat[0];
    PSMTXIdentity(this->m_Free.PathMat);
  }
  else
  {
    y = pSeq->Vec1_E4.y;
    x = pSeq->Vec1_E4.x;
    z = pSeq->Vec1_E4.z;
    this->m_Free.Flg |= 0x80u;
    src.x = x;
    src.y = y;
    src.z = z;
    PSVECScale(&src, &src, 0.017453292);
    v5 = this->m_Free.PathMat[0];
    RotMatrix(this->m_Free.PathMat, &src);
  }
  v9 = 0.0;
  if ( 0.0 != pSeq->Vec0_D8.x || 0.0 != pSeq->Vec0_D8.y || 0.0 != pSeq->Vec0_D8.z )
  {
    v10 = pSeq->Vec0_D8.y;
    v11 = pSeq->Vec0_D8.x;
    v12 = pSeq->Vec0_D8.z;
    this->m_Free.Flg |= 0x80u;
    src.x = v11;
    src.y = v10;
    src.z = v12;
    PSVECScale(&src, &src, 0.1);
    src.x = src.x + 1.0;
    src.y = src.y + 1.0;
    src.z = src.z + 1.0;
    PSMTXScale(m, src.x, src.y, src.z);
    PSMTXConcat((const float (*)[4])v5, m, (float (*)[4])v5);
    v9 = 0.0;
  }
  if ( v9 != pSeq->Vec2_F0.x || v9 != pSeq->Vec2_F0.y )
  {
    v16 = pSeq->Vec2_F0.x * 0.009999999776482582;
    v17 = fRandSeed0_1(pRand_seed) * (pSeq->Vec2_F0.y * 0.009999999776482582) + v16;
    v14 = v17;
    if ( v17 > 1.0 )
    {
      v17 = v14 - (double)(unsigned int)(__int64)v14;
      v14 = v17;
    }
    if ( v14 < 0.0 )
      v17 = v14 + (double)(unsigned int)(__int64)-v14 + 1.0;
    Length = PathGetLength(this->m_Free.pPath) * v17;
    goto LABEL_25;
  }
  if ( v9 > this->m_Free.PathSpeed )
  {
    Length = PathGetLength(this->m_Free.pPath);
LABEL_25:
    this->m_Free.Dist = Length;
  }
  return 1;
}

//======================================================================
// Esp06_Create
// FO: 0x001EA2A0 | RVA: 0x001EAEA0 | VA: 0x005EAEA0 | address: VERIFIED
// 1.1.0 FO: 0x001EA3D0 | RVA: 0x001EAFD0 | VA: 0x005EAFD0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp06_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp06::`vftable';
  return v1;
}

//======================================================================
// cEsp06::cEsp06_dtor
// FO: 0x001EA2E0 | RVA: 0x001EAEE0 | VA: 0x005EAEE0 | address: VERIFIED
// 1.1.0 FO: 0x001EA410 | RVA: 0x001EB010 | VA: 0x005EB010 | code: same
// GameCube name: cEsp06::~cEsp06
// called by: nobody found
//======================================================================
cEsp06 *__thiscall cEsp06::cEsp06_dtor(cEsp06 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp06::GetpFreeWork
// FO: 0x001EA310 | RVA: 0x001EAF10 | VA: 0x005EAF10 | address: VERIFIED
// 1.1.0 FO: 0x001EA440 | RVA: 0x001EB040 | VA: 0x005EB040 | code: same
// called by: nobody found
//======================================================================
ESP06_WK *__thiscall cEsp06::GetpFreeWork(cEsp06 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857F88_plusPi_6FCFB0
// FO: 0x006FC3B0 | RVA: 0x006FCFB0 | VA: 0x00AFCFB0 | address: VERIFIED
// 1.1.0 FO: 0x006FD700 | RVA: 0x006FE300 | VA: 0x00AFE300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F88_plusPi_6FCFB0()
{
  flt_857F88 = flt_802590 + 3.141592741012573;
}
// 802590: using guessed type float flt_802590;
// 857F88: using guessed type float flt_857F88;

