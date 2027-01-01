// game/obj01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00265870 .. 0x00266910

#include "bio4.h"

// ---- Globals used only by this file ----
void (__thiscall *funcTbl_918_0[2])(cObj01 *this) = { &cObj01::move00, &cObj01::move01 };

//======================================================================
// cObj01::move01
// FO: 0x00265870 | RVA: 0x00266470 | VA: 0x00666470 | address: VERIFIED
// 1.1.0 FO: 0x00265AE0 | RVA: 0x002666E0 | VA: 0x006666E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj01::move01(cObj01 *this)
{
  if ( ++this->r_no_2_FE > 0x1Eu )
  {
    this->r_no_2_FE = 0;
    if ( this->eff_action_39C == 2 || this->r_no_3_FF < 2u )
      SndCall(1u, 0x16u, &this->pos_94, 0, 0, 0);
    if ( ++this->r_no_3_FF > 5u )
      cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// cObj01::dmgSet
// FO: 0x00265900 | RVA: 0x00266500 | VA: 0x00666500 | address: VERIFIED
// 1.1.0 FO: 0x00265B70 | RVA: 0x00266770 | VA: 0x00666770 | code: same
// called by: cObj01::move00, obj01AddSpeed
// call: __thiscall
//======================================================================
void cObj01::dmgSet(cObj01 *this, uint32_t type)
{
  Vec *p_pos;

  switch ( type )
  {
    case 4:
      cDmgMgr::set(&DmgMgr, DMG_TYPE_FLAME, 0x5Au, &this->pos_94, 1500.0, 3000.0);
      break;
    case 5:
      cDmgMgr::set(&DmgMgr, DMG_TYPE_LAMP, 0x5Au, &this->pos_94, 1500.0, 3000.0);
      break;
    case 8:
      p_pos = &this->pos_94;
      cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE_BLAST, 2u, &this->pos_94, 3000.0, 3000.0);
      cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE, 2u, p_pos, 15000.0, 3000.0);
      break;
  }
}

//======================================================================
// obj01AddSpeed
// FO: 0x00265A00 | RVA: 0x00266600 | VA: 0x00666600 | address: VERIFIED
// 1.1.0 FO: 0x00265C70 | RVA: 0x00266870 | VA: 0x00666870 | code: same
// called by: cObj01::move00
// call: __thiscall
//======================================================================
BOOL obj01AddSpeed(cObj01 *pObj)
{
  Vec *p_spd;
  uint32_t eff3;
  uint32_t eff;
  uint32_t eff2;
  uint32_t eff4;
  uint32_t eff22;
  Vec *p_pos;
  Vec *p_pos2;
  float Ret;
  float radius;
  Vec src;
  Vec b;
  Vec pNorm;

  p_spd = &pObj->spd_344;
  pObj->spd_344.y = pObj->spd_344.y - pG->deltaTime_70 * pObj->gravity_350;
  PSVECScale(&pObj->spd_344, &b, pG->deltaTime_70);
  PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
  if ( (pObj->be_flag_32C & 4) == 0 )
    return 0;
  if ( GetWaterHeight(&pObj->pos_94, &Ret) && Ret >= (double)pObj->pos_94.y )
  {
    pObj->pos_94.y = Ret;
    if ( (pObj->flag_3A8 & 8) == 0 )
    {
      eff3 = pObj->eff3_38C;
      if ( eff3 != 0xFFFFFFFF && pObj->est3_390 != 0xFFFFFFFF )
      {
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff3, pObj->est3_390, ESP_CORE_FLAG_NONE, 0, 0, 0);
        p_pos = &pObj->pos_94;
        if ( pObj->type_101 == 1 )
          SndCall(2u, 4u, p_pos, 0, 0, 0);
        else
          SndCall(6u, 0x64u, p_pos, 0, 0, 0);
      }
      pObj->flag_3A8 |= 8u;
      AddWaterPower(&pObj->pos_94, 0.5);
    }
    pObj->timer_358 = 0.0;
    return pObj->eff_action_39C - 2 <= 1;
  }
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  radius = pObj->r_354 * 0.5;
  cSatMgr::adjust(&EatMgr, &pNorm, &pObj->pos_old_110, &pObj->pos_94, radius, 0x2001u, 0);
  if ( 0.0 == pNorm.x && 0.0 == pNorm.y && pNorm.z == 0.0 )
    return 0;
  radius = RootSumSquare3(p_spd);
  C_VECReflect(p_spd, &pNorm, &src);
  radius = radius * 0.2000000029802322;
  PSVECScale(&src, p_spd, radius);
  PSVECScale(&pObj->rot_spd_338, &pObj->rot_spd_338, -0.80000001);
  if ( pNorm.y <= 0.8999999761581421 )
    return 0;
  switch ( pObj->eff_action_39C )
  {
    case 1:
      if ( pObj->spd_344.y > 50.0 && !pObj->Bound_se_ck_3A4 )
      {
        pObj->Bound_se_ck_3A4 = 3;
        SndCall(5u, 6u, &pObj->pos_94, 0, 0, 0);
      }
      return 0;
    case 2:
      cObj01::dmgSet(pObj, 4u);
      eff = pObj->eff_37C;
      if ( eff != 0xFFFFFFFF && pObj->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff, pObj->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff2 = pObj->eff2_384;
      if ( eff2 != 0xFFFFFFFF && pObj->est2_388 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff2, pObj->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
      break;
    case 3:
      cObj01::dmgSet(pObj, 4u);
      eff4 = pObj->eff_37C;
      if ( eff4 != 0xFFFFFFFF && pObj->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff4, pObj->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff22 = pObj->eff2_384;
      if ( eff22 != 0xFFFFFFFF && pObj->est2_388 != 0xFFFFFFFF )
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, eff22, pObj->est2_388, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      break;
    case 4:
      if ( !pObj->Bound_se_ck_3A4 )
      {
        pObj->Bound_se_ck_3A4 = 1;
        SndCall(5u, 5u, &pObj->pos_94, 0, 0, 0);
      }
      return 0;
    default:
      return 0;
  }
  p_pos2 = &pObj->pos_94;
  if ( pObj->eff_action_39C == 3 )
  {
    SndCall(6u, 0, p_pos2, 0, 0, 0);
  }
  else
  {
    SndCall(1u, 0x15u, p_pos2, 0, 0, 0);
    SndCall(1u, 0x16u, &pObj->pos_94, 0, 0, 0);
  }
  pObj->be_flag_4 &= ~2u;
  pObj->r_no_0_FC = 1;
  return 0;
}

//======================================================================
// Obj01ParentSet
// FO: 0x00265F10 | RVA: 0x00266B10 | VA: 0x00666B10 | address: VERIFIED
// 1.1.0 FO: 0x00266180 | RVA: 0x00266D80 | VA: 0x00666D80 | code: same
// called by: nobody found
//======================================================================
void Obj01ParentSet(cObj01 *pObj, cEm *pEm, uint32_t parts_no, Vec *pOffset, Vec *pAng, int timer)
{
  float pObja;

  if ( pObj )
  {
    pObj->pEm_35C = pEm;
    pObja = (float)timer;
    pObj->parts_no_360 = parts_no;
    pObj->offset_364 = *pOffset;
    pObj->ang_370 = *pAng;
    pObj->release_timer_3A0 = pObja;
    if ( timer > 1 )
      pObj->release_timer_3A0 = pObja + 1.0 - pG->deltaTime_70;
  }
}

//======================================================================
// Obj01SetEst
// FO: 0x00265FC0 | RVA: 0x00266BC0 | VA: 0x00666BC0 | address: VERIFIED
// 1.1.0 FO: 0x00266230 | RVA: 0x00266E30 | VA: 0x00666E30 | code: same
// called by: cLanternUnit::setThrowLantern, em10PlHeadLost, em25PlHeadLost, em2cPlHeadLost, em2dPlHeadLost, em31PlHeadLost, emWepPlHeadLost, r101_setFlameBottle (+1 more)
//======================================================================
void Obj01SetEst(
        cObj01 *pObj,
        uint32_t eff,
        uint32_t est,
        uint32_t action,
        uint32_t eff2,
        uint32_t est2,
        uint32_t eff3,
        uint32_t est3,
        uint32_t eff4,
        uint32_t est4)
{
  if ( pObj )
  {
    pObj->eff_37C = eff;
    pObj->est_380 = est;
    pObj->eff2_384 = eff2;
    pObj->est2_388 = est2;
    pObj->eff3_38C = eff3;
    pObj->est3_390 = est3;
    pObj->eff4_394 = eff4;
    pObj->est4_398 = est4;
    pObj->eff_action_39C = action;
  }
}

//======================================================================
// MotSetObj01
// FO: 0x00266040 | RVA: 0x00266C40 | VA: 0x00666C40 | address: VERIFIED
// 1.1.0 FO: 0x002662B0 | RVA: 0x00266EB0 | VA: 0x00666EB0 | code: same
// called by: nobody found
//======================================================================
void MotSetObj01(cObj01 *pObj, uint16_t *motion, uint32_t attr)
{
  if ( pObj )
  {
    pObj->be_flag_32C |= 1u;
    pObj->pMot_330 = motion;
    *(uint32_t *)&pObj->mot_attr_334 = attr;
  }
}

//======================================================================
// cObj01::move00
// FO: 0x00266070 | RVA: 0x00266C70 | VA: 0x00666C70 | address: VERIFIED
// 1.1.0 FO: 0x002662E0 | RVA: 0x00266EE0 | VA: 0x00666EE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj01::move00(cObj01 *this)
{
  double v1;
  float *p_release_timer;
  Vec *p_pos;
  Vec *p_world;
  float y;
  float z;
  float pos_y;
  float pos_z;
  cParts *PartsAddr;
  cParts *part;
  float *p_x;
  cEm *pEm;
  cEm *pEm2;
  double invisible_factor2;
  uint32_t eff;
  uint32_t eff2;
  Vec *p_pos2;
  uint32_t eff3;
  uint32_t eff22;
  uint32_t eff4;
  uint32_t eff5;
  double v23;
  float (*v24)[4]; // [esp+14h] [ebp-20h] BYREF
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  v1 = 0.0;
  if ( this->timer_358 <= 0.0 )
  {
    if ( this->eff_37C == 0xFFFFFFFF || this->est_380 == 0xFFFFFFFF )
    {
      *(float *)&v24 = this->invisible_factor_154 - pG->deltaTime_70 * 0.2000000029802322;
      v23 = *(float *)&v24;
      this->invisible_factor_154 = *(float *)&v24;
      if ( v23 > 0.0 )
        return;
      goto LABEL_67;
    }
    if ( this->eff_action_39C == 1 )
    {
      Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
      if ( GetWaterHeight(&this->pos_94, (float *)&v24) && *(float *)&v24 >= (double)this->pos_94.y )
      {
        eff4 = this->eff4_394;
        if ( eff4 != 0xFFFFFFFF && this->est4_398 != 0xFFFFFFFF )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff4, this->est4_398, ESP_CORE_FLAG_NONE, 0, 0, 0);
        AddWaterPower(&this->pos_94, 1.0);
        SndCall(1u, 0x17u, &this->pos_94, 0, 0, 0);
      }
      else
      {
        eff5 = this->eff_37C;
        if ( eff5 != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff5, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(1u, 0x14u, &this->pos_94, 0, 0, 0);
      }
      PlWepHitCheck2(0, &this->pos_94, &this->pos_94, WEP_HAND_GRENADE, 0, 6000.0);
      Flags_STATUS_SetBit(STA_SE_BURST_IDX);
      pG->SeInfo_4F3C.pos_0 = this->pos_94;
      pG->SeInfo_4F3C.type_C = 1;
      goto LABEL_67;
    }
    if ( this->eff_action_39C == 2 )
    {
      Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
      eff3 = this->eff_37C;
      if ( eff3 != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff3, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff22 = this->eff2_384;
      if ( eff22 != 0xFFFFFFFF && this->est2_388 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff22, this->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
      p_pos2 = &this->pos_94;
      SndCall(1u, 0x15u, &this->pos_94, 0, 0, 0);
      SndCall(1u, 0x16u, &this->pos_94, 0, 0, 0);
    }
    else
    {
      if ( this->eff_action_39C != 3 )
      {
LABEL_67:
        cObjMgr::destroy(&ObjMgr, this);
        return;
      }
      Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
      eff = this->eff_37C;
      if ( eff != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff2 = this->eff2_384;
      if ( eff2 != 0xFFFFFFFF && this->est2_388 != 0xFFFFFFFF )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, eff2, this->est2_388, ESP_CORE_FLAG_NONE, 0, this, 0);
      p_pos2 = &this->pos_94;
      SndCall(6u, 0, &this->pos_94, 0, 0, 0);
    }
    if ( this->eff_action_39C == 2 )
      cObj01::dmgSet(this, 4u);
    else
      cDmgMgr::set(&DmgMgr, DMG_TYPE_LAMP, 0x5Au, p_pos2, 1500.0, 3000.0);
    this->r_no_0_FC = 1;
    return;
  }
  if ( this->eff_action_39C != 2 )
    this->timer_358 = this->timer_358 - pG->deltaTime_70;
  if ( (this->be_flag_32C & 1) != 0 )
  {
    MotionSetCore(this, &this->Motion_1D8, this->pMot_330, 0, 0, this->mot_attr_334, 0.0, 0);
    v1 = 0.0;
    this->be_flag_32C = this->be_flag_32C & 0xFFFFFFFC | 2;
  }
  if ( (this->be_flag_32C & 2) != 0 )
  {
    MotionMove(this, 0);
    v1 = 0.0;
  }
  if ( this->pEm_35C )
  {
    p_release_timer = &this->release_timer_3A0;
    if ( v1 < this->release_timer_3A0 )
    {
      *p_release_timer = *p_release_timer - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_release_timer, 0) )
      {
        p_pos = &this->pos_94;
        p_world = &GetPartsAddr(this->pEm_35C->childParts_F4, 0)->world_70;
        if ( cSatMgr::hitCheck(&SatMgr, p_world, &this->pos_94, &a, 0, (SAT_TYPE)0, 0) )
        {
          PSVECSubtract(p_world, &a, &b);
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
          PSVECScale(&b, &b, this->r_354);
          PSVECAdd(&a, &b, &b);
          y = b.y;
          z = b.z;
          p_pos->x = b.x;
          this->pos_94.y = y;
          this->pos_94.z = z;
          TransMatrix(this->mat_C, &this->pos_94);
        }
        pos_y = this->pos_94.y;
        pos_z = this->pos_94.z;
        this->pos_old_110.x = p_pos->x;
        this->pos_old_110.y = pos_y;
        this->pos_old_110.z = pos_z;
        this->pEm_35C = 0;
      }
    }
  }
  if ( !this->pEm_35C && obj01AddSpeed(this) )
    goto LABEL_67;
  if ( (this->be_flag_32C & 8) != 0 && !this->pEm_35C )
  {
    PartsAddr = GetPartsAddr(this->childParts_F4, 0);
    part = PartsAddr;
    if ( PartsAddr )
    {
      p_x = &PartsAddr->ang_A0.x;
      PSVECAdd(&PartsAddr->ang_A0, &this->rot_spd_338, &PartsAddr->ang_A0);
      *p_x = LIMIT_ANGLE(*p_x);
      part->ang_A0.y = LIMIT_ANGLE(part->ang_A0.y);
      part->ang_A0.z = LIMIT_ANGLE(part->ang_A0.z);
      RotMatrix(part->l_mat_3C, &part->ang_A0);
      TransMatrix(part->l_mat_3C, &part->pos_94);
      ScaleMatrix(part->l_mat_3C, &part->scale_AC);
    }
  }
  pEm = this->pEm_35C;
  if ( pEm && (pEm->be_flag_4 & 0x201) != 1 )
    this->pEm_35C = 0;
  pEm2 = this->pEm_35C;
  if ( pEm2 )
  {
    *(float *)&v24 = COERCE_FLOAT(cModel::getPartsPtr(pEm2, this->parts_no_360));
    RotMatrix(this->mat_C, &this->ang_370);
    TransMatrix(this->mat_C, &this->offset_364);
    ScaleMatrix(this->mat_C, &this->scale_AC);
    v24 = (float (*)[4])((char *)v24 + 0xC);
    PSMTXMultVec(v24, &this->offset_364, &this->pos_94);
    PSMTXConcat(v24, this->mat_C, this->mat_C);
    TransMatrix(this->mat_C, &this->pos_94);
    this->invisible_factor_154 = this->pEm_35C->invisible_factor_154;
    invisible_factor2 = this->pEm_35C->invisible_factor2_158;
  }
  else
  {
    cCoord::matCalc_mb(this);
    invisible_factor2 = 1.0;
    this->invisible_factor_154 = 1.0;
  }
  this->invisible_factor2_158 = invisible_factor2;
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

//======================================================================
// cObj01::move
// FO: 0x002668F0 | RVA: 0x002674F0 | VA: 0x006674F0 | address: VERIFIED
// 1.1.0 FO: 0x00266B60 | RVA: 0x00267760 | VA: 0x00667760 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj01::move(cObj01 *this)
{
  funcTbl_918_0[this->r_no_0_FC](this);
}

//======================================================================
// SetObj01
// FO: 0x00266910 | RVA: 0x00267510 | VA: 0x00667510 | address: VERIFIED
// 1.1.0 FO: 0x00266B80 | RVA: 0x00267780 | VA: 0x00667780 | code: same
// called by: cLanternUnit::setThrowLantern, em10PlHeadLost, em25PlHeadLost, em2cPlHeadLost, em2dPlHeadLost, em31PlHeadLost, emWepPlHeadLost, r101_setFlameBottle (+1 more)
//======================================================================
cObj01 *SetObj01(
        cModelData *bin,
        uint32_t *tpl,
        Vec *pos,
        Vec *ang,
        Vec *spd,
        float g,
        float r,
        int timer,
        uint32_t flag)
{
  cObj01 *obj01;
  cObj01 *pObj2;
  float z;
  double v13;
  float timer2;
  Vec vec2;
  Vec vec3;

  obj01 = (cObj01 *)cManager_cObj_::create(&ObjMgr, 1);
  pObj2 = obj01;
  if ( !obj01 )
    return 0;
  if ( !cModel::modelInit(obj01, bin, (uint32_t)tpl) )
  {
    cObjMgr::destroy(&ObjMgr, pObj2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 1000.0;
  vec3.y = 1000.0;
  pObj2->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  pObj2->pos_94 = *pos;
  pObj2->pos_old_110 = *pos;
  pObj2->ang_A0 = *ang;
  pObj2->spd_344.x = spd->x;
  pObj2->spd_344.y = spd->y;
  z = spd->z;
  pObj2->gravity_350 = g;
  pObj2->spd_344.z = z;
  pObj2->r_354 = r;
  timer2 = (float)timer;
  pObj2->timer_358 = timer2;
  if ( timer > 1 )
    pObj2->timer_358 = timer2 + 1.0 - pG->deltaTime_70;
  v13 = 0.0;
  pObj2->pEm_35C = 0;
  pObj2->eff_37C = 0xFFFFFFFF;
  pObj2->est_380 = 0xFFFFFFFF;
  pObj2->eff2_384 = 0xFFFFFFFF;
  pObj2->est2_388 = 0xFFFFFFFF;
  pObj2->eff3_38C = 0xFFFFFFFF;
  pObj2->est3_390 = 0xFFFFFFFF;
  pObj2->eff4_394 = 0xFFFFFFFF;
  pObj2->est4_398 = 0xFFFFFFFF;
  pObj2->eff_action_39C = 0;
  pObj2->release_timer_3A0 = 0.0;
  pObj2->Bound_se_ck_3A4 = 0;
  if ( (flag & 1) != 0 )
    pObj2->be_flag_32C |= 4u;
  if ( (flag & 2) != 0 )
  {
    pObj2->be_flag_32C |= 8u;
    pObj2->rot_spd_338.x = fRand0_1() * 0.1963495463132858 + 0.09817477315664291;
    pObj2->rot_spd_338.y = 0.0;
    pObj2->rot_spd_338.z = fRand0_1() * 0.09817477315664291 + 0.09817477315664291;
    if ( (Rnd() & 1) != 0 )
      pObj2->rot_spd_338.x = pObj2->rot_spd_338.x * -1.0;
    if ( (Rnd() & 1) != 0 )
      pObj2->rot_spd_338.z = pObj2->rot_spd_338.z * -1.0;
    v13 = 0.0;
  }
  if ( (flag & 4) != 0 )
  {
    pObj2->be_flag_32C |= 8u;
    pObj2->rot_spd_338.x = -(fRand0_1() * 0.04908738657832146 + 0.1963495463132858);
    v13 = 0.0;
    pObj2->rot_spd_338.y = 0.0;
    pObj2->rot_spd_338.z = 0.0;
  }
  if ( (flag & 0x10) != 0 )
  {
    pObj2->be_flag_32C |= 8u;
    pObj2->rot_spd_338.x = -0.2617994;
    pObj2->rot_spd_338.y = v13;
    pObj2->rot_spd_338.z = v13;
  }
  return pObj2;
}

