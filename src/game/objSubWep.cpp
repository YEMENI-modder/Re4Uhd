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
//======================================================================
void __thiscall cSubWep::moveWater(cSubWep *this)
{
  uint32_t effType_32C; // eax
  Vec *p_pos_94; // edi
  float v4; // [esp+8h] [ebp-2Ch]
  Vec pNorm; // [esp+Ch] [ebp-28h] BYREF
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  v4 = this->timer_360 - pG->deltaTime_70;
  this->timer_360 = v4;
  if ( v4 <= 0.0 )
  {
    effType_32C = this->effType_32C;
    if ( effType_32C != 0xD6 || this->effId_330 != 1 )
    {
      p_pos_94 = &this->pos_94;
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, effType_32C, this->effId_330, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( !this->effType_32C && this->effId_330 == 0x15 )
      {
        pos0.x = p_pos_94->x;
        pos0.y = this->pos_94.y - 300.0;
        pos0.z = this->pos_94.z;
        pos1.x = p_pos_94->x;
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
//======================================================================
void __thiscall cSubWep::scrAdjust(cSubWep *this)
{
  Vec a; // [esp+8h] [ebp-40h] BYREF
  Vec pNorm; // [esp+14h] [ebp-34h] BYREF
  Vec pos1; // [esp+20h] [ebp-28h] BYREF
  Vec src; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+38h] [ebp-10h] BYREF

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
//======================================================================
void __thiscall cSubWep::dmgSet(cSubWep *this, uint32_t dmtype)
{
  Vec *p_pos_94; // esi

  if ( dmtype == 1 )
  {
    cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0x4Bu, &this->pos_94, 2500.0, 1500.0);
  }
  else if ( dmtype == 8 )
  {
    p_pos_94 = &this->pos_94;
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE_BLAST, 2u, &this->pos_94, 3000.0, 3000.0);
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE, 2u, p_pos_94, 15000.0, 3000.0);
  }
}

//======================================================================
// cSubWep::bounce
// FO: 0x00337FC0 | RVA: 0x00338BC0 | VA: 0x00738BC0 | address: VERIFIED
// 1.1.0 FO: 0x00338EB0 | RVA: 0x00339AB0 | VA: 0x00739AB0 | code: same
// called by: cSubWep::addSpeed
//======================================================================
void __thiscall cSubWep::bounce(cSubWep *this, Vec *norm)
{
  Vec *p_spd_34C; // edi
  double y; // st7
  uint8_t Flag_3AB; // dl
  uint8_t type_101; // cl
  cSubWep_vtbl *v7; // eax
  float v8; // [esp+10h] [ebp-14h]
  float scale; // [esp+10h] [ebp-14h]
  float v10; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  p_spd_34C = &this->spd_34C;
  v8 = RootSumSquare3(&this->spd_34C);
  C_VECReflect(p_spd_34C, norm, &src);
  scale = v8 * 0.5;
  PSVECScale(&src, p_spd_34C, scale);
  if ( this->spd_34C.y < 50.0 && norm->y > 0.69999999 )
    this->spd_34C.y = 50.0;
  PSVECScale(&this->rot_spd_340, &this->rot_spd_340, -0.80000001);
  if ( norm->y <= 0.69999999 )
  {
    Flag_3AB = this->Flag_3AB;
    if ( (Flag_3AB & 2) != 0
      || (type_101 = this->type_101, type_101 == 1) && norm->y > 0.69999999
      || type_101 >= 3u && norm->y > -0.5 )
    {
      v7 = this->__vftable;
      this->Flag_3AB = Flag_3AB | 0x10;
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
    v10 = y;
    if ( v10 > 10.0 )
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
//======================================================================
EAT_EFFECT_TYPE __thiscall cSubWep::getEffectType(cSubWep *this)
{
  double x; // st7
  Vec *p_spd_34C; // ecx
  Vec *p_pos_94; // esi
  uint32_t v5; // eax
  Vec a; // [esp+8h] [ebp-10h] BYREF

  x = this->spd_34C.x;
  p_spd_34C = &this->spd_34C;
  if ( 0.0 == x && 0.0 == this->spd_34C.y && 0.0 == this->spd_34C.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(p_spd_34C, &a);
  }
  PSVECScale(&a, &a, 3000.0);
  p_pos_94 = &this->pos_94;
  PSVECAdd(&a, p_pos_94, &a);
  v5 = cSatMgr::hitCheck2(&EatMgr, p_pos_94, &a, 0, 0, 0, 0);
  if ( (v5 & 0x1000000) != 0 )
    return EatGetEffectType(v5);
  else
    return EAT_ET_NORMAL;
}

//======================================================================
// setThrowSpeed
// FO: 0x00338350 | RVA: 0x00338F50 | VA: 0x00738F50 | address: VERIFIED
// 1.1.0 FO: 0x00339240 | RVA: 0x00339E40 | VA: 0x00739E40 | code: same
// called by: cSubWep::init
//======================================================================
void __usercall setThrowSpeed(Vec *spd@<esi>, float rx)
{
  uint8_t weapon_no_4FC0; // al
  float v3; // edx
  float v4; // eax
  cParts *PartsPtr; // eax
  float scale; // [esp+4h] [ebp-2Ch]
  float v7; // [esp+4h] [ebp-2Ch]
  Vec b; // [esp+8h] [ebp-28h] BYREF
  Vec ang; // [esp+14h] [ebp-1Ch] BYREF
  Vec src; // [esp+20h] [ebp-10h] BYREF

  weapon_no_4FC0 = pG->weapon_no_4FC0;
  if ( weapon_no_4FC0 == 0x19 || weapon_no_4FC0 > 0x1Eu && weapon_no_4FC0 <= 0x20u )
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
      v7 = rx * 0.4000000059604645 + 1.0;
      PSVECScale(&src, &src, v7);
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
// 879444: using guessed type int dword_879444;

//======================================================================
// cSubWep::beginEvent
// FO: 0x00338540 | RVA: 0x00339140 | VA: 0x00739140 | address: VERIFIED
// 1.1.0 FO: 0x00339430 | RVA: 0x0033A030 | VA: 0x0073A030 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubWep::beginEvent(cSubWep *this, uint32_t flag)
{
  cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cObjGrenade::explode
// FO: 0x00338560 | RVA: 0x00339160 | VA: 0x00739160 | address: VERIFIED
// 1.1.0 FO: 0x00339450 | RVA: 0x0033A050 | VA: 0x0073A050 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGrenade::explode(cObjGrenade *this)
{
  Vec *p_pos_94; // esi
  uint32_t effType_32C; // eax
  char v4; // cl
  float Ret; // [esp+Ch] [ebp-30h] BYREF
  EST_ID id[4]; // [esp+10h] [ebp-2Ch]
  Vec pNorm; // [esp+14h] [ebp-28h] BYREF
  Vec pos0; // [esp+20h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+2Ch] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos_94);
    AddWaterPower(p_pos_94, 1.0);
    SndCall(1u, 0x17u, p_pos_94, 0, 0, 0);
LABEL_14:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    PlWepHitCheck2(0, p_pos_94, p_pos_94, 0x13u, 0, 6000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos_94;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType_32C = this->effType_32C;
  if ( effType_32C != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType_32C == 0xD6 )
    {
      pos0.x = p_pos_94->x;
      pos0.y = this->pos_94.y + 1000.0;
      pos0.z = this->pos_94.z;
      pos1.x = p_pos_94->x;
      pos1.y = this->pos_94.y - 3000.0;
      pos1.z = this->pos_94.z;
      v4 = cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, &pNorm, (SAT_TYPE)0, 0);
      if ( pNorm.y > 0.8999999761581421 && (v4 & 0x40) == 0 )
        EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      LOBYTE(effType_32C) = 0;
      id[0] = 0xD;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, (unsigned __int8)effType_32C, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x14u, p_pos_94, 0, 0, 0);
    goto LABEL_14;
  }
}

//======================================================================
// cObjGrenade::waterExplode
// FO: 0x003387C0 | RVA: 0x003393C0 | VA: 0x007393C0 | address: VERIFIED
// 1.1.0 FO: 0x003396B0 | RVA: 0x0033A2B0 | VA: 0x0073A2B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGrenade::waterExplode(cObjGrenade *this)
{
  Vec *p_pos_94; // esi

  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  p_pos_94 = &this->pos_94;
  PlWepHitCheck2(0, &this->pos_94, &this->pos_94, 0x13u, 0, 6000.0);
  SndCall(1u, 0x17u, p_pos_94, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = *p_pos_94;
  pG->SeInfo_4F3C.type_C = 1;
}

//======================================================================
// cObjGreFire::explode
// FO: 0x00338860 | RVA: 0x00339460 | VA: 0x00739460 | address: VERIFIED
// 1.1.0 FO: 0x00339750 | RVA: 0x0033A350 | VA: 0x0073A350 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGreFire::explode(cObjGreFire *this)
{
  Vec *p_pos_94; // esi
  uint32_t effType_32C; // eax
  char v4; // cl
  float Ret; // [esp+14h] [ebp-30h] BYREF
  EST_ID id[4]; // [esp+18h] [ebp-2Ch]
  Vec pNorm; // [esp+1Ch] [ebp-28h] BYREF
  Vec pos0; // [esp+28h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+34h] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos_94);
    AddWaterPower(p_pos_94, 1.0);
    SndCall(1u, 0x17u, p_pos_94, 0, 0, 0);
LABEL_15:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos_94;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType_32C = this->effType_32C;
  if ( effType_32C != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType_32C == 0xD6 )
    {
      pos0.x = p_pos_94->x;
      pos0.y = this->pos_94.y + 1000.0;
      pos0.z = this->pos_94.z;
      pos1.x = p_pos_94->x;
      pos1.y = this->pos_94.y - 3000.0;
      pos1.z = this->pos_94.z;
      v4 = cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, &pNorm, (SAT_TYPE)0, 0);
      if ( pNorm.y > 0.8999999761581421 && (v4 & 0x40) == 0 )
      {
        *(float *)id = cSatMgr::getFloor(&SatMgr, p_pos_94, 0, 600.0, 100000.0, 0);
        if ( this->pos_94.y - *(float *)id < 200.0 )
          EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x26u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      LOBYTE(effType_32C) = 0;
      id[0] = 0xB;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, (unsigned __int8)effType_32C, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x22u, p_pos_94, 0, 0, 0);
    cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0x4Bu, p_pos_94, 2500.0, 1500.0);
    goto LABEL_15;
  }
}

//======================================================================
// cObjGreFire::waterExplode
// FO: 0x00338B00 | RVA: 0x00339700 | VA: 0x00739700 | address: VERIFIED
// 1.1.0 FO: 0x003399F0 | RVA: 0x0033A5F0 | VA: 0x0073A5F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGreFire::waterExplode(cObjGreFire *this)
{
  SndCall(1u, 0x23u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cObjGreLight::explode
// FO: 0x00338B30 | RVA: 0x00339730 | VA: 0x00739730 | address: VERIFIED
// 1.1.0 FO: 0x00339A20 | RVA: 0x0033A620 | VA: 0x0073A620 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGreLight::explode(cObjGreLight *this)
{
  Vec *p_pos_94; // esi
  uint32_t effType_32C; // eax
  float x; // ecx
  float z; // eax
  float Ret; // [esp+Ch] [ebp-18h] BYREF
  EST_ID id[4]; // [esp+10h] [ebp-14h]
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    EspSetWaterBomb(p_pos_94);
    AddWaterPower(p_pos_94, 1.0);
    SndCall(1u, 0x17u, p_pos_94, 0, 0, 0);
LABEL_11:
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    x = p_pos_94->x;
    z = p_pos_94->z;
    pPos.y = p_pos_94->y;
    pPos.x = x;
    pPos.y = pPos.y + 500.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, 0x17u, 0, 15000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = *p_pos_94;
    pG->SeInfo_4F3C.type_C = 1;
    return;
  }
  effType_32C = this->effType_32C;
  if ( effType_32C != 0xD6 || this->effId_330 != 1 )
  {
    if ( (this->effFlag_334 & 0x80000000) == 0 || effType_32C == 0xD6 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0, 0x3Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      LOBYTE(effType_32C) = 0;
      id[0] = 0xC;
    }
    else
    {
      id[0] = this->effId_330;
    }
    EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, (unsigned __int8)effType_32C, id[0], ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x13u, p_pos_94, 0, 0, 0);
    goto LABEL_11;
  }
}

//======================================================================
// cObjGreLight::waterExplode
// FO: 0x00338D20 | RVA: 0x00339920 | VA: 0x00739920 | address: VERIFIED
// 1.1.0 FO: 0x00339C10 | RVA: 0x0033A810 | VA: 0x0073A810 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjGreLight::waterExplode(cObjGreLight *this)
{
  SndCall(1u, 0x24u, &this->pos_94, 0, 0, 0);
}

//======================================================================
// cObjEgg::explode
// FO: 0x00338D50 | RVA: 0x00339950 | VA: 0x00739950 | address: VERIFIED
// 1.1.0 FO: 0x00339C40 | RVA: 0x0033A840 | VA: 0x0073A840 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjEgg::explode(cObjEgg *this)
{
  Vec *p_pos_94; // esi
  uint8_t Flag_3AB; // al
  float v4; // [esp+Ch] [ebp-30h]
  float Ret; // [esp+10h] [ebp-2Ch] BYREF
  Vec pCross; // [esp+14h] [ebp-28h] BYREF
  Vec pNorm; // [esp+20h] [ebp-1Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    AddWaterPower(p_pos_94, 1.0);
  }
  else
  {
    Flag_3AB = this->Flag_3AB;
    if ( (Flag_3AB & 0x20) == 0 )
    {
      if ( (Flag_3AB & 0x10) != 0 )
      {
        a.x = 0.0;
        a.y = 0.0;
        a.z = 1000.0;
        RotVector(&a, &this->ang_A0, &a);
        PSVECAdd(&a, p_pos_94, &a);
        if ( (cSatMgr::hitCheck(&EatMgr, p_pos_94, &a, &pCross, &pNorm, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
        {
          v4 = atan2f(pNorm.z, pNorm.x);
          this->ang_A0.y = v4;
        }
        EstSet_0(0, 0xFFFFFFFF, p_pos_94, &this->ang_A0, 0, 0x43u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x42u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    SndCall(1u, 6u, p_pos_94, 0, 0, 0);
  }
  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = *p_pos_94;
  pG->SeInfo_4F3C.type_C = 1;
}

//======================================================================
// cSubWep::addSpeed
// FO: 0x00338F50 | RVA: 0x00339B50 | VA: 0x00739B50 | address: VERIFIED
// 1.1.0 FO: 0x00339E40 | RVA: 0x0033AA40 | VA: 0x0073AA40 | code: same
// called by: cSubWep::moveNormal
//======================================================================
void __thiscall cSubWep::addSpeed(cSubWep *this)
{
  Vec *p_pos_94; // edi
  double y; // st7
  double gravity_358; // st6
  float v5; // ecx
  float z; // edx
  float v7; // edx
  float v8; // eax
  uint8_t type_101; // al
  int v10; // eax
  uint16_t v11; // ax
  void (__thiscall *explode)(cSubWep *__hidden); // edx
  double v13; // st7
  AtEffInfo *EffInfo; // eax
  uint8_t v15; // dl
  uint8_t f_id; // cl
  unsigned int h_type; // ecx
  bool v18; // zf
  unsigned int v19; // ecx
  double deltaTime_70; // st7
  EAT_EFFECT_TYPE EffectType; // eax
  AtEffInfo *v22; // ecx
  int v23; // eax
  uint8_t l_id; // dl
  uint8_t v25; // al
  unsigned int v26; // eax
  unsigned int v27; // eax
  float Ret; // [esp+18h] [ebp-3Ch] BYREF
  float radius; // [esp+1Ch] [ebp-38h]
  Vec pCross; // [esp+20h] [ebp-34h] BYREF
  Vec pos0; // [esp+2Ch] [ebp-28h] BYREF
  Vec b; // [esp+38h] [ebp-1Ch] BYREF
  Vec pNorm; // [esp+44h] [ebp-10h] BYREF

  p_pos_94 = &this->pos_94;
  VehicleAdjust(&this->pos_94);
  y = this->spd_34C.y;
  gravity_358 = this->gravity_358;
  v5 = p_pos_94->y;
  z = p_pos_94->z;
  pos0.x = p_pos_94->x;
  pos0.y = v5;
  pos0.z = z;
  this->spd_34C.y = y - gravity_358 * pG->deltaTime_70;
  v7 = this->spd_34C.y;
  v8 = this->spd_34C.z;
  b.x = this->spd_34C.x;
  b.y = v7;
  b.z = v8;
  PSVECScale(&b, &b, pG->deltaTime_70);
  PSVECAdd(p_pos_94, &b, p_pos_94);
  type_101 = this->type_101;
  if ( type_101 >= 3u && type_101 <= 5u )
  {
    v10 = type_101 - 4;
    if ( v10 )
      v11 = v10 == 1 ? 0x20 : 0x19;
    else
      v11 = 0x1F;
    if ( PlWepHitCheck2(0, &pos0, p_pos_94, v11, 1u, 100.0) )
    {
      explode = this->explode;
      this->Flag_3AB |= 0x20u;
      explode(this);
      cObjMgr::destroy(&ObjMgr, this);
      return;
    }
  }
  cSatMgr::hitCheck(&EatMgr, &pos0, p_pos_94, &pCross, 0, (SAT_TYPE)0, 0x4000u);
  if ( GetWaterHeight(p_pos_94, &Ret) )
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
        case 1u:
          this->effType_32C = EffInfo->f_type;
          f_id = EffInfo->f_id;
          break;
        case 2u:
        case 3u:
        case 4u:
        case 5u:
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
          EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, h_type, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
LABEL_23:
          SndCall(5u, 0x24u, p_pos_94, 0, 0, 0);
          AddWaterPower(p_pos_94, 0.5);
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
            EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        else
        {
          EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, v19, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        SndCall(5u, 0x24u, p_pos_94, 0, 0, 0);
        AddWaterPower(p_pos_94, 0.5);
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
  cSatMgr::adjust(&EatMgr, &pNorm, &this->pos_old_110, p_pos_94, radius, 0x2001u, 0x4000u);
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
      EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, v26, v22->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      goto LABEL_23;
    }
    v18 = v22->h_id == 1;
LABEL_21:
    if ( !v18 )
      EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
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
      EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, p_pos_94, 0, v27, v22->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  SndCall(5u, 0x24u, p_pos_94, 0, 0, 0);
  this->be_flag_4 &= ~2u;
  this->r_no_0_FC = 1;
}

//======================================================================
// cSubWep::cSubWep_dtor_0
// FO: 0x00339570 | RVA: 0x0033A170 | VA: 0x0073A170 | address: VERIFIED
// 1.1.0 FO: 0x0033A460 | RVA: 0x0033B060 | VA: 0x0073B060 | code: same
// GameCube name: cSubWep::~cSubWep
// called by: nobody found
//======================================================================
void __thiscall cSubWep::cSubWep_dtor_0(cSubWep *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cSubWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cSubWep::init
// FO: 0x00339590 | RVA: 0x0033A190 | VA: 0x0073A190 | address: VERIFIED
// 1.1.0 FO: 0x0033A480 | RVA: 0x0033B080 | VA: 0x0073B080 | code: same
// called by: itemThrow
//======================================================================
bool __thiscall cSubWep::init(cSubWep *this, Vec *angS, float rx)
{
  uint32_t *pOption_50; // ecx
  uint32_t v5; // eax
  uint32_t *v6; // edx
  uint32_t v7; // ecx
  uint32_t *v8; // ecx
  uint32_t *v9; // ecx
  uint32_t *v10; // ecx
  uint32_t *v11; // ecx
  uint32_t *v12; // ecx
  uint8_t type_101; // al
  cParts *PartsPtr; // esi
  cParts *v16; // eax
  double v17; // st7
  double deltaTime_70; // st7
  Vec a; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

  switch ( this->type_101 )
  {
    case 1u:
      pOption_50 = pG->pOption_50;
      v5 = pOption_50[0x6A];
      v6 = pOption_50;
      v7 = pOption_50[0x6D];
      break;
    case 2u:
      v8 = pG->pOption_50;
      v5 = v8[0x6A];
      v6 = v8;
      v7 = v8[0x6F];
      break;
    case 3u:
      v9 = pG->pOption_50;
      v5 = v9[0x7D];
      v6 = v9;
      v7 = v9[0x7E];
      break;
    case 4u:
      v10 = pG->pOption_50;
      v5 = v10[0x7D];
      v6 = v10;
      v7 = v10[0x7F];
      break;
    case 5u:
      v11 = pG->pOption_50;
      v5 = v11[0x7D];
      v6 = v11;
      v7 = v11[0x80];
      break;
    default:
      v12 = pG->pOption_50;
      v5 = v12[0x6A];
      v6 = v12;
      v7 = v12[0x6B];
      break;
  }
  if ( cModel::modelInit(this, (cModelData *)((char *)v6 + v5), (uint32_t)v6 + v7) )
  {
    type_101 = this->type_101;
    if ( type_101 >= 3u && type_101 <= 5u )
    {
      this->scale_AC.x = 0.5;
      this->scale_AC.y = 0.5;
      this->scale_AC.z = 0.5;
    }
    PartsPtr = cModel::getPartsPtr(pPL, 0);
    v16 = cModel::getPartsPtr(pPL, 0xA);
    if ( (cSatMgr::hitCheck(&EatMgr, &PartsPtr->world_70, &v16->world_70, &a, &b, (SAT_TYPE)0, 0) & 0x1000000) != 0 )
    {
      PSVECScale(&b, &b, 500.0);
      PSVECAdd(&a, &b, &a);
    }
    cModel::setPos(this, &a);
    this->ang_A0 = *angS;
    setThrowSpeed(&this->spd_34C, rx);
    switch ( this->type_101 )
    {
      case 0u:
        this->timer_360 = 45.0;
        v17 = 1.0 - pG->deltaTime_70 + 45.0;
        goto LABEL_21;
      case 1u:
      case 4u:
        this->timer_360 = 300.0;
        deltaTime_70 = pG->deltaTime_70;
        goto LABEL_20;
      case 2u:
      case 5u:
        this->timer_360 = 300.0;
        deltaTime_70 = pG->deltaTime_70;
        goto LABEL_20;
      case 3u:
        this->timer_360 = 300.0;
        deltaTime_70 = pG->deltaTime_70;
LABEL_20:
        v17 = 1.0 - deltaTime_70 + 300.0;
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
//======================================================================
void __thiscall cSubWep::moveNormal(cSubWep *this)
{
  cParts *PartsPtr; // eax
  cParts *v3; // esi
  float *p_x; // edi

  if ( this->timer_360 < 0.0 )
  {
LABEL_4:
    cSubWep::addSpeed(this);
    PartsPtr = cModel::getPartsPtr(this, 0);
    v3 = PartsPtr;
    if ( PartsPtr )
    {
      p_x = &PartsPtr->ang_A0.x;
      PSVECAdd(&PartsPtr->ang_A0, &this->rot_spd_340, &PartsPtr->ang_A0);
      *p_x = LIMIT_ANGLE(*p_x);
      v3->ang_A0.y = LIMIT_ANGLE(v3->ang_A0.y);
      v3->ang_A0.z = LIMIT_ANGLE(v3->ang_A0.z);
      RotMatrix(v3->l_mat_3C, &v3->ang_A0);
      TransMatrix(v3->l_mat_3C, &v3->pos_94);
      ScaleMatrix(v3->l_mat_3C, &v3->scale_AC);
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
//======================================================================
cSubWep *__thiscall cSubWep::cSubWep(cSubWep *this)
{
  bool v2; // zf
  cSubWep *result; // eax
  Vec a4; // [esp+4h] [ebp-1Ch] BYREF
  Vec a5; // [esp+10h] [ebp-10h] BYREF

  cObj::cObj(this);
  this->__vftable = (cSubWep_vtbl *)&cSubWep::`vftable';
  this->timer_360 = 0.0;
  this->release_timer_3A4 = 0.0;
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 4u);
  this->gravity_358 = 20.0;
  this->r_35C = 50.0;
  this->timer_360 = 10.0;
  this->timer_360 = 1.0 - pG->deltaTime_70 + 10.0;
  *(_DWORD *)&this->Bound_se_ck_3A8 = 3;
  this->rot_spd_340.x = fRand0_1() * 0.1963495463132858 + 0.09817477315664291;
  this->rot_spd_340.y = 0.0;
  this->rot_spd_340.z = fRand0_1() * 0.09817477315664291 + 0.09817477315664291;
  if ( (Rnd() & 1) != 0 )
    this->rot_spd_340.x = this->rot_spd_340.x * -1.0;
  v2 = (Rnd() & 1) == 0;
  result = this;
  if ( !v2 )
    this->rot_spd_340.z = this->rot_spd_340.z * -1.0;
  return result;
}
// 726AFC: using guessed type void *cSubWep::`vftable';

//======================================================================
// cSubWep::cSubWep_dtor
// FO: 0x00339B70 | RVA: 0x0033A770 | VA: 0x0073A770 | address: VERIFIED
// 1.1.0 FO: 0x0033AA60 | RVA: 0x0033B660 | VA: 0x0073B660 | code: same
// GameCube name: cSubWep::~cSubWep
// called by: nobody found
//======================================================================
cSubWep *__thiscall cSubWep::cSubWep_dtor(cSubWep *this, int a2)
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
//======================================================================
cObjGrenade *__thiscall cObjGrenade::cObjGrenade(cObjGrenade *this)
{
  cSubWep::cSubWep(this);
  this->__vftable = (cSubWep_vtbl *)&cObjGrenade::`vftable';
  return this;
}
// 726B28: using guessed type void *cObjGrenade::`vftable';

//======================================================================
// cObjGrenade::cObjGrenade_dtor_0
// FO: 0x00339BB0 | RVA: 0x0033A7B0 | VA: 0x0073A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0033AAA0 | RVA: 0x0033B6A0 | VA: 0x0073B6A0 | code: same
// GameCube name: cObjGrenade::~cObjGrenade
// called by: nobody found
//======================================================================
void __thiscall cObjGrenade::cObjGrenade_dtor_0(cObjGrenade *this)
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
//======================================================================
cObjGrenade *__thiscall cObjGrenade::cObjGrenade_dtor(cObjGrenade *this, int a2)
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
//======================================================================
cObjGreFire *__thiscall cObjGreFire::cObjGreFire(cObjGreFire *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjGreFire::`vftable';
  return this;
}
// 726B54: using guessed type void *cObjGreFire::`vftable';

//======================================================================
// cObjGreFire::cObjGreFire_dtor_0
// FO: 0x00339C10 | RVA: 0x0033A810 | VA: 0x0073A810 | address: VERIFIED
// 1.1.0 FO: 0x0033AB00 | RVA: 0x0033B700 | VA: 0x0073B700 | code: same
// GameCube name: cObjGreFire::~cObjGreFire
// called by: nobody found
//======================================================================
void __thiscall cObjGreFire::cObjGreFire_dtor_0(cObjGreFire *this)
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
//======================================================================
cObjGreFire *__thiscall cObjGreFire::cObjGreFire_dtor(cObjGreFire *this, int a2)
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
//======================================================================
cObjGreLight *__thiscall cObjGreLight::cObjGreLight(cObjGreLight *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjGreLight::`vftable';
  return this;
}
// 726B80: using guessed type void *cObjGreLight::`vftable';

//======================================================================
// cObjGreLight::cObjGreLight_dtor_0
// FO: 0x00339C70 | RVA: 0x0033A870 | VA: 0x0073A870 | address: VERIFIED
// 1.1.0 FO: 0x0033AB60 | RVA: 0x0033B760 | VA: 0x0073B760 | code: same
// GameCube name: cObjGreLight::~cObjGreLight
// called by: nobody found
//======================================================================
void __thiscall cObjGreLight::cObjGreLight_dtor_0(cObjGreLight *this)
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
//======================================================================
cObjGreLight *__thiscall cObjGreLight::cObjGreLight_dtor(cObjGreLight *this, int a2)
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
//======================================================================
cObjEgg *__thiscall cObjEgg::cObjEgg(cObjEgg *this)
{
  cSubWep::cSubWep(this);
  this->Flag_3AB |= 1u;
  this->__vftable = (cSubWep_vtbl *)&cObjEgg::`vftable';
  return this;
}
// 726BAC: using guessed type void *cObjEgg::`vftable';

//======================================================================
// cObjEgg::cObjEgg_dtor_0
// FO: 0x00339CD0 | RVA: 0x0033A8D0 | VA: 0x0073A8D0 | address: VERIFIED
// 1.1.0 FO: 0x0033ABC0 | RVA: 0x0033B7C0 | VA: 0x0073B7C0 | code: same
// GameCube name: cObjEgg::~cObjEgg
// called by: nobody found
//======================================================================
void __thiscall cObjEgg::cObjEgg_dtor_0(cObjEgg *this)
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
//======================================================================
cObjEgg *__thiscall cObjEgg::cObjEgg_dtor(cObjEgg *this, int a2)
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
//======================================================================
void __thiscall cSubWep::move(cSubWep *this)
{
  funcTbl_918[this->r_no_0_FC](this);
}
// 81B224: using guessed type void (__thiscall *funcTbl_918[2])(cSubWep *this);

