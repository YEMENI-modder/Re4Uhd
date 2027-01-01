// game/objSubWep.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x003379D0 .. 0x00339D10

#include "bio4.h"

// ---- Globals used only by this file ----
void (__thiscall *funcTbl_918[2])(cSubWep *this) = { &cSubWep::moveNormal, &cSubWep::moveWater }; // weak | EXE VA 0x00C17A0C (1.1.0: 0x00C1B224) VERIFIED
Vec stru_879434; // EXE VA 0x00C75BB4 (1.1.0: 0x00C79434) LIKELY
int dword_879444; // weak | EXE VA 0x00C75BC4 (1.1.0: 0x00C79444) VERIFIED

//======================================================================
// cSubWep::moveWater
// FO: 0x003379D0 | RVA: 0x003385D0 | VA: 0x007385D0 | address: VERIFIED
// 1.1.0 FO: 0x003388C0 | RVA: 0x003394C0 | VA: 0x007394C0 | code: same
// called by: cSubWep::addSpeed
// call: __thiscall
//======================================================================
void cSubWep::moveWater(cSubWep *this)
{
  uint32_t effType;
  Vec *p_pos;
  float deltaTime;
  Vec pNorm;
  Vec pos0;
  Vec pos1;

  deltaTime = this->timer_360 - pG->deltaTime_70;
  this->timer_360 = deltaTime;
  if ( deltaTime <= 0.0 )
  {
    effType = this->effType_32C;
    if ( effType != 0xD6 || this->effId_330 != 1 )
    {
      p_pos = &this->pos_94;
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, effType, this->effId_330, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( !this->effType_32C && this->effId_330 == 0x15 )
      {
        pos0.x = p_pos->x;
        pos0.y = this->pos_94.y - 300.0;
        pos0.z = this->pos_94.z;
        pos1.x = p_pos->x;
        pos1.y = this->pos_94.y + 300.0;
        pos1.z = this->pos_94.z;
        if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, &pNorm, (SAT_TYPE)0, 0) || pNorm.y > 0.8999999761581421 )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x28u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    AddWaterPower(&this->pos_94, 1.0);
    this->waterExplode(this);
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// cSubWep::scrAdjust
// FO: 0x00337B80 | RVA: 0x00338780 | VA: 0x00738780 | address: VERIFIED
// 1.1.0 FO: 0x00338A70 | RVA: 0x00339670 | VA: 0x00739670 | code: same
// called by: cSubWep::bounce, cSubWep::moveNormal
// call: __thiscall
//======================================================================
void cSubWep::scrAdjust(cSubWep *this)
{
  Vec a;
  Vec pNorm;
  Vec pos1;
  Vec src;
  Vec b;

  src.x = 0.0;
  src.y = 300.0;
  src.z = 0.0;
  PSMTXMultVec(this->mat_C, &src, &src);
  pos1.x = src.x + 400.0;
  pos1.y = src.y;
  pos1.z = src.z;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, &a, &pNorm, (SAT_TYPE)0, 0) )
  {
    b.x = pNorm.x;
    b.y = 0.0;
    b.z = pNorm.z;
    if ( 0.0 != pNorm.x || 0.0 != pNorm.z )
    {
      PSVECNormalize(&b, &b);
      PSVECScale(&b, &b, 400.0);
      PSVECAdd(&a, &b, &this->pos_94);
    }
  }
  pos1.x = src.x - 400.0;
  pos1.y = src.y;
  pos1.z = src.z;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, &a, &pNorm, (SAT_TYPE)0, 0) )
  {
    b.x = pNorm.x;
    b.y = 0.0;
    b.z = pNorm.z;
    if ( 0.0 != pNorm.x || 0.0 != pNorm.z )
    {
      PSVECNormalize(&b, &b);
      PSVECScale(&b, &b, 400.0);
      PSVECAdd(&a, &b, &this->pos_94);
    }
  }
  pos1.x = src.x;
  pos1.y = src.y;
  pos1.z = src.z + 400.0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, &a, &pNorm, (SAT_TYPE)0, 0) )
  {
    b.x = pNorm.x;
    b.y = 0.0;
    b.z = pNorm.z;
    if ( 0.0 != pNorm.x || 0.0 != pNorm.z )
    {
      PSVECNormalize(&b, &b);
      PSVECScale(&b, &b, 400.0);
      PSVECAdd(&a, &b, &this->pos_94);
    }
  }
  pos1.x = src.x;
  pos1.y = src.y;
  pos1.z = src.z - 400.0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, &a, &pNorm, (SAT_TYPE)0, 0) )
  {
    b.x = pNorm.x;
    b.y = 0.0;
    b.z = pNorm.z;
    if ( 0.0 != pNorm.x || 0.0 != pNorm.z )
    {
      PSVECNormalize(&b, &b);
      PSVECScale(&b, &b, 400.0);
      PSVECAdd(&a, &b, &this->pos_94);
    }
  }
}

//======================================================================
// cSubWep::dmgSet
// FO: 0x00337F10 | RVA: 0x00338B10 | VA: 0x00738B10 | address: VERIFIED
// 1.1.0 FO: 0x00338E00 | RVA: 0x00339A00 | VA: 0x00739A00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubWep::dmgSet(cSubWep *this, uint32_t dmtype)
{
  Vec *p_pos;

  if ( dmtype == 1 )
  {
    cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0x4Bu, &this->pos_94, 2500.0, 1500.0);
  }
  else if ( dmtype == 8 )
  {
    p_pos = &this->pos_94;
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE_BLAST, 2u, &this->pos_94, 3000.0, 3000.0);
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE, 2u, p_pos, 15000.0, 3000.0);
  }
}

//======================================================================
// cSubWep::bounce
// FO: 0x00337FC0 | RVA: 0x00338BC0 | VA: 0x00738BC0 | address: VERIFIED
// 1.1.0 FO: 0x00338EB0 | RVA: 0x00339AB0 | VA: 0x00739AB0 | code: same
// called by: cSubWep::addSpeed
// call: __thiscall
//======================================================================
void cSubWep::bounce(cSubWep *this, Vec *norm)
{
  Vec *p_spd;
  double y;
  uint8_t Flag;
  uint8_t type2;
  cSubWep_vtbl *v7;
  float rootSumSquare3Ret;
  float scale;
  float y2;
  Vec src;

  p_spd = &this->spd_34C;
  rootSumSquare3Ret = RootSumSquare3(&this->spd_34C);
  C_VECReflect(p_spd, norm, &src);
  scale = rootSumSquare3Ret * 0.5;
  PSVECScale(&src, p_spd, scale);
  if ( this->spd_34C.y < 50.0 && norm->y > 0.69999999 )
    this->spd_34C.y = 50.0;
  PSVECScale(&this->rot_spd_340, &this->rot_spd_340, -0.80000001);
  if ( norm->y <= 0.69999999 )
  {
    Flag = this->Flag_3AB;
    if ( (Flag & 2) != 0
      || (type2 = this->type_101, type2 == 1) && norm->y > 0.69999999
      || type2 >= 3u && norm->y > -0.5 )
    {
      v7 = this->__vftable;
      this->Flag_3AB = Flag | 0x10;
      v7->explode(this);
      goto LABEL_20;
    }
    if ( this->se_count_w_3AA <= 3u )
    {
      SndCall(1u, 0x21u, &this->pos_94, 0, 0, 0);
      ++this->se_count_w_3AA;
    }
  }
  else
  {
    y = this->spd_34C.y;
    if ( y < 0.0 )
      y = -y;
    y2 = y;
    if ( y2 > 10.0 )
    {
      if ( (this->Flag_3AB & 1) != 0 )
      {
        cSubWep::scrAdjust(this);
        this->explode(this);
LABEL_20:
        cObjMgr::destroy(&ObjMgr, this);
        return;
      }
      if ( this->se_count_3A9 <= 3u )
      {
        SndCall(5u, 6u, &this->pos_94, 0, 0, 0);
        ++this->se_count_3A9;
      }
    }
  }
}

//======================================================================
// cSubWep::getEffectType
// FO: 0x00338230 | RVA: 0x00338E30 | VA: 0x00738E30 | address: VERIFIED
// 1.1.0 FO: 0x00339120 | RVA: 0x00339D20 | VA: 0x00739D20 | code: same
// called by: cSubWep::addSpeed
// call: __thiscall
//======================================================================
EAT_EFFECT_TYPE cSubWep::getEffectType(cSubWep *this)
{
  double x;
  Vec *p_spd;
  Vec *p_pos;
  uint32_t hitCheck2Ret;
  Vec a;

  x = this->spd_34C.x;
  p_spd = &this->spd_34C;
  if ( 0.0 == x && 0.0 == this->spd_34C.y && 0.0 == this->spd_34C.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(p_spd, &a);
  }
  PSVECScale(&a, &a, 3000.0);
  p_pos = &this->pos_94;
  PSVECAdd(&a, p_pos, &a);
  hitCheck2Ret = cSatMgr::hitCheck2(&EatMgr, p_pos, &a, 0, 0, 0, 0);
  if ( (hitCheck2Ret & 0x1000000) != 0 )
    return EatGetEffectType(hitCheck2Ret);
  else
    return EAT_ET_NORMAL;
}

//======================================================================
// setThrowSpeed
// FO: 0x00338350 | RVA: 0x00338F50 | VA: 0x00738F50 | address: VERIFIED
// 1.1.0 FO: 0x00339240 | RVA: 0x00339E40 | VA: 0x00739E40 | code: same
// called by: cSubWep::init
// call: void __usercall setThrowSpeed(Vec *spd@<esi>, float rx)
//======================================================================
void setThrowSpeed(Vec *spd, float rx)
{
  uint8_t weapon_no;
  float v3;
  float v4;
  cParts *PartsPtr;
  float scale;
  float scale2;
  Vec b;
  Vec ang;
  Vec src;

  weapon_no = pG->weapon_no_4FC0;
  if ( weapon_no == WEP_CHICKEN_EGG || weapon_no > 0x1Eu && weapon_no <= WEP_GOLD_CHICKEN_EGG )
  {
    v3 = 5.0;
    v4 = 500.0;
  }
  else
  {
    v3 = 30.000002;
    v4 = 283.5;
  }
  src.z = v4;
  src.y = v3;
  src.x = 0.0;
  if ( rx <= 0.1000000014901161 )
  {
    if ( rx >= -0.2000000029802322 )
    {
      if ( (dword_879444 & 1) == 0 )
      {
        dword_879444 |= 1u;
        stru_879434.x = -0.2617994;
        stru_879434.y = 0.0;
        stru_879434.z = 0.0;
      }
      RotVector(&src, &stru_879434, &src);
    }
    else
    {
      scale2 = rx * 0.4000000059604645 + 1.0;
      PSVECScale(&src, &src, scale2);
    }
  }
  else
  {
    scale = rx + 1.0;
    PSVECScale(&src, &src, scale);
  }
  src.x = fRand1_1() * 15.0;
  ang.z = 0.0;
  ang.y = 0.0;
  ang.x = rx * -0.7853981852531433;
  RotVector(&src, &ang, &src);
  PSMTXMultVecSR(pPL->mat_C, &src, spd);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PSVECSubtract(&PartsPtr->world_70, &PartsPtr->world_old2_88, &b);
  PSVECAdd(spd, &b, spd);
}

//======================================================================
// cSubWep::beginEvent
// FO: 0x00338540 | RVA: 0x00339140 | VA: 0x00739140 | address: VERIFIED
// 1.1.0 FO: 0x00339430 | RVA: 0x0033A030 | VA: 0x0073A030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubWep::beginEvent(cSubWep *this, uint32_t flag)
{
  cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cObjGrenade::explode
// FO: 0x00338560 | RVA: 0x00339160 | VA: 0x00739160 | address: VERIFIED
// 1.1.0 FO: 0x00339450 | RVA: 0x0033A050 | VA: 0x0073A050 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGrenade::explode(cObjGrenade *this)
{
  Vec *p_pos;
  uint32_t effType;
  char hitCheckRet;
  float Ret;
  EST_ID id[4];
  Vec pNorm;
  Vec pos0;
  Vec pos1;

  p_pos = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos);
    AddWaterPower(p_pos, 1.0);
    SndCall(1u, 0x17u, p_pos, 0, 0, 0);
LABEL_14:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    PlWepHitCheck2(0, p_pos, p_pos, WEP_HAND_GRENADE, 0, 6000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType = this->effType_32C;
  if ( effType != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType == 0xD6 )
    {
      pos0.x = p_pos->x;
      pos0.y = this->pos_94.y + 1000.0;
      pos0.z = this->pos_94.z;
      pos1.x = p_pos->x;
      pos1.y = this->pos_94.y - 3000.0;
      pos1.z = this->pos_94.z;
      hitCheckRet = cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, &pNorm, (SAT_TYPE)0, 0);
      if ( pNorm.y > 0.8999999761581421 && (hitCheckRet & 0x40) == 0 )
        EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      LOBYTE(effType) = 0;
      id[0] = 0xD;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos, 0, (uint8_t)effType, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x14u, p_pos, 0, 0, 0);
    goto LABEL_14;
  }
}

//======================================================================
// cObjGrenade::waterExplode
// FO: 0x003387C0 | RVA: 0x003393C0 | VA: 0x007393C0 | address: VERIFIED
// 1.1.0 FO: 0x003396B0 | RVA: 0x0033A2B0 | VA: 0x0073A2B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGrenade::waterExplode(cObjGrenade *this)
{
  Vec *p_pos;

  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  p_pos = &this->pos_94;
  PlWepHitCheck2(0, &this->pos_94, &this->pos_94, WEP_HAND_GRENADE, 0, 6000.0);
  SndCall(1u, 0x17u, p_pos, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = *p_pos;
  pG->SeInfo_4F3C.type_C = 1;
}

//======================================================================
// cObjGreFire::explode
// FO: 0x00338860 | RVA: 0x00339460 | VA: 0x00739460 | address: VERIFIED
// 1.1.0 FO: 0x00339750 | RVA: 0x0033A350 | VA: 0x0073A350 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreFire::explode(cObjGreFire *this)
{
  Vec *p_pos;
  uint32_t effType;
  char hitCheckRet;
  float Ret;
  EST_ID id[4];
  Vec pNorm;
  Vec pos0;
  Vec pos1;

  p_pos = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos);
    AddWaterPower(p_pos, 1.0);
    SndCall(1u, 0x17u, p_pos, 0, 0, 0);
LABEL_15:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType = this->effType_32C;
  if ( effType != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType == 0xD6 )
    {
      pos0.x = p_pos->x;
      pos0.y = this->pos_94.y + 1000.0;
      pos0.z = this->pos_94.z;
      pos1.x = p_pos->x;
      pos1.y = this->pos_94.y - 3000.0;
      pos1.z = this->pos_94.z;
      hitCheckRet = cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, &pNorm, (SAT_TYPE)0, 0);
      if ( pNorm.y > 0.8999999761581421 && (hitCheckRet & 0x40) == 0 )
      {
        *(float *)id = cSatMgr::getFloor(&SatMgr, p_pos, 0, 600.0, 100000.0, 0);
        if ( this->pos_94.y - *(float *)id < 200.0 )
          EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x26u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      LOBYTE(effType) = 0;
      id[0] = 0xB;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos, 0, (uint8_t)effType, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x22u, p_pos, 0, 0, 0);
    cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0x4Bu, p_pos, 2500.0, 1500.0);
    goto LABEL_15;
  }
}

//======================================================================
// cObjGreFire::waterExplode
// FO: 0x00338B00 | RVA: 0x00339700 | VA: 0x00739700 | address: VERIFIED
// 1.1.0 FO: 0x003399F0 | RVA: 0x0033A5F0 | VA: 0x0073A5F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreFire::waterExplode(cObjGreFire *this)
{
  SndCall(1u, 0x23u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cObjGreLight::explode
// FO: 0x00338B30 | RVA: 0x00339730 | VA: 0x00739730 | address: VERIFIED
// 1.1.0 FO: 0x00339A20 | RVA: 0x0033A620 | VA: 0x0073A620 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreLight::explode(cObjGreLight *this)
{
  Vec *p_pos;
  uint32_t effType;
  float x;
  float z;
  float Ret;
  EST_ID id[4];
  Vec pPos;

  p_pos = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos);
    AddWaterPower(p_pos, 1.0);
    SndCall(1u, 0x17u, p_pos, 0, 0, 0);
LABEL_11:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    x = p_pos->x;
    z = p_pos->z;
    pPos.y = p_pos->y;
    pPos.x = x;
    pPos.y = pPos.y + 500.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_FLASH_GRENADE, 0, 15000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType = this->effType_32C;
  if ( effType != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType == 0xD6 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0, 0x3Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      LOBYTE(effType) = 0;
      id[0] = 0xC;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos, 0, (uint8_t)effType, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x13u, p_pos, 0, 0, 0);
    goto LABEL_11;
  }
}

//======================================================================
// cObjGreLight::waterExplode
// FO: 0x00338D20 | RVA: 0x00339920 | VA: 0x00739920 | address: VERIFIED
// 1.1.0 FO: 0x00339C10 | RVA: 0x0033A810 | VA: 0x0073A810 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreLight::waterExplode(cObjGreLight *this)
{
  SndCall(1u, 0x24u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cObjEgg::explode
// FO: 0x00338D50 | RVA: 0x00339950 | VA: 0x00739950 | address: VERIFIED
// 1.1.0 FO: 0x00339C40 | RVA: 0x0033A840 | VA: 0x0073A840 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjEgg::explode(cObjEgg *this)
{
  Vec *p_pos;
  uint8_t Flag;
  float atan2fRet;
  float Ret;
  Vec pCross;
  Vec pNorm;
  Vec a;

  p_pos = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    AddWaterPower(p_pos, 1.0);
  }
  else
  {
    Flag = this->Flag_3AB;
    if ( (Flag & 0x20) == 0 )
    {
      if ( (Flag & 0x10) != 0 )
      {
        a.x = 0.0;
        a.y = 0.0;
        a.z = 1000.0;
        RotVector(&a, &this->ang_A0, &a);
        PSVECAdd(&a, p_pos, &a);
        if ( (cSatMgr::hitCheck(&EatMgr, p_pos, &a, &pCross, &pNorm, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
        {
          atan2fRet = atan2f(pNorm.z, pNorm.x);
          this->ang_A0.y = atan2fRet;
        }
        EstSet_0(0, 0xFFFFFFFF, p_pos, &this->ang_A0, 0, 0x43u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x42u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    SndCall(1u, 6u, p_pos, 0, 0, 0);
  }
  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = *p_pos;
  pG->SeInfo_4F3C.type_C = 1;
}

//======================================================================
// cSubWep::addSpeed
// FO: 0x00338F50 | RVA: 0x00339B50 | VA: 0x00739B50 | address: VERIFIED
// 1.1.0 FO: 0x00339E40 | RVA: 0x0033AA40 | VA: 0x0073AA40 | code: same
// called by: cSubWep::moveNormal
// call: __thiscall
//======================================================================
void cSubWep::addSpeed(cSubWep *this)
{
  Vec *p_pos;
  double y;
  double gravity;
  float v5;
  float z;
  float spd_y;
  float spd_z;
  uint8_t type2;
  int v10;
  uint16_t weapon_no;
  void (__thiscall *explode)(cSubWep *__hidden); // edx
  double v13; // st7
  AtEffInfo *EffInfo; // eax
  uint8_t v15; // dl
  uint8_t f_id; // cl
  uint32_t h_type; // ecx
  bool v18; // zf
  uint32_t v19; // ecx
  double deltaTime_70; // st7
  EAT_EFFECT_TYPE EffectType; // eax
  AtEffInfo *v22; // ecx
  int v23; // eax
  uint8_t l_id; // dl
  uint8_t v25; // al
  uint32_t v26; // eax
  uint32_t v27; // eax
  float Ret; // [esp+18h] [ebp-3Ch] BYREF
  float radius; // [esp+1Ch] [ebp-38h]
  Vec pCross; // [esp+20h] [ebp-34h] BYREF
  Vec pos0; // [esp+2Ch] [ebp-28h] BYREF
  Vec b; // [esp+38h] [ebp-1Ch] BYREF
  Vec pNorm; // [esp+44h] [ebp-10h] BYREF

  p_pos = &this->pos_94;
  VehicleAdjust(&this->pos_94);
  y = this->spd_34C.y;
  gravity = this->gravity_358;
  v5 = p_pos->y;
  z = p_pos->z;
  pos0.x = p_pos->x;
  pos0.y = v5;
  pos0.z = z;
  this->spd_34C.y = y - gravity * pG->deltaTime_70;
  spd_y = this->spd_34C.y;
  spd_z = this->spd_34C.z;
  b.x = this->spd_34C.x;
  b.y = spd_y;
  b.z = spd_z;
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(p_pos, &b, p_pos);
  type2 = this->type_101;
  if ( type2 >= 3u && type2 <= 5u )
  {
    v10 = type2 - 4;
    if ( v10 )
      weapon_no = v10 == 1 ? 0x20 : 0x19;
    else
      weapon_no = 0x1F;
    if ( PlWepHitCheck2(0, &pos0, p_pos, weapon_no, 1u, 100.0) )
    {
      explode = this->explode;
      this->Flag_3AB |= 0x20u;
      explode(this);
      cObjMgr::destroy(&ObjMgr, this);
      return;
    }
  }
  cSatMgr::hitCheck(&EatMgr, &pos0, p_pos, &pCross, 0, (SAT_TYPE)0, 0x4000u);
  if ( GetWaterHeight(p_pos, &Ret) )
  {
    v13 = Ret;
    if ( Ret >= (double)this->pos_94.y && pCross.y < v13 )
    {
      this->pos_94.y = v13 + 20.0;
      EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
      v15 = this->type_101;
      this->effFlag_334 = EffInfo->flag;
      switch ( v15 )
      {
        case 1:
          this->effType_32C = EffInfo->f_type;
          f_id = EffInfo->f_id;
          break;
        case 2:
        case 3:
        case 4:
        case 5:
          this->effType_32C = EffInfo->l_type;
          f_id = EffInfo->l_id;
          break;
        default:
          this->effType_32C = EffInfo->g_type;
          f_id = EffInfo->g_id;
          break;
      }
      this->effId_330 = f_id;
      if ( v15 >= 3u )
      {
        h_type = EffInfo->h_type;
        if ( h_type != 0xD6 )
        {
          EstSet_0(0, 0xFFFFFFFF, p_pos, 0, h_type, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
LABEL_23:
          SndCall(5u, 0x24u, p_pos, 0, 0, 0);
          AddWaterPower(p_pos, 0.5);
          cObjMgr::destroy(&ObjMgr, this);
          return;
        }
        v18 = EffInfo->h_id == 1;
        goto LABEL_21;
      }
      if ( !v15 )
      {
        v19 = EffInfo->h_type;
        if ( v19 == 0xD6 )
        {
          if ( EffInfo->h_id != 1 )
            EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        else
        {
          EstSet_0(0, 0xFFFFFFFF, p_pos, 0, v19, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        SndCall(5u, 0x24u, p_pos, 0, 0, 0);
        AddWaterPower(p_pos, 0.5);
        this->be_flag_4 &= ~2u;
        this->r_no_0_FC = 1;
        return;
      }
      deltaTime_70 = pG->deltaTime_70;
LABEL_55:
      FixedFrame::operator=(&this->timer_360, (int)deltaTime_70);
      cSubWep::moveWater(this);
      return;
    }
  }
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  radius = this->r_35C * 0.5;
  cSatMgr::adjust(&EatMgr, &pNorm, &this->pos_old_110, p_pos, radius, 0x2001u, 0x4000u);
  if ( 0.0 == pNorm.x && 0.0 == pNorm.y && pNorm.z == 0.0 )
    return;
  EffectType = cSubWep::getEffectType(this);
  v22 = cEatMgr::getEffInfo(&EatMgr, EffectType);
  if ( v22 )
  {
    v23 = this->type_101 - 1;
    this->effFlag_334 = v22->flag | 0x80000000;
    if ( v23 )
    {
      if ( v23 == 1 )
      {
        this->effType_32C = v22->l_type;
        l_id = v22->l_id;
      }
      else
      {
        this->effType_32C = v22->g_type;
        l_id = v22->g_id;
      }
      this->effId_330 = l_id;
    }
    else
    {
      this->effType_32C = v22->f_type;
      this->effId_330 = v22->f_id;
    }
  }
  else
  {
    this->effFlag_334 = 0;
  }
  if ( (this->effFlag_334 & 1) == 0 || pNorm.y <= 0.800000011920929 )
  {
    cSubWep::bounce(this, &pNorm);
    return;
  }
  v25 = this->type_101;
  if ( v25 >= 3u )
  {
    v26 = v22->h_type;
    if ( v26 != 0xD6 )
    {
      EstSet_0(0, 0xFFFFFFFF, p_pos, 0, v26, v22->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      goto LABEL_23;
    }
    v18 = v22->h_id == 1;
LABEL_21:
    if ( !v18 )
      EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
    goto LABEL_23;
  }
  if ( v25 )
  {
    deltaTime_70 = pG->deltaTime_70;
    goto LABEL_55;
  }
  v27 = v22->h_type;
  if ( v27 == 0xD6 )
  {
    if ( v22->h_id != 1 )
      EstSet_0(0, 0xFFFFFFFF, p_pos, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, p_pos, 0, v27, v22->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  SndCall(5u, 0x24u, p_pos, 0, 0, 0);
  this->be_flag_4 &= ~2u;
  this->r_no_0_FC = 1;
}

//======================================================================
// cSubWep::cSubWep_dtor_0
// FO: 0x00339570 | RVA: 0x0033A170 | VA: 0x0073A170 | address: VERIFIED
// 1.1.0 FO: 0x0033A460 | RVA: 0x0033B060 | VA: 0x0073B060 | code: same
// GameCube name: cSubWep::~cSubWep
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubWep::cSubWep_dtor_0(cSubWep *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cSubWep::init
// FO: 0x00339590 | RVA: 0x0033A190 | VA: 0x0073A190 | address: VERIFIED
// 1.1.0 FO: 0x0033A480 | RVA: 0x0033B080 | VA: 0x0073B080 | code: same
// called by: itemThrow
// call: __thiscall
//======================================================================
bool cSubWep::init(cSubWep *this, Vec *angS, float rx)
{
  uint32_t *pOption;
  uint32_t v5;
  uint32_t *v6;
  uint32_t v7;
  uint32_t *pOption2;
  uint32_t *pOption3;
  uint32_t *pOption4;
  uint32_t *pOption5;
  uint32_t *pOption6;
  uint8_t type2;
  cParts *PartsPtr;
  cParts *part;
  double v17;
  double deltaTime;
  Vec a;
  Vec b;

  switch ( this->type_101 )
  {
    case 1:
      pOption = pG->pOption_50;
      v5 = pOption[0x6A];
      v6 = pOption;
      v7 = pOption[0x6D];
      break;
    case 2:
      pOption2 = pG->pOption_50;
      v5 = pOption2[0x6A];
      v6 = pOption2;
      v7 = pOption2[0x6F];
      break;
    case 3:
      pOption3 = pG->pOption_50;
      v5 = pOption3[0x7D];
      v6 = pOption3;
      v7 = pOption3[0x7E];
      break;
    case 4:
      pOption4 = pG->pOption_50;
      v5 = pOption4[0x7D];
      v6 = pOption4;
      v7 = pOption4[0x7F];
      break;
    case 5:
      pOption5 = pG->pOption_50;
      v5 = pOption5[0x7D];
      v6 = pOption5;
      v7 = pOption5[0x80];
      break;
    default:
      pOption6 = pG->pOption_50;
      v5 = pOption6[0x6A];
      v6 = pOption6;
      v7 = pOption6[0x6B];
      break;
  }
  if ( cModel::modelInit(this, (cModelData *)((char *)v6 + v5), (uint32_t)v6 + v7) )
  {
    type2 = this->type_101;
    if ( type2 >= 3u && type2 <= 5u )
    {
      this->scale_AC.x = 0.5;
      this->scale_AC.y = 0.5;
      this->scale_AC.z = 0.5;
    }
    PartsPtr = cModel::getPartsPtr(pPL, 0);
    part = cModel::getPartsPtr(pPL, 0xA);
    if ( (cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, &part->world_70, &a, &b, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
    {
      PSVECScale(&b, &b, 500.0);
      PSVECAdd(&a, &b, &a);
    }
    cModel::setPos(this, &a);
    this->ang_A0 = *angS;
    setThrowSpeed(&this->spd_34C, rx);
    switch ( this->type_101 )
    {
      case 0:
        this->timer_360 = 45.0;
        v17 = 1.0 - pG->deltaTime_70 + 45.0;
        goto LABEL_21;
      case 1:
      case 4:
        this->timer_360 = 300.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_20;
      case 2:
      case 5:
        this->timer_360 = 300.0;
        deltaTime = pG->deltaTime_70;
        goto LABEL_20;
      case 3:
        this->timer_360 = 300.0;
        deltaTime = pG->deltaTime_70;
LABEL_20:
        v17 = 1.0 - deltaTime + 300.0;
LABEL_21:
        this->timer_360 = v17;
        break;
      default:
        return 1;
    }
    return 1;
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
    return 0;
  }
}

//======================================================================
// cSubWep::moveNormal
// FO: 0x003398B0 | RVA: 0x0033A4B0 | VA: 0x0073A4B0 | address: VERIFIED
// 1.1.0 FO: 0x0033A7A0 | RVA: 0x0033B3A0 | VA: 0x0073B3A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubWep::moveNormal(cSubWep *this)
{
  cParts *PartsPtr;
  cParts *part;
  float *p_x;

  if ( this->timer_360 < 0.0 )
  {
LABEL_4:
    cSubWep::addSpeed(this);
    PartsPtr = cModel::getPartsPtr(this, 0);
    part = PartsPtr;
    if ( PartsPtr )
    {
      p_x = &PartsPtr->ang_A0.x;
      PSVECAdd(&PartsPtr->ang_A0, &this->rot_spd_340, &PartsPtr->ang_A0);
      *p_x = LIMIT_ANGLE(*p_x);
      part->ang_A0.y = LIMIT_ANGLE(part->ang_A0.y);
      part->ang_A0.z = LIMIT_ANGLE(part->ang_A0.z);
      RotMatrix(part->l_mat_3C, &part->ang_A0);
      TransMatrix(part->l_mat_3C, &part->pos_94);
      ScaleMatrix(part->l_mat_3C, &part->scale_AC);
    }
    this->matUpdate(this);
    return;
  }
  if ( this->timer_360 > 0.0 )
  {
    this->timer_360 = this->timer_360 - pG->deltaTime_70;
    goto LABEL_4;
  }
  if ( !this->type_101 )
  {
    cSubWep::scrAdjust(this);
    this->explode(this);
  }
  cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cSubWep::cSubWep
// FO: 0x003399F0 | RVA: 0x0033A5F0 | VA: 0x0073A5F0 | address: VERIFIED
// 1.1.0 FO: 0x0033A8E0 | RVA: 0x0033B4E0 | VA: 0x0073B4E0 | code: same
// called by: cObjEgg::cObjEgg, cObjGreFire::cObjGreFire, cObjGreLight::cObjGreLight, cObjGrenade::cObjGrenade
// call: __thiscall
//======================================================================
cSubWep *cSubWep::cSubWep(cSubWep *this)
{
  bool flag;
  cSubWep *result;
  Vec vec2;
  Vec vec3;

  cObj::cObj(this);
  this->__vftable = (cSubWep_vtbl *)&cSubWep::`vftable';
  this->timer_360 = 0.0;
  this->release_timer_3A4 = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  this->gravity_358 = 20.0;
  this->r_35C = 50.0;
  this->timer_360 = 10.0;
  this->timer_360 = 1.0 - pG->deltaTime_70 + 10.0;
  *(uint32_t *)&this->Bound_se_ck_3A8 = 3;
  this->rot_spd_340.x = fRand0_1() * 0.1963495463132858 + 0.09817477315664291;
  this->rot_spd_340.y = 0.0;
  this->rot_spd_340.z = fRand0_1() * 0.09817477315664291 + 0.09817477315664291;
  if ( (Rnd() & 1) != 0 )
    this->rot_spd_340.x = this->rot_spd_340.x * -1.0;
  flag = (Rnd() & 1) == 0;
  result = this;
  if ( !flag )
    this->rot_spd_340.z = this->rot_spd_340.z * -1.0;
  return result;
}

//======================================================================
// cSubWep::cSubWep_dtor
// FO: 0x00339B70 | RVA: 0x0033A770 | VA: 0x0073A770 | address: VERIFIED
// 1.1.0 FO: 0x0033AA60 | RVA: 0x0033B660 | VA: 0x0073B660 | code: same
// GameCube name: cSubWep::~cSubWep
// called by: nobody found
// call: __thiscall
//======================================================================
cSubWep *cSubWep::cSubWep_dtor(cSubWep *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGrenade::cObjGrenade
// FO: 0x00339B90 | RVA: 0x0033A790 | VA: 0x0073A790 | address: VERIFIED
// 1.1.0 FO: 0x0033AA80 | RVA: 0x0033B680 | VA: 0x0073B680 | code: same
// called by: cManager_newObjGrenade_263480, cObjMgr::construct
// call: __thiscall
//======================================================================
cObjGrenade *cObjGrenade::cObjGrenade(cObjGrenade *this)
{
  cSubWep::cSubWep(this);
  this->__vftable = (cSubWep_vtbl *)&cObjGrenade::`vftable';
  return this;
}

//======================================================================
// cObjGrenade::cObjGrenade_dtor_0
// FO: 0x00339BB0 | RVA: 0x0033A7B0 | VA: 0x0073A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0033AAA0 | RVA: 0x0033B6A0 | VA: 0x0073B6A0 | code: same
// GameCube name: cObjGrenade::~cObjGrenade
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGrenade::cObjGrenade_dtor_0(cObjGrenade *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjGrenade::cObjGrenade_dtor
// FO: 0x00339BD0 | RVA: 0x0033A7D0 | VA: 0x0073A7D0 | address: VERIFIED
// 1.1.0 FO: 0x0033AAC0 | RVA: 0x0033B6C0 | VA: 0x0073B6C0 | code: same
// GameCube name: cObjGrenade::~cObjGrenade
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGrenade *cObjGrenade::cObjGrenade_dtor(cObjGrenade *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGreFire::cObjGreFire
// FO: 0x00339BF0 | RVA: 0x0033A7F0 | VA: 0x0073A7F0 | address: VERIFIED
// 1.1.0 FO: 0x0033AAE0 | RVA: 0x0033B6E0 | VA: 0x0073B6E0 | code: same
// called by: cObjGreFire_safe_constructor, cObjMgr::construct
// call: __thiscall
//======================================================================
cObjGreFire *cObjGreFire::cObjGreFire(cObjGreFire *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjGreFire::`vftable';
  return this;
}

//======================================================================
// cObjGreFire::cObjGreFire_dtor_0
// FO: 0x00339C10 | RVA: 0x0033A810 | VA: 0x0073A810 | address: VERIFIED
// 1.1.0 FO: 0x0033AB00 | RVA: 0x0033B700 | VA: 0x0073B700 | code: same
// GameCube name: cObjGreFire::~cObjGreFire
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreFire::cObjGreFire_dtor_0(cObjGreFire *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjGreFire::cObjGreFire_dtor
// FO: 0x00339C30 | RVA: 0x0033A830 | VA: 0x0073A830 | address: VERIFIED
// 1.1.0 FO: 0x0033AB20 | RVA: 0x0033B720 | VA: 0x0073B720 | code: same
// GameCube name: cObjGreFire::~cObjGreFire
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGreFire *cObjGreFire::cObjGreFire_dtor(cObjGreFire *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjGreLight::cObjGreLight
// FO: 0x00339C50 | RVA: 0x0033A850 | VA: 0x0073A850 | address: VERIFIED
// 1.1.0 FO: 0x0033AB40 | RVA: 0x0033B740 | VA: 0x0073B740 | code: same
// called by: cManager_newObjGreLight_2634E0, cObjMgr::construct
// call: __thiscall
//======================================================================
cObjGreLight *cObjGreLight::cObjGreLight(cObjGreLight *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjGreLight::`vftable';
  return this;
}

//======================================================================
// cObjGreLight::cObjGreLight_dtor_0
// FO: 0x00339C70 | RVA: 0x0033A870 | VA: 0x0073A870 | address: VERIFIED
// 1.1.0 FO: 0x0033AB60 | RVA: 0x0033B760 | VA: 0x0073B760 | code: same
// GameCube name: cObjGreLight::~cObjGreLight
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjGreLight::cObjGreLight_dtor_0(cObjGreLight *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjGreLight::cObjGreLight_dtor
// FO: 0x00339C90 | RVA: 0x0033A890 | VA: 0x0073A890 | address: VERIFIED
// 1.1.0 FO: 0x0033AB80 | RVA: 0x0033B780 | VA: 0x0073B780 | code: same
// GameCube name: cObjGreLight::~cObjGreLight
// called by: nobody found
// call: __thiscall
//======================================================================
cObjGreLight *cObjGreLight::cObjGreLight_dtor(cObjGreLight *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjEgg::cObjEgg
// FO: 0x00339CB0 | RVA: 0x0033A8B0 | VA: 0x0073A8B0 | address: VERIFIED
// 1.1.0 FO: 0x0033ABA0 | RVA: 0x0033B7A0 | VA: 0x0073B7A0 | code: same
// called by: cManager_newObjEgg_263500, cObjMgr::construct
// call: __thiscall
//======================================================================
cObjEgg *cObjEgg::cObjEgg(cObjEgg *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjEgg::`vftable';
  return this;
}

//======================================================================
// cObjEgg::cObjEgg_dtor_0
// FO: 0x00339CD0 | RVA: 0x0033A8D0 | VA: 0x0073A8D0 | address: VERIFIED
// 1.1.0 FO: 0x0033ABC0 | RVA: 0x0033B7C0 | VA: 0x0073B7C0 | code: same
// GameCube name: cObjEgg::~cObjEgg
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjEgg::cObjEgg_dtor_0(cObjEgg *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjEgg::cObjEgg_dtor
// FO: 0x00339CF0 | RVA: 0x0033A8F0 | VA: 0x0073A8F0 | address: VERIFIED
// 1.1.0 FO: 0x0033ABE0 | RVA: 0x0033B7E0 | VA: 0x0073B7E0 | code: same
// GameCube name: cObjEgg::~cObjEgg
// called by: nobody found
// call: __thiscall
//======================================================================
cObjEgg *cObjEgg::cObjEgg_dtor(cObjEgg *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cSubWep::move
// FO: 0x00339D10 | RVA: 0x0033A910 | VA: 0x0073A910 | address: VERIFIED
// 1.1.0 FO: 0x0033AC00 | RVA: 0x0033B800 | VA: 0x0073B800 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubWep::move(cSubWep *this)
{
  funcTbl_918[this->r_no_0_FC](this);
}

