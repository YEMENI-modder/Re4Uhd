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
// call: __thiscall
//======================================================================
cPlWep *cPlWep::cPlWep(cPlWep *this)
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
// does: Sets the equipped weapon number and type and starts reading the weapon's files.
// call: __thiscall
//======================================================================
void cPlayer::weaponLoad(cPlayer *this, uint32_t wep_id, uint32_t wep_type)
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
void GetPlWepDir2(cPlayer *pPl, Vec *pDir)
{
  cParts *PartsPtr;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  Vec src;

  PartsPtr = cModel::getPartsPtr(pPl, 0xA);
  src.x = -1.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
  src2 = src.z * src.z + src.x * src.x;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  pDir->x = -atan2fRet;
  atan2fRet2 = atan2f(src.z, src.x);
  pDir->y = atan2fRet2;
  pDir->z = 0.0;
}

//======================================================================
// PlWepHitCheck
// FO: 0x002822C0 | RVA: 0x00282EC0 | VA: 0x00682EC0 | address: VERIFIED
// 1.1.0 FO: 0x00282540 | RVA: 0x00283140 | VA: 0x00683140 | code: same
// called by: nobody found
// does: Applies a shot to the enemies in its path. The switch on `weapon_no` sets how many enemies one shot can hit (most weapons 1, magnums 3, rifles 5).
//======================================================================
int PlWepHitCheck(cPlayer *pPl, Vec *pBox, uint16_t weapon_no, uint32_t flag)
{
  uint32_t num2;
  int result;
  int v6;
  int v7;
  cEm *em;
  cDmgInfo *p_m_DmgInfo;
  uint8_t id2;
  uint32_t result2;
  Vec ab;
  TARGET_WK pTbl[20];

  PSVECAdd(pBox, pBox + 1, &ab);
  PSVECAdd(pBox + 4, &ab, &ab);
  PSVECAdd(pBox + 5, &ab, &ab);
  PSVECScale(&ab, &ab, 0.25);
  switch ( weapon_no )
  {
    case WEP_PUNISHER_FN57:
      num2 = 2;
      if ( pG->weapon_lv_power_4FC3 >= 6u )
        goto LABEL_3;
      break;
    case WEP_BROKEN_BUTTERFLY:
    case WEP_KILLER7:
      num2 = 3;
      break;
    case WEP_RIFLE:
    case WEP_RIFLE_SEMI_AUTO:
    case WEP_HANDCANNON:
LABEL_3:
      num2 = 5;
      break;
    case WEP_ROCKET_LAUNCHER_SPECIAL:
    case WEP_KNIFE:
    case 0x12:
    case WEP_HAND_GRENADE:
    case 0x14:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case 0x2D:
      num2 = 0x14;
      break;
    default:
      num2 = 1;
      break;
  }
  if ( flag )
    num2 *= 3;
  if ( num2 > 0x14 )
    num2 = 0x14;
  result = GetWepTargetList(pBox, &ab, pTbl, num2, weapon_no);
  v6 = 0;
  result2 = result;
  if ( result )
  {
    v7 = weapon_no - 9;
    while ( 1 )
    {
      em = pTbl[v6].em_0;
      p_m_DmgInfo = &em->m_DmgInfo_328;
      switch ( v7 )
      {
        case 0:
        case 1:
          id2 = em->id_100;
          if ( (id2 == 3 || id2 == 4) && v6 )
            goto LABEL_29;
          goto LABEL_20;
        case 0xB:
        case 0xE:
          if ( em->id_100 != EM_ASHLEY )
            goto LABEL_20;
          goto LABEL_29;
        default:
LABEL_20:
          if ( (p_m_DmgInfo->m_Flag_4 & 1) == 0 )
          {
            cDmgInfo::set_0(p_m_DmgInfo, 0, 0xAu, weapon_no, &ab, pTbl[v6].yarare_4->len_28, pTbl[v6].yarare_4);
            if ( flag == 1 || flag == 2 )
              p_m_DmgInfo->m_Flag_4 |= 2u;
            if ( flag == 3 )
              p_m_DmgInfo->m_Flag_4 |= 0x10u;
          }
          if ( weapon_no == WEP_PUNISHER_FN57 && pTbl[v6].em_0->id_100 == 3 && pG->subCostume_4FCB == 2 )
            return result2;
LABEL_29:
          if ( ++v6 >= result2 )
            return result2;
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
// does: Applies an explosion to every target within radius `r` of a position.
//======================================================================
int PlWepHitCheck3(Vec *pPos, uint16_t weapon_no, float r, uint32_t max)
{
  uint32_t max2;
  uint32_t WepTargetListBomb;
  int v6;
  cEm *em;
  cDmgInfo *p_m_DmgInfo;
  uint8_t id2;
  uint32_t WepTargetListBomb2;
  TARGET_WK pTbl[20];

  max2 = max;
  if ( max > 0x14 )
    max2 = 0x14;
  WepTargetListBomb = GetWepTargetListBomb(pPos, r, pTbl, max2, weapon_no, 0);
  v6 = 0;
  WepTargetListBomb2 = WepTargetListBomb;
  if ( WepTargetListBomb )
  {
    while ( 1 )
    {
      em = pTbl[v6].em_0;
      p_m_DmgInfo = &em->m_DmgInfo_328;
      if ( weapon_no < WEP_RIFLE )
        goto LABEL_12;
      if ( weapon_no <= WEP_RIFLE_SEMI_AUTO )
        break;
      if ( weapon_no != 0x14 || em->id_100 != EM_ASHLEY )
        goto LABEL_12;
LABEL_14:
      if ( ++v6 >= WepTargetListBomb )
        return WepTargetListBomb;
    }
    id2 = em->id_100;
    if ( (id2 == 3 || id2 == 4) && v6 )
      goto LABEL_14;
LABEL_12:
    if ( (p_m_DmgInfo->m_Flag_4 & 1) == 0 )
    {
      cDmgInfo::set_0(p_m_DmgInfo, 0, 0xAu, weapon_no, pPos, pTbl[v6].yarare_4->len_28, pTbl[v6].yarare_4);
      WepTargetListBomb = WepTargetListBomb2;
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
int CalcPlWepAimVecLimit(Vec *vec2, Vec *vec3, Vec *vec4, float a4)
{
  float z;
  float x;
  float y;
  float v7;
  double v8;
  float v9;
  int result;
  float pSVECMagRet;
  float pSVECDotProductRet;
  float acosRet;
  float scale;
  Vec a;
  Vec dst;
  Vec b;
  Vec ab;

  b = *vec3;
  ab.x = vec4->x;
  z = vec4->z;
  ab.y = vec4->y;
  x = vec3->x;
  ab.z = z;
  y = vec3->y;
  dst.x = x;
  v7 = vec3->z;
  dst.y = y;
  dst.z = v7;
  pSVECMagRet = PSVECMag(&b);
  v8 = 0.0;
  if ( pSVECMagRet > 0.0 )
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
    pSVECDotProductRet = PSVECDotProduct(&b, &ab);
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
      scale = a4 / acosRet;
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
      PSVECScale(&ab, &dst, pSVECMagRet);
    }
  }
  v9 = dst.y;
  result = LODWORD(dst.z);
  vec2->x = dst.x;
  vec2->y = v9;
  LODWORD(vec2->z) = result;
  return result;
}

//======================================================================
// cPlWep::getAngle
// FO: 0x00282970 | RVA: 0x00283570 | VA: 0x00683570 | address: VERIFIED
// 1.1.0 FO: 0x00282BF0 | RVA: 0x002837F0 | VA: 0x006837F0 | code: same
// called by: cSubChar::moveBehind
// does: Returns the current vertical aim position while the player is aiming, otherwise 0.
// call: __thiscall
//======================================================================
float cPlWep::getAngle(cPlWep *this)
{
  uint8_t r_no_1;

  if ( pPL->r_no_0_FC )
    return 0.0;
  r_no_1 = pPL->r_no_1_FD;
  if ( r_no_1 != 6 && r_no_1 != 0xB )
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
bool IsUsePointWep()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF || byte_71E6E8[PlGetWeaponNo()] != 0;
}

//======================================================================
// cPlWep::move
// FO: 0x002829F0 | RVA: 0x002835F0 | VA: 0x006835F0 | address: VERIFIED
// 1.1.0 FO: 0x00282C70 | RVA: 0x00283870 | VA: 0x00683870 | code: same
// called by: cPlayer::move, pl_R0_Boat
// call: __thiscall
//======================================================================
void cPlWep::move(cPlWep *this)
{
  if ( this->m_pWep_34 )
    this->m_pWep_34->matUpdate(this->m_pWep_34);
}

//======================================================================
// cPlWep::getMarkerPos
// FO: 0x00282A10 | RVA: 0x00283610 | VA: 0x00683610 | address: VERIFIED
// 1.1.0 FO: 0x00282C90 | RVA: 0x00283890 | VA: 0x00683890 | code: same
// called by: Filter08Trans
// does: Returns the position the weapon points at, if the player is ready to fire.
// call: __thiscall
//======================================================================
BOOL cPlWep::getMarkerPos(cPlWep *this, Vec *pPos)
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
// does: Ends the reload state of the current weapon.
// call: __thiscall
//======================================================================
void cPlWep::endReload(cPlWep *this)
{
  if ( this->m_pWep_34 )
    this->m_pWep_34->endReload(this->m_pWep_34, 0);
}

//======================================================================
// cPlWep::setTrans
// FO: 0x00282AC0 | RVA: 0x002836C0 | VA: 0x006836C0 | address: VERIFIED
// 1.1.0 FO: 0x00282D40 | RVA: 0x00283940 | VA: 0x00683940 | code: same
// called by: EndPlDamage, PlSetHand, R219_toroko_go, R219_toroko_ret, R30f_ride, R318ExecSitEnd, R318ExecSitMain, R334_ride_mb (+46 more)
// call: __thiscall
//======================================================================
void cPlWep::setTrans(cPlWep *this, bool on_off, uint32_t flag)
{
  cObjWep *pWep;
  char flag2;
  cObjWep *pWepHand;

  pWep = this->m_pWep_34;
  if ( pWep )
  {
    switch ( pG->weapon_no_4FC0 )
    {
      case WEP_ROCKET_LAUNCHER_SPECIAL:
        flag2 = 1;
        goto LABEL_5;
      case WEP_HAND_GRENADE:
      case WEP_INCENDIARY_GRENADE:
      case WEP_FLASH_GRENADE:
      case WEP_CHICKEN_EGG:
      case WEP_BROWN_CHICKEN_EGG:
      case WEP_GOLD_CHICKEN_EGG:
        flag2 = flag;
LABEL_5:
        if ( (flag2 & 1) != 0 )
          goto LABEL_6;
        goto LABEL_7;
      default:
LABEL_6:
        cObjWep::setDisp(pWep, 2, on_off);
LABEL_7:
        pWepHand = this->m_pWepHand_38;
        if ( pWepHand )
          cObjWep::setDisp(pWepHand, 2, on_off);
        break;
    }
  }
}

//======================================================================
// rangeDist
// FO: 0x00282B60 | RVA: 0x00283760 | VA: 0x00683760 | address: VERIFIED
// 1.1.0 FO: 0x00282DE0 | RVA: 0x002839E0 | VA: 0x006839E0 | code: same
// called by: cPlWep::lockInit_AutoKnife, searchLockEm
// does: Returns the distance from a position to an enemy's aiming point, used to rank lock-on targets.
//======================================================================
float rangeDist(Vec *pPos, cEm *pEm, float range_limit, bool use_alt_target_parts_mb)
{
  cParts *PartsPtr;
  Vec *p_target_offset1;
  double Distance;
  double v8;
  char v9;
  bool flag;
  char v11;
  bool flag2;
  char v13;
  double Distance2;
  bool flag3;
  bool flag4;
  float XZAngleLocal;
  float v19;
  float Distance_0;
  Vec dst;

  if ( (dword_866BCC & 1) == 0 )
  {
    dword_866BCC |= 1u;
    flt_866BC8 = 0.87266463;
  }
  if ( use_alt_target_parts_mb )
  {
    PartsPtr = cModel::getPartsPtr(pEm, pEm->target_parts1_404);
    p_target_offset1 = &pEm->target_offset1_3F8;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(pEm, (uint8_t)pEm->target_parts0_394);
    p_target_offset1 = &pEm->target_offset0_388;
  }
  PSMTXMultVec(PartsPtr->mat_C, p_target_offset1, &dst);
  Distance_0 = GetDistance_0(pPos, &dst);
  if ( 0.0 == range_limit )
    range_limit = 100000000.0;
  Distance = Distance_0;
  if ( range_limit >= (double)Distance_0 )
  {
    if ( Distance <= 225000000.0 )
    {
      XZAngleLocal = GetXZAngleLocal(pPos, &dst, pPL->ang_A0.y);
      v8 = XZAngleLocal;
      if ( XZAngleLocal < 0.0 )
      {
        v19 = -v8;
        v8 = v19;
      }
      flag = flt_866BC8 < v8;
      v11 = 0;
      flag2 = flt_866BC8 == v8;
      v13 = v9;
      Distance2 = Distance_0;
      flag3 = Distance_0 < 16000000.0;
      flag4 = Distance_0 == 16000000.0;
      if ( (v13 & 0x41) != 0 )
      {
        if ( flag3 || flag4 )
          return Distance2 + 1.0e10;
        else
          return Distance2 + 8.9999998976e10;
      }
      else
      {
        if ( !flag3 && !flag4 )
          return Distance2 + 4.0e10;
        return Distance_0;
      }
    }
    else
    {
      return Distance + 1.6e11;
    }
  }
  else
  {
    return 1.0e12;
  }
}
// 283B0F: variable 'v9' is possibly undefined

//======================================================================
// lockEmCk
// FO: 0x00282D90 | RVA: 0x00283990 | VA: 0x00683990 | address: VERIFIED
// 1.1.0 FO: 0x00283010 | RVA: 0x00283C10 | VA: 0x00683C10 | code: same
// called by: cPlWep::lockBack, searchLockEm
// does: Tells whether an enemy can be locked on: alive, active, not excluded, and with a clear line of sight.
// call: bool __usercall lockEmCk@<al>(cEm *pEm@<ecx>, Vec *pPos@<edi>)
//======================================================================
bool lockEmCk(cEm *pEm, Vec *pPos)
{
  UNIT_BE_FLAG be_flag;
  uint8_t id2;
  cParts *PartsPtr;
  Vec dst;

  be_flag = pEm->be_flag_4;
  if ( (be_flag & 0x201) != 1
    || (be_flag & 0x20) == 0
    || pEm->id_100 < 0x10u
    || pEm->hp_324 <= 0
    || cEm::checkStatus(pEm, EM_STATUS_LOCKOFF)
    || !cEm::checkStatus(pEm, EM_STATUS_ACTIVE)
    || !pEm->childParts_F4 )
  {
    return 0;
  }
  id2 = pEm->id_100;
  if ( (id2 == 0x53 || id2 == 0x51) && !Front_check(pPL, pEm, 1.0471976) )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, (uint8_t)pEm->target_parts0_394);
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
// call: __thiscall
//======================================================================
void cPlWep::lockMove_AutoKnife(cPlWep *this)
{
  cPlayer *player;
  cEm *pEm;
  float x;
  cParts *PartsPtr;
  double v6;
  float ang_y;
  float v8;
  float v9;
  Vec dst;
  Vec vec2;

  player = pPL;
  pEm = pPL->m_pEm_558;
  pPL->m_pEm_558 = 0;
  if ( pEm )
  {
    if ( cEm::checkStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT) )
    {
      if ( this->m_LockTime_40 )
      {
        if ( this->field_42 > 0 )
        {
          x = player->pos_94.x;
          player->m_pEm_558 = pEm;
          vec2.x = x;
          vec2.y = player->pos_94.y;
          vec2.z = player->pos_94.z;
          PartsPtr = cModel::getPartsPtr(pEm, pEm->target_parts1_404);
          PSMTXMultVec(PartsPtr->mat_C, &pEm->target_offset1_3F8, &dst);
          dst.y = 0.0;
          vec2.y = 0.0;
          if ( GetDistance3(&vec2, &dst) > 400.0 )
          {
            ang_y = player->m_Fwork0_448 + player->ang_A0.y;
            v8 = Muku(&vec2, &dst, ang_y, 3.1415927);
            v6 = 0.52359879;
            if ( v8 > 0.52359879 || (v6 = -0.52359879, v8 < -0.52359879) )
              v8 = v6;
            v9 = player->ang_A0.y + v8;
            player->ang_A0.y = v9;
            player->ang_A0.y = LIMIT_ANGLE(v9);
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
// call: BOOL __usercall cnCkSub@<eax>(Vec *pPlPos@<esi>, Vec *pNorm@<edi>, float sideDist, Vec *rPos, Vec *rAng)
//======================================================================
BOOL cnCkSub(Vec *pPlPos, Vec *pNorm, float sideDist, Vec *rPos, Vec *rAng)
{
  float y;
  float z;
  float x;
  float v9;
  float v10;
  Vec ab;
  Vec a;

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

//======================================================================
// PlWepLockRandInit
// FO: 0x002834A0 | RVA: 0x002840A0 | VA: 0x006840A0 | address: VERIFIED
// 1.1.0 FO: 0x00283720 | RVA: 0x00284320 | VA: 0x00684320 | code: same
// called by: wep11_r2_set
//======================================================================
void PlWepLockRandInit()
{
  lockRandCtr = 0.2;
}

//======================================================================
// PlWepLockRand
// FO: 0x002834B0 | RVA: 0x002840B0 | VA: 0x006840B0 | address: VERIFIED
// 1.1.0 FO: 0x00283730 | RVA: 0x00284330 | VA: 0x00684330 | code: same
// called by: PlWepLockCtrl, PlWepLockCtrlUsePoint, PlWepLockCtrl_AutoKnife, wep02_r3_fire00, wep07_r3_fire00, wep11_r3_fire00, wep13_r3_fire00, wep14_r3_fire00 (+4 more)
// does: Adds the random sway of the weapon to the aim direction.
//======================================================================
void PlWepLockRand(cPlayer *pEm, uint8_t mflag, float *ang_x, float *ang_y)
{
  cPlWep *Wep;
  float *pWep;
  GLOBAL_WK *game;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;

  Wep = pEm->Wep_7D8;
  *ang_x = *ang_x * 1.570796370506287;
  pWep = (float *)Wep->m_pWep_34;
  flt_866C0C = pWep[0xCD];
  flt_866C08 = pWep[0xCE];
  flt_866C04 = pWep[0xCF];
  flt_866C00 = pWep[0xD0];
  if ( (mflag & 1) != 0 )
  {
    Wep->m_CenterX_28 = *ang_x;
    Wep->m_CenterY_2C = *ang_y;
    *ang_x = *ang_x * 0.6366197546520227;
    return;
  }
  if ( (mflag & 2) != 0 )
  {
    *ang_x = fRand1_1() * flt_866C0C * lockRandCtr * pG->deltaTime_70 + Wep->m_CenterX_28;
    *ang_y = fRand1_1() * flt_866C08 * lockRandCtr * pG->deltaTime_70 + Wep->m_CenterY_2C;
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
  game = pG;
  *ang_x = flt_866BF8 * flt_866C04 * pG->deltaTime_70 + *ang_x;
  *ang_y = flt_866BF4 * flt_866C00 * game->deltaTime_70 + *ang_y;
  v7 = Wep->m_CenterX_28 + flt_866C0C;
  if ( *ang_x <= v7 )
  {
    v8 = flt_866C0C;
    v9 = Wep->m_CenterX_28 - flt_866C0C;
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
  v10 = Wep->m_CenterY_2C + v8;
  if ( *ang_y > v10 )
  {
    v11 = v10;
LABEL_13:
    *ang_y = v11;
    *ang_x = *ang_x * 0.6366197546520227;
    return;
  }
  v11 = Wep->m_CenterY_2C - v8;
  if ( *ang_y < v11 )
    goto LABEL_13;
  *ang_x = *ang_x * 0.6366197546520227;
}

//======================================================================
// setWaterShot
// FO: 0x002836F0 | RVA: 0x002842F0 | VA: 0x006842F0 | address: VERIFIED
// 1.1.0 FO: 0x00283970 | RVA: 0x00284570 | VA: 0x00684570 | code: same
// called by: nobody found
// call: void __usercall setWaterShot(Vec *pos@<esi>)
//======================================================================
void setWaterShot(Vec *pos)
{
  Vec *pow;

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
// does: Groups weapons by size (small, large, knife).
//======================================================================
PL_WEP_SIZE_GROUP GetWepSizeGroup(uint8_t wepId)
{
  PL_WEP_SIZE_GROUP result;

  switch ( wepId )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0xB:
    case 0xC:
    case 0x11:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1F:
    case 0x20:
    case 0x26:
    case 0x27:
    case 0x2A:
    case 0x2B:
      result = PL_WEP_SIZE_SMALL;
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x1E:
    case 0x21:
    case 0x28:
    case 0x29:
    case 0x2C:
    case 0x2E:
    case 0x30:
      result = PL_WEP_SIZE_LARGE;
      break;
    case 0x10:
    case 0x1A:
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
int isScreenPointWeapon(int a1)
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
// does: Tells whether the current weapon is a Red9 or TMP without its stock.
//======================================================================
BOOL isNoStockWeapon()
{
  uint8_t weapon_no;

  weapon_no = pG->weapon_no_4FC0;
  return (weapon_no == WEP_RED9 || weapon_no == WEP_TMP) && pG->weapon_type_4FC1 < 2u;
}

//======================================================================
// isHarpoonWeapon
// FO: 0x00283880 | RVA: 0x00284480 | VA: 0x00684480 | address: VERIFIED
// 1.1.0 FO: 0x00283B00 | RVA: 0x00284700 | VA: 0x00684700 | code: same
// called by: LockOnCursor::move
// does: Tells whether the player is using the boat harpoon.
//======================================================================
bool isHarpoonWeapon()
{
  uint8_t r_no_2;
  bool result;

  result = 0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF )
  {
    r_no_2 = pPL->r_no_2_FE;
    if ( r_no_2 == 0xA || r_no_2 == 0xB || r_no_2 == 4 || r_no_2 == 3 )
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
void PlWepLockCtrlHarpoon(cPlayer *player)
{
  cPlWaist *Waist;
  double v3;
  double v4;
  float a3;
  float Blend;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float setRet;
  float v20;
  float v21;

  v7 = WPadAimScreenY;
  if ( WPadAimScreenY < 40.0 )
    v7 = 40.0;
  if ( v7 > 400.0 )
    v7 = 400.0;
  Blend = player->m_Blend_550;
  v8 = v7 - 40.0;
  v9 = (v8 - 180.0) * 0.800000011920929;
  v10 = v9 * 0.005555555690079927;
  v11 = v10 * 319.9999952316285 * -1.0;
  player->m_Blend_550 = player->m_Blend_550 * 0.4000000059604645 + v11 * 0.6000000238418579;
  v12 = (WPadAimScreenX - 256.0) * 1.200000047683716;
  v13 = v12 * 0.00390625;
  v14 = -1.0 * v13 * 0.3926990926265717;
  player->m_BoatPlDir_564 = v14;
  if ( v14 > 0.3926990926265717 )
    player->m_BoatPlDir_564 = 0.39269909;
  if ( player->m_BoatPlDir_564 < -0.3926990926265717 )
    player->m_BoatPlDir_564 = -0.39269909;
  Waist = player->Waist_7E0;
  v15 = player->m_BoatPlDir_564 - Waist->field_4;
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
  setRet = cPlWaist::set(Waist, player->m_BoatPlDir_564, v18);
  a3 = -setRet;
  cPlNeck::setY(player->Neck_7DC, a3);
  v20 = player->m_Blend_550 - Blend;
  v21 = v20 * 0.00390625;
  cPlNeck::setX(player->Neck_7DC, v21);
}

//======================================================================
// field_set_2_284720
// FO: 0x00283B20 | RVA: 0x00284720 | VA: 0x00684720 | address: VERIFIED
// 1.1.0 FO: 0x00283DA0 | RVA: 0x002849A0 | VA: 0x006849A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void field_set_2_284720(float *this, float a2)
{
  *(this + 2) = a2;
}

//======================================================================
// copy2Fields_284730
// FO: 0x00283B30 | RVA: 0x00284730 | VA: 0x00684730 | address: VERIFIED
// 1.1.0 FO: 0x00283DB0 | RVA: 0x002849B0 | VA: 0x006849B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void copy2Fields_284730(float *this, float a2)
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
// call: __thiscall
//======================================================================
int sub_284750(uint8_t *this, int a2)
{
  char v3;
  int (__thiscall *v4)(uint8_t *, int); // edx
  int result; // eax

  v3 = *(this + 0x10);
  v4 = *(int (__thiscall **)(uint8_t *, int))(*(uint32_t *)this + 0x14);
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
// does: Destroys the objects of the equipped weapon and frees it.
// call: __thiscall
//======================================================================
void cPlayer::weaponRelease(cPlayer *this)
{
  cObj *pAlive;
  cObj *obj;
  bool flag;
  uint8_t DieTimelag;
  void (__thiscall *destroy)(cManager_cObj_ *__hidden, cObj *); // eax
  cPlWep *Wep_7D8; // edx
  uint8_t v8; // bl
  void (__thiscall *v9)(cManager_cObj_ *__hidden, cObj *); // edx
  cPlBody *Body_7E4; // eax
  cObjWep *m_pWep_34; // [esp-4h] [ebp-10h]
  cObjWep *m_pWepHand_38; // [esp-4h] [ebp-10h]

  pAlive = ObjMgr.m_pAlive_14;
  while ( pAlive )
  {
    obj = pAlive;
    flag = pAlive->id_100 == 0xA;
    pAlive = (cObj *)pAlive->pNext_8;
    if ( flag )
      cObjMgr::destroy(&ObjMgr, obj);
  }
  if ( this->Wep_7D8->m_pWep_34 )
  {
    DieTimelag = ObjMgr.m_DieTimelag_10;
    m_pWep_34 = this->Wep_7D8->m_pWep_34;
    destroy = ObjMgr.destroy;
    ObjMgr.m_DieTimelag_10 = 0;
    destroy(&ObjMgr, m_pWep_34);
    ObjMgr.m_DieTimelag_10 = DieTimelag;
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
      case 1:
        EspDataRelease(0x38u, 1, 1);
        break;
      case 2:
      case 3:
      case 0x12:
        EspDataRelease(0x39u, 1, 1);
        break;
      case 4:
        EspDataRelease(0x3Bu, 1, 1);
        break;
      case 5:
        EspDataRelease(0x3Cu, 1, 1);
        break;
      case 6:
        EspDataRelease(0x3Du, 1, 1);
        break;
      case 7:
      case 0x21:
        EspDataRelease(0x3Eu, 1, 1);
        break;
      case 8:
        EspDataRelease(0x3Fu, 1, 1);
        break;
      case 9:
        EspDataRelease(0x40u, 1, 1);
        break;
      case 0xA:
        EspDataRelease(0x47u, 1, 1);
        break;
      case 0xB:
      case 0x14:
        EspDataRelease(0x48u, 1, 1);
        break;
      case 0xC:
        EspDataRelease(0x49u, 1, 1);
        break;
      case 0xD:
        EspDataRelease(0x4Au, 1, 1);
        break;
      case 0xE:
        EspDataRelease(0x4Bu, 1, 1);
        break;
      case 0xF:
        EspDataRelease(0x4Cu, 1, 1);
        break;
      case 0x10:
        EspDataRelease(0x4Du, 1, 1);
        break;
      case 0x11:
        EspDataRelease(0x4Eu, 1, 1);
        break;
      case 0x13:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
        EspDataRelease(0x50u, 1, 1);
        break;
      case 0x1C:
      case 0x30:
        EspDataRelease(0x53u, 1, 1);
        break;
      case 0x2E:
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
// does: Clears the weapon animations and runs the equipped weapon's init function.
// call: __thiscall
//======================================================================
void cPlayer::weaponInit(cPlayer *this)
{
  uint32_t i;

  for ( i = 0; i <= 0x5E; ++i )
    this->m_MotTbl_46C[i] = 0;
  if ( WeaponInitFunc )
    WeaponInitFunc(this);
  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) == 0
    && (this->r_no_0_FC || this->r_no_1_FD != 0x11 || this->r_no_2_FE == 0x14) )
  {
    *(uint32_t *)&this->r_no_0_FC = 0x1000000;
    this->m_Frame_544 = 0.0;
    this->m_Hokan_549 = 0;
    this->stat_468 &= ~0x40u;
  }
  this->field_320 = 0;
  PlKnifeToWepReady = 0;
}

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
char hit_check_sight_island(float *a1, Vec *pPos3, Vec *pPos22, int a4, float *a5)
{
  float *v5;
  char v6;
  uint32_t v7;
  char *blockSize;
  Vec *vec2;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  float x;
  float x2;
  float y;
  float z;
  float r;
  float v21;
  Vec dst;
  Vec pCross;
  float inv[3][4];

  v5 = a1;
  v6 = 0;
  PSMTXInverse(pG->Camera_74.mat_0, inv);
  v7 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    do
    {
      blockSize = (char *)ObjMgr.m_Array_4 + v7 * ObjMgr.m_blockSize_C;
      if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x1C )
      {
        vec2 = (Vec *)(blockSize + 0x94);
        r = *((float *)blockSize + 0x2B) * 1800.0;
        PSMTXMultVec(inv, (const Vec *)(blockSize + 0x94), &dst);
        if ( *(float *)(a4 + 8) >= (double)dst.z )
        {
          if ( emLineCapsuleCrossCk(pPos3, pPos22, vec2, vec2, &pCross, r) )
          {
            v10 = pPos3->x - pCross.x;
            v11 = v10 * v10;
            v12 = pPos3->y - pCross.y;
            v13 = v11;
            v14 = pPos3->z - pCross.z;
            v21 = v12 * v12 + v13 + v14 * v14;
            if ( *a5 >= (double)v21 )
            {
              x = pCross.x;
              *a5 = v21;
              x2 = x;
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
    *v5 = x2;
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
// call: __thiscall
//======================================================================
float cPlWep::getPitch(cPlWep *this)
{
  uint8_t r_no_1;

  if ( pPL->r_no_0_FC )
    return 0.0;
  r_no_1 = pPL->r_no_1_FD;
  if ( r_no_1 != 6 && r_no_1 != 0xB )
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

//======================================================================
// cPlWep::lockRight
// FO: 0x00284730 | RVA: 0x00285330 | VA: 0x00685330 | address: VERIFIED
// 1.1.0 FO: 0x002849B0 | RVA: 0x002855B0 | VA: 0x006855B0 | code: same
// called by: PlReLockCheck
// call: __thiscall
//======================================================================
cEm *cPlWep::lockRight(cPlWep *this)
{
  cPlayer *player;
  Vec *p_world;
  cEm *result;
  cEm *em;
  cEm *pEm1;
  char id2;
  cParts *PartsPtr;
  float XZAngleLocal;
  cEm *pEm;
  int result2;
  float XZAngleLocal2;
  cEm *em2;
  Vec dst;

  player = pPL;
  pEm = pPL->m_pEm_558;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  XZAngleLocal2 = -6.2831855;
  result = 0;
  em = 0;
  em2 = 0;
  result2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      pEm1 = (cEm *)((char *)EmMgr.m_Array_4 + (uint32_t)result * EmMgr.m_blockSize_C);
      if ( pEm1 != pEm
        && (pEm1->be_flag_4 & 0x201) == 1
        && (pEm1->be_flag_4 & 0x20) != 0
        && pEm1->id_100 >= 0x10u
        && pEm1->hp_324 > 0 )
      {
        if ( !cEm::checkStatus(pEm1, (EM_STATUS)(pEm1->be_flag_4 & 0x201))
          && cEm::checkStatus(pEm1, EM_STATUS_ACTIVE)
          && pEm1->childParts_F4 )
        {
          if ( (id2 = pEm1->id_100, id2 != 0x53) && id2 != 0x51 || Front_check(pPL, pEm1, 1.0471976) )
          {
            PartsPtr = cModel::getPartsPtr(pEm1, (uint8_t)pEm1->target_parts0_394);
            PSMTXMultVec(PartsPtr->mat_C, &pEm1->target_offset0_388, &dst);
            if ( !cSatMgr::hitCheck(&EatMgr, p_world, &dst, 0, 0, SAT_TYPE_SMALL, 0) )
            {
              XZAngleLocal = GetXZAngleLocal(p_world, &pEm1->childParts_F4->cModel::world_70, player->ang_A0.y);
              if ( XZAngleLocal < 0.0 && XZAngleLocal2 < (double)XZAngleLocal )
              {
                XZAngleLocal2 = XZAngleLocal;
                em2 = pEm1;
              }
            }
          }
        }
        em = em2;
      }
      result = (cEm *)(result2 + 1);
      result2 = (int)result;
    }
    while ( (uint32_t)result < EmMgr.m_nArray_8 );
    result = em;
    if ( em )
      this->m_LockTime_40 = 0xA;
  }
  player->m_pEm_558 = em;
  return result;
}

//======================================================================
// cPlWep::lockLeft
// FO: 0x00284970 | RVA: 0x00285570 | VA: 0x00685570 | address: VERIFIED
// 1.1.0 FO: 0x00284BF0 | RVA: 0x002857F0 | VA: 0x006857F0 | code: same
// called by: PlReLockCheck
// call: __thiscall
//======================================================================
cEm *cPlWep::lockLeft(cPlWep *this)
{
  cPlayer *player;
  Vec *p_world;
  cEm *result;
  cEm *em;
  cEm *pEm1;
  char id2;
  cParts *PartsPtr;
  float XZAngleLocal;
  cEm *pEm;
  int result2;
  float XZAngleLocal2;
  cEm *em2;
  Vec dst;

  player = pPL;
  pEm = pPL->m_pEm_558;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  XZAngleLocal2 = 6.2831855;
  result = 0;
  em = 0;
  em2 = 0;
  result2 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      pEm1 = (cEm *)((char *)EmMgr.m_Array_4 + (uint32_t)result * EmMgr.m_blockSize_C);
      if ( pEm1 != pEm
        && (pEm1->be_flag_4 & 0x201) == 1
        && (pEm1->be_flag_4 & 0x20) != 0
        && pEm1->id_100 >= 0x10u
        && pEm1->hp_324 > 0 )
      {
        if ( !cEm::checkStatus(pEm1, (EM_STATUS)(pEm1->be_flag_4 & 0x201))
          && cEm::checkStatus(pEm1, EM_STATUS_ACTIVE)
          && pEm1->childParts_F4 )
        {
          if ( (id2 = pEm1->id_100, id2 != 0x53) && id2 != 0x51 || Front_check(pPL, pEm1, 1.0471976) )
          {
            PartsPtr = cModel::getPartsPtr(pEm1, (uint8_t)pEm1->target_parts0_394);
            PSMTXMultVec(PartsPtr->mat_C, &pEm1->target_offset0_388, &dst);
            if ( !cSatMgr::hitCheck(&EatMgr, p_world, &dst, 0, 0, SAT_TYPE_SMALL, 0) )
            {
              XZAngleLocal = GetXZAngleLocal(p_world, &pEm1->childParts_F4->cModel::world_70, player->ang_A0.y);
              if ( XZAngleLocal > 0.0 && XZAngleLocal2 > (double)XZAngleLocal )
              {
                XZAngleLocal2 = XZAngleLocal;
                em2 = pEm1;
              }
            }
          }
        }
        em = em2;
      }
      result = (cEm *)(result2 + 1);
      result2 = (int)result;
    }
    while ( (uint32_t)result < EmMgr.m_nArray_8 );
    result = em;
    if ( em )
      this->m_LockTime_40 = 0xA;
  }
  player->m_pEm_558 = em;
  return result;
}

//======================================================================
// cPlWep::lockBack
// FO: 0x00284BB0 | RVA: 0x002857B0 | VA: 0x006857B0 | address: VERIFIED
// 1.1.0 FO: 0x00284E30 | RVA: 0x00285A30 | VA: 0x00685A30 | code: same
// called by: PlReLockCheck
// call: __thiscall
//======================================================================
cEm *cPlWep::lockBack(cPlWep *this)
{
  cPlayer *player;
  Vec *p_world;
  cEm *result;
  uint32_t v4;
  cEm *em;
  double v6;
  cEm *pEm;
  uint32_t v9;
  float v10;
  cEm *em2;
  float XZAngleLocal;
  float v13;
  float limitAngleRet;
  float v15;

  player = pPL;
  pEm = pPL->m_pEm_558;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  v10 = 3.1415927;
  result = 0;
  v4 = 0;
  em2 = 0;
  v9 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      em = (cEm *)((char *)EmMgr.m_Array_4 + v4 * EmMgr.m_blockSize_C);
      if ( em != pEm )
      {
        if ( lockEmCk((cEm *)((char *)EmMgr.m_Array_4 + v4 * EmMgr.m_blockSize_C), p_world) )
        {
          XZAngleLocal = GetXZAngleLocal(p_world, &em->childParts_F4->cModel::world_70, player->ang_A0.y);
          v13 = XZAngleLocal + 3.141592741012573;
          limitAngleRet = LIMIT_ANGLE(v13);
          v6 = limitAngleRet;
          if ( limitAngleRet < 0.0 )
          {
            v15 = -v6;
            v6 = v15;
          }
          if ( v10 > v6 )
          {
            v10 = v6;
            em2 = em;
          }
        }
        result = em2;
      }
      v4 = v9 + 1;
      v9 = v4;
    }
    while ( v4 < EmMgr.m_nArray_8 );
    if ( result )
      this->m_LockTime_40 = 0xA;
  }
  player->m_pEm_558 = result;
  return result;
}

//======================================================================
// cPlWep::lockInit_AutoKnife
// FO: 0x00284D00 | RVA: 0x00285900 | VA: 0x00685900 | address: VERIFIED
// 1.1.0 FO: 0x00284F80 | RVA: 0x00285B80 | VA: 0x00685B80 | code: same
// called by: knife_r2_set, knife_r3_ready00
// call: __thiscall
//======================================================================
cEm *cPlWep::lockInit_AutoKnife(cPlWep *this, char a2)
{
  cPlayer *player;
  cEm *pEm;
  BOOL v5;
  int v6;
  uint8_t id2;
  int v8;
  int v9;
  cEm *i;
  float rangeDistRet;
  float v14;
  cEm *em;
  Vec vec2;

  player = pPL;
  v14 = 1.0e12;
  vec2 = cModel::getPartsPtr(pPL, 3)->world_70;
  pEm = player->m_pEm_558;
  player->m_pEm_558 = 0;
  em = 0;
  this->m_LockTime_40 = 0;
  if ( a2 && pEm )
  {
    v5 = pEm->childParts_F4 == 0 || (pEm->be_flag_4 & 0x201) != 1 || (pEm->be_flag_4 & 0x20) == 0;
    v6 = !cEm::checkStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT) || v5;
    id2 = pEm->id_100;
    if ( id2 >= 0x23u && (id2 <= 0x24u || id2 == 0x27) )
    {
      v8 = (pEm->hp_324 <= 0) | v6;
    }
    else
    {
      v9 = (pEm->hp_324 <= 0) | v6;
      v8 = cEm::checkStatus(pEm, EM_STATUS_LOCKOFF) | v9;
    }
    if ( !v8 && CheckEnemyCanSeeTarget(player, pEm) )
    {
      em = pEm;
      v14 = rangeDist(&vec2, pEm, 0.0, 1) * 0.699999988079071;
    }
  }
  for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
  {
    if ( (!a2 || !em || em != i) && (i->be_flag_4 & 0x201) == 1 && (i->be_flag_4 & 0x20) != 0 )
    {
      if ( i->childParts_F4 )
      {
        if ( cEm::checkStatus(i, EM_STATUS_ITEMSET|EM_STATUS_ALERT) )
        {
          if ( CheckEnemyCanSeeTarget(player, i) )
          {
            rangeDistRet = rangeDist(&vec2, i, 0.0, 1);
            if ( v14 > (double)rangeDistRet )
            {
              v14 = rangeDistRet;
              em = i;
            }
          }
        }
      }
    }
  }
  if ( em )
  {
    player->m_pEm_558 = em;
    this->m_LockTime_40 = 0xA;
  }
  return player->m_pEm_558;
}

//======================================================================
// searchLockEm
// FO: 0x00284F60 | RVA: 0x00285B60 | VA: 0x00685B60 | address: VERIFIED
// 1.1.0 FO: 0x002851E0 | RVA: 0x00285DE0 | VA: 0x00685DE0 | code: same
// called by: SearchLockEm, SearchTargetEm, cPlWep::lockInit, cPlWep::lockNext
// does: Finds the nearest enemy that can be locked on.
// call: cEm *__usercall searchLockEm@<eax>(Vec *pPos@<eax>, cEm *pEm_now, float range_limit)
//======================================================================
cEm *searchLockEm(Vec *pPos, cEm *pEm_now, float range_limit)
{
  cEm *result;
  uint32_t v5;
  cEm *pEm;
  bool flag;
  float rangeDistRet;
  float v9;
  cEm *em;

  v9 = 1.0e12;
  result = 0;
  v5 = 0;
  em = 0;
  if ( !EmMgr.m_nArray_8 )
    goto LABEL_8;
  do
  {
    pEm = (cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C);
    if ( pEm != pEm_now && lockEmCk((cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C), pPos) )
    {
      rangeDistRet = rangeDist(pPos, pEm, range_limit, 0);
      if ( v9 > (double)rangeDistRet )
      {
        v9 = rangeDistRet;
        em = pEm;
      }
    }
    ++v5;
  }
  while ( v5 < EmMgr.m_nArray_8 );
  result = em;
  if ( !em )
  {
LABEL_8:
    if ( pEm_now )
    {
      flag = !lockEmCk(pEm_now, pPos);
      result = pEm_now;
      if ( flag )
        return em;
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
// does: Checks for a wall corner in front of the player; returns on which side it is open (1 or 2).
//======================================================================
int PlCornerCheck()
{
  Vec *p_world;
  Vec rAng;
  Vec rPos;
  Vec pCross;
  Vec a;
  Vec pNorm;
  Vec ang;

  ang.x = 0.0;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  ang.y = pPL->ang_A0.y;
  ang.z = 0.0;
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xD )
  {
    ang.y = ang.y + 3.141592741012573;
    ang.y = LIMIT_ANGLE(ang.y);
  }
  RotVector(&stru_80B1A4, &ang, &a);
  PSVECAdd(&a, p_world, &a);
  if ( !cSatMgr::hitCheck(&SatMgr, p_world, &a, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    return 0;
  if ( cnCkSub(p_world, &pNorm, 500.0, &rPos, &rAng) )
    return 1;
  if ( cnCkSub(p_world, &pNorm, -500.0, &rPos, &rAng) )
    return 2;
  if ( cnCkSub(p_world, &pNorm, 1000.0, &rPos, &rAng) )
    return 1;
  if ( cnCkSub(p_world, &pNorm, -1000.0, &rPos, &rAng) )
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
void PlWepLockCtrl_AutoKnife(cPlayer *pEm)
{
  cEm *pEm2;
  BOOL v2;
  cPlWep *Wep;
  double v4;
  cParts *PartsPtr;
  float y;
  double v7;
  double v8;
  double v9;
  double v10;
  double ang_x2;
  double Delay;
  float v13;
  float pSVECDotProductRet;
  float acosRet;
  float v16;
  float ang_x;
  Vec dst;
  Vec vec2;
  Vec b;
  Vec a;

  pEm2 = pEm->m_pEm_558;
  v2 = !pEm2 || !cEm::checkStatus(pEm2, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  Wep = pEm->Wep_7D8;
  v4 = 0.0;
  if ( v2 || Wep->field_42 <= 0 )
  {
    v10 = m3r.m_Val0_0 * 0.9800000190734863;
  }
  else
  {
    vec2 = Wep->field_44;
    PartsPtr = cModel::getPartsPtr(pEm2, pEm2->target_parts1_404);
    PSMTXMultVec(PartsPtr->mat_C, &pEm2->target_offset1_3F8, &dst);
    PSVECSubtract(&dst, &vec2, &a);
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
    pSVECDotProductRet = PSVECDotProduct(&a, &b);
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
    v13 = acosRet;
    v4 = 0.0;
    v9 = b.y;
    if ( b.y >= 0.0 )
      v16 = b.y;
    else
      v16 = -v9;
    v10 = v9 / v16 * (v13 * 1.273239509304045) * ang_x;
  }
  ang_x = v10;
  ang_x2 = ang_x;
  m3r.m_Val1_4 = ang_x;
  if ( v4 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = ang_x;
  if ( ang_x2 >= -1.0 )
  {
    if ( ang_x2 <= 1.0 )
    {
      Delay = m3r.m_Delay_8;
    }
    else
    {
      Delay = m3r.m_Delay_8;
      m3r.m_Val1_4 = 1.0;
    }
  }
  else
  {
    Delay = m3r.m_Delay_8;
    m3r.m_Val1_4 = -1.0;
  }
  if ( Delay == v4 )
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
// does: Turns the aim toward the locked enemy.
//======================================================================
void PlWepAutoTrack(cPlayer *pEm, float rate, uint32_t flag)
{
  Vec *p_world;
  cParts *PartsPtr;
  double v5;
  double Fwork0;
  double v7;
  bool flag2;
  double y;
  double v10;
  float dy;
  float v12;
  float ang_y;
  float mukuRet;
  float ang_y2;
  Vec dst;

  if ( (dword_866C14 & 1) == 0 )
  {
    dword_866C14 |= 1u;
    flt_866C10 = 0.20943952;
  }
  if ( pEm->m_pEm_558 )
  {
    p_world = &cModel::getPartsPtr(pEm, 0xA)->world_70;
    PartsPtr = cModel::getPartsPtr(pEm->m_pEm_558, pEm->m_pEm_558->target_parts0_394 & 7);
    PSMTXMultVec(PartsPtr->mat_C, &pEm->m_pEm_558->target_offset0_388, &dst);
    if ( GetDistance3(p_world, &dst) > 400.0 )
    {
      v12 = rate * 3.141592741012573;
      dy = v12;
      ang_y = pEm->m_Fwork0_448 + pEm->ang_A0.y;
      mukuRet = Muku(p_world, &dst, ang_y, dy);
      if ( mukuRet <= 0.52359879 )
      {
        v5 = mukuRet;
        if ( mukuRet < -0.52359879 )
          v5 = (float)-0.52359879;
      }
      else
      {
        v5 = 0.52359879f;
      }
      if ( flag )
      {
        Fwork0 = v5 + pEm->m_Fwork0_448;
        v7 = flt_866C10;
        if ( flt_866C10 >= Fwork0 && -v7 <= Fwork0 )
        {
          pEm->m_Fwork0_448 = Fwork0;
          goto LABEL_18;
        }
        flag2 = v7 < Fwork0;
        y = pEm->ang_A0.y;
        if ( flag2 )
          v10 = y + 0.05235987901687622;
        else
          v10 = y - 0.05235987901687622;
      }
      else
      {
        ang_y2 = v5 + pEm->ang_A0.y;
        pEm->ang_A0.y = ang_y2;
        v10 = LIMIT_ANGLE(ang_y2);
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

//======================================================================
// wepSetWaterShot
// FO: 0x00285880 | RVA: 0x00286480 | VA: 0x00686480 | address: VERIFIED
// 1.1.0 FO: 0x00285B00 | RVA: 0x00286700 | VA: 0x00686700 | code: same
// called by: PlWepHitCheck2
//======================================================================
void wepSetWaterShot(Vec *p0, Vec *p1, uint8_t a3)
{
  int v3;
  Vec a_b;
  Vec vec2;
  Vec pos1;

  PSVECSubtract(p1, p0, &a_b);
  if ( GetWaterCrossPos(p0, &a_b, &pos1) && !cSatMgr::hitCheck(&EatMgr, p0, &pos1, 0, 0, SAT_TYPE_SMALL, 0) )
  {
    EspSetWaterHitmark(&pos1);
    AddWaterPower(&pos1, 0.60000002);
    SndCall(2u, 0xBu, &pos1, 0, 0, 0);
  }
  switch ( a3 )
  {
    case 5:
    case 6:
    case 0xF:
    case 0x2C:
      v3 = 3;
      do
      {
        vec2.x = fRand1_1() * 2000.0 + p1->x;
        vec2.y = fRand1_1() * 2000.0 + p1->y;
        vec2.z = fRand1_1() * 2000.0 + p1->z;
        wepSetWaterShot(p0, &vec2, 2u);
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
void PlSetLockPitch(cPlayer *pEm)
{
  cEm *pEm2;
  cParts *PartsPtr;
  double v3;
  float vecElevationRet;
  float CameraPitch;
  float v6;
  float v7;
  Vec a_b;

  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
  {
    pEm2 = pEm->m_pEm_558;
    if ( pEm2 )
    {
      PartsPtr = cModel::getPartsPtr(pEm2, (uint8_t)pEm2->target_parts0_394);
      PSVECSubtract(&PartsPtr->world_70, &pEm->childParts_F4->cEm::cModel::world_70, &a_b);
      vecElevationRet = VecElevation(&a_b);
      v3 = vecElevationRet;
      pEm->Wep_7D8->m_CenterX_28 = vecElevationRet;
    }
    else
    {
      v3 = 0.0f;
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
void pl_wep_move_neck(int player)
{
  cPlWaist *plWaist;
  double v3;
  float a3;
  float Val0;
  float v6;
  float v7;
  float v8;
  float v9;
  float setRet;
  float v11;

  Val0 = m3r.m_Val0_0;
  m3r.m_Val0_0 = m3r.m_Val0_0 * m3r.m_Delay_8 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  plWaist = ((cPlayer *)player)->Waist_7E0;
  v6 = ((cPlayer *)player)->m_Fwork0_448 - plWaist->field_4;
  v7 = v6 * 0.09999999403953552 * 1.052631616592407;
  v3 = v7;
  if ( v7 < 0.0 )
  {
    v8 = v3 * 0.1000000014901161;
    v3 = v8;
  }
  v9 = 0.4000000059604645 - v3;
  setRet = cPlWaist::set(plWaist, ((cPlayer *)player)->m_Fwork0_448, v9);
  a3 = -setRet;
  cPlNeck::setY(((cPlayer *)player)->Neck_7DC, a3);
  v11 = m3r.m_Val0_0 - Val0;
  cPlNeck::setX(((cPlayer *)player)->Neck_7DC, v11);
}

//======================================================================
// IsLockedWiiSight
// FO: 0x00285C50 | RVA: 0x00286850 | VA: 0x00686850 | address: VERIFIED
// 1.1.0 FO: 0x00285ED0 | RVA: 0x00286AD0 | VA: 0x00686AD0 | code: same
// called by: pl_R1_Weapon
//======================================================================
bool IsLockedWiiSight(cPlayer *player, Vec *vec2, cEm *em)
{
  int v3;
  float *v4;
  bool result;
  cEm *em2;
  Vec a_b;
  Vec a;
  Vec b;

  if ( CamCtrl.r0_34 == 0x10 || CamCtrl.r0_34 == 0x11 )
    return 1;
  v3 = dword_80AF58[pG->weapon_no_4FC0];
  if ( !v3 || !em )
    return 0;
  v4 = cModel::getPartsPtr(player, *(uint32_t *)v3)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v4, (const Vec *)(v3 + 0x10), &a);
  b.x = *(float *)(v3 + 4);
  b.y = 0.0;
  b.z = 0.0;
  PSMTXMultVecSR((const float (*)[4])v4, &b, &b);
  PSVECSubtract(vec2, &a, &a_b);
  CalcPlWepAimVecLimit(&b, &b, &a_b, *(float *)(v3 + 8));
  PSVECAdd(&a, &b, &b);
  result = FindNearestEnemyHit(*(uint32_t *)v3, &em2, &a_b, &a, &b, 3);
  if ( !result )
    return result;
  return em2 && em == em2;
}

//======================================================================
// PlWepHitCheck2
// FO: 0x00285DC0 | RVA: 0x002869C0 | VA: 0x006869C0 | address: VERIFIED
// 1.1.0 FO: 0x00286040 | RVA: 0x00286C40 | VA: 0x00686C40 | code: same
// called by: R334_WeaponHitCheck, R334_bullCrashSequence_425630, R334_hitCheckBreakObj_426A60, R518_setPosAng_3C2540, cEm10::move, cEm4e::CannonBomb, cEm4e_gatlingGunFire, cEmBarrel::move (+62 more)
//======================================================================
int PlWepHitCheck2(cPlayer *pPl, Vec *pPos, Vec *pPos2, uint16_t weapon_no, uint32_t flag, float radius)
{
  uint32_t num2;
  uint32_t WepTargetListBomb;
  uint32_t v8;
  cEm *em;
  YARARE_INFO *yarare;
  cDmgInfo *p_m_DmgInfo;
  uint8_t id2;
  uint8_t id3;
  EAT_EFFECT_TYPE EffectType;
  int v15;
  int i2;
  float Ret;
  uint32_t attr;
  Vec *b;
  Vec *pPos2a;
  int weapon_no2;
  uint32_t i;
  Vec pCross;
  Vec pNorm;
  TARGET_WK pEm[20];

  pPos2a = pPos2;
  b = pPos;
  weapon_no2 = weapon_no;
  switch ( weapon_no )
  {
    case WEP_PUNISHER_FN57:
      num2 = 2;
      if ( pG->weapon_lv_power_4FC3 >= 6u )
        goto LABEL_3;
      break;
    case WEP_BROKEN_BUTTERFLY:
    case WEP_KILLER7:
      num2 = 3;
      break;
    case WEP_RIFLE:
    case WEP_RIFLE_SEMI_AUTO:
    case WEP_HANDCANNON:
LABEL_3:
      num2 = 5;
      break;
    case WEP_KNIFE:
    case 0x12:
    case WEP_HAND_GRENADE:
    case 0x14:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case 0x2D:
    case WEP_NEW_WEAPON_SC:
      num2 = 0x14;
      break;
    default:
      num2 = 1;
      break;
  }
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  switch ( weapon_no )
  {
    case 0x12:
    case WEP_HAND_GRENADE:
    case 0x14:
    case WEP_INCENDIARY_GRENADE:
    case WEP_FLASH_GRENADE:
    case 0x29:
    case 0x2D:
      WepTargetListBomb = GetWepTargetListBomb(pPos, radius, pEm, num2, weapon_no, (flag & 4) != 0);
      break;
    default:
      WepTargetListBomb = GetWepTargetList2(pPos, pPos2a, pEm, num2, &pCross, &pNorm, &attr, weapon_no, (flag & 4) != 0);
      break;
  }
  v8 = 0;
  for ( i = WepTargetListBomb; v8 < i; ++v8 )
  {
    em = pEm[v8].em_0;
    yarare = pEm[v8].yarare_4;
    p_m_DmgInfo = &em->m_DmgInfo_328;
    if ( weapon_no2 >= 9 )
    {
      if ( weapon_no2 <= 0xA )
      {
        id2 = em->id_100;
        if ( (id2 == 3 || id2 == 4) && v8 )
          continue;
      }
      else if ( weapon_no2 == 0x14 && em->id_100 == EM_ASHLEY )
      {
        continue;
      }
    }
    if ( (p_m_DmgInfo->m_Flag_4 & 1) == 0 )
    {
      cDmgInfo::set_0(p_m_DmgInfo, 0, 0xAu, weapon_no, b, yarare->len_28, pEm[v8].yarare_4);
      if ( (yarare->flag_24 & 0x20) != 0 )
        p_m_DmgInfo->m_Flag_4 |= 0x20u;
    }
    if ( weapon_no2 == 0x19 || (uint32_t)(weapon_no2 - 0x1F) <= 1 )
      EmDmBloodSet2(pEm[v8].em_0, 0, 0x44u, 0, ESP_CORE_FLAG_NONE, 0);
    id3 = pEm[v8].em_0->id_100;
    if ( id3 == 0x38 || weapon_no == WEP_PUNISHER_FN57 && id3 == 3 && pG->subCostume_4FCB == 2 )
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
    v15 = weapon_no2;
    pG->SeInfo_4F3C.type_C = weapon_no2 == 0xD || weapon_no2 > 0x11 && weapon_no2 <= 0x13;
  }
  else
  {
    v15 = weapon_no2;
  }
  i2 = i;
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
      case 0:
      case 0xD:
      case 0xE:
      case 0x10:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1A:
      case 0x1F:
      case 0x20:
      case 0x2E:
        return i2;
      case 7:
      case 8:
      case 0x21:
        if ( (flag & 4) == 0 )
          goto LABEL_60;
        break;
      default:
LABEL_60:
        if ( (flag & 2) == 0 )
        {
          if ( i2 )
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
  return i2;
}

//======================================================================
// GetPlWepWiiSightPos
// FO: 0x00286480 | RVA: 0x00287080 | VA: 0x00687080 | address: VERIFIED
// 1.1.0 FO: 0x00286700 | RVA: 0x00287300 | VA: 0x00687300 | code: same
// called by: cObjAdaBow::setAllow, cObjBow::setAllow, cObjLaser::setBullet, cObjMine::setBullet, hit_laser_point, pl_R1_Weapon, plboatSpearThrow, wep02_r3_fire00 (+3 more)
//======================================================================
bool GetPlWepWiiSightPos(Vec *vec2, cPlayer *player, int a3, int a4, char a5, cEm **a6)
{
  uint8_t r0_34;
  bool result;
  float y;
  float z;
  Vec a;
  Vec ab2;
  Vec ab;
  Vec b;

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
  ab2 = ab;
  result = FindNearestEnemyHit(a4, a6, &ab2, &a, &ab, a5);
  if ( vec2 )
  {
    y = ab2.y;
    vec2->x = ab2.x;
    z = ab2.z;
    vec2->y = y;
    vec2->z = z;
  }
  return result;
}
// 287392: variable 'r0_34' is possibly undefined

//======================================================================
// GetPlWepWiiSightPosLand
// FO: 0x00286670 | RVA: 0x00287270 | VA: 0x00687270 | address: VERIFIED
// 1.1.0 FO: 0x002868F0 | RVA: 0x002874F0 | VA: 0x006874F0 | code: same
// called by: nobody found
//======================================================================
char GetPlWepWiiSightPosLand(Vec *vec2, int a2, int a3, int idx2)
{
  char v4;
  cParts *PartsPtr;
  float y;
  float z;
  float v9;
  Vec ab2;
  Vec dst;
  Vec a;
  Vec ab;
  Vec b;
  float inv[3][4];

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
  ab2 = ab;
  PSVECSubtract(&ab, &a, &b);
  PSMTXInverse(pG->Camera_74.mat_0, inv);
  PartsPtr = cModel::getPartsPtr(pPL, idx2);
  PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
  v9 = (a.y - ab2.y) * (a.y - ab2.y) + (a.x - ab2.x) * (a.x - ab2.x) + (a.z - ab2.z) * (a.z - ab2.z);
  if ( hit_check_sight_island(&ab2.x, &a, &ab, (int)&dst, &v9) )
    v4 = 1;
  if ( vec2 )
  {
    y = ab2.y;
    z = ab2.z;
    vec2->x = ab2.x;
    vec2->y = y;
    vec2->z = z;
  }
  return v4;
}

//======================================================================
// cPlWep::lockMove
// FO: 0x00286900 | RVA: 0x00287500 | VA: 0x00687500 | address: VERIFIED
// 1.1.0 FO: 0x00286B80 | RVA: 0x00287780 | VA: 0x00687780 | code: same
// called by: PlGrenadeMove, PlHandgunMove, PlKnifeMove, PlMachineMove, PlRifleMove, PlRocketMove, PlShotgunMove, Wep14_move (+2 more)
// does: Keeps the aim on the locked target each frame when the lock-on option is enabled.
// call: __thiscall
//======================================================================
void cPlWep::lockMove(cPlWep *this)
{
  cPlayer *player;

  player = pPL;
  if ( (Joy[0].on_14 & (JOY_LS_LEFT|JOY_LS_RIGHT|JOY_LS_DOWN|JOY_LS_UP)) != 0 )
    this->m_LockTime_40 = 0;
  if ( player->m_pEm_558 && this->m_LockTime_40 && (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    PlWepAutoTrack(player, 1.0, 0);
}

//======================================================================
// SearchLockEm
// FO: 0x00286960 | RVA: 0x00287560 | VA: 0x00687560 | address: VERIFIED
// 1.1.0 FO: 0x00286BE0 | RVA: 0x002877E0 | VA: 0x006877E0 | code: same
// called by: nobody found
//======================================================================
cEm *SearchLockEm(Vec *pPos, cEm *pEm_now)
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
cEm *SearchTargetEm(Vec *pPos, cEm *pEm_now, float range_limit)
{
  return searchLockEm(pPos, pEm_now, range_limit);
}

//======================================================================
// PlWepLockCtrlUsePoint
// FO: 0x002869D0 | RVA: 0x002875D0 | VA: 0x006875D0 | address: VERIFIED
// 1.1.0 FO: 0x00286C50 | RVA: 0x00287850 | VA: 0x00687850 | code: same
// called by: PlWepLockCtrl, wep02_r2_ready, wep02_r2_reload, wep07_r2_ready, wep07_r2_reload, wep11_r2_ready, wep11_r2_reload, wep14_r2_ready (+9 more)
//======================================================================
bool PlWepLockCtrlUsePoint(cPlayer *pEm)
{
  uint8_t WeaponNo;
  bool result;
  double v3;
  BOOL v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double y;
  double v10;
  double v11;
  float *v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  bool flag;
  bool flag2;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float ang_x;
  float v44;

  WeaponNo = PlGetWeaponNo();
  if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 0xF || (result = byte_71E6E8[PlGetWeaponNo()] != 0) )
  {
    switch ( WeaponNo )
    {
      case 4:
        ang_x = 1.5;
        v3 = 1.2;
        goto LABEL_14;
      case 7:
        v3 = 0.80000001;
        goto LABEL_13;
      case 8:
        v3 = 0.89999998;
        goto LABEL_13;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        v3 = 1.15;
        goto LABEL_13;
      case 0xE:
      case 0x13:
        if ( pG->weapon_type_4FC1 )
          goto LABEL_11;
        goto LABEL_12;
      case 0x10:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x29:
LABEL_11:
        ang_x = 1.2;
        v3 = 1.5;
        goto LABEL_14;
      case 0x21:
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
              v11 = 1.0f;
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
          pEm->ang_A0.y = pEm->ang_A0.y - v29;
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
          pEm->m_Fwork0_448 = ang_x;
          v44 = v12[1];
          ang_x = WPadAimScreenY;
          flag = WPadAimScreenY < v19;
          flag2 = WPadAimScreenY == v19;
          v22 = WPadAimScreenY;
          if ( flag || flag2 )
          {
            v37 = v12[4];
            if ( v22 < 40.0 )
            {
              ang_x = 40.0;
              v22 = 40.0f;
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
              v24 = 400.0f;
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
          PlWepLockRand(pEm, 1u, &ang_x, &pEm->m_Fwork0_448);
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
          pl_wep_move_neck((int)pEm);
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

//======================================================================
// cPlWep::lockInit
// FO: 0x00287080 | RVA: 0x00287C80 | VA: 0x00687C80 | address: VERIFIED
// 1.1.0 FO: 0x00287300 | RVA: 0x00287F00 | VA: 0x00687F00 | code: same
// called by: wep02_r3_ready00, wep07_r3_ready00, wep09_r3_ready00, wep11_r3_ready00, wep13_r3_ready00, wep14_r3_ready00, wep17_r3_ready00, wep19_r3_ready00
// call: __thiscall
//======================================================================
cEm *cPlWep::lockInit(cPlWep *this)
{
  cPlayer *player;
  Vec *p_world;
  cEm *em;
  cParts *PartsPtr;
  float XZAngleLocal;
  Vec dst;

  player = pPL;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    em = searchLockEm(p_world, 0, 0.0);
  else
    em = 0;
  player->m_pEm_558 = em;
  if ( em
    && (PartsPtr = cModel::getPartsPtr(em, (uint8_t)em->target_parts0_394),
        PSMTXMultVec(PartsPtr->mat_C, &player->m_pEm_558->target_offset0_388, &dst),
        XZAngleLocal = GetXZAngleLocal(&player->pos_94, &dst, player->ang_A0.y),
        XZAngleLocal <= 3.141592741012573)
    && XZAngleLocal >= -3.141592741012573 )
  {
    this->m_LockTime_40 = 0xA;
  }
  else
  {
    this->m_LockTime_40 = 0;
  }
  return player->m_pEm_558;
}

//======================================================================
// cPlWep::lockNext
// FO: 0x002871A0 | RVA: 0x00287DA0 | VA: 0x00687DA0 | address: VERIFIED
// 1.1.0 FO: 0x00287420 | RVA: 0x00288020 | VA: 0x00688020 | code: same
// called by: PlReLockCheck, wep09_r2_next, wep13_r2_next, wep19_r2_next
// call: __thiscall
//======================================================================
cEm *cPlWep::lockNext(cPlWep *this)
{
  cPlayer *player;
  Vec *p_world;
  cEm *result;

  player = pPL;
  p_world = &cModel::getPartsPtr(pPL, 3)->world_70;
  if ( (pSys->flags_CONFIG_0[0] & CFG_LOCK_ON) != 0 )
    result = searchLockEm(p_world, player->m_pEm_558, 0.0);
  else
    result = 0;
  player->m_pEm_558 = result;
  if ( result )
  {
    this->m_LockTime_40 = 0xA;
    return player->m_pEm_558;
  }
  return result;
}

//======================================================================
// PlWepLockCtrl
// FO: 0x00287210 | RVA: 0x00287E10 | VA: 0x00687E10 | address: VERIFIED
// 1.1.0 FO: 0x00287490 | RVA: 0x00288090 | VA: 0x00688090 | code: same
// called by: knife_r2_fire, knife_r2_set, pl0a_wep07_r2_set, pl0a_wep07_r3_ready10, wep02_r2_fire, wep02_r2_set, wep07_r2_set, wep07_r3_fire10 (+15 more)
// does: Moves the aim from the controller input. The switch on the weapon number sets each weapon's aiming speed and limits.
//======================================================================
void PlWepLockCtrl(cPlayer *pEm, uint8_t PlWepLockRandFlag)
{
  double v2;
  double v3;
  double v4;
  BOOL v5;
  bool flag;
  double v7;
  double v8;
  float *p_deltaTime;
  double v10;
  double v11;
  double v12;
  double v13;
  double Val1;
  double v15;
  double ang_x2;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double y;
  double v24;
  double v25;
  double v26;
  double v27;
  double Delay;
  uint8_t mflag;
  float ang_x;
  float v31;
  float v32;
  float v33;

  if ( WPadMode != 1 || !PlWepLockCtrlUsePoint(pEm) )
  {
    v2 = 1.0;
    switch ( PlGetWeaponNo() )
    {
      case 4:
        v32 = 0.062831856;
        v31 = 1.5;
        v2 = 1.2;
        goto LABEL_17;
      case 7:
        v32 = 0.10471976;
        v2 = 0.80000001;
        goto LABEL_16;
      case 8:
        v32 = 0.052359879;
        v2 = 0.89999998;
        goto LABEL_16;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        v32 = 0.0065449849;
        v2 = 1.15;
        goto LABEL_16;
      case 0xD:
        v4 = 0.0065449849;
        goto LABEL_15;
      case 0xE:
      case 0x13:
        if ( pG->weapon_type_4FC1 )
          goto LABEL_10;
        goto LABEL_14;
      case 0x10:
        v3 = 0.10471976;
        goto LABEL_11;
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x1F:
      case 0x20:
      case 0x29:
LABEL_10:
        v3 = 0.0065449849;
LABEL_11:
        v32 = v3;
        v31 = 1.2;
        v2 = 1.5;
        goto LABEL_17;
      case 0x21:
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
        flag = (pSys->flags_CONFIG_0[0] & CFG_AIM_REVERSE) == 0;
        v33 = 0.0;
        v7 = repCtr_1354;
        if ( flag )
        {
          if ( (Joy[0].on_14 & 8) != 0 )
            v33 = v7 * 0.03500000014901161 / 7.0 * pG->deltaTime_70 + 0.0;
          v8 = 7.0;
          if ( (Joy[0].on_14 & 4) != 0 )
            v33 = v33 - 0.03500000014901161 * v7 / 7.0 * pG->deltaTime_70;
          p_deltaTime = &pG->deltaTime_70;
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
          p_deltaTime = &pG->deltaTime_70;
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
        Val1 = m3r.m_Val1_4;
        if ( m3r.m_Delay_8 == 0.0 )
          m3r.m_Val0_0 = m3r.m_Val1_4;
        if ( Val1 >= -1.0 )
        {
          if ( Val1 > 1.0 )
          {
            m3r.m_Val1_4 = 1.0;
            Val1 = 1.0f;
          }
        }
        else
        {
          m3r.m_Val1_4 = -1.0;
          Val1 = (float)-1.0;
        }
        if ( 0.0 == m3r.m_Delay_8 )
          m3r.m_Val0_0 = Val1;
        v33 = 0.0;
        if ( (Joy[0].on_14 & 2) != 0 )
          v33 = 0.0 - *p_deltaTime * 0.02999999932944775;
        if ( (Joy[0].on_14 & 1) != 0 )
          v33 = 0.02999999932944775 * *p_deltaTime + v33;
        v15 = 20.0;
        v33 = v33 - (double)Joy[0].leftStick_X_0 * v7 * 3.141592741012573 / v10 / v13 / 20.0 * *p_deltaTime;
        if ( 0.0 != v33 )
          mflag = 1;
        ang_x = v33 + pEm->m_Fwork0_448;
        ang_x2 = ang_x;
        pEm->m_Fwork0_448 = ang_x;
        if ( g_QlocMosueAiming && (uint32_t)iLastUsedController <= ControllerType_Mouse )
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
        if ( v32 >= ang_x2 )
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
        Delay = m3r.m_Delay_8;
        if ( 0.0 == m3r.m_Delay_8 )
          m3r.m_Val0_0 = ang_x;
        if ( (pG->Flags_DEBUG_2_68 & DBG_PL_LOCK_FOLLOW) != 0 && lockCtr )
        {
          PlWepAutoTrack(pEm, 0.029999999, 1u);
          Delay = m3r.m_Delay_8;
        }
        m3r.m_Val0_0 = Delay * m3r.m_Val0_0 + (1.0 - Delay) * m3r.m_Val1_4;
        cMot3::move(&mot3, m3r.m_Val0_0);
        if ( !g_QlocMosueAiming || (uint32_t)iLastUsedController >= ControllerType_XInput )
          cPlWaist::set(pEm->Waist_7E0, pEm->m_Fwork0_448, 0.40000001);
        break;
    }
  }
}

//======================================================================
// PlReLockCheck
// FO: 0x00287B20 | RVA: 0x00288720 | VA: 0x00688720 | address: VERIFIED
// 1.1.0 FO: 0x00287DA0 | RVA: 0x002889A0 | VA: 0x006889A0 | code: same
// called by: nobody found
//======================================================================
bool PlReLockCheck(cPlayer *pEm)
{
  cPlayer *player;
  cEm *em;

  if ( (Key.btn_trg_20.lo & LO_KEY_RELOCKON) != 0 )
    return cPlWep::lockNext(pEm->Wep_7D8) != 0;
  if ( (Joy[0].trg_18 & JOY_RS_RIGHT) != 0 )
  {
    player = pEm;
    em = cPlWep::lockRight(pEm->Wep_7D8);
  }
  else if ( (Joy[0].trg_18 & JOY_RS_LEFT) != 0 )
  {
    player = pEm;
    em = cPlWep::lockLeft(pEm->Wep_7D8);
  }
  else
  {
    if ( (Joy[0].trg_18 & JOY_RS_DOWN) == 0 )
      return 0;
    player = pEm;
    em = cPlWep::lockBack(pEm->Wep_7D8);
  }
  return em && player->m_pEm_558;
}

//======================================================================
// KeyRepCheck_0
// FO: 0x00287BD0 | RVA: 0x002887D0 | VA: 0x006887D0 | address: VERIFIED
// 1.1.0 FO: 0x00287E50 | RVA: 0x00288A50 | VA: 0x00688A50 | code: same
// called by: AdasReport_selectState_3038F0, FileSelect::move, MovieBrowser_handleListInput_3CB990, cCard::dataSelect, cQlocLeaderboards::a_9E4E40, stageSelect, titleSub
//======================================================================
bool KeyRepCheck_0(KEY_BTNS a1)
{
  return (a1 & *(uint64_t *)&Key.btn_rep_30) != 0;
}

//======================================================================
// compare_288800
// FO: 0x00287C00 | RVA: 0x00288800 | VA: 0x00688800 | address: VERIFIED
// 1.1.0 FO: 0x00287E80 | RVA: 0x00288A80 | VA: 0x00688A80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_288800(uint8_t *this, uint8_t a2)
{
  return (*(this + 4) & 1) != 0 && *(this + 5) == a2;
}

//======================================================================
// compare_288830
// FO: 0x00287C30 | RVA: 0x00288830 | VA: 0x00688830 | address: VERIFIED
// 1.1.0 FO: 0x00287EB0 | RVA: 0x00288AB0 | VA: 0x00688AB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_288830(uint8_t *this)
{
  return (*(this + 4) & 1) == 0;
}

//======================================================================
// get_dword_this_18_288AC0
// FO: 0x00287C40 | RVA: 0x00288840 | VA: 0x00688840 | address: VERIFIED
// 1.1.0 FO: 0x00287EC0 | RVA: 0x00288AC0 | VA: 0x00688AC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_18_288AC0(uint32_t *this)
{
  return *(this + 6);
}

//======================================================================
// zeroInit_288850
// FO: 0x00287C50 | RVA: 0x00288850 | VA: 0x00688850 | address: VERIFIED
// 1.1.0 FO: 0x00287ED0 | RVA: 0x00288AD0 | VA: 0x00688AD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_288850(uint8_t *this)
{
  *this = 0;
}

//======================================================================
// sub_288860
// FO: 0x00287C60 | RVA: 0x00288860 | VA: 0x00688860 | address: VERIFIED
// 1.1.0 FO: 0x00287EE0 | RVA: 0x00288AE0 | VA: 0x00688AE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_288860(float *this, float a2)
{
  *(this + 5) = *(this + 3) + a2;
}

//======================================================================
// sub_288880
// FO: 0x00287C80 | RVA: 0x00288880 | VA: 0x00688880 | address: VERIFIED
// 1.1.0 FO: 0x00287F00 | RVA: 0x00288B00 | VA: 0x00688B00 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_288880(float *this, float a2)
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
// call: __thiscall
//======================================================================
char sub_2888B0(uint8_t *this)
{
  return *(this + 0x21) & 1;
}

//======================================================================
// clear1Fields_2888C0
// FO: 0x00287CC0 | RVA: 0x002888C0 | VA: 0x006888C0 | address: VERIFIED
// 1.1.0 FO: 0x00287F40 | RVA: 0x00288B40 | VA: 0x00688B40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_2888C0(uint8_t *this)
{
  *(this + 0x21) = 0;
}

//======================================================================
// sub_2888D0
// FO: 0x00287CD0 | RVA: 0x002888D0 | VA: 0x006888D0 | address: VERIFIED
// 1.1.0 FO: 0x00287F50 | RVA: 0x00288B50 | VA: 0x00688B50 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_2888D0(uint8_t *this)
{
  *(this + 0x21) = 1;
}

//======================================================================
// sub_2888E0
// FO: 0x00287CE0 | RVA: 0x002888E0 | VA: 0x006888E0 | address: VERIFIED
// 1.1.0 FO: 0x00287F60 | RVA: 0x00288B60 | VA: 0x00688B60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_2888E0(uint8_t *this)
{
  *(this + 0x21) = 2;
}

//======================================================================
// field_get_4_2888F0
// FO: 0x00287CF0 | RVA: 0x002888F0 | VA: 0x006888F0 | address: VERIFIED
// 1.1.0 FO: 0x00287F70 | RVA: 0x00288B70 | VA: 0x00688B70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_get_4_2888F0(uint8_t *this)
{
  return *(this + 4);
}

//======================================================================
// field_get_5_288900
// FO: 0x00287D00 | RVA: 0x00288900 | VA: 0x00688900 | address: VERIFIED
// 1.1.0 FO: 0x00287F80 | RVA: 0x00288B80 | VA: 0x00688B80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_get_5_288900(uint8_t *this)
{
  return *(this + 5);
}

//======================================================================
// field_get_0_288910
// FO: 0x00287D10 | RVA: 0x00288910 | VA: 0x00688910 | address: VERIFIED
// 1.1.0 FO: 0x00287F90 | RVA: 0x00288B90 | VA: 0x00688B90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_288910(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// field_get_1_288920
// FO: 0x00287D20 | RVA: 0x00288920 | VA: 0x00688920 | address: VERIFIED
// 1.1.0 FO: 0x00287FA0 | RVA: 0x00288BA0 | VA: 0x00688BA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_1_288920(uint32_t *this)
{
  return *(this + 1);
}

//======================================================================
// get_dword_this_14_288BB0
// FO: 0x00287D30 | RVA: 0x00288930 | VA: 0x00688930 | address: VERIFIED
// 1.1.0 FO: 0x00287FB0 | RVA: 0x00288BB0 | VA: 0x00688BB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_288BB0(uint32_t *this)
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

