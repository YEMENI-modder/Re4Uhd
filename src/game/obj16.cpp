// game/obj16.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 27 | FO 0x0031F0F0 .. 0x00322A90

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj16_R1_move_tbl[6])(cObj16 *pObj) = // EXE VA 0x00C17480 (1.1.0: 0x00C1AC98) LIKELY
{
  &obj16_R1_Set,
  &obj16_R1_CoreMove,
  &obj16_R1_Atk,
  &obj16_R1_Critical,
  &obj16_R1_Damage,
  &obj16_R1_DieJpn
};
ATK_INFO obj16_atk_info[4] = // EXE VA 0x00C17498 (1.1.0: 0x00C1ACB0) LIKELY
{
  { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 800.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u }
};
float JpnScale0 = 0.80000001; // EXE VA 0x00C174D8 (1.1.0: 0x00C1ACF0) VERIFIED
float JpnScale1 = 0.5; // EXE VA 0x00C174DC (1.1.0: 0x00C1ACF4) VERIFIED

//======================================================================
// cObj16::move
// FO: 0x0031F0F0 | RVA: 0x0031FCF0 | VA: 0x0071FCF0 | address: VERIFIED
// 1.1.0 FO: 0x0031FFE0 | RVA: 0x00320BE0 | VA: 0x00720BE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj16::move(cObj16 *this)
{
  cEm *pEm;
  cEm *pOya;
  uint16_t v4;
  uint16_t At_hit_wait;
  uint8_t type2;
  cEm *pEm2;
  uint8_t type3;
  double v9;
  int8_t Appear_timer;
  cEm *pOya2;
  double v12;
  cEm *pEm3;
  int v14;
  int v15;
  int v16;
  int v17;
  cEm *pEm4;
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  float x; // [esp+4h] [ebp-8h]
  float v21; // [esp+4h] [ebp-8h]
  float v22; // [esp+8h] [ebp-4h]
  float v23; // [esp+8h] [ebp-4h]

  pEm = this->pEm_33C;
  if ( pEm && (pEm->be_flag_4 & 0x201) != 1
    || (pOya = this->pOya_340) != 0 && (pOya->be_flag_4 & 0x201) != 1 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this);
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this);
LABEL_4:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  if ( this->At_hit_wait_39C )
  {
    v4 = (int)(pG->deltaTime_70 * 64.0);
    At_hit_wait = this->At_hit_wait_39C;
    if ( At_hit_wait <= v4 )
      this->At_hit_wait_39C = 0;
    else
      this->At_hit_wait_39C = At_hit_wait - v4;
  }
  type2 = this->type_101;
  if ( (type2 < 8u || type2 > 0xAu && type2 != 0x11)
    && (this->Be_flag_32C & 1) != 0
    && this->Lost_wait_350 > 0.0 )
  {
    this->Lost_wait_350 = this->Lost_wait_350 - pG->deltaTime_70;
  }
  pEm2 = this->pEm_33C;
  if ( pEm2 )
  {
    switch ( this->type_101 )
    {
      case 6:
      case 8:
      case 9:
      case 0xA:
      case 0x11:
        break;
      default:
        if ( (this->Be_flag_32C & 1) == 0 && pEm2->hp_324 > 0 )
        {
          this->Lost_wait_350 = 90.0;
          this->Lost_wait_350 = 1.0 - pG->deltaTime_70 + 90.0;
        }
        break;
    }
    type3 = this->type_101;
    switch ( type3 )
    {
      case 6:
      case 8:
      case 9:
      case 0xA:
      case 0x11:
        goto LABEL_25;
      default:
        if ( (this->Be_flag_32C & 1) == 0 && this->pEm_33C->hp_324 > 0 )
          goto LABEL_26;
LABEL_25:
        if ( this->Lost_wait_350 > 0.0 )
        {
LABEL_26:
          if ( pSys->eff_country_9 || (this->Be_flag_32C & 2) == 0 )
          {
            this->scale_AC.x = this->scale_AC.x * 0.8999999761581421 + this->Scale_3A8.x * 0.1000000014901161;
            this->scale_AC.y = this->Scale_3A8.y * 0.1000000014901161 + this->scale_AC.y * 0.8999999761581421;
            this->scale_AC.z = 0.8999999761581421 * this->scale_AC.z + 0.1000000014901161 * this->Scale_3A8.z;
          }
          else
          {
            v22 = this->scale_AC.x * 0.8999999761581421;
            this->scale_AC.x = v22;
            if ( type3 == 2 )
              v9 = JpnScale0;
            else
              v9 = JpnScale1;
            if ( v9 > v22 )
              this->scale_AC.x = v9;
            x = this->scale_AC.x;
            this->scale_AC.z = x;
            this->scale_AC.y = x;
          }
          goto LABEL_37;
        }
        v23 = this->scale_AC.x * 0.8999999761581421;
        this->scale_AC.x = v23;
        this->scale_AC.z = v23;
        this->scale_AC.y = v23;
        v21 = this->invisible_factor_154 * 0.8500000238418579;
        this->invisible_factor_154 = v21;
        if ( v21 > 0.0099999998 )
          goto LABEL_37;
        this->invisible_factor_154 = 0.0;
        EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this);
        EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this);
        break;
    }
    goto LABEL_4;
  }
LABEL_37:
  Appear_timer = this->Appear_timer_3A2;
  if ( Appear_timer )
    this->Appear_timer_3A2 = Appear_timer - 1;
  pOya2 = this->pOya_340;
  if ( pOya2 && this->type_101 == 1 )
  {
    if ( pOya2->emunk_field_3A1 )
      v12 = 0.5;
    else
      v12 = 1.0;
    this->Scale_3A8.x = v12;
    this->Scale_3A8.y = v12;
    this->Scale_3A8.z = v12;
  }
  this->Atk_enable_3A6 = 0;
  Obj16_R1_move_tbl[this->r_no_1_FD](this);
  pEm3 = this->pEm_33C;
  if ( pEm3 && (uint8_t)(this->type_101 - 2) <= 1u )
  {
    if ( pEm3->hp_324 <= 0 )
    {
      SndStop(this->Seid_34C, 0);
    }
    else if ( FixedFrame::operator bool(&this->Se_wait_348) )
    {
      this->Se_wait_348 = this->Se_wait_348 - pG->deltaTime_70;
    }
    else
    {
      this->Se_wait_348 = 29.0;
      this->Se_wait_348 = 1.0 - pG->deltaTime_70 + 29.0;
      this->Seid_34C = SndCall(8u, 0x13u, &this->pEm_33C->pos_94, this->pEm_33C->id_100, 0, 0);
    }
  }
  if ( (this->Be_flag_32C & 4) == 0 )
  {
    if ( this->pEm_33C )
    {
      switch ( this->type_101 )
      {
        case 2:
        case 3:
          if ( FixedFrame::operator bool(&this->Eff_wait_358) )
          {
            this->Eff_wait_358 = this->Eff_wait_358 - pG->deltaTime_70;
            if ( FixedFrame::operator==(&this->Eff_wait_358, 0) )
            {
              this->Eff_wait_358 = 2.0;
              this->Eff_wait_358 = 1.0 - pG->deltaTime_70 + 2.0;
              EstSet_0(
                this,
                0xFFFFFFFF,
                0,
                0,
                0x10u,
                0x2Eu,
                (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0),
                0,
                this,
                0);
            }
          }
          break;
        case 0xB:
        case 0xD:
          if ( FixedFrame::operator bool(&this->Eff_wait_358) )
          {
            this->Eff_wait_358 = this->Eff_wait_358 - pG->deltaTime_70;
            if ( FixedFrame::operator==(&this->Eff_wait_358, 0) )
            {
              this->Eff_wait_358 = 2.0;
              this->Eff_wait_358 = 1.0 - pG->deltaTime_70 + 2.0;
              EstSet_0(
                this,
                0xFFFFFFFF,
                0,
                0,
                0x31u,
                0x16u,
                (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0),
                0,
                this,
                0);
            }
          }
          break;
        default:
          break;
      }
    }
    switch ( this->type_101 )
    {
      case 1:
        if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
        {
          this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
          {
            v14 = Rnd() & 3;
            FixedFrame::operator=(&this->Eff_wait2_35C, v14 + 0xF);
            EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x10u, 4u, (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0), 0, this, 0);
          }
        }
        break;
      case 2:
        if ( this->Wait_mode_3A1 )
        {
          if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
          {
            this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
            if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
            {
              this->Eff_wait2_35C = 3.0;
              this->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x10u, 0x52u, ESP_CORE_FLAG_NONE, 0, this, 0);
            }
          }
        }
        break;
      case 5:
        if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
        {
          this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
          {
            v16 = Rnd() & 3;
            FixedFrame::operator=(&this->Eff_wait2_35C, v16 + 0xF);
            EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0xEu, (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0), 0, this, 0);
          }
        }
        break;
      case 6:
        if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
        {
          this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
          {
            v17 = Rnd() & 3;
            FixedFrame::operator=(&this->Eff_wait2_35C, v17 + 9);
            EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0xFu, (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0), 0, this, 0);
          }
        }
        break;
      case 0xC:
        if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
        {
          this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
          {
            v15 = Rnd() & 3;
            FixedFrame::operator=(&this->Eff_wait2_35C, v15 + 0xF);
            EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x31u, 0x10u, (ESP_CORE_FLG)((this->be_flag_4 & 0x800) != 0), 0, this, 0);
          }
        }
        break;
      case 0xD:
        if ( this->Wait_mode_3A1 )
        {
          if ( FixedFrame::operator bool(&this->Eff_wait2_35C) )
          {
            this->Eff_wait2_35C = this->Eff_wait2_35C - pG->deltaTime_70;
            if ( FixedFrame::operator==(&this->Eff_wait2_35C, 0) )
            {
              this->Eff_wait2_35C = 3.0;
              this->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
              EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x31u, 0x18u, ESP_CORE_FLAG_NONE, 0, this, 0);
            }
          }
        }
        break;
      default:
        break;
    }
  }
  pEm4 = this->pEm_33C;
  if ( pEm4 )
  {
    setNoSuspend = this->setNoSuspend;
    if ( (pEm4->be_flag_4 & 0x800) != 0 )
      ((void (__stdcall *)(int))setNoSuspend)(1);
    else
      ((void (__stdcall *)(uint32_t))setNoSuspend)(0);
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
  {
    this->LightInfo_164.EnableMask_50 = 4;
    this->kindid_12E = 0;
  }
  else
  {
    this->LightInfo_164.EnableMask_50 = 2;
    this->kindid_12E = 1;
  }
}

//======================================================================
// MotSetObj16
// FO: 0x0031FD80 | RVA: 0x00320980 | VA: 0x00720980 | address: VERIFIED
// 1.1.0 FO: 0x00320C70 | RVA: 0x00321870 | VA: 0x00721870 | code: same
// called by: R12e_createObject_59E570, R12f_createObject_5A0100, em10SetParasite, em22ParaSetMotAtk, em22ParaSetMotAtkHit, em22ParaSetMotWait, em22SetParasite, em22SetParasiteAtk (+15 more)
//======================================================================
void MotSetObj16(cObj16 *pObj, uint16_t *motion, MOTION_FLAGS_mb attr, uint32_t frame)
{
  float start_seq_frame;

  if ( pObj )
  {
    start_seq_frame = (float)frame;
    MotionSetCore(pObj, &pObj->Motion_1D8, motion, 0, 0xAu, attr, start_seq_frame, 0);
  }
}

//======================================================================
// cObj16::setScale
// FO: 0x0031FDD0 | RVA: 0x003209D0 | VA: 0x007209D0 | address: VERIFIED
// 1.1.0 FO: 0x00320CC0 | RVA: 0x003218C0 | VA: 0x007218C0 | code: same
// called by: em22SetParasite, em22SetParasiteAtk, em2bSetTentacle
// call: __thiscall
//======================================================================
void cObj16::setScale(cObj16 *this, Vec *pScale)
{
  this->Scale_3A8 = *pScale;
}

//======================================================================
// cObj16::setDieEff
// FO: 0x0031FE00 | RVA: 0x00320A00 | VA: 0x00720A00 | address: VERIFIED
// 1.1.0 FO: 0x00320CF0 | RVA: 0x003218F0 | VA: 0x007218F0 | code: same
// called by: em10SetParasite
// call: __thiscall
//======================================================================
void cObj16::setDieEff(cObj16 *this)
{
  this->Eff_wait_358 = 3.0;
  this->Eff_wait_358 = 1.0 - pG->deltaTime_70 + 3.0;
}

//======================================================================
// cObj16::clearLostWait
// FO: 0x0031FE30 | RVA: 0x00320A30 | VA: 0x00720A30 | address: VERIFIED
// 1.1.0 FO: 0x00320D20 | RVA: 0x00321920 | VA: 0x00721920 | code: same
// called by: Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, R12e_createObject_59E570, R12f_createObject_5A0100, em10CoreBreak, em10_dropCoreObj_39CE0 (+18 more)
// call: __thiscall
//======================================================================
void cObj16::clearLostWait(cObj16 *this)
{
  this->Lost_wait_350 = 0.0;
  this->Be_flag_32C |= 1u;
}

//======================================================================
// cObj16::clearLostJpn
// FO: 0x0031FE50 | RVA: 0x00320A50 | VA: 0x00720A50 | address: VERIFIED
// 1.1.0 FO: 0x00320D40 | RVA: 0x00321940 | VA: 0x00721940 | code: same
// called by: em10CoreBreak
// call: __thiscall
//======================================================================
void cObj16::clearLostJpn(cObj16 *this)
{
  this->Be_flag_32C |= 2u;
  *(uint32_t *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cObj16::setLostWait
// FO: 0x0031FE70 | RVA: 0x00320A70 | VA: 0x00720A70 | address: VERIFIED
// 1.1.0 FO: 0x00320D60 | RVA: 0x00321960 | VA: 0x00721960 | code: same
// called by: em10_R1_Die_Cramp, em10_R1_Die_Normal
// call: __thiscall
//======================================================================
void cObj16::setLostWait(cObj16 *this, int wait)
{
  float wait2;

  wait2 = (float)wait;
  this->Lost_wait_350 = wait2;
  if ( wait > 1 )
    this->Lost_wait_350 = wait2 + 1.0 - pG->deltaTime_70;
  this->Be_flag_32C |= 1u;
}

//======================================================================
// cObj16::setMotData
// FO: 0x0031FED0 | RVA: 0x00320AD0 | VA: 0x00720AD0 | address: VERIFIED
// 1.1.0 FO: 0x00320DC0 | RVA: 0x003219C0 | VA: 0x007219C0 | code: same
// called by: em10InitRtnSet, em10SetParasite, em30SetParasite, em3cSetParasite
// call: __thiscall
//======================================================================
void cObj16::setMotData(
        cObj16 *this,
        uint16_t *mot1,
        uint16_t *mot2,
        uint16_t *mot3,
        uint16_t *mot_atk,
        uint16_t *mot_atk2,
        uint16_t *mot_atk3,
        uint16_t *mot_atk4,
        uint16_t *mot_dmg,
        uint16_t *mot_dmg2,
        uint16_t *mot_sign,
        uint16_t *mot_sign_e)
{
  uint8_t type2;

  this->Mot2_368 = mot2;
  this->Mot_atk_370 = mot_atk;
  this->Mot_atk2_374 = mot_atk2;
  this->Mot_atk3_378 = mot_atk3;
  this->Mot_atk4_37C = mot_atk4;
  this->Mot_dmg_380 = mot_dmg;
  this->Mot_dmg2_384 = mot_dmg2;
  this->Mot_sign_388 = mot_sign;
  this->Mot1_364 = mot1;
  this->Mot3_36C = mot3;
  this->Mot_sign_e_38C = mot_sign_e;
  type2 = this->type_101;
  if ( type2 == 3 || type2 == 0xD )
    MotionSetCore(this, &this->Motion_1D8, mot3, 0, 0, (MOTION_FLAGS_mb)0x4004u, 0.0, 0);
  else
    MotionSetCore(this, &this->Motion_1D8, mot1, 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
  this->Mot_no_398 = 0;
  if ( this->type_101 == 3 )
  {
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x10u, 0x5Cu, ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x10u, 0x70u, ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this, 0);
  }
  if ( this->type_101 == 0xD )
  {
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x31u, 0x1Au, ESP_CORE_FLAG_NONE, this->EffKindId_3A3, this, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x31u, 0xFu, ESP_CORE_FLAG_NONE, this->EffKindId2_3A4, this, 0);
  }
  *(uint32_t *)&this->r_no_0_FC = 0x10101;
}

//======================================================================
// cObj16::setPlDmgMot
// FO: 0x00320080 | RVA: 0x00320C80 | VA: 0x00720C80 | address: VERIFIED
// 1.1.0 FO: 0x00320F70 | RVA: 0x00321B70 | VA: 0x00721B70 | code: same
// called by: em10SetParasite, em30SetParasite, em3cSetParasite
// call: __thiscall
//======================================================================
void cObj16::setPlDmgMot(cObj16 *this, uint16_t *mot, uint16_t *seq)
{
  this->Mot_pl_dm_390 = mot;
  this->Seq_pl_dm_394 = seq;
}

//======================================================================
// cObj16::setAtk
// FO: 0x003200A0 | RVA: 0x00320CA0 | VA: 0x00720CA0 | address: VERIFIED
// 1.1.0 FO: 0x00320F90 | RVA: 0x00321B90 | VA: 0x00721B90 | code: same
// called by: em10_R1_DownWake, em10_R1_DownWakeWait, em10_R1_ParasiteAtk, em3c_R1_CoreAtk
// call: __thiscall
//======================================================================
void cObj16::setAtk(cObj16 *this, uint8_t mode)
{
  this->Atk_ck_3A7 = 0;
  this->r_no_2_FE = 0;
  *(uint16_t *)&this->r_no_0_FC = 0x201;
  this->r_no_3_FF = mode;
}

//======================================================================
// cObj16::setCritical
// FO: 0x003200D0 | RVA: 0x00320CD0 | VA: 0x00720CD0 | address: VERIFIED
// 1.1.0 FO: 0x00320FC0 | RVA: 0x00321BC0 | VA: 0x00721BC0 | code: same
// called by: em10_R1_ParasiteAtk, em3c_R1_CoreAtk
// call: __thiscall
//======================================================================
void cObj16::setCritical(cObj16 *this)
{
  this->Atk_ck_3A7 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObj16::setDamage
// FO: 0x003200F0 | RVA: 0x00320CF0 | VA: 0x00720CF0 | address: VERIFIED
// 1.1.0 FO: 0x00320FE0 | RVA: 0x00321BE0 | VA: 0x00721BE0 | code: same
// called by: em10_R1_Dm_Blow, em10_R1_Dm_Claw_Big, em10_R1_Dm_DashDown, em10_R1_Dm_DashUp, em10_R1_Dm_Down, em10_R1_Dm_FS, em10_R1_Dm_Fence, em10_R1_Dm_Flash (+9 more)
// call: __thiscall
//======================================================================
void cObj16::setDamage(cObj16 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cObj16::ckAtkEnable
// FO: 0x00320100 | RVA: 0x00320D00 | VA: 0x00720D00 | address: VERIFIED
// 1.1.0 FO: 0x00320FF0 | RVA: 0x00321BF0 | VA: 0x00721BF0 | code: same
// called by: em10ParasiteAtkCk, em10_R1_Dm_Blow, em10_R1_Dm_Claw_Big, em10_R1_Dm_DashDown, em10_R1_Dm_DashUp, em10_R1_Dm_Down, em10_R1_Dm_FS, em10_R1_Dm_Fence (+14 more)
// call: __thiscall
//======================================================================
BOOL cObj16::ckAtkEnable(cObj16 *this)
{
  return this->Atk_enable_3A6 != 0;
}

//======================================================================
// obj16PlHeadLost
// FO: 0x00320110 | RVA: 0x00320D10 | VA: 0x00720D10 | address: VERIFIED
// 1.1.0 FO: 0x00321000 | RVA: 0x00321C00 | VA: 0x00721C00 | code: same
// called by: obj16AtkCk
// call: void __usercall obj16PlHeadLost(cObj16 *pObj@<esi>)
//======================================================================
void obj16PlHeadLost(cObj16 *pObj)
{
  cEm *pOya;
  cEm *pOya2;

  pG->playerHpCur_4FB4 = 0;
  PlSetDamage(6, 0, 0);
  if ( pSys->eff_country_9 )
  {
    pPL->setHead_0(pPL, 0);
    pOya2 = pObj->pOya_340;
    if ( pOya2 )
    {
      switch ( pOya2->id_100 )
      {
        case 0x10:
        case EM_ZEALOT:
        case EM_GANADO_8:
        case EM_GANADO_MERCHANT:
        case EM_ZEALOT_MERCHANT:
        case EM_GANADO_9:
        case EM_GANADO_10:
        case EM_GANADO_11:
        case EM_ZEALOT_2:
        case EM_ZEALOT_3:
        case EM_GARRADOR_ZEALOT:
        case EM_GARRADOR_ZEALOT_2:
        case EM_SOLDIER_J_J:
        case EM_SOLDIER_MERCHANT:
        case EM_SOLDIER:
        case EM_SW_SOLDIER_WW_SUPER_SALVADOR:
        case 0x40:
        case 0x41:
        case EM_SW_GANADO:
        case EM_SW_SOLDIER:
        case EM_SW_GANADO_2:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4C:
        case 0x4D:
        case 0x4F:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x45u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        case EM_KNIGHT:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x31u, 0x27u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        default:
          break;
      }
    }
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, 0);
  }
  else
  {
    PlSetDamageSe(0xD);
    pOya = pObj->pOya_340;
    if ( pOya )
    {
      switch ( pOya->id_100 )
      {
        case 0x10:
        case EM_ZEALOT:
        case EM_GANADO_8:
        case EM_GANADO_MERCHANT:
        case EM_ZEALOT_MERCHANT:
        case EM_GANADO_9:
        case EM_GANADO_10:
        case EM_GANADO_11:
        case EM_ZEALOT_2:
        case EM_ZEALOT_3:
        case EM_GARRADOR_ZEALOT:
        case EM_GARRADOR_ZEALOT_2:
        case EM_SOLDIER_J_J:
        case EM_SOLDIER_MERCHANT:
        case EM_SOLDIER:
        case EM_SW_SOLDIER_WW_SUPER_SALVADOR:
        case 0x40:
        case 0x41:
        case EM_SW_GANADO:
        case EM_SW_SOLDIER:
        case EM_SW_GANADO_2:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4A:
        case 0x4C:
        case 0x4D:
        case 0x4F:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x57u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        case EM_KNIGHT:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x31u, 0x28u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        default:
          return;
      }
    }
  }
}

//======================================================================
// obj16NeckMove
// FO: 0x00320340 | RVA: 0x00320F40 | VA: 0x00720F40 | address: VERIFIED
// 1.1.0 FO: 0x00321230 | RVA: 0x00321E30 | VA: 0x00721E30 | code: same
// called by: obj16MatCalc
// call: void __usercall obj16NeckMove(cObj16 *pObj@<esi>)
//======================================================================
void obj16NeckMove(cObj16 *pObj)
{
  cEm *pOya;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  double pos_x;
  double v6;
  double pos_y;
  double v8;
  double pos_z;
  double pos_y2;
  double pos_x2;
  double pos_z2;
  double v13;
  cParts *part3;
  cParts *part4;
  cEm *pOya2;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  cParts *part8;
  double v21;
  float src2;
  float sqrtfRet;
  float src3;
  float mukuRet;
  float v26;
  float v27;
  float asinfRet;
  float v29;
  Vec pos3;
  Vec src;

  pOya = pObj->pOya_340;
  if ( (pObj->Be_flag_32C & 4) != 0 )
  {
    if ( pObj->type_101 == 2 || pObj->type_101 == 0xE )
    {
      if ( pOya )
      {
        PartsPtr = cModel::getPartsPtr(pObj, 0);
        PartsPtr->flags_1C0 |= 0x40000000u;
        PartsPtr->unionStart_128.x = 0.0;
        PartsPtr->unionStart_128.y = 0.0;
        PartsPtr->unionStart_128.z = 0.0;
      }
    }
    part = cModel::getPartsPtr(pObj, 1);
    part->flags_1C0 |= 0x40000000u;
    part->unionStart_128.x = 0.0;
    part->unionStart_128.y = 0.0;
    part->unionStart_128.z = 0.0;
    part2 = cModel::getPartsPtr(pObj, 2);
    part2->flags_1C0 |= 0x40000000u;
    part2->unionStart_128.x = 0.0;
    part2->unionStart_128.y = 0.0;
    part2->unionStart_128.z = 0.0;
  }
  else if ( pOya )
  {
    switch ( pObj->type_101 )
    {
      case 2:
      case 3:
      case 0xB:
      case 0xD:
      case 0xE:
        pos3 = pPL->pos_94;
        if ( pSUB )
        {
          pos_x = pOya->pos_94.x - pPL->pos_94.x;
          v6 = pos_x * pos_x;
          pos_y = pOya->pos_94.y - pPL->pos_94.y;
          v8 = v6;
          pos_z = pOya->pos_94.z - pPL->pos_94.z;
          src2 = pos_y * pos_y + v8 + pos_z * pos_z;
          sqrtfRet = SQRTF(src2);
          pos_y2 = pOya->pos_94.y - pSUB->pos_94.y;
          pos_x2 = pOya->pos_94.x - pSUB->pos_94.x;
          v21 = sqrtfRet;
          pos_z2 = pOya->pos_94.z - pSUB->pos_94.z;
          src3 = pos_y2 * pos_y2 + pos_x2 * pos_x2 + pos_z2 * pos_z2;
          if ( SQRTF(src3) + 3000.0 < v21 )
            pos3 = pSUB->pos_94;
        }
        pos3.y = pos3.y + 1600.0;
        mukuRet = Muku(&pOya->pos_94, &pos3, pOya->ang_A0.y, 1.5707964);
        v26 = pObj->Neck_dir_360 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
        v13 = v26;
        pObj->Neck_dir_360 = v26;
        switch ( pObj->type_101 )
        {
          case 2:
          case 0xE:
            v27 = v13 * 0.5;
            part3 = cModel::getPartsPtr(pObj, 1);
            part3->flags_1C0 |= 0x40000000u;
            part3->unionStart_128.x = 0.0;
            part3->unionStart_128.y = v27;
            part3->unionStart_128.z = 0.0;
            part4 = cModel::getPartsPtr(pObj, 2);
            part4->flags_1C0 |= 0x40000000u;
            part4->unionStart_128.x = 0.0;
            part4->unionStart_128.y = v27;
            part4->unionStart_128.z = 0.0;
            pOya2 = pObj->pOya_340;
            if ( pOya2 )
            {
              part5 = cModel::getPartsPtr(pOya2, pObj->parts_no_344);
              src.x = 0.0;
              src.y = 0.0;
              src.z = 1.0;
              PSMTXMultVecSR(part5->mat_C, &src, &src);
              if ( 0.0 != src.x || 0.0 != src.y )
                goto LABEL_20;
              if ( 0.0 == src.z )
                src.z = 1.0;
              if ( 0.0 == src.z )
              {
                src.z = 0.0;
                src.y = 0.0;
                src.x = 0.0;
              }
              else
              {
LABEL_20:
                PSVECNormalize(&src, &src);
              }
              asinfRet = asinf(src.y);
              part6 = cModel::getPartsPtr(pObj, 0);
              part6->flags_1C0 |= 0x40000000u;
              part6->unionStart_128.x = asinfRet;
              part6->unionStart_128.y = 0.0;
              part6->unionStart_128.z = 0.0;
            }
            break;
          case 3:
          case 0xB:
          case 0xD:
            v29 = v13 * 0.5;
            part7 = cModel::getPartsPtr(pObj, 1);
            part7->flags_1C0 |= 0x40000000u;
            part7->unionStart_128.x = 0.0;
            part7->unionStart_128.y = v29;
            part7->unionStart_128.z = 0.0;
            part8 = cModel::getPartsPtr(pObj, 2);
            part8->flags_1C0 |= 0x40000000u;
            part8->unionStart_128.x = 0.0;
            part8->unionStart_128.y = v29;
            part8->unionStart_128.z = 0.0;
            break;
          default:
            return;
        }
        break;
      default:
        return;
    }
  }
}

//======================================================================
// cObj16::setBurn
// FO: 0x00320890 | RVA: 0x00321490 | VA: 0x00721490 | address: VERIFIED
// 1.1.0 FO: 0x00321780 | RVA: 0x00322380 | VA: 0x00722380 | code: same
// called by: em10_R1_Dm_Frame
// call: __thiscall
//======================================================================
void cObj16::setBurn(cObj16 *this)
{
  cModelInfo *i;

  for ( i = this->pModelInfo_15C; i; i = i->pList_14 )
  {
    i->color_8C.r = 0x20;
    i->color_8C.g = 0x20;
    i->color_8C.b = 0x20;
  }
}

//======================================================================
// cObj16::ckAtkHit
// FO: 0x003208D0 | RVA: 0x003214D0 | VA: 0x007214D0 | address: VERIFIED
// 1.1.0 FO: 0x003217C0 | RVA: 0x003223C0 | VA: 0x007223C0 | code: same
// called by: em10_R1_ParasiteAtk, em3c_R1_CoreAtk
// call: __thiscall
//======================================================================
BOOL cObj16::ckAtkHit(cObj16 *this)
{
  return this->Atk_ck_3A7 != 0;
}

//======================================================================
// plemDmMStar
// FO: 0x003208E0 | RVA: 0x003214E0 | VA: 0x007214E0 | address: VERIFIED
// 1.1.0 FO: 0x003217D0 | RVA: 0x003223D0 | VA: 0x007223D0 | code: same
// address taken by: obj16AtkCk
//======================================================================
void plemDmMStar(cPlayer *pEm)
{
  cEm *pEmCatch;

  pEmCatch = pPL->pEmCatch_3C0;
  if ( !pEm->r_no_3_FF )
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 2u);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch->target_offset0_388.z),
      *(uint16_t **)&pEmCatch->target_parts0_394,
      3u,
      (MOTION_FLAGS_mb)(pEm->r_no_3_FF != 0 ? 0x41 : 1),
      0.0,
      0);
    PlSetDamageSe(0);
    if ( pEm->r_no_3_FF )
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    if ( !pEm->r_no_3_FF )
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  }
}

//======================================================================
// obj16MatCalc
// FO: 0x003209E0 | RVA: 0x003215E0 | VA: 0x007215E0 | address: VERIFIED
// 1.1.0 FO: 0x003218D0 | RVA: 0x003224D0 | VA: 0x007224D0 | code: same
// called by: SetObj16, obj16_R1_Atk, obj16_R1_CoreMove, obj16_R1_Critical, obj16_R1_Damage, obj16_R1_DieJpn, obj16_R1_Set
// call: void __usercall obj16MatCalc(cObj16 *pObj@<eax>)
//======================================================================
void obj16MatCalc(cObj16 *pObj)
{
  cEm *pOya;
  cParts *PartsPtr;

  pOya = pObj->pOya_340;
  if ( pOya )
  {
    PartsPtr = cModel::getPartsPtr(pOya, pObj->parts_no_344);
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    PSMTXConcat(PartsPtr->mat_C, pObj->mat_C, pObj->mat_C);
    pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  }
  else
  {
    RotMatrix(pObj->l_mat_3C, &pObj->ang_A0);
    TransMatrix(pObj->l_mat_3C, &pObj->pos_94);
    ScaleMatrix(pObj->l_mat_3C, &pObj->scale_AC);
    PSMTXCopy(pObj->l_mat_3C, pObj->mat_C);
  }
  if ( !pObj->Motion_1D8.fcvDataPtr_0 )
    cModel::partsMatCalc(pObj);
  obj16NeckMove(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj16AtkCk
// FO: 0x00320AD0 | RVA: 0x003216D0 | VA: 0x007216D0 | address: VERIFIED
// 1.1.0 FO: 0x003219C0 | RVA: 0x003225C0 | VA: 0x007225C0 | code: same
// called by: obj16_R1_Atk, obj16_R1_CoreMove, obj16_R1_Critical
// call: BOOL __usercall obj16AtkCk@<eax>(cObj16 *pObj@<ecx>, uint32_t atk_type@<edx>, uint32_t parts_no)
//======================================================================
BOOL obj16AtkCk(cObj16 *pObj, uint32_t atk_type, uint32_t parts_no)
{
  cEm *pOya;
  cParts *PartsPtr;
  Vec *p_world;
  ATK_INFO *atkInfo;
  PL_DM_TYPE dm_type;
  int v10;
  int v11;
  char v12;
  cEm *pEm;
  cEm *pEm2;
  double v15;
  float *p_y;
  cEm *pEm3;
  cEm *pEm4;
  cEm *pEm5;
  cEm *pEm6;
  float ang_y;
  float a4a;
  float dy;
  float y;
  char v25;
  ATK_INFO pAtk;

  pOya = pObj->pOya_340;
  if ( !pOya
    || pOya->hp_324 <= 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pObj->At_hit_wait_39C && atk_type == 2 )
  {
    return 0;
  }
  PartsPtr = cModel::getPartsPtr(pObj, parts_no);
  p_world = &PartsPtr->world_70;
  y = PartsPtr->world_70.y;
  if ( atk_type == 3 )
    y = y - 500.0;
  if ( pOya->pos_94.y + 2500.0 < y )
    return 0;
  atkInfo = &obj16_atk_info[atk_type];
  dm_type = atkInfo->dm_type_4;
  pAtk.radius_0 = atkInfo->radius_0;
  v10 = *(uint32_t *)&atkInfo->power_8;
  v11 = *(uint32_t *)&atkInfo->dm_cnt_C;
  pAtk.dm_type_4 = dm_type;
  *(uint32_t *)&pAtk.power_8 = v10;
  *(uint32_t *)&pAtk.dm_cnt_C = v11;
  v12 = EmAtkHitCk(&pAtk, p_world, p_world, 0);
  v25 = v12;
  if ( (v12 & 1) != 0 )
  {
    if ( atk_type == 1 )
    {
      if ( pObj->type_101 == 2 )
        EmPlBloodSet2((cEm *)pObj, p_world, 1u, 0x10u, 0x6Eu);
      Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
      if ( pObj->type_101 == 2 )
      {
        pEm5 = pObj->pEm_33C;
        if ( pEm5 )
          SndCall(8u, 0x3Eu, &pEm5->pos_94, pEm5->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xB )
      {
        pEm6 = pObj->pEm_33C;
        if ( pEm6 )
          SndCall(8u, 0x12u, &pEm6->pos_94, pEm6->id_100, 0, 0);
      }
    }
    else
    {
      if ( atk_type != 2 )
      {
        if ( atk_type == 3 )
        {
          obj16PlHeadLost(pObj);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 22.0, 2u);
        }
        else
        {
          if ( pObj->type_101 == 2 )
            EmPlBloodSet2((cEm *)pObj, p_world, 1u, 0x10u, 0x6Du);
          Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
          if ( pObj->type_101 == 2 )
          {
            pEm = pObj->pEm_33C;
            if ( pEm )
              SndCall(8u, 0x3Eu, &pEm->pos_94, pEm->id_100, 0, 0);
          }
          if ( pObj->type_101 == 0xB )
          {
            pEm2 = pObj->pEm_33C;
            if ( pEm2 )
              SndCall(8u, 0x12u, &pEm2->pos_94, pEm2->id_100, 0, 0);
          }
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 22.0, 2u);
          if ( pObj->Mot_pl_dm_390 && pG->playerHpCur_4FB4 > 0 && pObj->pOya_340 )
          {
            if ( pObj->type_101 == 2 )
              EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x74u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            if ( pObj->type_101 == 0xB )
              EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x31u, 9u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
            PlSetFace(FACE_SURPRISE);
            SetPlDamage((cEm *)pObj, plemDmMStar);
            a4a = Muku(&pPL->pos_94, &pObj->pOya_340->pos_94, pPL->ang_A0.y, 3.1415927);
            v15 = fabsf(a4a);
            dy = 3.1415927;
            ang_y = pPL->ang_A0.y;
            p_y = &pPL->ang_A0.y;
            if ( v15 >= 1.570796370506287 )
            {
              *p_y = Muku(&pObj->pOya_340->pos_94, &pPL->pos_94, ang_y, dy) + *p_y;
              pPL->r_no_3_FF = 1;
            }
            else
            {
              *p_y = Muku(&pPL->pos_94, &pObj->pOya_340->pos_94, ang_y, dy) + *p_y;
              pPL->r_no_3_FF = 0;
            }
          }
          else
          {
            if ( pObj->type_101 == 2 )
              EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x73u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
            if ( pObj->type_101 == 0xB )
              EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 8u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
          }
        }
LABEL_61:
        v12 = v25;
        pObj->Atk_ck_3A7 = 1;
        goto LABEL_62;
      }
      pObj->At_hit_wait_39C = 0x1680;
      if ( pObj->type_101 == 2 )
        EmPlBloodSet2((cEm *)pObj, p_world, 1u, 0x10u, 0x72u);
      if ( pObj->type_101 == 0xB )
        EmPlBloodSet2((cEm *)pObj, p_world, 1u, 0x31u, 7u);
      Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
      if ( pObj->type_101 == 2 )
      {
        pEm3 = pObj->pEm_33C;
        if ( pEm3 )
          SndCall(8u, 0x3Eu, &pEm3->pos_94, pEm3->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xB )
      {
        pEm4 = pObj->pEm_33C;
        if ( pEm4 )
          SndCall(8u, 0x12u, &pEm4->pos_94, pEm4->id_100, 0, 0);
      }
    }
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    QuakeExec(0, 0, 5, 22.0, 2u);
    if ( pObj->type_101 == 2 )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x73u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    goto LABEL_61;
  }
LABEL_62:
  if ( (v12 & 2) != 0 )
  {
    if ( atk_type == 3 )
    {
      if ( (pSUB->id_100 & 3) != 0 )
        LifeDownSet(pSUB, 0x270F, 0);
    }
    else
    {
      Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
    }
  }
  return 1;
}

//======================================================================
// obj16_R1_Set
// FO: 0x00321220 | RVA: 0x00321E20 | VA: 0x00721E20 | address: VERIFIED
// 1.1.0 FO: 0x00322110 | RVA: 0x00322D10 | VA: 0x00722D10 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_Set(cObj16 *pObj)
{
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
    MotionMove(pObj, 0);
  obj16MatCalc(pObj);
}

//======================================================================
// obj16_R1_CoreMove
// FO: 0x00321250 | RVA: 0x00321E50 | VA: 0x00721E50 | address: VERIFIED
// 1.1.0 FO: 0x00322140 | RVA: 0x00322D40 | VA: 0x00722D40 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_CoreMove(cObj16 *pObj)
{
  int r_no_2;
  uint8_t rndRet;
  uint8_t type2;
  cParts *PartsPtr;
  double pos_x;
  double v7;
  double pos_y;
  double v9;
  double pos_z;
  uint8_t rndRet2;
  uint8_t rndRet3;
  float *p_Timer;
  float *p_Timer2;
  uint16_t *Mot1;
  float start_seq_frame;
  float v17;
  int pEm;

  *(uint16_t *)&pObj->Atk_enable_3A6 = 1;
  r_no_2 = pObj->r_no_2_FE;
  pEm = 0;
  switch ( r_no_2 )
  {
    case 0:
      if ( pObj->Wait_mode_3A1 )
      {
        start_seq_frame = (float)(Rnd() % 0xF);
        MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot3_36C, 0, 3u, (MOTION_FLAGS_mb)4u, start_seq_frame, 0);
      }
      else
      {
        if ( (Rnd() & 1) != 0 )
          Mot1 = pObj->Mot1_364;
        else
          Mot1 = pObj->Mot2_368;
        MotionSetCore(pObj, &pObj->Motion_1D8, Mot1, 0, 3u, (MOTION_FLAGS_mb)4u, 0.0, 0);
      }
      rndRet = Rnd();
      FixedFrame::operator=(&pObj->Timer_330, rndRet % 5 + 0xF);
      ++pObj->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( !MotionMove(pObj, 0) )
        goto LABEL_17;
      type2 = pObj->type_101;
      switch ( type2 )
      {
        case 4:
          goto LABEL_54;
        case 3:
        case 0xD:
          goto LABEL_53;
        case 2:
        case 0xB:
        case 0xE:
          PartsPtr = cModel::getPartsPtr(pObj, 0);
          pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
          v7 = pos_x * pos_x;
          pos_y = PartsPtr->world_70.y - pPL->pos_94.y;
          v9 = v7;
          pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
          v17 = pos_y * pos_y + v9 + pos_z * pos_z;
          if ( pObj->Wait_mode_3A1 )
          {
            if ( (Rnd() & 3) == 0 && v17 > 49000000.0 )
            {
              pObj->r_no_2_FE = 2;
              goto LABEL_54;
            }
          }
          else if ( (Rnd() & 3) == 0 || v17 < 25000000.0 )
          {
            pObj->r_no_2_FE = 4;
            goto LABEL_54;
          }
          break;
        default:
          if ( (Rnd() & 3) == 0 )
          {
LABEL_53:
            pObj->r_no_2_FE = 0;
            goto LABEL_54;
          }
          break;
      }
LABEL_17:
      if ( pObj->type_101 == 2 && pObj->Wait_mode_3A1 )
      {
        pEm = 1;
        if ( FixedFrame::operator bool(&pObj->Timer_330) )
        {
          pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
        }
        else
        {
          rndRet2 = Rnd();
          FixedFrame::operator=(&pObj->Timer_330, rndRet2 % 5 + 0xF);
          SndCall(8u, 0x10u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
        }
      }
      if ( pObj->type_101 == 0xB && pObj->Wait_mode_3A1 )
      {
        pEm = 1;
        if ( FixedFrame::operator bool(&pObj->Timer_330) )
        {
          pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
        }
        else
        {
          rndRet3 = Rnd();
          FixedFrame::operator=(&pObj->Timer_330, rndRet3 % 5 + 0xF);
          SndCall(8u, 0x21u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
        }
      }
LABEL_54:
      obj16MatCalc(pObj);
      if ( pEm )
      {
        obj16AtkCk(pObj, 2u, 0x10u);
        obj16AtkCk(pObj, 2u, 0x11u);
        obj16AtkCk(pObj, 2u, 0x12u);
        obj16AtkCk(pObj, 2u, 0x13u);
        obj16AtkCk(pObj, 2u, 0x14u);
        obj16AtkCk(pObj, 2u, 0x15u);
      }
      return;
    case 2:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_sign_e_38C, 0, 3u, (MOTION_FLAGS_mb)0, 0.0, 0);
      if ( pObj->type_101 == 2 )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x53u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
      }
      if ( pObj->type_101 == 0xB )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x19u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
      }
      pObj->Timer_330 = 36.0;
      pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 36.0;
      ++pObj->r_no_2_FE;
      goto LABEL_39;
    case 3:
LABEL_39:
      p_Timer = &pObj->Timer_330;
      if ( pObj->Timer_330 > 0.0 )
      {
        *p_Timer = *p_Timer - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_Timer, 0) )
          pObj->Wait_mode_3A1 = 0;
      }
      if ( !MotionMove(pObj, 0) )
        goto LABEL_54;
      pObj->Wait_mode_3A1 = 0;
      goto LABEL_53;
    case 4:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_sign_388, 0, 3u, (MOTION_FLAGS_mb)0, 0.0, 0);
      if ( pObj->type_101 == 2 )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0xAu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x51u, ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        pObj->Eff_wait2_35C = 3.0;
        pObj->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
      }
      if ( pObj->type_101 == 0xB )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0xCu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x17u, ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        pObj->Eff_wait2_35C = 3.0;
        pObj->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
      }
      pObj->Timer_330 = 20.0;
      pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 20.0;
      ++pObj->r_no_2_FE;
      goto LABEL_49;
    case 5:
LABEL_49:
      p_Timer2 = &pObj->Timer_330;
      if ( pObj->Timer_330 > 0.0 )
      {
        *p_Timer2 = *p_Timer2 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_Timer2, 0) )
          pObj->Wait_mode_3A1 = 1;
      }
      if ( MotionMove(pObj, 0) )
        goto LABEL_53;
      goto LABEL_54;
    default:
      goto LABEL_54;
  }
}

//======================================================================
// obj16_R1_Atk
// FO: 0x003219C0 | RVA: 0x003225C0 | VA: 0x007225C0 | address: VERIFIED
// 1.1.0 FO: 0x003228B0 | RVA: 0x003234B0 | VA: 0x007234B0 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_Atk(cObj16 *pObj)
{
  int v1;
  GLOBAL_WK *game;
  bool flag;
  GLOBAL_WK *game2;
  float *p_Timer;
  uint32_t atk_type;

  if ( !pObj->r_no_2_FE && pObj->Wait_mode_3A1 )
    pObj->r_no_2_FE = 2;
  pObj->Atk_ck_3A7 = 0;
  v1 = 0;
  switch ( pObj->r_no_2_FE )
  {
    case 0:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_sign_388, 0, 0xAu, (MOTION_FLAGS_mb)0, 0.0, 0);
      if ( pObj->type_101 == 2 )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0xAu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x51u, ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        pObj->Eff_wait2_35C = 3.0;
        pObj->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
      }
      if ( pObj->type_101 == 0xB )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0xCu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x17u, ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
        pObj->Eff_wait2_35C = 3.0;
        pObj->Eff_wait2_35C = 1.0 - pG->deltaTime_70 + 3.0;
      }
      ++pObj->r_no_2_FE;
      goto LABEL_10;
    case 1:
LABEL_10:
      if ( MotionMove(pObj, 0) )
      {
        pObj->Wait_mode_3A1 = 1;
        ++pObj->r_no_2_FE;
      }
      break;
    case 2:
      if ( (Rnd() & 1) != 0 || pObj->r_no_3_FF )
      {
        MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_atk_370, 0, 0xAu, (MOTION_FLAGS_mb)0, 0.0, 0);
        pObj->Timer_330 = 34.0;
        game2 = pG;
        pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 34.0;
        pObj->Timer2_334 = 8.0;
        pObj->Timer2_334 = 1.0 - game2->deltaTime_70 + 8.0;
        flag = pObj->type_101 == 2;
        pObj->r_no_3_FF = 0;
        if ( flag )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x6Cu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        if ( pObj->type_101 == 0xB )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      }
      else
      {
        MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_atk2_374, 0, 3u, (MOTION_FLAGS_mb)0, 0.0, 0);
        pObj->Timer_330 = 28.0;
        game = pG;
        pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 28.0;
        pObj->Timer2_334 = 6.0;
        pObj->Timer2_334 = 1.0 - game->deltaTime_70 + 6.0;
        flag = pObj->type_101 == 2;
        pObj->r_no_3_FF = 1;
        if ( flag )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x6Fu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        if ( pObj->type_101 == 0xB )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      }
      if ( pObj->type_101 == 2 )
        SndCall(8u, 9u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      if ( pObj->type_101 == 0xB )
        SndCall(8u, 0x1Eu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      ++pObj->r_no_2_FE;
      goto LABEL_27;
    case 3:
LABEL_27:
      if ( MotionMove(pObj, 0) )
      {
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
      }
      else
      {
        p_Timer = &pObj->Timer_330;
        if ( pObj->Timer_330 <= 0.0 )
        {
          if ( pObj->Timer2_334 > 0.0 )
          {
            v1 = 1;
            pObj->Timer2_334 = pObj->Timer2_334 - pG->deltaTime_70;
          }
        }
        else
        {
          *p_Timer = *p_Timer - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_Timer, 0) )
          {
            if ( pObj->type_101 == 2 )
              SndCall(8u, 0xAu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
            if ( pObj->type_101 == 0xB )
              SndCall(8u, 0x1Fu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
          }
        }
        if ( pObj->Motion_1D8.Seq_frame_B8 > 44.700001 && pObj->Motion_1D8.Seq_frame_B8 < 45.299999 )
        {
          if ( pObj->type_101 == 2 )
            SndCall(8u, 0xFu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
          if ( pObj->type_101 == 0xB )
            SndCall(8u, 0x20u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
        }
      }
      break;
    default:
      break;
  }
  obj16MatCalc(pObj);
  if ( v1 )
  {
    atk_type = pObj->r_no_3_FF != 0;
    obj16AtkCk(pObj, atk_type, 0x10u);
    obj16AtkCk(pObj, atk_type, 0x11u);
    obj16AtkCk(pObj, atk_type, 0x12u);
    obj16AtkCk(pObj, atk_type, 0x13u);
    obj16AtkCk(pObj, atk_type, 0x14u);
    obj16AtkCk(pObj, atk_type, 0x15u);
  }
}

//======================================================================
// obj16_R1_Critical
// FO: 0x00321FB0 | RVA: 0x00322BB0 | VA: 0x00722BB0 | address: VERIFIED
// 1.1.0 FO: 0x00322EA0 | RVA: 0x00323AA0 | VA: 0x00723AA0 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_Critical(cObj16 *pObj)
{
  int v2;
  cEm *pOya;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double sqrtfRet;
  cEm *pOya2;
  double pos_y2;
  double pos_x2;
  double pos_z2;
  uint16_t *Mot_atk3;
  float *p_Timer;
  float v16;
  float v17;
  float v18;
  Vec world;
  double pObjc2;
  float pObjb;
  float pObjc;
  float pObjd;
  float pObje;
  float pObja;

  pObj->Atk_ck_3A7 = 0;
  v2 = 0;
  switch ( pObj->r_no_2_FE )
  {
    case 0:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_sign_388, 0, 3u, (MOTION_FLAGS_mb)0x4000u, 0.0, 0);
      if ( pObj->type_101 == 3 )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x5Fu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        SndCall(8u, 9u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xD )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x1Bu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        SndCall(8u, 0x28u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      }
      pObj->Timer_330 = 0.0;
      ++pObj->r_no_2_FE;
      goto LABEL_7;
    case 1:
LABEL_7:
      if ( MotionMove(pObj, 0) )
        ++pObj->r_no_2_FE;
      break;
    case 2:
      v16 = pObj->mat_C[0][3];
      v17 = pObj->mat_C[1][3];
      v18 = pObj->mat_C[2][3];
      world = cModel::getPartsPtr(pPL, 3)->world_70;
      if ( pSUB )
      {
        pOya = pObj->pOya_340;
        if ( pOya )
        {
          pos_x = pOya->pos_94.x - pPL->pos_94.x;
          v5 = pos_x * pos_x;
          pos_y = pOya->pos_94.y - pPL->pos_94.y;
          v7 = v5;
          pos_z = pOya->pos_94.z - pPL->pos_94.z;
          pObjb = pos_y * pos_y + v7 + pos_z * pos_z;
          sqrtfRet = SQRTF(pObjb);
          pOya2 = pObj->pOya_340;
          pObjc = sqrtfRet;
          pos_y2 = pOya2->pos_94.y - pSUB->pos_94.y;
          pos_x2 = pOya2->pos_94.x - pSUB->pos_94.x;
          pObjc2 = pObjc;
          pos_z2 = pOya2->pos_94.z - pSUB->pos_94.z;
          pObjd = pos_y2 * pos_y2 + pos_x2 * pos_x2 + pos_z2 * pos_z2;
          if ( SQRTF(pObjd) + 3000.0 < pObjc2 )
            world = cModel::getPartsPtr(pSUB, 3)->world_70;
        }
      }
      pObje = v17 - world.y;
      if ( pObje <= 500.0 )
      {
        pObja = (v18 - world.z) * (v18 - world.z) + (v16 - world.x) * (v16 - world.x);
        if ( pObja >= 1440000.0 )
        {
          if ( pObja >= 3240000.0 )
            Mot_atk3 = pObj->Mot_atk3_378;
          else
            Mot_atk3 = pObj->Mot_atk2_374;
        }
        else
        {
          Mot_atk3 = pObj->Mot_atk_370;
        }
      }
      else
      {
        Mot_atk3 = pObj->Mot_atk4_37C;
      }
      MotionSetCore(pObj, &pObj->Motion_1D8, Mot_atk3, 0, 0, (MOTION_FLAGS_mb)0x4080u, 0.0, 0);
      pObj->Timer_330 = 14.0;
      pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 14.0;
      if ( pObj->type_101 == 3 )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x5Du, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        SndCall(8u, 0xAu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xD )
      {
        EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0xBu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        SndCall(8u, 0x29u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
      }
      ++pObj->r_no_2_FE;
      goto LABEL_25;
    case 3:
LABEL_25:
      if ( MotionMove(pObj, 0) )
      {
        *(uint32_t *)&pObj->r_no_0_FC = 0x101;
      }
      else
      {
        p_Timer = &pObj->Timer_330;
        if ( pObj->Timer_330 > 0.0 )
        {
          *p_Timer = *p_Timer - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_Timer, 0) )
            v2 = 1;
        }
        if ( pObj->Motion_1D8.Seq_frame_B8 > 9.6999998 && pObj->Motion_1D8.Seq_frame_B8 < 10.3 )
        {
          if ( pObj->type_101 == 3 )
            SndCall(8u, 0xABu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
          if ( pObj->type_101 == 0xD )
            SndCall(8u, 0x2Bu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
        }
        if ( pObj->Motion_1D8.Seq_frame_B8 > 41.700001 && pObj->Motion_1D8.Seq_frame_B8 < 42.299999 )
        {
          if ( pObj->type_101 == 3 )
            SndCall(8u, 0xFu, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
          if ( pObj->type_101 == 0xD )
            SndCall(8u, 0x2Au, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
        }
      }
      break;
    default:
      break;
  }
  obj16MatCalc(pObj);
  if ( v2 && obj16AtkCk(pObj, 3u, 9u) )
  {
    if ( pObj->type_101 == 3 )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x5Eu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    if ( pObj->type_101 == 0xD )
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0xEu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
  }
}

//======================================================================
// obj16_R1_Damage
// FO: 0x00322640 | RVA: 0x00323240 | VA: 0x00723240 | address: VERIFIED
// 1.1.0 FO: 0x00323530 | RVA: 0x00324130 | VA: 0x00724130 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_Damage(cObj16 *pObj)
{
  double v1;
  uint8_t type2;
  cEm *pEm;
  uint8_t type3;
  cEm *pOya;
  uint8_t type4;
  float *p_Timer;
  cEm *pOya2;
  float start_seq_frame;

  v1 = 0.0;
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_39;
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pObj->Wait_mode_3A1 )
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_dmg2_384, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
    else
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_dmg_380, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
    type2 = pObj->type_101;
    if ( type2 == 3 || type2 == 0xD )
    {
      pObj->Scale_3A8.x = 0.30000001;
      pObj->Scale_3A8.y = 0.30000001;
      pObj->Scale_3A8.z = 0.30000001;
    }
    pEm = pObj->pEm_33C;
    if ( pEm )
    {
      type3 = pObj->type_101;
      if ( type3 == 2 || type3 == 3 )
        SndCall(8u, 0x88u, &pEm->pos_94, pEm->id_100, 0, 0);
    }
    if ( pObj->type_101 == 3 )
    {
      pOya = pObj->pOya_340;
      if ( pOya )
        EstSet_0(pOya, 0xFFFFFFFF, 0, 0, 0x10u, 0x86u, ESP_CORE_FLAG_NONE, 0, pOya, 0);
    }
    pObj->Timer_330 = 30.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 30.0;
    v1 = 0.0;
    pObj->Timer2_334 = 0.0;
    ++pObj->r_no_2_FE;
  }
  type4 = pObj->type_101;
  if ( type4 == 3 || type4 == 0xD )
  {
    p_Timer = &pObj->Timer_330;
    if ( v1 < pObj->Timer_330 )
    {
      *p_Timer = *p_Timer - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Timer, 0) )
      {
        pObj->Scale_3A8.x = 1.0;
        pObj->Scale_3A8.y = 1.0;
        pObj->Scale_3A8.z = 1.0;
      }
      v1 = 0.0;
    }
  }
  if ( pObj->type_101 == 4 && pObj->pEm_33C )
  {
    if ( v1 >= pObj->Timer2_334 )
    {
      pObj->Timer2_334 = 29.0;
      pObj->Timer2_334 = 1.0 - pG->deltaTime_70 + 29.0;
      pObj->Seid_34C = SndCall(8u, 0x13u, &pObj->pEm_33C->pos_94, pObj->pEm_33C->id_100, 0, 0);
    }
    else
    {
      pObj->Timer2_334 = pObj->Timer2_334 - pG->deltaTime_70;
    }
  }
  if ( MotionMove(pObj, 0) )
  {
    if ( pObj->type_101 == 4 && pObj->pEm_33C )
      SndStop(pObj->Seid_34C, 0);
    pOya2 = pObj->pOya_340;
    if ( pOya2 && pOya2->hp_324 > 0 && Rnd() % 0xA > 5 && pObj->type_101 == 2 )
    {
      *(uint32_t *)&pObj->r_no_0_FC = 0x201;
      obj16MatCalc(pObj);
      return;
    }
    *(uint32_t *)&pObj->r_no_0_FC = 0x101;
  }
LABEL_39:
  obj16MatCalc(pObj);
}

//======================================================================
// obj16_R1_DieJpn
// FO: 0x00322970 | RVA: 0x00323570 | VA: 0x00723570 | address: VERIFIED
// 1.1.0 FO: 0x00323860 | RVA: 0x00324460 | VA: 0x00724460 | code: same
// called by: nobody found
//======================================================================
void obj16_R1_DieJpn(cObj16 *pObj)
{
  float start_seq_frame;

  if ( !pObj->r_no_2_FE )
  {
    MotionClear(pObj, 0);
    start_seq_frame = 0.0;
    if ( (Rnd() & 1) != 0 )
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot1_364, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
    else
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot2_368, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
    pObj->Be_flag_32C |= 4u;
    MotionMove(pObj, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_3A3, pObj, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_3A3, pObj);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_3A3, pObj);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId2_3A4, pObj);
    ++pObj->r_no_2_FE;
  }
  obj16MatCalc(pObj);
}

//======================================================================
// SetObj16
// FO: 0x00322A90 | RVA: 0x00323690 | VA: 0x00723690 | address: VERIFIED
// 1.1.0 FO: 0x00323980 | RVA: 0x00324580 | VA: 0x00724580 | code: same
// called by: R12e_createObject_59E570, R12f_createObject_5A0100, em10InitRtnSet, em10SetParasite, em22SetParasite, em22SetParasiteAtk, em25SetParasite, em2bSetTentacle (+9 more)
//======================================================================
cObj16 *SetObj16(
        cModelData *bin,
        uint32_t *tpl,
        cEm *pEm,
        cEm *pOya,
        uint32_t parts_no,
        uint8_t type,
        Vec *pPos,
        Vec *pAng)
{
  cObj16 *Back;
  cObj16 *obj16;
  float x;
  float y;
  float z;
  int v14;
  uint8_t type2;
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  if ( !pEm || !pEm->childParts_F4 || !pOya || !pOya->childParts_F4 )
    return 0;
  Back = (cObj16 *)cManager_cObj_::createBack(&ObjMgr, 0x16);
  obj16 = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, (uint32_t)tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj16() failed.");
    cObjMgr::destroy(&ObjMgr, obj16);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  obj16->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 2000.0;
  cLightInfo::init2(&obj16->LightInfo_164, 0, 1, &a4, &a5, 2u);
  obj16->type_101 = type;
  if ( pPos )
  {
    obj16->pos_94 = *pPos;
  }
  else
  {
    obj16->pos_94.x = 0.0;
    obj16->pos_94.y = 0.0;
    obj16->pos_94.z = 0.0;
  }
  if ( pAng )
  {
    obj16->ang_A0 = *pAng;
  }
  else
  {
    obj16->ang_A0.x = 0.0;
    obj16->ang_A0.y = 0.0;
    obj16->ang_A0.z = 0.0;
  }
  x = obj16->pos_94.x;
  obj16->scale_AC.x = 0.0;
  y = obj16->pos_94.y;
  obj16->scale_AC.y = 0.0;
  z = obj16->pos_94.z;
  obj16->scale_AC.z = 0.0;
  obj16->pos_old_110.x = x;
  obj16->pos_old_110.y = y;
  obj16->pos_old_110.z = z;
  obj16->Scale_3A8.x = 1.0;
  obj16->Scale_3A8.y = 1.0;
  obj16->Scale_3A8.z = 1.0;
  obj16->pCtrlGroup_3B4 = GetCtrlCtrl12();
  *(uint16_t *)&obj16->EffKindId_3A3 = 0x3E3D;
  obj16->pEm_33C = pEm;
  obj16->pOya_340 = pOya;
  obj16->parts_no_344 = parts_no;
  obj16->Se_wait_348 = 60.0;
  obj16->Se_wait_348 = 1.0 - pG->deltaTime_70 + 60.0;
  obj16->Seid_34C = 0;
  obj16->Lost_wait_350 = 150.0;
  obj16->Lost_wait_350 = 1.0 - pG->deltaTime_70 + 150.0;
  obj16->Eff_wait_358 = 0.0;
  v14 = Rnd() & 3;
  FixedFrame::operator=(&obj16->Eff_wait2_35C, v14 + 9);
  obj16->Neck_dir_360 = 0.0;
  obj16->Mot1_364 = 0;
  obj16->Mot2_368 = 0;
  obj16->Mot3_36C = 0;
  obj16->Mot_atk2_374 = 0;
  obj16->Mot_atk3_378 = 0;
  obj16->Mot_atk4_37C = 0;
  obj16->Mot_dmg_380 = 0;
  obj16->Mot_dmg2_384 = 0;
  obj16->Mot_sign_388 = 0;
  obj16->Mot_sign_e_38C = 0;
  obj16->Mot_pl_dm_390 = 0;
  obj16->Seq_pl_dm_394 = 0;
  obj16->Mot_atk_370 = 0;
  obj16->Mot_no_398 = 0;
  *(uint32_t *)&obj16->Eff_wait3_39E = 0;
  obj16->Atk_ck_3A7 = 0;
  obj16->Appear_timer_3A2 = 0x3C;
  obj16MatCalc(obj16);
  obj16->Wait_mno_354 = 0;
  type2 = obj16->type_101;
  *(uint32_t *)&obj16->r_no_0_FC = 1;
  if ( type2 == 3 || type2 == 0xD )
    obj16->Motion_1D8.Mot_flag_44 |= 0x80000u;
  setNoSuspend = obj16->setNoSuspend;
  if ( (pEm->be_flag_4 & 0x800) != 0 )
    ((void (__stdcall *)(int))setNoSuspend)(1);
  else
    ((void (__stdcall *)(uint32_t))setNoSuspend)(0);
  return obj16;
}

