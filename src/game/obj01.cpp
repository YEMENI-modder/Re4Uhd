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
//======================================================================
void __thiscall cObj01::move01(cObj01 *this)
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
//======================================================================
void __thiscall cObj01::dmgSet(cObj01 *this, uint32_t type)
{
  Vec *p_pos_94; // esi

  switch ( type )
  {
    case 4u:
      cDmgMgr::set(&DmgMgr, DMG_TYPE_FLAME, 0x5Au, &this->pos_94, 1500.0, 3000.0);
      break;
    case 5u:
      cDmgMgr::set(&DmgMgr, DMG_TYPE_LAMP, 0x5Au, &this->pos_94, 1500.0, 3000.0);
      break;
    case 8u:
      p_pos_94 = &this->pos_94;
      cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE_BLAST, 2u, &this->pos_94, 3000.0, 3000.0);
      cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE, 2u, p_pos_94, 15000.0, 3000.0);
      break;
  }
}

//======================================================================
// obj01AddSpeed
// FO: 0x00265A00 | RVA: 0x00266600 | VA: 0x00666600 | address: VERIFIED
// 1.1.0 FO: 0x00265C70 | RVA: 0x00266870 | VA: 0x00666870 | code: same
// called by: cObj01::move00
//======================================================================
BOOL __thiscall obj01AddSpeed(cObj01 *pObj)
{
  Vec *p_spd_344; // ebx
  uint32_t eff3_38C; // eax
  uint32_t eff_37C; // eax
  uint32_t eff2_384; // eax
  uint32_t v7; // eax
  uint32_t v8; // eax
  Vec *p_pos_94; // [esp-4h] [ebp-4Ch]
  Vec *v10; // [esp-4h] [ebp-4Ch]
  float Ret; // [esp+18h] [ebp-30h] BYREF
  float radius; // [esp+1Ch] [ebp-2Ch]
  Vec src; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec pNorm; // [esp+38h] [ebp-10h] BYREF

  p_spd_344 = &pObj->spd_344;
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
      eff3_38C = pObj->eff3_38C;
      if ( eff3_38C != 0xFFFFFFFF && pObj->est3_390 != 0xFFFFFFFF )
      {
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff3_38C, pObj->est3_390, ESP_CORE_FLAG_NONE, 0, 0, 0);
        p_pos_94 = &pObj->pos_94;
        if ( pObj->type_101 == 1 )
          SndCall(2u, 4u, p_pos_94, 0, 0, 0);
        else
          SndCall(6u, 0x64u, p_pos_94, 0, 0, 0);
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
  radius = RootSumSquare3(p_spd_344);
  C_VECReflect(p_spd_344, &pNorm, &src);
  radius = radius * 0.2000000029802322;
  PSVECScale(&src, p_spd_344, radius);
  PSVECScale(&pObj->rot_spd_338, &pObj->rot_spd_338, -0.80000001);
  if ( pNorm.y <= 0.8999999761581421 )
    return 0;
  switch ( pObj->eff_action_39C )
  {
    case 1u:
      if ( pObj->spd_344.y > 50.0 && !pObj->Bound_se_ck_3A4 )
      {
        pObj->Bound_se_ck_3A4 = 3;
        SndCall(5u, 6u, &pObj->pos_94, 0, 0, 0);
      }
      return 0;
    case 2u:
      cObj01::dmgSet(pObj, 4u);
      eff_37C = pObj->eff_37C;
      if ( eff_37C != 0xFFFFFFFF && pObj->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff_37C, pObj->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff2_384 = pObj->eff2_384;
      if ( eff2_384 != 0xFFFFFFFF && pObj->est2_388 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, eff2_384, pObj->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
      break;
    case 3u:
      cObj01::dmgSet(pObj, 4u);
      v7 = pObj->eff_37C;
      if ( v7 != 0xFFFFFFFF && pObj->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, v7, pObj->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v8 = pObj->eff2_384;
      if ( v8 != 0xFFFFFFFF && pObj->est2_388 != 0xFFFFFFFF )
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, v8, pObj->est2_388, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      break;
    case 4u:
      if ( !pObj->Bound_se_ck_3A4 )
      {
        pObj->Bound_se_ck_3A4 = 1;
        SndCall(5u, 5u, &pObj->pos_94, 0, 0, 0);
      }
      return 0;
    default:
      return 0;
  }
  v10 = &pObj->pos_94;
  if ( pObj->eff_action_39C == 3 )
  {
    SndCall(6u, 0, v10, 0, 0, 0);
  }
  else
  {
    SndCall(1u, 0x15u, v10, 0, 0, 0);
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
void __cdecl Obj01ParentSet(cObj01 *pObj, cEm *pEm, uint32_t parts_no, Vec *pOffset, Vec *pAng, int timer)
{
  float pObja; // [esp+8h] [ebp+8h]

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
void __cdecl Obj01SetEst(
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
void __cdecl MotSetObj01(cObj01 *pObj, uint16_t *motion, uint32_t attr)
{
  if ( pObj )
  {
    pObj->be_flag_32C |= 1u;
    pObj->pMot_330 = motion;
    *(_DWORD *)&pObj->mot_attr_334 = attr;
  }
}

//======================================================================
// cObj01::move00
// FO: 0x00266070 | RVA: 0x00266C70 | VA: 0x00666C70 | address: VERIFIED
// 1.1.0 FO: 0x002662E0 | RVA: 0x00266EE0 | VA: 0x00666EE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj01::move00(cObj01 *this)
{
  double v1; // st7
  float *p_release_timer_3A0; // ecx
  Vec *v4; // edi
  Vec *p_world_70; // ebx
  float y; // ecx
  float z; // edx
  float v8; // edx
  float v9; // eax
  cParts *PartsAddr; // eax
  cParts *v11; // edi
  float *p_x; // ebx
  cEm *pEm_35C; // eax
  cEm *v14; // ecx
  double invisible_factor2_158; // st7
  uint32_t v16; // eax
  uint32_t v17; // eax
  Vec *p_pos_94; // edi
  uint32_t v19; // eax
  uint32_t eff2_384; // eax
  uint32_t eff4_394; // eax
  uint32_t eff_37C; // eax
  double v23; // st6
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
        eff4_394 = this->eff4_394;
        if ( eff4_394 != 0xFFFFFFFF && this->est4_398 != 0xFFFFFFFF )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff4_394, this->est4_398, ESP_CORE_FLAG_NONE, 0, 0, 0);
        AddWaterPower(&this->pos_94, 1.0);
        SndCall(1u, 0x17u, &this->pos_94, 0, 0, 0);
      }
      else
      {
        eff_37C = this->eff_37C;
        if ( eff_37C != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff_37C, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(1u, 0x14u, &this->pos_94, 0, 0, 0);
      }
      PlWepHitCheck2(0, &this->pos_94, &this->pos_94, 0x13u, 0, 6000.0);
      Flags_STATUS_SetBit(STA_SE_BURST_IDX);
      pG->SeInfo_4F3C.pos_0 = this->pos_94;
      pG->SeInfo_4F3C.type_C = 1;
      goto LABEL_67;
    }
    if ( this->eff_action_39C == 2 )
    {
      Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
      v19 = this->eff_37C;
      if ( v19 != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, v19, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      eff2_384 = this->eff2_384;
      if ( eff2_384 != 0xFFFFFFFF && this->est2_388 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, eff2_384, this->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
      p_pos_94 = &this->pos_94;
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
      v16 = this->eff_37C;
      if ( v16 != 0xFFFFFFFF && this->est_380 != 0xFFFFFFFF )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, v16, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v17 = this->eff2_384;
      if ( v17 != 0xFFFFFFFF && this->est2_388 != 0xFFFFFFFF )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, v17, this->est2_388, ESP_CORE_FLAG_NONE, 0, this, 0);
      p_pos_94 = &this->pos_94;
      SndCall(6u, 0, &this->pos_94, 0, 0, 0);
    }
    if ( this->eff_action_39C == 2 )
      cObj01::dmgSet(this, 4u);
    else
      cDmgMgr::set(&DmgMgr, DMG_TYPE_LAMP, 0x5Au, p_pos_94, 1500.0, 3000.0);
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
    p_release_timer_3A0 = &this->release_timer_3A0;
    if ( v1 < this->release_timer_3A0 )
    {
      *p_release_timer_3A0 = *p_release_timer_3A0 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_release_timer_3A0, 0) )
      {
        v4 = &this->pos_94;
        p_world_70 = &GetPartsAddr(this->pEm_35C->childParts_F4, 0)->world_70;
        if ( cSatMgr::hitCheck(&SatMgr, p_world_70, &this->pos_94, &a, 0, (SAT_TYPE)0, 0) )
        {
          PSVECSubtract(p_world_70, &a, &b);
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
          v4->x = b.x;
          this->pos_94.y = y;
          this->pos_94.z = z;
          TransMatrix(this->mat_C, &this->pos_94);
        }
        v8 = this->pos_94.y;
        v9 = this->pos_94.z;
        this->pos_old_110.x = v4->x;
        this->pos_old_110.y = v8;
        this->pos_old_110.z = v9;
        this->pEm_35C = 0;
      }
    }
  }
  if ( !this->pEm_35C && obj01AddSpeed(this) )
    goto LABEL_67;
  if ( (this->be_flag_32C & 8) != 0 && !this->pEm_35C )
  {
    PartsAddr = GetPartsAddr(this->childParts_F4, 0);
    v11 = PartsAddr;
    if ( PartsAddr )
    {
      p_x = &PartsAddr->ang_A0.x;
      PSVECAdd(&PartsAddr->ang_A0, &this->rot_spd_338, &PartsAddr->ang_A0);
      *p_x = LIMIT_ANGLE(*p_x);
      v11->ang_A0.y = LIMIT_ANGLE(v11->ang_A0.y);
      v11->ang_A0.z = LIMIT_ANGLE(v11->ang_A0.z);
      RotMatrix(v11->l_mat_3C, &v11->ang_A0);
      TransMatrix(v11->l_mat_3C, &v11->pos_94);
      ScaleMatrix(v11->l_mat_3C, &v11->scale_AC);
    }
  }
  pEm_35C = this->pEm_35C;
  if ( pEm_35C && (pEm_35C->be_flag_4 & 0x201) != 1 )
    this->pEm_35C = 0;
  v14 = this->pEm_35C;
  if ( v14 )
  {
    *(float *)&v24 = COERCE_FLOAT(cModel::getPartsPtr(v14, this->parts_no_360));
    RotMatrix(this->mat_C, &this->ang_370);
    TransMatrix(this->mat_C, &this->offset_364);
    ScaleMatrix(this->mat_C, &this->scale_AC);
    v24 = (float (*)[4])((char *)v24 + 0xC);
    PSMTXMultVec(v24, &this->offset_364, &this->pos_94);
    PSMTXConcat(v24, this->mat_C, this->mat_C);
    TransMatrix(this->mat_C, &this->pos_94);
    this->invisible_factor_154 = this->pEm_35C->invisible_factor_154;
    invisible_factor2_158 = this->pEm_35C->invisible_factor2_158;
  }
  else
  {
    cCoord::matCalc_mb(this);
    invisible_factor2_158 = 1.0;
    this->invisible_factor_154 = 1.0;
  }
  this->invisible_factor2_158 = invisible_factor2_158;
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

//======================================================================
// cObj01::move
// FO: 0x002668F0 | RVA: 0x002674F0 | VA: 0x006674F0 | address: VERIFIED
// 1.1.0 FO: 0x00266B60 | RVA: 0x00267760 | VA: 0x00667760 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj01::move(cObj01 *this)
{
  funcTbl_918_0[this->r_no_0_FC](this);
}

//======================================================================
// SetObj01
// FO: 0x00266910 | RVA: 0x00267510 | VA: 0x00667510 | address: VERIFIED
// 1.1.0 FO: 0x00266B80 | RVA: 0x00267780 | VA: 0x00667780 | code: same
// called by: cLanternUnit::setThrowLantern, em10PlHeadLost, em25PlHeadLost, em2cPlHeadLost, em2dPlHeadLost, em31PlHeadLost, emWepPlHeadLost, r101_setFlameBottle (+1 more)
//======================================================================
cObj01 *__cdecl SetObj01(
        cModelData *bin,
        _DWORD *tpl,
        Vec *pos,
        Vec *ang,
        Vec *spd,
        float g,
        float r,
        int timer,
        uint32_t flag)
{
  cObj01 *v9; // eax
  cObj01 *v10; // esi
  float z; // eax
  double v13; // st7
  float v14; // [esp+Ch] [ebp-20h]
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  v9 = (cObj01 *)cManager_cObj_::create(&ObjMgr, 1);
  v10 = v9;
  if ( !v9 )
    return 0;
  if ( !cModel::modelInit(v9, bin, (uint32_t)tpl) )
  {
    cObjMgr::destroy(&ObjMgr, v10);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  v10->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 0.0;
  cLightInfo::init2(&v10->LightInfo_164, 0, 1, &a4, &a5, 4u);
  v10->pos_94 = *pos;
  v10->pos_old_110 = *pos;
  v10->ang_A0 = *ang;
  v10->spd_344.x = spd->x;
  v10->spd_344.y = spd->y;
  z = spd->z;
  v10->gravity_350 = g;
  v10->spd_344.z = z;
  v10->r_354 = r;
  v14 = (float)timer;
  v10->timer_358 = v14;
  if ( timer > 1 )
    v10->timer_358 = v14 + 1.0 - pG->deltaTime_70;
  v13 = 0.0;
  v10->pEm_35C = 0;
  v10->eff_37C = 0xFFFFFFFF;
  v10->est_380 = 0xFFFFFFFF;
  v10->eff2_384 = 0xFFFFFFFF;
  v10->est2_388 = 0xFFFFFFFF;
  v10->eff3_38C = 0xFFFFFFFF;
  v10->est3_390 = 0xFFFFFFFF;
  v10->eff4_394 = 0xFFFFFFFF;
  v10->est4_398 = 0xFFFFFFFF;
  v10->eff_action_39C = 0;
  v10->release_timer_3A0 = 0.0;
  v10->Bound_se_ck_3A4 = 0;
  if ( (flag & 1) != 0 )
    v10->be_flag_32C |= 4u;
  if ( (flag & 2) != 0 )
  {
    v10->be_flag_32C |= 8u;
    v10->rot_spd_338.x = fRand0_1() * 0.1963495463132858 + 0.09817477315664291;
    v10->rot_spd_338.y = 0.0;
    v10->rot_spd_338.z = fRand0_1() * 0.09817477315664291 + 0.09817477315664291;
    if ( (Rnd() & 1) != 0 )
      v10->rot_spd_338.x = v10->rot_spd_338.x * -1.0;
    if ( (Rnd() & 1) != 0 )
      v10->rot_spd_338.z = v10->rot_spd_338.z * -1.0;
    v13 = 0.0;
  }
  if ( (flag & 4) != 0 )
  {
    v10->be_flag_32C |= 8u;
    v10->rot_spd_338.x = -(fRand0_1() * 0.04908738657832146 + 0.1963495463132858);
    v13 = 0.0;
    v10->rot_spd_338.y = 0.0;
    v10->rot_spd_338.z = 0.0;
  }
  if ( (flag & 0x10) != 0 )
  {
    v10->be_flag_32C |= 8u;
    v10->rot_spd_338.x = -0.2617994;
    v10->rot_spd_338.y = v13;
    v10->rot_spd_338.z = v13;
  }
  return v10;
}

