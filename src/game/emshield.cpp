// game/emshield.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x001AF380 .. 0x006FC210

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmShield_R0_move_tbl[2])(cEmShield *pEm) = { &emShield_R0_Init, &emShield_R0_Move }; // EXE VA 0x00C007D8 (1.1.0: 0x00C017D8) LIKELY
void (__cdecl *EmShield_R1_move_tbl[5])(cEmShield *pEm) = // EXE VA 0x00C007E8 (1.1.0: 0x00C017E8) LIKELY
{
  &emShield_R1_Set,
  &emShield_R1_LostWait,
  &emShield_R1_Lost,
  &emShield_R1_Parent,
  &emShield_R1_Fall
};
float flt_801800 = 1.5707964; // weak | EXE VA 0x00C00800 (1.1.0: 0x00C01800) VERIFIED
float flt_857220; // weak | EXE VA 0x00C539A0 (1.1.0: 0x00C57220) VERIFIED

//======================================================================
// cEmShield::cEmShield_0
// FO: 0x001AF380 | RVA: 0x001AFF80 | VA: 0x005AFF80 | address: VERIFIED
// 1.1.0 FO: 0x001AF4B0 | RVA: 0x001B00B0 | VA: 0x005B00B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmShield *cEmShield::cEmShield_0(cEmShield *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmShield::`vftable';
  return this;
}

//======================================================================
// cEmShield::cEmShield_dtor_0
// FO: 0x001AF3C0 | RVA: 0x001AFFC0 | VA: 0x005AFFC0 | address: VERIFIED
// 1.1.0 FO: 0x001AF4F0 | RVA: 0x001B00F0 | VA: 0x005B00F0 | code: same
// GameCube name: cEmShield::~cEmShield
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::cEmShield_dtor_0(cEmShield *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmShield::cEmShield_dtor
// FO: 0x001AF3E0 | RVA: 0x001AFFE0 | VA: 0x005AFFE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF510 | RVA: 0x001B0110 | VA: 0x005B0110 | code: same
// GameCube name: cEmShield::~cEmShield
// called by: nobody found
// call: __thiscall
//======================================================================
cEmShield *cEmShield::cEmShield_dtor(cEmShield *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmShield::beginEvent
// FO: 0x001DADA0 | RVA: 0x001DB9A0 | VA: 0x005DB9A0 | address: VERIFIED
// 1.1.0 FO: 0x001DAED0 | RVA: 0x001DBAD0 | VA: 0x005DBAD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::beginEvent(cEmShield *this, uint32_t flag)
{
  if ( !this->pEm_oya_430 )
    cEmMgr::destroy(&EmMgr, this);
}

//======================================================================
// emShieldDmCk
// FO: 0x001DADC0 | RVA: 0x001DB9C0 | VA: 0x005DB9C0 | address: VERIFIED
// 1.1.0 FO: 0x001DAEF0 | RVA: 0x001DBAF0 | VA: 0x005DBAF0 | code: same
// called by: cEmShield::move
// call: void __usercall emShieldDmCk(cEmShield *pEm@<esi>)
//======================================================================
void emShieldDmCk(cEmShield *pEm)
{
  uint8_t Wep;
  YARARE_INFO *pDamageYarare;
  cParts *PartsPtr;
  cEm *pEm_oya;
  uint8_t rndRet;
  cEmShield *emShield;
  bool flag;
  cParts *part;
  Vec *p_world;
  cEm *pEm_oya2;
  cParts *part2;
  Vec *p_world2;
  cParts *part3;
  Vec *p_world3;
  cEm *pEm_oya3;
  int16_t parts_no;
  cParts *part4;
  uint8_t rndRet2;
  bool flag2;
  cParts *part5;
  cParts *part6;
  uint8_t rndRet3;
  cParts *part7;
  Vec *p_world4;
  cEm *pEm_oya4;
  cEm *pEm_oya5;
  float *v27;
  Vec ang;
  Vec pOfs;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
    *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      pEm_oya = pEm->pEm_oya_430;
      if ( pEm_oya )
        SndCall(8u, 0xACu, &PartsPtr->world_70, pEm_oya->id_100, 0, pEm);
      switch ( pEm->m_DmgInfo_328.m_Wep_6 )
      {
        case 5:
        case 6:
        case 9:
        case 0xA:
        case 0xF:
        case 0x28:
        case 0x2C:
          if ( !pDamageYarare->parts_no_26 )
            goto LABEL_43;
          ++pEm->Break_num_428;
          rndRet = Rnd();
          emShield = pEm;
          flag = pEm->Break_num_428 < 4;
          pEm->Parts_hp_424 = rndRet % 3 + 2;
          if ( flag )
            goto LABEL_17;
          part = cModel::getPartsPtr(pEm, 0);
          p_world = &part->world_70;
          pOfs = part->world_70;
          Matrix2AxisAngle(part->mat_C, &ang);
          EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x62u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          pEm_oya2 = pEm->pEm_oya_430;
          if ( !pEm_oya2 )
            goto LABEL_38;
          SndCall(8u, 0xAEu, p_world, pEm_oya2->id_100, 0, pEm);
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          break;
        case 7:
        case 8:
        case 0x21:
          if ( pDamageYarare->len_28 <= 64000000.0 )
          {
            if ( pEm->Break_num_428 >= 4 || pDamageYarare->len_28 < 12250000.0 )
            {
              part6 = cModel::getPartsPtr(pEm, 0);
              p_world3 = &part6->world_70;
              pOfs = part6->world_70;
              Matrix2AxisAngle(part6->mat_C, &ang);
              EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x62u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              pEm->hp_324 = 0;
              *(uint32_t *)&pEm->r_no_0_FC = 0x201;
              pEm_oya3 = pEm->pEm_oya_430;
              if ( pEm_oya3 )
                goto LABEL_20;
            }
            else
            {
              parts_no = pDamageYarare->parts_no_26;
              if ( parts_no )
              {
                part4 = cModel::getPartsPtr(pEm, parts_no - 1);
                pOfs = part4->world_70;
                Matrix2AxisAngle(part4->mat_C, &ang);
                if ( pDamageYarare->parts_no_26 == 5 )
                  EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x63u, ESP_CORE_FLAG_NONE, 0, 0, 0);
                else
                  EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x61u, ESP_CORE_FLAG_NONE, 0, 0, 0);
                pEm->Parts_hp_424 -= 3;
                if ( pEm->Parts_hp_424 <= 0 )
                {
                  ++pEm->Break_num_428;
                  part4->scale_AC.x = 0.0;
                  part4->scale_AC.y = 0.0;
                  part4->scale_AC.z = 0.0;
                  pDamageYarare->flag_24 &= ~1u;
                  rndRet2 = Rnd();
                  flag2 = pEm->pEm_oya_430 == 0;
                  pEm->Parts_hp_424 = rndRet2 % 3 + 2;
                  if ( !flag2 )
                  {
                    part5 = cModel::getPartsPtr(pEm, 0);
                    SndCall(8u, 0xADu, &part5->world_70, pEm->pEm_oya_430->id_100, 0, pEm);
                  }
                }
              }
            }
          }
          break;
        case 0xD:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x1C:
        case 0x29:
        case 0x2D:
          part3 = cModel::getPartsPtr(pEm, 0);
          p_world3 = &part3->world_70;
          pOfs = part3->world_70;
          Matrix2AxisAngle(part3->mat_C, &ang);
          EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x62u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          pEm_oya3 = pEm->pEm_oya_430;
          if ( pEm_oya3 )
LABEL_20:
            SndCall(8u, 0xAEu, p_world3, pEm_oya3->id_100, 0, pEm);
          break;
        default:
          if ( pDamageYarare->parts_no_26 && (--pEm->Parts_hp_424, pEm->Parts_hp_424 <= 0) )
          {
            ++pEm->Break_num_428;
            rndRet3 = Rnd();
            emShield = pEm;
            flag = pEm->Break_num_428 < 4;
            pEm->Parts_hp_424 = rndRet3 % 3 + 2;
            if ( flag )
            {
LABEL_17:
              part2 = cModel::getPartsPtr(emShield, pDamageYarare->parts_no_26 - 1);
              p_world2 = &part2->world_70;
              pOfs = part2->world_70;
              v27 = (float *)part2;
              Matrix2AxisAngle(part2->mat_C, &ang);
              if ( pDamageYarare->parts_no_26 == 5 )
                EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x63u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              else
                EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x61u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              pEm_oya5 = pEm->pEm_oya_430;
              if ( pEm_oya5 )
                SndCall(8u, 0xADu, p_world2, pEm_oya5->id_100, 0, pEm);
              v27[0x2B] = 0.0;
              v27[0x2C] = 0.0;
              v27[0x2D] = 0.0;
              pDamageYarare->flag_24 &= ~1u;
            }
            else
            {
              part7 = cModel::getPartsPtr(pEm, 0);
              p_world4 = &part7->world_70;
              pOfs = part7->world_70;
              Matrix2AxisAngle(part7->mat_C, &ang);
              EstSet_0(0, 0xFFFFFFFF, &pOfs, &ang, 0x10u, 0x62u, ESP_CORE_FLAG_NONE, 0, 0, 0);
              pEm_oya4 = pEm->pEm_oya_430;
              if ( pEm_oya4 )
                SndCall(8u, 0xAEu, p_world4, pEm_oya4->id_100, 0, pEm);
LABEL_38:
              pEm->hp_324 = 0;
              *(uint32_t *)&pEm->r_no_0_FC = 0x201;
            }
          }
          else
          {
LABEL_43:
            EmDmBloodSet2(pEm, 0x10u, 0x60u, 0, ESP_CORE_FLAG_NONE, 0);
          }
          break;
      }
    }
  }
}

//======================================================================
// cEmShield::move
// FO: 0x001DB550 | RVA: 0x001DC150 | VA: 0x005DC150 | address: VERIFIED
// 1.1.0 FO: 0x001DB680 | RVA: 0x001DC280 | VA: 0x005DC280 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::move(cEmShield *this)
{
  UNIT_BE_FLAG be_flag;
  cEm *pEm_oya;
  UNIT_BE_FLAG v4;
  int16_t always2_timer;
  int16_t v6;
  cParts *PartsPtr;
  cEm *pEm_oya2;
  Vec dst;

  emShieldDmCk(this);
  EmShield_R0_move_tbl[this->r_no_0_FC](this);
  be_flag = this->be_flag_4;
  if ( (be_flag & 0x201) == 1 )
  {
    pEm_oya = this->pEm_oya_430;
    if ( pEm_oya )
    {
      this->invisible_factor_154 = pEm_oya->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_430->invisible_factor2_158;
      if ( (this->pEm_oya_430->be_flag_4 & 2) != 0 )
        v4 = be_flag | 2;
      else
        v4 = be_flag & 0xFFFFFFFD;
      this->be_flag_4 = v4;
    }
    if ( (this->Be_flg_408 & 2) != 0 )
      this->be_flag_4 &= ~2u;
    if ( (this->be_flag_4 & 2) != 0 && this->eff_id_always2_4A9 != 0xFF && this->est_id_always2_4AA != 0xFF )
    {
      always2_timer = this->always2_timer_458;
      if ( always2_timer )
      {
        v6 = always2_timer - 1;
        this->always2_timer_458 = v6;
        if ( !v6 )
        {
          PartsPtr = cModel::getPartsPtr(this, this->always2_parts_454);
          PSMTXMultVec(PartsPtr->mat_C, &this->always2_offset_448, &dst);
          EstSet_0(
            0,
            0xFFFFFFFF,
            &dst,
            0,
            this->eff_id_always2_4A9,
            this->est_id_always2_4AA,
            ESP_CORE_FLAG_NONE,
            0,
            0,
            0);
          this->always2_timer_458 = this->always2_wait_456;
        }
      }
    }
    pEm_oya2 = this->pEm_oya_430;
    if ( pEm_oya2 )
    {
      if ( pEm_oya2->hp_324 > 0 )
      {
        if ( (pEm_oya2->be_flag_4 & 0x201) != 1 )
          cEmMgr::destroy(&EmMgr, this);
      }
      else
      {
        this->hp_324 = 0;
        *(uint32_t *)&this->r_no_0_FC = 0x201;
      }
    }
  }
}
// 1DC3D4: conditional instruction was optimized away because eax.4!=0

//======================================================================
// emShield_R0_Init
// FO: 0x001DB730 | RVA: 0x001DC330 | VA: 0x005DC330 | address: VERIFIED
// 1.1.0 FO: 0x001DB860 | RVA: 0x001DC460 | VA: 0x005DC460 | code: same
// called by: nobody found
//======================================================================
void emShield_R0_Init(cEmShield *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emShield_R0_Move
// FO: 0x001DB750 | RVA: 0x001DC350 | VA: 0x005DC350 | address: VERIFIED
// 1.1.0 FO: 0x001DB880 | RVA: 0x001DC480 | VA: 0x005DC480 | code: same
// called by: nobody found
//======================================================================
void emShield_R0_Move(cEmShield *pEm)
{
  EmShield_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emShield_R1_Set
// FO: 0x001DB780 | RVA: 0x001DC380 | VA: 0x005DC380 | address: VERIFIED
// 1.1.0 FO: 0x001DB8B0 | RVA: 0x001DC4B0 | VA: 0x005DC4B0 | code: same
// called by: nobody found
//======================================================================
void emShield_R1_Set(cEmShield *pEm)
{
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pEm, 0);
  }
  else
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emShield_R1_LostWait
// FO: 0x001DB800 | RVA: 0x001DC400 | VA: 0x005DC400 | address: VERIFIED
// 1.1.0 FO: 0x001DB930 | RVA: 0x001DC530 | VA: 0x005DC530 | code: same
// called by: nobody found
//======================================================================
void emShield_R1_LostWait(cEmShield *pEm)
{
  float v1;
  Vec pos2d;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->Timer_40C = 90.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    v1 = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pEm->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pEm->invisible_factor_154 = 0.0;
LABEL_10:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  GetScreenPos(pEm->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emShield_R1_Lost
// FO: 0x001DB9A0 | RVA: 0x001DC5A0 | VA: 0x005DC5A0 | address: VERIFIED
// 1.1.0 FO: 0x001DBAD0 | RVA: 0x001DC6D0 | VA: 0x005DC6D0 | code: same
// called by: nobody found
//======================================================================
void emShield_R1_Lost(cEmShield *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= 0xFFFFFFDD;
    pEm->hp_324 = 0;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm);
    ++pEm->r_no_2_FE;
    cEmMgr::destroy(&EmMgr, pEm);
  }
}

//======================================================================
// emShield_R1_Fall
// FO: 0x001DBA30 | RVA: 0x001DC630 | VA: 0x005DC630 | address: VERIFIED
// 1.1.0 FO: 0x001DBB60 | RVA: 0x001DC760 | VA: 0x005DC760 | code: same
// called by: nobody found
//======================================================================
void emShield_R1_Fall(cEmShield *pEm)
{
  Vec *src2;
  Vec *p_a;
  float v3;
  float v4;
  uint32_t i;
  Vec *vec2;
  float *p_y;
  int v8;
  int j2;
  Vec *a_b;
  Vec *ab;
  double v12;
  float *v13;
  bool flag;
  cParts *PartsPtr;
  uint8_t eff_id_fall;
  uint8_t est_id_fall;
  Vec *vec3;
  double v19;
  double y2;
  double x2;
  double z2;
  float v23;
  double v24;
  float v25;
  double v26;
  double v27;
  double v28;
  cParts *part;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  double v32;
  float v33;
  float pSVECMagRet;
  float v35;
  float scale;
  int v37;
  int v38;
  int v39;
  int j;
  Vec b;
  Vec axb;
  Vec unit;
  Vec src;
  Vec vec4;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  Vec a;
  float x;
  float y;
  float z;
  uint32_t v56[2];
  Vec vec5;
  Vec vec6;
  Vec vec7[2];
  Vec vec8;

  vec4.x = -200.0;
  vec4.y = 30.0;
  vec4.z = 500.0;
  v46 = -200.0;
  pEm->hp_324 = 0;
  v47 = 30.0;
  v48 = -800.0;
  v49 = 500.0;
  v50 = 30.0;
  v51 = 0.0;
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  src2 = &vec4;
  p_a = &a;
  v33 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + 80.0;
  v39 = 3;
  x = pEm->spd_460[0].x;
  y = pEm->spd_460[0].y;
  z = pEm->spd_460[0].z;
  vec6.x = pEm->spd_460[1].x;
  vec6.y = pEm->spd_460[1].y;
  vec6.z = pEm->spd_460[1].z;
  vec8.x = pEm->spd_460[2].x;
  vec8.y = pEm->spd_460[2].y;
  vec8.z = pEm->spd_460[2].z;
  do
  {
    PSMTXMultVec(pEm->mat_C, src2, p_a);
    v3 = p_a->y;
    v4 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v3;
    p_a[1].z = v4;
    p_a = (Vec *)((char *)p_a + 0x2C);
    ++src2;
    --v39;
  }
  while ( v39 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      vec2 = &a;
    else
      vec2 = (Vec *)((char *)&vec5 + 0x2C * i);
    *(float *)&v56[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    *p_y = *p_y - pEm->Gravity_45C;
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), (const Vec *)(p_y + 0xFFFFFFFF), (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v37 = 0x1E;
  do
  {
    j2 = 0;
    for ( j = 0; ; j2 = j )
    {
      a_b = (Vec *)((char *)&a + 0x2C * j2);
      ab = &a;
      if ( j2 != 2 )
        ab = (Vec *)((char *)&vec5 + 0x2C * j2);
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &b);
      pSVECMagRet = PSVECMag(&b);
      v12 = pSVECMagRet;
      v35 = (a_b[3].x - pSVECMagRet) * 0.5;
      scale = 1.0 / v12 * v35;
      PSVECScale(&b, &b, scale);
      PSVECAdd(ab, &b, ab);
      PSVECSubtract(a_b, &b, a_b);
      if ( v33 > (double)a_b->y )
      {
        a_b->y = v33;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v33 )
      {
        ab->y = v33;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v37;
  }
  while ( v37 );
  v13 = &y;
  v38 = 3;
  do
  {
    if ( *((uint32_t *)v13 + 3) )
    {
      if ( !pEm->se_ck_fall_493 && *v13 < -50.0 )
      {
        flag = pEm->Water_ck_4AC == 0;
        pEm->se_ck_fall_493 = 1;
        if ( flag && pEm->pEm_old_434 )
        {
          PartsPtr = cModel::getPartsPtr(pEm, 0);
          SndCall(8u, 0xAFu, &PartsPtr->world_70, pEm->pEm_old_434->id_100, 0, pEm);
        }
        eff_id_fall = pEm->eff_id_fall_4A1;
        if ( eff_id_fall != 0xFF )
        {
          est_id_fall = pEm->est_id_fall_4A2;
          if ( est_id_fall != 0xFF )
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, eff_id_fall, est_id_fall, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4AB, pEm);
      vec3 = (Vec *)(v13 + 0xFFFFFFFF);
      v13[-1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[-1];
      *v13 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v13);
      v13[1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[1];
      if ( pEm->Gravity_45C >= (double)*v13 && *v13 > 0.0 )
        *v13 = 0.0;
    }
    else
    {
      vec3 = (Vec *)(v13 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v13 + 0xFFFFFFF9), (const Vec *)(v13 + 0xFFFFFFFC), (Vec *)(v13 + 0xFFFFFFFF));
    }
    PSVECScale(vec3, vec3, 0.99900001);
    v13 += 0xB;
    --v38;
  }
  while ( v38 );
  pEm->spd_460[0].x = x;
  pEm->spd_460[0].y = y;
  pEm->spd_460[0].z = z;
  pEm->spd_460[1] = vec6;
  pEm->spd_460[2] = vec8;
  PSVECSubtract(&a, &vec5, &unit);
  PSVECSubtract(vec7, &vec5, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v19 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v19 = 0.0;
  }
  if ( v19 == axb.x && v19 == axb.y && v19 == axb.z )
  {
    axb.z = v19;
    axb.y = v19;
    axb.x = v19;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v19 = 0.0;
  }
  if ( v19 == unit.x && v19 == unit.y && v19 == unit.z )
  {
    unit.z = v19;
    unit.y = v19;
    unit.x = v19;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
  }
  pEm->mat_C[0][0] = src.x;
  pEm->mat_C[1][0] = src.y;
  pEm->mat_C[2][0] = src.z;
  pEm->mat_C[0][1] = axb.x;
  pEm->mat_C[1][1] = axb.y;
  pEm->mat_C[2][1] = axb.z;
  pEm->mat_C[0][2] = unit.x;
  pEm->mat_C[1][2] = unit.y;
  pEm->mat_C[2][2] = unit.z;
  PSVECScale(&vec4, &b, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &b, &b);
  TransMatrix(pEm->mat_C, &b);
  y2 = y;
  x2 = x;
  z2 = z;
  v23 = b.y;
  v24 = vec6.x;
  v25 = b.z;
  v26 = vec6.y;
  v27 = vec6.z;
  pEm->pos_94.x = b.x;
  v28 = vec8.x;
  pEm->pos_94.y = v23;
  v32 = vec8.y;
  pEm->pos_94.z = v25;
  *((float *)&v32 + 1) = v27 * v27
                       + v26 * v26
                       + v24 * v24
                       + z2 * z2
                       + y2 * y2
                       + x2 * x2
                       + v28 * v28
                       + v32 * v32
                       + vec8.z * vec8.z;
  if ( *((float *)&v32 + 1) < 25.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  cModel::partsWorldCalc(pEm);
  if ( !pEm->Water_ck_4AC )
  {
    part = cModel::getPartsPtr(pEm, 0);
    if ( CheckInWater(pEm, 0) )
    {
      eff_id_water = pEm->eff_id_water_4A7;
      if ( eff_id_water != 0xFF )
      {
        est_id_water = pEm->est_id_water_4A8;
        if ( est_id_water != 0xFF )
          EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, eff_id_water, est_id_water, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      SndCall(6u, 0x17u, &part->world_70, 0, 0, pEm);
      pEm->Water_ck_4AC = 1;
    }
  }
}

//======================================================================
// cEmShield::setParent
// FO: 0x001DC450 | RVA: 0x001DD050 | VA: 0x005DD050 | address: VERIFIED
// 1.1.0 FO: 0x001DC580 | RVA: 0x001DD180 | VA: 0x005DD180 | code: same
// called by: em10ShieldSet
// call: __thiscall
//======================================================================
void cEmShield::setParent(cEmShield *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_438 = oya_parts;
  this->pEm_oya_430 = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmShield::setFall
// FO: 0x001DC4B0 | RVA: 0x001DD0B0 | VA: 0x005DD0B0 | address: VERIFIED
// 1.1.0 FO: 0x001DC5E0 | RVA: 0x001DD1E0 | VA: 0x005DD1E0 | code: same
// called by: em10LostHead, em10_R1_Die_Cramp, em10_R1_Die_Down, em10_R1_Die_Normal, em10_R1_Die_RunDown, em10_R1_Dm_Blow, em10_R1_Dm_FS, em10_R1_Dm_Fence (+13 more)
// call: __thiscall
//======================================================================
void cEmShield::setFall(cEmShield *this, Vec *pSpd, float gravity)
{
  double v3;
  uint32_t v5;
  double x;
  float atan2fRet;
  float v8;
  float rad;
  float atan2fRet2;
  float v11;
  float rad2;
  uint32_t *v13;
  float v14;
  Vec dst;
  float m[3][4];

  v3 = 0.0;
  v5 = 0;
  this->Motion_1D8.fcvDataPtr_0 = 0;
  do
  {
    if ( pSpd )
    {
      x = pSpd->x;
      if ( v5 == 1 )
      {
        if ( v3 != x || v3 != pSpd->z )
        {
          atan2fRet2 = atan2f(pSpd->z, pSpd->x);
          v3 = atan2fRet2;
        }
        v11 = v3;
        rad2 = v11 + 1.570796370506287;
        PSMTXRotRad(m, 0x79, rad2);
        PSMTXMultVec(m, pSpd, &dst);
        this->spd_460[1] = dst;
      }
      else
      {
        if ( v5 != 2 )
        {
          this->spd_460[v5].x = pSpd->x;
          this->spd_460[v5].y = pSpd->y;
          this->l_mat_3C[0x42][3 * v5 + 3] = pSpd->z;
          goto LABEL_16;
        }
        if ( v3 != x || v3 != pSpd->z )
        {
          atan2fRet = atan2f(pSpd->z, pSpd->x);
          v3 = atan2fRet;
        }
        v8 = v3;
        rad = v8 - 1.570796370506287;
        PSMTXRotRad(m, 0x79, rad);
        PSMTXMultVec(m, pSpd, &dst);
        this->spd_460[2] = dst;
      }
    }
    else
    {
      v13 = &this->Be_flg_408 + 3 * v5;
      *((float *)v13 + 0x16) = fRand1_1() * 20.0;
      *((float *)v13 + 0x17) = fRand1_1() * 20.0;
      v14 = fRand1_1() * 20.0;
      this->l_mat_3C[0x42][3 * v5 + 3] = v14;
    }
    v3 = 0.0;
LABEL_16:
    ++v5;
  }
  while ( v5 < 3 );
  this->pEm_old_434 = this->pEm_oya_430;
  this->pEm_oya_430 = 0;
  this->hp_324 = 0;
  this->Gravity_45C = gravity;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmShield::setSeFall
// FO: 0x001DC760 | RVA: 0x001DD360 | VA: 0x005DD360 | address: VERIFIED
// 1.1.0 FO: 0x001DC890 | RVA: 0x001DD490 | VA: 0x005DD490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setSeFall(cEmShield *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_490 = se_id;
  this->se_no_fall_491 = se_no;
  this->em_id_fall_492 = em_id;
  this->se_ck_fall_493 = 0;
}

//======================================================================
// cEmShield::setSeDamage
// FO: 0x001DC7A0 | RVA: 0x001DD3A0 | VA: 0x005DD3A0 | address: VERIFIED
// 1.1.0 FO: 0x001DC8D0 | RVA: 0x001DD4D0 | VA: 0x005DD4D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setSeDamage(cEmShield *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_497 = se_id;
  this->se_no_dm_498 = se_no;
  this->em_id_dm_499 = em_id;
}

//======================================================================
// cEmShield::setSeHit
// FO: 0x001DC7D0 | RVA: 0x001DD3D0 | VA: 0x005DD3D0 | address: VERIFIED
// 1.1.0 FO: 0x001DC900 | RVA: 0x001DD500 | VA: 0x005DD500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setSeHit(cEmShield *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_494 = se_id;
  this->se_no_hit_495 = se_no;
  this->em_id_hit_496 = em_id;
}

//======================================================================
// cEmShield::setSeHitWall
// FO: 0x001DC800 | RVA: 0x001DD400 | VA: 0x005DD400 | address: VERIFIED
// 1.1.0 FO: 0x001DC930 | RVA: 0x001DD530 | VA: 0x005DD530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setSeHitWall(cEmShield *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_w_49E = se_id;
  this->se_no_hit_w_49F = se_no;
  this->em_id_hit_w_4A0 = em_id;
}

//======================================================================
// cEmShield::setSeThrow
// FO: 0x001DC830 | RVA: 0x001DD430 | VA: 0x005DD430 | address: VERIFIED
// 1.1.0 FO: 0x001DC960 | RVA: 0x001DD560 | VA: 0x005DD560 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setSeThrow(cEmShield *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_throw_49A = se_id;
  this->se_no_throw_49B = se_no;
  this->em_id_throw_49C = em_id;
  this->throw_se_wait_49D = wait;
}

//======================================================================
// cEmShield::setEffFall
// FO: 0x001DC870 | RVA: 0x001DD470 | VA: 0x005DD470 | address: VERIFIED
// 1.1.0 FO: 0x001DC9A0 | RVA: 0x001DD5A0 | VA: 0x005DD5A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffFall(cEmShield *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_4A1 = eff_id;
  this->est_id_fall_4A2 = est_id;
}

//======================================================================
// cEmShield::setEffDamage
// FO: 0x001DC890 | RVA: 0x001DD490 | VA: 0x005DD490 | address: VERIFIED
// 1.1.0 FO: 0x001DC9C0 | RVA: 0x001DD5C0 | VA: 0x005DD5C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffDamage(cEmShield *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_4A5 = eff_id;
  this->est_id_dm_4A6 = est_id;
}

//======================================================================
// cEmShield::setEffHit
// FO: 0x001DC8B0 | RVA: 0x001DD4B0 | VA: 0x005DD4B0 | address: VERIFIED
// 1.1.0 FO: 0x001DC9E0 | RVA: 0x001DD5E0 | VA: 0x005DD5E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffHit(cEmShield *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_4A3 = eff_id;
  this->est_id_hit_4A4 = est_id;
}

//======================================================================
// cEmShield::setEffWater
// FO: 0x001DC8D0 | RVA: 0x001DD4D0 | VA: 0x005DD4D0 | address: VERIFIED
// 1.1.0 FO: 0x001DCA00 | RVA: 0x001DD600 | VA: 0x005DD600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffWater(cEmShield *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_water_4A7 = eff_id;
  this->est_id_water_4A8 = est_id;
}

//======================================================================
// cEmShield::setEffAlways
// FO: 0x001DC8F0 | RVA: 0x001DD4F0 | VA: 0x005DD4F0 | address: VERIFIED
// 1.1.0 FO: 0x001DCA20 | RVA: 0x001DD620 | VA: 0x005DD620 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffAlways(cEmShield *this, uint8_t eff_id, EST_ID est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NO_DELETE, this->EffKindId_4AB, this, 0);
}

//======================================================================
// cEmShield::setEffAlways2
// FO: 0x001DC930 | RVA: 0x001DD530 | VA: 0x005DD530 | address: VERIFIED
// 1.1.0 FO: 0x001DCA60 | RVA: 0x001DD660 | VA: 0x005DD660 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setEffAlways2(
        cEmShield *this,
        uint8_t eff_id,
        uint8_t est_id,
        uint8_t parts_no,
        Vec *pOffset,
        int16_t wait)
{
  this->eff_id_always2_4A9 = eff_id;
  this->always2_parts_454 = parts_no;
  this->est_id_always2_4AA = est_id;
  this->always2_timer_458 = 1;
  this->always2_wait_456 = wait;
  this->always2_offset_448 = *pOffset;
}

//======================================================================
// cEmShield::setTransMode
// FO: 0x001DC9A0 | RVA: 0x001DD5A0 | VA: 0x005DD5A0 | address: VERIFIED
// 1.1.0 FO: 0x001DCAD0 | RVA: 0x001DD6D0 | VA: 0x005DD6D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setTransMode(cEmShield *this, uint32_t mode)
{
  if ( mode )
    this->Be_flg_408 &= ~2u;
  else
    this->Be_flg_408 |= 2u;
}

//======================================================================
// cEmShield::setLost
// FO: 0x001DC9D0 | RVA: 0x001DD5D0 | VA: 0x005DD5D0 | address: VERIFIED
// 1.1.0 FO: 0x001DCB00 | RVA: 0x001DD700 | VA: 0x005DD700 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmShield::setLost(cEmShield *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// emShield_R1_Parent
// FO: 0x001DC9F0 | RVA: 0x001DD5F0 | VA: 0x005DD5F0 | address: VERIFIED
// 1.1.0 FO: 0x001DCB20 | RVA: 0x001DD720 | VA: 0x005DD720 | code: same
// called by: nobody found
//======================================================================
void emShield_R1_Parent(cEmShield *pEm)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  float *p_Fall_wait;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_430;
  mat = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_438);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( (pEm->Be_flg_408 & 1) == 0 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      vec2.x = ab[0][2];
      vec2.y = ab[1][2];
      vec2.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_18;
      if ( 0.0 == vec2.z )
        vec2.z = 1.0;
      if ( 0.0 == vec2.z )
      {
        vec2.z = 0.0;
        vec2.y = 0.0;
        vec2.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&vec2, &vec2);
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = vec2.x;
      ab[1][2] = vec2.y;
      ab[2][2] = vec2.z;
    }
    PSMTXCopy(ab, (float (*)[4])mat);
  }
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pEm, 0);
  }
  else
  {
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
  p_Fall_wait = &pEm->Fall_wait_42C;
  if ( pEm->Fall_wait_42C > 0.0 )
  {
    *p_Fall_wait = *p_Fall_wait - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fall_wait, 0) )
      cEmShield::setFall(pEm, 0, 20.0);
  }
}

//======================================================================
// SetShield
// FO: 0x001DCD40 | RVA: 0x001DD940 | VA: 0x005DD940 | address: VERIFIED
// 1.1.0 FO: 0x001DCE70 | RVA: 0x001DDA70 | VA: 0x005DDA70 | code: same
// called by: em10ShieldSet
//======================================================================
cEmShield *SetShield(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cEmShield *Back;
  uint8_t rndRet;
  Vec vec2;
  Vec vec3;

  Back = (cEmShield *)cManager_cEm_::createBack(&EmMgr, 0x60u);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  if ( pAng )
    Back->ang_A0 = *pAng;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetWeapon() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  YarareInitCube(Back, 0.0, -50.0, -100.0, 200.0, 100.0, 300.0, 0, 0);
  YarareAddCube(Back, Back->YarareTbl_4B4, 0.0, 0.0, -70.0, 100.0, 90.0, 300.0, 2, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[1], 0.0, 0.0, 100.0, 150.0, 90.0, 300.0, 3, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[2], 0.0, 0.0, 0.0, 100.0, 90.0, 300.0, 4, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[3], 0.0, 0.0, 0.0, 100.0, 90.0, 300.0, 5, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[4], 0.0, 0.0, 0.0, 150.0, 90.0, 200.0, 6, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[5], 0.0, 0.0, -75.0, 100.0, 90.0, 300.0, 7, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[6], 0.0, 0.0, 0.0, 150.0, 90.0, 250.0, 8, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[7], 0.0, 0.0, 0.0, 150.0, 90.0, 250.0, 9, 1u);
  YarareAddCube(Back, &Back->YarareTbl_4B4[8], -50.0, 0.0, 0.0, 150.0, 90.0, 250.0, 0xA, 1u);
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  *(uint32_t *)&Back->hp_324 = 0x3E803E8;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_offset1_3F8.z = 0.0;
  cEm::setStatus(Back, EM_STATUS_LOCKOFF);
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->be_flag_4 &= ~0x1000000u;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->be_flag_4 &= ~0x10u;
  Back->Be_flg_408 = 0;
  Back->Fall_wait_42C = 0.0;
  Back->Water_ck_4AC = 0;
  Back->At_no_440 = 0xFFFFFFFF;
  Back->Break_num_428 = 0;
  Back->pEm_oya_430 = 0;
  Back->pEm_old_434 = 0;
  Back->pAtk_4B0 = 0;
  rndRet = Rnd();
  Back->Gravity_45C = 20.0;
  Back->always2_offset_448.x = 0.0;
  Back->always2_offset_448.y = 0.0;
  Back->always2_offset_448.z = 0.0;
  *(uint32_t *)&Back->se_id_fall_490 = 0xFFFF;
  *(uint32_t *)&Back->se_id_hit_494 = 0xFF00FFFF;
  *(uint32_t *)&Back->se_no_dm_498 = 0xFFFF00FF;
  *(uint32_t *)&Back->em_id_throw_49C = 0xFFFF0400;
  Back->seid_throw_43C = 0;
  *(uint32_t *)&Back->em_id_hit_w_4A0 = 0xFFFFFF00;
  Back->est_id_hit_4A4 = 0xFF;
  *(uint32_t *)&Back->eff_id_dm_4A5 = 0xFFFFFFFF;
  *(uint16_t *)&Back->eff_id_always2_4A9 = 0xFFFF;
  Back->always2_parts_454 = 0xFF;
  Back->EffKindId_4AB = 0x32;
  Back->Parts_hp_424 = rndRet % 3 + 2;
  *(uint32_t *)&Back->always2_wait_456 = 0;
  *(uint32_t *)&Back->r_no_0_FC = 1;
  EmShield_R1_move_tbl[0](Back);
  return Back;
}
// 8017E8: invalid function type 'void (__cdecl *EmShield_R1_move_tbl[5])(cEmShield *pEm)' has been ignored

//======================================================================
// dynInit_flt_857220_plusPi_6FCE10
// FO: 0x006FC210 | RVA: 0x006FCE10 | VA: 0x00AFCE10 | address: VERIFIED
// 1.1.0 FO: 0x006FD560 | RVA: 0x006FE160 | VA: 0x00AFE160 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857220_plusPi_6FCE10()
{
  flt_857220 = flt_801800 + 3.141592741012573;
}

