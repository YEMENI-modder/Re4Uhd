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
void Em_R0_Scenario(cEm *pEm)
{
  MotionMove(pEm, 0);
}

//======================================================================
// EmGetDmPos
// FO: 0x001B1F40 | RVA: 0x001B2B40 | VA: 0x005B2B40 | address: VERIFIED
// 1.1.0 FO: 0x001B2070 | RVA: 0x001B2C70 | VA: 0x005B2C70 | code: same
// called by: EmDmBloodSet, EmDmBloodSet2, EmDmBloodSet3, EmPlBloodSet2, R213ChainDamageCheck, R213SuMove, R238SuMove, cObjRobo::R0WaitGondola (+14 more)
// does: Calculates where and from which direction an enemy was hit.
//======================================================================
BOOL EmGetDmPos(cEm *pEm, Vec *pPos, Vec *pAng)
{
  YARARE_INFO *pDamageYarare;
  uint16_t flag;
  int v6;
  int16_t parts_no;
  char *PartsPtr;
  double height;
  const float *v10;
  double x;
  int v12;
  float scale;
  Vec ab;
  Vec v;
  Vec b;
  Vec vec2;
  Vec a;
  Vec src;
  float inv[3][4];
  float dst[3][4];

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !pDamageYarare )
    return 0;
  flag = pDamageYarare->flag_24;
  if ( (flag & 0x4000) != 0 )
  {
    *pPos = pDamageYarare->cross_C;
    pAng->x = 0.0;
    pAng->y = GetXZAngle(pPos, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
  else
  {
    if ( (flag & 6) != 0 )
    {
      v6 = ~(uint8_t)flag & 2;
      v12 = v6;
    }
    else
    {
      v12 = 1;
      v6 = 1;
    }
    parts_no = pDamageYarare->parts_no_26;
    if ( parts_no )
      PartsPtr = (char *)cModel::getPartsPtr(pEm, parts_no - 1);
    else
      PartsPtr = (char *)pEm;
    b = pDamageYarare->offset_0;
    a = pDamageYarare->offset_0;
    height = pDamageYarare->height_1C;
    if ( v6 )
    {
      if ( v6 == 2 )
        a.z = height + a.z;
      else
        a.y = height + a.y;
    }
    else
    {
      a.x = height + a.x;
    }
    v10 = (const float *)(PartsPtr + 0xC);
    PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &a, &a);
    PSMTXMultVec((const float (*)[4])v10, &b, &b);
    PSVECAdd(&a, &b, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v.x = 0.0;
    v.y = 0.0;
    v.z = pDamageYarare->radius_18;
    PSMTXMultVecSR((const float (*)[4])v10, &v, &v);
    scale = PSVECMag(&v);
    PSMTXCopy((const float (*)[4])v10, dst);
    TransMatrix(dst, &b);
    if ( !PSMTXInverse(dst, inv) )
      PSMTXIdentity(inv);
    PSMTXMultVec(inv, &pEm->m_DmgInfo_328.m_PosFrom_8, &vec2);
    if ( v12 )
    {
      x = vec2.x;
      src.x = vec2.x;
      if ( v12 == 2 )
      {
        src.y = vec2.y;
        src.z = 0.0;
        if ( 0.0 == x && vec2.y == 0.0 )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.z = vec2.z;
        if ( vec2.z < 0.0 )
          src.z = 0.0;
        if ( pDamageYarare->height_1C < (double)vec2.z )
          src.z = pDamageYarare->height_1C;
      }
      else
      {
        src.y = 0.0;
        src.z = vec2.z;
        if ( 0.0 == x && 0.0 == vec2.z )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.y = vec2.y;
        if ( vec2.y < 0.0 )
          src.y = 0.0;
        if ( pDamageYarare->height_1C < (double)vec2.y )
          src.y = pDamageYarare->height_1C;
      }
    }
    else
    {
      src.x = 0.0;
      src.y = vec2.y;
      src.z = vec2.z;
      if ( 0.0 == vec2.y && vec2.z == 0.0 )
        src.y = 1.0;
      PSVECNormalize(&src, &src);
      PSVECScale(&src, &src, scale);
      src.x = vec2.x;
      if ( vec2.x < 0.0 )
        src.x = 0.0;
      if ( pDamageYarare->height_1C < (double)vec2.x )
        src.x = pDamageYarare->height_1C;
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
BOOL EmGetDmPosPL(cEm *pEm, Vec *pPos, Vec *pAng)
{
  YARARE_INFO *pDamageYarare;
  uint16_t flag;
  int v6;
  int16_t parts_no;
  char *PartsPtr;
  double height;
  const float *v10;
  double x;
  int v12;
  float scale;
  Vec ab;
  Vec v;
  Vec b;
  Vec vec2;
  Vec a;
  Vec src;
  float inv[3][4];
  float dst[3][4];

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  if ( !pDamageYarare )
    return 0;
  flag = pDamageYarare->flag_24;
  if ( (flag & 0x4000) != 0 )
  {
    *pPos = pDamageYarare->cross_C;
    pAng->x = 0.0;
    pAng->y = GetXZAngle(pPos, &pEm->m_DmgInfo_328.m_PosFrom_8);
    pAng->z = 0.0;
    return 1;
  }
  else
  {
    if ( (flag & 6) != 0 )
    {
      v6 = ~(uint8_t)flag & 2;
      v12 = v6;
    }
    else
    {
      v12 = 1;
      v6 = 1;
    }
    parts_no = pDamageYarare->parts_no_26;
    if ( parts_no )
      PartsPtr = (char *)cModel::getPartsPtr(pEm, parts_no - 1);
    else
      PartsPtr = (char *)pEm;
    b = pDamageYarare->offset_0;
    a = pDamageYarare->offset_0;
    height = pDamageYarare->height_1C;
    if ( v6 )
    {
      if ( v6 == 2 )
        a.z = height + a.z;
      else
        a.y = height + a.y;
    }
    else
    {
      a.x = height + a.x;
    }
    v10 = (const float *)(PartsPtr + 0xC);
    PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &a, &a);
    PSMTXMultVec((const float (*)[4])v10, &b, &b);
    PSVECAdd(&a, &b, &ab);
    PSVECScale(&ab, &ab, 0.5);
    v.x = 0.0;
    v.y = 0.0;
    v.z = pDamageYarare->radius_18;
    PSMTXMultVecSR((const float (*)[4])v10, &v, &v);
    scale = PSVECMag(&v);
    PSMTXCopy((const float (*)[4])v10, dst);
    TransMatrix(dst, &b);
    if ( !PSMTXInverse(dst, inv) )
      PSMTXIdentity(inv);
    PSMTXMultVec(inv, &pEm->m_DmgInfo_328.m_PosFrom_8, &vec2);
    if ( v12 )
    {
      x = vec2.x;
      src.x = vec2.x;
      if ( v12 == 2 )
      {
        src.y = vec2.y;
        src.z = 0.0;
        if ( 0.0 == x && vec2.y == 0.0 )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.z = vec2.z;
        if ( vec2.z < 0.0 )
          src.z = 0.0;
        if ( pDamageYarare->height_1C < (double)vec2.z )
          src.z = pDamageYarare->height_1C;
      }
      else
      {
        src.y = 0.0;
        src.z = vec2.z;
        if ( 0.0 == x && 0.0 == vec2.z )
          src.x = 1.0;
        PSVECNormalize(&src, &src);
        PSVECScale(&src, &src, scale);
        src.y = vec2.y;
        if ( vec2.y < 0.0 )
          src.y = 0.0;
        if ( pDamageYarare->height_1C < (double)vec2.y )
          src.y = pDamageYarare->height_1C;
      }
    }
    else
    {
      src.x = 0.0;
      src.y = vec2.y;
      src.z = vec2.z;
      if ( 0.0 == vec2.y && vec2.z == 0.0 )
        src.y = 1.0;
      PSVECNormalize(&src, &src);
      PSVECScale(&src, &src, scale);
      src.x = vec2.x;
      if ( vec2.x < 0.0 )
        src.x = 0.0;
      if ( pDamageYarare->height_1C < (double)vec2.x )
        src.x = pDamageYarare->height_1C;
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
// does: Creates the blood effect for a hit, depending on the weapon.
//======================================================================
void EmDmBloodSet(cEm *pEm)
{
  Vec pAng;
  Vec pPos;
  Vec pOfs;

  if ( EmGetDmPos(pEm, &pPos, &pAng) )
  {
    switch ( pEm->m_DmgInfo_328.m_Wep_6 )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 0xB:
      case 0xC:
      case 0x10:
      case 0x11:
      case 0x1B:
      case 0x1D:
      case 0x26:
      case 0x27:
      case 0x2B:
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
void EmDmBloodSet2(
        cEm *pEm,
        uint32_t est_id,
        uint32_t est_no,
        uint32_t mode,
        ESP_CORE_FLG esp_core_flg,
        uint32_t core_kind)
{
  Vec pAng;
  Vec pPos;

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
void EmDmBloodSet3(
        cEm *pEm,
        uint32_t est_id,
        uint32_t est_no,
        uint32_t mode,
        ESP_CORE_FLG esp_core_flg,
        uint32_t core_kind)
{
  Vec pAng;
  Vec pPos;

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
void EmPlBloodSet(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  YARARE_INFO *p_yarare;
  cParts *PartsPtr;
  double y;
  double v8;
  double v9;
  float pSVECMagRet;
  float v11;
  Vec vec;
  Vec v;
  Vec vec2;
  Vec src;
  float m[3][4];

  p_yarare = &pPL->yarare_344;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  y = pPos->y;
  vec = PartsPtr->world_70;
  v11 = y - vec.y;
  v8 = p_yarare->height_1C * 0.5;
  if ( v11 > v8 )
    v11 = v8;
  v9 = -(p_yarare->height_1C * 0.699999988079071);
  if ( v11 < v9 )
    v11 = v9;
  v.x = 0.0;
  v.y = 0.0;
  v.z = p_yarare->radius_18;
  PSMTXMultVecSR(PartsPtr->mat_C, &v, &v);
  pSVECMagRet = PSVECMag(&v);
  vec2.x = 0.0;
  vec2.y = GetXZAngle(&vec, pPos);
  vec2.z = 0.0;
  RotMatrix(m, &vec2);
  TransMatrix(m, &vec);
  src.x = 0.0;
  src.y = v11;
  src.z = pSVECMagRet * 0.5;
  src.y = fRand1_1() * 50.0 + v11;
  src.x = fRand1_1() * 50.0 + src.x;
  PSMTXMultVec(m, &src, &src);
  if ( eff_id == 0xFF || est_id == 0xFF )
  {
    if ( type == 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, &src, &vec2, eff_id, est_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
}

//======================================================================
// EmPlBloodSet2
// FO: 0x001B30E0 | RVA: 0x001B3CE0 | VA: 0x005B3CE0 | address: VERIFIED
// 1.1.0 FO: 0x001B3210 | RVA: 0x001B3E10 | VA: 0x005B3E10 | code: same
// called by: Obj41AtkCk, cEm4e_gatlingGunFire, em09AtkCk, em10AtkCk, em10GatlingHitCk, em24AtkCk, em25AtkCk, em26AtkCk (+30 more)
//======================================================================
void EmPlBloodSet2(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  Vec pPosa;
  Vec pAng;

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
void EmSubBloodSet(cEm *pEm, Vec *pPos, uint32_t type, uint8_t eff_id, uint8_t est_id)
{
  YARARE_INFO *p_yarare;
  cParts *PartsPtr;
  double v7;
  double v8;
  float v9;
  Vec dst;
  Vec vec2;
  Vec src;
  float m[3][4];

  if ( pSUB && pG->subCostume_4FCB != 2 )
  {
    p_yarare = &pSUB->yarare_344;
    PartsPtr = cModel::getPartsPtr(pSUB, 0);
    PSMTXMultVec(PartsPtr->mat_C, &p_yarare->offset_0, &dst);
    v9 = pPos->y - dst.y;
    v7 = p_yarare->height_1C * 0.699999988079071;
    if ( v9 > v7 )
      v9 = v7;
    v8 = -v7;
    if ( v9 < v8 )
      v9 = v8;
    vec2.x = 0.0;
    vec2.y = GetXZAngle(&dst, pPos);
    vec2.z = 0.0;
    RotMatrix(m, &vec2);
    TransMatrix(m, &dst);
    src.x = 0.0;
    src.y = v9;
    src.z = p_yarare->radius_18 * 0.5;
    PSMTXMultVec(m, &src, &src);
    if ( eff_id == 0xFF || est_id == 0xFF )
    {
      if ( type == 1 )
      {
        EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, &src, &vec2, 0, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &src, &vec2, eff_id, est_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// emLineSphereCk
// FO: 0x001B3410 | RVA: 0x001B4010 | VA: 0x005B4010 | address: VERIFIED
// 1.1.0 FO: 0x001B3540 | RVA: 0x001B4140 | VA: 0x005B4140 | code: same
// called by: emLineCapsuleCk
// does: Tells whether a line segment touches a sphere.
//======================================================================
BOOL emLineSphereCk(Vec *pPos, Vec *pPos2, Vec *pCenter, float r)
{
  double v4;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  float v15;
  float scale;
  float v17;
  float v18;
  float v19;
  float pSVECDotProductRet;
  Vec a_b;
  Vec src;
  Vec b;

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
  pSVECDotProductRet = PSVECDotProduct(&src, &a_b);
  v9 = pSVECDotProductRet;
  if ( pSVECDotProductRet < 0.0 )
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
BOOL emLineCapsuleCrossCk(Vec *pPos, Vec *pPos2, Vec *pTop, Vec *pBtm, Vec *pCross, float r)
{
  double v6;
  double v7;
  double v8;
  float z;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  float y;
  float v22;
  float v23;
  double pCenterj2;
  bool flag;
  double v26;
  float v27;
  float v28;
  double v29;
  float pSVECDotProductRet;
  float acosRet;
  float vec;
  float src2;
  float sqrtfRet;
  float pCenterb;
  float pCenterc;
  float pCenterd;
  float pCentere;
  float pCenter;
  float pCenterf;
  float pCentera;
  float pCenterg;
  float pCenterh;
  float pCenteri;
  float pCenterj;
  float pCenterk;
  Vec dst;
  Vec src;
  Vec a;
  Vec vec2;
  Vec vec3;
  Vec axb;
  Vec b;
  Vec ab;
  float v55[3][4];
  float m[3][4];

  PSMTXIdentity(v55);
  PSVECSubtract(pTop, pBtm, &ab);
  src2 = ab.y * ab.y + ab.x * ab.x + ab.z * ab.z;
  sqrtfRet = SQRTF(src2);
  if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
    ab.y = 1.0;
  PSVECNormalize(&ab, &ab);
  axb.x = 0.0;
  axb.y = 1.0;
  axb.z = 0.0;
  pSVECDotProductRet = PSVECDotProduct(&ab, &axb);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
  {
    PSVECCrossProduct(&axb, &ab, &axb);
    PSMTXRotAxisRad(m, &axb, acosRet);
    PSMTXConcat(m, v55, v55);
  }
  TransMatrix(v55, pBtm);
  if ( !PSMTXInverse(v55, m) )
    PSMTXIdentity(m);
  PSMTXMultVec(m, pPos, &b);
  PSMTXMultVec(m, pPos2, &vec2);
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
    || b.y > 0.0 && sqrtfRet > (double)b.y && (pCenterd = b.z * b.z + b.x * b.x, pCenterd < v29) )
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
  if ( LineSphereCrossCk(pPos, pPos2, pTop, r, &vec3) )
  {
    PSMTXMultVec(m, &vec3, &ab);
    if ( ab.y < 0.0 || sqrtfRet < (double)ab.y )
    {
      y = vec3.y;
      v22 = vec3.z;
      pCross->x = vec3.x;
      pCross->y = y;
      pCross->z = v22;
      return 1;
    }
  }
  if ( LineSphereCrossCk(pPos, pPos2, pBtm, r, &vec3) )
  {
    PSMTXMultVec(m, &vec3, &ab);
    if ( ab.y < 0.0 || sqrtfRet < (double)ab.y )
    {
      v23 = vec3.y;
      z = vec3.z;
      pCross->x = vec3.x;
      pCross->y = v23;
      goto LABEL_16;
    }
  }
  pCenter = (b.z - vec2.z) * (b.z - vec2.z) + (b.x - vec2.x) * (b.x - vec2.x);
  if ( pCenter > 0.1000000014901161 )
  {
    PSVECSubtract(&vec2, &b, &src);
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
      pCenterj2 = pCenterj;
      pCenterk = (b.z - vec2.z) * (b.z - vec2.z) + (b.x - vec2.x) * (b.x - vec2.x) + (b.y - vec2.y) * (b.y - vec2.y);
      flag = pCenterk < pCenterj2;
      v26 = ab.y;
      if ( !flag && v26 >= 0.0 && sqrtfRet >= v26 )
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
BOOL emLineCubeCrossCk(Vec *pPos, Vec *pPos2, Mtx m, Vec *pOfs, Vec *pCross, float w, float h, float z)
{
  double x;
  double v9;
  double v10;
  double v11;
  double y;
  double v13;
  double w2;
  bool flag;
  bool flag2;
  double w3;
  bool flag3;
  bool flag4;
  double v20;
  double v21;
  double v22;
  double y2;
  double z2;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double h2;
  bool flag5;
  bool flag6;
  double v35;
  double y3;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  Vec vec;
  Vec a_b;
  Vec vec2;
  Vec a;
  Vec b;
  float inv[3][4];
  float dst[3][4];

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
  w2 = w;
  if ( a_b.x < 0.0 )
  {
    flag = w2 < v13;
    flag2 = w2 == v13;
    w3 = w;
    if ( flag || flag2 )
    {
      flag3 = a.x < w3;
      flag4 = a.x == w3;
      x = a_b.x;
      if ( !flag3 && !flag4 )
        goto LABEL_16;
      v20 = a_b.y;
      v21 = w;
      goto LABEL_9;
    }
LABEL_15:
    x = a_b.x;
    goto LABEL_16;
  }
  v50 = -w2;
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
    y2 = y;
    z2 = z;
    if ( a_b.z >= v9 )
    {
      v52 = -z2;
      if ( v52 >= v10 && a.z >= (double)v52 )
      {
        v26 = v52;
        v25 = a_b.z;
LABEL_24:
        v27 = v10 - v26;
        v45 = b.x - x * v27 / v25;
        v53 = b.y - v27 * y2 / v25;
        v28 = y2;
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
    else if ( z2 <= v10 && a.z <= z2 )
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
    y3 = y;
    v38 = v9;
    v31 = y3;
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
    h2 = h;
    v54 = h;
    if ( b.y < (double)h )
      return 0;
    flag5 = a.y < h2;
    flag6 = a.y == h2;
    v35 = b.y;
    if ( !flag5 && !flag6 )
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
      vec2.x = v42;
      vec2.y = v41;
      vec2.z = v43;
      PSMTXMultVec(dst, &vec2, pCross);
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
BOOL emLinePolyCrossCk(Vec *pPos, Vec *pPos2, Vec *pRect, Vec *pCross)
{
  const Vec *vec2;
  float y;
  float z;
  double pSVECDotProductRet;
  float v9;
  float v10;
  double pSVECDotProductRet2;
  float v12;
  float scale;
  Vec vec3;
  Vec vec4;
  Vec a_b;
  Vec a;
  Vec axb;

  vec2 = pRect + 1;
  PSVECSubtract(pRect + 2, pRect + 1, &a_b);
  PSVECSubtract(pRect, pRect + 1, &vec4);
  PSVECCrossProduct(&a_b, &vec4, &axb);
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    return 0;
  PSVECNormalize(&axb, &axb);
  pSVECDotProductRet2 = PSVECDotProduct(&axb, pPos);
  v12 = pSVECDotProductRet2 - PSVECDotProduct(&axb, pRect);
  if ( v12 <= 0.0 )
    return 0;
  pSVECDotProductRet = PSVECDotProduct(&axb, pPos2);
  v9 = pSVECDotProductRet - PSVECDotProduct(&axb, pRect);
  if ( v9 >= 0.0 )
    return 0;
  PSVECSubtract(pPos, pPos2, &a);
  v10 = -v9;
  scale = v10 / (v12 + v10);
  PSVECScale(&a, &a, scale);
  PSVECAdd(&a, pPos2, &a);
  PSVECSubtract(&a, vec2, &a_b);
  PSVECSubtract(pRect, vec2, &vec4);
  PSVECCrossProduct(&a_b, &vec4, &vec3);
  if ( PSVECDotProduct(&axb, &vec3) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect + 2, &a_b);
  PSVECSubtract(vec2, pRect + 2, &vec4);
  PSVECCrossProduct(&a_b, &vec4, &vec3);
  if ( PSVECDotProduct(&axb, &vec3) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect + 3, &a_b);
  PSVECSubtract(pRect + 2, pRect + 3, &vec4);
  PSVECCrossProduct(&a_b, &vec4, &vec3);
  if ( PSVECDotProduct(&axb, &vec3) < 0.0 )
    return 0;
  PSVECSubtract(&a, pRect, &a_b);
  PSVECSubtract(pRect + 3, pRect, &vec4);
  PSVECCrossProduct(&a_b, &vec4, &vec3);
  if ( PSVECDotProduct(&axb, &vec3) < 0.0 )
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
YARARE_INFO *EmYarareContactCk(cEm *pEm, Vec *pPos, float radius, Vec *pCross)
{
  cEm *em;
  YARARE_INFO *p_yarare;
  uint16_t flag;
  double height;
  uint16_t flag2;
  int16_t parts_no;
  cParts *PartsPtr;
  const float *mat;
  int v13;
  bool flag3;
  int v15;
  double v16;
  int v17;
  float y;
  float z;
  float v20;
  float v21;
  float v22;
  float v23;
  float pSVECMagRet;
  float rootSumSquare3Ret;
  float scale;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  em = pEm;
  if ( pEm->hp_324 <= 0 )
    return 0;
  p_yarare = &pEm->yarare_344;
  if ( pEm == (cEm *)0xFFFFFCBC )
    return 0;
  while ( 1 )
  {
    flag = p_yarare->flag_24;
    if ( (flag & 1) == 0 || (flag & 8) != 0 )
      goto LABEL_28;
    src = p_yarare->offset_0;
    dst = p_yarare->offset_0;
    height = p_yarare->height_1C;
    flag2 = p_yarare->flag_24;
    if ( (flag2 & 6) != 0 )
    {
      if ( (flag2 & 2) != 0 )
        dst.x = height + dst.x;
      else
        dst.z = height + dst.z;
    }
    else
    {
      dst.y = height + dst.y;
    }
    parts_no = p_yarare->parts_no_26;
    if ( parts_no )
      PartsPtr = cModel::getPartsPtr(em, parts_no - 1);
    else
      PartsPtr = (cParts *)em;
    mat = PartsPtr->mat_C[0];
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
    b.x = 0.0;
    b.y = 0.0;
    b.z = p_yarare->radius_18;
    PSMTXMultVecSR((const float (*)[4])mat, &b, &b);
    pSVECMagRet = PSVECMag(&b);
    if ( SphereHitCk(pPos, &dst, radius, pSVECMagRet) )
    {
      if ( pCross )
      {
        y = dst.y;
        pCross->x = dst.x;
        z = dst.z;
        pCross->y = y;
        pCross->z = z;
      }
      return p_yarare;
    }
    if ( SphereHitCk(pPos, &src, radius, pSVECMagRet) )
    {
      if ( pCross )
      {
        v20 = src.y;
        pCross->x = src.x;
        v21 = src.z;
        pCross->y = v20;
        pCross->z = v21;
      }
      return p_yarare;
    }
    PSVECSubtract(&dst, &src, &b);
    rootSumSquare3Ret = RootSumSquare3(&b);
    v13 = (int64_t)(rootSumSquare3Ret / (pSVECMagRet + pSVECMagRet));
    flag3 = v13 + 2 < 0;
    v15 = v13 + 2;
    v16 = (double)v15;
    if ( flag3 )
      v16 = v16 + 4294967300.0;
    scale = rootSumSquare3Ret / v16;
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
    em = pEm;
LABEL_28:
    p_yarare = p_yarare->nextInfo_30;
    if ( !p_yarare )
      return 0;
  }
  while ( 1 )
  {
    --v17;
    PSVECAdd(&a, &b, &a);
    if ( SphereHitCk(pPos, &a, radius, pSVECMagRet) )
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
  return p_yarare;
}

//======================================================================
// emSceMotMove
// FO: 0x001B4C80 | RVA: 0x001B5880 | VA: 0x005B5880 | address: VERIFIED
// 1.1.0 FO: 0x001B4DB0 | RVA: 0x001B59B0 | VA: 0x005B59B0 | code: same
// address taken by: EmSceMotSet
//======================================================================
void emSceMotMove(cEm *pEm)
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
void EmSceMotSet(cEm *pEm, uint16_t *mot, uint32_t frame, uint32_t hokan)
{
  float x;
  float y;
  float z;
  float start_seq_frame;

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
  *(uint32_t *)&pEm->r_no_0_FC = 4;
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
void EmScenario(cEm *pEm)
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
// does: Main damage function: takes life from an enemy, Ashley or the player, with adaptive difficulty and armor applied.
//======================================================================
int LifeDownSet2(cEm *pEm, int dm_val, int rnd, uint32_t flag)
{
  int v4;
  int v5;
  int v6;
  uint8_t id2;
  GLOBAL_WK *game;
  int v11;
  char v12;
  bool flag2;
  GLOBAL_WK *game2;
  GLOBAL_WK *game3;
  int v16;
  GLOBAL_WK *game4;
  uint8_t dynamicDifficultyLevel;
  double v19;
  int16_t hp;
  int hp2;
  uint8_t id3;
  float pEma;
  float pEmb;
  float pEmd;
  float pEmc;
  float rndb;
  int rnda;

  v4 = Rnd() << 8;
  v5 = dm_val;
  v6 = v4 | Rnd();
  if ( rnd )
  {
    v5 = v6 % (2 * rnd) - rnd + dm_val;
    dm_val = v5;
  }
  id2 = pEm->id_100;
  if ( id2 )
  {
    if ( id2 > 0xDu )
    {
      if ( pEm->hp_324 <= 0 )
        return 0;
      switch ( id2 )
      {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3C:
        case 0x3F:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4B:
        case 0x4C:
        case 0x4D:
        case 0x4E:
        case 0x4F:
          dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
          if ( dynamicDifficultyLevel <= 5u )
            v19 = 2.0 - (double)dynamicDifficultyLevel * 0.2000000029802322;
          else
            v19 = 1.0 - (double)(dynamicDifficultyLevel - 5) * 0.02999999932944775;
          pEmd = v19;
          pEmc = (double)dm_val * pEmd;
          v5 = (int)pEmc;
          if ( id2 >= 0x10u && id2 < 0x50u && (int)pEmc > 0x64 )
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
      hp = pEm->hp_324;
      hp2 = hp;
      if ( hp <= 0 )
      {
        id3 = pEm->id_100;
        if ( id3 >= 0x10u && id3 < 0x50u )
          GameAddPoint(LVADD_EM_DIE);
      }
      return hp2;
    }
    else
    {
      game3 = pG;
      if ( pG->subHpCur_4FB8 <= 0 )
        return 0;
      rndb = (double)pG->dynamicDifficultyLevel_4F98 * 0.1000000014901161 + 0.5;
      *(float *)&rnda = rndb * (double)dm_val;
      v16 = (int)*(float *)&rnda;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_VERYEASY )
        v16 = (int)((double)(int)*(float *)&rnda * 0.25);
      if ( id2 == 3 && pG->subCostume_4FCB == 2 )
      {
        v16 = 0;
      }
      else if ( v16 > 0x64 )
      {
        if ( v16 <= 0x1F4 )
          GameAddPoint(LVADD_PL_DAMAGE);
        else
          GameAddPoint(LVADD_PL_BIG_DAMAGE);
        game3 = pG;
      }
      if ( game3->subHpCur_4FB8 < v16 )
        LOWORD(v16) = game3->subHpCur_4FB8;
      game3->subHpCur_4FB8 -= v16;
      game4 = pG;
      if ( pG->subHpCur_4FB8 <= 0 )
      {
        if ( (flag & 1) != 0 )
        {
          pG->subHpCur_4FB8 = 1;
          game4 = pG;
        }
        if ( game4->subHpCur_4FB8 < 0 )
        {
          game4->subHpCur_4FB8 = 0;
          game4 = pG;
        }
      }
      if ( pEm->id_100 == EM_ASHLEY && game4->subCostume_4FCB == 2 )
      {
        game4->subHpCur_4FB8 = game4->subHpMax_4FBA;
        game4 = pG;
      }
      return game4->subHpCur_4FB8;
    }
  }
  else
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
      return 0;
    pEma = (double)pG->dynamicDifficultyLevel_4F98 * 0.1000000014901161 + 0.5;
    if ( PlIsArmor() )
      pEma = pEma * 0.699999988079071;
    game = pG;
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
      game = pG;
    }
    if ( game->dynamicDifficultyLevel_4F98 >= 3u || game->playerHpCur_4FB4 <= 0x12C )
      v12 = flag;
    else
      v12 = flag | 1;
    if ( game->playerHpCur_4FB4 > 0x12C )
    {
      flag2 = (Rnd() & 3) == 0;
      game = pG;
      if ( flag2 )
        v12 |= 1u;
    }
    if ( game->playerHpCur_4FB4 < v11 )
      LOWORD(v11) = game->playerHpCur_4FB4;
    game->playerHpCur_4FB4 -= v11;
    game2 = pG;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      if ( (v12 & 1) != 0 )
      {
        pG->playerHpCur_4FB4 = 1;
        game2 = pG;
      }
      if ( game2->playerHpCur_4FB4 < 0 )
      {
        game2->playerHpCur_4FB4 = 0;
        game2 = pG;
      }
    }
    if ( game2->curPlType_4FC8 == PlayerType_Ashley && game2->subCostume_4FCB == 2 )
    {
      game2->playerHpCur_4FB4 = game2->playerHpMax_4FB6;
      game2 = pG;
    }
    return game2->playerHpCur_4FB4;
  }
}

//======================================================================
// PlSetDamage
// FO: 0x001B5320 | RVA: 0x001B5F20 | VA: 0x005B5F20 | address: VERIFIED
// 1.1.0 FO: 0x001B5450 | RVA: 0x001B6050 | VA: 0x005B6050 | code: same
// called by: EmAtkHitCk, EmAtkSetDamagePL, PlBombHitCk, PlSetDamage_0, R334_bullCrashSequence_425630, R334_killPlayer_4255E0, cWepItem::hitCkPl, em10AtkCk (+29 more)
// does: Damages the player, then starts the hit reaction or the death.
//======================================================================
void PlSetDamage(int damage_type, int damage_val, uint32_t flag)
{
  int damage_type2;
  cPlayer *player;

  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x1Eu);
  pPL->pFile_380 = pPL->pFile2_384;
  if ( damage_val )
    LifeDownSet2(pPL, damage_val, 0, flag);
  damage_type2 = damage_type;
  if ( pG->playerHpCur_4FB4 > 0 )
    goto LABEL_9;
  if ( damage_type == 8 )
    damage_type2 = 7;
  if ( damage_type2 == 6 || damage_type2 == 7 )
  {
LABEL_9:
    cPlayer::setDamage(pPL, damage_type2, 0, 0, 0xFFu, 123.0);
  }
  else
  {
    pG->playerHpCur_4FB4 = 0;
    pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
    player = pPL;
    pPL->r_no_0_FC = 2;
    *(uint16_t *)&player->r_no_1_FD = 0;
    player->r_no_3_FF = 0;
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
void PlSetDamage_0(Vec *pos, int damage_type, int damage_val, uint32_t flag)
{
  BOOL v4;

  v4 = Front_check_0(pPL, pos, 1.5707964) == 0;
  PlSetDamage(v4 + 2 * damage_type, damage_val, flag);
}

//======================================================================
// EmAtkSetDamagePL
// FO: 0x001B5470 | RVA: 0x001B6070 | VA: 0x005B6070 | address: VERIFIED
// 1.1.0 FO: 0x001B55A0 | RVA: 0x001B61A0 | VA: 0x005B61A0 | code: same
// called by: cEm4e_gatlingGunFire, em10GatlingHitCk, em39GunHitCk, em3aGunHitCk, em3f_attackLineHitCheck_16F2E0, emTree_R1_Shot, emWep_R1_Shot, emWep_R1_ShotArrow (+1 more)
// does: Applies an enemy attack to the player and chooses the reaction from the hit height and direction.
//======================================================================
void EmAtkSetDamagePL(YARARE_INFO *pAt, ATK_INFO *pAtk, Vec *pPos, Vec *pPos2)
{
  double z;
  double v5;
  double v6;
  int damage_type;
  float pos_y;
  Vec b;
  Vec a;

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
  damage_type = PSVECDotProduct(&a, &b) >= 0.0;
  pos_y = pPos->y - pPL->pos_94.y;
  if ( pos_y >= 800.0 )
  {
    if ( pos_y < 1300.0 )
      damage_type += 2;
  }
  else
  {
    damage_type += 4;
  }
  LifeDownSet2(pPL, pAtk->power_8, 0, (pAtk->flag_A & 4) != 0);
  if ( (pAtk->flag_A & 8) != 0 )
    pG->playerHpCur_4FB4 = 0;
  PlSetDamage(damage_type, 0, 0);
}

//======================================================================
// EmAtkSetDamageSub
// FO: 0x001B5600 | RVA: 0x001B6200 | VA: 0x005B6200 | address: VERIFIED
// 1.1.0 FO: 0x001B5730 | RVA: 0x001B6330 | VA: 0x005B6330 | code: same
// called by: emWep_R1_Shot, emWep_R1_ShotArrow
// does: Applies an enemy attack to the partner.
//======================================================================
void EmAtkSetDamageSub(YARARE_INFO *pAt, ATK_INFO *pAtk, Vec *pPos, Vec *pPos2)
{
  if ( pSUB )
    cDmgInfo::set_0(&pSUB->m_DmgInfo_328, 0, 0xAu, 0x18u, pPos, pAt->len_28, pAt);
}

//======================================================================
// EmCatchPLSet
// FO: 0x001B5640 | RVA: 0x001B6240 | VA: 0x005B6240 | address: VERIFIED
// 1.1.0 FO: 0x001B5770 | RVA: 0x001B6370 | VA: 0x005B6370 | code: same
// called by: em10_R1_Backhold, em10_R1_Bombhold, em10_R1_C_SawCriHit, em10_R1_C_SawHit, em10_R1_ClawCriHit, em10_R1_Dm_NeckBreak, em10_R1_NeckHang, em10_R1_NeckHang_Ashley (+17 more)
// does: Starts an enemy grab: turns both characters into position and gives the player to function `ft`.
//======================================================================
void EmCatchPLSet(
        cEm *pEm,
        float pl_dir,
        uint32_t mode,
        float x,
        float y,
        float z,
        void (*ft)(cPlayer *a1))
{
  float v7;
  float v8;
  float v9;
  float v10;
  float pos_y;
  float pos_z;
  float ang_y;
  float v14;
  float limitAngleRet;
  float ang_y2;
  float v17;
  float v18;
  float limitAngleRet2;
  float muku2Ret;
  float ang_y3;
  float limitAngleRet3;
  Vec a;
  Vec src;
  float m[3][4];

  ang_y = pEm->ang_A0.y;
  v14 = Muku(&pEm->pos_94, &pPL->pos_94, ang_y, 3.1415927) + ang_y;
  limitAngleRet = LIMIT_ANGLE(v14);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, limitAngleRet, 3.1415927);
  ang_y2 = pPL->ang_A0.y;
  v17 = Muku(&pPL->pos_94, &pEm->pos_94, ang_y2, 3.1415927) + ang_y2;
  v18 = v17 + pl_dir;
  limitAngleRet2 = LIMIT_ANGLE(v18);
  muku2Ret = Muku2(pPL->ang_A0.y, limitAngleRet2, 3.1415927);
  pPL->Catch_dir_3BC = muku2Ret;
  ang_y3 = muku2Ret + pPL->ang_A0.y;
  limitAngleRet3 = LIMIT_ANGLE(ang_y3);
  PSMTXRotRad(m, 0x79, limitAngleRet3);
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
  pos_y = pEm->pos_94.y;
  pos_z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pos_y;
  pEm->Catch_at_adj_3B0.z = pos_z;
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
void EmCatchPLSet2(cEm *pEm, float x, float y, float z)
{
  float ang_y;
  float v5;
  float limitAngleRet;
  float rad;
  Vec b;
  float m[3][4];

  ang_y = pEm->ang_A0.y;
  v5 = Muku(&pEm->pos_94, &pPL->pos_94, ang_y, 3.1415927) + ang_y;
  limitAngleRet = LIMIT_ANGLE(v5);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, limitAngleRet, 3.1415927);
  rad = LIMIT_ANGLE(limitAngleRet);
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
void EmCatchSubSet(
        cEm *pEm,
        cEm *pSub,
        float pl_dir,
        uint32_t mode,
        float x,
        float y,
        float z,
        void (*ft)())
{
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float pos_y;
  float pos_z;
  float pos_y2;
  float pos_z2;
  float ang_y;
  float v18;
  float limitAngleRet;
  float ang_y2;
  float v21;
  float v22;
  float limitAngleRet2;
  float ang_y3;
  float limitAngleRet3;
  Vec a;
  Vec src;
  float m[3][4];

  ang_y = pEm->ang_A0.y;
  v18 = Muku(&pEm->pos_94, &pSub->pos_94, ang_y, 3.1415927) + ang_y;
  limitAngleRet = LIMIT_ANGLE(v18);
  pEm->Catch_dir_3BC = Muku2(pEm->ang_A0.y, limitAngleRet, 3.1415927);
  ang_y2 = pSub->ang_A0.y;
  v21 = Muku(&pSub->pos_94, &pEm->pos_94, ang_y2, 3.1415927) + ang_y2;
  v22 = v21 + pl_dir;
  limitAngleRet2 = LIMIT_ANGLE(v22);
  pSub->Catch_dir_3BC = Muku2(pSub->ang_A0.y, limitAngleRet2, 3.1415927);
  ang_y3 = pEm->Catch_dir_3BC + pEm->ang_A0.y;
  limitAngleRet3 = LIMIT_ANGLE(ang_y3);
  PSMTXRotRad(m, 0x79, limitAngleRet3);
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
  pos_y = pEm->pos_94.y;
  pos_z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pos_y;
  pEm->Catch_at_adj_3B0.z = pos_z;
  pos_y2 = pSub->pos_94.y;
  pos_z2 = pSub->pos_94.z;
  pSub->Catch_at_adj_3B0.x = pSub->pos_94.x;
  pSub->Catch_at_adj_3B0.y = pos_y2;
  pSub->Catch_at_adj_3B0.z = pos_z2;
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
uint32_t EmCatchMotionMove(cEm *pEm, float rot_rate, float pos_rate)
{
  uint32_t motionMoveRet;
  float pos_y;
  float z;
  float y;
  float v9;
  float Catch_dir;
  uint32_t v11;
  Vec b;

  PSVECSubtract(&pEm->pEmCatch_3C0->pos_94, &pEm->pEmCatch_3C0->Catch_at_adj_3B0, &b);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECScale(&pEm->motionMove2Vec_3A4, &b, pos_rate);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->motionMove2Vec_3A4, &b, &pEm->motionMove2Vec_3A4);
  y = pEm->ang_A0.y;
  Catch_dir = pEm->ang_A0.y + pEm->Catch_dir_3BC;
  pEm->ang_A0.y = Catch_dir;
  pEm->ang_A0.y = LIMIT_ANGLE(Catch_dir);
  motionMoveRet = MotionMove(pEm, 0);
  pEm->ang_A0.y = y;
  v11 = motionMoveRet;
  v9 = pEm->Catch_dir_3BC * rot_rate;
  pEm->ang_A0.y = pEm->ang_A0.y + v9;
  pEm->Catch_dir_3BC = pEm->Catch_dir_3BC - v9;
  pEm->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  pos_y = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pos_y;
  pEm->Catch_at_adj_3B0.z = z;
  return v11;
}

//======================================================================
// EmCatchMotionMove2
// FO: 0x001B60C0 | RVA: 0x001B6CC0 | VA: 0x005B6CC0 | address: VERIFIED
// 1.1.0 FO: 0x001B61F0 | RVA: 0x001B6DF0 | VA: 0x005B6DF0 | code: same
// called by: nobody found
//======================================================================
uint32_t EmCatchMotionMove2(cEm *pEm, float rot_rate, float pos_rate)
{
  uint32_t motionMoveRet;
  float y;
  float v7;
  float Catch_dir;
  uint32_t v9;
  Vec b;

  PSVECScale(&pEm->motionMove2Vec_3A4, &b, pos_rate);
  b.y = 0.0;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->motionMove2Vec_3A4, &b, &pEm->motionMove2Vec_3A4);
  y = pEm->ang_A0.y;
  Catch_dir = pEm->ang_A0.y + pEm->Catch_dir_3BC;
  pEm->ang_A0.y = Catch_dir;
  pEm->ang_A0.y = LIMIT_ANGLE(Catch_dir);
  motionMoveRet = MotionMove(pEm, 0);
  pEm->ang_A0.y = y;
  v9 = motionMoveRet;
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
// does: Scores how much ammo the player has. RandomItemCk uses it to decide drops.
//======================================================================
uint32_t GetBulletPoint()
{
  uint32_t v0;
  uint16_t bulletNumTotalRet;
  uint16_t bulletNumTotalRet2;
  uint16_t bulletNumTotalRet3;
  bool flag;
  uint32_t result;

  v0 = 0;
  bulletNumTotalRet = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_H);
  if ( bulletNumTotalRet )
    v0 = (bulletNumTotalRet >> 1) + 1;
  bulletNumTotalRet2 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_12GG);
  if ( bulletNumTotalRet2 )
    v0 += 4 * bulletNumTotalRet2;
  bulletNumTotalRet3 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_M);
  if ( bulletNumTotalRet3 )
    v0 += bulletNumTotalRet3 / 3u + 1;
  flag = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_ARROW) == 0;
  result = v0 + 5;
  if ( flag )
    return v0;
  return result;
}

//======================================================================
// GetDropBulletR11C
// FO: 0x001B62B0 | RVA: 0x001B6EB0 | VA: 0x005B6EB0 | address: VERIFIED
// 1.1.0 FO: 0x001B63E0 | RVA: 0x001B6FE0 | VA: 0x005B6FE0 | code: same
// called by: RandomItemCk
//======================================================================
BOOL GetDropBulletR11C(uint32_t *ret_id, uint32_t *ret_num)
{
  uint32_t v2;
  int v3;
  int v4;
  char curRoomId_4FAC_high;
  uint32_t v6;
  uint32_t v7;
  bool flag;
  uint32_t v10;
  uint32_t v11;
  uint32_t v12;
  bool flag2;
  int v14;
  uint32_t v15;
  uint32_t bulletNumTotalRet;
  uint32_t bulletNumTotalRet2;
  uint32_t v18;
  uint32_t v19;
  uint32_t bulletNumTotalRet3;

  bulletNumTotalRet2 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_H);
  bulletNumTotalRet3 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_12GG);
  bulletNumTotalRet = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_M);
  cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_MINE_A);
  cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_45IN_H);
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
  if ( !cItemMgr::num_0(&ItemMgr, ITEM_SW500)
    && !cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_BOW_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_S_FIELD)
    && !cItemMgr::num_0(&ItemMgr, ITEM_HK_SNIPER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_KRAUSER_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_THOMPSON)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_CIVILIAN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_GOV)
    && !cItemMgr::num_0(&ItemMgr, ITEM_MINE)
    && !cItemMgr::num_0(&ItemMgr, ITEM_MINE_SC) )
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
    && bulletNumTotalRet3 < v19
    && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
     || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN))
    && (Rnd() & 0xFu) >= 0xC )
  {
    v6 = Rnd() & 0x1F;
    if ( v4 == 1 )
    {
      v7 = 2;
      if ( v6 >= 8 )
        v7 = 3;
      flag = v6 < 0x1A;
    }
    else
    {
      v7 = 2;
      if ( v4 == 2 )
      {
        if ( v6 >= 4 )
          v7 = 3;
        flag = v6 < 0x16;
      }
      else
      {
        if ( v6 >= 0xD )
          v7 = 3;
        flag = v6 < 0x1F;
      }
    }
    if ( !flag && bulletNumTotalRet3 < 0xA )
      v7 = 5;
    *ret_id = 0x18;
    *ret_num = v7;
    return 1;
  }
  else if ( bulletNumTotalRet2 < v2 >> 1 || bulletNumTotalRet2 < v2 && Rnd() % 0xA >= 5 )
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
    if ( (bulletNumTotalRet3 < v19 || (Rnd() & 0x1F) == 5)
      && v10 < 0x28
      && bulletNumTotalRet3 < v19
      && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
       || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
       || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
       || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN)) )
    {
      v11 = Rnd() & 0x1F;
      if ( v4 == 1 )
      {
        v12 = 2;
        if ( v11 >= 8 )
          v12 = 3;
        flag2 = v11 < 0x1A;
      }
      else
      {
        v12 = 2;
        if ( v4 == 2 )
        {
          if ( v11 >= 4 )
            v12 = 3;
          flag2 = v11 < 0x16;
        }
        else
        {
          if ( v11 >= 0xD )
            v12 = 3;
          flag2 = v11 < 0x1F;
        }
      }
      if ( !flag2 && bulletNumTotalRet3 < 0xA )
        v12 = 5;
      *ret_id = 0x18;
      *ret_num = v12;
      return 1;
    }
    else if ( v10 - 0x19 <= 7 && (cItemMgr::num_0(&ItemMgr, ITEM_S_FIELD) || cItemMgr::num_0(&ItemMgr, ITEM_HK_SNIPER)) )
    {
      v14 = Rnd() % 0xA;
      *ret_id = 7;
      *ret_num = (v14 >= 9) + 2;
      return 1;
    }
    else if ( (bulletNumTotalRet < v18 || (Rnd() & 0x1F) == 5)
           && v10 - 0x23 <= 0x27
           && bulletNumTotalRet < v18
           && (cItemMgr::num_0(&ItemMgr, ITEM_STYER)
            || cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
            || cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
            || cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
            || cItemMgr::num_0(&ItemMgr, ITEM_KRAUSER_MACHINE_GUN)) )
    {
      if ( Rnd() % 0xA < 5 || (v15 = 0x32, bulletNumTotalRet >= 0x96) )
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
// does: Chooses a random ammo drop (item and amount), with separate rules for Ada's scenario and Mercenaries.
//======================================================================
BOOL GetDropBullet(uint32_t *ret_id, uint32_t *ret_num)
{
  Flags_SYSTEM_0 flagsSystem;
  uint32_t v3;
  BOOL result;
  int v5;
  int v6;
  uint32_t v7;
  int v8;
  int v9;
  uint8_t rndRet;
  uint8_t rndRet2;
  int v12;
  uint32_t v13;
  int v14;
  int v15;
  uint8_t curRoomId_4FAC_high;
  uint32_t v17;
  uint32_t v18;
  bool flag;
  bool flag2;
  int v21;
  uint32_t v22;
  uint32_t v23;
  uint32_t v24;
  bool flag3;
  uint32_t v26;
  int v27;
  int v28;
  uint32_t v29;
  uint32_t v30;
  uint8_t v31;
  uint8_t v32;
  uint32_t v33;
  int v34;
  int v35;
  int v36;
  uint32_t v37;
  bool flag4;
  uint32_t bulletNumTotalRet;
  int v40;
  uint32_t bulletNumTotalRet2;
  uint32_t v42;
  uint32_t bulletNumTotalRet3;
  uint32_t v44;
  uint32_t bulletNumTotalRet4;
  uint32_t v46;
  uint32_t v47;
  uint32_t v48;
  uint32_t bulletNumTotalRet5;

  flagsSystem = pG->Flags_SYSTEM_0_54;
  if ( (flagsSystem & SYS_OMAKE_ADA_GAME) != 0 )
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
  if ( (flagsSystem & SYS_OMAKE_ETC_GAME) != 0 )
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
            rndRet = Rnd();
            *ret_id = 0;
            *ret_num = 2 * (rndRet % 0xA >= 8) + 3;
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
            rndRet2 = Rnd();
            *ret_id = 7;
            *ret_num = (rndRet2 % 0xA >= 8) + 2;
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
  bulletNumTotalRet2 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_H);
  bulletNumTotalRet5 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_12GG);
  bulletNumTotalRet4 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_9MM_M);
  bulletNumTotalRet3 = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_MINE_A);
  bulletNumTotalRet = cItemMgr::bulletNumTotal(&ItemMgr, ITEM_BULLET_45IN_H);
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
  if ( !cItemMgr::num_0(&ItemMgr, ITEM_SW500)
    && !cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_BOW_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_S_FIELD)
    && !cItemMgr::num_0(&ItemMgr, ITEM_HK_SNIPER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_KRAUSER_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_THOMPSON)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_CIVILIAN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_GOV)
    && !cItemMgr::num_0(&ItemMgr, ITEM_MINE)
    && !cItemMgr::num_0(&ItemMgr, ITEM_MINE_SC) )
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
  if ( (uint32_t)(Rnd() % 0x64) > 0x3C )
  {
    if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY
      && bulletNumTotalRet5 < v13
      && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
       || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
       || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
       || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN))
      && (Rnd() & 0xFu) >= 0xC )
    {
      v17 = Rnd() & 0x1F;
      if ( v15 == 1 )
      {
        v18 = 2;
        if ( v17 >= 8 )
          v18 = 3;
        flag = v17 < 0x1A;
      }
      else
      {
        v18 = 2;
        if ( v15 == 2 )
        {
          if ( v17 >= 4 )
            v18 = 3;
          flag = v17 < 0x16;
        }
        else
        {
          if ( v17 >= 0xD )
            v18 = 3;
          flag = v17 < 0x1F;
        }
      }
      if ( flag )
        goto LABEL_227;
      flag2 = bulletNumTotalRet5 < 0xA;
LABEL_225:
      if ( flag2 )
        v18 = 5;
LABEL_227:
      *ret_id = 0x18;
      *ret_num = v18;
      return 1;
    }
    if ( bulletNumTotalRet2 < v47 >> 1 || bulletNumTotalRet2 < v47 && Rnd() % 0xA >= 5 )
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
  if ( cItemMgr::num_0(&ItemMgr, ITEM_SW500) && Rnd() % 0x64 >= 0x50 )
  {
    v21 = Rnd() % 0xA;
    *ret_id = 0x1A;
    *ret_num = v21 >= 8 ? 0 : 5;
    return 1;
  }
  v22 = Rnd() % 0x64;
  if ( (bulletNumTotalRet5 < v48 || (Rnd() & 0x1F) == 5)
    && v22 < 0x14
    && bulletNumTotalRet5 < v48
    && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
     || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN)) )
  {
    v23 = Rnd() & 0x1F;
    if ( v15 == 1 )
    {
      v24 = 2;
      if ( v23 >= 8 )
        v24 = 3;
      flag3 = v23 < 0x1A;
    }
    else
    {
      v24 = 2;
      if ( v15 == 2 )
      {
        if ( v23 >= 4 )
          v24 = 3;
        flag3 = v23 < 0x16;
      }
      else
      {
        if ( v23 >= 0xD )
          v24 = 3;
        flag3 = v23 < 0x1F;
      }
    }
    if ( !flag3 && bulletNumTotalRet5 < 0xA )
      v24 = 5;
    *ret_id = 0x18;
    *ret_num = v24;
    return 1;
  }
  if ( v22 - 0x19 <= 7 && (cItemMgr::num_0(&ItemMgr, ITEM_S_FIELD) || cItemMgr::num_0(&ItemMgr, ITEM_HK_SNIPER)) )
  {
LABEL_199:
    v35 = Rnd() % 0xA;
    *ret_id = 7;
    *ret_num = (v35 >= 9) + 2;
    return 1;
  }
  if ( (bulletNumTotalRet4 < v46 || (Rnd() & 0x1F) == 5)
    && v22 - 0x23 <= 0x13
    && bulletNumTotalRet4 < v46
    && (cItemMgr::num_0(&ItemMgr, ITEM_STYER)
     || cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
     || cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
     || cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_KRAUSER_MACHINE_GUN)) )
  {
    if ( Rnd() % 0xA < 5 || (v26 = 0x32, bulletNumTotalRet4 >= 0x96) )
      v26 = 0x1E;
    *ret_id = 0x20;
    *ret_num = v26;
    return 1;
  }
  if ( (bulletNumTotalRet < v42 || (Rnd() & 0x3F) == 5)
    && v22 - 0x43 <= 2
    && (cItemMgr::num_0(&ItemMgr, ITEM_CIVILIAN) || cItemMgr::num_0(&ItemMgr, ITEM_GOV)) )
  {
LABEL_203:
    v36 = Rnd() % 0xA;
    *ret_id = 0;
    *ret_num = 2 * (v36 >= 9) + 3;
    return 1;
  }
  if ( (bulletNumTotalRet3 < v44 || (Rnd() & 0x3F) == 5)
    && v22 - 0x46 <= 9
    && bulletNumTotalRet3 < v44
    && (cItemMgr::num_0(&ItemMgr, ITEM_MINE) || cItemMgr::num_0(&ItemMgr, ITEM_MINE_SC)) )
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
        if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 && cItemMgr::num_0(&ItemMgr, ITEM_BOW_GUN) && Rnd() % 0x64 < 0x4B )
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
  v30 = bulletNumTotalRet5;
  v31 = 4 * (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 5;
  if ( bulletNumTotalRet5 < v48
    && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
     || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
     || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN))
    && Rnd() % 0xA >= v31 )
  {
LABEL_212:
    v37 = Rnd() & 0x1F;
    if ( v15 == 1 )
    {
      v18 = 2;
      if ( v37 >= 8 )
        v18 = 3;
      flag4 = v37 < 0x1A;
    }
    else
    {
      v18 = 2;
      if ( v15 == 2 )
      {
        if ( v37 >= 4 )
          v18 = 3;
        flag4 = v37 < 0x16;
      }
      else
      {
        if ( v37 >= 0xD )
          v18 = 3;
        flag4 = v37 < 0x1F;
      }
    }
    if ( flag4 )
      goto LABEL_227;
    flag2 = v30 < 0xA;
    goto LABEL_225;
  }
  v32 = 4 * (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 5;
  if ( bulletNumTotalRet4 >= v46
    || !cItemMgr::num_0(&ItemMgr, ITEM_STYER)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_STYER_ST)
    && !cItemMgr::num_0(&ItemMgr, ITEM_ADA_MACHINE_GUN)
    && !cItemMgr::num_0(&ItemMgr, ITEM_KRAUSER_MACHINE_GUN)
    || Rnd() % 0xA < v32 )
  {
    if ( cItemMgr::num_0(&ItemMgr, ITEM_MINE) && bulletNumTotalRet3 < v44 && Rnd() % 0xA >= 8 )
    {
      v34 = Rnd() % 0xA;
      *ret_id = 0x46;
      *ret_num = 2 * (v34 >= 8) + 3;
      return 1;
    }
    if ( (cItemMgr::num_0(&ItemMgr, ITEM_S_FIELD) || cItemMgr::num_0(&ItemMgr, ITEM_HK_SNIPER)) && Rnd() % 0x64 >= 0x5C )
      goto LABEL_199;
    if ( (cItemMgr::num_0(&ItemMgr, ITEM_CIVILIAN) || cItemMgr::num_0(&ItemMgr, ITEM_GOV)) && Rnd() % 0x64 > 0x60 )
      goto LABEL_203;
    if ( (uint32_t)(Rnd() % 0x64) > 0x3C )
    {
      if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
      {
        v30 = bulletNumTotalRet5;
        if ( bulletNumTotalRet5 < v48
          && (cItemMgr::num_0(&ItemMgr, ITEM_SHOTGUN)
           || cItemMgr::num_0(&ItemMgr, ITEM_ADA_SHOT_GUN)
           || cItemMgr::num_0(&ItemMgr, ITEM_STRIKER)
           || cItemMgr::num_0(&ItemMgr, ITEM_RIOT_GUN))
          && (Rnd() & 0xFu) >= 0xC )
        {
          goto LABEL_212;
        }
      }
      if ( bulletNumTotalRet2 < v47 )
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
  if ( Rnd() % 0xA < 5 || (v33 = 0x32, bulletNumTotalRet4 >= 0x96) )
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
// does: Scores how many healing items the player has. RandomItemCk uses it to decide drops.
//======================================================================
uint32_t GetRecoveryPoint()
{
  int numRet;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  numRet = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G);
  v1 = cItemMgr::num_0(&ItemMgr, ITEM_SPRAY) + numRet;
  v2 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_G) + v1;
  v3 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_G_G) + v2;
  v4 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_R_Y) + v3;
  v5 = cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_R) + v4;
  return v5 + 2 * cItemMgr::num_0(&ItemMgr, ITEM_HERB_G_Y);
}

//======================================================================
// EmReserveDropItem
// FO: 0x001B7FC0 | RVA: 0x001B8BC0 | VA: 0x005B8BC0 | address: VERIFIED
// 1.1.0 FO: 0x001B80F0 | RVA: 0x001B8CF0 | VA: 0x005B8CF0 | code: same
// called by: cEm10::setLost, em10DmCk, em10DmSetWep02, em10DmSetWep23, em10DmSetWep46_mb, em10LostHead, em10_R1_Bombhold, em10_R1_Die_Bomb (+19 more)
//======================================================================
void EmReserveDropItem(cEm *pEm)
{
  cEm *em;
  uint32_t Item_id;
  uint16_t ret_num2;
  uint32_t ret_num;

  em = pEm;
  Item_id = pEm->Item_id_3DE;
  if ( (uint16_t)Item_id != 0xFFFF
    && (pEm->be_flag_4 & 0x10000) == 0
    && (uint16_t)Item_id
    && SceAtCheckSystemItemSet(Item_id, (uint32_t *)&pEm, &ret_num, &vecZero, &vecZero) )
  {
    if ( (cEm *)em->Item_id_3DE != pEm )
    {
      ret_num2 = ret_num;
      em->Item_id_3DE = (uint16_t)pEm;
      em->Item_num_3E0 = ret_num2;
    }
    SceAtItemFlgOn(em->Item_flg_3E2, em->Auto_item_flg_3E4);
    SceAtReserveItemAt(em, &em->pos_94, em->Item_id_3DE, em->Item_num_3E0, em->Item_eff_3D9, 0xFFFFFFFF);
  }
}

//======================================================================
// RandomItemCk
// FO: 0x001B80A0 | RVA: 0x001B8CA0 | VA: 0x005B8CA0 | address: VERIFIED
// 1.1.0 FO: 0x001B81D0 | RVA: 0x001B8DD0 | VA: 0x005B8DD0 | code: same
// called by: RandomItemSet, SceAtCheckSystemItemSet
// does: Decides whether a dead enemy drops a random item, and which one, from the enemy type, difficulty, ammo and healing score.
//======================================================================
BOOL RandomItemCk(uint8_t em_id, uint32_t *ret_id, uint32_t *ret_num, uint32_t ctrl_flag)
{
  uint8_t v4;
  uint32_t RecoveryPoint;
  GLOBAL_WK *game;
  GAME_DIFFICULTY gameDifficulty;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t v12;
  int v13;
  BOOL result;
  int v15;
  int v16;
  int v17;
  uint32_t BulletPoint2;
  uint8_t v19;
  uint8_t curRoomId_4FAC_high;
  uint8_t rndRet;
  uint8_t dynamicDifficultyLevel;
  int v23;
  uint32_t v24;
  uint32_t v25;
  uint32_t v26;
  uint8_t rndRet2;
  bool flag;
  uint32_t v29;
  int v30;
  int16_t v31;
  uint32_t v32;
  Flags_SYSTEM_0 flagsSystem;
  int v34;
  int v35;
  int v36;
  uint32_t v37;
  int v38;
  int v39;
  int v40;
  uint32_t v41;
  int v42;
  int v43;
  int v44;
  uint32_t RecoveryPoint2;
  uint32_t BulletPoint;

  v4 = Rnd() % 0x64;
  BulletPoint = GetBulletPoint();
  RecoveryPoint = GetRecoveryPoint();
  game = pG;
  RecoveryPoint2 = RecoveryPoint;
  gameDifficulty = pG->gameDifficulty_847C;
  if ( gameDifficulty == DIFFICULTY_VERYEASY )
  {
    BulletPoint >>= 1;
    RecoveryPoint2 >>= 1;
  }
  v8 = em_id - 0x10;
  switch ( em_id )
  {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x22:
    case 0x36:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4C:
    case 0x4D:
    case 0x4F:
      if ( gameDifficulty <= DIFFICULTY_EASY
        || HIBYTE(pG->curRoomId_4FAC) < 2u
        || (LOBYTE(v8) = 0x14, (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0) )
      {
        LOBYTE(v8) = 0x11;
      }
      if ( v4 >= (uint8_t)v8 )
        goto LABEL_16;
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
        return 0;
      switch ( em_id )
      {
        case 0x11:
        case 0x14:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x22:
        case 0x36:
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
    case 0x23:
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
    case 0x25:
LABEL_16:
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_PS2_ADA_GAME)) != 0 )
      {
        if ( v4 < 0x2Fu )
          goto LABEL_29;
        BulletPoint2 = BulletPoint;
      }
      else
      {
        BulletPoint2 = BulletPoint;
        if ( gameDifficulty > DIFFICULTY_EASY )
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
        rndRet2 = Rnd();
        v8 = 0xA;
        game = pG;
        if ( rndRet2 % 0xA >= 5 )
          goto LABEL_29;
        v26 = No_drop_cnt;
      }
      if ( BulletPoint2 >= 0x50 )
        flag = v26 < 6;
      else
        flag = v26 < 4;
      if ( flag && (ctrl_flag & 1) == 0 )
      {
        No_drop_cnt = v26 + 1;
        return 0;
      }
LABEL_29:
      No_drop_cnt = 0;
LABEL_30:
      if ( game->curPlType_4FC8 == PlayerType_Ashley || BulletPoint >= 0x1E )
        goto LABEL_35;
      rndRet = Rnd();
      v8 = 0xA;
      if ( rndRet % 0xA >= 5 && GetDropBullet(ret_id, ret_num) )
        return 1;
      game = pG;
LABEL_35:
      if ( game->curRoomId_4FAC != ROOM_R11C )
        goto LABEL_38;
      if ( GetDropBulletR11C(ret_id, ret_num) )
        return 1;
      game = pG;
LABEL_38:
      v23 = v8;
      dynamicDifficultyLevel = game->dynamicDifficultyLevel_4F98;
      v24 = 1;
      if ( dynamicDifficultyLevel < 4u )
        v24 = 3;
      if ( dynamicDifficultyLevel < 2u )
        v24 = 5;
      if ( dynamicDifficultyLevel > 6u )
        v24 = 0;
      if ( RecoveryPoint2 <= v24 )
      {
        if ( !RecoveryPoint2 )
          ++No_drop_cnt2;
        if ( Rnd() % 0xA >= 8 || No_drop_cnt2 >= 3 )
        {
          if ( pG->playerHpCur_4FB4 > 0x1F4 )
          {
            v25 = 6;
            if ( cItemMgr::num_0(&ItemMgr, ITEM_HERB_G) && Rnd() % 0x64 >= 0x4B )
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
        game = pG;
      }
      if ( game->curPlType_4FC8 == PlayerType_Ashley )
        return 0;
      if ( GetDropBullet(ret_id, ret_num) )
        return 1;
      flagsSystem = pG->Flags_SYSTEM_0_54;
      if ( (flagsSystem & SYS_OMAKE_ADA_GAME) != 0 || (flagsSystem & SYS_OMAKE_ETC_GAME) != 0 )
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
              case 0x11:
              case 0x14:
              case 0x19:
              case 0x1A:
              case 0x1B:
              case 0x1C:
              case 0x1D:
              case 0x1E:
              case 0x1F:
              case 0x20:
              case 0x22:
              case 0x36:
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
    case 0x2D:
      if ( v4 <= 0x3Cu )
        goto LABEL_30;
      v31 = Rnd() % 0x64;
      v32 = 0xB9;
      if ( (uint8_t)v31 < 0x32u )
        v32 = 0xBA;
      if ( (uint8_t)v31 < 0xDu )
        v32 = 0xBB;
      *ret_id = v32;
      *ret_num = 1;
      return 1;
    case 0x3A:
      goto LABEL_30;
    case 0x3C:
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
// does: Tells whether an enemy is standing in water.
//======================================================================
BOOL CheckInWater(cEm *pEm, uint32_t parts_no)
{
  cEm *em;
  BOOL result;
  float v4;

  em = pEm;
  result = 0;
  if ( GetWaterHeight(&pEm->pos_94, (float *)&pEm) )
  {
    if ( *(float *)&pEm >= (double)em->pos_94.y )
    {
      if ( !parts_no )
        return 1;
      v4 = cModel::getPartsPtr(em, parts_no)->world_70.y + 300.0;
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
// does: Tells whether a weapon number is a handgun.
//======================================================================
BOOL HandgunCk(uint16_t wep_no)
{
  BOOL result;

  switch ( wep_no )
  {
    case WEP_PUNISHER_FN57:
    case WEP_HANDGUN:
    case WEP_RED9:
    case WEP_BLACKTAIL:
    case WEP_MATILDA:
    case 0x26:
    case 0x2B:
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
// does: Predicts where the player will be after `frame` frames.
//======================================================================
void GetPlPos(Vec *pPos, float frame, cEm *pEm)
{
  cEm *em;
  cParts *PartsPtr;
  Vec b;

  em = pEm;
  if ( !pEm )
    em = pPL;
  PartsPtr = cModel::getPartsPtr(em, 0);
  PSVECSubtract(&PartsPtr->world_70, &PartsPtr->world_old2_88, &b);
  PSVECScale(&b, &b, frame);
  PSVECAdd(&em->pos_94, &b, pPos);
}

//======================================================================
// adjust_add_set
// FO: 0x001B8E20 | RVA: 0x001B9A20 | VA: 0x005B9A20 | address: VERIFIED
// 1.1.0 FO: 0x001B8F50 | RVA: 0x001B9B50 | VA: 0x005B9B50 | code: same
// called by: R30fInit, R30f_ride, R334Init_unused, R334_adjustObjPos_42B700, R334_ride_mb, adjust_func
//======================================================================
void adjust_add_set(Vec add)
{
  adjust_add = add;
}

//======================================================================
// emBoxAtCk
// FO: 0x001B8E50 | RVA: 0x001B9A50 | VA: 0x005B9A50 | address: VERIFIED
// 1.1.0 FO: 0x001B8F80 | RVA: 0x001B9B80 | VA: 0x005B9B80 | code: same
// called by: GetWepTargetList
// call: YARARE_INFO *__usercall emBoxAtCk@<eax>(cEm *pEm@<ecx>, Vec *pBox, Vec *pPos@<edx>, uint16_t wep_no)
//======================================================================
YARARE_INFO *emBoxAtCk(cEm *pEm, Vec *pBox, Vec *pPos, uint16_t wep_no)
{
  cEm *em;
  YARARE_INFO *result;
  YARARE_INFO *p_yarare;
  uint16_t flag;
  double height;
  uint16_t flag2;
  int16_t parts_no;
  cParts *PartsPtr;
  const float *mat;
  uint32_t mask;
  float v17;
  float acosRet;
  YARARE_INFO *yarareInfo;
  float pSVECDotProductRet;
  float pSVECMagRet;
  float v22;
  Vec dst;
  Vec b;
  Vec ab;
  Vec src;
  Vec a;
  Vec axb;
  float m[3][4];
  float inv[3][4];

  em = pEm;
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
  pSVECDotProductRet = PSVECDotProduct(&axb, &src);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.0 )
  {
    if ( acosRet >= 3.141592741012573 )
    {
      PSMTXRotRad(m, 0x79, 3.1415927);
      PSMTXConcat(inv, m, inv);
    }
    else
    {
      PSVECCrossProduct(&axb, &src, &axb);
      PSMTXRotAxisRad(m, &axb, acosRet);
      PSMTXConcat(m, inv, inv);
    }
  }
  inv[0][3] = pPos->x;
  inv[1][3] = pPos->y;
  inv[2][3] = pPos->z;
  if ( !PSMTXInverse(m, inv) )
    PSMTXIdentity(inv);
  result = 0;
  p_yarare = &em->yarare_344;
  v17 = 1.0e16;
  yarareInfo = 0;
  if ( em != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag = p_yarare->flag_24;
      if ( (flag & 1) != 0 && ((flag & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        b = p_yarare->offset_0;
        a = p_yarare->offset_0;
        height = p_yarare->height_1C;
        flag2 = p_yarare->flag_24;
        if ( (flag2 & 6) != 0 )
        {
          if ( (flag2 & 2) != 0 )
            a.x = height + a.x;
          else
            a.z = height + a.z;
        }
        else
        {
          a.y = height + a.y;
        }
        parts_no = p_yarare->parts_no_26;
        if ( parts_no )
          PartsPtr = cModel::getPartsPtr(em, parts_no - 1);
        else
          PartsPtr = (cParts *)em;
        mat = PartsPtr->mat_C[0];
        PSMTXMultVec(PartsPtr->mat_C, &a, &a);
        PSMTXMultVec((const float (*)[4])mat, &b, &b);
        PSVECAdd(&a, &b, &dst);
        PSVECScale(&dst, &dst, 0.5);
        axb.x = 0.0;
        axb.y = 0.0;
        axb.z = p_yarare->radius_18;
        PSMTXMultVecSR((const float (*)[4])mat, &axb, &axb);
        pSVECMagRet = PSVECMag(&axb);
        if ( AtBoxCapsuleCk3(pBox, &a, &b, pSVECMagRet) )
        {
          PSMTXMultVec(inv, &dst, &axb);
          v22 = axb.z * axb.z + axb.x * axb.x;
          if ( v17 >= (double)v22 )
          {
            mask = 0;
            if ( wep_no != WEP_KNIFE )
              mask = 0x400000;
            if ( !cSatMgr::hitCheck(&EatMgr, pPos, &dst, 0, 0, (SAT_TYPE)0, mask) )
            {
              PSVECSubtract(&dst, pPos, &axb);
              yarareInfo = p_yarare;
              p_yarare->len_28 = axb.z * axb.z + axb.x * axb.x + axb.y * axb.y;
              p_yarare->c_dis_2C = v22;
              v17 = v22;
            }
          }
        }
        em = pEm;
      }
      p_yarare = p_yarare->nextInfo_30;
    }
    while ( p_yarare );
    return yarareInfo;
  }
  return result;
}

//======================================================================
// emLineAtCk
// FO: 0x001B93E0 | RVA: 0x001B9FE0 | VA: 0x005B9FE0 | address: VERIFIED
// 1.1.0 FO: 0x001B9510 | RVA: 0x001BA110 | VA: 0x005BA110 | code: same
// called by: EmAtkLineHitCk, EmAtkLineHitCkSub, GetWepTargetList2, doorHitCheck, emWepShotHitVaseCk, emWepShotHitWindowCk
//======================================================================
YARARE_INFO *emLineAtCk(cEm *pEm, Vec *pPos, Vec *pPos2, float hit_len, uint16_t wep_no)
{
  cEm *em;
  YARARE_INFO *result;
  YARARE_INFO *p_yarare;
  uint16_t flag;
  int16_t parts_no;
  cParts *PartsPtr;
  BOOL v11;
  double height;
  uint16_t flag2;
  const float *mat;
  YARARE_INFO *yarareInfo;
  float pSVECMagRet;
  float v18;
  Vec ab;
  Vec pCross;
  Vec b;
  Vec a;
  Vec v;

  em = pEm;
  result = 0;
  p_yarare = &pEm->yarare_344;
  yarareInfo = 0;
  if ( pEm != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag = p_yarare->flag_24;
      if ( (flag & 1) != 0 && ((flag & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        parts_no = p_yarare->parts_no_26;
        if ( parts_no )
          PartsPtr = cModel::getPartsPtr(em, parts_no - 1);
        else
          PartsPtr = (cParts *)em;
        if ( (p_yarare->flag_24 & 8) != 0 )
        {
          v11 = emLineCubeCrossCk(
                  pPos,
                  pPos2,
                  PartsPtr->mat_C,
                  &p_yarare->offset_0,
                  &pCross,
                  p_yarare->radius_18,
                  p_yarare->height_1C,
                  p_yarare->extent_20);
        }
        else
        {
          b = p_yarare->offset_0;
          a = p_yarare->offset_0;
          height = p_yarare->height_1C;
          flag2 = p_yarare->flag_24;
          if ( (flag2 & 6) != 0 )
          {
            if ( (flag2 & 2) != 0 )
              a.x = height + a.x;
            else
              a.z = height + a.z;
          }
          else
          {
            a.y = height + a.y;
          }
          mat = PartsPtr->mat_C[0];
          PSMTXMultVec(PartsPtr->mat_C, &a, &a);
          PSMTXMultVec((const float (*)[4])mat, &b, &b);
          PSVECAdd(&a, &b, &ab);
          PSVECScale(&ab, &ab, 0.5);
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare->radius_18;
          PSMTXMultVecSR((const float (*)[4])mat, &v, &v);
          pSVECMagRet = PSVECMag(&v);
          v11 = emLineCapsuleCrossCk(pPos, pPos2, &a, &b, &pCross, pSVECMagRet);
          em = pEm;
        }
        if ( v11 )
        {
          PSVECSubtract(pPos, &pCross, &v);
          v18 = v.y * v.y + v.x * v.x + v.z * v.z;
          if ( hit_len >= (double)v18 )
          {
            PSVECSubtract(&pCross, pPos, &v);
            yarareInfo = p_yarare;
            p_yarare->len_28 = v.y * v.y + v.x * v.x + v.z * v.z;
            p_yarare->c_dis_2C = v18;
            p_yarare->cross_C = pCross;
            hit_len = v18;
          }
        }
      }
      p_yarare = p_yarare->nextInfo_30;
    }
    while ( p_yarare );
    return yarareInfo;
  }
  return result;
}

//======================================================================
// emLineAtCk2
// FO: 0x001B96B0 | RVA: 0x001BA2B0 | VA: 0x005BA2B0 | address: VERIFIED
// 1.1.0 FO: 0x001B97E0 | RVA: 0x001BA3E0 | VA: 0x005BA3E0 | code: same
// called by: GetWepTargetPos, cObjLaser::setBulletSub, lockOn_searchTarget_maybe_284B30
//======================================================================
YARARE_INFO *emLineAtCk2(cEm *pEm, Vec *pPos, Vec *pPos2, float hit_len, Vec *pCross, uint16_t wep_no)
{
  cEm *em;
  YARARE_INFO *result;
  YARARE_INFO *p_yarare;
  uint16_t flag;
  int16_t parts_no;
  cParts *PartsPtr;
  BOOL v12;
  double height;
  uint16_t flag2;
  const float *mat;
  float y;
  float z;
  YARARE_INFO *yarareInfo;
  float pSVECMagRet;
  float v21;
  Vec ab;
  Vec vec2;
  Vec b;
  Vec v;
  Vec a;

  em = pEm;
  result = 0;
  p_yarare = &pEm->yarare_344;
  yarareInfo = 0;
  if ( pEm != (cEm *)0xFFFFFCBC )
  {
    do
    {
      flag = p_yarare->flag_24;
      if ( (flag & 1) != 0 && ((flag & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        parts_no = p_yarare->parts_no_26;
        if ( parts_no )
          PartsPtr = cModel::getPartsPtr(em, parts_no - 1);
        else
          PartsPtr = (cParts *)em;
        if ( (p_yarare->flag_24 & 8) != 0 )
        {
          v12 = emLineCubeCrossCk(
                  pPos,
                  pPos2,
                  PartsPtr->mat_C,
                  &p_yarare->offset_0,
                  &vec2,
                  p_yarare->radius_18,
                  p_yarare->height_1C,
                  p_yarare->extent_20);
        }
        else
        {
          b = p_yarare->offset_0;
          a = p_yarare->offset_0;
          height = p_yarare->height_1C;
          flag2 = p_yarare->flag_24;
          if ( (flag2 & 6) != 0 )
          {
            if ( (flag2 & 2) != 0 )
              a.x = height + a.x;
            else
              a.z = height + a.z;
          }
          else
          {
            a.y = height + a.y;
          }
          mat = PartsPtr->mat_C[0];
          PSMTXMultVec(PartsPtr->mat_C, &a, &a);
          PSMTXMultVec((const float (*)[4])mat, &b, &b);
          PSVECAdd(&a, &b, &ab);
          PSVECScale(&ab, &ab, 0.5);
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare->radius_18;
          PSMTXMultVecSR((const float (*)[4])mat, &v, &v);
          pSVECMagRet = PSVECMag(&v);
          v12 = emLineCapsuleCrossCk(pPos, pPos2, &a, &b, &vec2, pSVECMagRet);
          em = pEm;
        }
        if ( v12 )
        {
          PSVECSubtract(pPos, &vec2, &v);
          v21 = v.z * v.z + v.x * v.x;
          if ( hit_len >= (double)v21 )
          {
            hit_len = v.z * v.z + v.x * v.x;
            y = vec2.y;
            pCross->x = vec2.x;
            z = vec2.z;
            pCross->y = y;
            pCross->z = z;
            yarareInfo = p_yarare;
          }
        }
      }
      p_yarare = p_yarare->nextInfo_30;
    }
    while ( p_yarare );
    return yarareInfo;
  }
  return result;
}

//======================================================================
// emLineCapsuleCk
// FO: 0x001B9940 | RVA: 0x001BA540 | VA: 0x005BA540 | address: VERIFIED
// 1.1.0 FO: 0x001B9A70 | RVA: 0x001BA670 | VA: 0x005BA670 | code: same
// called by: nobody found
//======================================================================
BOOL emLineCapsuleCk(Vec *pPos, Vec *pPos2, Vec *pPosTop, Vec *pPosBot, float r)
{
  double v6;
  uint32_t v7;
  float y;
  float z;
  uint32_t v10;
  float rootSumSquare3Ret;
  float scale;
  Vec a;
  Vec b;

  if ( emLineSphereCk(pPos, pPos2, pPosTop, r) || emLineSphereCk(pPos, pPos2, pPosBot, r) )
    return 1;
  PSVECSubtract(pPosTop, pPosBot, &b);
  rootSumSquare3Ret = RootSumSquare3(&b);
  v6 = r + r;
  if ( rootSumSquare3Ret < v6 )
    return 0;
  v7 = (int64_t)(rootSumSquare3Ret / v6) + 1;
  scale = rootSumSquare3Ret / (double)v7;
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
// call: YARARE_INFO *__usercall emSphereAtCk@<eax>( cEm *pEm@<edx>, Vec *pPos, const Vec *pPosOld@<ecx>, float radius, float height, uint16_t wep_no)
//======================================================================
YARARE_INFO *emSphereAtCk(
        cEm *pEm,
        Vec *pPos,
        const Vec *pPosOld,
        float radius,
        float height,
        uint16_t wep_no)
{
  double v6;
  cEm *em;
  double v8;
  double v9;
  double v10;
  YARARE_INFO *result;
  YARARE_INFO *p_yarare;
  uint16_t flag;
  double height2;
  uint16_t flag2;
  int16_t parts_no;
  cParts *part;
  const float *mat;
  double v19;
  int v20;
  double y;
  double radius2;
  bool flag3;
  bool flag4;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  float v32;
  YARARE_INFO *yarareInfo;
  float v34;
  float len;
  float radius3;
  float extent;
  float pSVECMagRet;
  float v39;
  float pSVECDotProductRet;
  float v41;
  Vec b;
  Vec ab;
  Vec src;
  Vec a;
  Vec v;
  Vec dst;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec vec8;

  v6 = pPos->y - pPosOld->y;
  em = pEm;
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
  len = 1.0e16;
  p_yarare = &em->yarare_344;
  yarareInfo = 0;
  v32 = -3.1415927;
  if ( em != (cEm *)0xFFFFFCBC )
  {
    while ( 1 )
    {
      flag = p_yarare->flag_24;
      if ( (flag & 1) != 0 && ((flag & 0x10) == 0 || !HandgunCk(wep_no)) )
      {
        b = p_yarare->offset_0;
        a = p_yarare->offset_0;
        height2 = p_yarare->height_1C;
        flag2 = p_yarare->flag_24;
        if ( (flag2 & 6) != 0 )
        {
          if ( (flag2 & 2) != 0 )
            a.x = height2 + a.x;
          else
            a.z = height2 + a.z;
        }
        else
        {
          a.y = height2 + a.y;
        }
        parts_no = p_yarare->parts_no_26;
        part = parts_no ? cModel::getPartsPtr(em, parts_no - 1) : (cParts *)em;
        mat = part->mat_C[0];
        PSMTXMultVec(part->mat_C, &a, &a);
        PSMTXMultVec((const float (*)[4])mat, &b, &b);
        PSVECAdd(&a, &b, &ab);
        PSVECScale(&ab, &ab, 0.5);
        if ( (p_yarare->flag_24 & 8) != 0 )
        {
          radius3 = -p_yarare->radius_18;
          v19 = radius3;
          dst.x = radius3;
          dst.y = 0.0;
          extent = -p_yarare->extent_20;
          dst.z = extent;
          vec2.x = p_yarare->radius_18;
          vec2.y = 0.0;
          vec3.y = 0.0;
          vec2.z = extent;
          vec3.x = v19;
          vec3.z = p_yarare->extent_20;
          vec4.x = p_yarare->radius_18;
          vec4.y = 0.0;
          vec4.z = p_yarare->extent_20;
          vec5.x = vec3.x;
          vec5.y = p_yarare->height_1C;
          vec5.z = extent;
          vec6.x = p_yarare->radius_18;
          vec6.y = p_yarare->height_1C;
          vec6.z = extent;
          vec7.x = v19;
          vec7.y = p_yarare->height_1C;
          vec7.z = p_yarare->extent_20;
          vec8.x = p_yarare->radius_18;
          vec8.y = p_yarare->height_1C;
          vec8.z = p_yarare->extent_20;
          PSMTXMultVec((const float (*)[4])mat, &dst, &dst);
          PSMTXMultVec((const float (*)[4])mat, &vec2, &vec2);
          PSMTXMultVec((const float (*)[4])mat, &vec3, &vec3);
          PSMTXMultVec((const float (*)[4])mat, &vec4, &vec4);
          PSMTXMultVec((const float (*)[4])mat, &vec5, &vec5);
          PSMTXMultVec((const float (*)[4])mat, &vec6, &vec6);
          PSMTXMultVec((const float (*)[4])mat, &vec7, &vec7);
          PSMTXMultVec((const float (*)[4])mat, &vec8, &vec8);
          v20 = At_box_sphere_ck(&dst, pPos, radius);
        }
        else
        {
          v.x = 0.0;
          v.y = 0.0;
          v.z = p_yarare->radius_18;
          PSMTXMultVecSR((const float (*)[4])mat, &v, &v);
          pSVECMagRet = PSVECMag(&v);
          v20 = AtSphereCapsuleCk(&pPos->x, radius, &a, &b, pSVECMagRet);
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
            radius2 = height + p_yarare->radius_18;
            flag3 = v39 < radius2;
            flag4 = v39 == radius2;
            v25 = 0.0;
            if ( !flag3 && !flag4 )
              goto LABEL_31;
          }
          p_yarare->len_28 = y * y + v.x * v.x + v.z * v.z;
          if ( v25 >= v34 )
          {
            v26 = pPos->x - ab.x;
            v27 = v26 * v26;
            v28 = pPos->y - ab.y;
            v29 = v27;
            v30 = pPos->z - ab.z;
            v41 = v28 * v28 + v29 + v30 * v30;
            p_yarare->len_28 = v41;
            if ( len > (double)v41 )
            {
              len = v28 * v28 + v29 + v30 * v30;
              yarareInfo = p_yarare;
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
            pSVECDotProductRet = PSVECDotProduct(&src, &v);
            if ( v32 <= (double)pSVECDotProductRet || pSVECDotProductRet >= 0.60000002 && len > (double)p_yarare->len_28 )
            {
              v32 = pSVECDotProductRet;
              yarareInfo = p_yarare;
              len = p_yarare->len_28;
            }
          }
        }
      }
LABEL_31:
      p_yarare = p_yarare->nextInfo_30;
      if ( !p_yarare )
        return yarareInfo;
      em = pEm;
    }
  }
  return result;
}

//======================================================================
// GetWepTargetList
// FO: 0x001BA1D0 | RVA: 0x001BADD0 | VA: 0x005BADD0 | address: VERIFIED
// 1.1.0 FO: 0x001BA300 | RVA: 0x001BAF00 | VA: 0x005BAF00 | code: same
// called by: PlWepHitCheck, obj08ToEmHitCk
// does: Builds the list of enemies inside a shot's box, sorted for hit processing.
//======================================================================
uint32_t GetWepTargetList(Vec *pBox, Vec *pPos, TARGET_WK *pTbl, uint32_t num, uint16_t wep_no)
{
  uint32_t v5;
  uint32_t v6;
  cEm *em;
  UNIT_BE_FLAG be_flag;
  char id2;
  YARARE_INFO *yarareInfo;
  uint32_t v11;
  int v12;
  char *v13;
  int v14;
  YARARE_INFO **p_yarare;
  double c_dis;
  bool flag;
  bool flag2;
  double v19;
  bool flag3;
  bool flag4;
  double v22;
  bool flag5;
  bool flag6;
  double v25;
  bool flag7;
  bool flag8;
  YARARE_INFO **p_yarare2;
  YARARE_INFO *yarareInfo2;
  double v30;
  bool flag9;
  bool flag10;
  YARARE_INFO *yarare;
  char v34;
  double c_dis2;
  bool flag11;
  char v37;
  bool flag12;
  char v39;
  double c_dis3;
  bool flag13;
  bool flag14;
  double v43;
  double v44;
  uint32_t v46;
  YARARE_INFO *yarareInfo3;
  uint32_t v48;
  cEm *pEm;
  uint32_t v50;
  int v51;
  float len;

  v5 = 0;
  v6 = 0;
  v48 = 0;
  v46 = 0;
  if ( !EmMgr.m_nArray_8 )
    return v5;
  do
  {
    pEm = (cEm *)((char *)EmMgr.m_Array_4 + v6 * EmMgr.m_blockSize_C);
    em = pEm;
    be_flag = pEm->be_flag_4;
    if ( (be_flag & 1) == 0 )
      goto LABEL_67;
    if ( (be_flag & 0x20) == 0 )
      goto LABEL_67;
    id2 = pEm->id_100;
    if ( (uint8_t)id2 < 0x10u && id2 != 3 && id2 != 4 )
      goto LABEL_67;
    if ( pEm->hp_324 <= 0
      || pEm->m_DmgInfo_328.m_Flag_4
      || pEm->m_DmgInfo_328.m_Timer_5
      || wep_no == WEP_MINE_THROWER && id2 == 0x5F )
    {
      goto LABEL_67;
    }
    yarareInfo = emBoxAtCk(pEm, pBox, pPos, wep_no);
    yarareInfo3 = yarareInfo;
    if ( !yarareInfo )
      goto LABEL_67;
    yarareInfo->flag_24 &= ~0x4000u;
    if ( v5 < num )
    {
      pTbl[v5].yarare_4 = yarareInfo;
      pTbl[v5++].em_0 = pEm;
      v48 = v5;
      goto LABEL_67;
    }
    v11 = 1;
    v12 = 0;
    len = pTbl->yarare_4->len_28;
    v50 = 1;
    if ( num <= 1 )
      goto LABEL_59;
    if ( (int)(num - 1) >= 4 )
    {
      v13 = 0;
      v14 = 3;
      p_yarare = &pTbl[2].yarare_4;
      while ( 1 )
      {
        c_dis = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C;
        flag = c_dis < 250000.0;
        flag2 = c_dis == 250000.0;
        if ( p_yarare[-2]->c_dis_2C > 250000.0 )
        {
          if ( !flag && !flag2
            || p_yarare[-2]->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C )
          {
LABEL_24:
            v12 = v50;
            len = p_yarare[-2]->len_28;
            v13 = (char *)p_yarare + 0xFFFFFFF4 - (uint32_t)pTbl;
          }
        }
        else if ( (flag || flag2) && len <= (double)p_yarare[-2]->len_28 )
        {
          goto LABEL_24;
        }
        v19 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C;
        flag3 = v19 < 250000.0;
        flag4 = v19 == 250000.0;
        if ( (*p_yarare)->c_dis_2C > 250000.0 )
        {
          if ( !flag3 && !flag4
            || (*p_yarare)->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C )
          {
LABEL_31:
            len = (*p_yarare)->len_28;
            v13 = (char *)p_yarare + 0xFFFFFFFC - (uint32_t)pTbl;
            v12 = v14 - 1;
          }
        }
        else if ( (flag3 || flag4) && len <= (double)(*p_yarare)->len_28 )
        {
          goto LABEL_31;
        }
        v22 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C;
        flag5 = v22 < 250000.0;
        flag6 = v22 == 250000.0;
        if ( p_yarare[2]->c_dis_2C > 250000.0 )
        {
          if ( !flag5 && !flag6
            || p_yarare[2]->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C )
          {
LABEL_38:
            len = p_yarare[2]->len_28;
            v13 = (char *)p_yarare + 4 - (uint32_t)pTbl;
            v12 = v14;
          }
        }
        else if ( (flag5 || flag6) && len <= (double)p_yarare[2]->len_28 )
        {
          goto LABEL_38;
        }
        v25 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C;
        flag7 = v25 < 250000.0;
        flag8 = v25 == 250000.0;
        if ( p_yarare[4]->c_dis_2C > 250000.0 )
        {
          if ( (flag7 || flag8)
            && p_yarare[4]->c_dis_2C < (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v13))->c_dis_2C )
          {
            goto LABEL_46;
          }
        }
        else if ( !flag7 && !flag8 || len > (double)p_yarare[4]->len_28 )
        {
          goto LABEL_46;
        }
        len = p_yarare[4]->len_28;
        v13 = (char *)p_yarare + 0xC - (uint32_t)pTbl;
        v12 = v14 + 1;
LABEL_46:
        v50 += 4;
        v14 += 4;
        p_yarare += 8;
        if ( v50 >= num - 3 )
        {
          v11 = v50;
          yarareInfo = yarareInfo3;
          em = pEm;
          break;
        }
      }
    }
    if ( v11 >= num )
      goto LABEL_59;
    v51 = 8 * v12;
    p_yarare2 = &pTbl[v11].yarare_4;
    do
    {
      yarareInfo2 = *p_yarare2;
      v30 = (*(YARARE_INFO **)((char *)&pTbl->yarare_4 + v51))->c_dis_2C;
      flag9 = v30 < 250000.0;
      flag10 = v30 == 250000.0;
      if ( (*p_yarare2)->c_dis_2C > 250000.0 )
      {
        if ( !flag9 && !flag10 || yarareInfo2->c_dis_2C >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + v51))->c_dis_2C )
        {
LABEL_56:
          len = yarareInfo2->len_28;
          v51 = (int)p_yarare2 + 0xFFFFFFFC - (uint32_t)pTbl;
          v12 = v11;
        }
      }
      else if ( (flag9 || flag10) && len <= (double)yarareInfo2->len_28 )
      {
        goto LABEL_56;
      }
      ++v11;
      p_yarare2 += 2;
    }
    while ( v11 < num );
    yarareInfo = yarareInfo3;
    em = pEm;
LABEL_59:
    yarare = pTbl[v12].yarare_4;
    c_dis2 = yarare->c_dis_2C;
    flag11 = c_dis2 < 250000.0;
    v37 = 0;
    flag12 = c_dis2 == 250000.0;
    v39 = v34;
    c_dis3 = yarareInfo->c_dis_2C;
    flag13 = c_dis3 < 250000.0;
    flag14 = c_dis3 == 250000.0;
    if ( __SETP__(v39 & 0x41, 0) )
    {
      if ( !flag13 && !flag14 )
        goto LABEL_65;
      v43 = yarare->c_dis_2C;
      v44 = yarareInfo->c_dis_2C;
LABEL_64:
      if ( v44 <= v43 )
      {
LABEL_65:
        pTbl[v12].em_0 = em;
        pTbl[v12].yarare_4 = yarareInfo;
      }
    }
    else if ( flag13 || flag14 )
    {
      v43 = yarare->len_28;
      v44 = yarareInfo->len_28;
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
uint32_t GetWepTargetList2(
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
  uint32_t mask;
  uint32_t hitCheckRet;
  double v11;
  double v12;
  double v13;
  double v14;
  uint32_t nArray;
  YARARE_INFO *yarareInfo;
  cEm *pEm;
  char id2;
  cParts *PartsPtr;
  YARARE_INFO *yarareInfo2;
  uint32_t v21;
  bool flag2;
  cEm *pEm2;
  UNIT_BE_FLAG be_flag;
  uint8_t id3;
  char id4;
  char id5;
  uint16_t wep_no2;
  cParts *part;
  char id6;
  YARARE_INFO *yarareInfo3;
  int v32;
  int v33;
  YARARE_INFO **p_yarare;
  char *v35;
  int v36;
  YARARE_INFO **p_yarare2;
  uint32_t v38;
  YARARE_INFO **v39;
  YARARE_INFO *yarareInfo4;
  YARARE_INFO *yarareInfo5;
  YARARE_INFO *yarareInfo6;
  YARARE_INFO *yarareInfo7;
  YARARE_INFO *yarareInfo8;
  YARARE_INFO *yarareInfo9;
  YARARE_INFO *yarareInfo10;
  YARARE_INFO *yarareInfo11;
  YARARE_INFO *yarareInfo12;
  YARARE_INFO *yarareInfo13;
  YARARE_INFO *yarareInfo14;
  YARARE_INFO **p_yarare3;
  int v52;
  YARARE_INFO *yarareInfo15;
  YARARE_INFO *yarareInfo16;
  uint32_t result;
  YARARE_INFO *yarareInfo17;
  float rad;
  cEm *em;
  float hit_len2;
  YARARE_INFO *yarareInfo18;
  cEm *em2;
  int v62;
  int v63;
  uint32_t v64;
  uint16_t wep_noa[2];
  int v66;
  float hit_len;
  int v68;
  int b;
  Vec a_b;
  float m[3][4];

  mask = 0;
  v66 = 0;
  if ( wep_no != WEP_KNIFE )
    mask = 0x400000;
  hitCheckRet = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, mask);
  *attr = hitCheckRet;
  if ( hitCheckRet )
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
  nArray = EmMgr.m_nArray_8;
  yarareInfo = 0;
  yarareInfo17 = 0;
  em = 0;
  v63 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    do
    {
      if ( v63 < nArray )
        pEm = (cEm *)((char *)EmMgr.m_Array_4 + v63 * EmMgr.m_blockSize_C);
      else
        pEm = 0;
      if ( (pEm->be_flag_4 & 0x201) == 1 )
      {
        id2 = pEm->id_100;
        if ( (id2 == 0x51
           || id2 == 0x5E
           || (pEm->be_flag_4 & 0x40000000) != 0 && (pG->curRoomId_4FAC != ROOM_R22C || id2 != 0x18))
          && pEm->hp_324 > 0 )
        {
          PartsPtr = cModel::getPartsPtr(pEm, 0);
          switch ( pEm->id_100 )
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
                yarareInfo2 = emLineAtCk(pEm, pPos, pPos2, hit_len, wep_no);
                if ( yarareInfo2 )
                {
                  yarareInfo2->flag_24 |= 0x4000u;
                  if ( !yarareInfo || yarareInfo->len_28 >= (double)yarareInfo2->len_28 )
                  {
                    yarareInfo = yarareInfo2;
                    em = pEm;
                  }
                }
              }
              break;
          }
        }
      }
      nArray = EmMgr.m_nArray_8;
      ++v63;
    }
    while ( v63 < (int)EmMgr.m_nArray_8 );
    yarareInfo17 = yarareInfo;
    if ( yarareInfo )
    {
      if ( (yarareInfo->flag_24 & 0x20) != 0 )
      {
        if ( num < 0x14 )
          ++num;
      }
      else
      {
        pNorm->x = 0.0;
        pNorm->y = 0.0;
        pNorm->z = 0.0;
        hit_len = yarareInfo->len_28;
      }
    }
  }
  v21 = 0;
  v64 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    flag2 = EmMgr.m_nArray_8 != 0;
    do
    {
      if ( flag2 )
        pEm2 = (cEm *)((char *)EmMgr.m_Array_4 + v21 * EmMgr.m_blockSize_C);
      else
        pEm2 = 0;
      be_flag = pEm2->be_flag_4;
      em2 = pEm2;
      if ( (be_flag & 1) != 0 && (be_flag & 0x20) != 0 )
      {
        id3 = pEm2->id_100;
        if ( id3 >= 0x10u || id3 == 3 || id3 == 4 )
        {
          if ( wep_no == WEP_NEW_WEAPON_SC )
          {
            switch ( id3 )
            {
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x17:
              case 0x19:
              case 0x1A:
              case 0x1B:
              case 0x1C:
              case 0x1D:
              case 0x1E:
              case 0x1F:
              case 0x20:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2A:
              case 0x2B:
              case 0x2C:
              case 0x2D:
              case 0x2E:
              case 0x31:
              case 0x32:
              case 0x35:
              case 0x36:
              case 0x38:
              case 0x39:
              case 0x3A:
              case 0x3B:
              case 0x3C:
              case 0x40:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4A:
              case 0x4C:
              case 0x4D:
              case 0x4F:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5A:
              case 0x5B:
              case 0x5C:
              case 0x5E:
              case 0x5F:
              case 0x60:
              case 0x61:
                goto LABEL_49;
              case 0x5D:
                if ( pEm2->type_101 == 4 )
                  goto LABEL_97;
LABEL_49:
                if ( !IsGanado(id3) || pEm2->type_101 != 6 )
                  break;
                goto LABEL_97;
              default:
                goto LABEL_97;
            }
          }
          if ( (flag & 1) == 0 || (id4 = pEm2->id_100, id4 != 3) && id4 != 4 )
          {
            id5 = pEm2->id_100;
            switch ( id5 )
            {
              case 'Q':
              case '^':
                break;
              case 'R':
              case '_':
                wep_no2 = wep_no;
                if ( wep_no != WEP_MINE_THROWER )
                  goto LABEL_58;
                break;
              default:
                wep_no2 = wep_no;
LABEL_58:
                if ( pEm2->hp_324 > 0 && (id5 == 0x60 || !pEm2->m_DmgInfo_328.m_Flag_4 && !pEm2->m_DmgInfo_328.m_Timer_5) )
                {
                  part = cModel::getPartsPtr(pEm2, 0);
                  switch ( pEm2->id_100 )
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
                      PSMTXMultVec(m, &part->world_70, &a_b);
                      if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 )
                      {
LABEL_66:
                        hit_len2 = hit_len;
                        if ( wep_no2 == 0x10 )
                        {
                          id6 = pEm2->id_100;
                          if ( id6 == 0x53 || id6 == 0x5C )
                            hit_len2 = 1.0e16;
                        }
                        yarareInfo3 = emLineAtCk(pEm2, pPos, pPos2, hit_len2, wep_no2);
                        yarareInfo18 = yarareInfo3;
                        if ( yarareInfo3 )
                        {
                          yarareInfo3->flag_24 |= 0x4000u;
                          if ( (yarareInfo3->flag_24 & 0x20) != 0 && num < 0x14 )
                            ++num;
                          if ( v66 >= (int)num )
                          {
                            v32 = 1;
                            v33 = 0;
                            if ( (int)num > 1 )
                            {
                              if ( (int)(num - 1) >= 4 )
                              {
                                p_yarare = &pTbl[2].yarare_4;
                                v35 = 0;
                                do
                                {
                                  if ( p_yarare[-2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                                  + (uint32_t)v35))->len_28 )
                                  {
                                    v33 = v32;
                                    v35 = (char *)p_yarare + 0xFFFFFFF4 - (uint32_t)pTbl;
                                  }
                                  if ( (*p_yarare)->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (uint32_t)v35))->len_28 )
                                  {
                                    v33 = v32 + 1;
                                    v35 = (char *)p_yarare + 0xFFFFFFFC - (uint32_t)pTbl;
                                  }
                                  if ( p_yarare[2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (uint32_t)v35))->len_28 )
                                  {
                                    v33 = v32 + 2;
                                    v35 = (char *)p_yarare + 4 - (uint32_t)pTbl;
                                  }
                                  if ( p_yarare[4]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                         + (uint32_t)v35))->len_28 )
                                  {
                                    v33 = v32 + 3;
                                    v35 = (char *)p_yarare + 0xC - (uint32_t)pTbl;
                                  }
                                  v32 += 4;
                                  p_yarare += 8;
                                }
                                while ( v32 < (int)(num - 3) );
                                yarareInfo3 = yarareInfo18;
                                pEm2 = em2;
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
                                yarareInfo3 = yarareInfo18;
                              }
                            }
                            if ( yarareInfo3->len_28 < (double)pTbl[v33].yarare_4->len_28 )
                            {
                              pTbl[v33].yarare_4 = yarareInfo3;
                              pTbl[v33].em_0 = pEm2;
                            }
                          }
                          else
                          {
                            pTbl[v66].yarare_4 = yarareInfo3;
                            pTbl[v66++].em_0 = pEm2;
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
      flag2 = v21 < EmMgr.m_nArray_8;
    }
    while ( (int)v21 < (int)EmMgr.m_nArray_8 );
  }
  if ( v66 - 1 > 0 )
  {
    v68 = 1;
    p_yarare2 = &pTbl->yarare_4;
    b = v66 - 1;
    v62 = v66 - 1;
    do
    {
      *(uint32_t *)wep_noa = v68;
      if ( v68 < v66 )
      {
        if ( b >= 4 )
        {
          v38 = ((uint32_t)(v66 - v68 - 4) >> 2) + 1;
          v39 = p_yarare2 + 4;
          *(uint32_t *)wep_noa = v68 + 4 * v38;
          do
          {
            yarareInfo4 = *p_yarare2;
            yarareInfo5 = v39[-2];
            if ( yarareInfo5->len_28 < (double)(*p_yarare2)->len_28 )
            {
              yarareInfo6 = p_yarare2[-1];
              *p_yarare2 = yarareInfo5;
              p_yarare2[-1] = v39[-3];
              v39[-2] = yarareInfo4;
              v39[-3] = yarareInfo6;
            }
            yarareInfo7 = *p_yarare2;
            if ( (*v39)->len_28 < (double)(*p_yarare2)->len_28 )
            {
              yarareInfo8 = p_yarare2[-1];
              *p_yarare2 = *v39;
              p_yarare2[-1] = v39[-1];
              *v39 = yarareInfo7;
              v39[-1] = yarareInfo8;
            }
            yarareInfo9 = *p_yarare2;
            yarareInfo10 = v39[2];
            if ( yarareInfo10->len_28 < (double)(*p_yarare2)->len_28 )
            {
              yarareInfo11 = p_yarare2[-1];
              *p_yarare2 = yarareInfo10;
              p_yarare2[-1] = v39[1];
              v39[2] = yarareInfo9;
              v39[1] = yarareInfo11;
            }
            yarareInfo12 = *p_yarare2;
            yarareInfo13 = v39[4];
            if ( yarareInfo13->len_28 < (double)(*p_yarare2)->len_28 )
            {
              yarareInfo14 = p_yarare2[-1];
              *p_yarare2 = yarareInfo13;
              p_yarare2[-1] = v39[3];
              v39[4] = yarareInfo12;
              v39[3] = yarareInfo14;
            }
            v39 += 8;
            --v38;
          }
          while ( v38 );
        }
        if ( *(int *)wep_noa < v66 )
        {
          p_yarare3 = &pTbl[*(uint32_t *)wep_noa].yarare_4;
          v52 = v66 - *(uint32_t *)wep_noa;
          do
          {
            yarareInfo15 = *p_yarare2;
            if ( (*p_yarare3)->len_28 < (double)(*p_yarare2)->len_28 )
            {
              yarareInfo16 = p_yarare2[-1];
              *p_yarare2 = *p_yarare3;
              p_yarare2[-1] = p_yarare3[-1];
              *p_yarare3 = yarareInfo15;
              p_yarare3[-1] = yarareInfo16;
            }
            p_yarare3 += 2;
            --v52;
          }
          while ( v52 );
        }
      }
      --b;
      ++v68;
      p_yarare2 += 2;
      --v62;
    }
    while ( v62 );
  }
  result = v66;
  if ( !yarareInfo17 )
  {
LABEL_122:
    if ( !result )
      return result;
    goto LABEL_123;
  }
  if ( v66 <= (int)(num - 1) || !v66 )
  {
    pTbl[v66].yarare_4 = yarareInfo17;
    pTbl[v66].em_0 = em;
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
// does: Checks whether the player is inside his own explosion.
//======================================================================
BOOL PlBombHitCk(Vec *pPos, float radius)
{
  cParts *PartsPtr;
  Vec *p_world;
  double world_x;
  double v5;
  double world_y;
  double v7;
  double world_z;
  double v9;
  uint8_t weapon_no;
  double v12;
  float v13;
  float v14;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  p_world = &PartsPtr->world_70;
  world_x = pPos->x - PartsPtr->world_70.x;
  v5 = world_x * world_x;
  world_y = pPos->y - PartsPtr->world_70.y;
  v7 = v5;
  world_z = pPos->z - PartsPtr->world_70.z;
  v13 = world_y * world_y + v7 + world_z * world_z;
  v9 = v13;
  if ( v13 > 36000000.0 || (radius + 300.0) * (radius + 300.0) < v9 )
    return 0;
  weapon_no = pG->weapon_no_4FC0;
  if ( weapon_no == WEP_ROCKET_LAUNCHER_SPECIAL && pG->weapon_type_4FC1 == 2 )
  {
    v12 = 1500.0;
  }
  else if ( weapon_no == WEP_BOWGUN )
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
  if ( cSatMgr::hitCheck(&EatMgr, pPos, p_world, 0, 0, (SAT_TYPE)0, 0x400000u) )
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
uint32_t GetWepTargetPos(Vec *pPos, Vec *pPos2, uint32_t mode, uint32_t wep_no, cEm **ppEm, uint32_t *pAttr)
{
  uint32_t hitCheckRet;
  float y;
  float z;
  double v9;
  double v10;
  double v11;
  double v12;
  cEm *i;
  bool flag;
  cParts *PartsPtr;
  YARARE_INFO *yarareInfo;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  float v22;
  float v23;
  bool flag2;
  Vec vec2;
  float v27;
  float hit_len;
  float rad;
  uint32_t v30;
  Vec pCross;
  Vec a_b;
  float m[3][4];

  v30 = 0;
  if ( ppEm )
    *ppEm = 0;
  hitCheckRet = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, &pCross, 0, (SAT_TYPE)0, 0x400000u);
  if ( hitCheckRet )
  {
    v30 = 1;
    if ( pAttr )
      *pAttr = hitCheckRet;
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
          flag = pG->playerHpCur_4FB4 <= 0;
          goto LABEL_20;
        }
      }
      else if ( i != EmMgr.m_Array_4 )
      {
        flag = i->hp_324 <= 0;
LABEL_20:
        if ( !flag )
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
                yarareInfo = emLineAtCk2(i, pPos, pPos2, hit_len, &vec2, 0);
                if ( yarareInfo )
                {
                  v17 = pPos->x - vec2.x;
                  v18 = v17 * v17;
                  v19 = pPos->y - vec2.y;
                  v20 = v18;
                  v21 = pPos->z - vec2.z;
                  rad = v19 * v19 + v20 + v21 * v21;
                  if ( v27 >= (double)rad )
                  {
                    v27 = rad;
                    v22 = vec2.y;
                    pPos2->x = vec2.x;
                    v23 = vec2.z;
                    pPos2->y = v22;
                    pPos2->z = v23;
                    if ( ppEm )
                      *ppEm = i;
                    flag2 = (yarareInfo->flag_24 & 0x40) == 0;
                    v30 = 2;
                    if ( !flag2 )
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
// does: Short form of LifeDownSet2 with no flags.
//======================================================================
int LifeDownSet(cEm *pEm, int dm_val, int rnd)
{
  return LifeDownSet2(pEm, dm_val, rnd, 0);
}

//======================================================================
// EmAtkHitCk2
// FO: 0x001BB6E0 | RVA: 0x001BC2E0 | VA: 0x005BC2E0 | address: VERIFIED
// 1.1.0 FO: 0x001BB810 | RVA: 0x001BC410 | VA: 0x005BC410 | code: same
// called by: EmAtkHitCk, em3f_attackLineHitCheck_16F2E0
//======================================================================
int EmAtkHitCk2(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld)
{
  cParts *PartsPtr;
  YARARE_INFO *yarareInfo;
  double v6;
  double v7;
  int v8;
  float pos_y;
  Vec b;
  Vec a;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  if ( cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, pPos, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  yarareInfo = emSphereAtCk(pPL, pPos, pPosOld, pAtk->radius_0, pAtk->radius_0, 0x18u);
  if ( !yarareInfo )
    return 0;
  yarareInfo->flag_24 &= ~0x4000u;
  pPL->m_DmgInfo_328.m_pDamageYarare_18 = yarareInfo;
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
  pos_y = pPos->y - pPL->pos_94.y;
  if ( pos_y < 800.0 )
    return v8 + 5;
  if ( pos_y < 1300.0 )
    v8 += 2;
  return v8 + 1;
}

//======================================================================
// EmAtkLineHitCk
// FO: 0x001BB8F0 | RVA: 0x001BC4F0 | VA: 0x005BC4F0 | address: VERIFIED
// 1.1.0 FO: 0x001BBA20 | RVA: 0x001BC620 | VA: 0x005BC620 | code: same
// called by: R318EventLaserMove, cEm4e_gatlingGunFire, em10GatlingHitCk, em39GunHitCk, em3aGunHitCk, em3f_attackLineHitCheck_16F2E0, emTree_R1_Shot, emWep_R1_Shot (+4 more)
//======================================================================
YARARE_INFO *EmAtkLineHitCk(Vec *pPos, Vec *pPos2, Vec *pCross, Vec *pNorm, uint32_t *pAttr)
{
  uint32_t hitCheckRet;
  Vec *vec2;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  cPlayer *player;
  UNIT_BE_FLAG be_flag;
  cParts *PartsPtr;
  YARARE_INFO *result;
  float hit_len;
  float rad;
  Vec a_b;
  float m[3][4];

  hitCheckRet = cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, 0x400000u);
  if ( hitCheckRet )
  {
    vec2 = pPos;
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
    vec2 = pPos;
  }
  if ( pAttr )
    *pAttr = hitCheckRet;
  player = pPL;
  be_flag = pPL->be_flag_4;
  if ( (be_flag & 1) == 0
    || (be_flag & 0x20) == 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    return 0;
  }
  PSVECSubtract(pPos2, vec2, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, vec2);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  PartsPtr = cModel::getPartsPtr(player, 0);
  PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
  if ( a_b.z < -10000.0 )
    return 0;
  if ( a_b.x > 10000.0 )
    return 0;
  if ( a_b.x < -10000.0 )
    return 0;
  result = emLineAtCk(player, vec2, pPos2, hit_len, 0x18u);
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
YARARE_INFO *EmAtkLineHitCkSub(Vec *pPos, Vec *pPos2, Vec *pCross, Vec *pNorm)
{
  Vec *vec2;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  cSubChar *partner;
  UNIT_BE_FLAG be_flag;
  cParts *PartsPtr;
  YARARE_INFO *result;
  float hit_len;
  float b;
  Vec a_b;
  float m[3][4];

  if ( !pSUB )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, pPos, pPos2, pCross, pNorm, (SAT_TYPE)0, 0x400000u) )
  {
    vec2 = pPos;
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
    vec2 = pPos;
  }
  partner = pSUB;
  be_flag = pSUB->be_flag_4;
  if ( (be_flag & 1) == 0
    || (be_flag & 0x20) == 0
    || pG->subHpCur_4FB8 <= 0
    || pSUB->m_DmgInfo_328.m_Flag_4
    || pSUB->m_DmgInfo_328.m_Timer_5 )
  {
    return 0;
  }
  PSVECSubtract(pPos2, vec2, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    b = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, b);
  }
  TransMatrix(m, vec2);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  PartsPtr = cModel::getPartsPtr(partner, 0);
  PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
  if ( a_b.z < -10000.0 )
    return 0;
  if ( a_b.x > 10000.0 )
    return 0;
  if ( a_b.x < -10000.0 )
    return 0;
  result = emLineAtCk(partner, vec2, pPos2, hit_len, 0x18u);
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
YARARE_INFO *EmAtkHitSubCk2(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld)
{
  YARARE_INFO *result;
  cParts *PartsPtr;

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
BOOL EmRackCk(cEm *pEm, Vec *pPos, float dir)
{
  uint32_t v3;
  double v4;
  char *blockSize;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  const float *v11;
  double v12;
  double v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  Vec src;
  float m[3][4];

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
      blockSize = (char *)EmMgr.m_Array_4 + v3 * EmMgr.m_blockSize_C;
      if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x55 && *((int16_t *)blockSize + 0x192) > 0 )
      {
        v6 = pEm->pos_94.x - *((float *)blockSize + 0x25);
        v7 = v6 * v6;
        v8 = pEm->pos_94.y - *((float *)blockSize + 0x26);
        v9 = v7;
        v10 = pEm->pos_94.z - *((float *)blockSize + 0x27);
        v16 = v8 * v8 + v9 + v10 * v10;
        if ( v16 <= 25000000.0 )
        {
          v11 = (const float *)(blockSize + 0xC);
          v18 = *((float *)blockSize + 0x105) + v4;
          v15 = v4 + *((float *)blockSize + 0x107);
          src.x = v18;
          src.y = 0.0;
          src.z = v15;
          PSMTXMultVec((const float (*)[4])(blockSize + 0xC), &src, &src);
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
BOOL TrolleyItemSetCk(Vec *pPos, ITEM_ID item_id, uint32_t item_num)
{
  int v4;
  cModel *pParent;
  uint8_t pParts_no;
  Vec pos;

  if ( pG->curRoomId_4FAC != ROOM_R21B )
    return 0;
  v4 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    pParent = (cObj *)((char *)ObjMgr.m_Array_4 + v4 * ObjMgr.m_blockSize_C);
    if ( (pParent->be_flag_4 & 0x201) == 1
      && pParent->id_100 == 0x3B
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
  SceAtCreateItemAt(&pos, item_id, item_num, 0xFF, 0xFFFFFFFF, pParent, pParts_no);
  return 1;
}

//======================================================================
// BullItemSetCk
// FO: 0x001BC570 | RVA: 0x001BD170 | VA: 0x005BD170 | address: VERIFIED
// 1.1.0 FO: 0x001BC6A0 | RVA: 0x001BD2A0 | VA: 0x005BD2A0 | code: same
// called by: EmSetDropItem, RandomItemSet
//======================================================================
BOOL BullItemSetCk(Vec *pPos, ITEM_ID item_id, uint32_t item_num)
{
  WORD curRoomId;
  int v5;
  cModel *pParent;
  uint8_t pParts_no;
  Vec pos;

  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R30F && curRoomId != ROOM_R334 )
    return 0;
  v5 = 0;
  if ( !ObjMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    pParent = (cObj *)((char *)ObjMgr.m_Array_4 + v5 * ObjMgr.m_blockSize_C);
    if ( (pParent->be_flag_4 & 0x201) == 1
      && pParent->id_100 == 0x3E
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
  SceAtCreateItemAt(&pos, item_id, item_num, 0xFF, 0xFFFFFFFF, pParent, pParts_no);
  return 1;
}

//======================================================================
// VehicleAdjust
// FO: 0x001BC6A0 | RVA: 0x001BD2A0 | VA: 0x005BD2A0 | address: VERIFIED
// 1.1.0 FO: 0x001BC7D0 | RVA: 0x001BD3D0 | VA: 0x005BD3D0 | code: same
// called by: cSubWep::addSpeed
//======================================================================
BOOL VehicleAdjust(Vec *pPos)
{
  cObjTrolley *pNext;
  WORD curRoomId;
  cObjBull *pAlive;
  float v5;
  float v6;
  float y;
  float z;
  Vec pPos2;

  if ( pG->curRoomId_4FAC != ROOM_R21B || (pNext = (cObjTrolley *)ObjMgr.m_pAlive_14) == 0 )
  {
LABEL_6:
    curRoomId = pG->curRoomId_4FAC;
    if ( curRoomId == ROOM_R30F || curRoomId == ROOM_R334 )
    {
      pAlive = (cObjBull *)ObjMgr.m_pAlive_14;
      if ( ObjMgr.m_pAlive_14 )
      {
        while ( pAlive->id_100 != 0x3E || !cObjBull::ckBullRideAdjust(pAlive, pPos, &pPos2) )
        {
          pAlive = (cObjBull *)pAlive->pNext_8;
          if ( !pAlive )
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
  while ( pNext->id_100 != 0x3B || !cObjTrolley::ckTrolleyRideAdjust(pNext, pPos, &pPos2) )
  {
    pNext = (cObjTrolley *)pNext->pNext_8;
    if ( !pNext )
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
uint32_t GetWepTargetListBomb(
        Vec *pPos,
        float radius,
        TARGET_WK *pTbl,
        uint32_t num,
        uint16_t wep_no,
        uint32_t flag)
{
  double radius2;
  uint16_t wep_no2;
  uint32_t v8;
  uint32_t v9;
  bool flag2;
  cParts *pEm;
  UNIT_BE_FLAG be_flag;
  uint8_t id2;
  double v14;
  YARARE_INFO *yarareInfo;
  YARARE_INFO *yarareInfo2;
  uint16_t flag3;
  int v18;
  int16_t parts_no;
  cParts *part;
  double height2;
  const float *mat;
  uint32_t mask;
  double v24;
  double v25;
  double v26;
  double v27;
  char v28;
  int v29;
  int v30;
  char *v31;
  YARARE_INFO **p_yarare;
  int v33;
  YARARE_INFO **p_yarare2;
  uint32_t v35;
  YARARE_INFO **v36;
  YARARE_INFO *yarareInfo3;
  YARARE_INFO *yarareInfo4;
  YARARE_INFO *yarareInfo5;
  YARARE_INFO *yarareInfo6;
  YARARE_INFO *yarareInfo7;
  YARARE_INFO *yarareInfo8;
  YARARE_INFO *yarareInfo9;
  YARARE_INFO *yarareInfo10;
  YARARE_INFO *yarareInfo11;
  YARARE_INFO *yarareInfo12;
  YARARE_INFO *yarareInfo13;
  YARARE_INFO **p_yarare3;
  int v49;
  YARARE_INFO *yarareInfo14;
  YARARE_INFO *yarareInfo15;
  YARARE_INFO *yarareInfo16;
  uint32_t v54;
  uint32_t v55;
  float height;
  float v57;
  cParts *part2;
  int v59;
  int v60;
  int v61;
  float radius3;
  int v63;
  Vec b;
  Vec ab;
  Vec a;

  radius2 = radius;
  wep_no2 = wep_no;
  if ( wep_no == WEP_ROCKET_LAUNCHER_SPECIAL || wep_no > WEP_MATILDA && wep_no <= WEP_HAND_GRENADE )
  {
    PlBombHitCk(pPos, radius);
    radius2 = radius;
  }
  v8 = 0;
  v9 = 0;
  v60 = 0;
  v54 = 0;
  if ( (int)EmMgr.m_nArray_8 > 0 )
  {
    flag2 = EmMgr.m_nArray_8 != 0;
    do
    {
      if ( flag2 )
        pEm = (cParts *)((char *)EmMgr.m_Array_4 + v9 * EmMgr.m_blockSize_C);
      else
        pEm = 0;
      be_flag = pEm->be_flag_4;
      part2 = pEm;
      if ( (be_flag & 1) != 0 && (be_flag & 0x20) != 0 )
      {
        id2 = LOBYTE(pEm->mat_F8[0][2]);
        if ( (id2 >= 0x10u || id2 == 3 || id2 == 4)
          && SLOWORD(pEm[1].cloth_unk_dist_14C) > 0
          && !LOBYTE(pEm[1].field_150.y)
          && !BYTE1(pEm[1].field_150.y)
          && (wep_no2 != 0xE || id2 != 0x5F)
          && ((flag & 1) == 0 || id2 != 3 && id2 != 4)
          && (wep_no2 != 0x14 && wep_no2 != 0x17 || id2 != 3) )
        {
          if ( wep_no2 == 0x2E )
          {
            switch ( id2 )
            {
              case 0x10:
              case 0x11:
              case 0x12:
              case 0x13:
              case 0x14:
              case 0x15:
              case 0x16:
              case 0x17:
              case 0x19:
              case 0x1A:
              case 0x1B:
              case 0x1C:
              case 0x1D:
              case 0x1E:
              case 0x1F:
              case 0x20:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2A:
              case 0x2B:
              case 0x2C:
              case 0x2D:
              case 0x2E:
              case 0x31:
              case 0x32:
              case 0x35:
              case 0x36:
              case 0x38:
              case 0x39:
              case 0x3A:
              case 0x3B:
              case 0x3C:
              case 0x40:
              case 0x41:
              case 0x42:
              case 0x43:
              case 0x44:
              case 0x45:
              case 0x46:
              case 0x47:
              case 0x48:
              case 0x49:
              case 0x4A:
              case 0x4C:
              case 0x4D:
              case 0x4F:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
              case 0x5A:
              case 0x5B:
              case 0x5C:
              case 0x5E:
              case 0x5F:
              case 0x60:
              case 0x61:
                goto LABEL_29;
              case 0x5D:
                if ( BYTE1(pEm->mat_F8[0][2]) == 4 )
                  goto LABEL_86;
LABEL_29:
                if ( IsGanado(id2) && BYTE1(pEm->mat_F8[0][2]) == 6 )
                  goto LABEL_85;
                radius2 = radius;
                break;
              default:
                goto LABEL_86;
            }
          }
          switch ( LOBYTE(pEm->mat_F8[0][2]) )
          {
            case 3:
              radius3 = radius2;
              v14 = 3000.0;
              goto LABEL_35;
            case 4:
              radius3 = radius2;
              v14 = 1500.0;
LABEL_35:
              if ( v14 < radius2 )
                radius3 = v14;
              break;
            default:
              radius3 = radius2;
              break;
          }
          height = radius3;
          switch ( wep_no2 )
          {
            case 0xD:
            case 0x12:
            case 0x13:
            case 0x2D:
              if ( radius3 > 2000.0 )
                height = 2000.0;
              break;
            default:
              break;
          }
          yarareInfo = emSphereAtCk((cEm *)pEm, pPos, pPos, radius3, height, wep_no2);
          yarareInfo2 = yarareInfo;
          yarareInfo16 = yarareInfo;
          if ( yarareInfo )
          {
            yarareInfo->flag_24 &= ~0x4000u;
            flag3 = yarareInfo->flag_24;
            v18 = (flag3 & 6) != 0 ? ~(uint8_t)flag3 & 2 : 1;
            parts_no = yarareInfo2->parts_no_26;
            part = parts_no ? cModel::getPartsPtr((cModel *)pEm, parts_no - 1) : pEm;
            b = yarareInfo2->offset_0;
            a = yarareInfo2->offset_0;
            height2 = yarareInfo2->height_1C;
            if ( v18 )
            {
              if ( v18 == 2 )
                a.z = height2 + a.z;
              else
                a.y = height2 + a.y;
            }
            else
            {
              a.x = height2 + a.x;
            }
            mat = part->mat_C[0];
            PSMTXMultVec(part->mat_C, &a, &a);
            PSMTXMultVec((const float (*)[4])mat, &b, &b);
            PSVECAdd(&a, &b, &ab);
            PSVECScale(&ab, &ab, 0.5);
            if ( (flag & 0x10) != 0 || SLOBYTE(yarareInfo2->flag_24) < 0 )
              goto LABEL_62;
            mask = 0;
            if ( wep_no != WEP_KNIFE )
              mask = 0x400000;
            if ( (v24 = pPos->z - ab.z,
                  v25 = pPos->x - ab.x,
                  v26 = v25 * v25,
                  v27 = pPos->y - ab.y,
                  v57 = v27 * v27 + v26 + v24 * v24,
                  v57 <= radius3 * 0.300000011920929 * (radius3 * 0.300000011920929))
              && (v28 = LOBYTE(pEm->mat_F8[0][2]), v28 != 3)
              && v28 != 4
              && v28 != 0x39
              || !cSatMgr::hitCheck(&EatMgr, pPos, &ab, 0, 0, (SAT_TYPE)0, mask) )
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
                    p_yarare = &pTbl[2].yarare_4;
                    do
                    {
                      if ( p_yarare[-2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4
                                                                                      + (uint32_t)v31))->len_28 )
                      {
                        v30 = v29;
                        v31 = (char *)p_yarare + 0xFFFFFFF4 - (uint32_t)pTbl;
                      }
                      if ( (*p_yarare)->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v31))->len_28 )
                      {
                        v30 = v29 + 1;
                        v31 = (char *)p_yarare + 0xFFFFFFFC - (uint32_t)pTbl;
                      }
                      if ( p_yarare[2]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v31))->len_28 )
                      {
                        v30 = v29 + 2;
                        v31 = (char *)p_yarare + 4 - (uint32_t)pTbl;
                      }
                      if ( p_yarare[4]->len_28 >= (double)(*(YARARE_INFO **)((char *)&pTbl->yarare_4 + (uint32_t)v31))->len_28 )
                      {
                        v30 = v29 + 3;
                        v31 = (char *)p_yarare + 0xC - (uint32_t)pTbl;
                      }
                      v29 += 4;
                      p_yarare += 8;
                    }
                    while ( v29 < (int)(num - 3) );
                    yarareInfo2 = yarareInfo16;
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
                    pEm = part2;
                  }
                }
                if ( yarareInfo2->len_28 < (double)pTbl[v30].yarare_4->len_28 )
                {
                  pTbl[v30].yarare_4 = yarareInfo2;
                  pTbl[v30].em_0 = (cEm *)pEm;
                }
              }
              else
              {
                pTbl[v60].yarare_4 = yarareInfo2;
                pTbl[v60++].em_0 = (cEm *)pEm;
              }
            }
          }
LABEL_85:
          radius2 = radius;
          wep_no2 = wep_no;
        }
      }
LABEL_86:
      v9 = v54 + 1;
      v54 = v9;
      flag2 = v9 < EmMgr.m_nArray_8;
    }
    while ( (int)v9 < (int)EmMgr.m_nArray_8 );
    v8 = v60;
  }
  if ( (int)(v8 - 1) <= 0 )
    return v8;
  v61 = 1;
  p_yarare2 = &pTbl->yarare_4;
  v63 = v8 - 1;
  v55 = v8 - 1;
  do
  {
    v59 = v61;
    if ( v61 < v60 )
    {
      if ( v63 >= 4 )
      {
        v35 = ((uint32_t)(v60 - v61 - 4) >> 2) + 1;
        v36 = p_yarare2 + 4;
        v59 = v61 + 4 * v35;
        do
        {
          yarareInfo3 = *p_yarare2;
          yarareInfo4 = v36[-2];
          if ( yarareInfo4->len_28 < (double)(*p_yarare2)->len_28 )
          {
            yarareInfo5 = p_yarare2[-1];
            *p_yarare2 = yarareInfo4;
            p_yarare2[-1] = v36[-3];
            v36[-2] = yarareInfo3;
            v36[-3] = yarareInfo5;
          }
          yarareInfo6 = *p_yarare2;
          if ( (*v36)->len_28 < (double)(*p_yarare2)->len_28 )
          {
            yarareInfo7 = p_yarare2[-1];
            *p_yarare2 = *v36;
            p_yarare2[-1] = v36[-1];
            *v36 = yarareInfo6;
            v36[-1] = yarareInfo7;
          }
          yarareInfo8 = *p_yarare2;
          yarareInfo9 = v36[2];
          if ( yarareInfo9->len_28 < (double)(*p_yarare2)->len_28 )
          {
            yarareInfo10 = p_yarare2[-1];
            *p_yarare2 = yarareInfo9;
            p_yarare2[-1] = v36[1];
            v36[2] = yarareInfo8;
            v36[1] = yarareInfo10;
          }
          yarareInfo11 = *p_yarare2;
          yarareInfo12 = v36[4];
          if ( yarareInfo12->len_28 < (double)(*p_yarare2)->len_28 )
          {
            yarareInfo13 = p_yarare2[-1];
            *p_yarare2 = yarareInfo12;
            p_yarare2[-1] = v36[3];
            v36[4] = yarareInfo11;
            v36[3] = yarareInfo13;
          }
          v36 += 8;
          --v35;
        }
        while ( v35 );
      }
      if ( v59 < v60 )
      {
        p_yarare3 = &pTbl[v59].yarare_4;
        v49 = v60 - v59;
        do
        {
          yarareInfo14 = *p_yarare2;
          if ( (*p_yarare3)->len_28 < (double)(*p_yarare2)->len_28 )
          {
            yarareInfo15 = p_yarare2[-1];
            *p_yarare2 = *p_yarare3;
            p_yarare2[-1] = p_yarare3[-1];
            *p_yarare3 = yarareInfo14;
            p_yarare3[-1] = yarareInfo15;
          }
          p_yarare3 += 2;
          --v49;
        }
        while ( v49 );
      }
    }
    --v63;
    ++v61;
    p_yarare2 += 2;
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
// does: Tests an enemy attack against the player and the partner. Returns bit 1 for the player, 2 for the partner.
//======================================================================
int EmAtkHitCk(ATK_INFO *pAtk, Vec *pPos, Vec *pPosOld, uint32_t flag)
{
  int v4;
  int emAtkHitCk2Ret;
  YARARE_INFO *yarareInfo;

  v4 = 0;
  emAtkHitCk2Ret = EmAtkHitCk2(pAtk, pPos, pPosOld);
  if ( emAtkHitCk2Ret )
  {
    LifeDownSet2(pPL, pAtk->power_8, 0, (pAtk->flag_A & 4) != 0);
    if ( (pAtk->flag_A & 8) != 0 )
      pG->playerHpCur_4FB4 = 0;
    PlSetDamage(emAtkHitCk2Ret - 1, 0, 0);
    v4 = 1;
  }
  if ( !flag )
  {
    yarareInfo = EmAtkHitSubCk2(pAtk, pPos, pPosOld);
    if ( yarareInfo )
    {
      cDmgInfo::set_0(&pSUB->m_DmgInfo_328, 0, 0xAu, 0x18u, pPosOld, yarareInfo->len_28, yarareInfo);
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
// does: Drops the random item chosen by RandomItemCk.
//======================================================================
void RandomItemSet(cEm *pEm)
{
  cEm *em;
  Vec *p_pos;
  ITEM_ID item_id[2];

  em = pEm;
  if ( RandomItemCk(pEm->id_100, (uint32_t *)item_id, (uint32_t *)&pEm, 0) )
  {
    p_pos = &em->pos_94;
    if ( !TrolleyItemSetCk(p_pos, item_id[0], (uint32_t)pEm)
      && !BullItemSetCk(p_pos, item_id[0], (uint32_t)pEm) )
    {
      SceAtCreateItemAt(p_pos, item_id[0], (uint32_t)pEm, 0xFF, 0xFFFFFFFF, 0, 0xFFFF);
    }
  }
}

//======================================================================
// EmSetDropItem
// FO: 0x001BD270 | RVA: 0x001BDE70 | VA: 0x005BDE70 | address: VERIFIED
// 1.1.0 FO: 0x001BD3A0 | RVA: 0x001BDFA0 | VA: 0x005BDFA0 | code: same
// called by: em10_R1_Die_Bomb, em10_R1_Die_Cramp, em10_R1_Die_Normal, em22_R1_Die_Lost, em23_R1_Die_Normal, em25_R1_Die_Big, em25_R1_Die_Normal, em26_R1_Die_Normal (+13 more)
// does: Drops the fixed item of an enemy, once.
//======================================================================
void EmSetDropItem(cEm *pEm)
{
  uint16_t Item_id;
  UNIT_BE_FLAG be_flag;
  uint32_t Item_id2;
  uint32_t ret_id;
  uint32_t ret_num;
  Vec ang;

  Item_id = pEm->Item_id_3DE;
  if ( Item_id != 0xFFFF )
  {
    be_flag = pEm->be_flag_4;
    if ( (be_flag & 0x10000) == 0 )
    {
      pEm->be_flag_4 = be_flag | 0x10000;
      if ( Item_id )
      {
        if ( !sceAtItemFindFlgCk(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4) )
        {
          SceAtItemFlgOn(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4);
          SceAtItemFindFlgOn(pEm->Item_flg_3E2, pEm->Auto_item_flg_3E4);
          Item_id2 = pEm->Item_id_3DE;
          ang.x = 0.0;
          ang.y = pEm->ang_A0.y;
          ang.z = 1.0;
          if ( SceAtCheckSystemItemSet(Item_id2, &ret_id, &ret_num, &pEm->pos_94, &ang) )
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

