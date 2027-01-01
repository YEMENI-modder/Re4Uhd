// game/esp07.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x001EA320 .. 0x006FC3D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8025D0 = 1.5707964; // weak | EXE VA 0x00C015D0 (1.1.0: 0x00C025D0) VERIFIED
float flt_857F8C; // weak | EXE VA 0x00C5470C (1.1.0: 0x00C57F8C) VERIFIED

//======================================================================
// cEsp07::cEsp07
// FO: 0x001EA320 | RVA: 0x001EAF20 | VA: 0x005EAF20 | address: VERIFIED
// 1.1.0 FO: 0x001EA450 | RVA: 0x001EB050 | VA: 0x005EB050 | code: same
// called by: nobody found
//======================================================================
cEsp07 *__thiscall cEsp07::cEsp07(cEsp07 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp07::`vftable';
  return this;
}

//======================================================================
// Esp07_ChkGnd
// FO: 0x001EA350 | RVA: 0x001EAF50 | VA: 0x005EAF50 | address: VERIFIED
// 1.1.0 FO: 0x001EA480 | RVA: 0x001EB080 | VA: 0x005EB080 | code: same
// called by: Esp07_HitGnd, Esp07_HitGndLight
//======================================================================
void __usercall Esp07_ChkGnd(cEsp07 *pEsp@<esi>, float height)
{
  uint8_t SeType; // cl
  uint32_t EstCall; // eax
  float y; // ecx
  float z; // edx
  uint8_t GndEstNo; // al
  unsigned int GndEstOwner; // ecx
  uint8_t v8; // [esp-8h] [ebp-30h]
  void *Core_pEm_8; // [esp-4h] [ebp-2Ch]
  float v10; // [esp+8h] [ebp-20h]
  float v11; // [esp+8h] [ebp-20h]
  float v12; // [esp+8h] [ebp-20h]
  Vec v; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

  v10 = pEsp->m_Size_base_y_78 * 0.5 * pEsp->m_Size_mul_7C;
  if ( height > pEsp->m_Pos_34.y - v10 )
  {
    pEsp->m_Pos_34.y = height + v10;
    if ( pEsp->m_Free.SeType )
    {
      PSVECSubtract(&pG->Camera_74.CamPoint_A4.Campos_0, &pEsp->m_Pos_34, &v);
      v11 = PSVECMag(&v);
      SeType = pEsp->m_Free.SeType;
      if ( SeType == 3 || v11 < 8000.0 )
        EspCallSeType(SeType, &pEsp->m_Pos_34);
    }
    EstCall = pEsp->m_Free.EstCall;
    if ( EstCall == 1 || EstCall == 2 )
    {
      if ( 0.0 == pEsp->m_Speed_40.x && 0.0 == pEsp->m_Speed_40.z )
      {
        pAng.z = 0.0;
        pAng.y = 0.0;
        pAng.x = 0.0;
      }
      else
      {
        pAng.z = 0.0;
        pAng.x = 0.0;
        v12 = atan2f(pEsp->m_Speed_40.z, pEsp->m_Speed_40.x);
        pAng.y = v12;
      }
      y = pEsp->m_Pos_34.y;
      z = pEsp->m_Pos_34.z;
      v.x = pEsp->m_Pos_34.x;
      Core_pEm_8 = pEsp->m_Eff_core_4.Core_pEm_8;
      GndEstNo = pEsp->m_Free.GndEstNo;
      v.y = y;
      LOBYTE(y) = pEsp->m_Eff_core_4.Core_kind_2;
      v.y = height + 65.0;
      v8 = LOBYTE(y);
      GndEstOwner = pEsp->m_Free.GndEstOwner;
      v.z = z;
      EstSet_0(0, 0xFFFFFFFF, &v, &pAng, GndEstOwner, GndEstNo, pEsp->m_Eff_core_4.Core_flg_0, v8, Core_pEm_8, 0);
      EstCall = pEsp->m_Free.EstCall;
      if ( EstCall != 2 )
        goto LABEL_13;
    }
    if ( EstCall == 3 )
    {
LABEL_13:
      PushEsp(pEsp);
    }
    else
    {
      pEsp->m_Speed_40.x = pEsp->m_Free.RefRate.x * pEsp->m_Speed_40.x;
      pEsp->m_Speed_40.y = -pEsp->m_Free.RefRate.y * pEsp->m_Speed_40.y;
      pEsp->m_Speed_40.z = pEsp->m_Free.RefRate.x * pEsp->m_Speed_40.z;
      if ( PSVECMag(&pEsp->m_Speed_40) < 10.0 )
      {
        pEsp->m_Free.Flg = 1;
        PSVECScale(&pEsp->m_Speed_40, &pEsp->m_Speed_40, 0.0);
        PSVECScale(&pEsp->m_Speed_plus_50, &pEsp->m_Speed_plus_50, 0.0);
      }
    }
  }
}

//======================================================================
// Esp07_HitGndLight
// FO: 0x001EA5D0 | RVA: 0x001EB1D0 | VA: 0x005EB1D0 | address: VERIFIED
// 1.1.0 FO: 0x001EA700 | RVA: 0x001EB300 | VA: 0x005EB300 | code: same
// called by: cEsp07::move
//======================================================================
void __usercall Esp07_HitGndLight(cEsp07 *pEsp@<eax>)
{
  uint32_t Flg; // eax
  Vec *a3; // [esp+10h] [ebp-4h] BYREF

  Flg = pEsp->m_Free.Flg;
  if ( (Flg & 2) == 0 )
  {
    pEsp->m_Free.Flg = Flg | 2;
    pEsp->m_Free.GndHeight = cSatMgr::getFloor(&SatMgr, &pEsp->m_Pos_34, &a3, 600.0, 100000.0, 0);
  }
  Esp07_ChkGnd(pEsp, pEsp->m_Free.GndHeight);
}

//======================================================================
// Esp07_HitGnd
// FO: 0x001EA650 | RVA: 0x001EB250 | VA: 0x005EB250 | address: VERIFIED
// 1.1.0 FO: 0x001EA780 | RVA: 0x001EB380 | VA: 0x005EB380 | code: same
// called by: cEsp07::move
//======================================================================
void __usercall Esp07_HitGnd(cEsp07 *pEsp@<eax>)
{
  Vec *a3; // [esp+10h] [ebp-8h] BYREF
  float height; // [esp+14h] [ebp-4h]

  height = cSatMgr::getFloor(&SatMgr, &pEsp->m_Pos_34, &a3, 600.0, 100000.0, 0);
  Esp07_ChkGnd(pEsp, height);
}

//======================================================================
// Esp07_HitWall
// FO: 0x001EA6B0 | RVA: 0x001EB2B0 | VA: 0x005EB2B0 | address: VERIFIED
// 1.1.0 FO: 0x001EA7E0 | RVA: 0x001EB3E0 | VA: 0x005EB3E0 | code: same
// called by: cEsp07::move
//======================================================================
void __usercall Esp07_HitWall(cEsp07 *pEsp@<esi>)
{
  Vec *p_m_Speed_40; // ebx
  float y; // edx
  float z; // eax
  uint8_t SeType; // al
  uint32_t EstCall; // eax
  uint8_t WallEstNo; // dl
  unsigned int WallEstOwner; // eax
  float v8; // [esp+Ch] [ebp-50h]
  float v9; // [esp+Ch] [ebp-50h]
  float scale; // [esp+Ch] [ebp-50h]
  Vec src; // [esp+10h] [ebp-4Ch] BYREF
  Vec ab; // [esp+1Ch] [ebp-40h] BYREF
  Vec v13; // [esp+28h] [ebp-34h] BYREF
  Vec pCross; // [esp+34h] [ebp-28h] BYREF
  Vec a; // [esp+40h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+4Ch] [ebp-10h] BYREF

  p_m_Speed_40 = &pEsp->m_Speed_40;
  PSVECAdd(&pEsp->m_Pos_34, &pEsp->m_Speed_40, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &pEsp->m_Pos_34, &ab, &pCross, &a, (SAT_TYPE)0, 0) )
  {
    y = pCross.y;
    z = pCross.z;
    pEsp->m_Pos_34.x = pCross.x;
    pEsp->m_Pos_34.y = y;
    pEsp->m_Pos_34.z = z;
    PSVECAdd(&a, &pEsp->m_Pos_34, &pEsp->m_Pos_34);
    SeType = pEsp->m_Free.SeType;
    if ( SeType )
      EspCallSeType(SeType, &pEsp->m_Pos_34);
    EstCall = pEsp->m_Free.EstCall;
    if ( EstCall == 1 || EstCall == 2 )
    {
      if ( 0.0 == p_m_Speed_40->x && 0.0 == pEsp->m_Speed_40.z )
      {
        pAng.z = 0.0;
        pAng.y = 0.0;
        pAng.x = 0.0;
      }
      else
      {
        pAng.z = 0.0;
        pAng.x = 0.0;
        v8 = atan2f(pEsp->m_Speed_40.z, p_m_Speed_40->x);
        pAng.y = v8;
      }
      if ( a.y <= 0.9800000190734863 )
      {
        WallEstNo = pEsp->m_Free.WallEstNo;
        WallEstOwner = pEsp->m_Free.WallEstOwner;
      }
      else
      {
        WallEstNo = pEsp->m_Free.GndEstNo;
        WallEstOwner = pEsp->m_Free.GndEstOwner;
      }
      EstSet_0(
        0,
        0xFFFFFFFF,
        &pEsp->m_Pos_34,
        &pAng,
        WallEstOwner,
        WallEstNo,
        pEsp->m_Eff_core_4.Core_flg_0,
        pEsp->m_Eff_core_4.Core_kind_2,
        pEsp->m_Eff_core_4.Core_pEm_8,
        0);
      EstCall = pEsp->m_Free.EstCall;
      if ( EstCall != 2 )
        goto LABEL_14;
    }
    if ( EstCall == 3 )
    {
LABEL_14:
      PushEsp(pEsp);
    }
    else
    {
      v9 = RootSumSquare3(&pEsp->m_Speed_40);
      v13.x = -a.x;
      v13.y = -a.y;
      v13.z = -a.z;
      C_VECReflect(&pEsp->m_Speed_40, &v13, &src);
      scale = pEsp->m_Free.RefRate.y * v9;
      PSVECScale(&src, &pEsp->m_Speed_40, scale);
      PSVECScale(&pEsp->m_Ang_plus_68, &pEsp->m_Ang_plus_68, -0.80000001);
    }
  }
}

//======================================================================
// cEsp07::move
// FO: 0x001EA8F0 | RVA: 0x001EB4F0 | VA: 0x005EB4F0 | address: VERIFIED
// 1.1.0 FO: 0x001EAA20 | RVA: 0x001EB620 | VA: 0x005EB620 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp07::move(cEsp07 *this)
{
  uint32_t HitType; // eax
  uint32_t v3; // eax

  if ( cEsp::CommonMove(this) )
  {
    if ( (this->m_Free.Flg & 1) == 0 )
    {
      HitType = this->m_Free.HitType;
      if ( HitType )
      {
        v3 = HitType - 1;
        if ( v3 )
        {
          if ( v3 != 1 )
          {
            cLog::err_nullsubver(0, 0, "ESP_07 : HitType[%x] is invalid.", this->m_Free.HitType);
            PushEsp(this);
            return;
          }
          Esp07_HitWall(this);
        }
        else
        {
          Esp07_HitGnd(this);
        }
      }
      else
      {
        Esp07_HitGndLight(this);
      }
    }
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp07::SetFreeWork
// FO: 0x001EA980 | RVA: 0x001EB580 | VA: 0x005EB580 | address: VERIFIED
// 1.1.0 FO: 0x001EAAB0 | RVA: 0x001EB6B0 | VA: 0x005EB6B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp07::SetFreeWork(cEsp07 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  ESP07_WK *p_m_Free; // esi
  unsigned int hitType_FC; // ecx
  unsigned int estCall_FD; // edx
  uint8_t seType_FD; // al

  p_m_Free = &this->m_Free;
  this->m_Free.RefRate = pSeq->Vec0_D8;
  PSVECScale(&this->m_Free.RefRate, &this->m_Free.RefRate, 0.1);
  *(_DWORD *)&p_m_Free->GndEstOwner = *(_DWORD *)pSeq->Work8;
  hitType_FC = pSeq->hitType_FC;
  p_m_Free->HitType = hitType_FC;
  estCall_FD = pSeq->estCall_FD;
  p_m_Free->EstCall = estCall_FD;
  seType_FD = pSeq->seType_FD;
  p_m_Free->SeType = seType_FD;
  if ( hitType_FC < 3 )
  {
    if ( estCall_FD < 4 )
    {
      if ( seType_FD < 4u )
      {
        if ( !this->m_Life_max_B8 )
          this->m_Life_max_B8 = 0x80;
        return 1;
      }
      else
      {
        cLog::err_nullsubver(0, 0, "ESP_07 : SeType[%d] is invalid.", seType_FD);
        return 0;
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP_07 : EstCall[%x] is invalid.", estCall_FD);
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_07 : HitType[%x] is invalid.", hitType_FC);
    return 0;
  }
}

//======================================================================
// Esp07_Create
// FO: 0x001EAAD0 | RVA: 0x001EB6D0 | VA: 0x005EB6D0 | address: VERIFIED
// 1.1.0 FO: 0x001EAC00 | RVA: 0x001EB800 | VA: 0x005EB800 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp07_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp07::`vftable';
  return v1;
}

//======================================================================
// cEsp07::cEsp07_dtor
// FO: 0x001EAB10 | RVA: 0x001EB710 | VA: 0x005EB710 | address: VERIFIED
// 1.1.0 FO: 0x001EAC40 | RVA: 0x001EB840 | VA: 0x005EB840 | code: same
// GameCube name: cEsp07::~cEsp07
// called by: nobody found
//======================================================================
cEsp07 *__thiscall cEsp07::cEsp07_dtor(cEsp07 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp07::GetpFreeWork
// FO: 0x001EAB40 | RVA: 0x001EB740 | VA: 0x005EB740 | address: VERIFIED
// 1.1.0 FO: 0x001EAC70 | RVA: 0x001EB870 | VA: 0x005EB870 | code: same
// called by: nobody found
//======================================================================
ESP07_WK *__thiscall cEsp07::GetpFreeWork(cEsp07 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857F8C_plusPi_6FCFD0
// FO: 0x006FC3D0 | RVA: 0x006FCFD0 | VA: 0x00AFCFD0 | address: VERIFIED
// 1.1.0 FO: 0x006FD720 | RVA: 0x006FE320 | VA: 0x00AFE320 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F8C_plusPi_6FCFD0()
{
  flt_857F8C = flt_8025D0 + 3.141592741012573;
}
// 8025D0: using guessed type float flt_8025D0;
// 857F8C: using guessed type float flt_857F8C;

