// wep_uhd/objLaser.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x00501820 .. 0x00503870

#include "bio4.h"

//======================================================================
// cObjLaser::init
// FO: 0x00501820 | RVA: 0x00502420 | VA: 0x00902420 | address: VERIFIED
// 1.1.0 FO: 0x00502A90 | RVA: 0x00503690 | VA: 0x00903690 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::init(cObjLaser *this, cModel *pMod)
{
  cParts *PartsPtr;
  cParts *childParts;
  Vec vec2;
  Vec vec3;

  this->itemId_350 = 0x41;
  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pWep_44 + pG->pWep_44[8]),
         (uint32_t)pG->pWep_44 + pG->pWep_44[7]) )
  {
    cAtariInfo::init0(&this->atari_2B4, 0.0, 100.0, 0.0, 0.0, 100.0, 100.0, 100.0, 1, 0, 0);
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    PartsPtr = cModel::getPartsPtr(pMod, 9);
    childParts = this->childParts_F4;
    vec2.x = 0.0;
    vec2.y = 0.0;
    childParts->pParent_6C = PartsPtr;
    vec2.z = 0.0;
    vec3.x = 500.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->m_pParent_34C = pMod;
    this->motionDataBackup_32C = (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]);
    cObjWep::resetMotion(this);
    this->LaserBeforeTimerNow_374 = 0.0;
    this->LaserBeforeTimerMax_378 = 0x2D;
    this->LaserChargeTimerNow_37C = 0.0;
    this->bureX_334 = 0.10000737;
    this->LaserChargeTimerMax_380 = 0x14;
    this->bureY_338 = 0.049916416;
    this->bureSpeedX_33C = 0.0049986229;
    this->bureSpeedY_340 = 0.0049986229;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjLaser::init() failed.");
  }
}

//======================================================================
// cObjLaser_attachToPlayerHand_5025F0
// FO: 0x005019F0 | RVA: 0x005025F0 | VA: 0x009025F0 | address: VERIFIED
// 1.1.0 FO: 0x00502C60 | RVA: 0x00503860 | VA: 0x00903860 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cObjLaser::moveSet
// call: void __usercall cObjLaser_attachToPlayerHand_5025F0(cObjLaser *pMod@<esi>)
//======================================================================
void cObjLaser_attachToPlayerHand_5025F0(cObjLaser *pMod)
{
  cParts *PartsPtr;
  cParts *part;

  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  cModel::getPartsPtr(pMod, 1)->pParent_6C = PartsPtr;
  part = cModel::getPartsPtr(pMod, 1);
  part->pos_94.x = 0.0;
  part->pos_94.y = 0.0;
  part->pos_94.z = 0.0;
  part->ang_A0.x = 0.0;
  part->ang_A0.y = 0.0;
  part->ang_A0.z = 0.0;
}

//======================================================================
// noxref_5038C0
// FO: 0x00501A50 | RVA: 0x00502650 | VA: 0x00902650 | address: VERIFIED
// 1.1.0 FO: 0x00502CC0 | RVA: 0x005038C0 | VA: 0x009038C0 | code: same
// called by: nobody found
// call: cParts *__usercall noxref_5038C0@<eax>(cModel *a1@<esi>)
//======================================================================
cParts *noxref_5038C0(cModel *model)
{
  cParts *result;

  result = cModel::getPartsPtr(model, 1);
  result->pParent_6C = model->childParts_F4;
  return result;
}

//======================================================================
// cObjLaser_traceBeam_502670
// FO: 0x00501A70 | RVA: 0x00502670 | VA: 0x00902670 | address: VERIFIED
// 1.1.0 FO: 0x00502CE0 | RVA: 0x005038E0 | VA: 0x009038E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cObjLaser::setBullet
//======================================================================
void cObjLaser_traceBeam_502670(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        uint8_t a7,
        uint8_t a8,
        uint8_t a9,
        uint8_t a10)
{
  uint32_t i;
  cEsp *ppEsp;
  Vec a_b;
  Vec pCross;
  Vec a;
  Vec b;

  b.x = a1;
  b.y = a2;
  b.z = a3;
  a.x = a4;
  a.y = a5;
  a.z = a6;
  if ( cSatMgr::hitCheck(&EatMgr, &b, &a, &pCross, 0, (SAT_TYPE)0, 0) )
    a = pCross;
  for ( i = 0; i < 3; ++i )
  {
    if ( EspEstSetSelect(0x57u, 2u, i, &ppEsp, 1) )
    {
      *(Vec *)&ppEsp[1].m_Eff_core_4.Call_no_4 = b;
      ppEsp->m_Pos_34 = b;
      PSVECSubtract(&a, &b, &a_b);
      ppEsp->m_Speed_40 = a_b;
      ppEsp->m_Col_r_8C = ppEsp->m_Col_r_8C * (double)a7;
      ppEsp->m_Col_g_90 = ppEsp->m_Col_g_90 * (double)a8;
      ppEsp->m_Col_b_94 = ppEsp->m_Col_b_94 * (double)a9;
      ppEsp->m_Col_a_98 = ppEsp->m_Col_a_98 * (double)a10;
      ppEsp->m_Col_r_8C = ppEsp->m_Col_r_8C * 0.003921568859368563;
      ppEsp->m_Col_g_90 = ppEsp->m_Col_g_90 * 0.003921568859368563;
      ppEsp->m_Col_b_94 = ppEsp->m_Col_b_94 * 0.003921568859368563;
      ppEsp->m_Col_a_98 = 0.003921568859368563 * ppEsp->m_Col_a_98;
      ppEsp->m_Eff_core_4.Core_flg_0 = ESP_CORE_FLAG_NONE;
      ppEsp->m_Eff_core_4.Core_kind_2 = 0;
      ppEsp->m_Eff_core_4.Core_pEm_8 = 0;
    }
  }
  EstSet_0(0, 0xFFFFFFFF, &a, 0, 0x57u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
}

//======================================================================
// cObjLaser::setMotion
// FO: 0x00501CD0 | RVA: 0x005028D0 | VA: 0x009028D0 | address: VERIFIED
// 1.1.0 FO: 0x00502F40 | RVA: 0x00503B40 | VA: 0x00903B40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::setMotion(cObjLaser *this, cPlayer *pEm)
{
  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x19];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x10];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xF];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x11];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1D];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1E];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F];
  pEm->m_MotTbl_46C[0x39] = 0;
  pEm->m_MotTbl_46C[0x3A] = 0;
  pEm->m_MotTbl_46C[0x3D] = 0;
  pEm->m_MotTbl_46C[0x41] = 0;
  pEm->m_MotTbl_46C[0x42] = 0;
  pEm->m_MotTbl_46C[0x3F] = 0;
  pEm->m_MotTbl_46C[0x40] = 0;
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x17];
  pEm->m_MotTbl_46C[0x5C] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x20];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x18];
  pEm->m_MotTbl_46C[0x58] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
}

//======================================================================
// cObjLaser::setHand
// FO: 0x00501F80 | RVA: 0x00502B80 | VA: 0x00902B80 | address: VERIFIED
// 1.1.0 FO: 0x005031F0 | RVA: 0x00503DF0 | VA: 0x00903DF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::setHand(cObjLaser *this)
{
  cPlayer *player;

  player = pPL;
  wep51changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  player->setLeftHand(player, 4);
}

//======================================================================
// setBitFlag
// FO: 0x00501FC0 | RVA: 0x00502BC0 | VA: 0x00902BC0 | address: VERIFIED
// 1.1.0 FO: 0x00503230 | RVA: 0x00503E30 | VA: 0x00903E30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *setBitFlag(uint8_t *this, uint32_t a2)
{
  uint8_t *pFlags;

  pFlags = this;
  if ( a2 < 8 )
    *this |= 1 << a2;
  return pFlags;
}

//======================================================================
// bitset_clear_502BF0
// FO: 0x00501FF0 | RVA: 0x00502BF0 | VA: 0x00902BF0 | address: VERIFIED
// 1.1.0 FO: 0x00503260 | RVA: 0x00503E60 | VA: 0x00903E60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *bitset_clear_502BF0(uint8_t *this, uint32_t a2)
{
  uint8_t *result;

  result = this;
  if ( a2 < 8 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// cObjLaser::moveAll
// FO: 0x00502020 | RVA: 0x00502C20 | VA: 0x00902C20 | address: VERIFIED
// 1.1.0 FO: 0x00503290 | RVA: 0x00503E90 | VA: 0x00903E90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::moveAll(cObjLaser *this)
{
  int LaserBeforeTimerMax;
  float LaserBeforeTimerMax2;

  if ( (this->etcflag_355 & 0x10) == 0 )
  {
    this->LaserBeforeTimerNow_374 = pG->deltaTime_70 + this->LaserBeforeTimerNow_374;
    LaserBeforeTimerMax = this->LaserBeforeTimerMax_378;
    if ( (double)LaserBeforeTimerMax <= this->LaserBeforeTimerNow_374 )
    {
      LaserBeforeTimerMax2 = (float)LaserBeforeTimerMax;
      this->LaserBeforeTimerNow_374 = LaserBeforeTimerMax2;
      if ( LaserBeforeTimerMax > 1 )
        this->LaserBeforeTimerNow_374 = LaserBeforeTimerMax2 + 1.0 - pG->deltaTime_70;
      this->etcflag_355 |= 0x10u;
    }
  }
}

//======================================================================
// cObjLaser::moveReady
// FO: 0x005020D0 | RVA: 0x00502CD0 | VA: 0x00902CD0 | address: VERIFIED
// 1.1.0 FO: 0x00503340 | RVA: 0x00503F40 | VA: 0x00903F40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::moveReady(cObjLaser *this)
{
  if ( this->r_no_1_353 )
  {
    if ( this->r_no_1_353 != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x30]),
      0,
      0,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    cModel::getPartsPtr(this, 1)->pParent_6C = this->childParts_F4;
    this->etcflag_355 &= 0xF1u;
    this->LaserChargeTimerNow_37C = 0.0;
    this->r_no_1_353 = 1;
  }
  if ( MotionGetState(this) )
    ++this->r_no_1_353;
}

//======================================================================
// cObjLaser::moveSet
// FO: 0x00502170 | RVA: 0x00502D70 | VA: 0x00902D70 | address: VERIFIED
// 1.1.0 FO: 0x005033E0 | RVA: 0x00503FE0 | VA: 0x00903FE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::moveSet(cObjLaser *this)
{
  uint32_t id2;

  switch ( this->r_no_1_353 )
  {
    case 0:
      cObjLaser_attachToPlayerHand_5025F0(this);
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)0,
        0.0,
        0);
      ++this->r_no_1_353;
      break;
    case 1:
      if ( (this->etcflag_355 & 2) != 0 )
      {
        id2 = this->field_370;
        if ( id2 )
        {
          SndStop(id2, 2);
          this->field_370 = 0;
        }
        this->field_370 = SndCall(2u, 4u, &this->pos_94, 0, 0, 0);
        MotionSetCore(
          this,
          &this->Motion_1D8,
          (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x25]),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x57u, 3u, ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
        ++this->r_no_1_353;
        this->m_EtcTimer_356 = 0;
      }
      break;
    case 2:
      if ( !((char)this->m_EtcTimer_356 % 6) )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x57u, 1u, ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
      if ( !((char)this->m_EtcTimer_356 % 0xC) )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
      ++this->m_EtcTimer_356;
      if ( (this->etcflag_355 & 4) != 0 )
      {
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0, 1u);
        SndCall(2u, 6u, &this->pos_94, 0, 0, 0);
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x57u, 4u, ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
        ++this->r_no_1_353;
      }
      break;
    case 3:
      if ( (char)++this->m_EtcTimer_356 >= 9 )
      {
        this->m_EtcTimer_356 = 0;
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xAu, 1u);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cObjLaser::moveDown
// FO: 0x00502400 | RVA: 0x00503000 | VA: 0x00903000 | address: VERIFIED
// 1.1.0 FO: 0x00503670 | RVA: 0x00504270 | VA: 0x00904270 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::moveDown(cObjLaser *this)
{
  uint32_t id2;

  if ( this->r_no_1_353 )
  {
    if ( this->r_no_1_353 == 1 )
    {
      if ( MotionGetState(this) )
        *(uint16_t *)&this->r_no_0_352 = 0;
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
    id2 = this->field_370;
    if ( id2 )
    {
      SndStop(id2, 2);
      this->field_370 = 0;
    }
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x31]),
      0,
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    cModel::getPartsPtr(this, 1)->pParent_6C = this->childParts_F4;
    this->etcflag_355 &= 0xF1u;
    this->LaserChargeTimerNow_37C = 0.0;
    this->r_no_1_353 = 1;
  }
}

//======================================================================
// cObjLaser::interrupt
// FO: 0x00502520 | RVA: 0x00503120 | VA: 0x00903120 | address: VERIFIED
// 1.1.0 FO: 0x00503790 | RVA: 0x00504390 | VA: 0x00904390 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::interrupt(cObjLaser *this)
{
  uint32_t id2;

  cObjWep::interrupt(this);
  cModel::getPartsPtr(this, 1)->pParent_6C = this->childParts_F4;
  cObjWep::resetMotion(this);
  *(uint16_t *)&this->r_no_0_352 = 0;
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
  id2 = this->field_370;
  if ( id2 )
  {
    SndStop(id2, 2);
    this->field_370 = 0;
  }
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x24]),
    0,
    5u,
    (MOTION_FLAGS_mb)0,
    0.0,
    0);
  wep51changeRightHand(pPL, (uint32_t)pG->pWep_44 + pG->pWep_44[9]);
  pPL->setLeftHand(pPL, 4);
  this->etcflag_355 &= 0xF1u;
  this->LaserChargeTimerNow_37C = 0.0;
}

//======================================================================
// cObjLaser::setBulletSub
// FO: 0x00502640 | RVA: 0x00503240 | VA: 0x00903240 | address: VERIFIED
// 1.1.0 FO: 0x005038B0 | RVA: 0x005044B0 | VA: 0x009044B0 | code: same
// called by: cObjLaser::setBullet
// call: __thiscall
//======================================================================
int cObjLaser::setBulletSub(cObjLaser *this, Vec *vec2, Vec *vec3, float scale)
{
  cParts *PartsPtr;
  int WepTargetListBomb;
  int v6;
  cEm *em;
  YARARE_INFO **p_yarare;
  uint8_t id2;
  YARARE_INFO *yarareInfo;
  int16_t parts_no;
  cParts *part;
  const float *mat;
  cParts *part2;
  cEm *pAlive;
  bool flag;
  int WepTargetListBomb2;
  int v20;
  float hit_len;
  float hit_len2;
  int v23;
  Vec ab;
  Vec b;
  Vec offset;
  Vec pCross;
  Vec dst;
  Vec a;
  TARGET_WK pTbl[20];

  v23 = 0;
  PartsPtr = cModel::getPartsPtr(this, 8);
  b.x = 800.0;
  b.y = 0.0;
  b.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &b, &b);
  PSVECSubtract(vec3, &b, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  PSVECScale(&a, &a, scale);
  PSVECAdd(&a, &b, &a);
  WepTargetListBomb = GetWepTargetListBomb(&a, scale, pTbl, 0x14u, WEP_NEW_WEAPON_SC, 0x11u);
  v6 = 0;
  WepTargetListBomb2 = WepTargetListBomb;
  v20 = 0;
  if ( WepTargetListBomb > 0 )
  {
    while ( 1 )
    {
      em = pTbl[v6].em_0;
      if ( (em->be_flag_4 & 0x50000000) == 0 )
        break;
LABEL_65:
      v6 = v20 + 1;
      v20 = v6;
      if ( v6 >= WepTargetListBomb2 )
        return v23;
    }
    switch ( em->id_100 )
    {
      case EM_ASHLEY:
      case EM_LUIS:
      case EM_MERCHANT:
      case EM_DOG:
      case EM_DEL_LAGO:
      case 0x30:
      case 0x33:
      case 0x34:
      case 0x37:
      case EM_HELICOPTER:
      case 0x3E:
      case EM_SADDLER_2:
      case 0x4B:
      case EM_CANNON:
      case EM_HIT:
        if ( em->type_101 != 4 )
          goto LABEL_10;
        goto LABEL_65;
      default:
LABEL_10:
        if ( (em->m_DmgInfo_328.m_Flag_4 & 1) != 0 )
          goto LABEL_65;
        p_yarare = &pTbl[v6].yarare_4;
        if ( ((*p_yarare)->flag_24 & 0x40) != 0 )
          goto LABEL_65;
        if ( IsGanado(em->id_100)
          || (id2 = em->id_100, id2 == 0x22)
          || id2 == 0x23
          || id2 == 0x24
          || id2 == 0x25
          || id2 == 0x26
          || id2 == 0x27
          || id2 == 0x28
          || id2 == 0x29
          || id2 == 0x2A
          || id2 == 0x2B
          || id2 == 0x2C
          || id2 == 0x2D
          || id2 == 0x2E
          || id2 == 0x31
          || id2 == 0x32
          || id2 == 0x35
          || id2 == 0x36
          || id2 == 0x38
          || id2 == 0x39
          || id2 == 0x3A
          || id2 == 0x3B
          || id2 == 0x3C
          || id2 == 0x3E )
        {
          part2 = cModel::getPartsPtr(em, (uint8_t)em->target_parts0_394);
          PSMTXMultVec(part2->mat_C, &em->target_offset0_388, &ab);
          goto LABEL_47;
        }
        yarareInfo = *p_yarare;
        parts_no = yarareInfo->parts_no_26;
        if ( parts_no )
          part = cModel::getPartsPtr(em, parts_no - 1);
        else
          part = (cParts *)em;
        dst = yarareInfo->offset_0;
        offset = yarareInfo->offset_0;
        switch ( yarareInfo->flag_24 )
        {
          case 2:
            goto LABEL_44;
          case 4:
            dst.z = yarareInfo->height_1C + dst.z;
            break;
          case 6:
LABEL_44:
            dst.x = yarareInfo->height_1C + dst.x;
            break;
          default:
            dst.y = yarareInfo->height_1C + dst.y;
            break;
        }
        mat = part->mat_C[0];
        PSMTXMultVec(part->mat_C, &dst, &dst);
        PSMTXMultVec((const float (*)[4])mat, &offset, &offset);
        PSVECAdd(&dst, &offset, &ab);
        PSVECScale(&ab, &ab, 0.5);
LABEL_47:
        hit_len = (b.y - ab.y) * (b.y - ab.y) + (b.x - ab.x) * (b.x - ab.x) + (b.z - ab.z) * (b.z - ab.z);
        if ( emLineAtCk2(em, &b, &ab, hit_len, &pCross, 0) )
          ab = pCross;
        if ( !cSatMgr::hitCheck(&EatMgr, &b, &ab, &pCross, 0, (SAT_TYPE)0, 0x400000u) )
        {
          pAlive = EmMgr.m_pAlive_14;
          flag = 0;
          if ( !EmMgr.m_pAlive_14 )
            goto LABEL_59;
          do
          {
            if ( flag )
              break;
            if ( (pAlive->be_flag_4 & 0x201) == 1
              && (pAlive->be_flag_4 & 0x40000000) != 0
              && pAlive->hp_324 > 0
              && pAlive != EmMgr.m_Array_4 )
            {
              hit_len2 = (b.y - ab.y) * (b.y - ab.y) + (b.x - ab.x) * (b.x - ab.x) + (b.z - ab.z) * (b.z - ab.z);
              flag = emLineAtCk2(pAlive, &b, &ab, hit_len2, &pCross, 0) != 0;
            }
            pAlive = (cEm *)pAlive->pNext_8;
          }
          while ( pAlive );
          if ( !flag )
          {
LABEL_59:
            PSVECSubtract(&pCross, &b, vec2);
            if ( 0.0 == vec2->x && 0.0 == vec2->y && 0.0 == vec2->z )
            {
              vec2->z = 0.0;
              vec2->y = 0.0;
              vec2->x = 0.0;
            }
            else
            {
              PSVECNormalize(vec2, vec2);
            }
            ++v23;
            ++vec2;
          }
        }
        goto LABEL_65;
    }
  }
  return 0;
}

//======================================================================
// cObjLaser::setBullet
// FO: 0x00502DE0 | RVA: 0x005039E0 | VA: 0x009039E0 | address: VERIFIED
// 1.1.0 FO: 0x00504050 | RVA: 0x00504C50 | VA: 0x00904C50 | code: same
// called by: cObjLaser::moveFire
// call: __thiscall
//======================================================================
void cObjLaser::setBullet(cObjLaser *this)
{
  cPlayer *player;
  cParts *PartsPtr;
  cParts *childParts;
  int setBulletSubRet;
  Vec *vec2;
  cParts *childParts2;
  GLOBAL_WK *game;
  float z;
  cPlayer *player2;
  float *v11;
  int setBulletSubRet2;
  Vec *vec3;
  float scale;
  float scalea;
  int v16;
  int v17;
  int plWepHitCheck2Ret;
  float *v19;
  float atan2fRet;
  float atan2fRet2;
  Vec pPos2;
  Vec pos;
  Vec ab;
  Vec pAng;
  Vec dst;
  Vec a;
  Vec src;
  Vec b[20];
  float m[3][4];

  player = pPL;
  plWepHitCheck2Ret = 0;
  if ( (this->etcflag_355 & 4) != 0 )
  {
    player2 = pPL;
    pPL->laser_type_804 = LASER_HIGH;
    cModel::partsWorldCalc(player2);
    src.x = 800.0;
    src.y = 0.0;
    v11 = cModel::getPartsPtr(this, 8)->mat_C[0];
    src.z = 0.0;
    v19 = v11;
    PSMTXMultVec((const float (*)[4])v11, &src, &src);
    a.x = -50000.0;
    a.y = 0.0;
    a.z = 0.0;
    PSMTXMultVecSR((const float (*)[4])v11, &a, &a);
    if ( WPadMode == 1 && GetPlWepWiiSightPos(&ab, player, pG->weapon_no_4FC0, 8, 3, 0) )
    {
      PSVECSubtract(&ab, &src, &ab);
      CalcPlWepAimVecLimit(&a, &a, &ab, 0.2617994);
    }
    PSVECAdd(&src, &a, &a);
    plWepHitCheck2Ret = PlWepHitCheck2(player, &src, &a, WEP_NEW_WEAPON_SC, 0, 6000.0);
    cObjLaser_traceBeam_502670(src.x, src.y, src.z, a.x, a.y, a.z, 0xFFu, 0xFFu, 0xFFu, 0xFFu);
    memset(b, 0, sizeof(b));
    setBulletSubRet2 = cObjLaser::setBulletSub(this, b, &a, 25000.0);
    if ( setBulletSubRet2 > 0 )
    {
      vec3 = b;
      v17 = setBulletSubRet2;
      do
      {
        PSVECScale(vec3, vec3, 50000.0);
        PSVECAdd(&src, vec3, &pPos2);
        plWepHitCheck2Ret += PlWepHitCheck2(player, &src, &pPos2, WEP_NEW_WEAPON_SC, 0, 6000.0);
        cObjLaser_traceBeam_502670(src.x, src.y, src.z, pPos2.x, pPos2.y, pPos2.z, 0xFFu, 0xFFu, 0xFFu, 0xFFu);
        ++vec3;
        --v17;
      }
      while ( v17 );
      v11 = v19;
    }
    dst.x = -1000.0;
    dst.y = 0.0;
    dst.z = 0.0;
    PSMTXMultVecSR((const float (*)[4])v11, &dst, &dst);
    pAng.x = 0.0;
    atan2fRet = atan2f(dst.z, dst.x);
    pAng.y = LIMIT_ANGLE(atan2fRet);
    pAng.z = 0.0;
    scale = -pAng.y;
    PSMTXRotRad(m, 0x79, scale);
    PSMTXMultVecSR(m, &dst, &dst);
    atan2fRet2 = atan2f(dst.z, dst.y);
    scalea = -atan2fRet2;
    pAng.x = LIMIT_ANGLE(scalea);
    EstSet_0(this, 0xFFFFFFFF, &src, &pAng, 0x57u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x57u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pos.x = -300.0;
    pos.y = 0.0;
    pos.z = 0.0;
    PSMTXMultVec((const float (*)[4])v11, &pos, &pos);
    SndCall(2u, 0, &pos, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    game = pG;
    pG->SeInfo_4F3C.pos_0.x = src.x;
    game->SeInfo_4F3C.pos_0.y = src.y;
    z = src.z;
  }
  else
  {
    pPL->laser_type_804 = LASER_LOW;
    PartsPtr = cModel::getPartsPtr(this, 8);
    a.x = 800.0;
    a.y = 0.0;
    a.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &a, &a);
    childParts = this->childParts_F4;
    src.x = -3000.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(childParts->mat_C, &src, &src);
    memset(b, 0, sizeof(b));
    setBulletSubRet = cObjLaser::setBulletSub(this, b, &src, 3300.0);
    if ( setBulletSubRet > 0 )
    {
      vec2 = b;
      v16 = setBulletSubRet;
      do
      {
        PSVECScale(vec2, vec2, 6600.0);
        PSVECAdd(&a, vec2, &ab);
        plWepHitCheck2Ret += PlWepHitCheck2(player, &a, &ab, WEP_NEW_WEAPON_SC, 0, 6000.0);
        ++vec2;
        --v16;
      }
      while ( v16 );
    }
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x57u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    childParts2 = this->childParts_F4;
    dst.x = -300.0;
    dst.y = 0.0;
    dst.z = 0.0;
    PSMTXMultVec(childParts2->mat_C, &dst, &dst);
    SndCall(2u, 2u, &dst, 0, 0, 0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    game = pG;
    pG->SeInfo_4F3C.pos_0.x = dst.x;
    game->SeInfo_4F3C.pos_0.y = dst.y;
    z = dst.z;
  }
  game->SeInfo_4F3C.pos_0.z = z;
  pG->SeInfo_4F3C.type_C = 1;
  if ( plWepHitCheck2Ret > 0 )
  {
    ++pG->c_hit_cnt_846C;
    ++pG->g_hit_cnt_8470;
  }
  ++pG->c_shot_cnt_8474;
  ++pG->g_shot_cnt_8478;
}

//======================================================================
// cObjLaser::cObjLaser_0
// FO: 0x005035F0 | RVA: 0x005041F0 | VA: 0x009041F0 | address: VERIFIED
// 1.1.0 FO: 0x00504860 | RVA: 0x00505460 | VA: 0x00905460 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLaser *cObjLaser::cObjLaser_0(cObjLaser *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjLaser::`vftable';
  this->LaserBeforeTimerNow_374 = 0.0;
  this->LaserChargeTimerNow_37C = 0.0;
  return this;
}

//======================================================================
// cObjLaser::cObjLaser_dtor_0
// FO: 0x00503620 | RVA: 0x00504220 | VA: 0x00904220 | address: VERIFIED
// 1.1.0 FO: 0x00504890 | RVA: 0x00505490 | VA: 0x00905490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::cObjLaser_dtor_0(cObjLaser *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjLaser::moveFire
// FO: 0x00503640 | RVA: 0x00504240 | VA: 0x00904240 | address: VERIFIED
// 1.1.0 FO: 0x005048B0 | RVA: 0x005054B0 | VA: 0x009054B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLaser::moveFire(cObjLaser *this)
{
  uint32_t id2;
  cParts *PartsPtr;
  cParts *part;
  uint32_t *pWep;
  float start_seq_frame;

  if ( !this->r_no_1_353 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xAu, pPL);
    id2 = this->field_370;
    if ( id2 )
    {
      SndStop(id2, 2);
      this->field_370 = 0;
    }
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    cModel::getPartsPtr(this, 1)->pParent_6C = PartsPtr;
    part = cModel::getPartsPtr(this, 1);
    part->pos_94.x = 0.0;
    part->pos_94.y = 0.0;
    part->pos_94.z = 0.0;
    part->ang_A0.x = 0.0;
    part->ang_A0.y = 0.0;
    part->ang_A0.z = 0.0;
    cObjLaser::setBullet(this);
    pWep = pG->pWep_44;
    start_seq_frame = 0.0;
    if ( (this->etcflag_355 & 4) != 0 )
    {
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pWep + pWep[0x22]),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    else
    {
      MotionSetCore(
        this,
        &this->Motion_1D8,
        (uint16_t *)((char *)pWep + pWep[0x26]),
        0,
        5u,
        (MOTION_FLAGS_mb)0,
        start_seq_frame,
        0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    this->etcflag_355 &= 0xE1u;
    this->LaserChargeTimerNow_37C = 0.0;
    this->LaserBeforeTimerNow_374 = 0.0;
    ++this->r_no_1_353;
  }
  if ( MotionGetState(this) )
    *(uint16_t *)&this->r_no_0_352 = 0;
}

//======================================================================
// cObjLaser::cObjLaser
// FO: 0x00503800 | RVA: 0x00504400 | VA: 0x00904400 | address: VERIFIED
// 1.1.0 FO: 0x00504A70 | RVA: 0x00505670 | VA: 0x00905670 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cObjLaser *cObjLaser::cObjLaser(cObjLaser *objLaser)
{
  if ( !objLaser )
    return 0;
  cObjWep::cObjWep(objLaser);
  objLaser->__vftable = &cObjLaser::`vftable';
  objLaser->LaserBeforeTimerNow_374 = 0.0;
  objLaser->LaserChargeTimerNow_37C = 0.0;
  return objLaser;
}

//======================================================================
// cObjLaser::cObjLaser_dtor
// FO: 0x00503850 | RVA: 0x00504450 | VA: 0x00904450 | address: VERIFIED
// 1.1.0 FO: 0x00504AC0 | RVA: 0x005056C0 | VA: 0x009056C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLaser *cObjLaser::cObjLaser_dtor(cObjLaser *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// ObjLaser_init
// FO: 0x00503870 | RVA: 0x00504470 | VA: 0x00904470 | address: VERIFIED
// 1.1.0 FO: 0x00504AE0 | RVA: 0x005056E0 | VA: 0x009056E0 | code: same
// address taken by: prologPl_wep51
//======================================================================
void ObjLaser_init(cObj *pObj)
{
  if ( pObj )
  {
    cObjWep::cObjWep((cObjWep *)pObj);
    pObj->__vftable = &cObjLaser::`vftable';
    pObj[1].l_mat_3C[0][3] = 0.0;
    pObj[1].l_mat_3C[1][1] = 0.0;
  }
}

