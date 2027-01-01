// game/pl_leon.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00352C20 .. 0x006FE170

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81BA78 = 1.5707964; // weak | EXE VA 0x00C18260 (1.1.0: 0x00C1BA78) VERIFIED
float flt_87A734; // weak | EXE VA 0x00C76EB4 (1.1.0: 0x00C7A734) VERIFIED

//======================================================================
// cPlLeon::setMotion
// FO: 0x00352C20 | RVA: 0x00353820 | VA: 0x00753820 | address: VERIFIED
// 1.1.0 FO: 0x00353B50 | RVA: 0x00354750 | VA: 0x00754750 | code: same
// called by: cPlLeon::cPlLeon
// call: __thiscall
//======================================================================
void cPlLeon::setMotion(cPlLeon *this)
{
  this->m_MotTbl_46C[0x5F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x32];
  this->m_MotTbl_46C[0x60] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x33];
  this->m_MotTbl_46C[0x61] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x34];
  this->m_MotTbl_46C[0x62] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x35];
  this->m_MotTbl_46C[0x63] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x36];
  this->m_MotTbl_46C[0x64] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x37];
  this->m_MotTbl_46C[0x65] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x38];
  this->m_MotTbl_46C[0x66] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x39];
  this->m_MotTbl_46C[0x6B] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3A];
  this->m_MotTbl_46C[0x6C] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3B];
  this->m_MotTbl_46C[0x67] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3C];
  this->m_MotTbl_46C[0x68] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3D];
  this->m_MotTbl_46C[0x69] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3E];
  this->m_MotTbl_46C[0x6A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3F];
}

//======================================================================
// cPlLeon::setModel
// FO: 0x00352E30 | RVA: 0x00353A30 | VA: 0x00753A30 | address: VERIFIED
// 1.1.0 FO: 0x00353D60 | RVA: 0x00354960 | VA: 0x00754960 | code: same
// called by: cPlLeon::cPlLeon
// call: __thiscall
//======================================================================
void cPlLeon::setModel(cPlLeon *this)
{
  GLOBAL_WK *game;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cPlBody *Body;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  GLOBAL_WK *game2;
  uint8_t plCostume;
  cModelInfo *modelInfo6;
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  game = pG;
  if ( pG->plCostume_4FC9 <= 3u )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(this, modelInfo);
    game = pG;
  }
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)game->pOption_50 + game->pOption_50[0xD]),
         (uint32_t)game->pOption_50 + game->pOption_50[5]);
  cModel::addModel(this, modelInfo2);
  this->Body_7E4->m_pKnife_2C = modelInfo2;
  Body = this->Body_7E4;
  if ( Body->m_pKnife_2C )
    Body->m_pKnife_2C->be_flag_4 &= ~8u;
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo3);
  this->Body_7E4->m_pFace_10 = modelInfo3;
  this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[8];
  modelInfo4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo4);
  this->Body_7E4->m_pHead_24 = modelInfo4;
  modelInfo5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo5);
  modelInfo5->be_flag_4 |= 0x40u;
  this->Body_7E4->m_pHair_28 = modelInfo5;
  game2 = pG;
  plCostume = pG->plCostume_4FC9;
  if ( plCostume == 1 || plCostume == 2 || plCostume == 3 )
  {
    modelInfo6 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x10]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(this, modelInfo6);
    game2 = pG;
  }
  if ( (game2->Flags_SCENARIO_1_52D0[0] & SCF_R317_LEON_WOUND) != 0 )
    this->setWound(this);
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 1u);
}

//======================================================================
// cPlLeon::setWound
// FO: 0x00353070 | RVA: 0x00353C70 | VA: 0x00753C70 | address: VERIFIED
// 1.1.0 FO: 0x00353FA0 | RVA: 0x00354BA0 | VA: 0x00754BA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setWound(cPlLeon *this)
{
  cModelInfo *modelInfo;

  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xF]);
  cModel::addModel(this, modelInfo);
}

//======================================================================
// cPlLeon::setRightHand
// FO: 0x003530B0 | RVA: 0x00353CB0 | VA: 0x00753CB0 | address: VERIFIED
// 1.1.0 FO: 0x00353FE0 | RVA: 0x00354BE0 | VA: 0x00754BE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setRightHand(cPlLeon *this, uint32_t type)
{
  cModelData *ModelWepR;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  ModelWepR = (cModelData *)type;
  if ( type != 0xB )
  {
    if ( this->Body_7E4->m_pHandR_1C )
    {
      cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
      this->Body_7E4->m_pHandR_1C = 0;
      this->Body_7E4->m_ModelHandR_0 = 0;
    }
    if ( type )
    {
      if ( type == 1 )
        ModelWepR = (cModelData *)this->Body_7E4->m_ModelWepR_C;
    }
    else
    {
      ModelWepR = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]);
    }
    modelInfo = cModInfoMgr::create(&ModInfoMgr, ModelWepR, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
    modelInfo2 = modelInfo;
    if ( modelInfo )
    {
      cModel::addModel(this, modelInfo);
      this->Body_7E4->m_pHandR_1C = modelInfo2;
      this->Body_7E4->m_ModelHandR_0 = (uint32_t)ModelWepR;
    }
  }
}

//======================================================================
// cPlLeon::setLeftHand
// FO: 0x00353180 | RVA: 0x00353D80 | VA: 0x00753D80 | address: VERIFIED
// 1.1.0 FO: 0x003540B0 | RVA: 0x00354CB0 | VA: 0x00754CB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setLeftHand(cPlLeon *this, uint32_t type)
{
  uint32_t oldLhandNo;
  cModelData *binPtr;
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo = type;
  if ( type == 0x63 )
    oldLhandNo = this->Body_7E4->oldLhandNo_34;
  switch ( oldLhandNo )
  {
    case 0:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]);
      break;
    case 1:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]);
      break;
    case 2:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]);
      break;
    case 3:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x17]);
      break;
    case 4:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x18]);
      break;
    case 5:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x19]);
      break;
    default:
      binPtr = (cModelData *)oldLhandNo;
      break;
  }
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo;
  modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(this, modelInfo);
  this->Body_7E4->m_pHandL_20 = modelInfo;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)binPtr;
}

//======================================================================
// cPlLeon::setFace
// FO: 0x003532E0 | RVA: 0x00353EE0 | VA: 0x00753EE0 | address: VERIFIED
// 1.1.0 FO: 0x00354210 | RVA: 0x00354E10 | VA: 0x00754E10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setFace(cPlLeon *this, FACE_TYPE type)
{
  cModelInfo *pFace;
  uint16_t *shape_addr;

  pFace = this->Body_7E4->m_pFace_10;
  shape_addr = 0;
  if ( pFace )
  {
    if ( type == FACE_SURPRISE )
    {
      shape_addr = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x62]);
    }
    else if ( type == FACE_SHOUT )
    {
      shape_addr = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x63]);
    }
    else
    {
      ShapeEnd(pFace);
      if ( type == FACE_NORMAL )
        return;
    }
    ShapeSet(this->Body_7E4->m_pFace_10, 0, shape_addr, 2u);
  }
}

//======================================================================
// cPlLeon::setHead_0
// FO: 0x00353370 | RVA: 0x00353F70 | VA: 0x00753F70 | address: VERIFIED
// 1.1.0 FO: 0x003542A0 | RVA: 0x00354EA0 | VA: 0x00754EA0 | code: same
// GameCube name: cPlLeon::setHead
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setHead_0(cPlLeon *this, uint32_t type)
{
  cModelInfo *modelInfo;

  if ( !type && this->Body_7E4->m_pFace_10 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pFace_10);
    this->Body_7E4->m_pFace_10 = 0;
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHair_28);
    this->Body_7E4->m_pHair_28 = 0;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xB]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
  }
}

//======================================================================
// cPlLeon::setHead
// FO: 0x00353440 | RVA: 0x00354040 | VA: 0x00754040 | address: VERIFIED
// 1.1.0 FO: 0x00354370 | RVA: 0x00354F70 | VA: 0x00754F70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::setHead(cPlLeon *this, cModelData *bin, uint32_t tpl)
{
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pFace_10 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pFace_10);
    this->Body_7E4->m_pFace_10 = 0;
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHair_28);
    this->Body_7E4->m_pHair_28 = 0;
    modelInfo = cModInfoMgr::create(&ModInfoMgr, bin, tpl);
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
  }
}

//======================================================================
// cPlLeon::checkXbutton
// FO: 0x003534F0 | RVA: 0x003540F0 | VA: 0x007540F0 | address: VERIFIED
// 1.1.0 FO: 0x00354420 | RVA: 0x00355020 | VA: 0x00755020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cPlLeon::checkXbutton(cPlLeon *this)
{
  if ( this->m_CmdTimer_54C > 0.0 )
    this->m_CmdTimer_54C = this->m_CmdTimer_54C - pG->deltaTime_70;
  if ( !pSUB )
    return 0;
  if ( pSUB->id_100 != EM_ASHLEY )
    return 0;
  pG->Flags_STATUS_1_5020[0] |= STA_SUBCHAR_CTRL;
  if ( this->m_CmdTimer_54C > 0.0 || !SubCharCheckCtrl() || (Key.btn_trg_20.lo & 0x200) == 0 )
    return 0;
  if ( (SubCharGetStatus() & 0x40000000) != 0 )
  {
    SndCall(1u, 0x37u, &this->childParts_F4->cPlayer::cEm::cModel::world_70, 0, 0, 0);
    SubCharCtrl(SCC_CHASE, 0);
  }
  else
  {
    SndCall(1u, 0x36u, &this->childParts_F4->cPlayer::cEm::cModel::world_70, 0, 0, 0);
    SubCharCtrl(SCC_STAY, 0);
  }
  this->m_CmdTimer_54C = 8.0;
  this->m_CmdTimer_54C = 1.0 - pG->deltaTime_70 + 8.0;
  Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
  return 1;
}

//======================================================================
// cPlLeon::cPlLeon
// FO: 0x00353640 | RVA: 0x00354240 | VA: 0x00754240 | address: VERIFIED
// 1.1.0 FO: 0x00354570 | RVA: 0x00355170 | VA: 0x00755170 | code: same
// called by: cEmMgr::construct, j_j_cPlLeon::cPlLeon
// call: __thiscall
//======================================================================
cPlLeon *cPlLeon::cPlLeon(cPlLeon *this)
{
  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlLeon::`vftable';
  cPlayer::init0(this);
  cPlLeon::setModel(this);
  cPlayer::weaponRelease(this);
  cPlayer::weaponLoad(this, pG->weapon_no_4FC0, pG->weapon_type_4FC1);
  cPlayer::weaponInit(this);
  cPlayer::init1(this);
  cPlLeon::setMotion(this);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}

//======================================================================
// cPlLeon::initCloth
// FO: 0x00353700 | RVA: 0x00354300 | VA: 0x00754300 | address: VERIFIED
// 1.1.0 FO: 0x00354630 | RVA: 0x00355230 | VA: 0x00755230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::initCloth(cPlLeon *this)
{
  if ( pG->plCostume_4FC9 != 2 )
    PlClothSetLeon(this, &leonHolster, &leonJacket, &leonHair);
}

//======================================================================
// cPlLeon::moveCloth
// FO: 0x00353730 | RVA: 0x00354330 | VA: 0x00754330 | address: VERIFIED
// 1.1.0 FO: 0x00354660 | RVA: 0x00355260 | VA: 0x00755260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::moveCloth(cPlLeon *this)
{
  if ( pG->plCostume_4FC9 != 2 )
    PlClothMoveLeon(this, &leonHolster, &leonJacket, &leonHair, 1);
}

//======================================================================
// cPlLeon::cPlLeon_dtor_0
// FO: 0x00353770 | RVA: 0x00354370 | VA: 0x00754370 | address: VERIFIED
// 1.1.0 FO: 0x003546A0 | RVA: 0x003552A0 | VA: 0x007552A0 | code: same
// GameCube name: cPlLeon::~cPlLeon
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlLeon::cPlLeon_dtor_0(cPlLeon *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPlLeon::cPlLeon_dtor
// FO: 0x00353790 | RVA: 0x00354390 | VA: 0x00754390 | address: VERIFIED
// 1.1.0 FO: 0x003546C0 | RVA: 0x003552C0 | VA: 0x007552C0 | code: same
// GameCube name: cPlLeon::~cPlLeon
// called by: nobody found
// call: __thiscall
//======================================================================
cPlLeon *cPlLeon::cPlLeon_dtor(cPlLeon *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// dynInit_flt_87A734_plusPi_6FED70
// FO: 0x006FE170 | RVA: 0x006FED70 | VA: 0x00AFED70 | address: VERIFIED
// 1.1.0 FO: 0x006FF4C0 | RVA: 0x007000C0 | VA: 0x00B000C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A734_plusPi_6FED70()
{
  flt_87A734 = flt_81BA78 + 3.141592741012573;
}

