// game/pl_wep.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 75 | FO 0x00282190 .. 0x006FD380

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_71E6E8[56] = // EXE VA 0x00B1C9E8 (1.1.0: 0x00B1E6E8) VERIFIED
{
  '\0',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\0',
  '\0',
  '\x01',
  '\x01',
  '\0',
  '\x01',
  '\x01',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\x01',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
_UNKNOWN unk_71E720; // weak | EXE VA 0x00B1CA20 (1.1.0: 0x00B1E720) WEAK
char screen_point_weapon_tbl[56] = // EXE VA 0x00C09F20 (1.1.0: 0x00C0AF20) VERIFIED
{
  '\0',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\x01',
  '\0',
  '\0',
  '\x01',
  '\x01',
  '\0',
  '\x01',
  '\x01',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\x01',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\x01',
  '\0',
  '\x01',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
int dword_80AF58[] = { 0 }; // weak | EXE VA 0x00C09F58 (1.1.0: 0x00C0AF58) VERIFIED
float flt_80B020 = 1.5707964; // weak | EXE VA 0x00C0A020 (1.1.0: 0x00C0B020) VERIFIED
Vec stru_80B1A4 = { 0.0, 0.0, 500.0 }; // idb | EXE VA 0x00C0A1A4 (1.1.0: 0x00C0B1A4) VERIFIED
float lockRandCtr; // EXE VA 0x00C63328 (1.1.0: 0x00C66BA8) LIKELY
float flt_866BBC; // weak | EXE VA 0x00C6333C (1.1.0: 0x00C66BBC) VERIFIED
float flt_866BC8; // weak | EXE VA 0x00C63348 (1.1.0: 0x00C66BC8) VERIFIED
int dword_866BCC; // weak | EXE VA 0x00C6334C (1.1.0: 0x00C66BCC) VERIFIED
Vec angB_1689; // EXE VA 0x00C63350 (1.1.0: 0x00C66BD0) LIKELY
Vec angR_1688; // EXE VA 0x00C63360 (1.1.0: 0x00C66BE0) LIKELY
int dword_866BF0; // weak | EXE VA 0x00C63370 (1.1.0: 0x00C66BF0) VERIFIED
float flt_866BF4; // weak | EXE VA 0x00C63374 (1.1.0: 0x00C66BF4) VERIFIED
float flt_866BF8; // weak | EXE VA 0x00C63378 (1.1.0: 0x00C66BF8) VERIFIED
float flt_866BFC; // weak | EXE VA 0x00C6337C (1.1.0: 0x00C66BFC) VERIFIED
float flt_866C00; // weak | EXE VA 0x00C63380 (1.1.0: 0x00C66C00) VERIFIED
float flt_866C04; // weak | EXE VA 0x00C63384 (1.1.0: 0x00C66C04) VERIFIED
float flt_866C08; // weak | EXE VA 0x00C63388 (1.1.0: 0x00C66C08) VERIFIED
float flt_866C0C; // weak | EXE VA 0x00C6338C (1.1.0: 0x00C66C0C) VERIFIED
float flt_866C10; // weak | EXE VA 0x00C63390 (1.1.0: 0x00C66C10) VERIFIED
int dword_866C14; // weak | EXE VA 0x00C63394 (1.1.0: 0x00C66C14) VERIFIED
float flt_866C18; // weak | EXE VA 0x00C63398 (1.1.0: 0x00C66C18) VERIFIED
float repCtr_1354; // weak | EXE VA 0x00C6339C (1.1.0: 0x00C66C1C) VERIFIED
float flt_866C20; // weak | EXE VA 0x00C633A0 (1.1.0: 0x00C66C20) VERIFIED

//======================================================================
// cPlWep::cPlWep
// FO: 0x00282190 | RVA: 0x00282D90 | VA: 0x00682D90 | address: VERIFIED
// 1.1.0 FO: 0x00282410 | RVA: 0x00283010 | VA: 0x00683010 | code: same
// called by: cPlayer::init0
//======================================================================
cPlWep *__thiscall cPlWep::cPlWep(cPlWep *this)
{
  this->m_pWep_34 = 0;
  this->m_pWepHand_38 = 0;
  this->m_EmRankPtr_20 = 0;
  return this;
}

//======================================================================
// cPlayer::weaponLoad
// FO: 0x002821B0 | RVA: 0x00282DB0 | VA: 0x00682DB0 | address: VERIFIED
// 1.1.0 FO: 0x00282430 | RVA: 0x00283030 | VA: 0x00683030 | code: same
// called by: ContinueWepData, R22C_WORK::weaponSelect, R356Init, WeaponChange, cPlAda::cPlAda, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser, cPlLeon::cPlLeon (+3 more)
//======================================================================
void __thiscall cPlayer::weaponLoad(cPlayer *this, uint32_t wep_id, uint32_t wep_type)
{
  pG->weapon_no_4FC0 = wep_id;
  pG->weapon_type_4FC1 = wep_type;
  ReadWepData(wep_id, wep_type);
}

//======================================================================
// GetPlWepDir2
// FO: 0x002821F0 | RVA: 0x00282DF0 | VA: 0x00682DF0 | address: VERIFIED
// 1.1.0 FO: 0x00282470 | RVA: 0x00283070 | VA: 0x00683070 | code: same
// called by: nobody found
//======================================================================
void __cdecl GetPlWepDir2(cPlayer *pPl, Vec *pDir)
{
  cParts *PartsPtr; // eax
  float v3; // [esp+8h] [ebp-14h]
  float v4; // [esp+8h] [ebp-14h]
  float v5; // [esp+8h] [ebp-14h]
  float v6; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(pPl, 0xA);
  src.x = -1.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
  v3 = src.z * src.z + src.x * src.x;
  v4 = SQRTF(v3);
  v5 = atan2f(v4, src.y);
  pDir->x = -v5;
  v6 = atan2f(src.z, src.x);
  pDir->y = v6;
  pDir->z = 0.0;
}

//======================================================================
// PlWepHitCheck
// FO: 0x002822C0 | RVA: 0x00282EC0 | VA: 0x00682EC0 | address: VERIFIED
// 1.1.0 FO: 0x00282540 | RVA: 0x00283140 | VA: 0x00683140 | code: same
// called by: nobody found
//======================================================================
int __cdecl PlWepHitCheck(cPlayer *pPl, Vec *pBox, uint16_t weapon_no, uint32_t flag)
{
  uint32_t v4; // eax
  int result; // eax
  int v6; // edi
  int v7; // edx
  cEm *em_0; // eax
  cDmgInfo *p_m_DmgInfo_328; // esi
  uint8_t id_100; // al
  unsigned int v11; // [esp+18h] [ebp-B4h]
  Vec ab; // [esp+1Ch] [ebp-B0h] BYREF
  TARGET_WK pTbl[20]; // [esp+28h] [ebp-A4h] BYREF

  PSVECAdd(pBox, pBox + 1, &ab);
  PSVECAdd(pBox + 4, &ab, &ab);
  PSVECAdd(pBox + 5, &ab, &ab);
  PSVECScale(&ab, &ab, 0.25);
  switch ( weapon_no )
  {
    case 1u:
      v4 = 2;
      if ( pG->weapon_lv_power_4FC3 >= 6u )
        goto LABEL_3;
      break;
    case 5u:
    case 6u:
      v4 = 3;
      break;
    case 9u:
    case 0xAu:
    case 0xFu:
LABEL_3:
      v4 = 5;
      break;
    case 0xDu:
    case 0x10u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x16u:
    case 0x17u:
    case 0x2Du:
      v4 = 0x14;
      break;
    default:
      v4 = 1;
      break;
  }
  if ( flag )
    v4 *= 3;
  if ( v4 > 0x14 )
    v4 = 0x14;
  result = GetWepTargetList(pBox, &ab, pTbl, v4, weapon_no);
  v6 = 0;
  v11 = result;
  if ( result )
  {
    v7 = weapon_no - 9;
    while ( 1 )
    {
      em_0 = pTbl[v6].em_0;
      p_m_DmgInfo_328 = &em_0->m_DmgInfo_328;
      switch ( v7 )
      {
        case 0:
        case 1:
          id_100 = em_0->id_100;
          if ( (id_100 == 3 || id_100 == 4) && v6 )
            goto LABEL_29;
          goto LABEL_20;
        case 0xB:
        case 0xE:
          if ( em_0->id_100 != 3 )
            goto LABEL_20;
          goto LABEL_29;
        default:
LABEL_20:
          if ( (p_m_DmgInfo_328->m_Flag_4 & 1) == 0 )
          {
            cDmgInfo::set_0(p_m_DmgInfo_328, 0, 0xAu, weapon_no, &ab, pTbl[v6].yarare_4->len_28, pTbl[v6].yarare_4);
            if ( flag == 1 || flag == 2 )
              p_m_DmgInfo_328->m_Flag_4 |= 2u;
            if ( flag == 3 )
              p_m_DmgInfo_328->m_Flag_4 |= 0x10u;
          }
          if ( weapon_no == 1 && pTbl[v6].em_0->id_100 == 3 && pG->subCostume_4FCB == 2 )
            return v11;
LABEL_29:
          if ( ++v6 >= v11 )
            return v11;
          v7 = weapon_no - 9;
          break;
      }
    }
  }
  return result;
}

//======================================================================
// PlWepHitCheck3
// FO: 0x00282580 | RVA: 0x00283180 | VA: 0x00683180 | address: VERIFIED
// 1.1.0 FO: 0x00282800 | RVA: 0x00283400 | VA: 0x00683400 | code: same
// called by: emDoor_R1_Down, emDoor_R1_Open, plem10Kick, plem10Kick2, plem10Showtay, plem2dKick, plemKick
//======================================================================
int __cdecl PlWepHitCheck3(Vec *pPos, uint16_t weapon_no, float r, uint32_t max)
{
  uint32_t v4; // eax
  uint32_t WepTargetListBomb; // edx
  int v6; // esi
  cEm *em_0; // eax
  cDmgInfo *p_m_DmgInfo_328; // ecx
  uint8_t id_100; // al
  uint32_t v11; // [esp+20h] [ebp-A8h]
  TARGET_WK pTbl[20]; // [esp+24h] [ebp-A4h] BYREF

  v4 = max;
  if ( max > 0x14 )
    v4 = 0x14;
  WepTargetListBomb = GetWepTargetListBomb(pPos, r, pTbl, v4, weapon_no, 0);
  v6 = 0;
  v11 = WepTargetListBomb;
  if ( WepTargetListBomb )
  {
    while ( 1 )
    {
      em_0 = pTbl[v6].em_0;
      p_m_DmgInfo_328 = &em_0->m_DmgInfo_328;
      if ( weapon_no < 9u )
        goto LABEL_12;
      if ( weapon_no <= 0xAu )
        break;
      if ( weapon_no != 0x14 || em_0->id_100 != 3 )
        goto LABEL_12;
LABEL_14:
      if ( ++v6 >= WepTargetListBomb )
        return WepTargetListBomb;
    }
    id_100 = em_0->id_100;
    if ( (id_100 == 3 || id_100 == 4) && v6 )
      goto LABEL_14;
LABEL_12:
    if ( (p_m_DmgInfo_328->m_Flag_4 & 1) == 0 )
    {
      cDmgInfo::set_0(p_m_DmgInfo_328, 0, 0xAu, weapon_no, pPos, pTbl[v6].yarare_4->len_28, pTbl[v6].yarare_4);
      WepTargetListBomb = v11;
    }
    goto LABEL_14;
  }
  return WepTargetListBomb;
}

//======================================================================
// CalcPlWepAimVecLimit
// FO: 0x002826A0 | RVA: 0x002832A0 | VA: 0x006832A0 | address: VERIFIED
// 1.1.0 FO: 0x00282920 | RVA: 0x00283520 | VA: 0x00683520 | code: same
// called by: IsLockedWiiSight, cObjAdaBow::setAllow, cObjBow::setAllow, cObjLaser::setBullet, cObjMine::setBullet, plboatSpearThrow, wep02_r3_fire00, wep07_r3_fire00 (+2 more)
//======================================================================
int __cdecl CalcPlWepAimVecLimit(Vec *a1, Vec *a2, Vec *a3, float a4)
{
  float z; // ecx
  float x; // edx
  float y; // ecx
  float v7; // edx
  double v8; // st7
  float v9; // edx
  int result; // eax
  float v11; // [esp+8h] [ebp-3Ch]
  float v12; // [esp+Ch] [ebp-38h]
  float v13; // [esp+Ch] [ebp-38h]
  float scale; // [esp+Ch] [ebp-38h]
  Vec a; // [esp+10h] [ebp-34h] BYREF
  Vec dst; // [esp+1Ch] [ebp-28h] BYREF
  Vec b; // [esp+28h] [ebp-1Ch] BYREF
  Vec ab; // [esp+34h] [ebp-10h] BYREF

  b = *a2;
  ab.x = a3->x;
  z = a3->z;
  ab.y = a3->y;
  x = a2->x;
  ab.z = z;
  y = a2->y;
  dst.x = x;
  v7 = a2->z;
  dst.y = y;
  dst.z = v7;
  v11 = PSVECMag(&b);
  v8 = 0.0;
  if ( v11 > 0.0 )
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
      v8 = 0.0;
    }
    if ( v8 == ab.x && v8 == ab.y && v8 == ab.z )
    {
      ab.z = v8;
      ab.y = v8;
      ab.x = v8;
    }
    else
    {
      PSVECNormalize(&ab, &ab);
    }
    v12 = PSVECDotProduct(&b, &ab);
    if ( v12 >= -1.0 )
    {
      if ( v12 > 1.0 )
        v12 = 1.0;
    }
    else
    {
      v12 = -1.0;
    }
    v13 = acos(v12);
    if ( v13 > 0.0 )
    {
      scale = a4 / v13;
      if ( scale < 1.0 )
      {
        PSVECSubtract(&ab, &b, &a);
        PSVECScale(&a, &a, scale);
        PSVECAdd(&a, &b, &ab);
        if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
        {
          ab.z = 0.0;
          ab.y = 0.0;
          ab.x = 0.0;
        }
        else
        {
          PSVECNormalize(&ab, &ab);
        }
      }
      PSVECScale(&ab, &dst, v11);
    }
  }
  v9 = dst.y;
  result = LODWORD(dst.z);
  a1->x = dst.x;
  a1->y = v9;
  LODWORD(a1->z) = result;
  return result;
}

//======================================================================
// cPlWep::getAngle
// FO: 0x00282970 | RVA: 0x00283570 | VA: 0x00683570 | address: VERIFIED
// 1.1.0 FO: 0x00282BF0 | RVA: 0x002837F0 | VA: 0x006837F0 | code: same
// called by: cSubChar::moveBehind
//======================================================================
float __thiscall cPlWep::getAngle(cPlWep *this)
{
  uint8_t r_no_1_FD; // al

  if ( pPL->r_no_0_FC )
    return 0.0;
  r_no_1_FD = pPL->r_no_1_FD;
  if ( r_no_1_FD != 6 && r_no_1_FD != 0xB )
    return 0.0;
  if ( pPL->r_no_2_FE == 3 )
    return 0.0;
  else
    return this->m_CenterX_28;
}

//======================================================================
// IsUsePointWep
// FO: 0x002829B0 | RVA: 0x002835B0 | VA: 0x006835B0 | address: VERIFIED
// 1.1.0 FO: 0x00282C30 | RVA: 0x00283830 | VA: 0x00683830 | code: same
// called by: cPlNeck::move, cPlWep::getPitch, knife_r3_down10, pl_R1_Run
//======================================================================
bool __cdecl IsUsePointWep()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF || byte_71E6E8[PlGetWeaponNo()] != 0;
}

//======================================================================
// cPlWep::move
// FO: 0x002829F0 | RVA: 0x002835F0 | VA: 0x006835F0 | address: VERIFIED
// 1.1.0 FO: 0x00282C70 | RVA: 0x00283870 | VA: 0x00683870 | code: same
// called by: cPlayer::move, pl_R0_Boat
//======================================================================
void __thiscall cPlWep::move(cPlWep *this)
{
  if ( this->m_pWep_34 )
    this->m_pWep_34->matUpdate(this->m_pWep_34);
}

//======================================================================
// cPlWep::getMarkerPos
// FO: 0x00282A10 | RVA: 0x00283610 | VA: 0x00683610 | address: VERIFIED
// 1.1.0 FO: 0x00282C90 | RVA: 0x00283890 | VA: 0x00683890 | code: same
// called by: Filter08Trans
//======================================================================
BOOL __thiscall cPlWep::getMarkerPos(cPlWep *this, Vec *pPos)
{
  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 6 || pPL->r_no_2_FE != 1 || !pPL->r_no_3_FF )
    return 0;
  *pPos = this->m_pWep_34->m_ShotPos_35C;
  return 1;
}

//======================================================================
// cPlWep::endReload
// FO: 0x00282AA0 | RVA: 0x002836A0 | VA: 0x006836A0 | address: VERIFIED
// 1.1.0 FO: 0x00282D20 | RVA: 0x00283920 | VA: 0x00683920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlWep::endReload(cPlWep *this)
{
  if ( this->m_pWep_34 )
    this->m_pWep_34->endReload(this->m_pWep_34, 0);
}

//======================================================================
// cPlWep::setTrans
// FO: 0x00282AC0 | RVA: 0x002836C0 | VA: 0x006836C0 | address: VERIFIED
// 1.1.0 FO: 0x00282D40 | RVA: 0x00283940 | VA: 0x00683940 | code: same
// called by: EndPlDamage, PlSetHand, R219_toroko_go, R219_toroko_ret, R30f_ride, R318ExecSitEnd, R318ExecSitMain, R334_ride_mb (+46 more)
//======================================================================
void __thiscall cPlWep::setTrans(cPlWep *this, bool on_off, uint32_t flag)
{
  cObjWep *m_pWep_34; // ecx
  char v5; // al
  cObjWep *m_pWepHand_38; // ecx

  m_pWep_34 = this->m_pWep_34;
  if ( m_pWep_34 )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case 0xDu:
        v5 = 1;
        goto LABEL_5;
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        v5 = flag;
LABEL_5:
        if ( (v5 & 1) != 0 )
          goto LABEL_6;
        goto LABEL_7;
      default:
LABEL_6:
        cObjWep::setDisp(m_pWep_34, 2, on_off);
LABEL_7:
        m_pWepHand_38 = this->m_pWepHand_38;
        if ( m_pWepHand_38 )
          cObjWep::setDisp(m_pWepHand_38, 2, on_off);
        break;
    }
  }
}

//======================================================================
// rangeDist
// FO: 0x00282B60 | RVA: 0x00283760 | VA: 0x00683760 | address: VERIFIED
// 1.1.0 FO: 0x00282DE0 | RVA: 0x002839E0 | VA: 0x006839E0 | code: same
// called by: cPlWep::lockInit_AutoKnife, searchLockEm
//======================================================================
float __cdecl rangeDist(Vec *pPos, cEm *pEm, float range_limit, bool use_alt_target_parts_mb)
{
  cParts *PartsPtr; // eax
  Vec *p_target_offset1_3F8; // esi
  double v6; // st7
  double v8; // st7
  char v9; // fps^1
  bool v10; // c0
  char v11; // c2
  bool v12; // c3
  char v13; // ah
  double v14; // st7
  bool v15; // c0
  bool v16; // c3
  float XZAngleLocal; // [esp+Ch] [ebp-18h]
  float v19; // [esp+Ch] [ebp-18h]
  float Distance_0; // [esp+10h] [ebp-14h]
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( (dword_866BCC & 1) == 0 )
  {
    dword_866BCC |= 1u;
    flt_866BC8 = 0.87266463;
  }
  if ( use_alt_target_parts_mb )
  {
    PartsPtr = cModel::getPartsPtr(pEm, pEm->target_parts1_404);
    p_target_offset1_3F8 = &pEm->target_offset1_3F8;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pEm, (unsigned __int8)pEm->target_parts0_394);
    p_target_offset1_3F8 = &pEm->target_offset0_388;
  }
  PSMTXMultVec(PartsPtr->mat_C, p_target_offset1_3F8, &dst);
  Distance_0 = GetDistance_0(pPos, &dst);
  if ( 0.0 == range_limit )
    range_limit = 100000000.0;
  v6 = Distance_0;
  if ( range_limit >= (double)Distance_0 )
  {
    if ( v6 <= 225000000.0 )
    {
      XZAngleLocal = GetXZAngleLocal(pPos, &dst, pPL->ang_A0.y);
      v8 = XZAngleLocal;
      if ( XZAngleLocal < 0.0 )
      {
        v19 = -v8;
        v8 = v19;
      }
      v10 = flt_866BC8 < v8;
      v11 = 0;
      v12 = flt_866BC8 == v8;
      v13 = v9;
      v14 = Distance_0;
      v15 = Distance_0 < 16000000.0;
      v16 = Distance_0 == 16000000.0;
      if ( (v13 & 0x41) != 0 )
      {
        if ( v15 || v16 )
          return v14 + 1.0e10;
        else
          return v14 + 8.9999998976e10;
      }
      else
      {
        if ( !v15 && !v16 )
          return v14 + 4.0e10;
        return Distance_0;
      }
    }
    else
    {
      return v6 + 1.6e11;
    }
  }
  else
  {
    return 1.0e12;
  }
}
// 283B0F: variable 'v9' is possibly undefined
// 866BC8: using guessed type float flt_866BC8;
// 866BCC: using guessed type int dword_866BCC;

//======================================================================
// lockEmCk
// FO: 0x00282D90 | RVA: 0x00283990 | VA: 0x00683990 | address: VERIFIED
// 1.1.0 FO: 0x00283010 | RVA: 0x00283C10 | VA: 0x00683C10 | code: same
// called by: cPlWep::lockBack, searchLockEm
//======================================================================
bool __usercall lockEmCk@<al>(cEm *pEm@<ecx>, Vec *pPos@<edi>)
{
  UNIT_BE_FLAG be_flag_4; // eax
  uint8_t id_100; // al
  cParts *PartsPtr; // eax
  Vec dst; // [esp+8h] [ebp-10h] BYREF

  be_flag_4 = pEm->be_flag_4;
  if ( (be_flag_4 & 0x201) != 1
    || (be_flag_4 & 0x20) == 0
    || pEm->id_100 < 0x10u
    || pEm->hp_324 <= 0
    || cEm::checkStatus(pEm, EM_STATUS_LOCKOFF)
    || !cEm::checkStatus(pEm, EM_STATUS_ACTIVE)
    || !pEm->childParts_F4 )
  {
    return 0;
  }
  id_100 = pEm->id_100;
  if ( (id_100 == 0x53 || id_100 == 0x51) && !Front_check(pPL, pEm, 1.0471976) )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, (unsigned __int8)pEm->target_parts0_394);
  PSMTXMultVec(PartsPtr->mat_C, &pEm->target_offset0_388, &dst);
  return cSatMgr::hitCheck(&EatMgr, pPos, &dst, 0, 0, SAT_TYPE_SMALL, 0) == 0;
}

//======================================================================
// autoLockFindTarget_maybe_283AC0
// FO: 0x00282EC0 | RVA: 0x00283AC0 | VA: 0x00683AC0 | address: VERIFIED
// 1.1.0 FO: 0x00283140 | RVA: 0x00283D40 | VA: 0x00683D40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cPlWep::lockInit_AutoKnife
//======================================================================
// 检查敌人是否能看到目标 - 基于距离、高度差、视角和遮挡检测
bool __usercall autoLockFindTarget_maybe_283AC0@<al>(cModel *a1@<edi>, cEm *a2@<esi>)
{
  cParts *PartsPtr; // eax
  int32_t target_parts1_404; // ecx
  cParts *v4; // eax
  double v6; // st7
  double v7; // st7
  float v8; // [esp+8h] [ebp-24h]
  float v9; // [esp+8h] [ebp-24h]
  float v10; // [esp+8h] [ebp-24h]
  float v11; // [esp+8h] [ebp-24h]
  float v12; // [esp+Ch] [ebp-20h]
  float XZAngleLocal; // [esp+Ch] [ebp-20h]
  float v14; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+1Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 3);
  pos0.x = PartsPtr->world_70.x;
  target_parts1_404 = a2->target_parts1_404;
  pos0.y = PartsPtr->world_70.y;
  pos0.z = PartsPtr->world_70.z;
  v4 = cModel::getPartsPtr(a2, target_parts1_404);
  PSMTXMultVec(v4->mat_C, &a2->target_offset1_3F8, &dst);
  v8 = 2200.0;
  v12 = 1200.0;
  switch ( a2->id_100 )
  {
    case '*':
      if ( !a2->type_101 && !cEm::checkStatus(a2, EM_STATUS_LOCKOFF) )
        goto LABEL_7;
      return 0;
    case '+':
      v8 = 2800.0;
      v12 = 2000.0;
      goto LABEL_7;
    case 'P':
    case 'Q':
    case 'R':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case '[':
    case '\\':
    case ']':
      v8 = 2000.0;
      goto LABEL_7;
    case 'X':
    case '^':
    case '_':
      return 0;
    default:
LABEL_7:
      if ( v8 * v8 < GetDistanceXZ(&pos0, &dst) )
        return 0;
      v9 = (pos0.y - a1->pos_94.y) * 0.5 + a1->pos_94.y;
      v10 = dst.y - v9;
      v6 = v10;
      if ( v10 < 0.0 )
        v6 = -v6;
      v11 = v6;
      if ( v12 < (double)v11 )
        return 0;
      XZAngleLocal = GetXZAngleLocal(&pos0, &dst, a1->ang_A0.y);
      v7 = XZAngleLocal;
      if ( XZAngleLocal < 0.0 )
        v7 = -v7;
      v14 = v7;
      return v14 <= 2.0943952 && cSatMgr::hitCheck(&EatMgr, &pos0, &dst, 0, 0, SAT_TYPE_SEE, 0) == 0;
  }
}

//======================================================================
// cPlWep::lockMove_AutoKnife
// FO: 0x00283130 | RVA: 0x00283D30 | VA: 0x00683D30 | address: VERIFIED
// 1.1.0 FO: 0x002833B0 | RVA: 0x00283FB0 | VA: 0x00683FB0 | code: same
// called by: PlKnifeMove
//======================================================================
void __thiscall cPlWep::lockMove_AutoKnife(cPlWep *this)
{
  cPlayer *v1; // esi
  cEm *m_pEm_558; // edi
  float x; // eax
  cParts *PartsPtr; // eax
  double v6; // st7
  float v7; // [esp+14h] [ebp-20h]
  float v8; // [esp+14h] [ebp-20h]
  float v9; // [esp+14h] [ebp-20h]
  Vec dst; // [esp+18h] [ebp-1Ch] BYREF
  Vec a1; // [esp+24h] [ebp-10h] BYREF

  v1 = pPL;
  m_pEm_558 = pPL->m_pEm_558;
  pPL->m_pEm_558 = 0;
  if ( m_pEm_558 )
  {
    if ( cEm::checkStatus(m_pEm_558, EM_STATUS_ITEMSET|EM_STATUS_ALERT) )
    {
      if ( this->m_LockTime_40 )
      {
        if ( this->field_42 > 0 )
        {
          x = v1->pos_94.x;
          v1->m_pEm_558 = m_pEm_558;
          a1.x = x;
          a1.y = v1->pos_94.y;
          a1.z = v1->pos_94.z;
          PartsPtr = cModel::getPartsPtr(m_pEm_558, m_pEm_558->target_parts1_404);
          PSMTXMultVec(PartsPtr->mat_C, &m_pEm_558->target_offset1_3F8, &dst);
          dst.y = 0.0;
          a1.y = 0.0;
          if ( GetDistance3(&a1, &dst) > 400.0 )
          {
            v7 = v1->m_Fwork0_448 + v1->ang_A0.y;
            v8 = Muku(&a1, &dst, v7, 3.1415927);
            v6 = 0.52359879;
            if ( v8 > 0.52359879 || (v6 = -0.52359879, v8 < -0.52359879) )
              v8 = v6;
            v9 = v1->ang_A0.y + v8;
            v1->ang_A0.y = v9;
            v1->ang_A0.y = LIMIT_ANGLE(v9);
          }
        }
      }
    }
  }
}

//======================================================================
// cnCkSub
// FO: 0x002832F0 | RVA: 0x00283EF0 | VA: 0x00683EF0 | address: VERIFIED
// 1.1.0 FO: 0x00283570 | RVA: 0x00284170 | VA: 0x00684170 | code: same
// called by: PlCornerCheck
//======================================================================
BOOL __usercall cnCkSub@<eax>(Vec *pPlPos@<esi>, Vec *pNorm@<edi>, float sideDist, Vec *rPos, Vec *rAng)
{
  float y; // ecx
  float z; // edx
  float x; // ecx
  float v9; // edx
  float v10; // ecx
  Vec ab; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+18h] [ebp-10h] BYREF

  if ( (dword_866BF0 & 1) == 0 )
  {
    dword_866BF0 |= 1u;
    angR_1688.y = 1.5707964;
    angR_1688.z = 0.0;
  }
  RotVector(pNorm, &angR_1688, &a);
  PSVECScale(&a, &a, sideDist);
  PSVECAdd(&a, pPlPos, &a);
  if ( cSatMgr::hitCheck(&SatMgr, pPlPos, &a, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( (dword_866BF0 & 2) == 0 )
  {
    dword_866BF0 |= 2u;
    angB_1689.y = 3.1415927;
    angB_1689.z = 0.0;
  }
  RotVector(pNorm, &angB_1689, &ab);
  PSVECScale(&ab, &ab, 1000.0);
  PSVECAdd(&ab, &a, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &a, &ab, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  y = a.y;
  z = a.z;
  rPos->x = a.x;
  rPos->y = y;
  x = ab.x;
  rPos->z = z;
  v9 = ab.y;
  rAng->x = x;
  v10 = ab.z;
  rAng->y = v9;
  rAng->z = v10;
  return 1;
}
// 866BF0: using guessed type int dword_866BF0;

//======================================================================
// PlWepLockRandInit
// FO: 0x002834A0 | RVA: 0x002840A0 | VA: 0x006840A0 | address: VERIFIED
// 1.1.0 FO: 0x00283720 | RVA: 0x00284320 | VA: 0x00684320 | code: same
// called by: wep11_r2_set
//======================================================================
void __cdecl PlWepLockRandInit()
{
  lockRandCtr = 0.2;
}

//======================================================================
// PlWepLockRand
// FO: 0x002834B0 | RVA: 0x002840B0 | VA: 0x006840B0 | address: VERIFIED
// 1.1.0 FO: 0x00283730 | RVA: 0x00284330 | VA: 0x00684330 | code: same
// called by: PlWepLockCtrl, PlWepLockCtrlUsePoint, PlWepLockCtrl_AutoKnife, wep02_r3_fire00, wep07_r3_fire00, wep11_r3_fire00, wep13_r3_fire00, wep14_r3_fire00 (+4 more)
//======================================================================
void __cdecl PlWepLockRand(cPlayer *pEm, uint8_t mflag, float *ang_x, float *ang_y)
{
  cPlWep *Wep_7D8; // edi
  float *m_pWep_34; // eax
  GLOBAL_WK *v6; // eax
  double v7; // st7
  double v8; // st7
  double v9; // st6
  double v10; // st6
  double v11; // st7

  Wep_7D8 = pEm->Wep_7D8;
  *ang_x = *ang_x * 1.570796370506287;
  m_pWep_34 = (float *)Wep_7D8->m_pWep_34;
  flt_866C0C = m_pWep_34[0xCD];
  flt_866C08 = m_pWep_34[0xCE];
  flt_866C04 = m_pWep_34[0xCF];
  flt_866C00 = m_pWep_34[0xD0];
  if ( (mflag & 1) != 0 )
  {
    Wep_7D8->m_CenterX_28 = *ang_x;
    Wep_7D8->m_CenterY_2C = *ang_y;
    *ang_x = *ang_x * 0.6366197546520227;
    return;
  }
  if ( (mflag & 2) != 0 )
  {
    *ang_x = fRand1_1() * flt_866C0C * lockRandCtr * pG->deltaTime_70 + Wep_7D8->m_CenterX_28;
    *ang_y = fRand1_1() * flt_866C08 * lockRandCtr * pG->deltaTime_70 + Wep_7D8->m_CenterY_2C;
    *ang_x = *ang_x * 0.6366197546520227;
    return;
  }
  flt_866BFC = pG->deltaTime_70 + flt_866BFC;
  if ( flt_866BFC >= 1.0 )
  {
    flt_866BFC = flt_866BFC - 1.0;
    flt_866BF8 = fRand1_1();
    flt_866BF4 = fRand1_1();
  }
  v6 = pG;
  *ang_x = flt_866BF8 * flt_866C04 * pG->deltaTime_70 + *ang_x;
  *ang_y = flt_866BF4 * flt_866C00 * v6->deltaTime_70 + *ang_y;
  v7 = Wep_7D8->m_CenterX_28 + flt_866C0C;
  if ( *ang_x <= v7 )
  {
    v8 = flt_866C0C;
    v9 = Wep_7D8->m_CenterX_28 - flt_866C0C;
    if ( *ang_x < v9 )
    {
      *ang_x = v9;
      v8 = flt_866C0C;
    }
  }
  else
  {
    *ang_x = v7;
    v8 = flt_866C0C;
  }
  v10 = Wep_7D8->m_CenterY_2C + v8;
  if ( *ang_y > v10 )
  {
    v11 = v10;
LABEL_13:
    *ang_y = v11;
    *ang_x = *ang_x * 0.6366197546520227;
    return;
  }
  v11 = Wep_7D8->m_CenterY_2C - v8;
  if ( *ang_y < v11 )
    goto LABEL_13;
  *ang_x = *ang_x * 0.6366197546520227;
}
// 866BF4: using guessed type float flt_866BF4;
// 866BF8: using guessed type float flt_866BF8;
// 866BFC: using guessed type float flt_866BFC;
// 866C00: using guessed type float flt_866C00;
// 866C04: using guessed type float flt_866C04;
// 866C08: using guessed type float flt_866C08;
// 866C0C: using guessed type float flt_866C0C;

//======================================================================
// setWaterShot
// FO: 0x002836F0 | RVA: 0x002842F0 | VA: 0x006842F0 | address: VERIFIED
// 1.1.0 FO: 0x00283970 | RVA: 0x00284570 | VA: 0x00684570 | code: same
// called by: nobody found
//======================================================================
void __usercall setWaterShot(Vec *pos@<esi>)
{
  Vec *pow; // [esp+0h] [ebp-4h]

  EspSetWaterHitmark(pow);
  AddWaterPower(pos, 0.60000002);
  SndCall(2u, 0xBu, pos, 0, 0, 0);
}
// 284571: variable 'pow' is possibly undefined

//======================================================================
// GetWepSizeGroup
// FO: 0x00283730 | RVA: 0x00284330 | VA: 0x00684330 | address: VERIFIED
// 1.1.0 FO: 0x002839B0 | RVA: 0x002845B0 | VA: 0x006845B0 | code: same
// called by: R213SuMove, R238SuMove, cEmWindow::DmCk
//======================================================================
PL_WEP_SIZE_GROUP __cdecl GetWepSizeGroup(uint8_t wepId)
{
  PL_WEP_SIZE_GROUP result; // eax

  switch ( wepId )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 0xBu:
    case 0xCu:
    case 0x11u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Fu:
    case 0x20u:
    case 0x26u:
    case 0x27u:
    case 0x2Au:
    case 0x2Bu:
      result = PL_WEP_SIZE_SMALL;
      break;
    case 5u:
    case 6u:
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
    case 0x16u:
    case 0x1Eu:
    case 0x21u:
    case 0x28u:
    case 0x29u:
    case 0x2Cu:
    case 0x2Eu:
    case 0x30u:
      result = PL_WEP_SIZE_LARGE;
      break;
    case 0x10u:
    case 0x1Au:
      result = PL_WEP_SIZE_KNIFE;
      break;
    default:
      result = PL_WEP_SIZE_NONE;
      break;
  }
  return result;
}

//======================================================================
// isScreenPointWeapon
// FO: 0x002837D0 | RVA: 0x002843D0 | VA: 0x006843D0 | address: VERIFIED
// 1.1.0 FO: 0x00283A50 | RVA: 0x00284650 | VA: 0x00684650 | code: same
// called by: GetPlWepWiiSightPos, LockOnCursor::move, pl_R1_Weapon
//======================================================================
int __cdecl isScreenPointWeapon(int a1)
{
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
    return 1;
  if ( CamCtrl.r0_34 == 0x10 || CamCtrl.r0_34 == 0x11 || a1 == 0xE && (pG->weapon_type_4FC1 & 1) != 0 )
    return 0;
  return screen_point_weapon_tbl[a1];
}

//======================================================================
// isNoStockWeapon
// FO: 0x00283840 | RVA: 0x00284440 | VA: 0x00684440 | address: VERIFIED
// 1.1.0 FO: 0x00283AC0 | RVA: 0x002846C0 | VA: 0x006846C0 | code: same
// called by: LockOnCursor::move
//======================================================================
BOOL isNoStockWeapon()
{
  uint8_t weapon_no_4FC0; // al

  weapon_no_4FC0 = pG->weapon_no_4FC0;
  return (weapon_no_4FC0 == 3 || weapon_no_4FC0 == 0xB) && pG->weapon_type_4FC1 < 2u;
}

//======================================================================
// isHarpoonWeapon
// FO: 0x00283880 | RVA: 0x00284480 | VA: 0x00684480 | address: VERIFIED
// 1.1.0 FO: 0x00283B00 | RVA: 0x00284700 | VA: 0x00684700 | code: same
// called by: LockOnCursor::move
//======================================================================
bool isHarpoonWeapon()
{
  uint8_t r_no_2_FE; // al
  bool result; // al

  result = 0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
    r_no_2_FE = pPL->r_no_2_FE;
    if ( r_no_2_FE == 0xA || r_no_2_FE == 0xB || r_no_2_FE == 4 || r_no_2_FE == 3 )
      return 1;
  }
  return result;
}

//======================================================================
// PlWepLockCtrlHarpoon
// FO: 0x002838C0 | RVA: 0x002844C0 | VA: 0x006844C0 | address: VERIFIED
// 1.1.0 FO: 0x00283B40 | RVA: 0x00284740 | VA: 0x00684740 | code: same
// called by: pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2, pl0f_plboat_R2_SpearThrow, pl0f_plboat_R2_SpearThrow2
//======================================================================
void __cdecl PlWepLockCtrlHarpoon(cPlayer *a1)
{
  cPlWaist *Waist_7E0; // ecx
  double v3; // st5
  double v4; // st7
  float a3; // [esp+4h] [ebp-10h]
  float m_Blend_550; // [esp+Ch] [ebp-8h]
  float v7; // [esp+10h] [ebp-4h]
  float v8; // [esp+1Ch] [ebp+8h]
  float v9; // [esp+1Ch] [ebp+8h]
  float v10; // [esp+1Ch] [ebp+8h]
  float v11; // [esp+1Ch] [ebp+8h]
  float v12; // [esp+1Ch] [ebp+8h]
  float v13; // [esp+1Ch] [ebp+8h]
  float v14; // [esp+1Ch] [ebp+8h]
  float v15; // [esp+1Ch] [ebp+8h]
  float v16; // [esp+1Ch] [ebp+8h]
  float v17; // [esp+1Ch] [ebp+8h]
  float v18; // [esp+1Ch] [ebp+8h]
  float v19; // [esp+1Ch] [ebp+8h]
  float v20; // [esp+1Ch] [ebp+8h]
  float v21; // [esp+1Ch] [ebp+8h]

  v7 = WPadAimScreenY;
  if ( WPadAimScreenY < 40.0 )
    v7 = 40.0;
  if ( v7 > 400.0 )
    v7 = 400.0;
  m_Blend_550 = a1->m_Blend_550;
  v8 = v7 - 40.0;
  v9 = (v8 - 180.0) * 0.800000011920929;
  v10 = v9 * 0.005555555690079927;
  v11 = v10 * 319.9999952316285 * -1.0;
  a1->m_Blend_550 = a1->m_Blend_550 * 0.4000000059604645 + v11 * 0.6000000238418579;
  v12 = (WPadAimScreenX - 256.0) * 1.200000047683716;
  v13 = v12 * 0.00390625;
  v14 = -1.0 * v13 * 0.3926990926265717;
  a1->m_BoatPlDir_564 = v14;
  if ( v14 > 0.3926990926265717 )
    a1->m_BoatPlDir_564 = 0.39269909;
  if ( a1->m_BoatPlDir_564 < -0.3926990926265717 )
    a1->m_BoatPlDir_564 = -0.39269909;
  Waist_7E0 = a1->Waist_7E0;
  v15 = a1->m_BoatPlDir_564 - Waist_7E0->field_4;
  v3 = v15;
  if ( v15 < 0.0 )
  {
    v16 = -v3;
    v3 = v16;
  }
  v17 = v3 * 0.09999999403953552 * 1.052631616592407;
  v4 = 0.0;
  v18 = 0.4000000059604645 - v17;
  if ( v18 < 0.0 || (v4 = 1.0, v18 > 1.0) )
    v18 = v4;
  v19 = cPlWaist::set(Waist_7E0, a1->m_BoatPlDir_564, v18);
  a3 = -v19;
  cPlNeck::setY(a1->Neck_7DC, a3);
  v20 = a1->m_Blend_550 - m_Blend_550;
  v21 = v20 * 0.00390625;
  cPlNeck::setX(a1->Neck_7DC, v21);
}
// 82CAC0: using guessed type float WPadAimScreenX;
// 82CAC4: using guessed type float WPadAimScreenY;

//======================================================================
// field_set_2_284720
// FO: 0x00283B20 | RVA: 0x00284720 | VA: 0x00684720 | address: VERIFIED
// 1.1.0 FO: 0x00283DA0 | RVA: 0x002849A0 | VA: 0x006849A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall field_set_2_284720(float *this, float a2)
{
  *(this + 2) = a2;
}

//======================================================================
// copy2Fields_284730
// FO: 0x00283B30 | RVA: 0x00284730 | VA: 0x00684730 | address: VERIFIED
// 1.1.0 FO: 0x00283DB0 | RVA: 0x002849B0 | VA: 0x006849B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall copy2Fields_284730(float *this, float a2)
{
  *(this + 1) = a2;
  *this = a2;
}

//======================================================================
// sub_284750
// FO: 0x00283B50 | RVA: 0x00284750 | VA: 0x00684750 | address: VERIFIED
// 1.1.0 FO: 0x00283DD0 | RVA: 0x002849D0 | VA: 0x006849D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_284750(_BYTE *this, int a2)
{
  char v3; // bl
  int (__thiscall *v4)(_BYTE *, int); // edx
  int result; // eax

  v3 = *(this + 0x10);
  v4 = *(int (__thiscall **)(_BYTE *, int))(*(_DWORD *)this + 0x14);
  *(this + 0x10) = 0;
  result = v4(this, a2);
  *(this + 0x10) = v3;
  return result;
}

//======================================================================
// cPlayer::weaponRelease
// FO: 0x00283B80 | RVA: 0x00284780 | VA: 0x00684780 | address: VERIFIED
// 1.1.0 FO: 0x00283E00 | RVA: 0x00284A00 | VA: 0x00684A00 | code: same
// called by: ContinueWepData, PlChangeData, R22C_WORK::weaponSelect, R356Init, WeaponChange, cPlAda::cPlAda, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser (+4 more)
//======================================================================
void __thiscall cPlayer::weaponRelease(cPlayer *this)
{
  cObj *m_pAlive_14; // esi
  cObj *v3; // eax
  bool v4; // zf
  uint8_t m_DieTimelag_10; // bl
  void (__thiscall *destroy)(cManager_cObj_ *__hidden, cObj *); // eax
  cPlWep *Wep_7D8; // edx
  uint8_t v8; // bl
  void (__thiscall *v9)(cManager_cObj_ *__hidden, cObj *); // edx
  cPlBody *Body_7E4; // eax
  cObjWep *m_pWep_34; // [esp-4h] [ebp-10h]
  cObjWep *m_pWepHand_38; // [esp-4h] [ebp-10h]

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v3 = m_pAlive_14;
    v4 = m_pAlive_14->id_100 == 0xA;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( v4 )
      cObjMgr::destroy(&ObjMgr, v3);
  }
  if ( this->Wep_7D8->m_pWep_34 )
  {
    m_DieTimelag_10 = ObjMgr.m_DieTimelag_10;
    m_pWep_34 = this->Wep_7D8->m_pWep_34;
    destroy = ObjMgr.destroy;
    ObjMgr.m_DieTimelag_10 = 0;
    destroy(&ObjMgr, m_pWep_34);
    ObjMgr.m_DieTimelag_10 = m_DieTimelag_10;
    this->Wep_7D8->m_pWep_34 = 0;
  }
  Wep_7D8 = this->Wep_7D8;
  if ( Wep_7D8->m_pWepHand_38 )
  {
    v8 = ObjMgr.m_DieTimelag_10;
    m_pWepHand_38 = Wep_7D8->m_pWepHand_38;
    v9 = ObjMgr.destroy;
    ObjMgr.m_DieTimelag_10 = 0;
    v9(&ObjMgr, m_pWepHand_38);
    ObjMgr.m_DieTimelag_10 = v8;
    this->Wep_7D8->m_pWepHand_38 = 0;
  }
  if ( (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) != 0 )
    cPlayer::endCamera(this);
  this->stat_468 &= ~0x10u;
  Body_7E4 = this->Body_7E4;
  if ( Body_7E4->m_pKnife_2C )
    Body_7E4->m_pKnife_2C->be_flag_4 &= ~8u;
  if ( (this->stat_468 & 1) == 0 )
  {
    switch ( pG->weapon_no_old_4F80 )
    {
      case 1u:
        EspDataRelease(0x38u, 1, 1);
        break;
      case 2u:
      case 3u:
      case 0x12u:
        EspDataRelease(0x39u, 1, 1);
        break;
      case 4u:
        EspDataRelease(0x3Bu, 1, 1);
        break;
      case 5u:
        EspDataRelease(0x3Cu, 1, 1);
        break;
      case 6u:
        EspDataRelease(0x3Du, 1, 1);
        break;
      case 7u:
      case 0x21u:
        EspDataRelease(0x3Eu, 1, 1);
        break;
      case 8u:
        EspDataRelease(0x3Fu, 1, 1);
        break;
      case 9u:
        EspDataRelease(0x40u, 1, 1);
        break;
      case 0xAu:
        EspDataRelease(0x47u, 1, 1);
        break;
      case 0xBu:
      case 0x14u:
        EspDataRelease(0x48u, 1, 1);
        break;
      case 0xCu:
        EspDataRelease(0x49u, 1, 1);
        break;
      case 0xDu:
        EspDataRelease(0x4Au, 1, 1);
        break;
      case 0xEu:
        EspDataRelease(0x4Bu, 1, 1);
        break;
      case 0xFu:
        EspDataRelease(0x4Cu, 1, 1);
        break;
      case 0x10u:
        EspDataRelease(0x4Du, 1, 1);
        break;
      case 0x11u:
        EspDataRelease(0x4Eu, 1, 1);
        break;
      case 0x13u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
        EspDataRelease(0x50u, 1, 1);
        break;
      case 0x1Cu:
      case 0x30u:
        EspDataRelease(0x53u, 1, 1);
        break;
      case 0x2Eu:
        EspDataRelease(0x57u, 1, 1);
        break;
      default:
        break;
    }
  }
  this->stat_468 &= ~1u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0xAu, this, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xAu, this);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xAu, this);
}

//======================================================================
// cPlayer::weaponInit
// FO: 0x00283E80 | RVA: 0x00284A80 | VA: 0x00684A80 | address: VERIFIED
// 1.1.0 FO: 0x00284100 | RVA: 0x00284D00 | VA: 0x00684D00 | code: same
// called by: ContinueWepData, PlChangeData, R22C_WORK::weaponSelect, R356Init, WeaponChange, cPlAda::cPlAda, cPlHunk::cPlHunk, cPlKlauser::cPlKlauser (+4 more)
//======================================================================
void __thiscall cPlayer::weaponInit(cPlayer *this)
{
  unsigned int i; // eax

  for ( i = 0; i <= 0x5E; ++i )
    this->m_MotTbl_46C[i] = 0;
  if ( WeaponInitFunc )
    WeaponInitFunc(this);
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0
    && (this->r_no_0_FC || this->r_no_1_FD != 0x11 || this->r_no_2_FE == 0x14) )
  {
    *(_DWORD *)&this->r_no_0_FC = 0x1000000;
    this->m_Frame_544 = 0.0;
    this->m_Hokan_549 = 0;
    this->stat_468 &= ~0x40u;
  }
  this->field_320 = 0;
  PlKnifeToWepReady = 0;
}
// 8666DC: using guessed type char PlKnifeToWepReady;

//======================================================================
// lockOn_searchTarget_maybe_284B30
// FO: 0x00283F30 | RVA: 0x00284B30 | VA: 0x00684B30 | address: VERIFIED
// 1.1.0 FO: 0x002841B0 | RVA: 0x00284DB0 | VA: 0x00684DB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: GetPlWepWiiSightPos, IsLockedWiiSight
//======================================================================
// 寻找最近的敌人命中点 - 射线检测所有敌人，返回最近的命中位置
bool __usercall lockOn_searchTarget_maybe_284B30@<al>(int a1@<edx>, cEm **a2@<ecx>, Vec *a3@<edi>, Vec *b, Vec *a5, char a6)
{
  double v7; // st7
  double v8; // st6
  double v9; // st5
  double v10; // st6
  cParts *PartsPtr; // eax
  cEm *i; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  cParts *v14; // eax
  double v15; // st4
  double v16; // st6
  double v17; // st4
  double v18; // st5
  double v19; // st6
  float y; // eax
  float z; // ecx
  cEm *m_pAlive_14; // esi
  UNIT_BE_FLAG v23; // eax
  cParts *v24; // eax
  cParts *v25; // eax
  YARARE_INFO *v26; // ecx
  double v27; // st4
  double v28; // st7
  double v29; // st4
  double v30; // st5
  float v31; // eax
  float v32; // edx
  float v35; // [esp+1Ch] [ebp-9Ch]
  float v36; // [esp+20h] [ebp-98h]
  float hit_len; // [esp+24h] [ebp-94h]
  float rad; // [esp+28h] [ebp-90h]
  float v39; // [esp+28h] [ebp-90h]
  cEm *j; // [esp+28h] [ebp-90h]
  bool v41; // [esp+2Fh] [ebp-89h]
  Vec dst; // [esp+30h] [ebp-88h] BYREF
  Vec src; // [esp+3Ch] [ebp-7Ch] BYREF
  Vec a_b; // [esp+48h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+54h] [ebp-64h] BYREF
  float m[3][4]; // [esp+84h] [ebp-34h] BYREF

  cSatMgr::hitCheck(&EatMgr, b, a5, a3, 0, (SAT_TYPE)0, 0x400000u);
  v7 = b->y - a3->y;
  v8 = b->x - a3->x;
  v9 = v8 * v8;
  v10 = b->z - a3->z;
  hit_len = v7 * v7 + v9 + v10 * v10;
  v36 = hit_len;
  v41 = (a6 & 2) != 0;
  PSVECSubtract(a5, b, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, b);
  if ( !PSMTXInverse(m, m) )
    PSMTXIdentity(m);
  PSMTXInverse(pG->Camera_74.mat_0, inv);
  PartsPtr = cModel::getPartsPtr(pPL, a1);
  PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
  for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
  {
    be_flag_4 = i->be_flag_4;
    if ( (be_flag_4 & 0x201) == 1
      && (be_flag_4 & 0x10000000) == 0
      && i->hp_324 > 0
      && i != EmMgr.m_Array_4
      && (be_flag_4 & 0x40000000) != 0 )
    {
      v14 = cModel::getPartsPtr(i, (unsigned __int8)i->target_parts0_394);
      PSMTXMultVec(v14->mat_C, &i->target_offset0_388, &src);
      PSMTXMultVec(inv, &src, &src);
      if ( dst.z >= (double)src.z )
      {
        if ( emLineAtCk2(i, b, a5, hit_len, &a_b, 0) )
        {
          v15 = b->x - a_b.x;
          v16 = v15 * v15;
          v17 = b->y - a_b.y;
          v18 = v16;
          v19 = b->z - a_b.z;
          v39 = v17 * v17 + v18 + v19 * v19;
          if ( v36 >= (double)v39 )
          {
            hit_len = v17 * v17 + v18 + v19 * v19;
            v36 = hit_len;
            y = a_b.y;
            z = a_b.z;
            a3->x = a_b.x;
            a3->y = y;
            a3->z = z;
            if ( (a6 & 2) != 0 )
              v41 = 1;
          }
        }
      }
    }
  }
  m_pAlive_14 = EmMgr.m_pAlive_14;
  for ( j = 0; m_pAlive_14; m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8 )
  {
    v23 = m_pAlive_14->be_flag_4;
    if ( (v23 & 0x201) == 1
      && (v23 & 0x10000000) == 0
      && m_pAlive_14->hp_324 > 0
      && m_pAlive_14 != EmMgr.m_Array_4
      && (v23 & 0x40000000) == 0 )
    {
      v24 = cModel::getPartsPtr(m_pAlive_14, 0);
      switch ( m_pAlive_14->id_100 )
      {
        case '+':
        case '/':
        case '1':
        case '7':
        case '8':
        case ';':
        case '>':
        case ']':
          goto LABEL_28;
        default:
          PSMTXMultVec(m, &v24->world_70, &a_b);
          if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 )
          {
LABEL_28:
            v25 = cModel::getPartsPtr(m_pAlive_14, (unsigned __int8)m_pAlive_14->target_parts0_394);
            PSMTXMultVec(v25->mat_C, &m_pAlive_14->target_offset0_388, &src);
            PSMTXMultVec(inv, &src, &src);
            if ( dst.z >= (double)src.z )
            {
              v26 = emLineAtCk2(m_pAlive_14, b, a5, hit_len, &a_b, 0);
              if ( v26 )
              {
                v27 = b->y - a_b.y;
                v28 = v27 * v27;
                v29 = b->x - a_b.x;
                v30 = b->z - a_b.z;
                v35 = v30 * v30 + v29 * v29 + v28;
                if ( v36 >= (double)v35 )
                {
                  v36 = v30 * v30 + v29 * v29 + v28;
                  v31 = a_b.y;
                  a3->x = a_b.x;
                  v32 = a_b.z;
                  a3->y = v31;
                  j = m_pAlive_14;
                  a3->z = v32;
                  if ( (a6 & 1) != 0 && (v26->flag_24 & 0x40) == 0 )
                    v41 = 1;
                }
              }
            }
          }
          break;
      }
    }
  }
  if ( a2 )
    *a2 = j;
  return v41;
}

//======================================================================
// hit_check_sight_island
// FO: 0x00284510 | RVA: 0x00285110 | VA: 0x00685110 | address: VERIFIED
// 1.1.0 FO: 0x00284790 | RVA: 0x00285390 | VA: 0x00685390 | code: same
// called by: GetPlWepWiiSightPosLand
//======================================================================
char __cdecl hit_check_sight_island(float *a1, Vec *a2, Vec *a3, int a4, float *a5)
{
  float *v5; // esi
  char v6; // bl
  uint32_t v7; // edi
  char *v8; // eax
  Vec *v9; // esi
  double v10; // st4
  double v11; // st6
  double v12; // st4
  double v13; // st5
  double v14; // st6
  float x; // edx
  float v17; // [esp+1Ch] [ebp-60h]
  float y; // [esp+20h] [ebp-5Ch]
  float z; // [esp+24h] [ebp-58h]
  float r; // [esp+2Ch] [ebp-50h]
  float v21; // [esp+2Ch] [ebp-50h]
  Vec dst; // [esp+30h] [ebp-4Ch] BYREF
  Vec pCross; // [esp+3Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+48h] [ebp-34h] BYREF

  v5 = a1;
  v6 = 0;
  PSMTXInverse(pG->Camera_74.mat_0, inv);
  v7 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    do
    {
      v8 = (char *)ObjMgr.m_Array_4 + v7 * ObjMgr.m_blockSize_C;
      if ( (*((_DWORD *)v8 + 1) & 0x201) == 1 && v8[0x100] == 0x1C )
      {
        v9 = (Vec *)(v8 + 0x94);
        r = *((float *)v8 + 0x2B) * 1800.0;
        PSMTXMultVec(inv, (const Vec *)(v8 + 0x94), &dst);
        if ( *(float *)(a4 + 8) >= (double)dst.z )
        {
          if ( emLineCapsuleCrossCk(a2, a3, v9, v9, &pCross, r) )
          {
            v10 = a2->x - pCross.x;
            v11 = v10 * v10;
            v12 = a2->y - pCross.y;
            v13 = v11;
            v14 = a2->z - pCross.z;
            v21 = v12 * v12 + v13 + v14 * v14;
            if ( *a5 >= (double)v21 )
            {
              x = pCross.x;
              *a5 = v21;
              v17 = x;
              v6 = 1;
              y = pCross.y;
              z = pCross.z;
            }
          }
        }
      }
      ++v7;
    }
    while ( v7 < ObjMgr.m_nArray_8 );
    v5 = a1;
  }
  if ( v5 && v6 == 1 )
  {
    *v5 = v17;
    v5[1] = y;
    v5[2] = z;
  }
  return v6;
}
// 2854D8: variable 'v17' is possibly undefined
// 2854DA: variable 'y' is possibly undefined
// 2854DD: variable 'z' is possibly undefined

//======================================================================
// cPlWep::getPitch
// FO: 0x002846D0 | RVA: 0x002852D0 | VA: 0x006852D0 | address: VERIFIED
// 1.1.0 FO: 0x00284950 | RVA: 0x00285550 | VA: 0x00685550 | code: same
// called by: CameraQuasiFPS::calcDepressionRatio
//======================================================================
float __thiscall cPlWep::getPitch(cPlWep *this)
{
  uint8_t r_no_1_FD; // al

  if ( pPL->r_no_0_FC )
    return 0.0;
  r_no_1_FD = pPL->r_no_1_FD;
  if ( r_no_1_FD != 6 && r_no_1_FD != 0xB )
    return 0.0;
  if ( pPL->r_no_2_FE == 3 )
  {
    return 0.0;
  }
  else if ( WPadMode == 1 && IsUsePointWep() )
  {
    return wep_pitch.x;
  }
  else
  {
    return m3r.m_Val0_0;
  }
}
// 28557B: conditional instruction was optimized away because al.1 is in (==6|==B)
// E224B0: using guessed type int WPadMode;

//======================================================================
// cPlWep::lockRight
// FO: 0x00284730 | RVA: 0x00285330 | VA: 0x00685330 | address: VERIFIED
// 1.1.0 FO: 0x002849B0 | RVA: 0x002855B0 | VA: 0x006855B0 | code: same
// called by: PlReLockCheck
//======================================================================
cEm *__thiscall cPlWep::lockRight(cPlWep *this)
{
  cPlayer *v1; // ebx
  Vec *p_world_70; // edi
  cEm *result; // eax
  cEm *v4; // ecx
  cEm *v5; // esi
  char id_100; // al
  cParts *PartsPtr; // eax
  float XZAngleLocal; // [esp+10h] [ebp-28h]
  cEm *m_pEm_558; // [esp+18h] [ebp-20h]
  int v11; // [esp+1Ch] [ebp-1Ch]
  float v12; // [esp+20h] [ebp-18h]
  cEm *v13; // [esp+24h] [ebp-14h]
  Vec dst; // [esp+28h] [ebp-10h] BYREF

  v1 = pPL;
  m_pEm_558 = pPL->m_pEm_558;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  v12 = -6.2831855;
  result = 0;
  v4 = 0;
  v13 = 0;
  v11 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      v5 = (cEm *)((char *)EmMgr.m_Array_4 + (_DWORD)result * EmMgr.m_blockSize_C);
      if ( v5 != m_pEm_558
        && (v5->be_flag_4 & 0x201) == 1
        && (v5->be_flag_4 & 0x20) != 0
        && v5->id_100 >= 0x10u
        && v5->hp_324 > 0 )
      {
        if ( !cEm::checkStatus(v5, (EM_STATUS)(v5->be_flag_4 & 0x201))
          && cEm::checkStatus(v5, EM_STATUS_ACTIVE)
          && v5->childParts_F4 )
        {
          if ( (id_100 = v5->id_100, id_100 != 0x53) && id_100 != 0x51 || Front_check(pPL, v5, 1.0471976) )
          {
            PartsPtr = cModel::getPartsPtr(v5, (unsigned __int8)v5->target_parts0_394);
            PSMTXMultVec(PartsPtr->mat_C, &v5->target_offset0_388, &dst);
            if ( !cSatMgr::hitCheck(&EatMgr, p_world_70, &dst, 0, 0, SAT_TYPE_SMALL, 0) )
            {
              XZAngleLocal = GetXZAngleLocal(p_world_70, &v5->childParts_F4->cModel::world_70, v1->ang_A0.y);
              if ( XZAngleLocal < 0.0 && v12 < (double)XZAngleLocal )
              {
                v12 = XZAngleLocal;
                v13 = v5;
              }
            }
          }
        }
        v4 = v13;
      }
      result = (cEm *)(v11 + 1);
      v11 = (int)result;
    }
    while ( (unsigned int)result < EmMgr.m_nArray_8 );
    result = v4;
    if ( v4 )
      this->m_LockTime_40 = 0xA;
  }
  v1->m_pEm_558 = v4;
  return result;
}

//======================================================================
// cPlWep::lockLeft
// FO: 0x00284970 | RVA: 0x00285570 | VA: 0x00685570 | address: VERIFIED
// 1.1.0 FO: 0x00284BF0 | RVA: 0x002857F0 | VA: 0x006857F0 | code: same
// called by: PlReLockCheck
//======================================================================
cEm *__thiscall cPlWep::lockLeft(cPlWep *this)
{
  cPlayer *v1; // ebx
  Vec *p_world_70; // edi
  cEm *result; // eax
  cEm *v4; // ecx
  cEm *v5; // esi
  char id_100; // al
  cParts *PartsPtr; // eax
  float XZAngleLocal; // [esp+10h] [ebp-28h]
  cEm *m_pEm_558; // [esp+18h] [ebp-20h]
  int v11; // [esp+1Ch] [ebp-1Ch]
  float v12; // [esp+20h] [ebp-18h]
  cEm *v13; // [esp+24h] [ebp-14h]
  Vec dst; // [esp+28h] [ebp-10h] BYREF

  v1 = pPL;
  m_pEm_558 = pPL->m_pEm_558;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  v12 = 6.2831855;
  result = 0;
  v4 = 0;
  v13 = 0;
  v11 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      v5 = (cEm *)((char *)EmMgr.m_Array_4 + (_DWORD)result * EmMgr.m_blockSize_C);
      if ( v5 != m_pEm_558
        && (v5->be_flag_4 & 0x201) == 1
        && (v5->be_flag_4 & 0x20) != 0
        && v5->id_100 >= 0x10u
        && v5->hp_324 > 0 )
      {
        if ( !cEm::checkStatus(v5, (EM_STATUS)(v5->be_flag_4 & 0x201))
          && cEm::checkStatus(v5, EM_STATUS_ACTIVE)
          && v5->childParts_F4 )
        {
          if ( (id_100 = v5->id_100, id_100 != 0x53) && id_100 != 0x51 || Front_check(pPL, v5, 1.0471976) )
          {
            PartsPtr = cModel::getPartsPtr(v5, (unsigned __int8)v5->target_parts0_394);
            PSMTXMultVec(PartsPtr->mat_C, &v5->target_offset0_388, &dst);
            if ( !cSatMgr::hitCheck(&EatMgr, p_world_70, &dst, 0, 0, SAT_TYPE_SMALL, 0) )
            {
              XZAngleLocal = GetXZAngleLocal(p_world_70, &v5->childParts_F4->cModel::world_70, v1->ang_A0.y);
              if ( XZAngleLocal > 0.0 && v12 > (double)XZAngleLocal )
              {
                v12 = XZAngleLocal;
                v13 = v5;
              }
            }
          }
        }
        v4 = v13;
      }
      result = (cEm *)(v11 + 1);
      v11 = (int)result;
    }
    while ( (unsigned int)result < EmMgr.m_nArray_8 );
    result = v4;
    if ( v4 )
      this->m_LockTime_40 = 0xA;
  }
  v1->m_pEm_558 = v4;
  return result;
}

//======================================================================
// cPlWep::lockBack
// FO: 0x00284BB0 | RVA: 0x002857B0 | VA: 0x006857B0 | address: VERIFIED
// 1.1.0 FO: 0x00284E30 | RVA: 0x00285A30 | VA: 0x00685A30 | code: same
// called by: PlReLockCheck
//======================================================================
cEm *__thiscall cPlWep::lockBack(cPlWep *this)
{
  cPlayer *v1; // ebx
  Vec *p_world_70; // edi
  cEm *result; // eax
  uint32_t v4; // ecx
  cEm *v5; // esi
  double v6; // st7
  cEm *m_pEm_558; // [esp+14h] [ebp-14h]
  uint32_t v9; // [esp+18h] [ebp-10h]
  float v10; // [esp+1Ch] [ebp-Ch]
  cEm *v11; // [esp+20h] [ebp-8h]
  float XZAngleLocal; // [esp+24h] [ebp-4h]
  float v13; // [esp+24h] [ebp-4h]
  float v14; // [esp+24h] [ebp-4h]
  float v15; // [esp+24h] [ebp-4h]

  v1 = pPL;
  m_pEm_558 = pPL->m_pEm_558;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  v10 = 3.1415927;
  result = 0;
  v4 = 0;
  v11 = 0;
  v9 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      v5 = (cEm *)((char *)EmMgr.m_Array_4 + v4 * EmMgr.m_blockSize_C);
      if ( v5 != m_pEm_558 )
      {
        if ( lockEmCk((cEm *)((char *)EmMgr.m_Array_4 + v4 * EmMgr.m_blockSize_C), p_world_70) )
        {
          XZAngleLocal = GetXZAngleLocal(p_world_70, &v5->childParts_F4->cModel::world_70, v1->ang_A0.y);
          v13 = XZAngleLocal + 3.141592741012573;
          v14 = LIMIT_ANGLE(v13);
          v6 = v14;
          if ( v14 < 0.0 )
          {
            v15 = -v6;
            v6 = v15;
          }
          if ( v10 > v6 )
          {
            v10 = v6;
            v11 = v5;
          }
        }
        result = v11;
      }
      v4 = v9 + 1;
      v9 = v4;
    }
    while ( v4 < EmMgr.m_nArray_8 );
    if ( result )
      this->m_LockTime_40 = 0xA;
  }
  v1->m_pEm_558 = result;
  return result;
}

//======================================================================
// cPlWep::lockInit_AutoKnife
// FO: 0x00284D00 | RVA: 0x00285900 | VA: 0x00685900 | address: VERIFIED
// 1.1.0 FO: 0x00284F80 | RVA: 0x00285B80 | VA: 0x00685B80 | code: same
// called by: knife_r2_set, knife_r3_ready00
//======================================================================
cEm *__thiscall cPlWep::lockInit_AutoKnife(cPlWep *this, char a2)
{
  cPlayer *v2; // ebx
  cEm *m_pEm_558; // esi
  BOOL v5; // edi
  int v6; // edi
  uint8_t id_100; // al
  int v8; // edi
  int v9; // edi
  cEm *i; // esi
  float v13; // [esp+18h] [ebp-1Ch]
  float v14; // [esp+1Ch] [ebp-18h]
  cEm *v15; // [esp+20h] [ebp-14h]
  Vec a1; // [esp+24h] [ebp-10h] BYREF

  v2 = pPL;
  v14 = 1.0e12;
  a1 = cModel::getPartsPtr(pPL, 3)->world_70;
  m_pEm_558 = v2->m_pEm_558;
  v2->m_pEm_558 = 0;
  v15 = 0;
  this->m_LockTime_40 = 0;
  if ( a2 && m_pEm_558 )
  {
    v5 = m_pEm_558->childParts_F4 == 0 || (m_pEm_558->be_flag_4 & 0x201) != 1 || (m_pEm_558->be_flag_4 & 0x20) == 0;
    v6 = !cEm::checkStatus(m_pEm_558, EM_STATUS_ITEMSET|EM_STATUS_ALERT) || v5;
    id_100 = m_pEm_558->id_100;
    if ( id_100 >= 0x23u && (id_100 <= 0x24u || id_100 == 0x27) )
    {
      v8 = (m_pEm_558->hp_324 <= 0) | v6;
    }
    else
    {
      v9 = (m_pEm_558->hp_324 <= 0) | v6;
      v8 = cEm::checkStatus(m_pEm_558, EM_STATUS_LOCKOFF) | v9;
    }
    if ( !v8 && CheckEnemyCanSeeTarget(v2, m_pEm_558) )
    {
      v15 = m_pEm_558;
      v14 = rangeDist(&a1, m_pEm_558, 0.0, 1) * 0.699999988079071;
    }
  }
  for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
  {
    if ( (!a2 || !v15 || v15 != i) && (i->be_flag_4 & 0x201) == 1 && (i->be_flag_4 & 0x20) != 0 )
    {
      if ( i->childParts_F4 )
      {
        if ( cEm::checkStatus(i, EM_STATUS_ITEMSET|EM_STATUS_ALERT) )
        {
          if ( CheckEnemyCanSeeTarget(v2, i) )
          {
            v13 = rangeDist(&a1, i, 0.0, 1);
            if ( v14 > (double)v13 )
            {
              v14 = v13;
              v15 = i;
            }
          }
        }
      }
    }
  }
  if ( v15 )
  {
    v2->m_pEm_558 = v15;
    this->m_LockTime_40 = 0xA;
  }
  return v2->m_pEm_558;
}

//======================================================================
// searchLockEm
// FO: 0x00284F60 | RVA: 0x00285B60 | VA: 0x00685B60 | address: VERIFIED
// 1.1.0 FO: 0x002851E0 | RVA: 0x00285DE0 | VA: 0x00685DE0 | code: same
// called by: SearchLockEm, SearchTargetEm, cPlWep::lockInit, cPlWep::lockNext
//======================================================================
cEm *__usercall searchLockEm@<eax>(Vec *pPos@<eax>, cEm *pEm_now, float range_limit)
{
  cEm *result; // eax
  uint32_t v5; // ebx
  cEm *v6; // esi
  bool v7; // zf
  float v8; // [esp+14h] [ebp-Ch]
  float v9; // [esp+18h] [ebp-8h]
  cEm *v10; // [esp+1Ch] [ebp-4h]

  v9 = 1.0e12;
  result = 0;
  v5 = 0;
  v10 = 0;
  if ( !EmMgr.m_nArray_8 )
    goto LABEL_8;
  do
  {
    v6 = (cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C);
    if ( v6 != pEm_now && lockEmCk((cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C), pPos) )
    {
      v8 = rangeDist(pPos, v6, range_limit, 0);
      if ( v9 > (double)v8 )
      {
        v9 = v8;
        v10 = v6;
      }
    }
    ++v5;
  }
  while ( v5 < EmMgr.m_nArray_8 );
  result = v10;
  if ( !v10 )
  {
LABEL_8:
    if ( pEm_now )
    {
      v7 = !lockEmCk(pEm_now, pPos);
      result = pEm_now;
      if ( v7 )
        return v10;
    }
  }
  return result;
}

//======================================================================
// return_0_285C40
// FO: 0x00285040 | RVA: 0x00285C40 | VA: 0x00685C40 | address: VERIFIED
// 1.1.0 FO: 0x002852C0 | RVA: 0x00285EC0 | VA: 0x00685EC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0_285C40()
{
  return 0;
}

//======================================================================
// PlCornerCheck
// FO: 0x00285070 | RVA: 0x00285C70 | VA: 0x00685C70 | address: VERIFIED
// 1.1.0 FO: 0x002852F0 | RVA: 0x00285EF0 | VA: 0x00685EF0 | code: same
// called by: sceAtCamCtrlCheck
//======================================================================
int __cdecl PlCornerCheck()
{
  Vec *p_world_70; // esi
  Vec rAng; // [esp+14h] [ebp-4Ch] BYREF
  Vec rPos; // [esp+20h] [ebp-40h] BYREF
  Vec pCross; // [esp+2Ch] [ebp-34h] BYREF
  Vec a; // [esp+38h] [ebp-28h] BYREF
  Vec pNorm; // [esp+44h] [ebp-1Ch] BYREF
  Vec ang; // [esp+50h] [ebp-10h] BYREF

  ang.x = 0.0;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  ang.y = pPL->ang_A0.y;
  ang.z = 0.0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xD )
  {
    ang.y = ang.y + 3.141592741012573;
    ang.y = LIMIT_ANGLE(ang.y);
  }
  RotVector(&stru_80B1A4, &ang, &a);
  PSVECAdd(&a, p_world_70, &a);
  if ( !cSatMgr::hitCheck(&SatMgr, p_world_70, &a, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    return 0;
  if ( cnCkSub(p_world_70, &pNorm, 500.0, &rPos, &rAng) )
    return 1;
  if ( cnCkSub(p_world_70, &pNorm, -500.0, &rPos, &rAng) )
    return 2;
  if ( cnCkSub(p_world_70, &pNorm, 1000.0, &rPos, &rAng) )
    return 1;
  if ( cnCkSub(p_world_70, &pNorm, -1000.0, &rPos, &rAng) )
    return 2;
  else
    return 0;
}

//======================================================================
// PlWepLockCtrl_AutoKnife
// FO: 0x00285240 | RVA: 0x00285E40 | VA: 0x00685E40 | address: VERIFIED
// 1.1.0 FO: 0x002854C0 | RVA: 0x002860C0 | VA: 0x006860C0 | code: same
// called by: PlKnifeMove, knife_r2_fire, knife_r2_set
//======================================================================
void __cdecl PlWepLockCtrl_AutoKnife(cPlayer *pEm)
{
  cEm *m_pEm_558; // edi
  BOOL v2; // ecx
  cPlWep *Wep_7D8; // eax
  double v4; // st7
  cParts *PartsPtr; // eax
  float y; // edx
  double v7; // st7
  double v8; // st7
  double v9; // st6
  double v10; // st6
  double v11; // st6
  double m_Delay_8; // st6
  float v13; // [esp+10h] [ebp-40h]
  float v14; // [esp+14h] [ebp-3Ch]
  float v15; // [esp+14h] [ebp-3Ch]
  float v16; // [esp+14h] [ebp-3Ch]
  float ang_x; // [esp+18h] [ebp-38h] BYREF
  Vec dst; // [esp+1Ch] [ebp-34h] BYREF
  Vec v19; // [esp+28h] [ebp-28h] BYREF
  Vec b; // [esp+34h] [ebp-1Ch] BYREF
  Vec a; // [esp+40h] [ebp-10h] BYREF

  m_pEm_558 = pEm->m_pEm_558;
  v2 = !m_pEm_558 || !cEm::checkStatus(m_pEm_558, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  Wep_7D8 = pEm->Wep_7D8;
  v4 = 0.0;
  if ( v2 || Wep_7D8->field_42 <= 0 )
  {
    v10 = m3r.m_Val0_0 * 0.9800000190734863;
  }
  else
  {
    v19 = Wep_7D8->field_44;
    PartsPtr = cModel::getPartsPtr(m_pEm_558, m_pEm_558->target_parts1_404);
    PSMTXMultVec(PartsPtr->mat_C, &m_pEm_558->target_offset1_3F8, &dst);
    PSVECSubtract(&dst, &v19, &a);
    y = a.y;
    a.y = 0.0;
    b.x = a.x;
    b.y = y;
    b.z = a.z;
    ang_x = PSVECMag(&b);
    if ( ang_x >= 800.0 )
      v7 = 1.0;
    else
      v7 = ang_x / 800.0;
    ang_x = v7;
    v8 = 0.0;
    if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&a, &a);
      v8 = 0.0;
    }
    if ( v8 == b.x && v8 == b.y && v8 == b.z )
    {
      b.z = v8;
      b.y = v8;
      b.x = v8;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    v14 = PSVECDotProduct(&a, &b);
    if ( v14 >= -1.0 )
    {
      if ( v14 > 1.0 )
        v14 = 1.0;
    }
    else
    {
      v14 = -1.0;
    }
    v15 = acos(v14);
    v13 = v15;
    v4 = 0.0;
    v9 = b.y;
    if ( b.y >= 0.0 )
      v16 = b.y;
    else
      v16 = -v9;
    v10 = v9 / v16 * (v13 * 1.273239509304045) * ang_x;
  }
  ang_x = v10;
  v11 = ang_x;
  m3r.m_Val1_4 = ang_x;
  if ( v4 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  if ( v11 >= -1.0 )
  {
    if ( v11 <= 1.0 )
    {
      m_Delay_8 = m3r.m_Delay_8;
    }
    else
    {
      m_Delay_8 = m3r.m_Delay_8;
      m3r.m_Val1_4 = 1.0;
    }
  }
  else
  {
    m_Delay_8 = m3r.m_Delay_8;
    m3r.m_Val1_4 = -1.0;
  }
  if ( m_Delay_8 == v4 )
    m3r.m_Val0_0 = m3r.m_Val1_4;
  ang_x = m3r.m_Val0_0;
  PlWepLockRand(pEm, 1u, &ang_x, &pEm->m_Fwork0_448);
  m3r.m_Val1_4 = ang_x;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  m3r.m_Val0_0 = ang_x * (1.0 - m3r.m_Delay_8) + m3r.m_Delay_8 * m3r.m_Val0_0;
  cMot3::move(&mot3, m3r.m_Val0_0);
  cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
}

//======================================================================
// PlWepAutoTrack
// FO: 0x00285610 | RVA: 0x00286210 | VA: 0x00686210 | address: VERIFIED
// 1.1.0 FO: 0x00285890 | RVA: 0x00286490 | VA: 0x00686490 | code: same
// called by: PlWepLockCtrl, cPlWep::lockMove
//======================================================================
void __cdecl PlWepAutoTrack(cPlayer *pEm, float rate, uint32_t flag)
{
  Vec *p_world_70; // edi
  cParts *PartsPtr; // eax
  double v5; // st7
  double v6; // st7
  double v7; // st6
  bool v8; // c0
  double y; // st7
  double v10; // st7
  float a4; // [esp+4h] [ebp-20h]
  float v12; // [esp+10h] [ebp-14h]
  float v13; // [esp+10h] [ebp-14h]
  float v14; // [esp+10h] [ebp-14h]
  float v15; // [esp+10h] [ebp-14h]
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  if ( (dword_866C14 & 1) == 0 )
  {
    dword_866C14 |= 1u;
    flt_866C10 = 0.20943952;
  }
  if ( pEm->m_pEm_558 )
  {
    p_world_70 = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    PartsPtr = cModel::getPartsPtr(pEm->m_pEm_558, pEm->m_pEm_558->target_parts0_394 & 7);
    PSMTXMultVec(PartsPtr->mat_C, &pEm->m_pEm_558->target_offset0_388, &dst);
    if ( GetDistance3(p_world_70, &dst) > 400.0 )
    {
      v12 = rate * 3.141592741012573;
      a4 = v12;
      v13 = pEm->m_Fwork0_448 + pEm->ang_A0.y;
      v14 = Muku(p_world_70, &dst, v13, a4);
      if ( v14 <= 0.52359879 )
      {
        v5 = v14;
        if ( v14 < -0.52359879 )
          v5 = (float)-0.52359879;
      }
      else
      {
        v5 = (float)0.52359879;
      }
      if ( flag )
      {
        v6 = v5 + pEm->m_Fwork0_448;
        v7 = flt_866C10;
        if ( flt_866C10 >= v6 && -v7 <= v6 )
        {
          pEm->m_Fwork0_448 = v6;
          goto LABEL_18;
        }
        v8 = v7 < v6;
        y = pEm->ang_A0.y;
        if ( v8 )
          v10 = y + 0.05235987901687622;
        else
          v10 = y - 0.05235987901687622;
      }
      else
      {
        v15 = v5 + pEm->ang_A0.y;
        pEm->ang_A0.y = v15;
        v10 = LIMIT_ANGLE(v15);
      }
      pEm->ang_A0.y = v10;
    }
LABEL_18:
    if ( m3r.m_Val1_4 >= -1.0 )
    {
      if ( m3r.m_Val1_4 > 1.0 )
        m3r.m_Val1_4 = 1.0;
    }
    else
    {
      m3r.m_Val1_4 = -1.0;
    }
    if ( 0.0 == m3r.m_Delay_8 )
      m3r.m_Val0_0 = m3r.m_Val1_4;
  }
}
// 866C10: using guessed type float flt_866C10;
// 866C14: using guessed type int dword_866C14;

//======================================================================
// wepSetWaterShot
// FO: 0x00285880 | RVA: 0x00286480 | VA: 0x00686480 | address: VERIFIED
// 1.1.0 FO: 0x00285B00 | RVA: 0x00286700 | VA: 0x00686700 | code: same
// called by: PlWepHitCheck2
//======================================================================
void __cdecl wepSetWaterShot(Vec *p0, Vec *p1, uint8_t a3)
{
  int v3; // ebx
  Vec a_b; // [esp+Ch] [ebp-28h] BYREF
  Vec v5; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  PSVECSubtract(p1, p0, &a_b);
  if ( GetWaterCrossPos(p0, &a_b, &pos1) && !cSatMgr::hitCheck(&EatMgr, p0, &pos1, 0, 0, SAT_TYPE_SMALL, 0) )
  {
    EspSetWaterHitmark(&pos1);
    AddWaterPower(&pos1, 0.60000002);
    SndCall(2u, 0xBu, &pos1, 0, 0, 0);
  }
  switch ( a3 )
  {
    case 5u:
    case 6u:
    case 0xFu:
    case 0x2Cu:
      v3 = 3;
      do
      {
        v5.x = fRand1_1() * 2000.0 + p1->x;
        v5.y = fRand1_1() * 2000.0 + p1->y;
        v5.z = fRand1_1() * 2000.0 + p1->z;
        wepSetWaterShot(p0, &v5, 2u);
        --v3;
      }
      while ( v3 );
      break;
    default:
      return;
  }
}

//======================================================================
// PlSetLockPitch
// FO: 0x00285A00 | RVA: 0x00286600 | VA: 0x00686600 | address: VERIFIED
// 1.1.0 FO: 0x00285C80 | RVA: 0x00286880 | VA: 0x00686880 | code: same
// called by: wep02_r3_ready00
//======================================================================
void __cdecl PlSetLockPitch(cPlayer *pEm)
{
  cEm *m_pEm_558; // ecx
  cParts *PartsPtr; // eax
  double v3; // st7
  float v4; // [esp+4h] [ebp-14h]
  float CameraPitch; // [esp+4h] [ebp-14h]
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  Vec a_b; // [esp+8h] [ebp-10h] BYREF

  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
  {
    m_pEm_558 = pEm->m_pEm_558;
    if ( m_pEm_558 )
    {
      PartsPtr = cModel::getPartsPtr(m_pEm_558, (unsigned __int8)m_pEm_558->target_parts0_394);
      PSVECSubtract(&PartsPtr->world_70, &pEm->childParts_F4->cEm::cModel::world_70, &a_b);
      v4 = VecElevation(&a_b);
      v3 = v4;
      pEm->Wep_7D8->m_CenterX_28 = v4;
    }
    else
    {
      v3 = (float)0.0;
      pEm->Wep_7D8->m_CenterX_28 = 0.0;
    }
  }
  else
  {
    CameraPitch = CameraControl::getCameraPitch(&CamCtrl);
    v3 = CameraPitch;
    if ( CameraPitch > 0.0 )
    {
      v6 = v3 + v3;
      v3 = v6;
    }
    pEm->Wep_7D8->m_CenterX_28 = v3;
  }
  v7 = v3 * 0.6366197546520227;
  m3r.m_Delay_8 = 0.0;
  m3r.m_Val1_4 = v7;
  m3r.m_Val0_0 = v7 * 0.0 + (1.0 - 0.0) * v7;
}

//======================================================================
// pl_wep_move_neck
// FO: 0x00285B30 | RVA: 0x00286730 | VA: 0x00686730 | address: VERIFIED
// 1.1.0 FO: 0x00285DB0 | RVA: 0x002869B0 | VA: 0x006869B0 | code: same
// called by: PlWepLockCtrlUsePoint
//======================================================================
void __cdecl pl_wep_move_neck(int a1)
{
  cPlWaist *v2; // ecx
  double v3; // st7
  float a3; // [esp+4h] [ebp-Ch]
  float m_Val0_0; // [esp+Ch] [ebp-4h]
  float v6; // [esp+18h] [ebp+8h]
  float v7; // [esp+18h] [ebp+8h]
  float v8; // [esp+18h] [ebp+8h]
  float v9; // [esp+18h] [ebp+8h]
  float v10; // [esp+18h] [ebp+8h]
  float v11; // [esp+18h] [ebp+8h]

  m_Val0_0 = m3r.m_Val0_0;
  m3r.m_Val0_0 = m3r.m_Val0_0 * m3r.m_Delay_8 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  v2 = *(cPlWaist **)(a1 + 0x7E0);
  v6 = *(float *)(a1 + 0x448) - v2->field_4;
  v7 = v6 * 0.09999999403953552 * 1.052631616592407;
  v3 = v7;
  if ( v7 < 0.0 )
  {
    v8 = v3 * 0.1000000014901161;
    v3 = v8;
  }
  v9 = 0.4000000059604645 - v3;
  v10 = cPlWaist::set(v2, *(float *)(a1 + 0x448), v9);
  a3 = -v10;
  cPlNeck::setY(*(cPlNeck **)(a1 + 0x7DC), a3);
  v11 = m3r.m_Val0_0 - m_Val0_0;
  cPlNeck::setX(*(cPlNeck **)(a1 + 0x7DC), v11);
}

//======================================================================
// IsLockedWiiSight
// FO: 0x00285C50 | RVA: 0x00286850 | VA: 0x00686850 | address: VERIFIED
// 1.1.0 FO: 0x00285ED0 | RVA: 0x00286AD0 | VA: 0x00686AD0 | code: same
// called by: pl_R1_Weapon
//======================================================================
bool __cdecl IsLockedWiiSight(cPlayer *a1, Vec *a2, cEm *a3)
{
  int v3; // esi
  float *v4; // edi
  bool result; // al
  cEm *v6; // [esp+10h] [ebp-2Ch] BYREF
  Vec a_b; // [esp+14h] [ebp-28h] BYREF
  Vec a; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  if ( CamCtrl.r0_34 == 0x10 || CamCtrl.r0_34 == 0x11 )
    return 1;
  v3 = dword_80AF58[pG->weapon_no_4FC0];
  if ( !v3 || !a3 )
    return 0;
  v4 = cModel::getPartsPtr(a1, *(_DWORD *)v3)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v4, (const Vec *)(v3 + 0x10), &a);
  b.x = *(float *)(v3 + 4);
  b.y = 0.0;
  b.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v4, &b, &b);
  PSVECSubtract(a2, &a, &a_b);
  CalcPlWepAimVecLimit(&b, &b, &a_b, *(float *)(v3 + 8));
  PSVECAdd(&a, &b, &b);
  result = FindNearestEnemyHit(*(_DWORD *)v3, &v6, &a_b, &a, &b, 3);
  if ( !result )
    return result;
  return v6 && a3 == v6;
}
// 80AF58: using guessed type int dword_80AF58[];

//======================================================================
// PlWepHitCheck2
// FO: 0x00285DC0 | RVA: 0x002869C0 | VA: 0x006869C0 | address: VERIFIED
// 1.1.0 FO: 0x00286040 | RVA: 0x00286C40 | VA: 0x00686C40 | code: same
// called by: R334_WeaponHitCheck, R334_bullCrashSequence_425630, R334_hitCheckBreakObj_426A60, R518_setPosAng_3C2540, cEm10::move, cEm4e::CannonBomb, cEm4e_gatlingGunFire, cEmBarrel::move (+62 more)
//======================================================================
int __cdecl PlWepHitCheck2(cPlayer *pPl, Vec *pPos, Vec *pPos2, uint16_t weapon_no, uint32_t flag, float radius)
{
  uint32_t v6; // eax
  uint32_t WepTargetListBomb; // eax
  uint32_t v8; // ebx
  cEm *em_0; // eax
  YARARE_INFO *yarare_4; // esi
  cDmgInfo *p_m_DmgInfo_328; // edi
  uint8_t id_100; // al
  uint8_t v13; // al
  EAT_EFFECT_TYPE EffectType; // eax
  int v15; // eax
  int v16; // ebx
  float Ret; // [esp+24h] [ebp-D4h] BYREF
  uint32_t attr; // [esp+28h] [ebp-D0h] BYREF
  Vec *b; // [esp+2Ch] [ebp-CCh]
  Vec *pPos2a; // [esp+30h] [ebp-C8h]
  int v22; // [esp+34h] [ebp-C4h]
  uint32_t i; // [esp+38h] [ebp-C0h]
  Vec pCross; // [esp+3Ch] [ebp-BCh] BYREF
  Vec pNorm; // [esp+48h] [ebp-B0h] BYREF
  TARGET_WK pEm[20]; // [esp+54h] [ebp-A4h] BYREF

  pPos2a = pPos2;
  b = pPos;
  v22 = weapon_no;
  switch ( weapon_no )
  {
    case 1u:
      v6 = 2;
      if ( pG->weapon_lv_power_4FC3 >= 6u )
        goto LABEL_3;
      break;
    case 5u:
    case 6u:
      v6 = 3;
      break;
    case 9u:
    case 0xAu:
    case 0xFu:
LABEL_3:
      v6 = 5;
      break;
    case 0x10u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x16u:
    case 0x17u:
    case 0x2Du:
    case 0x2Eu:
      v6 = 0x14;
      break;
    default:
      v6 = 1;
      break;
  }
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  switch ( weapon_no )
  {
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x16u:
    case 0x17u:
    case 0x29u:
    case 0x2Du:
      WepTargetListBomb = GetWepTargetListBomb(pPos, radius, pEm, v6, weapon_no, (flag & 4) != 0);
      break;
    default:
      WepTargetListBomb = GetWepTargetList2(pPos, pPos2a, pEm, v6, &pCross, &pNorm, &attr, weapon_no, (flag & 4) != 0);
      break;
  }
  v8 = 0;
  for ( i = WepTargetListBomb; v8 < i; ++v8 )
  {
    em_0 = pEm[v8].em_0;
    yarare_4 = pEm[v8].yarare_4;
    p_m_DmgInfo_328 = &em_0->m_DmgInfo_328;
    if ( v22 >= 9 )
    {
      if ( v22 <= 0xA )
      {
        id_100 = em_0->id_100;
        if ( (id_100 == 3 || id_100 == 4) && v8 )
          continue;
      }
      else if ( v22 == 0x14 && em_0->id_100 == 3 )
      {
        continue;
      }
    }
    if ( (p_m_DmgInfo_328->m_Flag_4 & 1) == 0 )
    {
      cDmgInfo::set_0(p_m_DmgInfo_328, 0, 0xAu, weapon_no, b, yarare_4->len_28, pEm[v8].yarare_4);
      if ( (yarare_4->flag_24 & 0x20) != 0 )
        p_m_DmgInfo_328->m_Flag_4 |= 0x20u;
    }
    if ( v22 == 0x19 || (unsigned int)(v22 - 0x1F) <= 1 )
      EmDmBloodSet2(pEm[v8].em_0, 0, 0x44u, 0, ESP_CORE_FLAG_NONE, 0);
    v13 = pEm[v8].em_0->id_100;
    if ( v13 == 0x38 || weapon_no == 1 && v13 == 3 && pG->subCostume_4FCB == 2 )
      break;
  }
  if ( (flag & 1) == 0
    && (0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0)
    && (!GetWaterHeight(&pCross, &Ret) || Ret < (double)pCross.y) )
  {
    EffectType = EatGetEffectType(attr);
    EspSetEatEffect(&pCross, &pNorm, EffectType, weapon_no);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = pCross;
    pG->SeInfo_4F3C.type_C = 0;
  }
  if ( pPl && (flag & 1) == 0 && pPl->Wep_7D8->m_pWep_34 )
  {
    wepSetWaterShot(b, pPos2a, weapon_no);
    pG->SeInfo_4F3C.pos_0 = pPl->Wep_7D8->m_pWep_34->m_ShotPos_35C;
    v15 = v22;
    pG->SeInfo_4F3C.type_C = v22 == 0xD || v22 > 0x11 && v22 <= 0x13;
  }
  else
  {
    v15 = v22;
  }
  v16 = i;
  if ( (flag & 2) == 0 && !i )
  {
    pG->Flags_STATUS_2_5024[0] |= STA_PL_MISS_SHOT;
    switch ( v15 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0x11:
        GameAddPoint(LVADD_MISS_HANDGUN);
        break;
      case 7:
      case 8:
      case 0x21:
        GameAddPoint(LVADD_MISS_SHOTGUN);
        break;
      case 9:
      case 0xA:
        GameAddPoint(LVADD_MISS_SNIPER);
        break;
      case 0xB:
      case 0xC:
        if ( !(cItemMgr::bulletNumCurrent(&ItemMgr) % 5) )
          GameAddPoint(LVADD_MISS_MACHINEGUN);
        break;
      case 0xF:
      case 0x13:
        GameAddPoint(LVADD_MISS_GRENADE);
        break;
      default:
        break;
    }
  }
  if ( pPl && !pPl->id_100 && (pG->Flags_STATUS_0_501C[0] & STA_CARD_ACCESS) == 0 )
  {
    switch ( PlGetWeaponNo() )
    {
      case 0u:
      case 0xDu:
      case 0xEu:
      case 0x10u:
      case 0x12u:
      case 0x13u:
      case 0x14u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Au:
      case 0x1Fu:
      case 0x20u:
      case 0x2Eu:
        return v16;
      case 7u:
      case 8u:
      case 0x21u:
        if ( (flag & 4) == 0 )
          goto LABEL_60;
        break;
      default:
LABEL_60:
        if ( (flag & 2) == 0 )
        {
          if ( v16 )
          {
            ++pG->c_hit_cnt_846C;
            ++pG->g_hit_cnt_8470;
          }
          ++pG->c_shot_cnt_8474;
          ++pG->g_shot_cnt_8478;
        }
        break;
    }
  }
  return v16;
}

//======================================================================
// GetPlWepWiiSightPos
// FO: 0x00286480 | RVA: 0x00287080 | VA: 0x00687080 | address: VERIFIED
// 1.1.0 FO: 0x00286700 | RVA: 0x00287300 | VA: 0x00687300 | code: same
// called by: cObjAdaBow::setAllow, cObjBow::setAllow, cObjLaser::setBullet, cObjMine::setBullet, hit_laser_point, pl_R1_Weapon, plboatSpearThrow, wep02_r3_fire00 (+3 more)
//======================================================================
bool __cdecl GetPlWepWiiSightPos(Vec *a1, cPlayer *a2, int a3, int a4, char a5, cEm **a6)
{
  uint8_t r0_34; // dl
  bool result; // al
  float y; // edx
  float z; // ecx
  Vec a; // [esp+14h] [ebp-34h] BYREF
  Vec v11; // [esp+20h] [ebp-28h] BYREF
  Vec ab; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

  if ( a6 )
    *a6 = 0;
  r0_34 = CamCtrl.r0_34;
  if ( CamCtrl.r0_34 != 0x10 && CamCtrl.r0_34 != 0x11 && !isScreenPointWeapon(a3) )
    return 0;
  a = pG->Camera_74.CamPoint_A4.Campos_0;
  ab = pG->Camera_74.CamPoint_A4.Target_C;
  if ( r0_34 != 0x10 && r0_34 != 0x11 )
  {
    CamPos2ScrnVec(WPadAimScreenX, WPadAimScreenY, &b);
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
    PSVECScale(&b, &b, 100000.0);
    PSVECAdd(&a, &b, &ab);
  }
  v11 = ab;
  result = FindNearestEnemyHit(a4, a6, &v11, &a, &ab, a5);
  if ( a1 )
  {
    y = v11.y;
    a1->x = v11.x;
    z = v11.z;
    a1->y = y;
    a1->z = z;
  }
  return result;
}
// 287392: variable 'r0_34' is possibly undefined
// 82CAC0: using guessed type float WPadAimScreenX;
// 82CAC4: using guessed type float WPadAimScreenY;

//======================================================================
// GetPlWepWiiSightPosLand
// FO: 0x00286670 | RVA: 0x00287270 | VA: 0x00687270 | address: VERIFIED
// 1.1.0 FO: 0x002868F0 | RVA: 0x002874F0 | VA: 0x006874F0 | code: same
// called by: nobody found
//======================================================================
char __cdecl GetPlWepWiiSightPosLand(Vec *a1, int a2, int a3, int a4)
{
  char v4; // bl
  cParts *PartsPtr; // eax
  float y; // eax
  float z; // ecx
  float v9; // [esp+18h] [ebp-74h] BYREF
  Vec v10; // [esp+1Ch] [ebp-70h] BYREF
  Vec dst; // [esp+28h] [ebp-64h] BYREF
  Vec a; // [esp+34h] [ebp-58h] BYREF
  Vec ab; // [esp+40h] [ebp-4Ch] BYREF
  Vec b; // [esp+4Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+58h] [ebp-34h] BYREF

  v4 = 0;
  if ( (pPL->r_no_0_FC || pPL->r_no_1_FD != 0xF)
    && (CamCtrl.r0_34 == 0x10
     || CamCtrl.r0_34 == 0x11
     || a3 == 0xE && (pG->weapon_type_4FC1 & 1) != 0
     || !screen_point_weapon_tbl[a3]) )
  {
    return 0;
  }
  a = pG->Camera_74.CamPoint_A4.Campos_0;
  ab = pG->Camera_74.CamPoint_A4.Target_C;
  CamPos2ScrnVec(WPadAimScreenX, WPadAimScreenY, &b);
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
  PSVECScale(&b, &b, 100000.0);
  PSVECAdd(&a, &b, &ab);
  v10 = ab;
  PSVECSubtract(&ab, &a, &b);
  PSMTXInverse(pG->Camera_74.mat_0, inv);
  PartsPtr = cModel::getPartsPtr(pPL, a4);
  PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
  v9 = (a.y - v10.y) * (a.y - v10.y) + (a.x - v10.x) * (a.x - v10.x) + (a.z - v10.z) * (a.z - v10.z);
  if ( hit_check_sight_island(&v10.x, &a, &ab, (int)&dst, &v9) )
    v4 = 1;
  if ( a1 )
  {
    y = v10.y;
    z = v10.z;
    a1->x = v10.x;
    a1->y = y;
    a1->z = z;
  }
  return v4;
}
// 82CAC0: using guessed type float WPadAimScreenX;
// 82CAC4: using guessed type float WPadAimScreenY;

//======================================================================
// cPlWep::lockMove
// FO: 0x00286900 | RVA: 0x00287500 | VA: 0x00687500 | address: VERIFIED
// 1.1.0 FO: 0x00286B80 | RVA: 0x00287780 | VA: 0x00687780 | code: same
// called by: PlGrenadeMove, PlHandgunMove, PlKnifeMove, PlMachineMove, PlRifleMove, PlRocketMove, PlShotgunMove, Wep14_move (+2 more)
//======================================================================
void __thiscall cPlWep::lockMove(cPlWep *this)
{
  cPlayer *v1; // eax

  v1 = pPL;
  if ( (Joy[0].on_14 & (JOY_LS_LEFT|JOY_LS_RIGHT|JOY_LS_DOWN|JOY_LS_UP)) != 0 )
    this->m_LockTime_40 = 0;
  if ( v1->m_pEm_558 && this->m_LockTime_40 && (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    PlWepAutoTrack(v1, 1.0, 0);
}

//======================================================================
// SearchLockEm
// FO: 0x00286960 | RVA: 0x00287560 | VA: 0x00687560 | address: VERIFIED
// 1.1.0 FO: 0x00286BE0 | RVA: 0x002877E0 | VA: 0x006877E0 | code: same
// called by: nobody found
//======================================================================
cEm *__cdecl SearchLockEm(Vec *pPos, cEm *pEm_now)
{
  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    return searchLockEm(pPos, pEm_now, 0.0);
  else
    return 0;
}

//======================================================================
// SearchTargetEm
// FO: 0x002869A0 | RVA: 0x002875A0 | VA: 0x006875A0 | address: VERIFIED
// 1.1.0 FO: 0x00286C20 | RVA: 0x00287820 | VA: 0x00687820 | code: same
// called by: cLanternUnit::getTargetPos
//======================================================================
cEm *__cdecl SearchTargetEm(Vec *pPos, cEm *pEm_now, float range_limit)
{
  return searchLockEm(pPos, pEm_now, range_limit);
}

//======================================================================
// PlWepLockCtrlUsePoint
// FO: 0x002869D0 | RVA: 0x002875D0 | VA: 0x006875D0 | address: VERIFIED
// 1.1.0 FO: 0x00286C50 | RVA: 0x00287850 | VA: 0x00687850 | code: same
// called by: PlWepLockCtrl, wep02_r2_ready, wep02_r2_reload, wep07_r2_ready, wep07_r2_reload, wep11_r2_ready, wep11_r2_reload, wep14_r2_ready (+9 more)
//======================================================================
bool __cdecl PlWepLockCtrlUsePoint(cPlayer *a1)
{
  uint8_t WeaponNo; // bl
  bool result; // al
  double v3; // st7
  BOOL v4; // eax
  double v5; // st6
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double y; // st3
  double v10; // st3
  double v11; // st1
  float *v12; // esi
  double v13; // rt2
  double v14; // st3
  double v15; // st6
  double v16; // st5
  double v17; // st5
  double v18; // st5
  double v19; // st6
  bool v20; // c0
  bool v21; // c3
  double v22; // st6
  double v23; // rt0
  double v24; // st5
  double v25; // st6
  double v26; // st5
  double v27; // rt0
  double v28; // st5
  float v29; // [esp+4h] [ebp-Ch]
  float v30; // [esp+4h] [ebp-Ch]
  float v31; // [esp+4h] [ebp-Ch]
  float v32; // [esp+4h] [ebp-Ch]
  float v33; // [esp+4h] [ebp-Ch]
  float v34; // [esp+4h] [ebp-Ch]
  float v35; // [esp+4h] [ebp-Ch]
  float v36; // [esp+4h] [ebp-Ch]
  float v37; // [esp+4h] [ebp-Ch]
  float v38; // [esp+4h] [ebp-Ch]
  float v39; // [esp+4h] [ebp-Ch]
  float v40; // [esp+4h] [ebp-Ch]
  float v41; // [esp+4h] [ebp-Ch]
  float v42; // [esp+4h] [ebp-Ch]
  float ang_x; // [esp+8h] [ebp-8h] BYREF
  float v44; // [esp+Ch] [ebp-4h]

  WeaponNo = PlGetWeaponNo();
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF || (result = byte_71E6E8[PlGetWeaponNo()] != 0) )
  {
    switch ( WeaponNo )
    {
      case 4u:
        ang_x = 1.5;
        v3 = 1.2;
        goto LABEL_14;
      case 7u:
        v3 = 0.80000001;
        goto LABEL_13;
      case 8u:
        v3 = 0.89999998;
        goto LABEL_13;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        v3 = 1.15;
        goto LABEL_13;
      case 0xEu:
      case 0x13u:
        if ( pG->weapon_type_4FC1 )
          goto LABEL_11;
        goto LABEL_12;
      case 0x10u:
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
      case 0x29u:
LABEL_11:
        ang_x = 1.2;
        v3 = 1.5;
        goto LABEL_14;
      case 0x21u:
        v3 = 1.04;
        goto LABEL_13;
      default:
LABEL_12:
        v3 = 1.0;
LABEL_13:
        ang_x = v3;
LABEL_14:
        v4 = 0;
        v44 = v3;
        if ( WPadMode != 1 )
          v4 = (Joy[0].on_14 & 0xF) != 0;
        if ( Joy[0].leftStick_X_0 || Joy[0].leftStick_Y_4 || v4 )
        {
          if ( flt_866C18 < 7.0 )
            flt_866C18 = flt_866C18 + 1.0;
        }
        else
        {
          flt_866C18 = 0.0;
        }
        if ( joyKamae() || joyLKamae() )
        {
          v5 = (double)Joy[0].leftStick_Y_4 * v44 * flt_866C18 * 0.1500000059604645 / 200.0 / 10.0;
          if ( (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0 )
          {
            v8 = v5;
            v7 = 10.0;
            v6 = v8 + 0.0;
          }
          else
          {
            v6 = 0.0 - v5;
            v7 = 10.0;
          }
          v44 = v6;
          if ( wep_pitch.x > 0.0 )
            v44 = v44 * 0.800000011920929;
          wep_pitch.y = wep_pitch.y + v44;
          y = wep_pitch.y;
          if ( wep_pitch.z == 0.0 )
            wep_pitch.x = wep_pitch.y;
          if ( y >= -1.0 )
          {
            if ( y <= 1.0 )
            {
              v11 = wep_pitch.y;
              v10 = 1.0;
            }
            else
            {
              wep_pitch.y = 1.0;
              v10 = 1.0;
              v11 = (float)1.0;
            }
          }
          else
          {
            v10 = 1.0;
            wep_pitch.y = -1.0;
            v11 = (float)-1.0;
          }
          if ( 0.0 == wep_pitch.z )
            wep_pitch.x = v11;
          v12 = (float *)((char *)&unk_71E720 + 0x18 * WeaponNo);
          v13 = v10;
          v14 = flt_866C18 * ((double)Joy[0].leftStick_X_0 * ang_x) * 3.141592741012573 / v7;
          v15 = v13;
          v29 = v14 / 200.0 / 20.0;
          a1->ang_A0.y = a1->ang_A0.y - v29;
          v44 = *v12;
          v16 = WPadAimScreenX;
          if ( WPadAimScreenX <= 256.0 )
          {
            v32 = (v12[2] - v44) * (v16 - 256.0);
            v33 = v32 * 0.00390625;
            v17 = v44 + v33;
          }
          else
          {
            v30 = (v12[3] - v44) * (v16 - 256.0);
            v31 = v30 * 0.00390625;
            v17 = v44 - v31;
          }
          ang_x = v17;
          if ( ang_x <= v15 )
          {
            if ( ang_x < -1.0 )
              ang_x = -1.0;
            v18 = v15;
            v19 = 256.0;
          }
          else
          {
            v18 = v15;
            v19 = 256.0;
            ang_x = v18;
          }
          a1->m_Fwork0_448 = ang_x;
          v44 = v12[1];
          ang_x = WPadAimScreenY;
          v20 = WPadAimScreenY < v19;
          v21 = WPadAimScreenY == v19;
          v22 = WPadAimScreenY;
          if ( v20 || v21 )
          {
            v37 = v12[4];
            if ( v22 < 40.0 )
            {
              ang_x = 40.0;
              v22 = (float)40.0;
            }
            v27 = v18;
            v28 = v22;
            v25 = v27;
            ang_x = v28 - 40.0;
            v38 = (v37 - v44) * (ang_x - 180.0);
            v39 = v38 * 0.005555555690079927;
            v26 = v44 + v39;
          }
          else
          {
            v34 = v12[5];
            v23 = v18;
            v24 = WPadAimScreenY;
            v25 = v23;
            if ( WPadAimScreenY > 400.0 )
            {
              ang_x = 400.0;
              v24 = (float)400.0;
            }
            ang_x = v24 - 40.0;
            v35 = (ang_x - 180.0) * (v34 - v44);
            v36 = v35 * 0.005555555690079927;
            v26 = v44 - v36;
          }
          v40 = v26;
          ang_x = wep_pitch.x + v40;
          if ( ang_x <= v25 )
          {
            if ( ang_x < -1.0 )
              ang_x = -1.0;
          }
          else
          {
            ang_x = v25;
          }
          v41 = ang_x - m3r.m_Val0_0;
          if ( v41 < 0.0 )
            v41 = -v41;
          PlWepLockRand(a1, 1u, &ang_x, &a1->m_Fwork0_448);
          m3r.m_Val1_4 = ang_x;
          if ( 0.0 == m3r.m_Delay_8 )
            m3r.m_Val0_0 = ang_x;
          v42 = v41 * -0.09999996423721313 / (v12[5] - v12[4]);
          ang_x = v42 + 0.6499999761581421;
          if ( ang_x >= 0.0 )
          {
            if ( ang_x > 1.0 )
              ang_x = 1.0;
          }
          else
          {
            ang_x = 0.0;
          }
          m3r.m_Delay_8 = ang_x;
          pl_wep_move_neck((int)a1);
          if ( m3r.m_Val1_4 >= -1.0 )
          {
            if ( m3r.m_Val1_4 > 1.0 )
              m3r.m_Val1_4 = 1.0;
          }
          else
          {
            m3r.m_Val1_4 = -1.0;
          }
          if ( 0.0 == m3r.m_Delay_8 )
            m3r.m_Val0_0 = m3r.m_Val1_4;
        }
        result = 1;
        break;
    }
  }
  return result;
}
// 82CAC0: using guessed type float WPadAimScreenX;
// 82CAC4: using guessed type float WPadAimScreenY;
// 866C18: using guessed type float flt_866C18;
// E224B0: using guessed type int WPadMode;

//======================================================================
// cPlWep::lockInit
// FO: 0x00287080 | RVA: 0x00287C80 | VA: 0x00687C80 | address: VERIFIED
// 1.1.0 FO: 0x00287300 | RVA: 0x00287F00 | VA: 0x00687F00 | code: same
// called by: wep02_r3_ready00, wep07_r3_ready00, wep09_r3_ready00, wep11_r3_ready00, wep13_r3_ready00, wep14_r3_ready00, wep17_r3_ready00, wep19_r3_ready00
//======================================================================
cEm *__thiscall cPlWep::lockInit(cPlWep *this)
{
  cPlayer *v1; // esi
  Vec *p_world_70; // eax
  cEm *v4; // eax
  cParts *PartsPtr; // eax
  float XZAngleLocal; // [esp+Ch] [ebp-14h]
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  v1 = pPL;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    v4 = searchLockEm(p_world_70, 0, 0.0);
  else
    v4 = 0;
  v1->m_pEm_558 = v4;
  if ( v4
    && (PartsPtr = cModel::getPartsPtr(v4, (unsigned __int8)v4->target_parts0_394),
        PSMTXMultVec(PartsPtr->mat_C, &v1->m_pEm_558->target_offset0_388, &dst),
        XZAngleLocal = GetXZAngleLocal(&v1->pos_94, &dst, v1->ang_A0.y),
        XZAngleLocal <= 3.141592741012573)
    && XZAngleLocal >= -3.141592741012573 )
  {
    this->m_LockTime_40 = 0xA;
  }
  else
  {
    this->m_LockTime_40 = 0;
  }
  return v1->m_pEm_558;
}

//======================================================================
// cPlWep::lockNext
// FO: 0x002871A0 | RVA: 0x00287DA0 | VA: 0x00687DA0 | address: VERIFIED
// 1.1.0 FO: 0x00287420 | RVA: 0x00288020 | VA: 0x00688020 | code: same
// called by: PlReLockCheck, wep09_r2_next, wep13_r2_next, wep19_r2_next
//======================================================================
cEm *__thiscall cPlWep::lockNext(cPlWep *this)
{
  cPlayer *v1; // esi
  Vec *p_world_70; // eax
  cEm *result; // eax

  v1 = pPL;
  p_world_70 = &cModel::getPartsPtr(pPL, 3)->world_70;
  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    result = searchLockEm(p_world_70, v1->m_pEm_558, 0.0);
  else
    result = 0;
  v1->m_pEm_558 = result;
  if ( result )
  {
    this->m_LockTime_40 = 0xA;
    return v1->m_pEm_558;
  }
  return result;
}

//======================================================================
// PlWepLockCtrl
// FO: 0x00287210 | RVA: 0x00287E10 | VA: 0x00687E10 | address: VERIFIED
// 1.1.0 FO: 0x00287490 | RVA: 0x00288090 | VA: 0x00688090 | code: same
// called by: knife_r2_fire, knife_r2_set, pl0a_wep07_r2_set, pl0a_wep07_r3_ready10, wep02_r2_fire, wep02_r2_set, wep07_r2_set, wep07_r3_fire10 (+15 more)
//======================================================================
void __cdecl PlWepLockCtrl(cPlayer *pEm, uint8_t PlWepLockRandFlag)
{
  double v2; // st7
  double v3; // st7
  double v4; // st6
  BOOL v5; // eax
  bool v6; // zf
  double v7; // st6
  double v8; // st5
  float *p_deltaTime_70; // ecx
  double v10; // st4
  double v11; // st2
  double v12; // st3
  double v13; // st7
  double m_Val1_4; // st2
  double v15; // st3
  double v16; // st2
  double v17; // st2
  double v18; // st3
  double v19; // rtt
  double v20; // st3
  double v21; // st6
  double v22; // st5
  double y; // st7
  double v24; // st2
  double v25; // st1
  double v26; // rt0
  double v27; // st5
  double m_Delay_8; // st7
  uint8_t mflag; // [esp+10h] [ebp-14h]
  float ang_x; // [esp+14h] [ebp-10h] BYREF
  float v31; // [esp+18h] [ebp-Ch]
  float v32; // [esp+1Ch] [ebp-8h]
  float v33; // [esp+20h] [ebp-4h]

  if ( WPadMode != 1 || !PlWepLockCtrlUsePoint(pEm) )
  {
    v2 = 1.0;
    switch ( PlGetWeaponNo() )
    {
      case 4u:
        v32 = 0.062831856;
        v31 = 1.5;
        v2 = 1.2;
        goto LABEL_17;
      case 7u:
        v32 = 0.10471976;
        v2 = 0.80000001;
        goto LABEL_16;
      case 8u:
        v32 = 0.052359879;
        v2 = 0.89999998;
        goto LABEL_16;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
        v32 = 0.0065449849;
        v2 = 1.15;
        goto LABEL_16;
      case 0xDu:
        v4 = 0.0065449849;
        goto LABEL_15;
      case 0xEu:
      case 0x13u:
        if ( pG->weapon_type_4FC1 )
          goto LABEL_10;
        goto LABEL_14;
      case 0x10u:
        v3 = 0.10471976;
        goto LABEL_11;
      case 0x16u:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
      case 0x29u:
LABEL_10:
        v3 = 0.0065449849;
LABEL_11:
        v32 = v3;
        v31 = 1.2;
        v2 = 1.5;
        goto LABEL_17;
      case 0x21u:
        v32 = 0.10471976;
        v2 = 1.04;
        goto LABEL_16;
      default:
LABEL_14:
        v4 = 0.20943952;
LABEL_15:
        v32 = v4;
LABEL_16:
        v31 = v2;
LABEL_17:
        ang_x = v2;
        if ( WPadMode == 1 )
          v32 = flt_866C20;
        v5 = 0;
        if ( WPadMode != 1 )
          v5 = (Joy[0].on_14 & 0xF) != 0;
        if ( Joy[0].leftStick_X_0 || Joy[0].leftStick_Y_4 || v5 )
        {
          if ( repCtr_1354 < 7.0 )
            repCtr_1354 = repCtr_1354 + pG->deltaTime_70;
        }
        else
        {
          repCtr_1354 = 0.0;
        }
        mflag = 0;
        if ( !joyKamae() && !joyLKamae() )
          goto LABEL_76;
        v6 = (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0;
        v33 = 0.0;
        v7 = repCtr_1354;
        if ( v6 )
        {
          if ( (Joy[0].on_14 & 8) != 0 )
            v33 = v7 * 0.03500000014901161 / 7.0 * pG->deltaTime_70 + 0.0;
          v8 = 7.0;
          if ( (Joy[0].on_14 & 4) != 0 )
            v33 = v33 - 0.03500000014901161 * v7 / 7.0 * pG->deltaTime_70;
          p_deltaTime_70 = &pG->deltaTime_70;
          v12 = 200.0;
          v11 = (double)Joy[0].leftStick_Y_4 * ang_x * v7 * 0.1500000059604645 / 200.0 / 10.0 * pG->deltaTime_70 + v33;
          v10 = 10.0;
        }
        else
        {
          if ( (Joy[0].on_14 & 8) != 0 )
            v33 = 0.0 - v7 * 0.03500000014901161 / 7.0 * pG->deltaTime_70;
          v8 = 7.0;
          if ( (Joy[0].on_14 & 4) != 0 )
            v33 = 0.03500000014901161 * v7 / 7.0 * pG->deltaTime_70 + v33;
          p_deltaTime_70 = &pG->deltaTime_70;
          v10 = 10.0;
          v11 = v33 - (double)Joy[0].leftStick_Y_4 * ang_x * v7 * 0.1500000059604645 / 200.0 / 10.0 * pG->deltaTime_70;
          v12 = 200.0;
        }
        v33 = v11;
        v13 = v12;
        if ( m3r.m_Val0_0 > 0.0 )
          v33 = v33 * 0.800000011920929;
        if ( 0.0 != v33 )
          mflag = 1;
        m3r.m_Val1_4 = v33 + m3r.m_Val1_4;
        m_Val1_4 = m3r.m_Val1_4;
        if ( m3r.m_Delay_8 == 0.0 )
          m3r.m_Val0_0 = m3r.m_Val1_4;
        if ( m_Val1_4 >= -1.0 )
        {
          if ( m_Val1_4 > 1.0 )
          {
            m3r.m_Val1_4 = 1.0;
            m_Val1_4 = (float)1.0;
          }
        }
        else
        {
          m3r.m_Val1_4 = -1.0;
          m_Val1_4 = (float)-1.0;
        }
        if ( 0.0 == m3r.m_Delay_8 )
          m3r.m_Val0_0 = m_Val1_4;
        v33 = 0.0;
        if ( (Joy[0].on_14 & 2) != 0 )
          v33 = 0.0 - *p_deltaTime_70 * 0.02999999932944775;
        if ( (Joy[0].on_14 & 1) != 0 )
          v33 = 0.02999999932944775 * *p_deltaTime_70 + v33;
        v15 = 20.0;
        v33 = v33 - (double)Joy[0].leftStick_X_0 * v7 * 3.141592741012573 / v10 / v13 / 20.0 * *p_deltaTime_70;
        if ( 0.0 != v33 )
          mflag = 1;
        ang_x = v33 + pEm->m_Fwork0_448;
        v16 = ang_x;
        pEm->m_Fwork0_448 = ang_x;
        if ( g_QlocMosueAiming && (unsigned int)iLastUsedController <= ControllerType_Mouse )
        {
          pEm->m_Fwork0_448 = v32;
          if ( (Joy[0].on_14 & 1) != 0 )
          {
            v17 = v31;
            pEm->ang_A0.y = v31 * 3.141592741012573 * v7 / 80.0 / v8 * pG->deltaTime_70 + pEm->ang_A0.y;
          }
          else
          {
            v18 = v31;
            pEm->ang_A0.y = pEm->ang_A0.y
                          - (double)Joy[0].leftStick_X_0
                          * v31
                          * v7
                          * 3.141592741012573
                          / 10.0
                          / v13
                          / 20.0
                          * pG->deltaTime_70;
            v8 = 7.0;
            v17 = v18;
            v15 = 20.0;
          }
          pEm->m_Fwork0_448 = -v32 * 0.800000011920929;
          if ( (Joy[0].on_14 & 2) != 0 )
          {
            pEm->ang_A0.y = pEm->ang_A0.y - v7 * (3.141592741012573 * v17) / 80.0 / v8 * pG->deltaTime_70;
            goto LABEL_76;
          }
          v19 = v15;
          v20 = v7 * (v17 * (double)Joy[0].leftStick_X_0);
          v21 = v19;
          v22 = 3.141592741012573 * v20 / 10.0 / v13;
          y = pEm->ang_A0.y;
          goto LABEL_73;
        }
        if ( v32 >= v16 )
        {
          v24 = v31;
        }
        else
        {
          v24 = v31;
          pEm->m_Fwork0_448 = v32;
          if ( (Joy[0].on_14 & 1) != 0 )
          {
            pEm->ang_A0.y = v24 * 3.141592741012573 * v7 / 80.0 / v8 * pG->deltaTime_70 + pEm->ang_A0.y;
          }
          else
          {
            pEm->ang_A0.y = pEm->ang_A0.y
                          - (double)Joy[0].leftStick_X_0
                          * v24
                          * v7
                          * 3.141592741012573
                          / 10.0
                          / v13
                          / 20.0
                          * pG->deltaTime_70;
            v8 = 7.0;
          }
        }
        v25 = -v32 * 0.800000011920929;
        if ( pEm->m_Fwork0_448 < v25 )
        {
          pEm->m_Fwork0_448 = v25;
          if ( (Joy[0].on_14 & 2) != 0 )
          {
            y = pEm->ang_A0.y;
            v26 = v8;
            v27 = v7 * (3.141592741012573 * v24);
            v21 = v26;
            v22 = v27 / 80.0;
LABEL_73:
            pEm->ang_A0.y = y - v22 / v21 * pG->deltaTime_70;
            goto LABEL_76;
          }
          pEm->ang_A0.y = pEm->ang_A0.y
                        - 3.141592741012573
                        * (v7
                         * (v24
                          * (double)Joy[0].leftStick_X_0))
                        / 10.0
                        / v13
                        / 20.0
                        * pG->deltaTime_70;
        }
LABEL_76:
        ang_x = m3r.m_Val0_0;
        PlWepLockRand(pEm, mflag, &ang_x, &pEm->m_Fwork0_448);
        m3r.m_Val1_4 = ang_x;
        m_Delay_8 = m3r.m_Delay_8;
        if ( 0.0 == m3r.m_Delay_8 )
          m3r.m_Val0_0 = ang_x;
        if ( (pG->Flags_DEBUG_2_68 & DBG_PL_LOCK_FOLLOW) != 0 && lockCtr )
        {
          PlWepAutoTrack(pEm, 0.029999999, 1u);
          m_Delay_8 = m3r.m_Delay_8;
        }
        m3r.m_Val0_0 = m_Delay_8 * m3r.m_Val0_0 + (1.0 - m_Delay_8) * m3r.m_Val1_4;
        cMot3::move(&mot3, m3r.m_Val0_0);
        if ( !g_QlocMosueAiming || (unsigned int)iLastUsedController >= ControllerType_XInput )
          cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
        break;
    }
  }
}
// 866C1C: using guessed type float repCtr_1354;
// 866C20: using guessed type float flt_866C20;
// E224B0: using guessed type int WPadMode;
// E22868: using guessed type char g_QlocMosueAiming;

//======================================================================
// PlReLockCheck
// FO: 0x00287B20 | RVA: 0x00288720 | VA: 0x00688720 | address: VERIFIED
// 1.1.0 FO: 0x00287DA0 | RVA: 0x002889A0 | VA: 0x006889A0 | code: same
// called by: nobody found
//======================================================================
bool __cdecl PlReLockCheck(cPlayer *pEm)
{
  cPlayer *v2; // esi
  cEm *v3; // eax

  if ( (Key.btn_trg_20.lo & LO_KEY_RELOCKON) != 0 )
    return cPlWep::lockNext(pEm->Wep_7D8) != 0;
  if ( (Joy[0].trg_18 & JOY_RS_RIGHT) != 0 )
  {
    v2 = pEm;
    v3 = cPlWep::lockRight(pEm->Wep_7D8);
  }
  else if ( (Joy[0].trg_18 & JOY_RS_LEFT) != 0 )
  {
    v2 = pEm;
    v3 = cPlWep::lockLeft(pEm->Wep_7D8);
  }
  else
  {
    if ( (Joy[0].trg_18 & JOY_RS_DOWN) == 0 )
      return 0;
    v2 = pEm;
    v3 = cPlWep::lockBack(pEm->Wep_7D8);
  }
  return v3 && v2->m_pEm_558;
}

//======================================================================
// KeyRepCheck_0
// FO: 0x00287BD0 | RVA: 0x002887D0 | VA: 0x006887D0 | address: VERIFIED
// 1.1.0 FO: 0x00287E50 | RVA: 0x00288A50 | VA: 0x00688A50 | code: same
// called by: AdasReport_selectState_3038F0, FileSelect::move, MovieBrowser_handleListInput_3CB990, cCard::dataSelect, cQlocLeaderboards::a_9E4E40, stageSelect, titleSub
//======================================================================
bool __cdecl KeyRepCheck_0(KEY_BTNS a1)
{
  return (a1 & *(_QWORD *)&Key.btn_rep_30) != 0;
}

//======================================================================
// compare_288800
// FO: 0x00287C00 | RVA: 0x00288800 | VA: 0x00688800 | address: VERIFIED
// 1.1.0 FO: 0x00287E80 | RVA: 0x00288A80 | VA: 0x00688A80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_288800(_BYTE *this, unsigned __int8 a2)
{
  return (*(this + 4) & 1) != 0 && *(this + 5) == a2;
}

//======================================================================
// compare_288830
// FO: 0x00287C30 | RVA: 0x00288830 | VA: 0x00688830 | address: VERIFIED
// 1.1.0 FO: 0x00287EB0 | RVA: 0x00288AB0 | VA: 0x00688AB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_288830(_BYTE *this)
{
  return (*(this + 4) & 1) == 0;
}

//======================================================================
// get_dword_this_18_288AC0
// FO: 0x00287C40 | RVA: 0x00288840 | VA: 0x00688840 | address: VERIFIED
// 1.1.0 FO: 0x00287EC0 | RVA: 0x00288AC0 | VA: 0x00688AC0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_18_288AC0(_DWORD *this)
{
  return *(this + 6);
}

//======================================================================
// zeroInit_288850
// FO: 0x00287C50 | RVA: 0x00288850 | VA: 0x00688850 | address: VERIFIED
// 1.1.0 FO: 0x00287ED0 | RVA: 0x00288AD0 | VA: 0x00688AD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall zeroInit_288850(_BYTE *this)
{
  *this = 0;
}

//======================================================================
// sub_288860
// FO: 0x00287C60 | RVA: 0x00288860 | VA: 0x00688860 | address: VERIFIED
// 1.1.0 FO: 0x00287EE0 | RVA: 0x00288AE0 | VA: 0x00688AE0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_288860(float *this, float a2)
{
  *(this + 5) = *(this + 3) + a2;
}

//======================================================================
// sub_288880
// FO: 0x00287C80 | RVA: 0x00288880 | VA: 0x00688880 | address: VERIFIED
// 1.1.0 FO: 0x00287F00 | RVA: 0x00288B00 | VA: 0x00688B00 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_288880(float *this, float a2)
{
  *(this + 6) = *(this + 4) + a2;
}

//======================================================================
// check_even_flag
// FO: 0x00287CA0 | RVA: 0x002888A0 | VA: 0x006888A0 | address: VERIFIED
// 1.1.0 FO: 0x00287F20 | RVA: 0x00288B20 | VA: 0x00688B20 | code: same
// called by: nobody found
//======================================================================
// Check if first bit is 0 (even flag check)
bool __thiscall check_even_flag(_BYTE *this)
{
  return (*this & 1) == 0;
}

//======================================================================
// sub_2888B0
// FO: 0x00287CB0 | RVA: 0x002888B0 | VA: 0x006888B0 | address: VERIFIED
// 1.1.0 FO: 0x00287F30 | RVA: 0x00288B30 | VA: 0x00688B30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_2888B0(_BYTE *this)
{
  return *(this + 0x21) & 1;
}

//======================================================================
// clear1Fields_2888C0
// FO: 0x00287CC0 | RVA: 0x002888C0 | VA: 0x006888C0 | address: VERIFIED
// 1.1.0 FO: 0x00287F40 | RVA: 0x00288B40 | VA: 0x00688B40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall clear1Fields_2888C0(_BYTE *this)
{
  *(this + 0x21) = 0;
}

//======================================================================
// sub_2888D0
// FO: 0x00287CD0 | RVA: 0x002888D0 | VA: 0x006888D0 | address: VERIFIED
// 1.1.0 FO: 0x00287F50 | RVA: 0x00288B50 | VA: 0x00688B50 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_2888D0(_BYTE *this)
{
  *(this + 0x21) = 1;
}

//======================================================================
// sub_2888E0
// FO: 0x00287CE0 | RVA: 0x002888E0 | VA: 0x006888E0 | address: VERIFIED
// 1.1.0 FO: 0x00287F60 | RVA: 0x00288B60 | VA: 0x00688B60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_2888E0(_BYTE *this)
{
  *(this + 0x21) = 2;
}

//======================================================================
// field_get_4_2888F0
// FO: 0x00287CF0 | RVA: 0x002888F0 | VA: 0x006888F0 | address: VERIFIED
// 1.1.0 FO: 0x00287F70 | RVA: 0x00288B70 | VA: 0x00688B70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_4_2888F0(_BYTE *this)
{
  return *(this + 4);
}

//======================================================================
// field_get_5_288900
// FO: 0x00287D00 | RVA: 0x00288900 | VA: 0x00688900 | address: VERIFIED
// 1.1.0 FO: 0x00287F80 | RVA: 0x00288B80 | VA: 0x00688B80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_5_288900(_BYTE *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_0_288910
// FO: 0x00287D10 | RVA: 0x00288910 | VA: 0x00688910 | address: VERIFIED
// 1.1.0 FO: 0x00287F90 | RVA: 0x00288B90 | VA: 0x00688B90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_288910(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// field_get_1_288920
// FO: 0x00287D20 | RVA: 0x00288920 | VA: 0x00688920 | address: VERIFIED
// 1.1.0 FO: 0x00287FA0 | RVA: 0x00288BA0 | VA: 0x00688BA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_1_288920(_DWORD *this)
{
  return *(this + 1);
}

//======================================================================
// get_dword_this_14_288BB0
// FO: 0x00287D30 | RVA: 0x00288930 | VA: 0x00688930 | address: VERIFIED
// 1.1.0 FO: 0x00287FB0 | RVA: 0x00288BB0 | VA: 0x00688BB0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_288BB0(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// dynInit_flt_866BBC_plusPi_6FDF80
// FO: 0x006FD380 | RVA: 0x006FDF80 | VA: 0x00AFDF80 | address: VERIFIED
// 1.1.0 FO: 0x006FE6D0 | RVA: 0x006FF2D0 | VA: 0x00AFF2D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_866BBC_plusPi_6FDF80()
{
  flt_866BBC = flt_80B020 + 3.141592741012573;
}
// 80B020: using guessed type float flt_80B020;
// 866BBC: using guessed type float flt_866BBC;

