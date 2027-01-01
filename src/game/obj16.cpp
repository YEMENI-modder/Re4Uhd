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
//======================================================================
void __thiscall cObj16::move(cObj16 *this)
{
  cEm *pEm_33C; // eax
  cEm *pOya_340; // eax
  unsigned __int16 v4; // cx
  unsigned __int16 At_hit_wait_39C; // ax
  uint8_t type_101; // al
  cEm *v7; // ecx
  uint8_t v8; // cl
  double v9; // st6
  int8_t Appear_timer_3A2; // al
  cEm *v11; // eax
  double v12; // st7
  cEm *v13; // ecx
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  cEm *v18; // eax
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  float x; // [esp+4h] [ebp-8h]
  float v21; // [esp+4h] [ebp-8h]
  float v22; // [esp+8h] [ebp-4h]
  float v23; // [esp+8h] [ebp-4h]

  pEm_33C = this->pEm_33C;
  if ( pEm_33C && (pEm_33C->be_flag_4 & 0x201) != 1
    || (pOya_340 = this->pOya_340) != 0 && (pOya_340->be_flag_4 & 0x201) != 1 )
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
    At_hit_wait_39C = this->At_hit_wait_39C;
    if ( At_hit_wait_39C <= v4 )
      this->At_hit_wait_39C = 0;
    else
      this->At_hit_wait_39C = At_hit_wait_39C - v4;
  }
  type_101 = this->type_101;
  if ( (type_101 < 8u || type_101 > 0xAu && type_101 != 0x11)
    && (this->Be_flag_32C & 1) != 0
    && this->Lost_wait_350 > 0.0 )
  {
    this->Lost_wait_350 = this->Lost_wait_350 - pG->deltaTime_70;
  }
  v7 = this->pEm_33C;
  if ( v7 )
  {
    switch ( this->type_101 )
    {
      case 6u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0x11u:
        break;
      default:
        if ( (this->Be_flag_32C & 1) == 0 && v7->hp_324 > 0 )
        {
          this->Lost_wait_350 = 90.0;
          this->Lost_wait_350 = 1.0 - pG->deltaTime_70 + 90.0;
        }
        break;
    }
    v8 = this->type_101;
    switch ( v8 )
    {
      case 6u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0x11u:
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
            if ( v8 == 2 )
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
  Appear_timer_3A2 = this->Appear_timer_3A2;
  if ( Appear_timer_3A2 )
    this->Appear_timer_3A2 = Appear_timer_3A2 - 1;
  v11 = this->pOya_340;
  if ( v11 && this->type_101 == 1 )
  {
    if ( v11->emunk_field_3A1 )
      v12 = 0.5;
    else
      v12 = 1.0;
    this->Scale_3A8.x = v12;
    this->Scale_3A8.y = v12;
    this->Scale_3A8.z = v12;
  }
  this->Atk_enable_3A6 = 0;
  Obj16_R1_move_tbl[this->r_no_1_FD](this);
  v13 = this->pEm_33C;
  if ( v13 && (unsigned __int8)(this->type_101 - 2) <= 1u )
  {
    if ( v13->hp_324 <= 0 )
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
        case 2u:
        case 3u:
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
        case 0xBu:
        case 0xDu:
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
      case 1u:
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
      case 2u:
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
      case 5u:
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
      case 6u:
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
      case 0xCu:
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
      case 0xDu:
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
  v18 = this->pEm_33C;
  if ( v18 )
  {
    setNoSuspend = this->setNoSuspend;
    if ( (v18->be_flag_4 & 0x800) != 0 )
      ((void (__stdcall *)(int))setNoSuspend)(1);
    else
      ((void (__stdcall *)(_DWORD))setNoSuspend)(0);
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
void __cdecl MotSetObj16(cObj16 *pObj, uint16_t *motion, MOTION_FLAGS_mb attr, uint32_t frame)
{
  float start_seq_frame; // [esp+0h] [ebp-8h]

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
//======================================================================
void __thiscall cObj16::setScale(cObj16 *this, Vec *pScale)
{
  this->Scale_3A8 = *pScale;
}

//======================================================================
// cObj16::setDieEff
// FO: 0x0031FE00 | RVA: 0x00320A00 | VA: 0x00720A00 | address: VERIFIED
// 1.1.0 FO: 0x00320CF0 | RVA: 0x003218F0 | VA: 0x007218F0 | code: same
// called by: em10SetParasite
//======================================================================
void __thiscall cObj16::setDieEff(cObj16 *this)
{
  this->Eff_wait_358 = 3.0;
  this->Eff_wait_358 = 1.0 - pG->deltaTime_70 + 3.0;
}

//======================================================================
// cObj16::clearLostWait
// FO: 0x0031FE30 | RVA: 0x00320A30 | VA: 0x00720A30 | address: VERIFIED
// 1.1.0 FO: 0x00320D20 | RVA: 0x00321920 | VA: 0x00721920 | code: same
// called by: Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, R12e_createObject_59E570, R12f_createObject_5A0100, em10CoreBreak, em10_dropCoreObj_39CE0 (+18 more)
//======================================================================
void __thiscall cObj16::clearLostWait(cObj16 *this)
{
  this->Lost_wait_350 = 0.0;
  this->Be_flag_32C |= 1u;
}

//======================================================================
// cObj16::clearLostJpn
// FO: 0x0031FE50 | RVA: 0x00320A50 | VA: 0x00720A50 | address: VERIFIED
// 1.1.0 FO: 0x00320D40 | RVA: 0x00321940 | VA: 0x00721940 | code: same
// called by: em10CoreBreak
//======================================================================
void __thiscall cObj16::clearLostJpn(cObj16 *this)
{
  this->Be_flag_32C |= 2u;
  *(_DWORD *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cObj16::setLostWait
// FO: 0x0031FE70 | RVA: 0x00320A70 | VA: 0x00720A70 | address: VERIFIED
// 1.1.0 FO: 0x00320D60 | RVA: 0x00321960 | VA: 0x00721960 | code: same
// called by: em10_R1_Die_Cramp, em10_R1_Die_Normal
//======================================================================
void __thiscall cObj16::setLostWait(cObj16 *this, int wait)
{
  float v2; // [esp+0h] [ebp-4h]

  v2 = (float)wait;
  this->Lost_wait_350 = v2;
  if ( wait > 1 )
    this->Lost_wait_350 = v2 + 1.0 - pG->deltaTime_70;
  this->Be_flag_32C |= 1u;
}

//======================================================================
// cObj16::setMotData
// FO: 0x0031FED0 | RVA: 0x00320AD0 | VA: 0x00720AD0 | address: VERIFIED
// 1.1.0 FO: 0x00320DC0 | RVA: 0x003219C0 | VA: 0x007219C0 | code: same
// called by: em10InitRtnSet, em10SetParasite, em30SetParasite, em3cSetParasite
//======================================================================
void __thiscall cObj16::setMotData(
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
  uint8_t type_101; // al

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
  type_101 = this->type_101;
  if ( type_101 == 3 || type_101 == 0xD )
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
  *(_DWORD *)&this->r_no_0_FC = 0x10101;
}

//======================================================================
// cObj16::setPlDmgMot
// FO: 0x00320080 | RVA: 0x00320C80 | VA: 0x00720C80 | address: VERIFIED
// 1.1.0 FO: 0x00320F70 | RVA: 0x00321B70 | VA: 0x00721B70 | code: same
// called by: em10SetParasite, em30SetParasite, em3cSetParasite
//======================================================================
void __thiscall cObj16::setPlDmgMot(cObj16 *this, uint16_t *mot, uint16_t *seq)
{
  this->Mot_pl_dm_390 = mot;
  this->Seq_pl_dm_394 = seq;
}

//======================================================================
// cObj16::setAtk
// FO: 0x003200A0 | RVA: 0x00320CA0 | VA: 0x00720CA0 | address: VERIFIED
// 1.1.0 FO: 0x00320F90 | RVA: 0x00321B90 | VA: 0x00721B90 | code: same
// called by: em10_R1_DownWake, em10_R1_DownWakeWait, em10_R1_ParasiteAtk, em3c_R1_CoreAtk
//======================================================================
void __thiscall cObj16::setAtk(cObj16 *this, uint8_t mode)
{
  this->Atk_ck_3A7 = 0;
  this->r_no_2_FE = 0;
  *(_WORD *)&this->r_no_0_FC = 0x201;
  this->r_no_3_FF = mode;
}

//======================================================================
// cObj16::setCritical
// FO: 0x003200D0 | RVA: 0x00320CD0 | VA: 0x00720CD0 | address: VERIFIED
// 1.1.0 FO: 0x00320FC0 | RVA: 0x00321BC0 | VA: 0x00721BC0 | code: same
// called by: em10_R1_ParasiteAtk, em3c_R1_CoreAtk
//======================================================================
void __thiscall cObj16::setCritical(cObj16 *this)
{
  this->Atk_ck_3A7 = 0;
  *(_DWORD *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObj16::setDamage
// FO: 0x003200F0 | RVA: 0x00320CF0 | VA: 0x00720CF0 | address: VERIFIED
// 1.1.0 FO: 0x00320FE0 | RVA: 0x00321BE0 | VA: 0x00721BE0 | code: same
// called by: em10_R1_Dm_Blow, em10_R1_Dm_Claw_Big, em10_R1_Dm_DashDown, em10_R1_Dm_DashUp, em10_R1_Dm_Down, em10_R1_Dm_FS, em10_R1_Dm_Fence, em10_R1_Dm_Flash (+9 more)
//======================================================================
void __thiscall cObj16::setDamage(cObj16 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cObj16::ckAtkEnable
// FO: 0x00320100 | RVA: 0x00320D00 | VA: 0x00720D00 | address: VERIFIED
// 1.1.0 FO: 0x00320FF0 | RVA: 0x00321BF0 | VA: 0x00721BF0 | code: same
// called by: em10ParasiteAtkCk, em10_R1_Dm_Blow, em10_R1_Dm_Claw_Big, em10_R1_Dm_DashDown, em10_R1_Dm_DashUp, em10_R1_Dm_Down, em10_R1_Dm_FS, em10_R1_Dm_Fence (+14 more)
//======================================================================
BOOL __thiscall cObj16::ckAtkEnable(cObj16 *this)
{
  return this->Atk_enable_3A6 != 0;
}

//======================================================================
// obj16PlHeadLost
// FO: 0x00320110 | RVA: 0x00320D10 | VA: 0x00720D10 | address: VERIFIED
// 1.1.0 FO: 0x00321000 | RVA: 0x00321C00 | VA: 0x00721C00 | code: same
// called by: obj16AtkCk
//======================================================================
void __usercall obj16PlHeadLost(cObj16 *pObj@<esi>)
{
  cEm *v1; // eax
  cEm *pOya_340; // eax

  pG->playerHpCur_4FB4 = 0;
  PlSetDamage(6, 0, 0);
  if ( pSys->eff_country_9 )
  {
    pPL->setHead_0(pPL, 0);
    pOya_340 = pObj->pOya_340;
    if ( pOya_340 )
    {
      switch ( pOya_340->id_100 )
      {
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Cu:
        case 0x4Du:
        case 0x4Fu:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x45u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        case 0x3Cu:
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
    v1 = pObj->pOya_340;
    if ( v1 )
    {
      switch ( v1->id_100 )
      {
        case 0x10u:
        case 0x11u:
        case 0x12u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Au:
        case 0x1Bu:
        case 0x1Cu:
        case 0x1Du:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
        case 0x46u:
        case 0x47u:
        case 0x48u:
        case 0x49u:
        case 0x4Au:
        case 0x4Cu:
        case 0x4Du:
        case 0x4Fu:
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x57u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
          break;
        case 0x3Cu:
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
//======================================================================
void __usercall obj16NeckMove(cObj16 *pObj@<esi>)
{
  cEm *pOya_340; // edi
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v10; // st7
  double v11; // st6
  double v12; // rt1
  double v13; // st7
  cParts *v14; // eax
  cParts *v15; // eax
  cEm *v16; // ecx
  cParts *v17; // eax
  cParts *v18; // eax
  cParts *v19; // eax
  cParts *v20; // eax
  double v21; // [esp+10h] [ebp-28h]
  float v22; // [esp+18h] [ebp-20h]
  float v23; // [esp+18h] [ebp-20h]
  float v24; // [esp+18h] [ebp-20h]
  float v25; // [esp+18h] [ebp-20h]
  float v26; // [esp+18h] [ebp-20h]
  float v27; // [esp+18h] [ebp-20h]
  float v28; // [esp+18h] [ebp-20h]
  float v29; // [esp+18h] [ebp-20h]
  Vec a2; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+28h] [ebp-10h] BYREF

  pOya_340 = pObj->pOya_340;
  if ( (pObj->Be_flag_32C & 4) != 0 )
  {
    if ( pObj->type_101 == 2 || pObj->type_101 == 0xE )
    {
      if ( pOya_340 )
      {
        PartsPtr = cModel::getPartsPtr(pObj, 0);
        PartsPtr->flags_1C0 |= 0x40000000u;
        PartsPtr->unionStart_128.x = 0.0;
        PartsPtr->unionStart_128.y = 0.0;
        PartsPtr->unionStart_128.z = 0.0;
      }
    }
    v3 = cModel::getPartsPtr(pObj, 1);
    v3->flags_1C0 |= 0x40000000u;
    v3->unionStart_128.x = 0.0;
    v3->unionStart_128.y = 0.0;
    v3->unionStart_128.z = 0.0;
    v4 = cModel::getPartsPtr(pObj, 2);
    v4->flags_1C0 |= 0x40000000u;
    v4->unionStart_128.x = 0.0;
    v4->unionStart_128.y = 0.0;
    v4->unionStart_128.z = 0.0;
  }
  else if ( pOya_340 )
  {
    switch ( pObj->type_101 )
    {
      case 2u:
      case 3u:
      case 0xBu:
      case 0xDu:
      case 0xEu:
        a2 = pPL->pos_94;
        if ( pSUB )
        {
          v5 = pOya_340->pos_94.x - pPL->pos_94.x;
          v6 = v5 * v5;
          v7 = pOya_340->pos_94.y - pPL->pos_94.y;
          v8 = v6;
          v9 = pOya_340->pos_94.z - pPL->pos_94.z;
          v22 = v7 * v7 + v8 + v9 * v9;
          v23 = SQRTF(v22);
          v10 = pOya_340->pos_94.y - pSUB->pos_94.y;
          v11 = pOya_340->pos_94.x - pSUB->pos_94.x;
          v21 = v23;
          v12 = pOya_340->pos_94.z - pSUB->pos_94.z;
          v24 = v10 * v10 + v11 * v11 + v12 * v12;
          if ( SQRTF(v24) + 3000.0 < v21 )
            a2 = pSUB->pos_94;
        }
        a2.y = a2.y + 1600.0;
        v25 = Muku(&pOya_340->pos_94, &a2, pOya_340->ang_A0.y, 1.5707964);
        v26 = pObj->Neck_dir_360 * 0.8999999761581421 + v25 * 0.1000000014901161;
        v13 = v26;
        pObj->Neck_dir_360 = v26;
        switch ( pObj->type_101 )
        {
          case 2u:
          case 0xEu:
            v27 = v13 * 0.5;
            v14 = cModel::getPartsPtr(pObj, 1);
            v14->flags_1C0 |= 0x40000000u;
            v14->unionStart_128.x = 0.0;
            v14->unionStart_128.y = v27;
            v14->unionStart_128.z = 0.0;
            v15 = cModel::getPartsPtr(pObj, 2);
            v15->flags_1C0 |= 0x40000000u;
            v15->unionStart_128.x = 0.0;
            v15->unionStart_128.y = v27;
            v15->unionStart_128.z = 0.0;
            v16 = pObj->pOya_340;
            if ( v16 )
            {
              v17 = cModel::getPartsPtr(v16, pObj->parts_no_344);
              src.x = 0.0;
              src.y = 0.0;
              src.z = 1.0;
              PSMTXMultVecSR(v17->mat_C, &src, &src);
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
              v28 = asinf(src.y);
              v18 = cModel::getPartsPtr(pObj, 0);
              v18->flags_1C0 |= 0x40000000u;
              v18->unionStart_128.x = v28;
              v18->unionStart_128.y = 0.0;
              v18->unionStart_128.z = 0.0;
            }
            break;
          case 3u:
          case 0xBu:
          case 0xDu:
            v29 = v13 * 0.5;
            v19 = cModel::getPartsPtr(pObj, 1);
            v19->flags_1C0 |= 0x40000000u;
            v19->unionStart_128.x = 0.0;
            v19->unionStart_128.y = v29;
            v19->unionStart_128.z = 0.0;
            v20 = cModel::getPartsPtr(pObj, 2);
            v20->flags_1C0 |= 0x40000000u;
            v20->unionStart_128.x = 0.0;
            v20->unionStart_128.y = v29;
            v20->unionStart_128.z = 0.0;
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
//======================================================================
void __thiscall cObj16::setBurn(cObj16 *this)
{
  cModelInfo *i; // eax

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
//======================================================================
BOOL __thiscall cObj16::ckAtkHit(cObj16 *this)
{
  return this->Atk_ck_3A7 != 0;
}

//======================================================================
// plemDmMStar
// FO: 0x003208E0 | RVA: 0x003214E0 | VA: 0x007214E0 | address: VERIFIED
// 1.1.0 FO: 0x003217D0 | RVA: 0x003223D0 | VA: 0x007223D0 | code: same
// address taken by: obj16AtkCk
//======================================================================
void __cdecl plemDmMStar(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // edi

  pEmCatch_3C0 = pPL->pEmCatch_3C0;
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
      (uint16_t *)LODWORD(pEmCatch_3C0->target_offset0_388.z),
      *(uint16_t **)&pEmCatch_3C0->target_parts0_394,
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
//======================================================================
void __usercall obj16MatCalc(cObj16 *pObj@<eax>)
{
  cEm *pOya_340; // ecx
  cParts *PartsPtr; // ebx

  pOya_340 = pObj->pOya_340;
  if ( pOya_340 )
  {
    PartsPtr = cModel::getPartsPtr(pOya_340, pObj->parts_no_344);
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
//======================================================================
BOOL __usercall obj16AtkCk@<eax>(cObj16 *pObj@<ecx>, uint32_t atk_type@<edx>, uint32_t parts_no)
{
  cEm *pOya_340; // ebx
  cParts *PartsPtr; // eax
  Vec *p_world_70; // edi
  ATK_INFO *v8; // eax
  PL_DM_TYPE dm_type_4; // ecx
  int v10; // edx
  int v11; // eax
  char v12; // al
  cEm *v13; // eax
  cEm *v14; // eax
  double v15; // st7
  float *p_y; // edi
  cEm *v17; // eax
  cEm *v18; // eax
  cEm *pEm_33C; // eax
  cEm *v20; // eax
  float a3; // [esp+0h] [ebp-3Ch]
  float a4a; // [esp+4h] [ebp-38h]
  float a4; // [esp+4h] [ebp-38h]
  float y; // [esp+18h] [ebp-24h]
  char v25; // [esp+20h] [ebp-1Ch]
  ATK_INFO pAtk; // [esp+28h] [ebp-14h] BYREF

  pOya_340 = pObj->pOya_340;
  if ( !pOya_340
    || pOya_340->hp_324 <= 0
    || pG->playerHpCur_4FB4 <= 0
    || pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pObj->At_hit_wait_39C && atk_type == 2 )
  {
    return 0;
  }
  PartsPtr = cModel::getPartsPtr(pObj, parts_no);
  p_world_70 = &PartsPtr->world_70;
  y = PartsPtr->world_70.y;
  if ( atk_type == 3 )
    y = y - 500.0;
  if ( pOya_340->pos_94.y + 2500.0 < y )
    return 0;
  v8 = &obj16_atk_info[atk_type];
  dm_type_4 = v8->dm_type_4;
  pAtk.radius_0 = v8->radius_0;
  v10 = *(_DWORD *)&v8->power_8;
  v11 = *(_DWORD *)&v8->dm_cnt_C;
  pAtk.dm_type_4 = dm_type_4;
  *(_DWORD *)&pAtk.power_8 = v10;
  *(_DWORD *)&pAtk.dm_cnt_C = v11;
  v12 = EmAtkHitCk(&pAtk, p_world_70, p_world_70, 0);
  v25 = v12;
  if ( (v12 & 1) != 0 )
  {
    if ( atk_type == 1 )
    {
      if ( pObj->type_101 == 2 )
        EmPlBloodSet2((cEm *)pObj, p_world_70, 1u, 0x10u, 0x6Eu);
      Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
      if ( pObj->type_101 == 2 )
      {
        pEm_33C = pObj->pEm_33C;
        if ( pEm_33C )
          SndCall(8u, 0x3Eu, &pEm_33C->pos_94, pEm_33C->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xB )
      {
        v20 = pObj->pEm_33C;
        if ( v20 )
          SndCall(8u, 0x12u, &v20->pos_94, v20->id_100, 0, 0);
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
            EmPlBloodSet2((cEm *)pObj, p_world_70, 1u, 0x10u, 0x6Du);
          Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
          if ( pObj->type_101 == 2 )
          {
            v13 = pObj->pEm_33C;
            if ( v13 )
              SndCall(8u, 0x3Eu, &v13->pos_94, v13->id_100, 0, 0);
          }
          if ( pObj->type_101 == 0xB )
          {
            v14 = pObj->pEm_33C;
            if ( v14 )
              SndCall(8u, 0x12u, &v14->pos_94, v14->id_100, 0, 0);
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
            a4 = 3.1415927;
            a3 = pPL->ang_A0.y;
            p_y = &pPL->ang_A0.y;
            if ( v15 >= 1.570796370506287 )
            {
              *p_y = Muku(&pObj->pOya_340->pos_94, &pPL->pos_94, a3, a4) + *p_y;
              pPL->r_no_3_FF = 1;
            }
            else
            {
              *p_y = Muku(&pPL->pos_94, &pObj->pOya_340->pos_94, a3, a4) + *p_y;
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
        EmPlBloodSet2((cEm *)pObj, p_world_70, 1u, 0x10u, 0x72u);
      if ( pObj->type_101 == 0xB )
        EmPlBloodSet2((cEm *)pObj, p_world_70, 1u, 0x31u, 7u);
      Ctrl12Set(pObj->pCtrlGroup_3B4, CTRL12_ID_EM10_NOT_NEAR, 0x1E);
      if ( pObj->type_101 == 2 )
      {
        v17 = pObj->pEm_33C;
        if ( v17 )
          SndCall(8u, 0x3Eu, &v17->pos_94, v17->id_100, 0, 0);
      }
      if ( pObj->type_101 == 0xB )
      {
        v18 = pObj->pEm_33C;
        if ( v18 )
          SndCall(8u, 0x12u, &v18->pos_94, v18->id_100, 0, 0);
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
void __cdecl obj16_R1_Set(cObj16 *pObj)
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
void __cdecl obj16_R1_CoreMove(cObj16 *pObj)
{
  int r_no_2_FE; // eax
  uint8_t v3; // al
  uint8_t type_101; // al
  cParts *PartsPtr; // eax
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  uint8_t v11; // al
  uint8_t v12; // al
  float *p_Timer_330; // ecx
  float *v14; // ecx
  uint16_t *Mot1_364; // [esp-10h] [ebp-28h]
  float start_seq_frame; // [esp+0h] [ebp-18h]
  float v17; // [esp+14h] [ebp-4h]
  int pEm; // [esp+20h] [ebp+8h]

  *(_WORD *)&pObj->Atk_enable_3A6 = 1;
  r_no_2_FE = pObj->r_no_2_FE;
  pEm = 0;
  switch ( r_no_2_FE )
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
          Mot1_364 = pObj->Mot1_364;
        else
          Mot1_364 = pObj->Mot2_368;
        MotionSetCore(pObj, &pObj->Motion_1D8, Mot1_364, 0, 3u, (MOTION_FLAGS_mb)4u, 0.0, 0);
      }
      v3 = Rnd();
      FixedFrame::operator=(&pObj->Timer_330, v3 % 5 + 0xF);
      ++pObj->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( !MotionMove(pObj, 0) )
        goto LABEL_17;
      type_101 = pObj->type_101;
      switch ( type_101 )
      {
        case 4u:
          goto LABEL_54;
        case 3u:
        case 0xDu:
          goto LABEL_53;
        case 2u:
        case 0xBu:
        case 0xEu:
          PartsPtr = cModel::getPartsPtr(pObj, 0);
          v6 = PartsPtr->world_70.x - pPL->pos_94.x;
          v7 = v6 * v6;
          v8 = PartsPtr->world_70.y - pPL->pos_94.y;
          v9 = v7;
          v10 = PartsPtr->world_70.z - pPL->pos_94.z;
          v17 = v8 * v8 + v9 + v10 * v10;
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
          v11 = Rnd();
          FixedFrame::operator=(&pObj->Timer_330, v11 % 5 + 0xF);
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
          v12 = Rnd();
          FixedFrame::operator=(&pObj->Timer_330, v12 % 5 + 0xF);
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
      p_Timer_330 = &pObj->Timer_330;
      if ( pObj->Timer_330 > 0.0 )
      {
        *p_Timer_330 = *p_Timer_330 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_Timer_330, 0) )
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
      v14 = &pObj->Timer_330;
      if ( pObj->Timer_330 > 0.0 )
      {
        *v14 = *v14 - pG->deltaTime_70;
        if ( FixedFrame::operator==(v14, 0) )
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
void __cdecl obj16_R1_Atk(cObj16 *pObj)
{
  int v1; // edi
  GLOBAL_WK *v2; // eax
  bool v3; // zf
  GLOBAL_WK *v4; // eax
  float *p_Timer_330; // ecx
  uint32_t v6; // edi

  if ( !pObj->r_no_2_FE && pObj->Wait_mode_3A1 )
    pObj->r_no_2_FE = 2;
  pObj->Atk_ck_3A7 = 0;
  v1 = 0;
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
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
    case 1u:
LABEL_10:
      if ( MotionMove(pObj, 0) )
      {
        pObj->Wait_mode_3A1 = 1;
        ++pObj->r_no_2_FE;
      }
      break;
    case 2u:
      if ( (Rnd() & 1) != 0 || pObj->r_no_3_FF )
      {
        MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_atk_370, 0, 0xAu, (MOTION_FLAGS_mb)0, 0.0, 0);
        pObj->Timer_330 = 34.0;
        v4 = pG;
        pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 34.0;
        pObj->Timer2_334 = 8.0;
        pObj->Timer2_334 = 1.0 - v4->deltaTime_70 + 8.0;
        v3 = pObj->type_101 == 2;
        pObj->r_no_3_FF = 0;
        if ( v3 )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x10u, 0x6Cu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        if ( pObj->type_101 == 0xB )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x31u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, pObj, 0);
      }
      else
      {
        MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_atk2_374, 0, 3u, (MOTION_FLAGS_mb)0, 0.0, 0);
        pObj->Timer_330 = 28.0;
        v2 = pG;
        pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 28.0;
        pObj->Timer2_334 = 6.0;
        pObj->Timer2_334 = 1.0 - v2->deltaTime_70 + 6.0;
        v3 = pObj->type_101 == 2;
        pObj->r_no_3_FF = 1;
        if ( v3 )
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
    case 3u:
LABEL_27:
      if ( MotionMove(pObj, 0) )
      {
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
      }
      else
      {
        p_Timer_330 = &pObj->Timer_330;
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
          *p_Timer_330 = *p_Timer_330 - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_Timer_330, 0) )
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
    v6 = pObj->r_no_3_FF != 0;
    obj16AtkCk(pObj, v6, 0x10u);
    obj16AtkCk(pObj, v6, 0x11u);
    obj16AtkCk(pObj, v6, 0x12u);
    obj16AtkCk(pObj, v6, 0x13u);
    obj16AtkCk(pObj, v6, 0x14u);
    obj16AtkCk(pObj, v6, 0x15u);
  }
}

//======================================================================
// obj16_R1_Critical
// FO: 0x00321FB0 | RVA: 0x00322BB0 | VA: 0x00722BB0 | address: VERIFIED
// 1.1.0 FO: 0x00322EA0 | RVA: 0x00323AA0 | VA: 0x00723AA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl obj16_R1_Critical(cObj16 *pObj)
{
  int v2; // edi
  cEm *pOya_340; // eax
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  cEm *v10; // eax
  double v11; // st7
  double v12; // st6
  double v13; // rt1
  uint16_t *Mot_atk3_378; // ecx
  float *p_Timer_330; // ecx
  float v16; // [esp+10h] [ebp-20h]
  float v17; // [esp+14h] [ebp-1Ch]
  float v18; // [esp+18h] [ebp-18h]
  Vec world_70; // [esp+1Ch] [ebp-14h]
  double v20; // [esp+28h] [ebp-8h]
  float pObjb; // [esp+38h] [ebp+8h]
  float pObjc; // [esp+38h] [ebp+8h]
  float pObjd; // [esp+38h] [ebp+8h]
  float pObje; // [esp+38h] [ebp+8h]
  float pObja; // [esp+38h] [ebp+8h]

  pObj->Atk_ck_3A7 = 0;
  v2 = 0;
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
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
    case 1u:
LABEL_7:
      if ( MotionMove(pObj, 0) )
        ++pObj->r_no_2_FE;
      break;
    case 2u:
      v16 = pObj->mat_C[0][3];
      v17 = pObj->mat_C[1][3];
      v18 = pObj->mat_C[2][3];
      world_70 = cModel::getPartsPtr(pPL, 3)->world_70;
      if ( pSUB )
      {
        pOya_340 = pObj->pOya_340;
        if ( pOya_340 )
        {
          v4 = pOya_340->pos_94.x - pPL->pos_94.x;
          v5 = v4 * v4;
          v6 = pOya_340->pos_94.y - pPL->pos_94.y;
          v7 = v5;
          v8 = pOya_340->pos_94.z - pPL->pos_94.z;
          pObjb = v6 * v6 + v7 + v8 * v8;
          v9 = SQRTF(pObjb);
          v10 = pObj->pOya_340;
          pObjc = v9;
          v11 = v10->pos_94.y - pSUB->pos_94.y;
          v12 = v10->pos_94.x - pSUB->pos_94.x;
          v20 = pObjc;
          v13 = v10->pos_94.z - pSUB->pos_94.z;
          pObjd = v11 * v11 + v12 * v12 + v13 * v13;
          if ( SQRTF(pObjd) + 3000.0 < v20 )
            world_70 = cModel::getPartsPtr(pSUB, 3)->world_70;
        }
      }
      pObje = v17 - world_70.y;
      if ( pObje <= 500.0 )
      {
        pObja = (v18 - world_70.z) * (v18 - world_70.z) + (v16 - world_70.x) * (v16 - world_70.x);
        if ( pObja >= 1440000.0 )
        {
          if ( pObja >= 3240000.0 )
            Mot_atk3_378 = pObj->Mot_atk3_378;
          else
            Mot_atk3_378 = pObj->Mot_atk2_374;
        }
        else
        {
          Mot_atk3_378 = pObj->Mot_atk_370;
        }
      }
      else
      {
        Mot_atk3_378 = pObj->Mot_atk4_37C;
      }
      MotionSetCore(pObj, &pObj->Motion_1D8, Mot_atk3_378, 0, 0, (MOTION_FLAGS_mb)0x4080u, 0.0, 0);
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
    case 3u:
LABEL_25:
      if ( MotionMove(pObj, 0) )
      {
        *(_DWORD *)&pObj->r_no_0_FC = 0x101;
      }
      else
      {
        p_Timer_330 = &pObj->Timer_330;
        if ( pObj->Timer_330 > 0.0 )
        {
          *p_Timer_330 = *p_Timer_330 - pG->deltaTime_70;
          if ( FixedFrame::operator==(p_Timer_330, 0) )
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
void __cdecl obj16_R1_Damage(cObj16 *pObj)
{
  double v1; // st7
  uint8_t type_101; // al
  cEm *pEm_33C; // eax
  uint8_t v4; // cl
  cEm *pOya_340; // eax
  uint8_t v6; // al
  float *p_Timer_330; // ecx
  cEm *v8; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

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
    type_101 = pObj->type_101;
    if ( type_101 == 3 || type_101 == 0xD )
    {
      pObj->Scale_3A8.x = 0.30000001;
      pObj->Scale_3A8.y = 0.30000001;
      pObj->Scale_3A8.z = 0.30000001;
    }
    pEm_33C = pObj->pEm_33C;
    if ( pEm_33C )
    {
      v4 = pObj->type_101;
      if ( v4 == 2 || v4 == 3 )
        SndCall(8u, 0x88u, &pEm_33C->pos_94, pEm_33C->id_100, 0, 0);
    }
    if ( pObj->type_101 == 3 )
    {
      pOya_340 = pObj->pOya_340;
      if ( pOya_340 )
        EstSet_0(pOya_340, 0xFFFFFFFF, 0, 0, 0x10u, 0x86u, ESP_CORE_FLAG_NONE, 0, pOya_340, 0);
    }
    pObj->Timer_330 = 30.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 30.0;
    v1 = 0.0;
    pObj->Timer2_334 = 0.0;
    ++pObj->r_no_2_FE;
  }
  v6 = pObj->type_101;
  if ( v6 == 3 || v6 == 0xD )
  {
    p_Timer_330 = &pObj->Timer_330;
    if ( v1 < pObj->Timer_330 )
    {
      *p_Timer_330 = *p_Timer_330 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Timer_330, 0) )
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
    v8 = pObj->pOya_340;
    if ( v8 && v8->hp_324 > 0 && Rnd() % 0xA > 5 && pObj->type_101 == 2 )
    {
      *(_DWORD *)&pObj->r_no_0_FC = 0x201;
      obj16MatCalc(pObj);
      return;
    }
    *(_DWORD *)&pObj->r_no_0_FC = 0x101;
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
void __cdecl obj16_R1_DieJpn(cObj16 *pObj)
{
  float start_seq_frame; // [esp+0h] [ebp-Ch]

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
cObj16 *__cdecl SetObj16(
        cModelData *bin,
        _DWORD *tpl,
        cEm *pEm,
        cEm *pOya,
        uint32_t parts_no,
        uint8_t type,
        Vec *pPos,
        Vec *pAng)
{
  cObj16 *Back; // eax
  cObj16 *v10; // esi
  float x; // ecx
  float y; // edx
  float z; // eax
  int v14; // edx
  uint8_t type_101; // al
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // edx
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  if ( !pEm || !pEm->childParts_F4 || !pOya || !pOya->childParts_F4 )
    return 0;
  Back = (cObj16 *)cManager_cObj_::createBack(&ObjMgr, 0x16);
  v10 = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, bin, (uint32_t)tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj16() failed.");
    cObjMgr::destroy(&ObjMgr, v10);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 2000.0;
  a5.y = 2000.0;
  v10->atari_2B4.m_flag_1A &= 0xFCFFu;
  a5.z = 2000.0;
  cLightInfo::init2(&v10->LightInfo_164, 0, 1, &a4, &a5, 2u);
  v10->type_101 = type;
  if ( pPos )
  {
    v10->pos_94 = *pPos;
  }
  else
  {
    v10->pos_94.x = 0.0;
    v10->pos_94.y = 0.0;
    v10->pos_94.z = 0.0;
  }
  if ( pAng )
  {
    v10->ang_A0 = *pAng;
  }
  else
  {
    v10->ang_A0.x = 0.0;
    v10->ang_A0.y = 0.0;
    v10->ang_A0.z = 0.0;
  }
  x = v10->pos_94.x;
  v10->scale_AC.x = 0.0;
  y = v10->pos_94.y;
  v10->scale_AC.y = 0.0;
  z = v10->pos_94.z;
  v10->scale_AC.z = 0.0;
  v10->pos_old_110.x = x;
  v10->pos_old_110.y = y;
  v10->pos_old_110.z = z;
  v10->Scale_3A8.x = 1.0;
  v10->Scale_3A8.y = 1.0;
  v10->Scale_3A8.z = 1.0;
  v10->pCtrlGroup_3B4 = GetCtrlCtrl12();
  *(_WORD *)&v10->EffKindId_3A3 = 0x3E3D;
  v10->pEm_33C = pEm;
  v10->pOya_340 = pOya;
  v10->parts_no_344 = parts_no;
  v10->Se_wait_348 = 60.0;
  v10->Se_wait_348 = 1.0 - pG->deltaTime_70 + 60.0;
  v10->Seid_34C = 0;
  v10->Lost_wait_350 = 150.0;
  v10->Lost_wait_350 = 1.0 - pG->deltaTime_70 + 150.0;
  v10->Eff_wait_358 = 0.0;
  v14 = Rnd() & 3;
  FixedFrame::operator=(&v10->Eff_wait2_35C, v14 + 9);
  v10->Neck_dir_360 = 0.0;
  v10->Mot1_364 = 0;
  v10->Mot2_368 = 0;
  v10->Mot3_36C = 0;
  v10->Mot_atk2_374 = 0;
  v10->Mot_atk3_378 = 0;
  v10->Mot_atk4_37C = 0;
  v10->Mot_dmg_380 = 0;
  v10->Mot_dmg2_384 = 0;
  v10->Mot_sign_388 = 0;
  v10->Mot_sign_e_38C = 0;
  v10->Mot_pl_dm_390 = 0;
  v10->Seq_pl_dm_394 = 0;
  v10->Mot_atk_370 = 0;
  v10->Mot_no_398 = 0;
  *(_DWORD *)&v10->Eff_wait3_39E = 0;
  v10->Atk_ck_3A7 = 0;
  v10->Appear_timer_3A2 = 0x3C;
  obj16MatCalc(v10);
  v10->Wait_mno_354 = 0;
  type_101 = v10->type_101;
  *(_DWORD *)&v10->r_no_0_FC = 1;
  if ( type_101 == 3 || type_101 == 0xD )
    v10->Motion_1D8.Mot_flag_44 |= 0x80000u;
  setNoSuspend = v10->setNoSuspend;
  if ( (pEm->be_flag_4 & 0x800) != 0 )
    ((void (__stdcall *)(int))setNoSuspend)(1);
  else
    ((void (__stdcall *)(_DWORD))setNoSuspend)(0);
  return v10;
}

