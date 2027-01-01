// game/obj10.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x0026C9F0 .. 0x006FD200

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec spd_940 = { 0.0, -500.0, 0.0 }; // idb | EXE VA 0x00B1BD10 (1.1.0: 0x00B1DA10) LIKELY
void (__thiscall *funcTbl_918_1[2])(cWepItem *this) = { &cWepItem::move00, &cWepItem::move01 }; // EXE VA 0x00C06A40 (1.1.0: 0x00C07A40) LIKELY
float flt_807A50 = 1.5707964; // weak | EXE VA 0x00C06A50 (1.1.0: 0x00C07A50) VERIFIED
float flt_865F80; // weak | EXE VA 0x00C62700 (1.1.0: 0x00C65F80) VERIFIED

//======================================================================
// cWepItem::move01
// FO: 0x0026C9F0 | RVA: 0x0026D5F0 | VA: 0x0066D5F0 | address: VERIFIED
// 1.1.0 FO: 0x0026CC70 | RVA: 0x0026D870 | VA: 0x0066D870 | code: same
// called by: nobody found
//======================================================================
void __thiscall cWepItem::move01(cWepItem *this)
{
  if ( ++this->r_no_2_FE > 0x1Eu )
  {
    this->r_no_2_FE = 0;
    SndCall(1u, 0x16u, &this->pos_94, 0, 0, 0);
    if ( ++this->r_no_3_FF > 5u )
      cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// cWepItem::dmgSet
// FO: 0x0026CA60 | RVA: 0x0026D660 | VA: 0x0066D660 | address: VERIFIED
// 1.1.0 FO: 0x0026CCE0 | RVA: 0x0026D8E0 | VA: 0x0066D8E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cWepItem::dmgSet(cWepItem *this, uint32_t dmtype)
{
  Vec *p_pos_94; // esi

  if ( dmtype == 1 )
  {
    cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0xB4u, &this->pos_94, 1500.0, 3000.0);
  }
  else if ( dmtype == 8 )
  {
    p_pos_94 = &this->pos_94;
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE_BLAST, 2u, &this->pos_94, 3000.0, 3000.0);
    cDmgMgr::set(&DmgMgr, DMG_TYPE_GRENADE, 2u, p_pos_94, 15000.0, 3000.0);
  }
}

//======================================================================
// cWepItem::hitCkPl
// FO: 0x0026CB20 | RVA: 0x0026D720 | VA: 0x0066D720 | address: VERIFIED
// 1.1.0 FO: 0x0026CDA0 | RVA: 0x0026D9A0 | VA: 0x0066D9A0 | code: same
// called by: cWepItem::move00
//======================================================================
void __thiscall cWepItem::hitCkPl(cWepItem *this)
{
  if ( GetDistance_0(&this->pos_94, &pPL->pos_94) < 4000000.0 )
    PlSetDamage(7, 0x2710, 0);
}

//======================================================================
// cWepItem::beginEvent
// FO: 0x0026CB70 | RVA: 0x0026D770 | VA: 0x0066D770 | address: VERIFIED
// 1.1.0 FO: 0x0026CDF0 | RVA: 0x0026D9F0 | VA: 0x0066D9F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cWepItem::beginEvent(cWepItem *this, uint32_t flag)
{
  cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// effWaterCheck
// FO: 0x0026CB90 | RVA: 0x0026D790 | VA: 0x0066D790 | address: VERIFIED
// 1.1.0 FO: 0x0026CE10 | RVA: 0x0026DA10 | VA: 0x0066DA10 | code: same
// called by: obj10AddSpeed
//======================================================================
BOOL __cdecl effWaterCheck(cWepItem *pObj)
{
  uint32_t v1; // eax
  Vec ab; // [esp+4h] [ebp-10h] BYREF

  PSVECAdd(&spd_940, &pObj->pos_94, &ab);
  v1 = cSatMgr::hitCheck(&EatMgr, &pObj->pos_94, &ab, 0, 0, (SAT_TYPE)0, 0);
  return (v1 & 0x1000000) != 0 && EatGetEffectType(v1) == EAT_ET_WATER;
}

//======================================================================
// Obj10ParentSet
// FO: 0x0026CC30 | RVA: 0x0026D830 | VA: 0x0066D830 | address: VERIFIED
// 1.1.0 FO: 0x0026CEB0 | RVA: 0x0026DAB0 | VA: 0x0066DAB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Obj10ParentSet(cWepItem *pObj, cEm *pEm, uint32_t parts_no, Vec *pOffset, Vec *pAng, int timer)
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
// Obj10SetEst
// FO: 0x0026CCE0 | RVA: 0x0026D8E0 | VA: 0x0066D8E0 | address: VERIFIED
// 1.1.0 FO: 0x0026CF60 | RVA: 0x0026DB60 | VA: 0x0066DB60 | code: same
// called by: cObjFn57::setCartridge, cObjGovernmentWep06::setCartridge, cObjGovernmentWep44::setCartridge, cObjMachinegun::setCartridge, cObjMachinegunWep27::setCartridge, cObjMachinegunWep39::setCartridge, cObjMauser::setCartridge, cObjMauser::setPin (+14 more)
//======================================================================
void __cdecl Obj10SetEst(
        cWepItem *pObj,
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
// MotSetObj10
// FO: 0x0026CD60 | RVA: 0x0026D960 | VA: 0x0066D960 | address: VERIFIED
// 1.1.0 FO: 0x0026CFE0 | RVA: 0x0026DBE0 | VA: 0x0066DBE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl MotSetObj10(cWepItem *pObj, uint16_t *motion, uint32_t attr)
{
  if ( pObj )
  {
    pObj->be_flag_32C |= 1u;
    pObj->pMot_330 = motion;
    *(_DWORD *)&pObj->mot_attr_334 = attr;
  }
}

//======================================================================
// obj10AddSpeed
// FO: 0x0026CD90 | RVA: 0x0026D990 | VA: 0x0066D990 | address: VERIFIED
// 1.1.0 FO: 0x0026D010 | RVA: 0x0026DC10 | VA: 0x0066DC10 | code: same
// called by: cWepItem::move00
//======================================================================
BOOL __usercall obj10AddSpeed@<eax>(cWepItem *pObj@<esi>)
{
  uint8_t v1; // al
  uint8_t type_101; // al
  uint8_t weapon_no_4FC0; // al
  uint8_t Bound_se_ck_3A4; // al
  float Ret; // [esp+14h] [ebp-30h] BYREF
  float radius; // [esp+18h] [ebp-2Ch]
  Vec src; // [esp+1Ch] [ebp-28h] BYREF
  Vec b; // [esp+28h] [ebp-1Ch] BYREF
  Vec pNorm; // [esp+34h] [ebp-10h] BYREF

  pObj->spd_344.y = pObj->spd_344.y - pG->deltaTime_70 * pObj->gravity_350;
  PSVECScale(&pObj->spd_344, &b, pG->deltaTime_70);
  PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
  if ( (pObj->be_flag_32C & 4) == 0 )
    return 0;
  if ( !GetWaterHeight(&pObj->pos_94, &Ret)
    || Ret < (double)pObj->pos_94.y
    || (v1 = pG->weapon_no_4FC0, v1 == 0xB)
    || v1 == 0xC )
  {
    type_101 = pObj->type_101;
    pNorm.x = 0.0;
    pNorm.y = 0.0;
    pNorm.z = 0.0;
    if ( type_101 != 1 && type_101 != 0x63
      || (weapon_no_4FC0 = pG->weapon_no_4FC0, weapon_no_4FC0 != 0xB) && weapon_no_4FC0 != 0xC )
    {
      radius = pObj->r_354 * 0.5;
      cSatMgr::adjust(&EatMgr, &pNorm, &pObj->pos_old_110, &pObj->pos_94, radius, 0x2001u, 0);
      if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
      {
        radius = RootSumSquare3(&pObj->spd_344);
        C_VECReflect(&pObj->spd_344, &pNorm, &src);
        radius = radius * 0.5;
        PSVECScale(&src, &pObj->spd_344, radius);
        PSVECScale(&pObj->rot_spd_338, &pObj->rot_spd_338, -0.80000001);
        if ( pNorm.y > 0.8999999761581421 )
        {
          if ( pObj->eff_action_39C == 1 )
          {
            if ( pObj->spd_344.y > 50.0 )
            {
              Bound_se_ck_3A4 = pObj->Bound_se_ck_3A4;
              if ( Bound_se_ck_3A4 )
              {
                pObj->Bound_se_ck_3A4 = Bound_se_ck_3A4 - 1;
                SndCall(5u, 6u, &pObj->pos_94, 0, 0, 0);
              }
            }
          }
          else if ( pObj->eff_action_39C == 2 )
          {
            cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0xB4u, &pObj->pos_94, 1500.0, 3000.0);
            EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, pObj->eff_37C, pObj->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
            EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, pObj->eff2_384, pObj->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
            SndCall(1u, 0x15u, &pObj->pos_94, 0, 0, 0);
            SndCall(1u, 0x16u, &pObj->pos_94, 0, 0, 0);
            pObj->be_flag_4 &= ~2u;
            pObj->r_no_0_FC = 1;
            return 0;
          }
        }
        if ( pObj->type_101 == 1 )
        {
          if ( effWaterCheck(pObj) )
          {
            SndCall(2u, 0xAu, &pObj->pos_94, 0, 0, 0);
            return 1;
          }
          if ( ++pObj->se_count_3A5 <= 3u )
            SndCall(2u, 0xFu, &pObj->pos_94, 0, 0, 0);
        }
        else if ( pObj->type_101 == 2 && ++pObj->se_count_3A5 <= 2u )
        {
          SndCall(2u, 8u, &pObj->pos_94, 0, 0, 0);
        }
      }
    }
    return 0;
  }
  pObj->pos_94.y = Ret;
  if ( (pObj->flag_3A8 & 8) == 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, &pObj->pos_94, 0, pObj->eff3_38C, pObj->est3_390, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pObj->flag_3A8 |= 8u;
    AddWaterPower(&pObj->pos_94, 0.5);
    if ( pObj->type_101 == 1 )
    {
      SndCall(2u, 0xAu, &pObj->pos_94, 0, 0, 0);
    }
    else if ( pObj->type_101 != 0x63 )
    {
      SndCall(6u, 0x64u, &pObj->pos_94, 0, 0, 0);
    }
  }
  pObj->timer_358 = 0.0;
  return pObj->eff_action_39C == 2;
}

//======================================================================
// cWepItem::move00
// FO: 0x0026D270 | RVA: 0x0026DE70 | VA: 0x0066DE70 | address: VERIFIED
// 1.1.0 FO: 0x0026D4F0 | RVA: 0x0026E0F0 | VA: 0x0066E0F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cWepItem::move00(cWepItem *this)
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
  Vec *p_pos_94; // edi
  GLOBAL_WK *v17; // eax
  double v18; // st6
  float (*v19)[4]; // [esp+14h] [ebp-20h] BYREF
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  v1 = 0.0;
  if ( this->timer_358 <= 0.0 )
  {
    if ( this->eff_37C == 0xFFFFFFFF || this->est_380 == 0xFFFFFFFF )
    {
      *(float *)&v19 = this->invisible_factor_154 - pG->deltaTime_70 * 0.2000000029802322;
      v18 = *(float *)&v19;
      this->invisible_factor_154 = *(float *)&v19;
      if ( v18 > 0.0 )
        return;
    }
    else if ( this->eff_action_39C == 1 )
    {
      pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
      p_pos_94 = &this->pos_94;
      if ( GetWaterHeight(&this->pos_94, (float *)&v19) && *(float *)&v19 >= (double)this->pos_94.y )
      {
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->eff4_394, this->est4_398, ESP_CORE_FLAG_NONE, 0, 0, 0);
        AddWaterPower(&this->pos_94, 1.0);
        SndCall(1u, 0x17u, &this->pos_94, 0, 0, 0);
      }
      else
      {
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->eff_37C, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(1u, 0x14u, &this->pos_94, 0, 0, 0);
      }
      PlWepHitCheck2(0, &this->pos_94, &this->pos_94, 0x13u, 0, 6000.0);
      cWepItem::hitCkPl(this);
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      v17 = pG;
      pG->SeInfo_4F3C.pos_0.x = p_pos_94->x;
      v17->SeInfo_4F3C.pos_0.y = this->pos_94.y;
      v17->SeInfo_4F3C.pos_0.z = this->pos_94.z;
      pG->SeInfo_4F3C.type_C = 1;
    }
    else if ( this->eff_action_39C == 2 )
    {
      pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->eff_37C, this->est_380, ESP_CORE_FLAG_NONE, 0, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->eff2_384, this->est2_388, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(1u, 0x15u, &this->pos_94, 0, 0, 0);
      SndCall(1u, 0x16u, &this->pos_94, 0, 0, 0);
      cDmgMgr::set(&DmgMgr, DMG_TYPE_FIRE, 0xB4u, &this->pos_94, 1500.0, 3000.0);
      this->r_no_0_FC = 1;
      return;
    }
    goto LABEL_43;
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
  if ( !this->pEm_35C && obj10AddSpeed(this) )
  {
LABEL_43:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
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
    *(float *)&v19 = COERCE_FLOAT(cModel::getPartsPtr(v14, this->parts_no_360));
    RotMatrix(this->mat_C, &this->ang_370);
    TransMatrix(this->mat_C, &this->offset_364);
    ScaleMatrix(this->mat_C, &this->scale_AC);
    v19 = (float (*)[4])((char *)v19 + 0xC);
    PSMTXMultVec(v19, &this->offset_364, &this->pos_94);
    PSMTXConcat(v19, this->mat_C, this->mat_C);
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
// cWepItem::move
// FO: 0x0026D9C0 | RVA: 0x0026E5C0 | VA: 0x0066E5C0 | address: VERIFIED
// 1.1.0 FO: 0x0026DC40 | RVA: 0x0026E840 | VA: 0x0066E840 | code: same
// called by: nobody found
//======================================================================
void __thiscall cWepItem::move(cWepItem *this)
{
  funcTbl_918_1[this->r_no_0_FC](this);
}

//======================================================================
// SetObj10
// FO: 0x0026D9E0 | RVA: 0x0026E5E0 | VA: 0x0066E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0026DC60 | RVA: 0x0026E860 | VA: 0x0066E860 | code: same
// called by: cObjFn57::setCartridge, cObjGovernmentWep06::setCartridge, cObjGovernmentWep44::setCartridge, cObjMachinegun::setCartridge, cObjMachinegunWep27::setCartridge, cObjMachinegunWep39::setCartridge, cObjMauser::setCartridge, cObjMauser::setPin (+14 more)
//======================================================================
cWepItem *__cdecl SetObj10(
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
  cWepItem *Back; // eax
  cWepItem *v10; // esi
  float z; // eax
  float v13; // [esp+Ch] [ebp-20h]
  Vec a4; // [esp+10h] [ebp-1Ch] BYREF
  Vec a5; // [esp+1Ch] [ebp-10h] BYREF

  Back = (cWepItem *)cManager_cObj_::createBack(&ObjMgr, 0xA);
  v10 = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, (uint32_t)tpl) )
  {
    cObjMgr::destroy(&ObjMgr, v10);
    return 0;
  }
  a4.x = 0.0;
  v10->atari_2B4.m_flag_1A &= 0xFCFFu;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 1000.0;
  a5.y = 1000.0;
  v10->atari_2B4.m_flag_1A |= 0x400u;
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
  v13 = (float)timer;
  v10->timer_358 = v13;
  if ( timer > 1 )
    v10->timer_358 = v13 + 1.0 - pG->deltaTime_70;
  v10->pEm_35C = 0;
  v10->eff_37C = 0xFFFFFFFF;
  v10->est_380 = 0xFFFFFFFF;
  v10->eff2_384 = 0xFFFFFFFF;
  v10->est2_388 = 0xFFFFFFFF;
  v10->eff_action_39C = 0;
  v10->release_timer_3A0 = 0.0;
  v10->Bound_se_ck_3A4 = 3;
  if ( (flag & 1) != 0 )
    v10->be_flag_32C |= 4u;
  if ( (flag & 2) != 0 )
  {
    v10->be_flag_32C |= 8u;
    v10->rot_spd_338.x = fRand0_1() * 0.1963495463132858 + 0.3926990926265717;
    v10->rot_spd_338.y = 0.0;
    v10->rot_spd_338.z = fRand0_1() * 0.09817477315664291 + 0.09817477315664291;
    if ( (Rnd() & 1) != 0 )
      v10->rot_spd_338.x = v10->rot_spd_338.x * -1.0;
    if ( (Rnd() & 1) != 0 )
      v10->rot_spd_338.z = v10->rot_spd_338.z * -1.0;
  }
  if ( (flag & 4) != 0 )
  {
    v10->be_flag_32C |= 8u;
    v10->rot_spd_338.x = -(fRand0_1() * 0.04908738657832146 + 0.1963495463132858);
    v10->rot_spd_338.y = 0.0;
    v10->rot_spd_338.z = 0.0;
  }
  return v10;
}

//======================================================================
// dynInit_flt_865F80_plusPi_6FDE00
// FO: 0x006FD200 | RVA: 0x006FDE00 | VA: 0x00AFDE00 | address: VERIFIED
// 1.1.0 FO: 0x006FE550 | RVA: 0x006FF150 | VA: 0x00AFF150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_865F80_plusPi_6FDE00()
{
  flt_865F80 = flt_807A50 + 3.141592741012573;
}
// 807A50: using guessed type float flt_807A50;
// 865F80: using guessed type float flt_865F80;

