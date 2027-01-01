// game/objRocket.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x002634D0 .. 0x00337980

#include "bio4.h"

// ---- Globals used only by this file ----
float blastDmWidth_1047 = 8000.0; // weak | EXE VA 0x00C17900 (1.1.0: 0x00C1B118) VERIFIED
Vec pos0_1078 = { -136.0, -30.719999, 118.85 }; // EXE VA 0x00C17940 (1.1.0: 0x00C1B158) LIKELY
Vec ang0_1079; // EXE VA 0x00C75B9C (1.1.0: 0x00C7941C) LIKELY
int dword_87942C; // weak | EXE VA 0x00C75BAC (1.1.0: 0x00C7942C) VERIFIED

//======================================================================
// cObjRocket::cObjRocket_0
// FO: 0x002634D0 | RVA: 0x002640D0 | VA: 0x006640D0 | address: VERIFIED
// 1.1.0 FO: 0x00263740 | RVA: 0x00264340 | VA: 0x00664340 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRocket *cObjRocket::cObjRocket_0(cObjRocket *this)
{
  cModel::cModel(this);
  this->be_flag_4 |= 0x21u;
  this->kindid_12E = 1;
  this->__vftable = &cObjRocket::`vftable';
  return this;
}

//======================================================================
// cObjRocket::cObjRocket_dtor_0
// FO: 0x00263500 | RVA: 0x00264100 | VA: 0x00664100 | address: VERIFIED
// 1.1.0 FO: 0x00263770 | RVA: 0x00264370 | VA: 0x00664370 | code: same
// GameCube name: cObjRocket::~cObjRocket
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRocket::cObjRocket_dtor_0(cObjRocket *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjRocket::cObjRocket_dtor
// FO: 0x00263520 | RVA: 0x00264120 | VA: 0x00664120 | address: VERIFIED
// 1.1.0 FO: 0x00263790 | RVA: 0x00264390 | VA: 0x00664390 | code: same
// GameCube name: cObjRocket::~cObjRocket
// called by: nobody found
// call: __thiscall
//======================================================================
cObjRocket *cObjRocket::cObjRocket_dtor(cObjRocket *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cModel_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// sub_336C30
// FO: 0x00336030 | RVA: 0x00336C30 | VA: 0x00736C30 | address: VERIFIED
// 1.1.0 FO: 0x00336F20 | RVA: 0x00337B20 | VA: 0x00737B20 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_336C30(int this, char a2)
{
  *(uint8_t *)(this + 0x352) = a2;
  *(uint8_t *)(this + 0x353) = 0;
  return a2;
}

//======================================================================
// cObjRocket::init
// FO: 0x00336050 | RVA: 0x00336C50 | VA: 0x00736C50 | address: VERIFIED
// 1.1.0 FO: 0x00336F40 | RVA: 0x00337B40 | VA: 0x00737B40 | code: same
// called by: cObjLauncher::loadRocket
// call: __thiscall
//======================================================================
void cObjRocket::init(cObjRocket *this)
{
  cModelInfo *modelInfo;
  Vec vec2;
  Vec vec3;

  modelInfo = cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x70]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x71]);
  if ( modelInfo )
  {
    if ( pG->weapon_type_4FC1 == 1 )
      modelInfo->color_8C = (GXColor)0xFF8078FF;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 500.0;
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    this->type_101 = 0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjRocket::init() failed.");
  }
}

//======================================================================
// cObjRocket::move
// FO: 0x00336150 | RVA: 0x00336D50 | VA: 0x00736D50 | address: VERIFIED
// 1.1.0 FO: 0x00337040 | RVA: 0x00337C40 | VA: 0x00737C40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRocket::move(cObjRocket *this)
{
  float y;
  float z;
  Vec *p_pos;
  AtEffInfo *EffInfo;
  EST_ID r_id;
  uint32_t r_type;
  double v8;
  GLOBAL_WK *game;
  EAT_EFFECT_TYPE EffectType;
  AtEffInfo *effInfo;
  GLOBAL_WK *game2;
  double Seq_frame;
  cObjWep *pWep;
  UNIT_BE_FLAG be_flag;
  float scale;
  float Ret;
  uint32_t rgba;
  Vec vec2;
  Vec b;
  Vec pCross;
  Vec src;
  Vec a;
  Vec pos1;
  Vec pos0;

  if ( !this->r_no_0_FC )
  {
    pWep = pPL->Wep_7D8->m_pWep_34;
    if ( pWep && (be_flag = pWep->be_flag_4, (be_flag & 2) != 0) && be_flag )
      this->be_flag_4 |= 2u;
    else
      this->be_flag_4 &= ~2u;
    this->matUpdate(this);
    return;
  }
  if ( this->r_no_0_FC != 1 )
  {
    if ( this->r_no_0_FC == 2 )
    {
      cObjMgr::destroy(&ObjMgr, this);
      this->r_no_0_FC = 3;
    }
    return;
  }
  y = this->pos_94.y;
  z = this->pos_94.z;
  p_pos = &this->pos_94;
  this->oldPos_32C.x = this->pos_94.x;
  this->oldPos_32C.y = y;
  this->oldPos_32C.z = z;
  cModel::motionMove(this);
  if ( GetWaterHeight(&this->pos_94, &Ret) && Ret >= (double)this->pos_94.y )
  {
    this->pos_94.y = Ret;
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    r_id = EffInfo->r_id;
    r_type = EffInfo->r_type;
    rgba = (uint32_t)EffInfo;
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, r_type, r_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    if ( !*(uint32_t *)(rgba + 0x3C) && *(uint32_t *)(rgba + 0x40) == 0x15 )
    {
      pos0.x = p_pos->x;
      pos0.y = this->pos_94.y - 300.0;
      pos0.z = this->pos_94.z;
      pos1.x = p_pos->x;
      pos1.y = this->pos_94.y + 300.0;
      pos1.z = this->pos_94.z;
      if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, &pCross, &src, (SAT_TYPE)0, 0) || src.y > 0.8999999761581421 )
        EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x28u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    AddWaterPower(&this->pos_94, 1.0);
    SndCall(1u, 0x17u, &this->pos_94, 0, 0, 0);
LABEL_25:
    PlWepHitCheck2(0, &this->oldPos_32C, &this->pos_94, 0x12u, 0, blastDmWidth_1047);
    goto LABEL_26;
  }
  if ( PlWepHitCheck2(0, &this->oldPos_32C, &this->pos_94, WEP_ROCKET_LAUNCHER_SPECIAL, 1u, 3000.0) )
  {
    v8 = blastDmWidth_1047;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    game = pG;
    pG->SeInfo_4F3C.pos_0.x = p_pos->x;
    game->SeInfo_4F3C.pos_0.y = this->pos_94.y;
    scale = v8;
    game->SeInfo_4F3C.pos_0.z = this->pos_94.z;
    pG->SeInfo_4F3C.type_C = 1;
    PlWepHitCheck2(0, &this->oldPos_32C, &this->pos_94, 0x12u, 0, scale);
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x27u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
    SndCall(1u, 0x14u, &this->pos_94, 0, 0, 0);
LABEL_26:
    this->r_no_0_FC = 2;
    goto LABEL_27;
  }
  rgba = cSatMgr::hitCheck(&EatMgr, &this->oldPos_32C, &this->pos_94, &a, &src, (SAT_TYPE)0, 0);
  if ( rgba )
  {
    PSVECScale(&src, &b, 0.0);
    b.y = 0.0;
    PSVECAdd(&a, &b, &a);
    EffectType = EatGetEffectType(rgba);
    effInfo = cEatMgr::getEffInfo(&EatMgr, EffectType);
    rgba = (uint32_t)effInfo;
    if ( effInfo && src.y > 0.8999999761581421 )
    {
      EstSet_0(0, 0xFFFFFFFF, &a, 0, effInfo->r_type, effInfo->r_id, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      if ( !*(uint32_t *)(rgba + 0x3C) && *(uint32_t *)(rgba + 0x40) == 0x15 )
      {
        pos1.x = p_pos->x;
        pos1.y = this->pos_94.y - 300.0;
        pos1.z = this->pos_94.z;
        pos0.x = p_pos->x;
        pos0.y = this->pos_94.y + 300.0;
        pos0.z = this->pos_94.z;
        if ( !cSatMgr::hitCheck(&EatMgr, &pos1, &pos0, &vec2, &pCross, (SAT_TYPE)0, 0) || pCross.y > 0.8999999761581421 )
          EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x28u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &a, 0, 0, 0x27u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, &a, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    game2 = pG;
    pG->SeInfo_4F3C.pos_0.x = p_pos->x;
    game2->SeInfo_4F3C.pos_0.y = this->pos_94.y;
    game2->SeInfo_4F3C.pos_0.z = this->pos_94.z;
    pG->SeInfo_4F3C.type_C = 1;
    SndCall(1u, 0x14u, &this->pos_94, 0, 0, 0);
    goto LABEL_25;
  }
LABEL_27:
  Seq_frame = this->Motion_1D8.Seq_frame_B8;
  rgba = this->Motion_1D8.Seq_frame_num_BC - 1;
  if ( (double)(int)rgba <= Seq_frame )
    this->r_no_0_FC = 2;
  if ( --this->endTimer_338 < 0 )
    this->r_no_0_FC = 2;
}

//======================================================================
// cObjRocket::fire
// FO: 0x00336730 | RVA: 0x00337330 | VA: 0x00737330 | address: VERIFIED
// 1.1.0 FO: 0x00337620 | RVA: 0x00338220 | VA: 0x00738220 | code: same
// called by: cObjLauncher::launch
// call: __thiscall
//======================================================================
void cObjRocket::fire(cObjRocket *this)
{
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x74]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionMove(this, 0);
  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0, 0x29u, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
  this->endTimer_338 = 0x12C;
  this->type_101 = 1;
  this->r_no_0_FC = 1;
}

//======================================================================
// cObjRocket::beginEvent
// FO: 0x003367C0 | RVA: 0x003373C0 | VA: 0x007373C0 | address: VERIFIED
// 1.1.0 FO: 0x003376B0 | RVA: 0x003382B0 | VA: 0x007382B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjRocket::beginEvent(cObjRocket *this, uint32_t flag)
{
  if ( this->r_no_0_FC )
    cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cObjLauncher::ckBoss
// FO: 0x003367E0 | RVA: 0x003373E0 | VA: 0x007373E0 | address: VERIFIED
// 1.1.0 FO: 0x003376D0 | RVA: 0x003382D0 | VA: 0x007382D0 | code: same
// called by: cObjLauncher::moveFire
// call: __thiscall
//======================================================================
bool cObjLauncher::ckBoss(cObjLauncher *this)
{
  cEm *pBoss;
  double v4;
  DWORD *p_flagsRoom;
  float mukuRet;
  float v7;
  Vec a;
  Vec b;

  pBoss = pPL->m_pBoss_794;
  if ( pG->weapon_type_4FC1 != 1 || !pBoss || pBoss->hp_324 <= 0 )
    return 0;
  mukuRet = Muku(&pPL->pos_94, &pBoss->pos_94, pPL->ang_A0.y, 6.2831855);
  v4 = mukuRet;
  if ( mukuRet < 0.0 )
    v4 = -v4;
  v7 = v4;
  if ( v7 > 0.52359879 )
    return 0;
  cModel::partsWorldCalc(this);
  cObjWep::getMarkerPos(this, &b, &a);
  PSVECSubtract(&a, &b, &b);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  KeyStop(0xF12000EFCF1000uLL);
  p_flagsRoom = &pG->Flags_ROOM_0_174[pPL->m_pBossRmf_798 >> 5];
  *p_flagsRoom |= 0x80000000 >> (pPL->m_pBossRmf_798 & 0x1F);
  return 1;
}

//======================================================================
// cObjLauncher::gripBack
// FO: 0x00336950 | RVA: 0x00337550 | VA: 0x00737550 | address: VERIFIED
// 1.1.0 FO: 0x00337840 | RVA: 0x00338440 | VA: 0x00738440 | code: same
// called by: knife_r3_ready10, wep13_r3_down30, wep13_r3_ready00
// call: __thiscall
//======================================================================
void cObjLauncher::gripBack(cObjLauncher *this)
{
  this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 2);
  cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
}

//======================================================================
// cObjLauncher::keyKamae
// FO: 0x003369A0 | RVA: 0x003375A0 | VA: 0x007375A0 | address: VERIFIED
// 1.1.0 FO: 0x00337890 | RVA: 0x00338490 | VA: 0x00738490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cObjLauncher::keyKamae(cObjLauncher *this)
{
  return (Key.btn_on_18.lo & 0x10) != 0 && cItemMgr::bulletNum(&ItemMgr);
}

//======================================================================
// cFlag_cObjLauncher::FLAG_::on
// FO: 0x003369D0 | RVA: 0x003375D0 | VA: 0x007375D0 | address: VERIFIED
// 1.1.0 FO: 0x003378C0 | RVA: 0x003384C0 | VA: 0x007384C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cObjLauncher::FLAG_::on(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// cFlag_cObjLauncher::FLAG_::off
// FO: 0x003369F0 | RVA: 0x003375F0 | VA: 0x007375F0 | address: VERIFIED
// 1.1.0 FO: 0x003378E0 | RVA: 0x003384E0 | VA: 0x007384E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *cFlag_cObjLauncher::FLAG_::off(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// cFlag_cObjLauncher::FLAG_::check
// FO: 0x00336A20 | RVA: 0x00337620 | VA: 0x00737620 | address: VERIFIED
// 1.1.0 FO: 0x00337910 | RVA: 0x00338510 | VA: 0x00738510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cFlag_cObjLauncher::FLAG_::check(uint32_t *this, uint32_t a2)
{
  if ( a2 < 0x20 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// cFlag_cObjLauncher::FLAG_::reset
// FO: 0x00336A50 | RVA: 0x00337650 | VA: 0x00737650 | address: VERIFIED
// 1.1.0 FO: 0x00337940 | RVA: 0x00338540 | VA: 0x00738540 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cFlag_cObjLauncher::FLAG_::reset(int this)
{
  *(uint32_t *)this = 0;
}

//======================================================================
// cObjLauncher::cObjLauncher_dtor_1
// FO: 0x00336A60 | RVA: 0x00337660 | VA: 0x00737660 | address: VERIFIED
// 1.1.0 FO: 0x00337950 | RVA: 0x00338550 | VA: 0x00738550 | code: same
// GameCube name: cObjLauncher::~cObjLauncher
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::cObjLauncher_dtor_1(cObjLauncher *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cObjLauncher::cObjLauncher_dtor_0
// FO: 0x00336A80 | RVA: 0x00337680 | VA: 0x00737680 | address: VERIFIED
// 1.1.0 FO: 0x00337970 | RVA: 0x00338570 | VA: 0x00738570 | code: same
// GameCube name: cObjLauncher::~cObjLauncher
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLauncher *cObjLauncher::cObjLauncher_dtor_0(cObjLauncher *this)
{
  cObjLauncher *result;
  uint8_t DieTimelag;
  void (__thiscall *destroy)(cManager_cObj_ *__hidden, cObj *); // edx

  result = (cObjLauncher *)this->pRocket_38C;
  this->__vftable = &cObjLauncher::`vftable';
  if ( result )
  {
    DieTimelag = ObjMgr.m_DieTimelag_10;
    destroy = ObjMgr.destroy;
    ObjMgr.m_DieTimelag_10 = 0;
    result = (cObjLauncher *)((int (__thiscall *)(cObjMgr *, cObjLauncher *))destroy)(&ObjMgr, result);
    ObjMgr.m_DieTimelag_10 = DieTimelag;
  }
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return result;
}

//======================================================================
// cObjLauncher::setNoSuspend
// FO: 0x00336B60 | RVA: 0x00337760 | VA: 0x00737760 | address: VERIFIED
// 1.1.0 FO: 0x00337A50 | RVA: 0x00338650 | VA: 0x00738650 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::setNoSuspend(cObjLauncher *this, BOOL onoff)
{
  cObjRocket *pRocket;

  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  pRocket = this->pRocket_38C;
  if ( pRocket )
    pRocket->setNoSuspend(pRocket, onoff);
}

//======================================================================
// cObjLauncher::launch
// FO: 0x00336BA0 | RVA: 0x003377A0 | VA: 0x007377A0 | address: VERIFIED
// 1.1.0 FO: 0x00337A90 | RVA: 0x00338690 | VA: 0x00738690 | code: same
// called by: cObjLauncher::moveFire
// call: __thiscall
//======================================================================
void cObjLauncher::launch(cObjLauncher *this)
{
  Vec *p_lpos;
  float atan2fRet;
  Vec a_b;

  p_lpos = &this->lpos_374;
  PSVECSubtract(&this->hpos_380, &this->lpos_374, &a_b);
  this->pRocket_38C->ang_A0.x = -VecElevation(&a_b);
  atan2fRet = atan2f(a_b.z, a_b.x);
  this->pRocket_38C->ang_A0.y = atan2fRet;
  this->pRocket_38C->ang_A0.z = 0.0;
  this->pRocket_38C->pos_94 = *p_lpos;
  this->pRocket_38C->childParts_F4->pParent_6C = this->pRocket_38C;
  this->pRocket_38C->be_flag_4 |= 2u;
  cObjRocket::fire(this->pRocket_38C);
  this->pRocket_38C = 0;
  this->flg_370 |= 1u;
  EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x4Au, 0, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
  SndCall(2u, 0, &this->pos_94, 0, 0, 0);
  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
}

//======================================================================
// cObjLauncher::grip
// FO: 0x00336D00 | RVA: 0x00337900 | VA: 0x00737900 | address: VERIFIED
// 1.1.0 FO: 0x00337BF0 | RVA: 0x003387F0 | VA: 0x007387F0 | code: same
// called by: R332RocketShootEnd, R332RocketShootMain, R356RocketShootEnd, R356RocketShootMain, knife_r3_down10, wep13_r2_ready, wep13_r2_set, wep13_r3_down10 (+3 more)
// call: __thiscall
//======================================================================
void cObjLauncher::grip(cObjLauncher *this, bool onoff)
{
  uint32_t *pWep;
  uint32_t v4;

  if ( pG->weapon_type_4FC1 == 2 )
  {
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
    pWep = pG->pWep_44;
    v4 = pWep[0x1D];
  }
  else
  {
    if ( onoff )
    {
      this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
      cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1D]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
      return;
    }
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 2);
    pWep = pG->pWep_44;
    v4 = pWep[0x1F];
  }
  cModel::motionSet(this, (uint16_t *)((char *)pWep + v4), 0, 0, (MOTION_FLAGS_mb)1u, 0);
}

//======================================================================
// cObjLauncher::setMotion
// FO: 0x00336DD0 | RVA: 0x003379D0 | VA: 0x007379D0 | address: VERIFIED
// 1.1.0 FO: 0x00337CC0 | RVA: 0x003388C0 | VA: 0x007388C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::setMotion(cObjLauncher *this, cPlayer *pEm)
{
  uint32_t *pWep;
  uint32_t v4;

  *pEm->m_MotTbl_46C = (uint32_t)pG->pWep_44 + pG->pWep_44[8];
  pEm->m_MotTbl_46C[2] = (uint32_t)pG->pWep_44 + pG->pWep_44[9];
  pEm->m_MotTbl_46C[6] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xB];
  pEm->m_MotTbl_46C[8] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xA];
  pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xC];
  pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xD];
  pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pWep_44 + pG->pWep_44[0xE];
  pEm->m_MotTbl_46C[1] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x21];
  pEm->m_MotTbl_46C[3] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x22];
  pEm->m_MotTbl_46C[7] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x24];
  pEm->m_MotTbl_46C[9] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x23];
  pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x25];
  pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x26];
  pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x27];
  pEm->m_MotTbl_46C[0x3D] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x5D];
  if ( pG->weapon_type_4FC1 == 2 )
  {
    if ( this->childParts_F4->cObjWep::cObj::cModel::pParent_6C == cModel::getPartsPtr(pPL, 2) )
    {
      this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 2);
      pWep = pG->pWep_44;
      v4 = pWep[0x1F];
    }
    else
    {
      if ( pG->weapon_type_4FC1 == 2 )
      {
        this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
        cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1D]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
        goto LABEL_9;
      }
      this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
      pWep = pG->pWep_44;
      v4 = pWep[0x1D];
    }
    cModel::motionSet(this, (uint16_t *)((char *)pWep + v4), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    goto LABEL_9;
  }
  pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2A];
  pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2B];
  pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2C];
  pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2D];
  pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x28];
  pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x29];
LABEL_9:
  pEm->m_MotTbl_46C[0x55] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1A];
  pEm->m_MotTbl_46C[0x59] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x2E];
  pEm->m_MotTbl_46C[0x5B] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1B];
  pEm->m_MotTbl_46C[0x57] = (uint32_t)pG->pWep_44 + pG->pWep_44[0x1C];
  this->setHand(this);
}

//======================================================================
// cManager_cObj_::destroyNow
// FO: 0x003371E0 | RVA: 0x00337DE0 | VA: 0x00737DE0 | address: VERIFIED
// 1.1.0 FO: 0x003380D0 | RVA: 0x00338CD0 | VA: 0x00738CD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cManager_cObj_ *cManager_cObj_::destroyNow(cManager_cObj_ *this)
{
  this->__vftable = 0;
  return this;
}

//======================================================================
// cObjLauncher::cObjLauncher
// FO: 0x003371F0 | RVA: 0x00337DF0 | VA: 0x00737DF0 | address: VERIFIED
// 1.1.0 FO: 0x003380E0 | RVA: 0x00338CE0 | VA: 0x00738CE0 | code: same
// called by: cManager_newObjLauncher_2634A0, cObjMgr::construct
// call: __thiscall
//======================================================================
cObjLauncher *cObjLauncher::cObjLauncher(cObjLauncher *this)
{
  cObjWep::cObjWep(this);
  this->__vftable = &cObjLauncher::`vftable';
  this->flg_370 = 0;
  this->pRocket_38C = 0;
  return this;
}

//======================================================================
// cObjLauncher::cObjLauncher_dtor
// FO: 0x00337220 | RVA: 0x00337E20 | VA: 0x00737E20 | address: VERIFIED
// 1.1.0 FO: 0x00338110 | RVA: 0x00338D10 | VA: 0x00738D10 | code: same
// GameCube name: cObjLauncher::~cObjLauncher
// called by: nobody found
// call: __thiscall
//======================================================================
cObjLauncher *cObjLauncher::cObjLauncher_dtor(cObjLauncher *this, int a2)
{
  cObjRocket *pRocket;
  uint8_t DieTimelag;
  void (__thiscall *destroy)(cManager_cObj_ *__hidden, cObj *); // edx

  pRocket = this->pRocket_38C;
  this->__vftable = &cObjLauncher::`vftable';
  if ( pRocket )
  {
    DieTimelag = ObjMgr.m_DieTimelag_10;
    destroy = ObjMgr.destroy;
    ObjMgr.m_DieTimelag_10 = 0;
    destroy(&ObjMgr, pRocket);
    ObjMgr.m_DieTimelag_10 = DieTimelag;
  }
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cObjWep_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cObjLauncher::loadRocket
// FO: 0x00337280 | RVA: 0x00337E80 | VA: 0x00737E80 | address: VERIFIED
// 1.1.0 FO: 0x00338170 | RVA: 0x00338D70 | VA: 0x00738D70 | code: same
// called by: cObjLauncher::init, cObjLauncher::moveFire, cObjLauncher::setHand
// call: __thiscall
//======================================================================
void cObjLauncher::loadRocket(cObjLauncher *this)
{
  cObjRocket *Back;
  cParts *PartsPtr;

  if ( !this->pRocket_38C )
  {
    Back = (cObjRocket *)cManager_cObj_::createBack(&ObjMgr, 0x22);
    this->pRocket_38C = Back;
    cObjRocket::init(Back);
    if ( (dword_87942C & 1) == 0 )
    {
      dword_87942C |= 1u;
      ang0_1079.x = 1.5707964;
      ang0_1079.y = 0.0;
      ang0_1079.z = -1.5707964;
    }
    PartsPtr = cModel::getPartsPtr(this, 0);
    cModel::setParent(this->pRocket_38C, PartsPtr, &pos0_1078, &ang0_1079);
    this->pRocket_38C->move(this->pRocket_38C);
  }
}

//======================================================================
// cObjLauncher::moveFire
// FO: 0x00337330 | RVA: 0x00337F30 | VA: 0x00737F30 | address: VERIFIED
// 1.1.0 FO: 0x00338220 | RVA: 0x00338E20 | VA: 0x00738E20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::moveFire(cObjLauncher *this)
{
  if ( this->r_no_1_353 )
  {
    if ( MotionGetState(this) )
      *(uint16_t *)&this->r_no_0_352 = 0;
  }
  else if ( this->pRocket_38C )
  {
    if ( !cObjLauncher::ckBoss(this) )
    {
      cObjLauncher::launch(this);
      if ( pG->weapon_type_4FC1 == 2 )
        cObjLauncher::loadRocket(this);
    }
    this->r_no_1_353 = 1;
  }
}

//======================================================================
// cObjLauncher::drop
// FO: 0x003373B0 | RVA: 0x00337FB0 | VA: 0x00737FB0 | address: VERIFIED
// 1.1.0 FO: 0x003382A0 | RVA: 0x00338EA0 | VA: 0x00738EA0 | code: same
// called by: R332RocketShootEnd, R356RocketShootEnd, cObjLauncher::interrupt, cObjLauncher::moveDrop
// call: __thiscall
//======================================================================
void cObjLauncher::drop(cObjLauncher *this, bool se)
{
  cObj *Back;
  cParts *childParts;
  float x;
  float y;
  float z;
  double pos_y;
  uint32_t hitCheckRet;
  float v10;
  float v11;
  float v12;
  Vec pCross;
  Vec pos0;
  Vec pos1;

  Back = cManager_cObj_::createBack(&ObjMgr, 35);
  if ( Back )
  {
    Back->__vftable[2].endEvent(Back, (uint32_t)pPL);
    cObjWep::parentRelease((cObjWep *)Back);
    childParts = Back->childParts_F4;
    Back->Motion_1D8.fcvDataPtr_0 = 0;
    childParts->ang_A0.x = 0.0;
    Back->childParts_F4->ang_A0.y = 0.0;
    Back->childParts_F4->ang_A0.z = 0.0;
    x = Back->pos_94.x;
    y = Back->pos_94.y;
    z = Back->pos_94.z;
    pos1.x = x;
    pos_y = Back->pos_94.y;
    pos0.x = x;
    pos0.y = y;
    pos1.y = pos_y - 10000.0;
    pos1.z = Back->pos_94.z;
    pos0.z = z;
    HIWORD(Back[1].mat_C[1][2]) = 0x206;
    hitCheckRet = cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, &pCross, 0, (SAT_TYPE)0, 0);
    if ( (hitCheckRet & 0x1000000) == 0 || (hitCheckRet & 0x40) != 0 )
    {
      cObjMgr::destroy(&ObjMgr, Back);
    }
    else
    {
      v10 = pCross.y;
      v11 = pCross.z;
      Back->pos_94.x = pCross.x;
      Back->pos_94.y = v10;
      Back->pos_94.z = v11;
      Back->pos_94.y = Back->pos_94.y + 100.0;
      Back->ang_A0.z = 0.0;
      Back->ang_A0.x = 0.0;
      v12 = pPL->ang_A0.y + 1.570796370506287;
      Back->ang_A0.y = LIMIT_ANGLE(v12);
      if ( se )
        SndCall(2u, 3u, &Back->childParts_F4->cModel::world_70, 0, 0, 0);
    }
  }
  this->flg_370 &= ~1u;
  cObjWep::setDisp(this, 0, 0);
}

//======================================================================
// cObjLauncher::interrupt
// FO: 0x003375C0 | RVA: 0x003381C0 | VA: 0x007381C0 | address: VERIFIED
// 1.1.0 FO: 0x003384B0 | RVA: 0x003390B0 | VA: 0x007390B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::interrupt(cObjLauncher *this)
{
  cObjWep::interrupt(this);
  if ( pG->weapon_type_4FC1 == 2 )
  {
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
    cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1D]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  else if ( (this->flg_370 & 1) != 0 )
  {
    cObjLauncher::drop(this, 1);
  }
  else
  {
    this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 2);
    cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  }
}

//======================================================================
// cObjLauncher::setHand
// FO: 0x00337680 | RVA: 0x00338280 | VA: 0x00738280 | address: VERIFIED
// 1.1.0 FO: 0x00338570 | RVA: 0x00339170 | VA: 0x00739170 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::setHand(cObjLauncher *this)
{
  cPlayer *player;

  player = pPL;
  if ( (pPL->stat_468 & 0x400) != 0 )
  {
    cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pOption_50 + pG->pOption_50[0x12]);
    player->setRightHand(player, 1);
    player->setLeftHand(player, 0);
    cObjWep::setDisp(this, 0, 0);
  }
  else
  {
    cPlBody::initWepHand(pPL->Body_7E4, (uint32_t)pG->pWep_44 + pG->pWep_44[7]);
    player->setRightHand(player, 1);
    player->setLeftHand(player, 4);
    cObjWep::setDisp(this, 0, 1);
    cObjLauncher::loadRocket(this);
  }
}

//======================================================================
// cObjLauncher::init
// FO: 0x00337740 | RVA: 0x00338340 | VA: 0x00738340 | address: VERIFIED
// 1.1.0 FO: 0x00338630 | RVA: 0x00339230 | VA: 0x00739230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::init(cObjLauncher *this, cModel *pMod)
{
  cModelInfo *modelInfo;
  uint32_t *pWep;
  uint32_t *pWep2;
  uint32_t v6;
  Vec vec2;
  Vec vec3;

  this->itemId_350 = 0x35;
  modelInfo = cModel::modelInit(
         this,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x76]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0x75]);
  if ( modelInfo )
  {
    if ( pG->weapon_type_4FC1 == 1 )
      modelInfo->color_8C = (GXColor)0xFFE0D0A0;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 500.0;
    this->atari_2B4.m_flag_1A &= 0xFCFFu;
    vec3.y = 0.0;
    vec3.z = 0.0;
    cLightInfo::init2(&this->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
    if ( pG->weapon_type_4FC1 == 2 )
    {
      this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 0xA);
      cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1D]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    }
    else
    {
      this->childParts_F4->cObjWep::cObj::cModel::pParent_6C = cModel::getPartsPtr(pPL, 2);
      cModel::motionSet(this, (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x1F]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    }
    this->m_pParent_34C = pMod;
    pWep = pG->pWep_44;
    if ( pG->weapon_type_4FC1 == 2 )
    {
      this->motionDataBackup_32C = (uint16_t *)((char *)pWep + pWep[0x1D]);
      pWep2 = pG->pWep_44;
      v6 = pWep2[0x1D];
    }
    else
    {
      this->motionDataBackup_32C = (uint16_t *)((char *)pWep + pWep[0x1E]);
      pWep2 = pG->pWep_44;
      v6 = pWep2[0x1E];
    }
    this->motionData_330 = (uint16_t *)((char *)pWep2 + v6);
    cObjWep::resetMotion(this);
    this->field_390 = 900;
    if ( cItemMgr::bulletNum(&ItemMgr) )
      cObjLauncher::loadRocket(this);
    if ( !cObjWep::bulletNum(this) )
      pPL->stat_468 |= 0x400u;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "cObjLauncher::init() modelInit() failed.");
  }
}

//======================================================================
// cObjLauncher::moveDrop
// FO: 0x00337980 | RVA: 0x00338580 | VA: 0x00738580 | address: VERIFIED
// 1.1.0 FO: 0x00338870 | RVA: 0x00339470 | VA: 0x00739470 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjLauncher::moveDrop(cObjLauncher *this)
{
  if ( this->r_no_1_353 )
  {
    if ( this->r_no_1_353 == 2 && --this->field_390 <= 0 )
      cObjMgr::destroy(&ObjMgr, this);
  }
  else
  {
    cObjLauncher::drop(this, 1);
    this->r_no_1_353 = 1;
  }
}

