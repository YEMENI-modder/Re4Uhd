// game/em_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 60 | FO 0x001B1F20 .. 0x006FC090

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_80141C = 1.5707964; // weak | EXE VA 0x00C0041C (1.1.0: 0x00C0141C) VERIFIED
uint32_t No_drop_cnt; // EXE VA 0x00C5382C (1.1.0: 0x00C570AC) LIKELY
uint32_t No_drop_cnt2; // EXE VA 0x00C53830 (1.1.0: 0x00C570B0) LIKELY
Vec adjust_add; // EXE VA 0x00C53834 (1.1.0: 0x00C570B4) LIKELY
float flt_8570C0; // weak | EXE VA 0x00C53840 (1.1.0: 0x00C570C0) VERIFIED

//======================================================================
// Em_R0_Scenario
// FO: 0x001B1F20 | RVA: 0x001B2B20 | VA: 0x005B2B20 | address: VERIFIED
// 1.1.0 FO: 0x001B2050 | RVA: 0x001B2C50 | VA: 0x005B2C50 | code: same
// called by: nobody found
//======================================================================
void __cdecl Em_R0_Scenario(cEm *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// EmGetDmPos
// FO: 0x001B1F40 | RVA: 0x001B2B40 | VA: 0x005B2B40 | address: VERIFIED
// 1.1.0 FO: 0x001B2070 | RVA: 0x001B2C70 | VA: 0x005B2C70 | code: same
// called by: EmDmBloodSet, EmDmBloodSet2, EmDmBloodSet3, EmPlBloodSet2, R213ChainDamageCheck, R213SuMove, R238SuMove, cObjRobo::R0WaitGondola (+14 more)
//======================================================================
BOOL __cdecl EmGetDmPos(cEm *pEm, Vec *pPos, Vec *pAng)
{
  YARARE_INFO *m_pDamageYarare_18; // esi
  uint16_t flag_24; // ax
  int v6; // edi
  int16_t parts_no_26; // ax
  char *PartsPtr; // eax
  double height_1C; // st7
  const float *v10; // edi
  double x; // st7
  int v12; // [esp+14h] [ebp-B8h]
  float scale; // [esp+1Ch] [ebp-B0h]
  Vec ab; // [esp+20h] [ebp-ACh] BYREF
  Vec v; // [esp+2Ch] [ebp-A0h] BYREF
  Vec b; // [esp+38h] [ebp-94h] BYREF
  Vec v17; // [esp+44h] [ebp-88h] BYREF
  Vec a; // [esp+50h] [ebp-7Ch] BYREF
  Vec src; // [esp+5Ch] [ebp-70h] BYREF
  float inv[3][4]; // [esp+68h] [ebp-64h] BYREF
  float dst[3][4]; // [esp+98h] [ebp-34h] BYREF

  m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !m_pDamageYarare_18 )
    return 0;
  flag_24 = m_pDamageYarare_18->flag_24;
  if ( (flag_24 & 0x4000) != 0 )
  {
    *pPos = m_pDamageYarare_18->cross_C;
    pAng->x = 0.0;
    pAng->y = GetXZAngle(pPos, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
  else
  {
    if ( (flag_24 & 6) != 0 )
    {
      v6 = ~(_BYTE)flag_24 & 2;
      v12 = v6;
    }
    else
    {
      v12 = 1;
      v6 = 1;
    }
    parts_no_26 = m_pDamageYarare_18->parts_no_26;
    if ( parts_no_26 )
      PartsPtr = (char *)cModel::getPartsPtr(pEm, parts_no_26 - 1);
    else
      PartsPtr = (char *)pEm;
    b = m_pDamageYarare_18->offset_0;
    a = m_pDamageYarare_18->offset_0;
    height_1C = m_pDamageYarare_18->height_1C;
    if ( v6 )
    {
      if ( v6 == 2 )
        a.z = height_1C + a.z;
      else
        a.y = height_1C + a.y;
    }
    else
    {
      a.x = height_1C + a.x;
    }
    v10 = (const float *)(PartsPtr + 0xC);
    PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &a, &a);
    PSMTXMultVec((const float (*)[4])v10, &b, &b);
    PSVECAdd(&a, &b, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v.x = 0.0;
    v.y = 0.0;
    v.z = m_pDamageYarare_18->radius_18;
    PSMTXMultVecSR((const float (*)[4])v10, &v, &v);
    scale = PSVECMag(&v);
    PSMTXCopy((const float (*)[4])v10, dst);
    TransMatrix(dst, &b);
    if ( !PSMTXInverse(dst, inv) )
      PSMTXIdentity(inv);
    PSMTXMultVec(inv, &pEm->m_DmgInfo_328.m_PosFrom_8, &v17);
    if ( v12 )
    {
      x = v17.x;
      src.x = v17.x;
      if ( v12 == 2 )
      {
        src.y = v17.y;
        src.z = 0.0;
        if ( 0.0 == x && v17.y == 0.0 )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.z = v17.z;
        if ( v17.z < 0.0 )
          src.z = 0.0;
        if ( m_pDamageYarare_18->height_1C < (double)v17.z )
          src.z = m_pDamageYarare_18->height_1C;
      }
      else
      {
        src.y = 0.0;
        src.z = v17.z;
        if ( 0.0 == x && 0.0 == v17.z )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.y = v17.y;
        if ( v17.y < 0.0 )
          src.y = 0.0;
        if ( m_pDamageYarare_18->height_1C < (double)v17.y )
          src.y = m_pDamageYarare_18->height_1C;
      }
    }
    else
    {
      src.x = 0.0;
      src.y = v17.y;
      src.z = v17.z;
      if ( 0.0 == v17.y && v17.z == 0.0 )
        src.y = 1.0;
      PSVECNormalize(&src, &src);
      PSVECScale(&src, &src, scale);
      src.x = v17.x;
      if ( v17.x < 0.0 )
        src.x = 0.0;
      if ( m_pDamageYarare_18->height_1C < (double)v17.x )
        src.x = m_pDamageYarare_18->height_1C;
    }
    PSMTXMultVec(dst, &src, pPos);
    pAng->x = 0.0;
    pAng->y = GetXZAngle(&ab, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
}

//======================================================================
// EmGetDmPosPL
// FO: 0x001B2470 | RVA: 0x001B3070 | VA: 0x005B3070 | address: VERIFIED
// 1.1.0 FO: 0x001B25A0 | RVA: 0x001B31A0 | VA: 0x005B31A0 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl EmGetDmPosPL(cEm *pEm, Vec *pPos, Vec *pAng)
{
  YARARE_INFO *m_pDamageYarare_18; // esi
  uint16_t flag_24; // ax
  int v6; // edi
  int16_t parts_no_26; // ax
  char *PartsPtr; // eax
  double height_1C; // st7
  const float *v10; // edi
  double x; // st7
  int v12; // [esp+14h] [ebp-B8h]
  float scale; // [esp+1Ch] [ebp-B0h]
  Vec ab; // [esp+20h] [ebp-ACh] BYREF
  Vec v; // [esp+2Ch] [ebp-A0h] BYREF
  Vec b; // [esp+38h] [ebp-94h] BYREF
  Vec v17; // [esp+44h] [ebp-88h] BYREF
  Vec a; // [esp+50h] [ebp-7Ch] BYREF
  Vec src; // [esp+5Ch] [ebp-70h] BYREF
  float inv[3][4]; // [esp+68h] [ebp-64h] BYREF
  float dst[3][4]; // [esp+98h] [ebp-34h] BYREF

  m_pDamageYarare_18 = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !m_pDamageYarare_18 )
    return 0;
  flag_24 = m_pDamageYarare_18->flag_24;
  if ( (flag_24 & 0x4000) != 0 )
  {
    *pPos = m_pDamageYarare_18->cross_C;
    pAng->x = 0.0;
    pAng->y = GetXZAngle(pPos, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
  else
  {
    if ( (flag_24 & 6) != 0 )
    {
      v6 = ~(_BYTE)flag_24 & 2;
      v12 = v6;
    }
    else
    {
      v12 = 1;
      v6 = 1;
    }
    parts_no_26 = m_pDamageYarare_18->parts_no_26;
    if ( parts_no_26 )
      PartsPtr = (char *)cModel::getPartsPtr(pEm, parts_no_26 - 1);
    else
      PartsPtr = (char *)pEm;
    b = m_pDamageYarare_18->offset_0;
    a = m_pDamageYarare_18->offset_0;
    height_1C = m_pDamageYarare_18->height_1C;
    if ( v6 )
    {
      if ( v6 == 2 )
        a.z = height_1C + a.z;
      else
        a.y = height_1C + a.y;
    }
    else
    {
      a.x = height_1C + a.x;
    }
    v10 = (const float *)(PartsPtr + 0xC);
    PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &a, &a);
    PSMTXMultVec((const float (*)[4])v10, &b, &b);
    PSVECAdd(&a, &b, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v.x = 0.0;
    v.y = 0.0;
    v.z = m_pDamageYarare_18->radius_18;
    PSMTXMultVecSR((const float (*)[4])v10, &v, &v);
    scale = PSVECMag(&v);
    PSMTXCopy((const float (*)[4])v10, dst);
    TransMatrix(dst, &b);
    if ( !PSMTXInverse(dst, inv) )
      PSMTXIdentity(inv);
    PSMTXMultVec(inv, &pEm->m_DmgInfo_328.m_PosFrom_8, &v17);
    if ( v12 )
    {
      x = v17.x;
      src.x = v17.x;
      if ( v12 == 2 )
      {
        src.y = v17.y;
        src.z = 0.0;
        if ( 0.0 == x && v17.y == 0.0 )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.z = v17.z;
        if ( v17.z < 0.0 )
          src.z = 0.0;
        if ( m_pDamageYarare_18->height_1C < (double)v17.z )
          src.z = m_pDamageYarare_18->height_1C;
      }
      else
      {
        src.y = 0.0;
        src.z = v17.z;
        if ( 0.0 == x && 0.0 == v17.z )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.y = v17.y;
        if ( v17.y < 0.0 )
          src.y = 0.0;
        if ( m_pDamageYarare_18->height_1C < (double)v17.y )
          src.y = m_pDamageYarare_18->height_1C;
      }
    }
    else
    {
      src.x = 0.0;
      src.y = v17.y;
      src.z = v17.z;
      if ( 0.0 == v17.y && v17.z == 0.0 )
        src.y = 1.0;
      PSVECNormalize(&src, &src);
      PSVECScale(&src, &src, scale);
      src.x = v17.x;
      if ( v17.x < 0.0 )
        src.x = 0.0;
      if ( m_pDamageYarare_18->height_1C < (double)v17.x )
        src.x = m_pDamageYarare_18->height_1C;
    }
    PSMTXMultVec(dst, &src, pPos);
    pAng->x = 0.0;
    pAng->y = GetXZAngle(&ab, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
}

//======================================================================
// EmDmBloodSet
// FO: 0x001B29A0 | RVA: 0x001B35A0 | VA: 0x005B35A0 | address: VERIFIED
// 1.1.0 FO: 0x001B2AD0 | RVA: 0x001B36D0 | VA: 0x005B36D0 | code: same
// called by: em09DmCk, em30DmCk, em34DmCk
//======================================================================
void __cdecl EmDmBloodSet(cEm *pEm)
{
  Vec pAng; // [esp+4h] [ebp-28h] BYREF
  Vec pPos; // [esp+10h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+1Ch] [ebp-10h] BYREF

  if ( EmGetDmPos(pEm, &pPos, &pAng) )
  {
    switch ( pEm->m_DmgInfo_328.m_Wep_6 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 0xBu:
      case 0xCu:
      case 0x10u:
      case 0x11u:
      case 0x1Bu:
      case 0x1Du:
      case 0x26u:
      case 0x27u:
      case 0x2Bu:
        EstSet_0(0, 0xFFFFFFFF, &pPos, &pAng, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        if ( (Rnd() & 1) != 0 )
        {
          pOfs.x = fRand1_1() * 150.0 + pPos.x;
          pOfs.y = fRand1_1() * 150.0 + pPos.y;
          pOfs.z = fRand1_1() * 150.0 + pPos.z;
          EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        if ( (Rnd() & 1) != 0 )
        {
          pOfs.x = fRand1_1() * 150.0 + pPos.x;
          pOfs.y = fRand1_1() * 150.0 + pPos.y;
          pOfs.z = fRand1_1() * 150.0 + pPos.z;
          EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        break;
      default:
        EstSet_0(0, 0xFFFFFFFF, &pPos, &pAng, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        pOfs.x = fRand1_1() * 200.0 + pPos.x;
        pOfs.y = fRand0_1() * 200.0 + pPos.y + 200.0;
        pOfs.z = fRand1_1() * 200.0 + pPos.z;
        EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        pOfs.x = fRand1_1() * 250.0 + pPos.x;
        pOfs.y = fRand0_1() * 150.0 + pPos.y - 150.0;
        pOfs.z = fRand1_1() * 150.0 + pPos.z;
        EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        pOfs.x = fRand1_1() * 150.0 + pPos.x;
        pOfs.y = fRand0_1() * 150.0 + pPos.y - 150.0;
        pOfs.z = fRand1_1() * 250.0 + pPos.z;
        EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        break;
    }
  }
}

//======================================================================
// EmDmBloodSet2
// FO: 0x001B2CF0 | RVA: 0x001B38F0 | VA: 0x005B38F0 | address: VERIFIED
// 1.1.0 FO: 0x001B2E20 | RVA: 0x001B3A20 | VA: 0x005B3A20 | code: same
// called by: Obj41DmCk, PlWepHitCheck2, R213ChainDamageCheck, R213SuMove, R238SuMove, R334_calcWeaponDamage_4253D0, R51e_LeonVsSaddler_setup_3C8CC0, cEmTree::move (+58 more)
//======================================================================
void __cdecl EmDmBloodSet2(
        cEm *pEm,
        uint32_t est_id,
        uint32_t est_no,
        uint32_t mode,
        ESP_CORE_FLG esp_core_flg,
        uint32_t core_kind)
{
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  if ( EmGetDmPos(pEm, &pPos, &pAng) )
  {
    if ( mode )
    {
      pPos.x = fRand1_1() * 50.0 + pPos.x;
      pPos.y = fRand1_1() * 50.0 + pPos.y;
      pPos.z = fRand1_1() * 50.0 + pPos.z;
    }
    EstSet_0(0, 0xFFFFFFFF, &pPos, &pAng, est_id, est_no, esp_core_flg, core_kind, pEm, 0);
  }
}

//======================================================================
// EmDmBloodSet3
// FO: 0x001B2DB0 | RVA: 0x001B39B0 | VA: 0x005B39B0 | address: VERIFIED
// 1.1.0 FO: 0x001B2EE0 | RVA: 0x001B3AE0 | VA: 0x005B3AE0 | code: same
// called by: cEmWindow::DmCk
//======================================================================
void __cdecl EmDmBloodSet3(
        cEm *pEm,
        uint32_t est_id,
        uint32_t est_no,
        uint32_t mode,
        ESP_CORE_FLG esp_core_flg,
        uint32_t core_kind)
{
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+10h] [ebp-10h] BYREF

  if ( EmGetDmPos(pEm, &pPos, &pAng) )
  {
    if ( mode )
    {
      pPos.x = fRand1_1() * 50.0 + pPos.x;
      pPos.y = fRand1_1() * 50.0 + pPos.y;
      pPos.z = fRand1_1() * 50.0 + pPos.z;
    }
    EstSet_0(0, 0xFFFFFFFF, &pPos, &pEm->ang_A0, est_id, est_no, esp_core_flg, core_kind, pEm, 0);
  }
}

//======================================================================
// EmPlBloodSet
// FO: 0x001B2E80 | RVA: 0x001B3A80 | VA: 0x005B3A80 | address: VERIFIED
// 1.1.0 FO: 0x001B2FB0 | RVA: 0x001B3BB0 | VA: 0x005B3BB0 | code: same
// called by: em29AtkCk, em29_R1_AtkRush, em34AtkCk, em35AtkCk, em35_R1_br_Critical
//======================================================================
void __cdecl EmPlBloodSet(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  YARARE_INFO *p_yarare_344; // esi
  cParts *PartsPtr; // eax
  double y; // st7
  double v8; // st7
  double v9; // st7
  float v10; // [esp+8h] [ebp-6Ch]
  float v11; // [esp+Ch] [ebp-68h]
  Vec vec; // [esp+10h] [ebp-64h] BYREF
  Vec v; // [esp+1Ch] [ebp-58h] BYREF
  Vec a2; // [esp+28h] [ebp-4Ch] BYREF
  Vec src; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  p_yarare_344 = &pPL->yarare_344;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  y = pPos->y;
  vec = PartsPtr->world_70;
  v11 = y - vec.y;
  v8 = p_yarare_344->height_1C * 0.5;
  if ( v11 > v8 )
    v11 = v8;
  v9 = -(p_yarare_344->height_1C * 0.699999988079071);
  if ( v11 < v9 )
    v11 = v9;
  v.x = 0.0;
  v.y = 0.0;
  v.z = p_yarare_344->radius_18;
  PSMTXMultVecSR(PartsPtr->mat_C, &v, &v);
  v10 = PSVECMag(&v);
  a2.x = 0.0;
  a2.y = GetXZAngle(&vec, pPos);
  a2.z = 0.0;
  RotMatrix(m, &a2);
  TransMatrix(m, &vec);
  src.x = 0.0;
  src.y = v11;
  src.z = v10 * 0.5;
  src.y = fRand1_1() * 50.0 + v11;
  src.x = fRand1_1() * 50.0 + src.x;
  PSMTXMultVec(m, &src, &src);
  if ( eff_id == 0xFF || est_id == 0xFF )
  {
    if ( type == 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, &src, &a2, eff_id, est_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
}

//======================================================================
// EmPlBloodSet2
// FO: 0x001B30E0 | RVA: 0x001B3CE0 | VA: 0x005B3CE0 | address: VERIFIED
// 1.1.0 FO: 0x001B3210 | RVA: 0x001B3E10 | VA: 0x005B3E10 | code: same
// called by: Obj41AtkCk, cEm4e_gatlingGunFire, em09AtkCk, em10AtkCk, em10GatlingHitCk, em24AtkCk, em25AtkCk, em26AtkCk (+30 more)
//======================================================================
void __cdecl EmPlBloodSet2(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  Vec pPosa; // [esp+0h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+Ch] [ebp-10h] BYREF

  if ( EmGetDmPos(pPL, &pPosa, &pAng) )
  {
    if ( eff_id == 0xFF || est_id == 0xFF )
    {
      if ( type == 1 )
      {
        EstSet_0(0, 0xFFFFFFFF, &pPosa, &pAng, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, &pPosa, &pAng, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, &pPosa, &pAng, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pPosa, &pAng, eff_id, est_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// EmSubBloodSet
// FO: 0x001B3200 | RVA: 0x001B3E00 | VA: 0x005B3E00 | address: VERIFIED
// 1.1.0 FO: 0x001B3330 | RVA: 0x001B3F30 | VA: 0x005B3F30 | code: same
// called by: em10AtkCk, em25AtkCk, em29AtkCk, em2cAtkCk, em2dAtkCk, em32AtkCk2, em34AtkCk, em35AtkCk (+11 more)
//======================================================================
void __cdecl EmSubBloodSet(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  YARARE_INFO *p_yarare_344; // esi
  cParts *PartsPtr; // eax
  double v7; // st7
  double v8; // st7
  float v9; // [esp+4h] [ebp-5Ch]
  Vec dst; // [esp+8h] [ebp-58h] BYREF
  Vec a2; // [esp+14h] [ebp-4Ch] BYREF
  Vec src; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( pSUB && pG->subCostume_4FCB != 2 )
  {
    p_yarare_344 = &pSUB->yarare_344;
    PartsPtr = cModel::getPartsPtr(pSUB, 0);
    PSMTXMultVec(PartsPtr->mat_C, &p_yarare_344->offset_0, &dst);
    v9 = pPos->y - dst.y;
    v7 = p_yarare_344->height_1C * 0.699999988079071;
    if ( v9 > v7 )
      v9 = v7;
    v8 = -v7;
    if ( v9 < v8 )
      v9 = v8;
    a2.x = 0.0;
    a2.y = GetXZAngle(&dst, pPos);
    a2.z = 0.0;
    RotMatrix(m, &a2);
    TransMatrix(m, &dst);
    src.x = 0.0;
    src.y = v9;
    src.z = p_yarare_344->radius_18 * 0.5;
    PSMTXMultVec(m, &src, &src);
    if ( eff_id == 0xFF || est_id == 0xFF )
    {
      if ( type == 1 )
      {
        EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, &src, &a2, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &a2, eff_id, est_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// emLineSphereCk
// FO: 0x001B3410 | RVA: 0x001B4010 | VA: 0x005B4010 | address: VERIFIED
// 1.1.0 FO: 0x001B3540 | RVA: 0x001B4140 | VA: 0x005B4140 | code: same
// called by: emLineCapsuleCk
//======================================================================
BOOL __cdecl emLineSphereCk(Vec *pPos, Vec *pPos2, Vec *pCenter, float r)
{
  double v4; // st7
  double v6; // st6
  double v7; // st4
  double v8; // rtt
  double v9; // st7
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  float v15; // [esp+18h] [ebp-30h]
  float scale; // [esp+18h] [ebp-30h]
  float v17; // [esp+18h] [ebp-30h]
  float v18; // [esp+1Ch] [ebp-2Ch]
  float v19; // [esp+1Ch] [ebp-2Ch]
  float v20; // [esp+1Ch] [ebp-2Ch]
  Vec a_b; // [esp+20h] [ebp-28h] BYREF
  Vec src; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  b.x = pPos->x - pCenter->x;
  b.y = pPos->y - pCenter->y;
  b.z = pPos->z - pCenter->z;
  v4 = r * r;
  v18 = b.y * b.y + b.x * b.x + b.z * b.z;
  if ( v18 < v4 )
    return 1;
  b.x = pPos2->x - pCenter->x;
  b.y = pPos2->y - pCenter->y;
  b.z = pPos2->z - pCenter->z;
  v19 = b.y * b.y + b.x * b.x + b.z * b.z;
  if ( v19 < v4 )
    return 1;
  PSVECSubtract(pPos2, pPos, &src);
  PSVECSubtract(pCenter, pPos, &a_b);
  v6 = pPos->x - pPos2->x;
  v7 = pPos->y - pPos2->y;
  v8 = pPos->z - pPos2->z;
  v15 = v7 * v7 + v6 * v6 + v8 * v8;
  v20 = PSVECDotProduct(&src, &a_b);
  v9 = v20;
  if ( v20 < 0.0 )
    return 0;
  if ( v15 <= v9 )
    return 0;
  scale = v9 / v15;
  PSVECScale(&src, &b, scale);
  PSVECAdd(pPos, &b, &b);
  v10 = b.x - pCenter->x;
  v11 = v10 * v10;
  v12 = b.y - pCenter->y;
  v13 = v11;
  v14 = b.z - pCenter->z;
  v17 = v12 * v12 + v13 + v14 * v14;
  return v17 <= r * r;
}

//======================================================================
// emLineCapsuleCrossCk
// FO: 0x001B3630 | RVA: 0x001B4230 | VA: 0x005B4230 | address: VERIFIED
// 1.1.0 FO: 0x001B3760 | RVA: 0x001B4360 | VA: 0x005B4360 | code: same
// called by: ComnHitCheck, EmHitCheck, emLineAtCk, emLineAtCk2, hit_check_sight_island
//======================================================================
BOOL __cdecl emLineCapsuleCrossCk(Vec *pPos, Vec *pPos2, Vec *pTop, Vec *pBtm, Vec *pCross, float r)
{
  double v6; // st7
  double v7; // st6
  double v8; // st5
  float z; // edx
  double v11; // st2
  double v12; // st4
  double v13; // st2
  double v14; // st3
  double v15; // st4
  double v16; // st3
  double v17; // st5
  double v18; // st3
  double v19; // st4
  double v20; // st5
  float y; // edx
  float v22; // eax
  float v23; // ecx
  double v24; // st7
  bool v25; // c0
  double v26; // st7
  float v27; // eax
  float v28; // ecx
  double v29; // [esp+14h] [ebp-DCh]
  float v30; // [esp+18h] [ebp-D8h]
  float v31; // [esp+18h] [ebp-D8h]
  float vec; // [esp+1Ch] [ebp-D4h]
  float v33; // [esp+20h] [ebp-D0h]
  float v34; // [esp+20h] [ebp-D0h]
  float pCenterb; // [esp+28h] [ebp-C8h]
  float pCenterc; // [esp+28h] [ebp-C8h]
  float pCenterd; // [esp+28h] [ebp-C8h]
  float pCentere; // [esp+28h] [ebp-C8h]
  float pCenter; // [esp+28h] [ebp-C8h]
  float pCenterf; // [esp+28h] [ebp-C8h]
  float pCentera; // [esp+28h] [ebp-C8h]
  float pCenterg; // [esp+28h] [ebp-C8h]
  float pCenterh; // [esp+28h] [ebp-C8h]
  float pCenteri; // [esp+28h] [ebp-C8h]
  float pCenterj; // [esp+28h] [ebp-C8h]
  float pCenterk; // [esp+28h] [ebp-C8h]
  Vec dst; // [esp+2Ch] [ebp-C4h] BYREF
  Vec src; // [esp+38h] [ebp-B8h] BYREF
  Vec a; // [esp+44h] [ebp-ACh] BYREF
  Vec v50; // [esp+50h] [ebp-A0h] BYREF
  Vec v51; // [esp+5Ch] [ebp-94h] BYREF
  Vec axb; // [esp+68h] [ebp-88h] BYREF
  Vec b; // [esp+74h] [ebp-7Ch] BYREF
  Vec ab; // [esp+80h] [ebp-70h] BYREF
  float v55[3][4]; // [esp+8Ch] [ebp-64h] BYREF
  float m[3][4]; // [esp+BCh] [ebp-34h] BYREF

  PSMTXIdentity(v55);
  PSVECSubtract(pTop, pBtm, &ab);
  v33 = ab.y * ab.y + ab.x * ab.x + ab.z * ab.z;
  v34 = SQRTF(v33);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  PSVECNormalize(&ab, &ab);
  axb.x = 0.0;
  axb.y = 1.0;
  axb.z = 0.0;
  v30 = PSVECDotProduct(&ab, &axb);
  if ( v30 >= -1.0 )
  {
    if ( v30 > 1.0 )
      v30 = 1.0;
  }
  else
  {
    v30 = -1.0;
  }
  v31 = acos(v30);
  if ( v31 > 0.0099999998 && v31 < 3.131592750549316 )
  {
    PSVECCrossProduct(&axb, &ab, &axb);
    PSMTXRotAxisRad(m, &axb, v31);
    PSMTXConcat(m, v55, v55);
  }
  TransMatrix(v55, pBtm);
  if ( !PSMTXInverse(v55, m) )
    PSMTXIdentity(m);
  PSMTXMultVec(m, pPos, &b);
  PSMTXMultVec(m, pPos2, &v50);
  v6 = pPos->y - pTop->y;
  v7 = pPos->x - pTop->x;
  v8 = pPos->z - pTop->z;
  v29 = r * r;
  pCenterb = v8 * v8 + v6 * v6 + v7 * v7;
  if ( pCenterb < v29
    || (v11 = pPos->x - pBtm->x,
        v12 = v11 * v11,
        v13 = pPos->y - pBtm->y,
        v14 = v12,
        v15 = pPos->z - pBtm->z,
        pCenterc = v13 * v13 + v14 + v15 * v15,
        pCenterc < v29)
    || b.y > 0.0 && v34 > (double)b.y && (pCenterd = b.z * b.z + b.x * b.x, pCenterd < v29) )
  {
    pCross->x = pPos->x;
    pCross->y = pPos->y;
    z = pPos->z;
LABEL_16:
    pCross->z = z;
    return 1;
  }
  v16 = pPos->x - pPos2->x;
  v17 = v16 * v16;
  v18 = pPos->y - pPos2->y;
  v19 = v17;
  v20 = pPos->z - pPos2->z;
  pCentere = v18 * v18 + v19 + v20 * v20;
  if ( pCentere <= 0.1000000014901161 )
    return 0;
  if ( LineSphereCrossCk(pPos, pPos2, pTop, r, &v51) )
  {
    PSMTXMultVec(m, &v51, &ab);
    if ( ab.y < 0.0 || v34 < (double)ab.y )
    {
      y = v51.y;
      v22 = v51.z;
      pCross->x = v51.x;
      pCross->y = y;
      pCross->z = v22;
      return 1;
    }
  }
  if ( LineSphereCrossCk(pPos, pPos2, pBtm, r, &v51) )
  {
    PSMTXMultVec(m, &v51, &ab);
    if ( ab.y < 0.0 || v34 < (double)ab.y )
    {
      v23 = v51.y;
      z = v51.z;
      pCross->x = v51.x;
      pCross->y = v23;
      goto LABEL_16;
    }
  }
  pCenter = (b.z - v50.z) * (b.z - v50.z) + (b.x - v50.x) * (b.x - v50.x);
  if ( pCenter > 0.1000000014901161 )
  {
    PSVECSubtract(&v50, &b, &src);
    PSVECScale(&b, &dst, -1.0);
    vec = dst.z * src.z + dst.x * src.x;
    pCenterf = vec / pCenter;
    PSVECScale(&src, &a, pCenterf);
    PSVECAdd(&a, &b, &a);
    pCentera = a.z * a.z + a.x * a.x;
    if ( v29 > pCentera )
    {
      pCenterg = v29 - pCentera;
      pCenterh = SQRTF(pCenterg);
      PSVECSubtract(&b, &a, &ab);
      pCenteri = pCenterh / PSVECMag(&ab);
      PSVECScale(&ab, &ab, pCenteri);
      PSVECAdd(&ab, &a, &ab);
      pCenterj = (b.z - ab.z) * (b.z - ab.z) + (b.y - ab.y) * (b.y - ab.y) + (b.x - ab.x) * (b.x - ab.x);
      v24 = pCenterj;
      pCenterk = (b.z - v50.z) * (b.z - v50.z) + (b.x - v50.x) * (b.x - v50.x) + (b.y - v50.y) * (b.y - v50.y);
      v25 = pCenterk < v24;
      v26 = ab.y;
      if ( !v25 && v26 >= 0.0 && v34 >= v26 )
      {
        PSMTXMultVec(v55, &ab, &b);
        PSVECSubtract(pPos, &b, &ab);
        PSVECSubtract(pPos, pPos2, &axb);
        if ( PSVECDotProduct(&ab, &axb) >= 0.0 )
        {
          PSVECSubtract(pPos2, &b, &ab);
          PSVECSubtract(pPos2, pPos, &axb);
          if ( PSVECDotProduct(&ab, &axb) >= 0.0 )
          {
            v27 = b.y;
            v28 = b.z;
            pCross->x = b.x;
            pCross->y = v27;
            pCross->z = v28;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

//======================================================================
// emLineCubeCrossCk
// FO: 0x001B3F40 | RVA: 0x001B4B40 | VA: 0x005B4B40 | address: VERIFIED
// 1.1.0 FO: 0x001B4070 | RVA: 0x001B4C70 | VA: 0x005B4C70 | code: same
// called by: ComnHitCheck, EmHitCheck, emLineAtCk, emLineAtCk2
//======================================================================
BOOL __cdecl emLineCubeCrossCk(Vec *pPos, Vec *pPos2, Mtx m, Vec *pOfs, Vec *pCross, float w, float h, float z)
{
  double x; // st7
  double v9; // st6
  double v10; // st5
  double v11; // st4
  double y; // st3
  double v13; // st7
  double v14; // st1
  bool v15; // c0
  bool v16; // c3
  double v17; // st7
  bool v18; // c0
  bool v19; // c3
  double v20; // st6
  double v21; // st3
  double v22; // st3
  double v23; // st4
  double v24; // st2
  double v25; // st6
  double v26; // st3
  double v27; // st5
  double v28; // st5
  double v29; // st3
  double v30; // st3
  double v31; // st6
  double v32; // st3
  bool v33; // c0
  bool v34; // c3
  double v35; // st3
  double v37; // rt0
  double v38; // st3
  double v39; // st2
  double v40; // st3
  double v41; // st6
  double v42; // st5
  double v43; // st7
  float v44; // [esp+10h] [ebp-ACh]
  float v45; // [esp+10h] [ebp-ACh]
  float v46; // [esp+10h] [ebp-ACh]
  float v47; // [esp+14h] [ebp-A8h]
  float v48; // [esp+14h] [ebp-A8h]
  float v49; // [esp+14h] [ebp-A8h]
  float v50; // [esp+18h] [ebp-A4h]
  float v51; // [esp+18h] [ebp-A4h]
  float v52; // [esp+18h] [ebp-A4h]
  float v53; // [esp+18h] [ebp-A4h]
  float v54; // [esp+18h] [ebp-A4h]
  Vec vec; // [esp+1Ch] [ebp-A0h] BYREF
  Vec a_b; // [esp+28h] [ebp-94h] BYREF
  Vec v57; // [esp+34h] [ebp-88h] BYREF
  Vec a; // [esp+40h] [ebp-7Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-70h] BYREF
  float inv[3][4]; // [esp+58h] [ebp-64h] BYREF
  float dst[3][4]; // [esp+88h] [ebp-34h] BYREF

  PSMTXMultVec(m, pOfs, &vec);
  PSMTXCopy(m, dst);
  TransMatrix(dst, &vec);
  PSMTXInverse(dst, inv);
  PSMTXMultVec(inv, pPos, &b);
  PSMTXMultVec(inv, pPos2, &a);
  PSVECSubtract(&a, &b, &a_b);
  x = a_b.x;
  v9 = 0.0;
  v10 = b.z;
  v11 = a_b.z;
  y = a_b.y;
  if ( 0.0 == a_b.x )
    goto LABEL_16;
  v13 = b.x;
  v14 = w;
  if ( a_b.x < 0.0 )
  {
    v15 = v14 < v13;
    v16 = v14 == v13;
    v17 = w;
    if ( v15 || v16 )
    {
      v18 = a.x < v17;
      v19 = a.x == v17;
      x = a_b.x;
      if ( !v18 && !v19 )
        goto LABEL_16;
      v20 = a_b.y;
      v21 = w;
      goto LABEL_9;
    }
LABEL_15:
    x = a_b.x;
    goto LABEL_16;
  }
  v50 = -v14;
  if ( v50 < v13 || a.x < (double)v50 )
    goto LABEL_15;
  v20 = a_b.y;
  v21 = v50;
  x = a_b.x;
LABEL_9:
  v44 = v21;
  v22 = b.x - v21;
  v51 = b.y - v20 * v22 / x;
  v47 = v10 - v22 * v11 / x;
  if ( v51 >= 0.0 && h >= (double)v51 && v47 >= -z && z >= (double)v47 )
  {
    v43 = v47;
    v41 = v51;
    v42 = v44;
    goto LABEL_43;
  }
  y = v20;
  v9 = 0.0;
LABEL_16:
  if ( v9 != v11 )
  {
    v23 = y;
    v24 = z;
    if ( a_b.z >= v9 )
    {
      v52 = -v24;
      if ( v52 >= v10 && a.z >= (double)v52 )
      {
        v26 = v52;
        v25 = a_b.z;
LABEL_24:
        v27 = v10 - v26;
        v45 = b.x - x * v27 / v25;
        v53 = b.y - v27 * v23 / v25;
        v28 = v23;
        if ( v45 < -w )
        {
          v30 = v25;
          v9 = 0.0;
          v11 = v30;
          y = v28;
          v10 = b.z;
        }
        else
        {
          if ( v45 <= (double)w && v53 >= 0.0 && h >= (double)v53 )
          {
            v48 = v26;
            v43 = v48;
            v42 = v45;
            v41 = v53;
            goto LABEL_43;
          }
          v29 = v25;
          v9 = 0.0;
          v11 = v29;
          y = v28;
          v10 = b.z;
        }
        goto LABEL_31;
      }
    }
    else if ( v24 <= v10 && a.z <= v24 )
    {
      v25 = a_b.z;
      v26 = z;
      goto LABEL_24;
    }
    v11 = a_b.z;
  }
LABEL_31:
  if ( v9 == y )
    return 0;
  if ( y >= v9 )
  {
    v37 = y;
    v38 = v9;
    v31 = v37;
    v54 = v38;
    if ( b.y > v38 )
      return 0;
    v39 = v38;
    v35 = b.y;
    if ( v39 > a.y )
      return 0;
  }
  else
  {
    v31 = y;
    v32 = h;
    v54 = h;
    if ( b.y < (double)h )
      return 0;
    v33 = a.y < v32;
    v34 = a.y == v32;
    v35 = b.y;
    if ( !v33 && !v34 )
      return 0;
  }
  v40 = v35 - v54;
  v46 = b.x - x * v40 / v31;
  v49 = v10 - v40 * v11 / v31;
  if ( v46 < -w )
    return 0;
  if ( v46 > (double)w )
    return 0;
  if ( v49 >= -z )
  {
    if ( v49 <= (double)z )
    {
      v41 = v54;
      v42 = v46;
      v43 = v49;
LABEL_43:
      v57.x = v42;
      v57.y = v41;
      v57.z = v43;
      PSMTXMultVec(dst, &v57, pCross);
      return 1;
    }
    return 0;
  }
  return 0;
}

//======================================================================
// emLinePolyCrossCk
// FO: 0x001B4500 | RVA: 0x001B5100 | VA: 0x005B5100 | address: VERIFIED
// 1.1.0 FO: 0x001B4630 | RVA: 0x001B5230 | VA: 0x005B5230 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl emLinePolyCrossCk(Vec *pPos, Vec *pPos2, Vec *pRect, Vec *pCross)
{
  const Vec *v4; // edi
  float y; // edx
  float z; // ecx
  double v8; // [esp+18h] [ebp-50h]
  float v9; // [esp+1Ch] [ebp-4Ch]
  float v10; // [esp+1Ch] [ebp-4Ch]
  double v11; // [esp+20h] [ebp-48h]
  float v12; // [esp+24h] [ebp-44h]
  float scale; // [esp+24h] [ebp-44h]
  Vec v14; // [esp+28h] [ebp-40h] BYREF
  Vec v15; // [esp+34h] [ebp-34h] BYREF
  Vec a_b; // [esp+40h] [ebp-28h] BYREF
  Vec a; // [esp+4Ch] [ebp-1Ch] BYREF
  Vec axb; // [esp+58h] [ebp-10h] BYREF

  v4 = pRect + 1;
  PSVECSubtract(pRect + 2, pRect + 1, &a_b);
  PSVECSubtract(pRect, pRect + 1, &v15);
  PSVECCrossProduct(&a_b, &v15, &axb);
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    return 0;
  PSVECNormalize(&axb, &axb);
  v11 = PSVECDotProduct(&axb, pPos);
  v12 = v11 - PSVECDotProduct(&axb, pRect);
  if ( v12 <= 0.0 )
    return 0;
  v8 = PSVECDotProduct(&axb, pPos2);
  v9 = v8 - PSVECDotProduct(&axb, pRect);
  if ( v9 >= 0.0 )
    return 0;
  PSVECSubtract(pPos, pPos2, &a);
  v10 = -v9;
  scale = v10 / (v12 + v10);
  PSVECScale(&a, &a, scale);
  PSVECAdd(&a, pPos2, &a);
  PSVECSubtract(&a, v4, &a_b);
  PSVECSubtract(pRect, v4, &v15);
  PSVECCrossProduct(&a_b, &v15, &v14);
  if ( PSVECDotProduct(&axb, &v14) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect + 2, &a_b);
  PSVECSubtract(v4, pRect + 2, &v15);
  PSVECCrossProduct(&a_b, &v15, &v14);
  if ( PSVECDotProduct(&axb, &v14) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect + 3, &a_b);
  PSVECSubtract(pRect + 2, pRect + 3, &v15);
  PSVECCrossProduct(&a_b, &v15, &v14);
  if ( PSVECDotProduct(&axb, &v14) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect, &a_b);
  PSVECSubtract(pRect + 3, pRect, &v15);
  PSVECCrossProduct(&a_b, &v15, &v14);
  if ( PSVECDotProduct(&axb, &v14) < 0.0 )
    return 0;
  y = a.y;
  pCross->x = a.x;
  z = a.z;
  pCross->y = y;
  pCross->z = z;
  return 1;
}

//======================================================================
// EmYarareContactCk
// FO: 0x001B48A0 | RVA: 0x001B54A0 | VA: 0x005B54A0 | address: VERIFIED
// 1.1.0 FO: 0x001B49D0 | RVA: 0x001B55D0 | VA: 0x005B55D0 | code: same
// called by: pl0fCrashCk
//======================================================================
YARARE_INFO *__cdecl EmYarareContactCk(cEm *pEm, Vec *pPos, float radius, Vec *pCross)
{
  cEm *v4; // ecx
  YARARE_INFO *p_yarare_344; // esi
  uint16_t flag_24; // ax
  double height_1C; // st7
  uint16_t v9; // ax
  int16_t parts_no_26; // ax
  cParts *PartsPtr; // eax
  const float *v12; // edi
  int v13; // edi
  bool v14; // sf
  int v15; // edi
  double v16; // st6
  int v17; // edi
  float y; // edx
  float z; // ecx
  float v20; // ecx
  float v21; // edx
  float v22; // edx
  float v23; // ecx
  float v24; // [esp+24h] [ebp-3Ch]
  float v25; // [esp+28h] [ebp-38h]
  float scale; // [esp+28h] [ebp-38h]
  Vec a; // [esp+2Ch] [ebp-34h] BYREF
  Vec src; // [esp+38h] [ebp-28h] BYREF
  Vec dst; // [esp+44h] [ebp-1Ch] BYREF
  Vec b; // [esp+50h] [ebp-10h] BYREF

  v4 = pEm;
  if ( pEm->hp_324 <= 0 )
    return 0;
  p_yarare_344 = &pEm->yarare_344;
  if ( pEm == (cEm *)0xFFFFFCBC )
    return 0;
  while ( 1 )
  {
    flag_24 = p_yarare_344->flag_24;
    if ( (flag_24 & 1) == 0 || (flag_24 & 8) != 0 )
      goto LABEL_28;
    src = p_yarare_344->offset_0;
    dst = p_yarare_344->offset_0;
    height_1C = p_yarare_344->height_1C;
    v9 = p_yarare_344->flag_24;
    if ( (v9 & 6) != 0 )
    {
      if ( (v9 & 2) != 0 )
        dst.x = height_1C + dst.x;
      else
        dst.z = height_1C + dst.z;
    }
    else
    {
      dst.y = height_1C + dst.y;
    }
    parts_no_26 = p_yarare_344->parts_no_26;
    if ( parts_no_26 )
      PartsPtr = cModel::getPartsPtr(v4, parts_no_26 - 1);
    else
      PartsPtr = (cParts *)v4;
    v12 = PartsPtr->mat_C[0];
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVec((const float (*)[4])v12, &dst, &dst);
    b.x = 0.0;
    b.y = 0.0;
    b.z = p_yarare_344->radius_18;
    PSMTXMultVecSR((const float (*)[4])v12, &b, &b);
    v24 = PSVECMag(&b);
    if ( SphereHitCk(pPos, &dst, radius, v24) )
    {
      if ( pCross )
      {
        y = dst.y;
        pCross->x = dst.x;
        z = dst.z;
        pCross->y = y;
        pCross->z = z;
      }
      return p_yarare_344;
    }
    if ( SphereHitCk(pPos, &src, radius, v24) )
    {
      if ( pCross )
      {
        v20 = src.y;
        pCross->x = src.x;
        v21 = src.z;
        pCross->y = v20;
        pCross->z = v21;
      }
      return p_yarare_344;
    }
    PSVECSubtract(&dst, &src, &b);
    v25 = RootSumSquare3(&b);
    v13 = (__int64)(v25 / (v24 + v24));
    v14 = v13 + 2 < 0;
    v15 = v13 + 2;
    v16 = (double)v15;
    if ( v14 )
      v16 = v16 + 4294967300.0;
    scale = v25 / v16;
    if ( scale >= 0.0099999998 )
    {
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      PSVECScale(&b, &b, scale);
      v17 = v15 - 1;
      a = src;
      if ( v17 )
        break;
    }
LABEL_27:
    v4 = pEm;
LABEL_28:
    p_yarare_344 = p_yarare_344->nextInfo_30;
    if ( !p_yarare_344 )
      return 0;
  }
  while ( 1 )
  {
    --v17;
    PSVECAdd(&a, &b, &a);
    if ( SphereHitCk(pPos, &a, radius, v24) )
      break;
    if ( !v17 )
      goto LABEL_27;
  }
  if ( pCross )
  {
    v22 = a.y;
    pCross->x = a.x;
    v23 = a.z;
    pCross->y = v22;
    pCross->z = v23;
  }
  return p_yarare_344;
}

//======================================================================
// emSceMotMove
// FO: 0x001B4C80 | RVA: 0x001B5880 | VA: 0x005B5880 | address: VERIFIED
// 1.1.0 FO: 0x001B4DB0 | RVA: 0x001B59B0 | VA: 0x005B59B0 | code: same
// address taken by: EmSceMotSet
//======================================================================
void __cdecl emSceMotMove(cEm *pEm)
{
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  MotionMove(pEm, 0);
}

//======================================================================
// EmSceMotSet
// FO: 0x001B4CB0 | RVA: 0x001B58B0 | VA: 0x005B58B0 | address: VERIFIED
// 1.1.0 FO: 0x001B4DE0 | RVA: 0x001B59E0 | VA: 0x005B59E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmSceMotSet(cEm *pEm, uint16_t *mot, uint32_t frame, uint32_t hokan)
{
  float x; // eax
  float y; // ecx
  float z; // edx
  float start_seq_frame; // [esp+0h] [ebp-14h]

  pEm->pos_94.x = 0.0;
  pEm->pos_94.y = 0.0;
  pEm->pos_94.z = 0.0;
  x = pEm->pos_94.x;
  y = pEm->pos_94.y;
  pEm->ang_A0.x = 0.0;
  z = pEm->pos_94.z;
  pEm->ang_A0.y = 0.0;
  pEm->pos_old_110.x = x;
  pEm->ang_A0.z = 0.0;
  pEm->pos_old_110.y = y;
  pEm->pos_old_110.z = z;
  PartsWorldPosCalc(pEm);
  pEm->sce_func_398 = (int (__cdecl *)(cEm *))emSceMotMove;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  *(_DWORD *)&pEm->r_no_0_FC = 4;
  start_seq_frame = (float)frame;
  MotionSetCore(pEm, &pEm->Motion_1D8, mot, 0, hokan, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
  MotionGetPosition(pEm, &pEm->pos_94, &pEm->ang_A0);
}

//======================================================================
// EmScenario
// FO: 0x001B4DA0 | RVA: 0x001B59A0 | VA: 0x005B59A0 | address: VERIFIED
// 1.1.0 FO: 0x001B4ED0 | RVA: 0x001B5AD0 | VA: 0x005B5AD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmScenario(cEm *pEm)
{
  int (__cdecl *sce_func_398)(cEm *); // eax

  sce_func_398 = pEm->sce_func_398;
  if ( sce_func_398 )
    sce_func_398(pEm);
}

//======================================================================
// LifeDownSet2
// FO: 0x001B4DC0 | RVA: 0x001B59C0 | VA: 0x005B59C0 | address: VERIFIED
// 1.1.0 FO: 0x001B4EF0 | RVA: 0x001B5AF0 | VA: 0x005B5AF0 | code: same
// called by: EmAtkHitCk, EmAtkSetDamagePL, LifeDownSet, PlBombHitCk, PlSetDamage, cPlayer::setDamage, cSubChar::damageCheck, cSubChar::dmgCheck (+61 more)
//======================================================================
int __cdecl LifeDownSet2(cEm *pEm, int dm_val, int rnd, uint32_t flag)
{
  int v4; // esi
  int v5; // edi
  int v6; // eax
  uint8_t id_100; // bl
  GLOBAL_WK *v10; // esi
  int v11; // edi
  char v12; // bl
  bool v13; // zf
  GLOBAL_WK *v14; // eax
  GLOBAL_WK *v15; // esi
  int v16; // edi
  GLOBAL_WK *v17; // eax
  uint8_t dynamicDifficultyLevel_4F98; // al
  double v19; // st7
  int16_t hp_324; // ax
  int v21; // edi
  uint8_t v22; // al
  float pEma; // [esp+14h] [ebp+8h]
  float pEmb; // [esp+14h] [ebp+8h]
  float pEmd; // [esp+14h] [ebp+8h]
  float pEmc; // [esp+14h] [ebp+8h]
  float rndb; // [esp+1Ch] [ebp+10h]
  int rnda; // [esp+1Ch] [ebp+10h]

  v4 = Rnd() << 8;
  v5 = dm_val;
  v6 = v4 | Rnd();
  if ( rnd )
  {
    v5 = v6 % (2 * rnd) - rnd + dm_val;
    dm_val = v5;
  }
  id_100 = pEm->id_100;
  if ( id_100 )
  {
    if ( id_100 > 0xDu )
    {
      if ( pEm->hp_324 <= 0 )
        return 0;
      switch ( id_100 )
      {
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
        case 0x25u:
        case 0x26u:
        case 0x28u:
        case 0x29u:
        case 0x2Au:
        case 0x2Bu:
        case 0x2Cu:
        case 0x2Du:
        case 0x2Fu:
        case 0x30u:
        case 0x31u:
        case 0x32u:
        case 0x34u:
        case 0x35u:
        case 0x36u:
        case 0x37u:
        case 0x38u:
        case 0x39u:
        case 0x3Au:
        case 0x3Cu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x4Eu:
        case 0x4Fu:
          dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
          if ( dynamicDifficultyLevel_4F98 <= 5u )
            v19 = 2.0 - (double)dynamicDifficultyLevel_4F98 * 0.2000000029802322;
          else
            v19 = 1.0 - (double)(dynamicDifficultyLevel_4F98 - 5) * 0.02999999932944775;
          pEmd = v19;
          pEmc = (double)dm_val * pEmd;
          v5 = (int)pEmc;
          if ( id_100 >= 0x10u && id_100 < 0x50u && (int)pEmc > 0x64 )
            GameAddPoint(LVADD_EM_DAMAGE);
          break;
        default:
          break;
      }
      if ( pEm->hp_324 < v5 )
        LOWORD(v5) = pEm->hp_324;
      pEm->hp_324 -= v5;
      if ( pEm->hp_324 <= 0 && (flag & 1) != 0 )
        pEm->hp_324 = 1;
      hp_324 = pEm->hp_324;
      v21 = hp_324;
      if ( hp_324 <= 0 )
      {
        v22 = pEm->id_100;
        if ( v22 >= 0x10u && v22 < 0x50u )
          GameAddPoint(LVADD_EM_DIE);
      }
      return v21;
    }
    else
    {
      v15 = pG;
      if ( pG->subHpCur_4FB8 <= 0 )
        return 0;
      rndb = (double)pG->dynamicDifficultyLevel_4F98 * 0.1000000014901161 + 0.5;
      *(float *)&rnda = rndb * (double)dm_val;
      v16 = (int)*(float *)&rnda;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        v16 = (int)((double)(int)*(float *)&rnda * 0.25);
      if ( id_100 == 3 && pG->subCostume_4FCB == 2 )
      {
        v16 = 0;
      }
      else if ( v16 > 0x64 )
      {
        if ( v16 <= 0x1F4 )
          GameAddPoint(LVADD_PL_DAMAGE);
        else
          GameAddPoint(LVADD_PL_BIG_DAMAGE);
        v15 = pG;
      }
      if ( v15->subHpCur_4FB8 < v16 )
        LOWORD(v16) = v15->subHpCur_4FB8;
      v15->subHpCur_4FB8 -= v16;
      v17 = pG;
      if ( pG->subHpCur_4FB8 <= 0 )
      {
        if ( (flag & 1) != 0 )
        {
          pG->subHpCur_4FB8 = 1;
          v17 = pG;
        }
        if ( v17->subHpCur_4FB8 < 0 )
        {
          v17->subHpCur_4FB8 = 0;
          v17 = pG;
        }
      }
      if ( pEm->id_100 == 3 && v17->subCostume_4FCB == 2 )
      {
        v17->subHpCur_4FB8 = v17->subHpMax_4FBA;
        v17 = pG;
      }
      return v17->subHpCur_4FB8;
    }
  }
  else
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
      return 0;
    pEma = (double)pG->dynamicDifficultyLevel_4F98 * 0.1000000014901161 + 0.5;
    if ( PlIsArmor() )
      pEma = pEma * 0.699999988079071;
    v10 = pG;
    if ( !pSys->language_8 && (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
      pEma = pEma * 0.800000011920929;
    pEmb = (double)dm_val * pEma;
    v11 = (int)pEmb;
    if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
      v11 = (int)((double)(int)pEmb * 0.25);
    if ( pG->curPlType_4FC8 == PlayerType_Ashley && pG->subCostume_4FCB == 2 )
    {
      v11 = 0;
    }
    else if ( v11 > 0x64 )
    {
      if ( v11 <= 0x1F4 )
        GameAddPoint(LVADD_PL_DAMAGE);
      else
        GameAddPoint(LVADD_PL_BIG_DAMAGE);
      v10 = pG;
    }
    if ( v10->dynamicDifficultyLevel_4F98 >= 3u || v10->playerHpCur_4FB4 <= 0x12C )
      v12 = flag;
    else
      v12 = flag | 1;
    if ( v10->playerHpCur_4FB4 > 0x12C )
    {
      v13 = (Rnd() & 3) == 0;
      v10 = pG;
      if ( v13 )
        v12 |= 1u;
    }
    if ( v10->playerHpCur_4FB4 < v11 )
      LOWORD(v11) = v10->playerHpCur_4FB4;
    v10->playerHpCur_4FB4 -= v11;
    v14 = pG;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      if ( (v12 & 1) != 0 )
      {
        pG->playerHpCur_4FB4 = 1;
        v14 = pG;
      }
      if ( v14->playerHpCur_4FB4 < 0 )
      {
        v14->playerHpCur_4FB4 = 0;
        v14 = pG;
      }
    }
    if ( v14->curPlType_4FC8 == PlayerType_Ashley && v14->subCostume_4FCB == 2 )
    {
      v14->playerHpCur_4FB4 = v14->playerHpMax_4FB6;
      v14 = pG;
    }
    return v14->playerHpCur_4FB4;
  }
}

//======================================================================
// PlSetDamage
// FO: 0x001B5320 | RVA: 0x001B5F20 | VA: 0x005B5F20 | address: VERIFIED
// 1.1.0 FO: 0x001B5450 | RVA: 0x001B6050 | VA: 0x005B6050 | code: same
// called by: EmAtkHitCk, EmAtkSetDamagePL, PlBombHitCk, PlSetDamage_0, R334_bullCrashSequence_425630, R334_killPlayer_4255E0, cWepItem::hitCkPl, em10AtkCk (+29 more)
//======================================================================
void __cdecl PlSetDamage(int damage_type, int damage_val, uint32_t flag)
{
  int v3; // ecx
  cPlayer *v4; // eax

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  pPL->pFile_380 = pPL->pFile2_384;
  if ( damage_val )
    LifeDownSet2(pPL, damage_val, 0, flag);
  v3 = damage_type;
  if ( pG->playerHpCur_4FB4 > 0 )
    goto LABEL_9;
  if ( damage_type == 8 )
    v3 = 7;
  if ( v3 == 6 || v3 == 7 )
  {
LABEL_9:
    cPlayer::setDamage(pPL, v3, 0, 0, 0xFFu, 123.0);
  }
  else
  {
    pG->playerHpCur_4FB4 = 0;
    pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
    v4 = pPL;
    pPL->r_no_0_FC = 2;
    *(_WORD *)&v4->r_no_1_FD = 0;
    v4->r_no_3_FF = 0;
  }
}
// 1B60B7: conditional instruction was optimized away because ax.2<1

//======================================================================
// PlSetDamage_0
// FO: 0x001B5420 | RVA: 0x001B6020 | VA: 0x005B6020 | address: VERIFIED
// 1.1.0 FO: 0x001B5550 | RVA: 0x001B6150 | VA: 0x005B6150 | code: same
// GameCube name: PlSetDamage
// called by: nobody found
//======================================================================
void __cdecl PlSetDamage_0(Vec *pos, int damage_type, int damage_val, uint32_t flag)
{
  BOOL v4; // edx

  v4 = Front_check_0(pPL, pos, 1.5707964) == 0;
  PlSetDamage(v4 + 2 * damage_type, damage_val, flag);
}

//======================================================================
// EmAtkSetDamagePL
// FO: 0x001B5470 | RVA: 0x001B6070 | VA: 0x005B6070 | address: VERIFIED
// 1.1.0 FO: 0x001B55A0 | RVA: 0x001B61A0 | VA: 0x005B61A0 | code: same
// called by: cEm4e_gatlingGunFire, em10GatlingHitCk, em39GunHitCk, em3aGunHitCk, em3f_attackLineHitCheck_16F2E0, emTree_R1_Shot, emWep_R1_Shot, emWep_R1_ShotArrow (+1 more)
//======================================================================
void __cdecl EmAtkSetDamagePL(YARARE_INFO *pAt, ATK_INFO *pAtk, Vec *pPos, Vec *pPos2)
{
  double z; // st7
  double v5; // st6
  double v6; // st5
  int v7; // edi
  float v8; // [esp+8h] [ebp-20h]
  Vec b; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+18h] [ebp-10h] BYREF

  z = pPos->z;
  pPL->m_DmgInfo_328.m_pDamageYarare_18 = pAt;
  v5 = pPos->x - pPos2->x;
  v6 = z - pPos2->z;
  if ( v6 * v6 + v5 * v5 >= 10000.0 )
    PSVECSubtract(pPos2, pPos, &b);
  else
    PSVECSubtract(&pPL->pos_94, pPos, &b);
  a.x = 0.0;
  a.y = 0.0;
  a.z = 1.0;
  RotVector(&a, &pPL->ang_A0, &a);
  v7 = PSVECDotProduct(&a, &b) >= 0.0;
  v8 = pPos->y - pPL->pos_94.y;
  if ( v8 >= 800.0 )
  {
    if ( v8 < 1300.0 )
      v7 += 2;
  }
  else
  {
    v7 += 4;
  }
  LifeDownSet2(pPL, pAtk->power_8, 0, (pAtk->flag_A & 4) != 0);
  if ( (pAtk->flag_A & 8) != 0 )
    pG->playerHpCur_4FB4 = 0;
  PlSetDamage(v7, 0, 0);
}

//======================================================================
// EmAtkSetDamageSub
// FO: 0x001B5600 | RVA: 0x001B6200 | VA: 0x005B6200 | address: VERIFIED
// 1.1.0 FO: 0x001B5730 | RVA: 0x001B6330 | VA: 0x005B6330 | code: same
// called by: emWep_R1_Shot, emWep_R1_ShotArrow
//======================================================================
void __cdecl EmAtkSetDamageSub(YARARE_INFO *pAt, ATK_INFO *pAtk, Vec *pPos, Vec *pPos2)
{
  if ( pSUB )
    cDmgInfo::set_0(&pSUB->m_DmgInfo_328, 0, 0xAu, 0x18u, pPos, pAt->len_28, pAt);
}

//======================================================================
// EmCatchPLSet
// FO: 0x001B5640 | RVA: 0x001B6240 | VA: 0x005B6240 | address: VERIFIED
// 1.1.0 FO: 0x001B5770 | RVA: 0x001B6370 | VA: 0x005B6370 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawCriHit, em10_R1_C_SawHit, em10_R1_ClawCriHit, em10_R1_Dm_NeckBreak, em10_R1_NeckHang, em10_R1_NeckHang_Ashley (+17 more)
//======================================================================
void __cdecl EmCatchPLSet(
        cEm *pEm,
        float pl_dir,
        uint32_t mode,
        float x,
        float y,
        float z,
        void (__cdecl *ft)(cPlayer *a1))
{
  float v7; // ecx
  float v8; // edx
  float v9; // edx
  float v10; // eax
  float v11; // ecx
  float v12; // edx
  float v13; // [esp+18h] [ebp-50h]
  float v14; // [esp+18h] [ebp-50h]
  float v15; // [esp+18h] [ebp-50h]
  float v16; // [esp+18h] [ebp-50h]
  float v17; // [esp+18h] [ebp-50h]
  float v18; // [esp+18h] [ebp-50h]
  float v19; // [esp+18h] [ebp-50h]
  float v20; // [esp+18h] [ebp-50h]
  float v21; // [esp+18h] [ebp-50h]
  float v22; // [esp+18h] [ebp-50h]
  Vec a; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec src; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  v13 = pEm->ang_A0.y;
  v14 = Muku(&pEm->pos_94, &pPL->pos_94, v13, 3.1415927) + v13;
  v15 = LIMIT_ANGLE(v14);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, v15, 3.1415927);
  v16 = pPL->ang_A0.y;
  v17 = Muku(&pPL->pos_94, &pEm->pos_94, v16, 3.1415927) + v16;
  v18 = v17 + pl_dir;
  v19 = LIMIT_ANGLE(v18);
  v20 = Muku2(pPL->ang_A0.y, v19, 3.1415927);
  pPL->Catch_dir_3BC = v20;
  v21 = v20 + pPL->ang_A0.y;
  v22 = LIMIT_ANGLE(v21);
  PSMTXRotRad(m, 0x79, v22);
  TransMatrix(m, &pPL->pos_94);
  a.x = x;
  a.y = y;
  a.z = z;
  PSMTXMultVec(m, &a, &a);
  PSVECSubtract(&a, &pEm->pos_94, &src);
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
  if ( mode == 1 )
  {
    PSVECScale(&src, &pPL->motionMove2Vec_3A4, -1.0);
    pEm->motionMove2Vec_3A4.x = 0.0;
    pEm->motionMove2Vec_3A4.y = 0.0;
    pEm->motionMove2Vec_3A4.z = 0.0;
  }
  else if ( mode == 2 )
  {
    PSVECScale(&src, &src, 0.5);
    PSVECScale(&src, &pPL->motionMove2Vec_3A4, -1.0);
    v9 = src.y;
    v10 = src.z;
    pEm->motionMove2Vec_3A4.x = src.x;
    pEm->motionMove2Vec_3A4.y = v9;
    pEm->motionMove2Vec_3A4.z = v10;
  }
  else
  {
    pPL->motionMove2Vec_3A4.x = 0.0;
    pPL->motionMove2Vec_3A4.y = 0.0;
    pPL->motionMove2Vec_3A4.z = 0.0;
    v7 = src.y;
    v8 = src.z;
    pEm->motionMove2Vec_3A4.x = src.x;
    pEm->motionMove2Vec_3A4.y = v7;
    pEm->motionMove2Vec_3A4.z = v8;
  }
  v11 = pEm->pos_94.y;
  v12 = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = v11;
  pEm->Catch_at_adj_3B0.z = v12;
  pPL->Catch_at_adj_3B0 = pPL->pos_94;
  pEm->pEmCatch_3C0 = pPL;
  pPL->pEmCatch_3C0 = pEm;
  pPL->pFile_380 = pEm->pFile_380;
  SetPlDamage(pEm, ft);
}

//======================================================================
// EmCatchPLSet2
// FO: 0x001B5A20 | RVA: 0x001B6620 | VA: 0x005B6620 | address: VERIFIED
// 1.1.0 FO: 0x001B5B50 | RVA: 0x001B6750 | VA: 0x005B6750 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmCatchPLSet2(cEm *pEm, float x, float y, float z)
{
  float v4; // [esp+14h] [ebp-44h]
  float v5; // [esp+14h] [ebp-44h]
  float v6; // [esp+14h] [ebp-44h]
  float rad; // [esp+14h] [ebp-44h]
  Vec b; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  v4 = pEm->ang_A0.y;
  v5 = Muku(&pEm->pos_94, &pPL->pos_94, v4, 3.1415927) + v4;
  v6 = LIMIT_ANGLE(v5);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, v6, 3.1415927);
  rad = LIMIT_ANGLE(v6);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &pEm->pos_94);
  b.x = x;
  b.y = y;
  b.z = z;
  PSMTXMultVec(m, &b, &b);
  PSVECSubtract(&pPL->pos_94, &b, &pEm->motionMove2Vec_3A4);
}

//======================================================================
// EmCatchSubSet
// FO: 0x001B5B70 | RVA: 0x001B6770 | VA: 0x005B6770 | address: VERIFIED
// 1.1.0 FO: 0x001B5CA0 | RVA: 0x001B68A0 | VA: 0x005B68A0 | code: same
// called by: em10_R1_NeckHang_Luis, em10_R1_TakeAway, em2a_R1_Trap1BiteSub
//======================================================================
void __cdecl EmCatchSubSet(
        cEm *pEm,
        cEm *pSub,
        float pl_dir,
        uint32_t mode,
        float x,
        float y,
        float z,
        void (__cdecl *ft)())
{
  float v8; // ecx
  float v9; // edx
  float v10; // eax
  float v11; // eax
  float v12; // ecx
  float v13; // edx
  float v14; // eax
  float v15; // edx
  float v16; // eax
  float v17; // [esp+1Ch] [ebp-50h]
  float v18; // [esp+1Ch] [ebp-50h]
  float v19; // [esp+1Ch] [ebp-50h]
  float v20; // [esp+1Ch] [ebp-50h]
  float v21; // [esp+1Ch] [ebp-50h]
  float v22; // [esp+1Ch] [ebp-50h]
  float v23; // [esp+1Ch] [ebp-50h]
  float v24; // [esp+1Ch] [ebp-50h]
  float v25; // [esp+1Ch] [ebp-50h]
  Vec a; // [esp+20h] [ebp-4Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  v17 = pEm->ang_A0.y;
  v18 = Muku(&pEm->pos_94, &pSub->pos_94, v17, 3.1415927) + v17;
  v19 = LIMIT_ANGLE(v18);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, v19, 3.1415927);
  v20 = pSub->ang_A0.y;
  v21 = Muku(&pSub->pos_94, &pEm->pos_94, v20, 3.1415927) + v20;
  v22 = v21 + pl_dir;
  v23 = LIMIT_ANGLE(v22);
  pSub->Catch_dir_3BC = Muku2(pSub->ang_A0.y, v23, 3.1415927);
  v24 = pEm->Catch_dir_3BC + pEm->ang_A0.y;
  v25 = LIMIT_ANGLE(v24);
  PSMTXRotRad(m, 0x79, v25);
  TransMatrix(m, &pEm->pos_94);
  a.x = x;
  a.y = y;
  a.z = z;
  PSMTXMultVec(m, &a, &a);
  PSVECSubtract(&a, &pSub->pos_94, &src);
  PSVECScale(&src, &src, -1.0);
  cAtariInfo::setPriority(&pSub->atari_2B4, PRI_LV1);
  cAtariInfo::setPriority(&pEm->atari_2B4, PRI_LV1);
  if ( mode == 1 )
  {
    PSVECScale(&src, &pSub->motionMove2Vec_3A4, -1.0);
    pEm->motionMove2Vec_3A4.x = 0.0;
    pEm->motionMove2Vec_3A4.y = 0.0;
    pEm->motionMove2Vec_3A4.z = 0.0;
  }
  else if ( mode == 2 )
  {
    PSVECScale(&src, &src, 0.5);
    PSVECScale(&src, &pSub->motionMove2Vec_3A4, -1.0);
    v11 = src.y;
    v12 = src.z;
    pEm->motionMove2Vec_3A4.x = src.x;
    pEm->motionMove2Vec_3A4.y = v11;
    pEm->motionMove2Vec_3A4.z = v12;
  }
  else
  {
    v8 = src.x;
    v9 = src.y;
    pSub->motionMove2Vec_3A4.x = 0.0;
    v10 = src.z;
    pSub->motionMove2Vec_3A4.y = 0.0;
    pSub->motionMove2Vec_3A4.z = 0.0;
    pEm->motionMove2Vec_3A4.x = v8;
    pEm->motionMove2Vec_3A4.y = v9;
    pEm->motionMove2Vec_3A4.z = v10;
  }
  v13 = pEm->pos_94.y;
  v14 = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = v13;
  pEm->Catch_at_adj_3B0.z = v14;
  v15 = pSub->pos_94.y;
  v16 = pSub->pos_94.z;
  pSub->Catch_at_adj_3B0.x = pSub->pos_94.x;
  pSub->Catch_at_adj_3B0.y = v15;
  pSub->Catch_at_adj_3B0.z = v16;
  pEm->pEmCatch_3C0 = pSub;
  pSub->pEmCatch_3C0 = pEm;
  pSub->pFile_380 = pEm->pFile_380;
  SetSubDamage(pEm, ft);
}

//======================================================================
// EmCatchMotionMove
// FO: 0x001B5F00 | RVA: 0x001B6B00 | VA: 0x005B6B00 | address: VERIFIED
// 1.1.0 FO: 0x001B6030 | RVA: 0x001B6C30 | VA: 0x005B6C30 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawCriHit, em10_R1_C_SawHit, em10_R1_ClawCriHit, em10_R1_Dm_NeckBreak, em10_R1_NeckHang, em10_R1_NeckHang_Ashley (+47 more)
//======================================================================
uint32_t __cdecl EmCatchMotionMove(cEm *pEm, float rot_rate, float pos_rate)
{
  uint32_t v4; // eax
  float v5; // ecx
  float z; // edx
  float y; // [esp+10h] [ebp-18h]
  float v9; // [esp+10h] [ebp-18h]
  float v10; // [esp+14h] [ebp-14h]
  uint32_t v11; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  PSVECSubtract(&pEm->pEmCatch_3C0->pos_94, &pEm->pEmCatch_3C0->Catch_at_adj_3B0, &b);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECScale(&pEm->motionMove2Vec_3A4, &b, pos_rate);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->motionMove2Vec_3A4, &b, &pEm->motionMove2Vec_3A4);
  y = pEm->ang_A0.y;
  v10 = pEm->ang_A0.y + pEm->Catch_dir_3BC;
  pEm->ang_A0.y = v10;
  pEm->ang_A0.y = LIMIT_ANGLE(v10);
  v4 = MotionMove(pEm, 0);
  pEm->ang_A0.y = y;
  v11 = v4;
  v9 = pEm->Catch_dir_3BC * rot_rate;
  pEm->ang_A0.y = pEm->ang_A0.y + v9;
  pEm->Catch_dir_3BC = pEm->Catch_dir_3BC - v9;
  pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  v5 = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = v5;
  pEm->Catch_at_adj_3B0.z = z;
  return v11;
}

//======================================================================
// EmCatchMotionMove2
// FO: 0x001B60C0 | RVA: 0x001B6CC0 | VA: 0x005B6CC0 | address: VERIFIED
// 1.1.0 FO: 0x001B61F0 | RVA: 0x001B6DF0 | VA: 0x005B6DF0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl EmCatchMotionMove2(cEm *pEm, float rot_rate, float pos_rate)
{
  uint32_t v4; // eax
  float y; // [esp+10h] [ebp-18h]
  float v7; // [esp+10h] [ebp-18h]
  float v8; // [esp+14h] [ebp-14h]
  uint32_t v9; // [esp+14h] [ebp-14h]
  Vec b; // [esp+18h] [ebp-10h] BYREF

  PSVECScale(&pEm->motionMove2Vec_3A4, &b, pos_rate);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->motionMove2Vec_3A4, &b, &pEm->motionMove2Vec_3A4);
  y = pEm->ang_A0.y;
  v8 = pEm->ang_A0.y + pEm->Catch_dir_3BC;
  pEm->ang_A0.y = v8;
  pEm->ang_A0.y = LIMIT_ANGLE(v8);
  v4 = MotionMove(pEm, 0);
  pEm->ang_A0.y = y;
  v9 = v4;
  v7 = pEm->Catch_dir_3BC * rot_rate;
  pEm->ang_A0.y = pEm->ang_A0.y + v7;
  pEm->Catch_dir_3BC = pEm->Catch_dir_3BC - v7;
  pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  return v9;
}

//======================================================================
// GetBulletPoint
// FO: 0x001B6220 | RVA: 0x001B6E20 | VA: 0x005B6E20 | address: VERIFIED
// 1.1.0 FO: 0x001B6350 | RVA: 0x001B6F50 | VA: 0x005B6F50 | code: same
// called by: RandomItemCk, cObjLuisItem::move
//======================================================================
uint32_t __cdecl GetBulletPoint()
{
  uint32_t v0; // esi
  uint16_t v1; // ax
  uint16_t v2; // ax
  uint16_t v3; // ax
  bool v4; // zf
  uint32_t result; // eax

  v0 = 0;
  v1 = cItemMgr::bulletNumTotal(&ItemMgr, 4u);
  if ( v1 )
    v0 = (v1 >> 1) + 1;
  v2 = cItemMgr::bulletNumTotal(&ItemMgr, 0x18u);
  if ( v2 )
    v0 += 4 * v2;
  v3 = cItemMgr::bulletNumTotal(&ItemMgr, 0x20u);
  if ( v3 )
    v0 += v3 / 3u + 1;
  v4 = cItemMgr::bulletNumTotal(&ItemMgr, 0x72u) == 0;
  result = v0 + 5;
  if ( v4 )
    return v0;
  return result;
}

//======================================================================
// GetDropBulletR11C
// FO: 0x001B62B0 | RVA: 0x001B6EB0 | VA: 0x005B6EB0 | address: VERIFIED
// 1.1.0 FO: 0x001B63E0 | RVA: 0x001B6FE0 | VA: 0x005B6FE0 | code: same
// called by: RandomItemCk
//======================================================================
BOOL __cdecl GetDropBulletR11C(uint32_t *ret_id, uint32_t *ret_num)
{
  unsigned int v2; // esi
  int v3; // ebx
  int v4; // edi
  char curRoomId_4FAC_high; // al
  unsigned int v6; // eax
  uint32_t v7; // ecx
  bool v8; // cf
  unsigned int v10; // esi
  unsigned int v11; // eax
  uint32_t v12; // ecx
  bool v13; // cf
  int v14; // edx
  uint32_t v15; // eax
  unsigned int v16; // [esp+Ch] [ebp-14h]
  unsigned int v17; // [esp+10h] [ebp-10h]
  unsigned int v18; // [esp+14h] [ebp-Ch]
  unsigned int v19; // [esp+18h] [ebp-8h]
  unsigned int v20; // [esp+1Ch] [ebp-4h]

  v17 = cItemMgr::bulletNumTotal(&ItemMgr, 4u);
  v20 = cItemMgr::bulletNumTotal(&ItemMgr, 0x18u);
  v16 = cItemMgr::bulletNumTotal(&ItemMgr, 0x20u);
  cItemMgr::bulletNumTotal(&ItemMgr, 0x46u);
  cItemMgr::bulletNumTotal(&ItemMgr, 0);
  if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY )
  {
    v2 = 0xC8;
    v19 = 0x3C;
    v18 = 0x190;
  }
  else
  {
    v18 = 0xC8;
    if ( pG->gameDifficulty_847C == DIFFICULTY_EASY )
    {
      v2 = 0x64;
      v19 = 0x1E;
    }
    else
    {
      v2 = 0x46;
      v19 = 0x19;
    }
  }
  v3 = 0;
  if ( !cItemMgr::num_0(&ItemMgr, 0x37u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Cu)
    && !cItemMgr::num_0(&ItemMgr, 0x47u)
    && !cItemMgr::num_0(&ItemMgr, 0x53u)
    && !cItemMgr::num_0(&ItemMgr, 0x10u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Du)
    && !cItemMgr::num_0(&ItemMgr, 0x94u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Eu)
    && !cItemMgr::num_0(&ItemMgr, 0x2Fu)
    && !cItemMgr::num_0(&ItemMgr, 0x30u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x3Eu)
    && !cItemMgr::num_0(&ItemMgr, 0x34u)
    && !cItemMgr::num_0(&ItemMgr, 0x53u)
    && !cItemMgr::num_0(&ItemMgr, 0x29u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Au)
    && !cItemMgr::num_0(&ItemMgr, 0x36u)
    && !cItemMgr::num_0(&ItemMgr, 0xABu) )
  {
    v2 = 0x3E7;
    v3 = 1;
  }
  v4 = 0;
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
    v4 = curRoomId_4FAC_high == 2;
    if ( curRoomId_4FAC_high == 3 )
      v4 = 2;
  }
  Rnd();
  if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY
    && v20 < v19
    && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
     || cItemMgr::num_0(&ItemMgr, 0x47u)
     || cItemMgr::num_0(&ItemMgr, 0x2Du)
     || cItemMgr::num_0(&ItemMgr, 0x94u))
    && (Rnd() & 0xFu) >= 0xC )
  {
    v6 = Rnd() & 0x1F;
    if ( v4 == 1 )
    {
      v7 = 2;
      if ( v6 >= 8 )
        v7 = 3;
      v8 = v6 < 0x1A;
    }
    else
    {
      v7 = 2;
      if ( v4 == 2 )
      {
        if ( v6 >= 4 )
          v7 = 3;
        v8 = v6 < 0x16;
      }
      else
      {
        if ( v6 >= 0xD )
          v7 = 3;
        v8 = v6 < 0x1F;
      }
    }
    if ( !v8 && v20 < 0xA )
      v7 = 5;
    *ret_id = 0x18;
    *ret_num = v7;
    return 1;
  }
  else if ( v17 < v2 >> 1 || v17 < v2 && Rnd() % 0xA >= 5 )
  {
    *ret_id = 4;
    if ( HIBYTE(pG->curRoomId_4FAC) >= 2u )
    {
      *ret_num = Rnd() % 0xA < 5 ? 0xF : 0xA;
      if ( v3 && Rnd() % 0xA >= 5 )
        *ret_num = 0x14;
      return 1;
    }
    else
    {
      *ret_num = 0xA;
      return 1;
    }
  }
  else
  {
    v10 = Rnd() % 0x64;
    if ( (v20 < v19 || (Rnd() & 0x1F) == 5)
      && v10 < 0x28
      && v20 < v19
      && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
       || cItemMgr::num_0(&ItemMgr, 0x47u)
       || cItemMgr::num_0(&ItemMgr, 0x2Du)
       || cItemMgr::num_0(&ItemMgr, 0x94u)) )
    {
      v11 = Rnd() & 0x1F;
      if ( v4 == 1 )
      {
        v12 = 2;
        if ( v11 >= 8 )
          v12 = 3;
        v13 = v11 < 0x1A;
      }
      else
      {
        v12 = 2;
        if ( v4 == 2 )
        {
          if ( v11 >= 4 )
            v12 = 3;
          v13 = v11 < 0x16;
        }
        else
        {
          if ( v11 >= 0xD )
            v12 = 3;
          v13 = v11 < 0x1F;
        }
      }
      if ( !v13 && v20 < 0xA )
        v12 = 5;
      *ret_id = 0x18;
      *ret_num = v12;
      return 1;
    }
    else if ( v10 - 0x19 <= 7 && (cItemMgr::num_0(&ItemMgr, 0x2Eu) || cItemMgr::num_0(&ItemMgr, 0x2Fu)) )
    {
      v14 = Rnd() % 0xA;
      *ret_id = 7;
      *ret_num = (v14 >= 9) + 2;
      return 1;
    }
    else if ( (v16 < v18 || (Rnd() & 0x1F) == 5)
           && v10 - 0x23 <= 0x27
           && v16 < v18
           && (cItemMgr::num_0(&ItemMgr, 0x30u)
            || cItemMgr::num_0(&ItemMgr, 0x32u)
            || cItemMgr::num_0(&ItemMgr, 0x32u)
            || cItemMgr::num_0(&ItemMgr, 0x53u)
            || cItemMgr::num_0(&ItemMgr, 0x3Eu)) )
    {
      if ( Rnd() % 0xA < 5 || (v15 = 0x32, v16 >= 0x96) )
        v15 = 0x1E;
      *ret_id = 0x20;
      *ret_num = v15;
      return 1;
    }
    else
    {
      return 0;
    }
  }
}

//======================================================================
// GetDropBullet
// FO: 0x001B6A80 | RVA: 0x001B7680 | VA: 0x005B7680 | address: VERIFIED
// 1.1.0 FO: 0x001B6BB0 | RVA: 0x001B77B0 | VA: 0x005B77B0 | code: same
// called by: RandomItemCk
//======================================================================
BOOL __cdecl GetDropBullet(uint32_t *ret_id, uint32_t *ret_num)
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  unsigned int v3; // edx
  BOOL result; // eax
  int v5; // edx
  int v6; // edx
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // edx
  uint8_t v10; // al
  uint8_t v11; // al
  int v12; // edx
  unsigned int v13; // esi
  int v14; // ebx
  int v15; // edi
  unsigned __int8 curRoomId_4FAC_high; // al
  unsigned int v17; // eax
  uint32_t v18; // ecx
  bool v19; // cf
  bool v20; // cf
  int v21; // edx
  unsigned int v22; // esi
  unsigned int v23; // eax
  uint32_t v24; // ecx
  bool v25; // cf
  uint32_t v26; // eax
  int v27; // edx
  int v28; // edx
  uint32_t v29; // esi
  unsigned int v30; // esi
  unsigned __int8 v31; // bl
  unsigned __int8 v32; // bl
  uint32_t v33; // eax
  int v34; // edx
  int v35; // edx
  int v36; // edx
  unsigned int v37; // eax
  bool v38; // cf
  unsigned int v39; // [esp+0h] [ebp-2Ch]
  int v40; // [esp+4h] [ebp-28h]
  unsigned int v41; // [esp+8h] [ebp-24h]
  unsigned int v42; // [esp+Ch] [ebp-20h]
  unsigned int v43; // [esp+10h] [ebp-1Ch]
  unsigned int v44; // [esp+14h] [ebp-18h]
  unsigned int v45; // [esp+18h] [ebp-14h]
  unsigned int v46; // [esp+1Ch] [ebp-10h]
  unsigned int v47; // [esp+20h] [ebp-Ch]
  unsigned int v48; // [esp+24h] [ebp-8h]
  unsigned int v49; // [esp+28h] [ebp-4h]

  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
  {
    v3 = Rnd() % 0x64;
    if ( v3 >= 0x32 )
    {
      if ( v3 >= 0x5A )
      {
        if ( v3 >= 0x5F )
        {
          *ret_id = 1;
          *ret_num = 0;
        }
        else
        {
          v6 = Rnd() % 0xA;
          *ret_id = 7;
          *ret_num = (v6 >= 8) + 2;
        }
        return 1;
      }
      else
      {
LABEL_5:
        v5 = Rnd() % 0xA;
        *ret_id = 0x20;
        *ret_num = v5 < 5 ? 0x1E : 0x32;
        return 1;
      }
    }
    else
    {
      *ret_id = 4;
      *ret_num = Rnd() % 0xA < 7 ? 0xA : 0xF;
      return 1;
    }
  }
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
  {
    v7 = Rnd() % 0x64;
    switch ( pG->curPlType_4FC8 )
    {
      case PlayerType_Ada:
        if ( v7 >= 0x1E )
        {
          if ( v7 < 0x41 )
            goto LABEL_5;
          if ( v7 >= 0x55 )
          {
            v8 = Rnd() % 0xA;
            *ret_id = 7;
            *ret_num = (v8 >= 8) + 2;
          }
          else
          {
            *ret_id = 2;
            *ret_num = 0;
          }
          result = 1;
        }
        else
        {
          *ret_id = 4;
          *ret_num = 0;
          result = 1;
        }
        break;
      case PlayerType_Hunk:
        if ( v7 < 0x4B )
          goto LABEL_5;
        goto LABEL_44;
      case PlayerType_Krauser:
        if ( v7 >= 0x4B )
        {
          *ret_id = 0xE;
          *ret_num = 0;
        }
        else
        {
          v9 = Rnd() % 0xA;
          *ret_id = 0x72;
          *ret_num = v9 < 6 ? 5 : 0xA;
        }
        result = 1;
        break;
      case PlayerType_Wesker:
        if ( v7 >= 0x19 )
        {
          if ( v7 < 0x46 )
          {
            v10 = Rnd();
            *ret_id = 0;
            *ret_num = 2 * (v10 % 0xA >= 8) + 3;
          }
          if ( v7 >= 0x50 )
          {
            if ( v7 >= 0x5A )
            {
              result = 1;
              if ( v7 >= 0x5F )
                *ret_id = 2;
              else
                *ret_id = 0xE;
              *ret_num = 0;
            }
            else
            {
              *ret_id = 1;
              *ret_num = 0;
              result = 1;
            }
          }
          else
          {
            v11 = Rnd();
            *ret_id = 7;
            *ret_num = (v11 % 0xA >= 8) + 2;
            result = 1;
          }
        }
        else
        {
          *ret_id = 4;
          *ret_num = 0;
          result = 1;
        }
        break;
      default:
        if ( v7 >= 0x37 )
        {
          if ( v7 >= 0x5A )
          {
LABEL_44:
            *ret_id = 1;
            *ret_num = 0;
            result = 1;
          }
          else
          {
            if ( (Rnd() & 0xF) == 5 )
            {
              *ret_id = 0x18;
              *ret_num = 0;
            }
            else
            {
              v12 = Rnd() % 0xA;
              *ret_id = 0x18;
              *ret_num = 2 * (v12 < 5) + 3;
            }
            result = 1;
          }
        }
        else
        {
          *ret_id = 4;
          *ret_num = 0;
          result = 1;
        }
        break;
    }
    return result;
  }
  v41 = cItemMgr::bulletNumTotal(&ItemMgr, 4u);
  v49 = cItemMgr::bulletNumTotal(&ItemMgr, 0x18u);
  v45 = cItemMgr::bulletNumTotal(&ItemMgr, 0x20u);
  v43 = cItemMgr::bulletNumTotal(&ItemMgr, 0x46u);
  v39 = cItemMgr::bulletNumTotal(&ItemMgr, 0);
  if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY )
  {
    v47 = 0xC8;
    v13 = 0x3C;
    v46 = 0x190;
  }
  else
  {
    v46 = 0xC8;
    if ( pG->gameDifficulty_847C == DIFFICULTY_EASY )
    {
      v47 = 0x64;
      v13 = 0x1E;
    }
    else
    {
      v47 = 0x46;
      v13 = 0x19;
    }
  }
  v48 = v13;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    v13 = 0x1E;
    v47 = 0x64;
    v48 = 0x1E;
    v46 = 0xC8;
  }
  v44 = 0xA;
  v42 = 0xF;
  if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY )
  {
    v44 = 0x14;
    v42 = 0x1E;
  }
  v14 = 0;
  v40 = 0;
  if ( !cItemMgr::num_0(&ItemMgr, 0x37u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Cu)
    && !cItemMgr::num_0(&ItemMgr, 0x47u)
    && !cItemMgr::num_0(&ItemMgr, 0x53u)
    && !cItemMgr::num_0(&ItemMgr, 0x10u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Du)
    && !cItemMgr::num_0(&ItemMgr, 0x94u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Eu)
    && !cItemMgr::num_0(&ItemMgr, 0x2Fu)
    && !cItemMgr::num_0(&ItemMgr, 0x30u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x3Eu)
    && !cItemMgr::num_0(&ItemMgr, 0x34u)
    && !cItemMgr::num_0(&ItemMgr, 0x53u)
    && !cItemMgr::num_0(&ItemMgr, 0x29u)
    && !cItemMgr::num_0(&ItemMgr, 0x2Au)
    && !cItemMgr::num_0(&ItemMgr, 0x36u)
    && !cItemMgr::num_0(&ItemMgr, 0xABu) )
  {
    v14 = 1;
    v47 = 0x3E7;
    v40 = 1;
  }
  v15 = 0;
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
    v15 = curRoomId_4FAC_high == 2;
    if ( curRoomId_4FAC_high == 3 )
      v15 = 2;
    if ( curRoomId_4FAC_high >= 5u )
      v15 = 2;
  }
  if ( (unsigned int)(Rnd() % 0x64) > 0x3C )
  {
    if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY
      && v49 < v13
      && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
       || cItemMgr::num_0(&ItemMgr, 0x47u)
       || cItemMgr::num_0(&ItemMgr, 0x2Du)
       || cItemMgr::num_0(&ItemMgr, 0x94u))
      && (Rnd() & 0xFu) >= 0xC )
    {
      v17 = Rnd() & 0x1F;
      if ( v15 == 1 )
      {
        v18 = 2;
        if ( v17 >= 8 )
          v18 = 3;
        v19 = v17 < 0x1A;
      }
      else
      {
        v18 = 2;
        if ( v15 == 2 )
        {
          if ( v17 >= 4 )
            v18 = 3;
          v19 = v17 < 0x16;
        }
        else
        {
          if ( v17 >= 0xD )
            v18 = 3;
          v19 = v17 < 0x1F;
        }
      }
      if ( v19 )
        goto LABEL_227;
      v20 = v49 < 0xA;
LABEL_225:
      if ( v20 )
        v18 = 5;
LABEL_227:
      *ret_id = 0x18;
      *ret_num = v18;
      return 1;
    }
    if ( v41 < v47 >> 1 || v41 < v47 && Rnd() % 0xA >= 5 )
    {
      *ret_id = 4;
      if ( HIBYTE(pG->curRoomId_4FAC) >= 2u )
      {
        *ret_num = Rnd() % 0xA < 5 ? 0xF : 0xA;
        if ( v14 && Rnd() % 0xA >= 5 )
        {
          *ret_num = 0x14;
          return 1;
        }
        return 1;
      }
      goto LABEL_230;
    }
  }
  if ( cItemMgr::num_0(&ItemMgr, 0x37u) && Rnd() % 0x64 >= 0x50 )
  {
    v21 = Rnd() % 0xA;
    *ret_id = 0x1A;
    *ret_num = v21 >= 8 ? 0 : 5;
    return 1;
  }
  v22 = Rnd() % 0x64;
  if ( (v49 < v48 || (Rnd() & 0x1F) == 5)
    && v22 < 0x14
    && v49 < v48
    && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
     || cItemMgr::num_0(&ItemMgr, 0x47u)
     || cItemMgr::num_0(&ItemMgr, 0x2Du)
     || cItemMgr::num_0(&ItemMgr, 0x94u)) )
  {
    v23 = Rnd() & 0x1F;
    if ( v15 == 1 )
    {
      v24 = 2;
      if ( v23 >= 8 )
        v24 = 3;
      v25 = v23 < 0x1A;
    }
    else
    {
      v24 = 2;
      if ( v15 == 2 )
      {
        if ( v23 >= 4 )
          v24 = 3;
        v25 = v23 < 0x16;
      }
      else
      {
        if ( v23 >= 0xD )
          v24 = 3;
        v25 = v23 < 0x1F;
      }
    }
    if ( !v25 && v49 < 0xA )
      v24 = 5;
    *ret_id = 0x18;
    *ret_num = v24;
    return 1;
  }
  if ( v22 - 0x19 <= 7 && (cItemMgr::num_0(&ItemMgr, 0x2Eu) || cItemMgr::num_0(&ItemMgr, 0x2Fu)) )
  {
LABEL_199:
    v35 = Rnd() % 0xA;
    *ret_id = 7;
    *ret_num = (v35 >= 9) + 2;
    return 1;
  }
  if ( (v45 < v46 || (Rnd() & 0x1F) == 5)
    && v22 - 0x23 <= 0x13
    && v45 < v46
    && (cItemMgr::num_0(&ItemMgr, 0x30u)
     || cItemMgr::num_0(&ItemMgr, 0x32u)
     || cItemMgr::num_0(&ItemMgr, 0x32u)
     || cItemMgr::num_0(&ItemMgr, 0x53u)
     || cItemMgr::num_0(&ItemMgr, 0x3Eu)) )
  {
    if ( Rnd() % 0xA < 5 || (v26 = 0x32, v45 >= 0x96) )
      v26 = 0x1E;
    *ret_id = 0x20;
    *ret_num = v26;
    return 1;
  }
  if ( (v39 < v42 || (Rnd() & 0x3F) == 5)
    && v22 - 0x43 <= 2
    && (cItemMgr::num_0(&ItemMgr, 0x29u) || cItemMgr::num_0(&ItemMgr, 0x2Au)) )
  {
LABEL_203:
    v36 = Rnd() % 0xA;
    *ret_id = 0;
    *ret_num = 2 * (v36 >= 9) + 3;
    return 1;
  }
  if ( (v43 < v44 || (Rnd() & 0x3F) == 5)
    && v22 - 0x46 <= 9
    && v43 < v44
    && (cItemMgr::num_0(&ItemMgr, 0x36u) || cItemMgr::num_0(&ItemMgr, 0xABu)) )
  {
    v27 = Rnd() % 0xA;
    *ret_id = 0x46;
    *ret_num = 2 * (v27 >= 7) + 3;
    return 1;
  }
  if ( v22 - 0x5A <= 2 )
  {
    v28 = Rnd() % 5;
    if ( v28 >= 2 )
    {
      if ( v28 <= 3 )
      {
        v29 = 2;
        goto LABEL_170;
      }
      if ( v28 == 4 )
      {
        v29 = 0xE;
LABEL_170:
        if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 && cItemMgr::num_0(&ItemMgr, 0x10u) && Rnd() % 0x64 < 0x4B )
        {
          *ret_id = 0x11;
          *ret_num = 1;
          return 1;
        }
        else
        {
          *ret_id = v29;
          *ret_num = 0;
          return 1;
        }
      }
    }
    v29 = 1;
    goto LABEL_170;
  }
  v30 = v49;
  v31 = 4 * (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 5;
  if ( v49 < v48
    && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
     || cItemMgr::num_0(&ItemMgr, 0x47u)
     || cItemMgr::num_0(&ItemMgr, 0x2Du)
     || cItemMgr::num_0(&ItemMgr, 0x94u))
    && Rnd() % 0xA >= v31 )
  {
LABEL_212:
    v37 = Rnd() & 0x1F;
    if ( v15 == 1 )
    {
      v18 = 2;
      if ( v37 >= 8 )
        v18 = 3;
      v38 = v37 < 0x1A;
    }
    else
    {
      v18 = 2;
      if ( v15 == 2 )
      {
        if ( v37 >= 4 )
          v18 = 3;
        v38 = v37 < 0x16;
      }
      else
      {
        if ( v37 >= 0xD )
          v18 = 3;
        v38 = v37 < 0x1F;
      }
    }
    if ( v38 )
      goto LABEL_227;
    v20 = v30 < 0xA;
    goto LABEL_225;
  }
  v32 = 4 * (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 5;
  if ( v45 >= v46
    || !cItemMgr::num_0(&ItemMgr, 0x30u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x32u)
    && !cItemMgr::num_0(&ItemMgr, 0x53u)
    && !cItemMgr::num_0(&ItemMgr, 0x3Eu)
    || Rnd() % 0xA < v32 )
  {
    if ( cItemMgr::num_0(&ItemMgr, 0x36u) && v43 < v44 && Rnd() % 0xA >= 8 )
    {
      v34 = Rnd() % 0xA;
      *ret_id = 0x46;
      *ret_num = 2 * (v34 >= 8) + 3;
      return 1;
    }
    if ( (cItemMgr::num_0(&ItemMgr, 0x2Eu) || cItemMgr::num_0(&ItemMgr, 0x2Fu)) && Rnd() % 0x64 >= 0x5C )
      goto LABEL_199;
    if ( (cItemMgr::num_0(&ItemMgr, 0x29u) || cItemMgr::num_0(&ItemMgr, 0x2Au)) && Rnd() % 0x64 > 0x60 )
      goto LABEL_203;
    if ( (unsigned int)(Rnd() % 0x64) > 0x3C )
    {
      if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
      {
        v30 = v49;
        if ( v49 < v48
          && (cItemMgr::num_0(&ItemMgr, 0x2Cu)
           || cItemMgr::num_0(&ItemMgr, 0x47u)
           || cItemMgr::num_0(&ItemMgr, 0x2Du)
           || cItemMgr::num_0(&ItemMgr, 0x94u))
          && (Rnd() & 0xFu) >= 0xC )
        {
          goto LABEL_212;
        }
      }
      if ( v41 < v47 )
      {
        *ret_id = 4;
        if ( HIBYTE(pG->curRoomId_4FAC) >= 2u )
        {
          *ret_num = Rnd() % 0xA < 5 ? 0xF : 0xA;
          if ( v40 && Rnd() % 0xA >= 5 )
            *ret_num = 0x14;
          return 1;
        }
LABEL_230:
        *ret_num = 0xA;
        return 1;
      }
    }
    return 0;
  }
  if ( Rnd() % 0xA < 5 || (v33 = 0x32, v45 >= 0x96) )
    v33 = 0x1E;
  *ret_id = 0x20;
  *ret_num = v33;
  return 1;
}

//======================================================================
// GetRecoveryPoint
// FO: 0x001B7F20 | RVA: 0x001B8B20 | VA: 0x005B8B20 | address: VERIFIED
// 1.1.0 FO: 0x001B8050 | RVA: 0x001B8C50 | VA: 0x005B8C50 | code: same
// called by: RandomItemCk, cObjLuisItem::move
//======================================================================
uint32_t __cdecl GetRecoveryPoint()
{
  int v0; // esi
  int v1; // esi
  int v2; // esi
  int v3; // esi
  int v4; // esi
  int v5; // esi

  v0 = cItemMgr::num_0(&ItemMgr, 6u);
  v1 = cItemMgr::num_0(&ItemMgr, 5u) + v0;
  v2 = cItemMgr::num_0(&ItemMgr, 0x12u) + v1;
  v3 = cItemMgr::num_0(&ItemMgr, 0x13u) + v2;
  v4 = cItemMgr::num_0(&ItemMgr, 0x15u) + v3;
  v5 = cItemMgr::num_0(&ItemMgr, 0x14u) + v4;
  return v5 + 2 * cItemMgr::num_0(&ItemMgr, 0x16u);
}

//======================================================================
// EmReserveDropItem
// FO: 0x001B7FC0 | RVA: 0x001B8BC0 | VA: 0x005B8BC0 | address: VERIFIED
// 1.1.0 FO: 0x001B80F0 | RVA: 0x001B8CF0 | VA: 0x005B8CF0 | code: same
// called by: cEm10::setLost, em10DmCk, em10DmSetWep02, em10DmSetWep23, em10DmSetWep46_mb, em10LostHead, em10_R1_Bombhold, em10_R1_Die_Bomb (+19 more)
//======================================================================
void __cdecl EmReserveDropItem(cEm *pEm)
{
  cEm *v1; // esi
  uint32_t Item_id_3DE; // eax
  uint16_t v3; // dx
  uint32_t ret_num; // [esp+4h] [ebp-4h] BYREF

  v1 = pEm;
  Item_id_3DE = pEm->Item_id_3DE;
  if ( (_WORD)Item_id_3DE != 0xFFFF
    && (pEm->be_flag_4 & 0x10000) == 0
    && (_WORD)Item_id_3DE
    && SceAtCheckSystemItemSet(Item_id_3DE, (uint32_t *)&pEm, &ret_num, &vecZero, &vecZero) )
  {
    if ( (cEm *)v1->Item_id_3DE != pEm )
    {
      v3 = ret_num;
      v1->Item_id_3DE = (unsigned __int16)pEm;
      v1->Item_num_3E0 = v3;
    }
    SceAtItemFlgOn(v1->Item_flg_3E2, v1->Auto_item_flg_3E4);
    SceAtReserveItemAt(v1, &v1->pos_94, v1->Item_id_3DE, v1->Item_num_3E0, v1->Item_eff_3D9, 0xFFFFFFFF);
  }
}

//======================================================================
// RandomItemCk
// FO: 0x001B80A0 | RVA: 0x001B8CA0 | VA: 0x005B8CA0 | address: VERIFIED
// 1.1.0 FO: 0x001B81D0 | RVA: 0x001B8DD0 | VA: 0x005B8DD0 | code: same
// called by: RandomItemSet, SceAtCheckSystemItemSet
//======================================================================
BOOL __cdecl RandomItemCk(uint8_t em_id, uint32_t *ret_id, uint32_t *ret_num, uint32_t ctrl_flag)
{
  unsigned __int8 v4; // bl
  uint32_t RecoveryPoint; // eax
  GLOBAL_WK *v6; // esi
  GAME_DIFFICULTY gameDifficulty_847C; // al
  int v8; // ecx
  int v9; // esi
  int v10; // esi
  int v11; // esi
  uint32_t v12; // esi
  int v13; // esi
  BOOL result; // eax
  int v15; // esi
  int v16; // esi
  int v17; // esi
  unsigned int v18; // edi
  unsigned __int8 v19; // al
  unsigned __int8 curRoomId_4FAC_high; // al
  uint8_t v21; // al
  uint8_t dynamicDifficultyLevel_4F98; // al
  int v23; // kr00_4
  unsigned int v24; // ecx
  uint32_t v25; // esi
  uint32_t v26; // eax
  uint8_t v27; // al
  bool v28; // cf
  uint32_t v29; // esi
  int v30; // esi
  __int16 v31; // dx
  uint32_t v32; // eax
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  int v34; // esi
  int v35; // esi
  int v36; // esi
  uint32_t v37; // esi
  int v38; // esi
  int v39; // esi
  int v40; // esi
  uint32_t v41; // esi
  int v42; // esi
  int v43; // esi
  int v44; // esi
  uint32_t v45; // [esp+10h] [ebp-8h]
  uint32_t BulletPoint; // [esp+14h] [ebp-4h]

  v4 = Rnd() % 0x64;
  BulletPoint = GetBulletPoint();
  RecoveryPoint = GetRecoveryPoint();
  v6 = pG;
  v45 = RecoveryPoint;
  gameDifficulty_847C = pG->gameDifficulty_847C;
  if ( gameDifficulty_847C == DIFFICULTY_VERYEASY )
  {
    BulletPoint >>= 1;
    v45 >>= 1;
  }
  v8 = em_id - 0x10;
  switch ( em_id )
  {
    case 0x10u:
    case 0x11u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x15u:
    case 0x16u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x22u:
    case 0x36u:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
    case 0x44u:
    case 0x45u:
    case 0x46u:
    case 0x47u:
    case 0x48u:
    case 0x49u:
    case 0x4Au:
    case 0x4Cu:
    case 0x4Du:
    case 0x4Fu:
      if ( gameDifficulty_847C <= DIFFICULTY_EASY
        || HIBYTE(pG->curRoomId_4FAC) < 2u
        || (LOBYTE(v8) = 0x14, (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0) )
      {
        LOBYTE(v8) = 0x11;
      }
      if ( v4 >= (unsigned __int8)v8 )
        goto LABEL_16;
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
        return 0;
      switch ( em_id )
      {
        case 0x11u:
        case 0x14u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x22u:
        case 0x36u:
          v9 = Rnd() % 6;
          v10 = Rnd() % 6 + v9;
          v11 = Rnd() % 6 + v10;
          v12 = 0xA * (5 * (Rnd() % 6 + v11 + 0x14) / 0xAu);
          if ( (Rnd() & 0x3F) == 0x1E )
            goto LABEL_12;
          break;
        default:
          v15 = Rnd() % 6;
          v16 = Rnd() % 6 + v15;
          v17 = Rnd() % 6 + v16;
          v12 = 0xA * (5 * (Rnd() % 6 + v17 + 0xA) / 0xAu);
          if ( (Rnd() & 0x3F) == 0x1E )
            v12 = (Rnd() & 0xF) != 0 ? 0x14A : 0x3DE;
          break;
      }
      *ret_id = 0x78;
      *ret_num = v12;
      return 1;
    case 0x23u:
      v29 = 2 * (5 * (Rnd() % 3) + 0xA);
      if ( (Rnd() & 3) == 0 )
      {
        if ( (Rnd() & 1) != 0 )
          v30 = 5 * (Rnd() & 1) + 5;
        else
          v30 = 5 * (Rnd() & 1) + 0x14;
        v29 = 2 * v30;
      }
      *ret_id = 0x78;
      *ret_num = v29;
      return 1;
    case 0x25u:
LABEL_16:
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_PS2_ADA_GAME)) != 0 )
      {
        if ( v4 < 0x2Fu )
          goto LABEL_29;
        v18 = BulletPoint;
      }
      else
      {
        v18 = BulletPoint;
        if ( gameDifficulty_847C > DIFFICULTY_EASY )
        {
          if ( BulletPoint <= 0xAF )
          {
            if ( BulletPoint >= 0x7D || (curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC), curRoomId_4FAC_high <= 1u) )
              v19 = HIBYTE(pG->curRoomId_4FAC) < 2u ? 0x28 : 0x32;
            else
              v19 = curRoomId_4FAC_high < 2u ? 0x32 : 0x41;
          }
          else
          {
            v19 = HIBYTE(pG->curRoomId_4FAC) < 2u ? 0x1E : 0x23;
          }
        }
        else
        {
          v19 = 0x2F;
        }
        if ( v4 < v19 || em_id == 0x25 && BulletPoint < 0x64 && v4 < 0x4Bu )
          goto LABEL_29;
      }
      v26 = No_drop_cnt;
      if ( No_drop_cnt >= 3 )
      {
        v27 = Rnd();
        v8 = 0xA;
        v6 = pG;
        if ( v27 % 0xA >= 5 )
          goto LABEL_29;
        v26 = No_drop_cnt;
      }
      if ( v18 >= 0x50 )
        v28 = v26 < 6;
      else
        v28 = v26 < 4;
      if ( v28 && (ctrl_flag & 1) == 0 )
      {
        No_drop_cnt = v26 + 1;
        return 0;
      }
LABEL_29:
      No_drop_cnt = 0;
LABEL_30:
      if ( v6->curPlType_4FC8 == PlayerType_Ashley || BulletPoint >= 0x1E )
        goto LABEL_35;
      v21 = Rnd();
      v8 = 0xA;
      if ( v21 % 0xA >= 5 && GetDropBullet(ret_id, ret_num) )
        return 1;
      v6 = pG;
LABEL_35:
      if ( v6->curRoomId_4FAC != 0x11C )
        goto LABEL_38;
      if ( GetDropBulletR11C(ret_id, ret_num) )
        return 1;
      v6 = pG;
LABEL_38:
      v23 = v8;
      dynamicDifficultyLevel_4F98 = v6->dynamicDifficultyLevel_4F98;
      v24 = 1;
      if ( dynamicDifficultyLevel_4F98 < 4u )
        v24 = 3;
      if ( dynamicDifficultyLevel_4F98 < 2u )
        v24 = 5;
      if ( dynamicDifficultyLevel_4F98 > 6u )
        v24 = 0;
      if ( v45 <= v24 )
      {
        if ( !v45 )
          ++No_drop_cnt2;
        if ( Rnd() % 0xA >= 8 || No_drop_cnt2 >= 3 )
        {
          if ( pG->playerHpCur_4FB4 > 0x1F4 )
          {
            v25 = 6;
            if ( cItemMgr::num_0(&ItemMgr, 6u) && Rnd() % 0x64 >= 0x4B )
              v25 = 0x19;
          }
          else
          {
            v25 = (Rnd() % 0x64 >= 0x19) + 5;
          }
          if ( pG->gameDifficulty_847C < DIFFICULTY_PRO || !pG->save_dummy8_847E[0] )
            goto LABEL_85;
          if ( Rnd() % 0x64 < 1 )
          {
            v25 = 6;
LABEL_85:
            No_drop_cnt2 = 0;
            *ret_id = v25;
            *ret_num = 0;
            return 1;
          }
          return 0;
        }
        v6 = pG;
      }
      if ( v6->curPlType_4FC8 == PlayerType_Ashley )
        return 0;
      if ( GetDropBullet(ret_id, ret_num) )
        return 1;
      Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
      if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 || (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
        return 0;
      if ( em_id == 0x2D )
      {
        if ( (Rnd() & 3) != 0 )
          *ret_id = 0xB9;
        else
          *ret_id = 0xBB - ((Rnd() & 3) != 0);
        *ret_num = 1;
        return 1;
      }
      else if ( (ctrl_flag & 1) != 0 )
      {
        if ( RandomItemCk(em_id, ret_id, ret_num, 0) )
          return 1;
        v34 = Rnd() % 6;
        v35 = Rnd() % 6 + v34;
        v36 = Rnd() % 6 + v35;
        v37 = 0xA * (5 * (Rnd() % 6 + v36 + 0x14) / 0xAu);
        if ( (Rnd() & 0x3F) == 0x1E )
          v37 = (Rnd() & 0xF) != 0 ? 0x14A : 0x3DE;
        *ret_id = 0x78;
        *ret_num = v37;
        return 1;
      }
      else
      {
        switch ( v23 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x12:
          case 0x26:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3A:
          case 0x3C:
          case 0x3D:
          case 0x3F:
            switch ( em_id )
            {
              case 0x11u:
              case 0x14u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
              case 0x1Cu:
              case 0x1Du:
              case 0x1Eu:
              case 0x1Fu:
              case 0x20u:
              case 0x22u:
              case 0x36u:
                v38 = Rnd() % 6;
                v39 = Rnd() % 6 + v38;
                v40 = Rnd() % 6 + v39;
                v41 = 0xA * (5 * (Rnd() % 6 + v40 + 0x14) / 0xAu);
                if ( (Rnd() & 0x3F) != 0x1E )
                  goto LABEL_103;
LABEL_12:
                v13 = Rnd() & 0xF;
                *ret_id = 0x78;
                *ret_num = v13 != 0 ? 0x14A : 0x7BC;
                result = 1;
                break;
              default:
                v42 = Rnd() % 6;
                v43 = Rnd() % 6 + v42;
                v44 = Rnd() % 6 + v43;
                v41 = 0xA * (5 * (Rnd() % 6 + v44 + 0xA) / 0xAu);
                if ( (Rnd() & 0x3F) == 0x1E )
                  v41 = (Rnd() & 0xF) != 0 ? 0x14A : 0x3DE;
LABEL_103:
                *ret_id = 0x78;
                *ret_num = v41;
                result = 1;
                break;
            }
            break;
          default:
            return 0;
        }
      }
      return result;
    case 0x2Du:
      if ( v4 <= 0x3Cu )
        goto LABEL_30;
      v31 = Rnd() % 0x64;
      v32 = 0xB9;
      if ( (unsigned __int8)v31 < 0x32u )
        v32 = 0xBA;
      if ( (unsigned __int8)v31 < 0xDu )
        v32 = 0xBB;
      *ret_id = v32;
      *ret_num = 1;
      return 1;
    case 0x3Au:
      goto LABEL_30;
    case 0x3Cu:
      if ( v4 <= 0x28u )
        goto LABEL_30;
      return 0;
    default:
      return 0;
  }
}
// 1B90D1: variable 'v8' is possibly undefined

//======================================================================
// CheckInWater
// FO: 0x001B8C70 | RVA: 0x001B9870 | VA: 0x005B9870 | address: VERIFIED
// 1.1.0 FO: 0x001B8DA0 | RVA: 0x001B99A0 | VA: 0x005B99A0 | code: same
// called by: em10FootSe, em10SetDashMotion, em10SetDmWaterEff, em10SetWalkMotion, em10SetWaterEff, em10_R1_DashCatch, em10_R1_Die_Lost, em10_R1_Dm_Blow (+16 more)
//======================================================================
BOOL __cdecl CheckInWater(cEm *pEm, uint32_t parts_no)
{
  cEm *v2; // esi
  BOOL result; // eax
  float v4; // [esp+4h] [ebp-4h]

  v2 = pEm;
  result = 0;
  if ( GetWaterHeight(&pEm->pos_94, (float *)&pEm) )
  {
    if ( *(float *)&pEm >= (double)v2->pos_94.y )
    {
      if ( !parts_no )
        return 1;
      v4 = cModel::getPartsPtr(v2, parts_no)->world_70.y + 300.0;
      if ( *(float *)&pEm <= (double)v4 )
        return 1;
    }
  }
  return result;
}

//======================================================================
// HandgunCk
// FO: 0x001B8D00 | RVA: 0x001B9900 | VA: 0x005B9900 | address: VERIFIED
// 1.1.0 FO: 0x001B8E30 | RVA: 0x001B9A30 | VA: 0x005B9A30 | code: same
// called by: emBoxAtCk, emLineAtCk, emLineAtCk2, emSphereAtCk
//======================================================================
BOOL __cdecl HandgunCk(uint16_t wep_no)
{
  BOOL result; // eax

  switch ( wep_no )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 0x11u:
    case 0x26u:
    case 0x2Bu:
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// GetPlPos
// FO: 0x001B8D80 | RVA: 0x001B9980 | VA: 0x005B9980 | address: VERIFIED
// 1.1.0 FO: 0x001B8EB0 | RVA: 0x001B9AB0 | VA: 0x005B9AB0 | code: same
// called by: em2c_R1_C_Wait, em2c_R1_Dash, em2c_R1_HideAtk, em2c_R1_HideWait, em2c_R1_T_Hide, em2c_R1_T_Wait, em2c_R1_Walk, em2dRouteCk (+22 more)
//======================================================================
void __cdecl GetPlPos(Vec *pPos, float frame, cEm *pEm)
{
  cEm *v3; // esi
  cParts *PartsPtr; // eax
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  v3 = pEm;
  if ( !pEm )
    v3 = pPL;
  PartsPtr = cModel::getPartsPtr(v3, 0);
  PSVECSubtract(&PartsPtr->world_70, &PartsPtr->world_old2_88, &b);
  PSVECScale(&b, &b, frame);
  PSVECAdd(&v3->pos_94, &b, pPos);
}

//======================================================================
// adjust_add_set
// FO: 0x001B8E20 | RVA: 0x001B9A20 | VA: 0x005B9A20 | address: VERIFIED
// 1.1.0 FO: 0x001B8F50 | RVA: 0x001B9B50 | VA: 0x005B9B50 | code: same
// called by: R30fInit, R30f_ride, R334Init_unused, R334_adjustObjPos_42B700, R334_ride_mb, adjust_func
//======================================================================
void __cdecl adjust_add_set(Vec add)
{
  adjust_add = add;
}

//======================================================================
// emBoxAtCk
// FO: 0x001B8E50 | RVA: 0x001B9A50 | VA: 0x005B9A50 | address: VERIFIED
// 1.1.0 FO: 0x001B8F80 | RVA: 0x001B9B80 | VA: 0x005B9B80 | code: same
// called by: GetWepTargetList
//======================================================================
YARARE_INFO *__usercall emBoxAtCk@<eax>(cEm *pEm@<ecx>, Vec *pBox, Vec *pPos@<edx>, uint16_t wep_no)
{
  cEm *v4; // edi
  YARARE_INFO *result; // eax
  YARARE_INFO *p_yarare_344; // esi
  uint16_t flag_24; // ax
  double height_1C; // st7
  uint16_t v10; // ax
  int16_t parts_no_26; // ax
  cParts *PartsPtr; // eax
  const float *v13; // edi
  uint32_t v14; // eax
  float v17; // [esp+18h] [ebp-B8h]
  float v18; // [esp+1Ch] [ebp-B4h]
  YARARE_INFO *v19; // [esp+1Ch] [ebp-B4h]
  float v20; // [esp+20h] [ebp-B0h]
  float v21; // [esp+20h] [ebp-B0h]
  float v22; // [esp+20h] [ebp-B0h]
  Vec dst; // [esp+24h] [ebp-ACh] BYREF
  Vec b; // [esp+30h] [ebp-A0h] BYREF
  Vec ab; // [esp+3Ch] [ebp-94h] BYREF
  Vec src; // [esp+48h] [ebp-88h] BYREF
  Vec a; // [esp+54h] [ebp-7Ch] BYREF
  Vec axb; // [esp+60h] [ebp-70h] BYREF
  float m[3][4]; // [esp+6Ch] [ebp-64h] BYREF
  float inv[3][4]; // [esp+9Ch] [ebp-34h] BYREF

  v4 = pEm;
  PSVECAdd(pBox + 2, pBox + 3, &ab);
  PSVECAdd(pBox + 6, &ab, &ab);
  PSVECAdd(pBox + 7, &ab, &ab);
  PSVECScale(&ab, &ab, 0.25);
  PSVECSubtract(&ab, pPos, &src);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  PSMTXIdentity(inv);
  axb.x = 0.0;
  axb.y = 1.0;
  axb.z = 0.0;
  v20 = PSVECDotProduct(&axb, &src);
  if ( v20 >= -1.0 )
  {
    if ( v20 > 1.0 )
      v20 = 1.0;
  }
  else
  {
    v20 = -1.0;
  }
  v18 = acos(v20);
  if ( v18 > 0.0 )
  {
    if ( v18 >= 3.141592741012573 )
    {
      PSMTXRotRad(m, 0x79, 3.1415927);
      PSMTXConcat(inv, m, inv);
    }
    else
    {
      PSVECCrossProduct(&axb, &src, &axb);
      PSMTXRotAxisRad(m, &axb, v18);
      PSMTXConcat(m, inv, inv);
    }
  }
  inv[0][3] = pPos->x;
  inv[1][3] = pPos->y;
  inv[2][3] = pPos->z;
  if ( !PSMTXInverse(m, inv) )
    PSMTXIdentity(inv);
  result = 0;
  p_yarare_344 = &v4->yarare_344;
  v17 = 1.0e16;
  v19 = 0;
  if ( v4 != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag_24 = p_yarare_344->flag_24;
      if ( (flag_24 & 1) != 0 && ((flag_24 & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        b = p_yarare_344->offset_0;
        a = p_yarare_344->offset_0;
        height_1C = p_yarare_344->height_1C;
        v10 = p_yarare_344->flag_24;
        if ( (v10 & 6) != 0 )
        {
          if ( (v10 & 2) != 0 )
            a.x = height_1C + a.x;
          else
            a.z = height_1C + a.z;
        }
        else
        {
          a.y = height_1C + a.y;
        }
        parts_no_26 = p_yarare_344->parts_no_26;
        if ( parts_no_26 )
          PartsPtr = cModel::getPartsPtr(v4, parts_no_26 - 1);
        else
          PartsPtr = (cParts *)v4;
        v13 = PartsPtr->mat_C[0];
        PSMTXMultVec(PartsPtr->mat_C, &a, &a);
        PSMTXMultVec((const float (*)[4])v13, &b, &b);
        PSVECAdd(&a, &b, &dst);
        PSVECScale(&dst, &dst, 0.5);
        axb.x = 0.0;
        axb.y = 0.0;
        axb.z = p_yarare_344->radius_18;
        PSMTXMultVecSR((const float (*)[4])v13, &axb, &axb);
        v21 = PSVECMag(&axb);
        if ( AtBoxCapsuleCk3(pBox, &a, &b, v21) )
        {
          PSMTXMultVec(inv, &dst, &axb);
          v22 = axb.z * axb.z + axb.x * axb.x;
          if ( v17 >= (double)v22 )
          {
            v14 = 0;
            if ( wep_no != 0x10 )
              v14 = 0x400000;
            if ( !cSatMgr::hitCheck(&EatMgr, pPos, &dst, 0, 0, (SAT_TYPE)0, v14) )
            {
              PSVECSubtract(&dst, pPos, &axb);
              v19 = p_yarare_344;
              p_yarare_344->len_28 = axb.z * axb.z + axb.x * axb.x + axb.y * axb.y;
              p_yarare_344->c_dis_2C = v22;
              v17 = v22;
            }
          }
        }
        v4 = pEm;
      }
      p_yarare_344 = p_yarare_344->nextInfo_30;
    }
    while ( p_yarare_344 );
    return v19;
  }
  return result;
}

//======================================================================
// emLineAtCk
// FO: 0x001B93E0 | RVA: 0x001B9FE0 | VA: 0x005B9FE0 | address: VERIFIED
// 1.1.0 FO: 0x001B9510 | RVA: 0x001BA110 | VA: 0x005BA110 | code: same
// called by: EmAtkLineHitCk, EmAtkLineHitCkSub, GetWepTargetList2, doorHitCheck, emWepShotHitVaseCk, emWepShotHitWindowCk
//======================================================================
YARARE_INFO *__cdecl emLineAtCk(cEm *pEm, Vec *pPos, Vec *pPos2, float hit_len, uint16_t wep_no)
{
  cEm *v5; // edi
  YARARE_INFO *result; // eax
  YARARE_INFO *p_yarare_344; // esi
  uint16_t flag_24; // ax
  int16_t parts_no_26; // ax
  cParts *PartsPtr; // eax
  BOOL v11; // eax
  double height_1C; // st7
  uint16_t v13; // cx
  const float *v14; // edi
  YARARE_INFO *v16; // [esp+24h] [ebp-48h]
  float v17; // [esp+28h] [ebp-44h]
  float v18; // [esp+28h] [ebp-44h]
  Vec ab; // [esp+2Ch] [ebp-40h] BYREF
  Vec pCross; // [esp+38h] [ebp-34h] BYREF
  Vec b; // [esp+44h] [ebp-28h] BYREF
  Vec a; // [esp+50h] [ebp-1Ch] BYREF
  Vec v; // [esp+5Ch] [ebp-10h] BYREF

  v5 = pEm;
  result = 0;
  p_yarare_344 = &pEm->yarare_344;
  v16 = 0;
  if ( pEm != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag_24 = p_yarare_344->flag_24;
      if ( (flag_24 & 1) != 0 && ((flag_24 & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        parts_no_26 = p_yarare_344->parts_no_26;
        if ( parts_no_26 )
          PartsPtr = cModel::getPartsPtr(v5, parts_no_26 - 1);
        else
          PartsPtr = (cParts *)v5;
        if ( (p_yarare_344->flag_24 & 8) != 0 )
        {
          v11 = emLineCubeCrossCk(
                  pPos,
                  pPos2,
                  PartsPtr->mat_C,
                  &p_yarare_344->offset_0,
                  &pCross,
                  p_yarare_344->radius_18,
                  p_yarare_344->height_1C,
                  p_yarare_344->extent_20);
        }
        else
        {
          b = p_yarare_344->offset_0;
          a = p_yarare_344->offset_0;
          height_1C = p_yarare_344->height_1C;
          v13 = p_yarare_344->flag_24;
          if ( (v13 & 6) != 0 )
          {
            if ( (v13 & 2) != 0 )
              a.x = height_1C + a.x;
            else
              a.z = height_1C + a.z;
          }
          else
          {
            a.y = height_1C + a.y;
          }
          v14 = PartsPtr->mat_C[0];
          PSMTXMultVec(PartsPtr->mat_C, &a, &a);
          PSMTXMultVec((const float (*)[4])v14, &b, &b);
          PSVECAdd(&a, &b, &ab);
          PSVECScale(&ab, &ab, 0.5);
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare_344->radius_18;
          PSMTXMultVecSR((const float (*)[4])v14, &v, &v);
          v17 = PSVECMag(&v);
          v11 = emLineCapsuleCrossCk(pPos, pPos2, &a, &b, &pCross, v17);
          v5 = pEm;
        }
        if ( v11 )
        {
          PSVECSubtract(pPos, &pCross, &v);
          v18 = v.y * v.y + v.x * v.x + v.z * v.z;
          if ( hit_len >= (double)v18 )
          {
            PSVECSubtract(&pCross, pPos, &v);
            v16 = p_yarare_344;
            p_yarare_344->len_28 = v.y * v.y + v.x * v.x + v.z * v.z;
            p_yarare_344->c_dis_2C = v18;
            p_yarare_344->cross_C = pCross;
            hit_len = v18;
          }
        }
      }
      p_yarare_344 = p_yarare_344->nextInfo_30;
    }
    while ( p_yarare_344 );
    return v16;
  }
  return result;
}

//======================================================================
// emLineAtCk2
// FO: 0x001B96B0 | RVA: 0x001BA2B0 | VA: 0x005BA2B0 | address: VERIFIED
// 1.1.0 FO: 0x001B97E0 | RVA: 0x001BA3E0 | VA: 0x005BA3E0 | code: same
// called by: GetWepTargetPos, cObjLaser::setBulletSub, lockOn_searchTarget_maybe_284B30
//======================================================================
YARARE_INFO *__cdecl emLineAtCk2(cEm *pEm, Vec *pPos, Vec *pPos2, float hit_len, Vec *pCross, uint16_t wep_no)
{
  cEm *v6; // edi
  YARARE_INFO *result; // eax
  YARARE_INFO *p_yarare_344; // esi
  uint16_t flag_24; // ax
  int16_t parts_no_26; // ax
  cParts *PartsPtr; // eax
  BOOL v12; // eax
  double height_1C; // st7
  uint16_t v14; // cx
  const float *v15; // edi
  float y; // edx
  float z; // ecx
  YARARE_INFO *v19; // [esp+28h] [ebp-48h]
  float v20; // [esp+2Ch] [ebp-44h]
  float v21; // [esp+2Ch] [ebp-44h]
  Vec ab; // [esp+30h] [ebp-40h] BYREF
  Vec v23; // [esp+3Ch] [ebp-34h] BYREF
  Vec b; // [esp+48h] [ebp-28h] BYREF
  Vec v; // [esp+54h] [ebp-1Ch] BYREF
  Vec a; // [esp+60h] [ebp-10h] BYREF

  v6 = pEm;
  result = 0;
  p_yarare_344 = &pEm->yarare_344;
  v19 = 0;
  if ( pEm != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag_24 = p_yarare_344->flag_24;
      if ( (flag_24 & 1) != 0 && ((flag_24 & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        parts_no_26 = p_yarare_344->parts_no_26;
        if ( parts_no_26 )
          PartsPtr = cModel::getPartsPtr(v6, parts_no_26 - 1);
        else
          PartsPtr = (cParts *)v6;
        if ( (p_yarare_344->flag_24 & 8) != 0 )
        {
          v12 = emLineCubeCrossCk(
                  pPos,
                  pPos2,
                  PartsPtr->mat_C,
                  &p_yarare_344->offset_0,
                  &v23,
                  p_yarare_344->radius_18,
                  p_yarare_344->height_1C,
                  p_yarare_344->extent_20);
        }
        else
        {
          b = p_yarare_344->offset_0;
          a = p_yarare_344->offset_0;
          height_1C = p_yarare_344->height_1C;
          v14 = p_yarare_344->flag_24;
          if ( (v14 & 6) != 0 )
          {
            if ( (v14 & 2) != 0 )
              a.x = height_1C + a.x;
            else
              a.z = height_1C + a.z;
          }
          else
          {
            a.y = height_1C + a.y;
          }
          v15 = PartsPtr->mat_C[0];
          PSMTXMultVec(PartsPtr->mat_C, &a, &a);
          PSMTXMultVec((const float (*)[4])v15, &b, &b);
          PSVECAdd(&a, &b, &ab);
          PSVECScale(&ab, &ab, 0.5);
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare_344->radius_18;
          PSMTXMultVecSR((const float (*)[4])v15, &v, &v);
          v20 = PSVECMag(&v);
          v12 = emLineCapsuleCrossCk(pPos, pPos2, &a, &b, &v23, v20);
          v6 = pEm;
        }
        if ( v12 )
        {
          PSVECSubtract(pPos, &v23, &v);
          v21 = v.z * v.z + v.x * v.x;
          if ( hit_len >= (double)v21 )
          {
            hit_len = v.z * v.z + v.x * v.x;
            y = v23.y;
            pCross->x = v23.x;
            z = v23.z;
            pCross->y = y;
            pCross->z = z;
            v19 = p_yarare_344;
          }
        }
      }
      p_yarare_344 = p_yarare_344->nextInfo_30;
    }
    while ( p_yarare_344 );
    return v19;
  }
  return result;
}

//======================================================================
// emLineCapsuleCk
// FO: 0x001B9940 | RVA: 0x001BA540 | VA: 0x005BA540 | address: VERIFIED
// 1.1.0 FO: 0x001B9A70 | RVA: 0x001BA670 | VA: 0x005BA670 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl emLineCapsuleCk(Vec *pPos, Vec *pPos2, Vec *pPosTop, Vec *pPosBot, float r)
{
  double v6; // st7
  unsigned int v7; // esi
  float y; // eax
  float z; // ecx
  unsigned int v10; // esi
  float v11; // [esp+1Ch] [ebp-20h]
  float scale; // [esp+1Ch] [ebp-20h]
  Vec a; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  if ( emLineSphereCk(pPos, pPos2, pPosTop, r) || emLineSphereCk(pPos, pPos2, pPosBot, r) )
    return 1;
  PSVECSubtract(pPosTop, pPosBot, &b);
  v11 = RootSumSquare3(&b);
  v6 = r + r;
  if ( v11 < v6 )
    return 0;
  v7 = (__int64)(v11 / v6) + 1;
  scale = v11 / (double)v7;
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  PSVECScale(&b, &b, scale);
  y = pPosBot->y;
  z = pPosBot->z;
  v10 = v7 - 1;
  a.x = pPosBot->x;
  a.y = y;
  a.z = z;
  if ( v10 )
  {
    while ( 1 )
    {
      --v10;
      PSVECAdd(&a, &b, &a);
      if ( emLineSphereCk(pPos, pPos2, &a, r) )
        break;
      if ( !v10 )
        return 0;
    }
    return 1;
  }
  return 0;
}

//======================================================================
// emSphereAtCk
// FO: 0x001B9B50 | RVA: 0x001BA750 | VA: 0x005BA750 | address: VERIFIED
// 1.1.0 FO: 0x001B9C80 | RVA: 0x001BA880 | VA: 0x005BA880 | code: same
// called by: EmAtkHitCk2, EmAtkHitSubCk2, GetWepTargetListBomb
//======================================================================
YARARE_INFO *__usercall emSphereAtCk@<eax>(
        cEm *pEm@<edx>,
        Vec *pPos,
        const Vec *pPosOld@<ecx>,
        float radius,
        float height,
        uint16_t wep_no)
{
  double v6; // st7
  cEm *v7; // edi
  double v8; // st6
  double v9; // st5
  double v10; // st6
  YARARE_INFO *result; // eax
  YARARE_INFO *p_yarare_344; // esi
  uint16_t flag_24; // ax
  double height_1C; // st7
  uint16_t v15; // ax
  int16_t parts_no_26; // ax
  cParts *v17; // eax
  const float *v18; // edi
  double v19; // st7
  int v20; // eax
  double y; // st6
  double v22; // st7
  bool v23; // c0
  bool v24; // c3
  double v25; // st7
  double v26; // st4
  double v27; // st6
  double v28; // st4
  double v29; // st5
  double v30; // st6
  float v32; // [esp+20h] [ebp-B4h]
  YARARE_INFO *v33; // [esp+24h] [ebp-B0h]
  float v34; // [esp+28h] [ebp-ACh]
  float len_28; // [esp+2Ch] [ebp-A8h]
  float v36; // [esp+30h] [ebp-A4h]
  float v37; // [esp+30h] [ebp-A4h]
  float v38; // [esp+30h] [ebp-A4h]
  float v39; // [esp+30h] [ebp-A4h]
  float v40; // [esp+30h] [ebp-A4h]
  float v41; // [esp+30h] [ebp-A4h]
  Vec b; // [esp+34h] [ebp-A0h] BYREF
  Vec ab; // [esp+40h] [ebp-94h] BYREF
  Vec src; // [esp+4Ch] [ebp-88h] BYREF
  Vec a; // [esp+58h] [ebp-7Ch] BYREF
  Vec v; // [esp+64h] [ebp-70h] BYREF
  Vec dst; // [esp+70h] [ebp-64h] BYREF
  Vec v48; // [esp+7Ch] [ebp-58h] BYREF
  Vec v49; // [esp+88h] [ebp-4Ch] BYREF
  Vec v50; // [esp+94h] [ebp-40h] BYREF
  Vec v51; // [esp+A0h] [ebp-34h] BYREF
  Vec v52; // [esp+ACh] [ebp-28h] BYREF
  Vec v53; // [esp+B8h] [ebp-1Ch] BYREF
  Vec v54; // [esp+C4h] [ebp-10h] BYREF

  v6 = pPos->y - pPosOld->y;
  v7 = pEm;
  v8 = pPos->x - pPosOld->x;
  v9 = v8 * v8;
  v10 = pPos->z - pPosOld->z;
  v34 = v6 * v6 + v9 + v10 * v10;
  if ( v34 <= 100.0 )
  {
    v34 = 0.0;
  }
  else
  {
    PSVECSubtract(pPos, pPosOld, &src);
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
  }
  result = 0;
  len_28 = 1.0e16;
  p_yarare_344 = &v7->yarare_344;
  v33 = 0;
  v32 = -3.1415927;
  if ( v7 != (cEm *)0xFFFFFCBC )
  {
    while ( 1 )
    {
      flag_24 = p_yarare_344->flag_24;
      if ( (flag_24 & 1) != 0 && ((flag_24 & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        b = p_yarare_344->offset_0;
        a = p_yarare_344->offset_0;
        height_1C = p_yarare_344->height_1C;
        v15 = p_yarare_344->flag_24;
        if ( (v15 & 6) != 0 )
        {
          if ( (v15 & 2) != 0 )
            a.x = height_1C + a.x;
          else
            a.z = height_1C + a.z;
        }
        else
        {
          a.y = height_1C + a.y;
        }
        parts_no_26 = p_yarare_344->parts_no_26;
        v17 = parts_no_26 ? cModel::getPartsPtr(v7, parts_no_26 - 1) : (cParts *)v7;
        v18 = v17->mat_C[0];
        PSMTXMultVec(v17->mat_C, &a, &a);
        PSMTXMultVec((const float (*)[4])v18, &b, &b);
        PSVECAdd(&a, &b, &ab);
        PSVECScale(&ab, &ab, 0.5);
        if ( (p_yarare_344->flag_24 & 8) != 0 )
        {
          v36 = -p_yarare_344->radius_18;
          v19 = v36;
          dst.x = v36;
          dst.y = 0.0;
          v37 = -p_yarare_344->extent_20;
          dst.z = v37;
          v48.x = p_yarare_344->radius_18;
          v48.y = 0.0;
          v49.y = 0.0;
          v48.z = v37;
          v49.x = v19;
          v49.z = p_yarare_344->extent_20;
          v50.x = p_yarare_344->radius_18;
          v50.y = 0.0;
          v50.z = p_yarare_344->extent_20;
          v51.x = v49.x;
          v51.y = p_yarare_344->height_1C;
          v51.z = v37;
          v52.x = p_yarare_344->radius_18;
          v52.y = p_yarare_344->height_1C;
          v52.z = v37;
          v53.x = v19;
          v53.y = p_yarare_344->height_1C;
          v53.z = p_yarare_344->extent_20;
          v54.x = p_yarare_344->radius_18;
          v54.y = p_yarare_344->height_1C;
          v54.z = p_yarare_344->extent_20;
          PSMTXMultVec((const float (*)[4])v18, &dst, &dst);
          PSMTXMultVec((const float (*)[4])v18, &v48, &v48);
          PSMTXMultVec((const float (*)[4])v18, &v49, &v49);
          PSMTXMultVec((const float (*)[4])v18, &v50, &v50);
          PSMTXMultVec((const float (*)[4])v18, &v51, &v51);
          PSMTXMultVec((const float (*)[4])v18, &v52, &v52);
          PSMTXMultVec((const float (*)[4])v18, &v53, &v53);
          PSMTXMultVec((const float (*)[4])v18, &v54, &v54);
          v20 = At_box_sphere_ck(&dst, pPos, radius);
        }
        else
        {
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare_344->radius_18;
          PSMTXMultVecSR((const float (*)[4])v18, &v, &v);
          v38 = PSVECMag(&v);
          v20 = AtSphereCapsuleCk(&pPos->x, radius, &a, &b, v38);
        }
        if ( v20 )
        {
          PSVECSubtract(&ab, pPos, &v);
          y = v.y;
          if ( height == radius )
          {
            v25 = 0.0;
          }
          else
          {
            if ( y >= 0.0 )
              v39 = v.y;
            else
              v39 = -y;
            v22 = height + p_yarare_344->radius_18;
            v23 = v39 < v22;
            v24 = v39 == v22;
            v25 = 0.0;
            if ( !v23 && !v24 )
              goto LABEL_31;
          }
          p_yarare_344->len_28 = y * y + v.x * v.x + v.z * v.z;
          if ( v25 >= v34 )
          {
            v26 = pPos->x - ab.x;
            v27 = v26 * v26;
            v28 = pPos->y - ab.y;
            v29 = v27;
            v30 = pPos->z - ab.z;
            v41 = v28 * v28 + v29 + v30 * v30;
            p_yarare_344->len_28 = v41;
            if ( len_28 > (double)v41 )
            {
              len_28 = v28 * v28 + v29 + v30 * v30;
              v33 = p_yarare_344;
            }
          }
          else
          {
            if ( v25 == v.x && v25 == v.y && v25 == v.z )
            {
              v.z = v25;
              v.y = v25;
              v.x = v25;
            }
            else
            {
              PSVECNormalize(&v, &v);
            }
            v40 = PSVECDotProduct(&src, &v);
            if ( v32 <= (double)v40 || v40 >= 0.60000002 && len_28 > (double)p_yarare_344->len_28 )
            {
              v32 = v40;
              v33 = p_yarare_344;
              len_28 = p_yarare_344->len_28;
            }
          }
        }
      }
LABEL_31:
      p_yarare_344 = p_yarare_344->nextInfo_30;
      if ( !p_yarare_344 )
        return v33;
      v7 = pEm;
    }
  }
  return result;
}

//======================================================================
// GetWepTargetList
// FO: 0x001BA1D0 | RVA: 0x001BADD0 | VA: 0x005BADD0 | address: VERIFIED
// 1.1.0 FO: 0x001BA300 | RVA: 0x001BAF00 | VA: 0x005BAF00 | code: same
// called by: PlWepHitCheck, obj08ToEmHitCk
//======================================================================
uint32_t __cdecl GetWepTargetList(Vec *pBox, Vec *pPos, TARGET_WK *pTbl, uint32_t num, uint16_t wep_no)
{
  uint32_t v5; // esi
  uint32_t v6; // ecx
  cEm *v7; // ebx
  UNIT_BE_FLAG be_flag_4; // eax
  char id_100; // al
  YARARE_INFO *v10; // edx
  uint32_t v11; // ecx
  int v12; // esi
  char *v13; // ecx
  int v14; // ebx
  YARARE_INFO **p_yarare_4; // edx
  double c_dis_2C; // st6
  bool v17; // c0
  bool v18; // c3
  double v19; // st6
  bool v20; // c0
  bool v21; // c3
  double v22; // st6
  bool v23; // c0
  bool v24; // c3
  double v25; // st6
  bool v26; // c0
  bool v27; // c3
  YARARE_INFO **v28; // edx
  YARARE_INFO *v29; // ebx
  double v30; // st6
  bool v31; // c0
  bool v32; // c3
  YARARE_INFO *yarare_4; // ecx
  char v34; // fps^1
  double v35; // st6
  bool v36; // c0
  char v37; // c2
  bool v38; // c3
  char v39; // ah
  double v40; // st6
  bool v41; // c0
  bool v42; // c3
  double v43; // st7
  double v44; // st6
  uint32_t v46; // [esp+4h] [ebp-28h]
  YARARE_INFO *v47; // [esp+8h] [ebp-24h]
  uint32_t v48; // [esp+1Ch] [ebp-10h]
  cEm *v49; // [esp+20h] [ebp-Ch]
  uint32_t v50; // [esp+24h] [ebp-8h]
  int v51; // [esp+24h] [ebp-8h]
  float len_28; // [esp+28h] [ebp-4h]

  v5 = 0;
  v6 = 0;
  v48 = 0;
  v46 = 0;
  if ( !EmMgr.m_nArray_8 )
    return v5;
  do
  {
    v49 = (cEm *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    v7 = v49;
    be_flag_4 = v49->be_flag_4;
    if ( (be_flag_4 & 1) == 0 )
      goto LABEL_67;
    if ( (be_flag_4 & 0x20) == 0 )
      goto LABEL_67;
    id_100 = v49->id_100;
    if ( (unsigned __int8)id_100 < 0x10u && id_100 != 3 && id_100 != 4 )
      goto LABEL_67;
    if ( v49->hp_324 <= 0
      || v49->m_DmgInfo_328.m_Flag_4
      || v49->m_DmgInfo_328.m_Timer_5
      || wep_no == 0xE && id_100 == 0x5F )
    {
      goto LABEL_67;
    }
    v10 = emBoxAtCk(v49, pBox, pPos, wep_no);
    v47 = v10;
    if ( !v10 )
      goto LABEL_67;
    v10->flag_24 &= ~0x4000u;
    if ( v5 < num )
    {
      pTbl[v5].yarare_4 = v10;
      pTbl[v5++].em_0 = v49;
      v48 = v5;
      goto LABEL_67;
    }
    v11 = 1;
    v12 = 0;
    len_28 = pTbl->yarare_4->len_28;
    v50 = 1;
    if ( num <= 1 )
      goto LABEL_59;
    if ( (int)(num - 1) >= 4 )
    {
      v13 = 0;
      v14 = 3;
      p_yarare_4 = &pTbl[2].yarare_4;
      while ( 1 )
      {
        c_dis_2C = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C;
        v17 = c_dis_2C < 250000.0;
        v18 = c_dis_2C == 250000.0;
        if ( p_yarare_4[0xFFFFFFFE]->c_dis_2C > 250000.0 )
        {
          if ( !v17 && !v18
            || p_yarare_4[0xFFFFFFFE]->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C )
          {
LABEL_24:
            v12 = v50;
            len_28 = p_yarare_4[0xFFFFFFFE]->len_28;
            v13 = (char *)p_yarare_4 + 0xFFFFFFF4 - (_DWORD)pTbl;
          }
        }
        else if ( (v17 || v18) && len_28 <= (double)p_yarare_4[0xFFFFFFFE]->len_28 )
        {
          goto LABEL_24;
        }
        v19 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C;
        v20 = v19 < 250000.0;
        v21 = v19 == 250000.0;
        if ( (*p_yarare_4)->c_dis_2C > 250000.0 )
        {
          if ( !v20 && !v21
            || (*p_yarare_4)->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C )
          {
LABEL_31:
            len_28 = (*p_yarare_4)->len_28;
            v13 = (char *)p_yarare_4 + 0xFFFFFFFC - (_DWORD)pTbl;
            v12 = v14 - 1;
          }
        }
        else if ( (v20 || v21) && len_28 <= (double)(*p_yarare_4)->len_28 )
        {
          goto LABEL_31;
        }
        v22 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C;
        v23 = v22 < 250000.0;
        v24 = v22 == 250000.0;
        if ( p_yarare_4[2]->c_dis_2C > 250000.0 )
        {
          if ( !v23 && !v24
            || p_yarare_4[2]->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C )
          {
LABEL_38:
            len_28 = p_yarare_4[2]->len_28;
            v13 = (char *)p_yarare_4 + 4 - (_DWORD)pTbl;
            v12 = v14;
          }
        }
        else if ( (v23 || v24) && len_28 <= (double)p_yarare_4[2]->len_28 )
        {
          goto LABEL_38;
        }
        v25 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C;
        v26 = v25 < 250000.0;
        v27 = v25 == 250000.0;
        if ( p_yarare_4[4]->c_dis_2C > 250000.0 )
        {
          if ( (v26 || v27)
            && p_yarare_4[4]->c_dis_2C < (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v13))->c_dis_2C )
          {
            goto LABEL_46;
          }
        }
        else if ( !v26 && !v27 || len_28 > (double)p_yarare_4[4]->len_28 )
        {
          goto LABEL_46;
        }
        len_28 = p_yarare_4[4]->len_28;
        v13 = (char *)p_yarare_4 + 0xC - (_DWORD)pTbl;
        v12 = v14 + 1;
LABEL_46:
        v50 += 4;
        v14 += 4;
        p_yarare_4 += 8;
        if ( v50 >= num - 3 )
        {
          v11 = v50;
          v10 = v47;
          v7 = v49;
          break;
        }
      }
    }
    if ( v11 >= num )
      goto LABEL_59;
    v51 = 8 * v12;
    v28 = &pTbl[v11].yarare_4;
    do
    {
      v29 = *v28;
      v30 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + v51))->c_dis_2C;
      v31 = v30 < 250000.0;
      v32 = v30 == 250000.0;
      if ( (*v28)->c_dis_2C > 250000.0 )
      {
        if ( !v31 && !v32 || v29->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + v51))->c_dis_2C )
        {
LABEL_56:
          len_28 = v29->len_28;
          v51 = (int)v28 + 0xFFFFFFFC - (_DWORD)pTbl;
          v12 = v11;
        }
      }
      else if ( (v31 || v32) && len_28 <= (double)v29->len_28 )
      {
        goto LABEL_56;
      }
      ++v11;
      v28 += 2;
    }
    while ( v11 < num );
    v10 = v47;
    v7 = v49;
LABEL_59:
    yarare_4 = pTbl[v12].yarare_4;
    v35 = yarare_4->c_dis_2C;
    v36 = v35 < 250000.0;
    v37 = 0;
    v38 = v35 == 250000.0;
    v39 = v34;
    v40 = v10->c_dis_2C;
    v41 = v40 < 250000.0;
    v42 = v40 == 250000.0;
    if ( __SETP__(v39 & 0x41, 0) )
    {
      if ( !v41 && !v42 )
        goto LABEL_65;
      v43 = yarare_4->c_dis_2C;
      v44 = v10->c_dis_2C;
LABEL_64:
      if ( v44 <= v43 )
      {
LABEL_65:
        pTbl[v12].em_0 = v7;
        pTbl[v12].yarare_4 = v10;
      }
    }
    else if ( v41 || v42 )
    {
      v43 = yarare_4->len_28;
      v44 = v10->len_28;
      goto LABEL_64;
    }
    v5 = v48;
LABEL_67:
    v6 = v46 + 1;
    v46 = v6;
  }
  while ( v6 < EmMgr.m_nArray_8 );
  return v5;
}
// 1BB26C: variable 'v34' is possibly undefined

//======================================================================
// GetWepTargetList2
// FO: 0x001BA690 | RVA: 0x001BB290 | VA: 0x005BB290 | address: VERIFIED
// 1.1.0 FO: 0x001BA7C0 | RVA: 0x001BB3C0 | VA: 0x005BB3C0 | code: same
// called by: PlWepHitCheck2, emMineHitCk, isTarget, obj1bHitCk
//======================================================================
uint32_t __cdecl GetWepTargetList2(
        Vec *pPos,
        Vec *pPos2,
        TARGET_WK *pTbl,
        uint32_t num,
        Vec *pCross,
        Vec *pNorm,
        uint32_t *attr,
        uint16_t wep_no,
        uint32_t flag)
{
  uint32_t v9; // eax
  uint32_t v10; // eax
  double v11; // st4
  double v12; // st7
  double v13; // st4
  double v14; // st5
  uint32_t m_nArray_8; // ecx
  YARARE_INFO *v16; // edi
  cEm *v17; // esi
  char id_100; // al
  cParts *PartsPtr; // eax
  YARARE_INFO *v20; // eax
  uint32_t v21; // ebx
  bool v22; // cf
  cEm *v23; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  unsigned __int8 v25; // al
  char v26; // al
  char v27; // cl
  uint16_t v28; // di
  cParts *v29; // eax
  char v30; // al
  YARARE_INFO *v31; // ecx
  signed int v32; // edx
  signed int v33; // edi
  YARARE_INFO **p_yarare_4; // ecx
  char *v35; // esi
  signed int v36; // ebx
  YARARE_INFO **v37; // ecx
  unsigned int v38; // esi
  YARARE_INFO **v39; // edx
  YARARE_INFO *v40; // edi
  YARARE_INFO *v41; // ebx
  YARARE_INFO *v42; // eax
  YARARE_INFO *v43; // edi
  YARARE_INFO *v44; // eax
  YARARE_INFO *v45; // edi
  YARARE_INFO *v46; // ebx
  YARARE_INFO *v47; // eax
  YARARE_INFO *v48; // edi
  YARARE_INFO *v49; // ebx
  YARARE_INFO *v50; // eax
  YARARE_INFO **v51; // edx
  int v52; // ebx
  YARARE_INFO *v53; // esi
  YARARE_INFO *v54; // eax
  uint32_t result; // eax
  YARARE_INFO *v56; // [esp+24h] [ebp-6Ch]
  float rad; // [esp+28h] [ebp-68h]
  cEm *v58; // [esp+28h] [ebp-68h]
  float v59; // [esp+30h] [ebp-60h]
  YARARE_INFO *v60; // [esp+30h] [ebp-60h]
  cEm *v61; // [esp+34h] [ebp-5Ch]
  int v62; // [esp+34h] [ebp-5Ch]
  int v63; // [esp+38h] [ebp-58h]
  uint32_t v64; // [esp+38h] [ebp-58h]
  uint16_t wep_noa[2]; // [esp+3Ch] [ebp-54h]
  signed int v66; // [esp+40h] [ebp-50h]
  float hit_len; // [esp+44h] [ebp-4Ch]
  int v68; // [esp+44h] [ebp-4Ch]
  int b; // [esp+48h] [ebp-48h]
  Vec a_b; // [esp+50h] [ebp-40h] BYREF
  float m[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  v9 = 0;
  v66 = 0;
  if ( wep_no != 0x10 )
    v9 = 0x400000;
  v10 = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, v9);
  *attr = v10;
  if ( v10 )
  {
    v11 = pPos->y - pCross->y;
    v12 = v11 * v11;
    v13 = pPos->x - pCross->x;
    v14 = pPos->z - pCross->z;
    hit_len = v14 * v14 + v13 * v13 + v12;
  }
  else
  {
    hit_len = 1.0e16;
    *pCross = *pPos2;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    pNorm->z = 0.0;
  }
  PSVECSubtract(pPos2, pPos, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, pPos);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  m_nArray_8 = EmMgr.m_nArray_8;
  v16 = 0;
  v56 = 0;
  v58 = 0;
  v63 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    do
    {
      if ( v63 < m_nArray_8 )
        v17 = (cEm *)((char *)EmMgr.m_Array_4 + v63 * EmMgr.m_blockSize_C);
      else
        v17 = 0;
      if ( (v17->be_flag_4 & 0x201) == 1 )
      {
        id_100 = v17->id_100;
        if ( (id_100 == 0x51
           || id_100 == 0x5E
           || (v17->be_flag_4 & 0x40000000) != 0 && (pG->curRoomId_4FAC != 0x22C || id_100 != 0x18))
          && v17->hp_324 > 0 )
        {
          PartsPtr = cModel::getPartsPtr(v17, 0);
          switch ( v17->id_100 )
          {
            case '+':
            case '/':
            case '1':
            case '7':
            case '8':
            case ';':
            case '>':
            case ']':
              goto LABEL_26;
            default:
              PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
              if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 )
              {
LABEL_26:
                v20 = emLineAtCk(v17, pPos, pPos2, hit_len, wep_no);
                if ( v20 )
                {
                  v20->flag_24 |= 0x4000u;
                  if ( !v16 || v16->len_28 >= (double)v20->len_28 )
                  {
                    v16 = v20;
                    v58 = v17;
                  }
                }
              }
              break;
          }
        }
      }
      m_nArray_8 = EmMgr.m_nArray_8;
      ++v63;
    }
    while ( v63 < (int)EmMgr.m_nArray_8 );
    v56 = v16;
    if ( v16 )
    {
      if ( (v16->flag_24 & 0x20) != 0 )
      {
        if ( num < 0x14 )
          ++num;
      }
      else
      {
        pNorm->x = 0.0;
        pNorm->y = 0.0;
        pNorm->z = 0.0;
        hit_len = v16->len_28;
      }
    }
  }
  v21 = 0;
  v64 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    v22 = EmMgr.m_nArray_8 != 0;
    do
    {
      if ( v22 )
        v23 = (cEm *)((char *)EmMgr.m_Array_4 + v21 * EmMgr.m_blockSize_C);
      else
        v23 = 0;
      be_flag_4 = v23->be_flag_4;
      v61 = v23;
      if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 0x20) != 0 )
      {
        v25 = v23->id_100;
        if ( v25 >= 0x10u || v25 == 3 || v25 == 4 )
        {
          if ( wep_no == 0x2E )
          {
            switch ( v25 )
            {
              case 0x10u:
              case 0x11u:
              case 0x12u:
              case 0x13u:
              case 0x14u:
              case 0x15u:
              case 0x16u:
              case 0x17u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
              case 0x1Cu:
              case 0x1Du:
              case 0x1Eu:
              case 0x1Fu:
              case 0x20u:
              case 0x22u:
              case 0x23u:
              case 0x24u:
              case 0x25u:
              case 0x26u:
              case 0x27u:
              case 0x28u:
              case 0x29u:
              case 0x2Au:
              case 0x2Bu:
              case 0x2Cu:
              case 0x2Du:
              case 0x2Eu:
              case 0x31u:
              case 0x32u:
              case 0x35u:
              case 0x36u:
              case 0x38u:
              case 0x39u:
              case 0x3Au:
              case 0x3Bu:
              case 0x3Cu:
              case 0x40u:
              case 0x41u:
              case 0x42u:
              case 0x43u:
              case 0x44u:
              case 0x45u:
              case 0x46u:
              case 0x47u:
              case 0x48u:
              case 0x49u:
              case 0x4Au:
              case 0x4Cu:
              case 0x4Du:
              case 0x4Fu:
              case 0x50u:
              case 0x51u:
              case 0x52u:
              case 0x53u:
              case 0x54u:
              case 0x55u:
              case 0x56u:
              case 0x57u:
              case 0x58u:
              case 0x59u:
              case 0x5Au:
              case 0x5Bu:
              case 0x5Cu:
              case 0x5Eu:
              case 0x5Fu:
              case 0x60u:
              case 0x61u:
                goto LABEL_49;
              case 0x5Du:
                if ( v23->type_101 == 4 )
                  goto LABEL_97;
LABEL_49:
                if ( !IsGanado(v25) || v23->type_101 != 6 )
                  break;
                goto LABEL_97;
              default:
                goto LABEL_97;
            }
          }
          if ( (flag & 1) == 0 || (v26 = v23->id_100, v26 != 3) && v26 != 4 )
          {
            v27 = v23->id_100;
            switch ( v27 )
            {
              case 'Q':
              case '^':
                break;
              case 'R':
              case '_':
                v28 = wep_no;
                if ( wep_no != 0xE )
                  goto LABEL_58;
                break;
              default:
                v28 = wep_no;
LABEL_58:
                if ( v23->hp_324 > 0 && (v27 == 0x60 || !v23->m_DmgInfo_328.m_Flag_4 && !v23->m_DmgInfo_328.m_Timer_5) )
                {
                  v29 = cModel::getPartsPtr(v23, 0);
                  switch ( v23->id_100 )
                  {
                    case '+':
                    case '/':
                    case '1':
                    case '7':
                    case '8':
                    case ';':
                    case '>':
                    case ']':
                      goto LABEL_66;
                    default:
                      PSMTXMultVec(m, &v29->world_70, &a_b);
                      if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 )
                      {
LABEL_66:
                        v59 = hit_len;
                        if ( v28 == 0x10 )
                        {
                          v30 = v23->id_100;
                          if ( v30 == 0x53 || v30 == 0x5C )
                            v59 = 1.0e16;
                        }
                        v31 = emLineAtCk(v23, pPos, pPos2, v59, v28);
                        v60 = v31;
                        if ( v31 )
                        {
                          v31->flag_24 |= 0x4000u;
                          if ( (v31->flag_24 & 0x20) != 0 && num < 0x14 )
                            ++num;
                          if ( v66 >= (int)num )
                          {
                            v32 = 1;
                            v33 = 0;
                            if ( (int)num > 1 )
                            {
                              if ( (int)(num - 1) >= 4 )
                              {
                                p_yarare_4 = &pTbl[2].yarare_4;
                                v35 = 0;
                                do
                                {
                                  if ( p_yarare_4[0xFFFFFFFE]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                                  + (_DWORD)v35))->len_28 )
                                  {
                                    v33 = v32;
                                    v35 = (char *)p_yarare_4 + 0xFFFFFFF4 - (_DWORD)pTbl;
                                  }
                                  if ( (*p_yarare_4)->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (_DWORD)v35))->len_28 )
                                  {
                                    v33 = v32 + 1;
                                    v35 = (char *)p_yarare_4 + 0xFFFFFFFC - (_DWORD)pTbl;
                                  }
                                  if ( p_yarare_4[2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (_DWORD)v35))->len_28 )
                                  {
                                    v33 = v32 + 2;
                                    v35 = (char *)p_yarare_4 + 4 - (_DWORD)pTbl;
                                  }
                                  if ( p_yarare_4[4]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (_DWORD)v35))->len_28 )
                                  {
                                    v33 = v32 + 3;
                                    v35 = (char *)p_yarare_4 + 0xC - (_DWORD)pTbl;
                                  }
                                  v32 += 4;
                                  p_yarare_4 += 8;
                                }
                                while ( v32 < (int)(num - 3) );
                                v31 = v60;
                                v23 = v61;
                                v21 = v64;
                              }
                              if ( v32 < (int)num )
                              {
                                v36 = v33;
                                do
                                {
                                  if ( pTbl[v32].yarare_4->len_28 >= (double)pTbl[v36].yarare_4->len_28 )
                                  {
                                    v33 = v32;
                                    v36 = v32;
                                  }
                                  ++v32;
                                }
                                while ( v32 < (int)num );
                                v21 = v64;
                                v31 = v60;
                              }
                            }
                            if ( v31->len_28 < (double)pTbl[v33].yarare_4->len_28 )
                            {
                              pTbl[v33].yarare_4 = v31;
                              pTbl[v33].em_0 = v23;
                            }
                          }
                          else
                          {
                            pTbl[v66].yarare_4 = v31;
                            pTbl[v66++].em_0 = v23;
                          }
                        }
                      }
                      break;
                  }
                }
                break;
            }
          }
        }
      }
LABEL_97:
      v64 = ++v21;
      v22 = v21 < EmMgr.m_nArray_8;
    }
    while ( (int)v21 < (int)EmMgr.m_nArray_8 );
  }
  if ( v66 - 1 > 0 )
  {
    v68 = 1;
    v37 = &pTbl->yarare_4;
    b = v66 - 1;
    v62 = v66 - 1;
    do
    {
      *(_DWORD *)wep_noa = v68;
      if ( v68 < v66 )
      {
        if ( b >= 4 )
        {
          v38 = ((unsigned int)(v66 - v68 - 4) >> 2) + 1;
          v39 = v37 + 4;
          *(_DWORD *)wep_noa = v68 + 4 * v38;
          do
          {
            v40 = *v37;
            v41 = v39[0xFFFFFFFE];
            if ( v41->len_28 < (double)(*v37)->len_28 )
            {
              v42 = v37[0xFFFFFFFF];
              *v37 = v41;
              v37[0xFFFFFFFF] = v39[0xFFFFFFFD];
              v39[0xFFFFFFFE] = v40;
              v39[0xFFFFFFFD] = v42;
            }
            v43 = *v37;
            if ( (*v39)->len_28 < (double)(*v37)->len_28 )
            {
              v44 = v37[0xFFFFFFFF];
              *v37 = *v39;
              v37[0xFFFFFFFF] = v39[0xFFFFFFFF];
              *v39 = v43;
              v39[0xFFFFFFFF] = v44;
            }
            v45 = *v37;
            v46 = v39[2];
            if ( v46->len_28 < (double)(*v37)->len_28 )
            {
              v47 = v37[0xFFFFFFFF];
              *v37 = v46;
              v37[0xFFFFFFFF] = v39[1];
              v39[2] = v45;
              v39[1] = v47;
            }
            v48 = *v37;
            v49 = v39[4];
            if ( v49->len_28 < (double)(*v37)->len_28 )
            {
              v50 = v37[0xFFFFFFFF];
              *v37 = v49;
              v37[0xFFFFFFFF] = v39[3];
              v39[4] = v48;
              v39[3] = v50;
            }
            v39 += 8;
            --v38;
          }
          while ( v38 );
        }
        if ( *(int *)wep_noa < v66 )
        {
          v51 = &pTbl[*(_DWORD *)wep_noa].yarare_4;
          v52 = v66 - *(_DWORD *)wep_noa;
          do
          {
            v53 = *v37;
            if ( (*v51)->len_28 < (double)(*v37)->len_28 )
            {
              v54 = v37[0xFFFFFFFF];
              *v37 = *v51;
              v37[0xFFFFFFFF] = v51[0xFFFFFFFF];
              *v51 = v53;
              v51[0xFFFFFFFF] = v54;
            }
            v51 += 2;
            --v52;
          }
          while ( v52 );
        }
      }
      --b;
      ++v68;
      v37 += 2;
      --v62;
    }
    while ( v62 );
  }
  result = v66;
  if ( !v56 )
  {
LABEL_122:
    if ( !result )
      return result;
    goto LABEL_123;
  }
  if ( v66 <= (int)(num - 1) || !v66 )
  {
    pTbl[v66].yarare_4 = v56;
    pTbl[v66].em_0 = v58;
    result = v66 + 1;
    goto LABEL_122;
  }
LABEL_123:
  pNorm->x = 0.0;
  pNorm->y = 0.0;
  pNorm->z = 0.0;
  return result;
}

//======================================================================
// PlBombHitCk
// FO: 0x001BB160 | RVA: 0x001BBD60 | VA: 0x005BBD60 | address: VERIFIED
// 1.1.0 FO: 0x001BB290 | RVA: 0x001BBE90 | VA: 0x005BBE90 | code: same
// called by: GetWepTargetListBomb, emBarHitCk
//======================================================================
BOOL __cdecl PlBombHitCk(Vec *pPos, float radius)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edx
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  uint8_t weapon_no_4FC0; // al
  double v12; // st6
  float v13; // [esp+0h] [ebp-4h]
  float v14; // [esp+0h] [ebp-4h]

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  p_world_70 = &PartsPtr->world_70;
  v4 = pPos->x - PartsPtr->world_70.x;
  v5 = v4 * v4;
  v6 = pPos->y - PartsPtr->world_70.y;
  v7 = v5;
  v8 = pPos->z - PartsPtr->world_70.z;
  v13 = v6 * v6 + v7 + v8 * v8;
  v9 = v13;
  if ( v13 > 36000000.0 || (radius + 300.0) * (radius + 300.0) < v9 )
    return 0;
  weapon_no_4FC0 = pG->weapon_no_4FC0;
  if ( weapon_no_4FC0 == 0xD && pG->weapon_type_4FC1 == 2 )
  {
    v12 = 1500.0;
  }
  else if ( weapon_no_4FC0 == 0x30 )
  {
    v12 = 1500.0;
  }
  else
  {
    v12 = 3000.0;
  }
  v14 = v12;
  if ( v14 * v14 < v9 )
  {
    PlSetDamage(9, 0, 0);
    return 1;
  }
  if ( cSatMgr::hitCheck(&EatMgr, pPos, p_world_70, 0, 0, (SAT_TYPE)0, 0x400000u) )
    return 0;
  LifeDownSet2(pPL, 0x4B0, 0, pG->playerHpCur_4FB4 > 0x1F4);
  PlSetDamage(8, 0, 0);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// GetWepTargetPos
// FO: 0x001BB320 | RVA: 0x001BBF20 | VA: 0x005BBF20 | address: VERIFIED
// 1.1.0 FO: 0x001BB450 | RVA: 0x001BC050 | VA: 0x005BC050 | code: same
// called by: cObjMine::setBullet, cObjWep::drawLaserSight, em39MarkerMove
//======================================================================
uint32_t __cdecl GetWepTargetPos(Vec *pPos, Vec *pPos2, uint32_t mode, uint32_t wep_no, cEm **ppEm, uint32_t *pAttr)
{
  uint32_t v6; // eax
  float y; // edx
  float z; // eax
  double v9; // st6
  double v10; // st4
  double v11; // st5
  double v12; // st6
  cEm *i; // esi
  bool v14; // cc
  cParts *PartsPtr; // eax
  YARARE_INFO *v16; // ecx
  double v17; // st4
  double v18; // st6
  double v19; // st4
  double v20; // st5
  double v21; // st6
  float v22; // eax
  float v23; // edx
  bool v24; // zf
  Vec v26; // [esp+1Ch] [ebp-68h] BYREF
  float v27; // [esp+28h] [ebp-5Ch]
  float hit_len; // [esp+2Ch] [ebp-58h]
  float rad; // [esp+30h] [ebp-54h]
  uint32_t v30; // [esp+34h] [ebp-50h]
  Vec pCross; // [esp+38h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+44h] [ebp-40h] BYREF
  float m[3][4]; // [esp+50h] [ebp-34h] BYREF

  v30 = 0;
  if ( ppEm )
    *ppEm = 0;
  v6 = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, &pCross, 0, (SAT_TYPE)0, 0x400000u);
  if ( v6 )
  {
    v30 = 1;
    if ( pAttr )
      *pAttr = v6;
    y = pCross.y;
    z = pCross.z;
    pPos2->x = pCross.x;
    pPos2->y = y;
    pPos2->z = z;
  }
  v9 = pPos->x - pPos2->x;
  v10 = pPos->y - pPos2->y;
  v11 = v9 * v9;
  v12 = pPos->z - pPos2->z;
  hit_len = v10 * v10 + v11 + v12 * v12;
  v27 = hit_len;
  PSVECSubtract(pPos2, pPos, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, pPos);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
  {
    if ( (i->be_flag_4 & 0x201) == 1 && (i->be_flag_4 & 0x10000000) == 0 )
    {
      if ( mode )
      {
        if ( i == EmMgr.m_Array_4 )
        {
          v14 = pG->playerHpCur_4FB4 <= 0;
          goto LABEL_20;
        }
      }
      else if ( i != EmMgr.m_Array_4 )
      {
        v14 = i->hp_324 <= 0;
LABEL_20:
        if ( !v14 )
        {
          PartsPtr = cModel::getPartsPtr(i, 0);
          switch ( i->id_100 )
          {
            case '+':
            case '/':
            case '1':
            case '7':
            case '8':
            case ';':
            case '>':
            case ']':
              goto LABEL_25;
            default:
              PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
              if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 )
              {
LABEL_25:
                v16 = emLineAtCk2(i, pPos, pPos2, hit_len, &v26, 0);
                if ( v16 )
                {
                  v17 = pPos->x - v26.x;
                  v18 = v17 * v17;
                  v19 = pPos->y - v26.y;
                  v20 = v18;
                  v21 = pPos->z - v26.z;
                  rad = v19 * v19 + v20 + v21 * v21;
                  if ( v27 >= (double)rad )
                  {
                    v27 = rad;
                    v22 = v26.y;
                    pPos2->x = v26.x;
                    v23 = v26.z;
                    pPos2->y = v22;
                    pPos2->z = v23;
                    if ( ppEm )
                      *ppEm = i;
                    v24 = (v16->flag_24 & 0x40) == 0;
                    v30 = 2;
                    if ( !v24 )
                      v30 = 3;
                  }
                }
              }
              break;
          }
        }
      }
    }
  }
  return v30;
}

//======================================================================
// LifeDownSet
// FO: 0x001BB6B0 | RVA: 0x001BC2B0 | VA: 0x005BC2B0 | address: VERIFIED
// 1.1.0 FO: 0x001BB7E0 | RVA: 0x001BC3E0 | VA: 0x005BC3E0 | code: same
// called by: Sub_dm_bull, em09DmCk, em10CsawHitCk, em10DmCk, em10_R1_Dm_FS, em10_R1_Dm_Frame, em10_R1_Dm_KneeKick, em22_R1_Dm_Blow (+30 more)
//======================================================================
int __cdecl LifeDownSet(cEm *pEm, int dm_val, int rnd)
{
  return LifeDownSet2(pEm, dm_val, rnd, 0);
}

//======================================================================
// EmAtkHitCk2
// FO: 0x001BB6E0 | RVA: 0x001BC2E0 | VA: 0x005BC2E0 | address: VERIFIED
// 1.1.0 FO: 0x001BB810 | RVA: 0x001BC410 | VA: 0x005BC410 | code: same
// called by: EmAtkHitCk, em3f_attackLineHitCheck_16F2E0
//======================================================================
int __cdecl EmAtkHitCk2(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld)
{
  cParts *PartsPtr; // eax
  YARARE_INFO *v5; // eax
  double v6; // st6
  double v7; // st5
  int v8; // ecx
  float v9; // [esp+18h] [ebp-20h]
  Vec b; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+28h] [ebp-10h] BYREF

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, pPos, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  v5 = emSphereAtCk(pPL, pPos, pPosOld, pAtk->radius_0, pAtk->radius_0, 0x18u);
  if ( !v5 )
    return 0;
  v5->flag_24 &= ~0x4000u;
  pPL->m_DmgInfo_328.m_pDamageYarare_18 = v5;
  v6 = pPos->x - pPosOld->x;
  v7 = pPos->z - pPosOld->z;
  if ( v7 * v7 + v6 * v6 >= 10000.0 )
    PSVECSubtract(pPos, pPosOld, &b);
  else
    PSVECSubtract(&pPL->pos_94, pPos, &b);
  a.x = 0.0;
  a.y = 0.0;
  a.z = 1.0;
  RotVector(&a, &pPL->ang_A0, &a);
  v8 = PSVECDotProduct(&a, &b) >= 0.0;
  v9 = pPos->y - pPL->pos_94.y;
  if ( v9 < 800.0 )
    return v8 + 5;
  if ( v9 < 1300.0 )
    v8 += 2;
  return v8 + 1;
}

//======================================================================
// EmAtkLineHitCk
// FO: 0x001BB8F0 | RVA: 0x001BC4F0 | VA: 0x005BC4F0 | address: VERIFIED
// 1.1.0 FO: 0x001BBA20 | RVA: 0x001BC620 | VA: 0x005BC620 | code: same
// called by: R318EventLaserMove, cEm4e_gatlingGunFire, em10GatlingHitCk, em39GunHitCk, em3aGunHitCk, em3f_attackLineHitCheck_16F2E0, emTree_R1_Shot, emWep_R1_Shot (+4 more)
//======================================================================
YARARE_INFO *__cdecl EmAtkLineHitCk(Vec *pPos, Vec *pPos2, Vec *pCross, Vec *pNorm, uint32_t *pAttr)
{
  uint32_t v5; // eax
  Vec *v6; // edi
  double v7; // st4
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st6
  cPlayer *v12; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  cParts *PartsPtr; // eax
  YARARE_INFO *result; // eax
  float hit_len; // [esp+18h] [ebp-48h]
  float rad; // [esp+1Ch] [ebp-44h]
  Vec a_b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v5 = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, 0x400000u);
  if ( v5 )
  {
    v6 = pPos;
    v7 = pPos->x - pCross->x;
    v8 = v7 * v7;
    v9 = pPos->y - pCross->y;
    v10 = v8;
    v11 = pPos->z - pCross->z;
    hit_len = v9 * v9 + v10 + v11 * v11;
  }
  else
  {
    *pCross = *pPos2;
    hit_len = 1.0e16;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    pNorm->z = 0.0;
    v6 = pPos;
  }
  if ( pAttr )
    *pAttr = v5;
  v12 = pPL;
  be_flag_4 = pPL->be_flag_4;
  if ( (be_flag_4 & 1) == 0
    || (be_flag_4 & 0x20) == 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    return 0;
  }
  PSVECSubtract(pPos2, v6, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, v6);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  PartsPtr = cModel::getPartsPtr(v12, 0);
  PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
  if ( a_b.z < -10000.0 )
    return 0;
  if ( a_b.x > 10000.0 )
    return 0;
  if ( a_b.x < -10000.0 )
    return 0;
  result = emLineAtCk(v12, v6, pPos2, hit_len, 0x18u);
  if ( !result )
    return 0;
  result->flag_24 |= 0x4000u;
  return result;
}

//======================================================================
// EmAtkLineHitCkSub
// FO: 0x001BBB60 | RVA: 0x001BC760 | VA: 0x005BC760 | address: VERIFIED
// 1.1.0 FO: 0x001BBC90 | RVA: 0x001BC890 | VA: 0x005BC890 | code: same
// called by: emWep_R1_Shot, emWep_R1_ShotArrow
//======================================================================
YARARE_INFO *__cdecl EmAtkLineHitCkSub(Vec *pPos, Vec *pPos2, Vec *pCross, Vec *pNorm)
{
  Vec *v4; // ebx
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  cSubChar *v10; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  cParts *PartsPtr; // eax
  YARARE_INFO *result; // eax
  float hit_len; // [esp+14h] [ebp-48h]
  float b; // [esp+18h] [ebp-44h]
  Vec a_b; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  if ( !pSUB )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, 0x400000u) )
  {
    v4 = pPos;
    v5 = pPos->x - pCross->x;
    v6 = v5 * v5;
    v7 = pPos->y - pCross->y;
    v8 = v6;
    v9 = pPos->z - pCross->z;
    hit_len = v7 * v7 + v8 + v9 * v9;
  }
  else
  {
    *pCross = *pPos2;
    hit_len = 1.0e16;
    pNorm->x = 0.0;
    pNorm->y = 0.0;
    pNorm->z = 0.0;
    v4 = pPos;
  }
  v10 = pSUB;
  be_flag_4 = pSUB->be_flag_4;
  if ( (be_flag_4 & 1) == 0
    || (be_flag_4 & 0x20) == 0
    || pG->subHpCur_4FB8 <= 0
    || pSUB->m_DmgInfo_328.m_Flag_4
    || pSUB->m_DmgInfo_328.m_Timer_5 )
  {
    return 0;
  }
  PSVECSubtract(pPos2, v4, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    b = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, b);
  }
  TransMatrix(m, v4);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  PartsPtr = cModel::getPartsPtr(v10, 0);
  PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
  if ( a_b.z < -10000.0 )
    return 0;
  if ( a_b.x > 10000.0 )
    return 0;
  if ( a_b.x < -10000.0 )
    return 0;
  result = emLineAtCk(v10, v4, pPos2, hit_len, 0x18u);
  if ( !result )
    return 0;
  result->flag_24 |= 0x4000u;
  return result;
}

//======================================================================
// EmAtkHitSubCk2
// FO: 0x001BBDD0 | RVA: 0x001BC9D0 | VA: 0x005BC9D0 | address: VERIFIED
// 1.1.0 FO: 0x001BBF00 | RVA: 0x001BCB00 | VA: 0x005BCB00 | code: same
// called by: EmAtkHitCk, em10TorchFrameAtkCkSub
//======================================================================
YARARE_INFO *__cdecl EmAtkHitSubCk2(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld)
{
  YARARE_INFO *result; // eax
  cParts *PartsPtr; // eax

  if ( !pSUB || pSUB->hp_324 <= 0 || pSUB->m_DmgInfo_328.m_Flag_4 || pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pSUB, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, pPos, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  result = emSphereAtCk(pSUB, pPos, pPosOld, pAtk->radius_0, pAtk->radius_0, 0x18u);
  if ( !result )
    return 0;
  result->flag_24 &= ~0x4000u;
  return result;
}

//======================================================================
// EmRackCk
// FO: 0x001BBE80 | RVA: 0x001BCA80 | VA: 0x005BCA80 | address: VERIFIED
// 1.1.0 FO: 0x001BBFB0 | RVA: 0x001BCBB0 | VA: 0x005BCBB0 | code: same
// called by: cSubChar::windowCheck, em10WindowCk2
//======================================================================
BOOL __cdecl EmRackCk(cEm *pEm, Vec *pPos, float dir)
{
  uint32_t v3; // edi
  double v4; // st7
  char *v5; // ecx
  double v6; // st3
  double v7; // st5
  double v8; // st3
  double v9; // st4
  double v10; // st5
  const float *v11; // esi
  double v12; // st7
  double v14; // st7
  float v15; // [esp+10h] [ebp-4Ch]
  float v16; // [esp+14h] [ebp-48h]
  float v17; // [esp+14h] [ebp-48h]
  float v18; // [esp+18h] [ebp-44h]
  float v19; // [esp+18h] [ebp-44h]
  Vec src; // [esp+1Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+28h] [ebp-34h] BYREF

  PSMTXRotRad(m, 0x79, dir);
  TransMatrix(m, pPos);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  v3 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    v4 = 50.0;
    do
    {
      v5 = (char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C;
      if ( (*((_DWORD *)v5 + 1) & 0x201) == 1 && v5[0x100] == 0x55 && *((__int16 *)v5 + 0x192) > 0 )
      {
        v6 = pEm->pos_94.x - *((float *)v5 + 0x25);
        v7 = v6 * v6;
        v8 = pEm->pos_94.y - *((float *)v5 + 0x26);
        v9 = v7;
        v10 = pEm->pos_94.z - *((float *)v5 + 0x27);
        v16 = v8 * v8 + v9 + v10 * v10;
        if ( v16 <= 25000000.0 )
        {
          v11 = (const float *)(v5 + 0xC);
          v18 = *((float *)v5 + 0x105) + v4;
          v15 = v4 + *((float *)v5 + 0x107);
          src.x = v18;
          src.y = 0.0;
          src.z = v15;
          PSMTXMultVec((const float (*)[4])(v5 + 0xC), &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x < 400.0 && src.x > -400.0 && src.z < 2000.0 && src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
            return 0;
          src.x = v18;
          src.y = 0.0;
          v17 = -v15;
          src.z = v17;
          PSMTXMultVec((const float (*)[4])v11, &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x < 400.0 && src.x > -400.0 && src.z < 2000.0 && src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
            return 0;
          v19 = -v18;
          src.x = v19;
          src.y = 0.0;
          src.z = v15;
          PSMTXMultVec((const float (*)[4])v11, &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x < 400.0 && src.x > -400.0 && src.z < 2000.0 && src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
            return 0;
          src.x = v19;
          src.y = 0.0;
          src.z = -v15;
          PSMTXMultVec((const float (*)[4])v11, &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x >= 400.0 || src.x <= -400.0 || src.z >= 2000.0 )
          {
            v12 = 0.0;
          }
          else
          {
            v12 = 0.0;
            if ( src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
              return 0;
          }
          src.x = v12;
          src.y = v12;
          src.z = -v15;
          PSMTXMultVec((const float (*)[4])v11, &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x >= 400.0 || src.x <= -400.0 || src.z >= 2000.0 )
          {
            v14 = 0.0;
          }
          else
          {
            v14 = 0.0;
            if ( src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
              return 0;
          }
          src.x = v14;
          src.y = v14;
          src.z = v15;
          PSMTXMultVec((const float (*)[4])v11, &src, &src);
          PSMTXMultVec(m, &src, &src);
          if ( src.x < 400.0 && src.x > -400.0 && src.z < 2000.0 && src.z > 0.0 && src.y < 1000.0 && src.y > -1000.0 )
            return 0;
          v4 = 50.0;
        }
      }
      ++v3;
    }
    while ( v3 < EmMgr.m_nArray_8 );
  }
  return 1;
}

//======================================================================
// TrolleyItemSetCk
// FO: 0x001BC460 | RVA: 0x001BD060 | VA: 0x005BD060 | address: VERIFIED
// 1.1.0 FO: 0x001BC590 | RVA: 0x001BD190 | VA: 0x005BD190 | code: same
// called by: EmSetDropItem, RandomItemSet
//======================================================================
BOOL __cdecl TrolleyItemSetCk(Vec *pPos, ITEM_ID item_id, uint32_t item_num)
{
  int v4; // edi
  cModel *v5; // esi
  uint8_t pParts_no; // [esp+7h] [ebp-11h] BYREF
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  if ( pG->curRoomId_4FAC != 0x21B )
    return 0;
  v4 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v5 = (cObj *)((char *)ObjMgr.m_Array_4 + v4 * ObjMgr.m_blockSize_C);
    if ( (v5->be_flag_4 & 0x201) == 1
      && v5->id_100 == 0x3B
      && cObjTrolley::ckTrolleyRide(
           (cObjTrolley *)((char *)ObjMgr.m_Array_4 + v4 * ObjMgr.m_blockSize_C),
           pPos,
           &pParts_no,
           &pos) )
    {
      break;
    }
    if ( ++v4 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  SceAtCreateItemAt(&pos, item_id, item_num, 0xFF, 0xFFFFFFFF, v5, pParts_no);
  return 1;
}

//======================================================================
// BullItemSetCk
// FO: 0x001BC570 | RVA: 0x001BD170 | VA: 0x005BD170 | address: VERIFIED
// 1.1.0 FO: 0x001BC6A0 | RVA: 0x001BD2A0 | VA: 0x005BD2A0 | code: same
// called by: EmSetDropItem, RandomItemSet
//======================================================================
BOOL __cdecl BullItemSetCk(Vec *pPos, ITEM_ID item_id, uint32_t item_num)
{
  WORD curRoomId_4FAC; // ax
  int v5; // edi
  cModel *v6; // esi
  uint8_t pParts_no; // [esp+7h] [ebp-11h] BYREF
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x30F && curRoomId_4FAC != 0x334 )
    return 0;
  v5 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    v6 = (cObj *)((char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C);
    if ( (v6->be_flag_4 & 0x201) == 1
      && v6->id_100 == 0x3E
      && cObjBull::ckBullRide(
           (cObjBull *)((char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C),
           pPos,
           &pParts_no,
           &pos) )
    {
      break;
    }
    if ( ++v5 >= ObjMgr.m_nArray_8 )
      return 0;
  }
  SceAtCreateItemAt(&pos, item_id, item_num, 0xFF, 0xFFFFFFFF, v6, pParts_no);
  return 1;
}

//======================================================================
// VehicleAdjust
// FO: 0x001BC6A0 | RVA: 0x001BD2A0 | VA: 0x005BD2A0 | address: VERIFIED
// 1.1.0 FO: 0x001BC7D0 | RVA: 0x001BD3D0 | VA: 0x005BD3D0 | code: same
// called by: cSubWep::addSpeed
//======================================================================
BOOL __cdecl VehicleAdjust(Vec *pPos)
{
  cObjTrolley *pNext_8; // esi
  WORD curRoomId_4FAC; // ax
  cObjBull *m_pAlive_14; // esi
  float v5; // ecx
  float v6; // edx
  float y; // edx
  float z; // eax
  Vec pPos2; // [esp+8h] [ebp-10h] BYREF

  if ( pG->curRoomId_4FAC != 0x21B || (pNext_8 = (cObjTrolley *)ObjMgr.m_pAlive_14) == 0 )
  {
LABEL_6:
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( curRoomId_4FAC == 0x30F || curRoomId_4FAC == 0x334 )
    {
      m_pAlive_14 = (cObjBull *)ObjMgr.m_pAlive_14;
      if ( ObjMgr.m_pAlive_14 )
      {
        while ( m_pAlive_14->id_100 != 0x3E || !cObjBull::ckBullRideAdjust(m_pAlive_14, pPos, &pPos2) )
        {
          m_pAlive_14 = (cObjBull *)m_pAlive_14->pNext_8;
          if ( !m_pAlive_14 )
            goto LABEL_12;
        }
        y = pPos2.y;
        z = pPos2.z;
        pPos->x = pPos2.x;
        pPos->y = y;
        pPos->z = z;
        return 1;
      }
LABEL_12:
      PSVECAdd(&adjust_add, pPos, pPos);
    }
    return 0;
  }
  while ( pNext_8->id_100 != 0x3B || !cObjTrolley::ckTrolleyRideAdjust(pNext_8, pPos, &pPos2) )
  {
    pNext_8 = (cObjTrolley *)pNext_8->pNext_8;
    if ( !pNext_8 )
      goto LABEL_6;
  }
  v5 = pPos2.y;
  v6 = pPos2.z;
  pPos->x = pPos2.x;
  pPos->y = v5;
  pPos->z = v6;
  return 1;
}

//======================================================================
// GetWepTargetListBomb
// FO: 0x001BC7F0 | RVA: 0x001BD3F0 | VA: 0x005BD3F0 | address: VERIFIED
// 1.1.0 FO: 0x001BC920 | RVA: 0x001BD520 | VA: 0x005BD520 | code: same
// called by: PlWepHitCheck2, PlWepHitCheck3, cObjLaser::setBulletSub
//======================================================================
uint32_t __cdecl GetWepTargetListBomb(
        Vec *pPos,
        float radius,
        TARGET_WK *pTbl,
        uint32_t num,
        uint16_t wep_no,
        uint32_t flag)
{
  double v6; // st7
  uint16_t v7; // di
  uint32_t v8; // edx
  uint32_t v9; // eax
  bool v10; // cf
  cParts *v11; // ebx
  UNIT_BE_FLAG be_flag_4; // eax
  unsigned __int8 v13; // al
  double v14; // st6
  YARARE_INFO *v15; // eax
  YARARE_INFO *v16; // esi
  uint16_t flag_24; // ax
  int v18; // edi
  int16_t parts_no_26; // ax
  cParts *v20; // eax
  double height_1C; // st7
  const float *v22; // edi
  uint32_t v23; // ecx
  double v24; // st5
  double v25; // st3
  double v26; // st6
  double v27; // st3
  char v28; // al
  signed int v29; // edx
  signed int v30; // edi
  char *v31; // esi
  YARARE_INFO **p_yarare_4; // ecx
  signed int v33; // ebx
  YARARE_INFO **v34; // ecx
  unsigned int v35; // esi
  YARARE_INFO **v36; // edx
  YARARE_INFO *v37; // edi
  YARARE_INFO *v38; // ebx
  YARARE_INFO *v39; // eax
  YARARE_INFO *v40; // edi
  YARARE_INFO *v41; // eax
  YARARE_INFO *v42; // edi
  YARARE_INFO *v43; // ebx
  YARARE_INFO *v44; // eax
  YARARE_INFO *v45; // edi
  YARARE_INFO *v46; // ebx
  YARARE_INFO *v47; // eax
  YARARE_INFO **v48; // edx
  int v49; // ebx
  YARARE_INFO *v50; // esi
  YARARE_INFO *v51; // eax
  YARARE_INFO *v53; // [esp+18h] [ebp-54h]
  uint32_t v54; // [esp+28h] [ebp-44h]
  uint32_t v55; // [esp+28h] [ebp-44h]
  float height; // [esp+2Ch] [ebp-40h]
  float v57; // [esp+2Ch] [ebp-40h]
  cParts *v58; // [esp+30h] [ebp-3Ch]
  signed int v59; // [esp+30h] [ebp-3Ch]
  signed int v60; // [esp+34h] [ebp-38h]
  int v61; // [esp+3Ch] [ebp-30h]
  float v62; // [esp+40h] [ebp-2Ch]
  int v63; // [esp+40h] [ebp-2Ch]
  Vec b; // [esp+44h] [ebp-28h] BYREF
  Vec ab; // [esp+50h] [ebp-1Ch] BYREF
  Vec a; // [esp+5Ch] [ebp-10h] BYREF

  v6 = radius;
  v7 = wep_no;
  if ( wep_no == 0xD || wep_no > 0x11u && wep_no <= 0x13u )
  {
    PlBombHitCk(pPos, radius);
    v6 = radius;
  }
  v8 = 0;
  v9 = 0;
  v60 = 0;
  v54 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    v10 = EmMgr.m_nArray_8 != 0;
    do
    {
      if ( v10 )
        v11 = (cParts *)((char *)EmMgr.m_Array_4 + v9 * EmMgr.m_blockSize_C);
      else
        v11 = 0;
      be_flag_4 = v11->be_flag_4;
      v58 = v11;
      if ( (be_flag_4 & 1) != 0 && (be_flag_4 & 0x20) != 0 )
      {
        v13 = LOBYTE(v11->mat_F8[0][2]);
        if ( (v13 >= 0x10u || v13 == 3 || v13 == 4)
          && SLOWORD(v11[1].cloth_unk_dist_14C) > 0
          && !LOBYTE(v11[1].field_150.y)
          && !BYTE1(v11[1].field_150.y)
          && (v7 != 0xE || v13 != 0x5F)
          && ((flag & 1) == 0 || v13 != 3 && v13 != 4)
          && (v7 != 0x14 && v7 != 0x17 || v13 != 3) )
        {
          if ( v7 == 0x2E )
          {
            switch ( v13 )
            {
              case 0x10u:
              case 0x11u:
              case 0x12u:
              case 0x13u:
              case 0x14u:
              case 0x15u:
              case 0x16u:
              case 0x17u:
              case 0x19u:
              case 0x1Au:
              case 0x1Bu:
              case 0x1Cu:
              case 0x1Du:
              case 0x1Eu:
              case 0x1Fu:
              case 0x20u:
              case 0x22u:
              case 0x23u:
              case 0x24u:
              case 0x25u:
              case 0x26u:
              case 0x27u:
              case 0x28u:
              case 0x29u:
              case 0x2Au:
              case 0x2Bu:
              case 0x2Cu:
              case 0x2Du:
              case 0x2Eu:
              case 0x31u:
              case 0x32u:
              case 0x35u:
              case 0x36u:
              case 0x38u:
              case 0x39u:
              case 0x3Au:
              case 0x3Bu:
              case 0x3Cu:
              case 0x40u:
              case 0x41u:
              case 0x42u:
              case 0x43u:
              case 0x44u:
              case 0x45u:
              case 0x46u:
              case 0x47u:
              case 0x48u:
              case 0x49u:
              case 0x4Au:
              case 0x4Cu:
              case 0x4Du:
              case 0x4Fu:
              case 0x50u:
              case 0x51u:
              case 0x52u:
              case 0x53u:
              case 0x54u:
              case 0x55u:
              case 0x56u:
              case 0x57u:
              case 0x58u:
              case 0x59u:
              case 0x5Au:
              case 0x5Bu:
              case 0x5Cu:
              case 0x5Eu:
              case 0x5Fu:
              case 0x60u:
              case 0x61u:
                goto LABEL_29;
              case 0x5Du:
                if ( BYTE1(v11->mat_F8[0][2]) == 4 )
                  goto LABEL_86;
LABEL_29:
                if ( IsGanado(v13) && BYTE1(v11->mat_F8[0][2]) == 6 )
                  goto LABEL_85;
                v6 = radius;
                break;
              default:
                goto LABEL_86;
            }
          }
          switch ( LOBYTE(v11->mat_F8[0][2]) )
          {
            case 3:
              v62 = v6;
              v14 = 3000.0;
              goto LABEL_35;
            case 4:
              v62 = v6;
              v14 = 1500.0;
LABEL_35:
              if ( v14 < v6 )
                v62 = v14;
              break;
            default:
              v62 = v6;
              break;
          }
          height = v62;
          switch ( v7 )
          {
            case 0xDu:
            case 0x12u:
            case 0x13u:
            case 0x2Du:
              if ( v62 > 2000.0 )
                height = 2000.0;
              break;
            default:
              break;
          }
          v15 = emSphereAtCk((cEm *)v11, pPos, pPos, v62, height, v7);
          v16 = v15;
          v53 = v15;
          if ( v15 )
          {
            v15->flag_24 &= ~0x4000u;
            flag_24 = v15->flag_24;
            v18 = (flag_24 & 6) != 0 ? ~(_BYTE)flag_24 & 2 : 1;
            parts_no_26 = v16->parts_no_26;
            v20 = parts_no_26 ? cModel::getPartsPtr((cModel *)v11, parts_no_26 - 1) : v11;
            b = v16->offset_0;
            a = v16->offset_0;
            height_1C = v16->height_1C;
            if ( v18 )
            {
              if ( v18 == 2 )
                a.z = height_1C + a.z;
              else
                a.y = height_1C + a.y;
            }
            else
            {
              a.x = height_1C + a.x;
            }
            v22 = v20->mat_C[0];
            PSMTXMultVec(v20->mat_C, &a, &a);
            PSMTXMultVec((const float (*)[4])v22, &b, &b);
            PSVECAdd(&a, &b, &ab);
            PSVECScale(&ab, &ab, 0.5);
            if ( (flag & 0x10) != 0 || SLOBYTE(v16->flag_24) < 0 )
              goto LABEL_62;
            v23 = 0;
            if ( wep_no != 0x10 )
              v23 = 0x400000;
            if ( (v24 = pPos->z - ab.z,
                  v25 = pPos->x - ab.x,
                  v26 = v25 * v25,
                  v27 = pPos->y - ab.y,
                  v57 = v27 * v27 + v26 + v24 * v24,
                  v57 <= v62 * 0.300000011920929 * (v62 * 0.300000011920929))
              && (v28 = LOBYTE(v11->mat_F8[0][2]), v28 != 3)
              && v28 != 4
              && v28 != 0x39
              || !cSatMgr::hitCheck(&EatMgr, pPos, &ab, 0, 0, (SAT_TYPE)0, v23) )
            {
LABEL_62:
              if ( v60 >= (int)num )
              {
                v29 = 1;
                v30 = 0;
                if ( (int)num > 1 )
                {
                  if ( (int)(num - 1) >= 4 )
                  {
                    v31 = 0;
                    p_yarare_4 = &pTbl[2].yarare_4;
                    do
                    {
                      if ( p_yarare_4[0xFFFFFFFE]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                      + (_DWORD)v31))->len_28 )
                      {
                        v30 = v29;
                        v31 = (char *)p_yarare_4 + 0xFFFFFFF4 - (_DWORD)pTbl;
                      }
                      if ( (*p_yarare_4)->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v31))->len_28 )
                      {
                        v30 = v29 + 1;
                        v31 = (char *)p_yarare_4 + 0xFFFFFFFC - (_DWORD)pTbl;
                      }
                      if ( p_yarare_4[2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v31))->len_28 )
                      {
                        v30 = v29 + 2;
                        v31 = (char *)p_yarare_4 + 4 - (_DWORD)pTbl;
                      }
                      if ( p_yarare_4[4]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (_DWORD)v31))->len_28 )
                      {
                        v30 = v29 + 3;
                        v31 = (char *)p_yarare_4 + 0xC - (_DWORD)pTbl;
                      }
                      v29 += 4;
                      p_yarare_4 += 8;
                    }
                    while ( v29 < (int)(num - 3) );
                    v16 = v53;
                  }
                  if ( v29 < (int)num )
                  {
                    v33 = v30;
                    do
                    {
                      if ( pTbl[v29].yarare_4->len_28 >= (double)pTbl[v33].yarare_4->len_28 )
                      {
                        v30 = v29;
                        v33 = v29;
                      }
                      ++v29;
                    }
                    while ( v29 < (int)num );
                    v11 = v58;
                  }
                }
                if ( v16->len_28 < (double)pTbl[v30].yarare_4->len_28 )
                {
                  pTbl[v30].yarare_4 = v16;
                  pTbl[v30].em_0 = (cEm *)v11;
                }
              }
              else
              {
                pTbl[v60].yarare_4 = v16;
                pTbl[v60++].em_0 = (cEm *)v11;
              }
            }
          }
LABEL_85:
          v6 = radius;
          v7 = wep_no;
        }
      }
LABEL_86:
      v9 = v54 + 1;
      v54 = v9;
      v10 = v9 < EmMgr.m_nArray_8;
    }
    while ( (int)v9 < (int)EmMgr.m_nArray_8 );
    v8 = v60;
  }
  if ( (int)(v8 - 1) <= 0 )
    return v8;
  v61 = 1;
  v34 = &pTbl->yarare_4;
  v63 = v8 - 1;
  v55 = v8 - 1;
  do
  {
    v59 = v61;
    if ( v61 < v60 )
    {
      if ( v63 >= 4 )
      {
        v35 = ((unsigned int)(v60 - v61 - 4) >> 2) + 1;
        v36 = v34 + 4;
        v59 = v61 + 4 * v35;
        do
        {
          v37 = *v34;
          v38 = v36[0xFFFFFFFE];
          if ( v38->len_28 < (double)(*v34)->len_28 )
          {
            v39 = v34[0xFFFFFFFF];
            *v34 = v38;
            v34[0xFFFFFFFF] = v36[0xFFFFFFFD];
            v36[0xFFFFFFFE] = v37;
            v36[0xFFFFFFFD] = v39;
          }
          v40 = *v34;
          if ( (*v36)->len_28 < (double)(*v34)->len_28 )
          {
            v41 = v34[0xFFFFFFFF];
            *v34 = *v36;
            v34[0xFFFFFFFF] = v36[0xFFFFFFFF];
            *v36 = v40;
            v36[0xFFFFFFFF] = v41;
          }
          v42 = *v34;
          v43 = v36[2];
          if ( v43->len_28 < (double)(*v34)->len_28 )
          {
            v44 = v34[0xFFFFFFFF];
            *v34 = v43;
            v34[0xFFFFFFFF] = v36[1];
            v36[2] = v42;
            v36[1] = v44;
          }
          v45 = *v34;
          v46 = v36[4];
          if ( v46->len_28 < (double)(*v34)->len_28 )
          {
            v47 = v34[0xFFFFFFFF];
            *v34 = v46;
            v34[0xFFFFFFFF] = v36[3];
            v36[4] = v45;
            v36[3] = v47;
          }
          v36 += 8;
          --v35;
        }
        while ( v35 );
      }
      if ( v59 < v60 )
      {
        v48 = &pTbl[v59].yarare_4;
        v49 = v60 - v59;
        do
        {
          v50 = *v34;
          if ( (*v48)->len_28 < (double)(*v34)->len_28 )
          {
            v51 = v34[0xFFFFFFFF];
            *v34 = *v48;
            v34[0xFFFFFFFF] = v48[0xFFFFFFFF];
            *v48 = v50;
            v48[0xFFFFFFFF] = v51;
          }
          v48 += 2;
          --v49;
        }
        while ( v49 );
      }
    }
    --v63;
    ++v61;
    v34 += 2;
    --v55;
  }
  while ( v55 );
  return v60;
}

//======================================================================
// EmAtkHitCk
// FO: 0x001BD0F0 | RVA: 0x001BDCF0 | VA: 0x005BDCF0 | address: VERIFIED
// 1.1.0 FO: 0x001BD220 | RVA: 0x001BDE20 | VA: 0x005BDE20 | code: same
// called by: Obj41AtkCk, cObj12::throwMove, em09AtkCk, em10AtkCk, em10CsawHitCk, em24AtkCk, em25AtkCk, em26AtkCk (+38 more)
//======================================================================
int __cdecl EmAtkHitCk(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld, uint32_t flag)
{
  int v4; // edi
  int v5; // ebx
  YARARE_INFO *v6; // eax

  v4 = 0;
  v5 = EmAtkHitCk2(pAtk, pPos, pPosOld);
  if ( v5 )
  {
    LifeDownSet2(pPL, pAtk->power_8, 0, (pAtk->flag_A & 4) != 0);
    if ( (pAtk->flag_A & 8) != 0 )
      pG->playerHpCur_4FB4 = 0;
    PlSetDamage(v5 - 1, 0, 0);
    v4 = 1;
  }
  if ( !flag )
  {
    v6 = EmAtkHitSubCk2(pAtk, pPos, pPosOld);
    if ( v6 )
    {
      cDmgInfo::set_0(&pSUB->m_DmgInfo_328, 0, 0xAu, 0x18u, pPosOld, v6->len_28, v6);
      return v4 | 2;
    }
  }
  return v4;
}

//======================================================================
// RandomItemSet
// FO: 0x001BD1D0 | RVA: 0x001BDDD0 | VA: 0x005BDDD0 | address: VERIFIED
// 1.1.0 FO: 0x001BD300 | RVA: 0x001BDF00 | VA: 0x005BDF00 | code: same
// called by: EmSetDropItem
//======================================================================
void __cdecl RandomItemSet(cEm *pEm)
{
  cEm *v1; // esi
  Vec *p_pos_94; // esi
  ITEM_ID item_id[2]; // [esp+4h] [ebp-4h] BYREF

  v1 = pEm;
  if ( RandomItemCk(pEm->id_100, (uint32_t *)item_id, (uint32_t *)&pEm, 0) )
  {
    p_pos_94 = &v1->pos_94;
    if ( !TrolleyItemSetCk(p_pos_94, item_id[0], (uint32_t)pEm)
      && !BullItemSetCk(p_pos_94, item_id[0], (uint32_t)pEm) )
    {
      SceAtCreateItemAt(p_pos_94, item_id[0], (uint32_t)pEm, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
    }
  }
}

//======================================================================
// EmSetDropItem
// FO: 0x001BD270 | RVA: 0x001BDE70 | VA: 0x005BDE70 | address: VERIFIED
// 1.1.0 FO: 0x001BD3A0 | RVA: 0x001BDFA0 | VA: 0x005BDFA0 | code: same
// called by: em10_R1_Die_Bomb, em10_R1_Die_Cramp, em10_R1_Die_Normal, em22_R1_Die_Lost, em23_R1_Die_Normal, em25_R1_Die_Big, em25_R1_Die_Normal, em26_R1_Die_Normal (+13 more)
//======================================================================
void __cdecl EmSetDropItem(cEm *pEm)
{
  uint16_t Item_id_3DE; // cx
  UNIT_BE_FLAG be_flag_4; // eax
  uint32_t v3; // ecx
  uint32_t ret_id; // [esp+4h] [ebp-18h] BYREF
  uint32_t ret_num; // [esp+8h] [ebp-14h] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  Item_id_3DE = pEm->Item_id_3DE;
  if ( Item_id_3DE != 0xFFFF )
  {
    be_flag_4 = pEm->be_flag_4;
    if ( (be_flag_4 & 0x10000) == 0 )
    {
      pEm->be_flag_4 = be_flag_4 | 0x10000;
      if ( Item_id_3DE )
      {
        if ( !sceAtItemFindFlgCk(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4) )
        {
          SceAtItemFlgOn(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4);
          SceAtItemFindFlgOn(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4);
          v3 = pEm->Item_id_3DE;
          ang.x = 0.0;
          ang.y = pEm->ang_A0.y;
          ang.z = 1.0;
          if ( SceAtCheckSystemItemSet(v3, &ret_id, &ret_num, &pEm->pos_94, &ang) )
          {
            if ( pEm->Item_id_3DE != ret_id )
            {
              pEm->Item_id_3DE = ret_id;
              pEm->Item_num_3E0 = ret_num;
            }
            if ( !TrolleyItemSetCk(&pEm->pos_94, pEm->Item_id_3DE, pEm->Item_num_3E0)
              && !BullItemSetCk(&pEm->pos_94, pEm->Item_id_3DE, pEm->Item_num_3E0) )
            {
              SceAtCancelItemAt(pEm);
              SceAtCreateItemAt(
                &pEm->pos_94,
                pEm->Item_id_3DE,
                pEm->Item_num_3E0,
                pEm->Item_eff_3D9,
                0xFFFFFFFF,
                0,
                0xFFFF);
            }
          }
        }
      }
      else
      {
        RandomItemSet(pEm);
      }
    }
  }
}

//======================================================================
// dynInit_flt_8570C0_plusPi_6FCC90
// FO: 0x006FC090 | RVA: 0x006FCC90 | VA: 0x00AFCC90 | address: VERIFIED
// 1.1.0 FO: 0x006FD3E0 | RVA: 0x006FDFE0 | VA: 0x00AFDFE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570C0_plusPi_6FCC90()
{
  flt_8570C0 = flt_80141C + 3.141592741012573;
}
// 80141C: using guessed type float flt_80141C;
// 8570C0: using guessed type float flt_8570C0;

