// pl0d/pl_wesker.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x004FC370 .. 0x004FCD70

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t weskerJacketP[24] = // EXE VA 0x00C250A0 (1.1.0: 0x00C28908) VERIFIED
{
  64u,
  65u,
  66u,
  67u,
  68u,
  69u,
  70u,
  71u,
  72u,
  73u,
  74u,
  75u,
  76u,
  77u,
  78u,
  79u,
  80u,
  81u,
  82u,
  83u,
  84u,
  85u,
  86u,
  87u
};
uint8_t weskerJacketLp[24] = // EXE VA 0x00C250B8 (1.1.0: 0x00C28920) VERIFIED
{
  66u,
  67u,
  68u,
  69u,
  70u,
  71u,
  72u,
  73u,
  74u,
  75u,
  76u,
  77u,
  78u,
  79u,
  80u,
  81u,
  82u,
  83u,
  84u,
  85u,
  86u,
  87u,
  255u,
  255u
};
uint8_t weskerJacketUp[24] = // EXE VA 0x00C250D0 (1.1.0: 0x00C28938) VERIFIED
{
  255u,
  64u,
  255u,
  66u,
  255u,
  68u,
  255u,
  70u,
  255u,
  72u,
  255u,
  74u,
  255u,
  76u,
  255u,
  78u,
  255u,
  80u,
  255u,
  82u,
  255u,
  84u,
  255u,
  86u
};
uint8_t weskerJacketDp[24] = // EXE VA 0x00C250E8 (1.1.0: 0x00C28950) VERIFIED
{
  65u,
  255u,
  67u,
  255u,
  69u,
  255u,
  71u,
  255u,
  73u,
  255u,
  75u,
  255u,
  77u,
  255u,
  79u,
  255u,
  81u,
  255u,
  83u,
  255u,
  85u,
  255u,
  87u,
  255u
};
float weskerJacketMax[24] = // EXE VA 0x00C25100 (1.1.0: 0x00C28968) VERIFIED
{
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001,
  0.2,
  0.30000001
};
float weskerJacketWindS[24] = // EXE VA 0x00C25160 (1.1.0: 0x00C289C8) VERIFIED
{
  0.0,
  0.0,
  0.40000001,
  0.40000001,
  0.89999998,
  0.89999998,
  1.2,
  1.2,
  1.5,
  1.5,
  1.7,
  1.7,
  1.9,
  1.9,
  2.0999999,
  2.0999999,
  2.4000001,
  2.4000001,
  2.8,
  2.8,
  3.0999999,
  3.0999999,
  -2.8,
  -2.8
};
float weskerJacketWindR[24] = // EXE VA 0x00C251C0 (1.1.0: 0x00C28A28) VERIFIED
{
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0,
  0.5,
  1.0
};
CLOTH_AT_SET weskerJacketAt[6] = // EXE VA 0x00C25220 (1.1.0: 0x00C28A88) LIKELY
{
  { 0u, 17u, 17u, 1.0, 130.0, { -30.0, 0.0, 10.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 17u, 17u, 1.0, 130.0, { 30.0, 0.0, 10.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 17u, 18u, 0.40000001, 125.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 17u, 22u, 0.40000001, 125.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 18u, 18u, 1.0, 120.0, { 30.0, -50.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 22u, 22u, 1.0, 120.0, { -30.0, -50.0, 0.0 }, { 0.0, 0.0, 0.0 } }
};
CLOTH_INFO *g_weskerJacket; // EXE VA 0x00C79A84 (1.1.0: 0x00C7D304) LIKELY

//======================================================================
// PlClothSetWesker
// FO: 0x004FC370 | RVA: 0x004FCF70 | VA: 0x008FCF70 | address: VERIFIED
// 1.1.0 FO: 0x004FD5E0 | RVA: 0x004FE1E0 | VA: 0x008FE1E0 | code: same
// called by: cPlWesker::initCloth, testJacketSetWesker
// call: void __usercall PlClothSetWesker(CLOTH_INFO *a1@<eax>, cEm *pEm)
//======================================================================
void PlClothSetWesker(CLOTH_INFO *pInfo, cEm *pEm)
{
  pInfo->Gravity_3C = 25.0;
  pInfo->Num_0 = 0x18;
  pInfo->Rate_40 = 0.5;
  pInfo->pCloth_4 = weskerJacketP;
  pInfo->pLeft_8 = weskerJacketLp;
  pInfo->WindSin_48 = 0.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->Stretchy_4C = 0.1;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = weskerJacketUp;
  pInfo->pChild_1C = weskerJacketDp;
  pInfo->Move_rate_50 = 0.5;
  pInfo->pMax_28 = weskerJacketMax;
  pInfo->pWindSin_2C = weskerJacketWindS;
  pInfo->pWindRate_30 = weskerJacketWindR;
  pInfo->pAtset_34 = weskerJacketAt;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->At_num_38 = 6;
  pInfo->pEm_at_58 = 0;
  pInfo->Bundle_num_44 = 4;
  pInfo->Flag_5C = 0x100;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 100.0);
}

//======================================================================
// PlClothMoveWesker
// FO: 0x004FC450 | RVA: 0x004FD050 | VA: 0x008FD050 | address: VERIFIED
// 1.1.0 FO: 0x004FD6C0 | RVA: 0x004FE2C0 | VA: 0x008FE2C0 | code: same
// called by: nobody found
// call: void __usercall PlClothMoveWesker(CLOTH_INFO *a1@<eax>, cEm *a2@<ecx>)
//======================================================================
void PlClothMoveWesker(CLOTH_INFO *pInfo, cEm *pEm)
{
  PenClothMove3(pEm, pInfo, 0, 1);
}

//======================================================================
// testJacketSetWesker
// FO: 0x004FC470 | RVA: 0x004FD070 | VA: 0x008FD070 | address: VERIFIED
// 1.1.0 FO: 0x004FD6E0 | RVA: 0x004FE2E0 | VA: 0x008FE2E0 | code: same
// called by: nobody found
//======================================================================
void testJacketSetWesker(cEm *pEm, CLOTH_INFO *clothInfo)
{
  PlClothSetWesker(clothInfo, pEm);
}

//======================================================================
// testJacketMoveWesker
// FO: 0x004FC490 | RVA: 0x004FD090 | VA: 0x008FD090 | address: VERIFIED
// 1.1.0 FO: 0x004FD700 | RVA: 0x004FE300 | VA: 0x008FE300 | code: same
// called by: nobody found
//======================================================================
void testJacketMoveWesker(cEm *pEm, CLOTH_INFO *pInfo)
{
  PenClothMove3(pEm, pInfo, 0, 1);
  pEm->be_flag_4 &= 0xFF1FFFFF;
}

//======================================================================
// cPlWesker::setMotion
// FO: 0x004FC4C0 | RVA: 0x004FD0C0 | VA: 0x008FD0C0 | address: VERIFIED
// 1.1.0 FO: 0x004FD730 | RVA: 0x004FE330 | VA: 0x008FE330 | code: same
// called by: cPlWesker::cPlWesker
// call: __thiscall
//======================================================================
void cPlWesker::setMotion(cPlWesker *this)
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
// cPlWesker::setModel
// FO: 0x004FC6D0 | RVA: 0x004FD2D0 | VA: 0x008FD2D0 | address: VERIFIED
// 1.1.0 FO: 0x004FD940 | RVA: 0x004FE540 | VA: 0x008FE540 | code: same
// called by: cPlWesker::cPlWesker
// call: __thiscall
//======================================================================
void cPlWesker::setModel(cPlWesker *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(this, modelInfo);
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo2);
  this->Body_7E4->m_pFace_10 = modelInfo2;
  this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[8];
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo3);
  this->Body_7E4->m_pHead_24 = modelInfo3;
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 0);
}

//======================================================================
// cPlWesker::setRightHand
// FO: 0x004FC810 | RVA: 0x004FD410 | VA: 0x008FD410 | address: VERIFIED
// 1.1.0 FO: 0x004FDA80 | RVA: 0x004FE680 | VA: 0x008FE680 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::setRightHand(cPlWesker *this, char *a2)
{
  char *ModelWepR;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  ModelWepR = a2;
  if ( a2 )
  {
    if ( a2 == (char *)1 )
      ModelWepR = (char *)this->Body_7E4->m_ModelWepR_C;
  }
  else
  {
    ModelWepR = (char *)pG->pOption_50 + pG->pOption_50[0x12];
  }
  modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)ModelWepR, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  modelInfo2 = modelInfo;
  if ( modelInfo )
  {
    cModel::addModel(this, modelInfo);
    this->Body_7E4->m_pHandR_1C = modelInfo2;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)ModelWepR;
  }
}

//======================================================================
// cPlWesker::setLeftHand
// FO: 0x004FC8D0 | RVA: 0x004FD4D0 | VA: 0x008FD4D0 | address: VERIFIED
// 1.1.0 FO: 0x004FDB40 | RVA: 0x004FE740 | VA: 0x008FE740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::setLeftHand(cPlWesker *this, char *a2)
{
  char *oldLhandNo;
  cModelData *binPtr;
  uint32_t *pOption;
  uint32_t v6;
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo = a2;
  if ( a2 == (char *)0x63 )
    oldLhandNo = (char *)this->Body_7E4->oldLhandNo_34;
  if ( !oldLhandNo )
  {
    pOption = pG->pOption_50;
    v6 = pOption[0x14];
    goto LABEL_12;
  }
  if ( oldLhandNo == (char *)2 )
  {
    pOption = pG->pOption_50;
    v6 = pOption[0x16];
    goto LABEL_12;
  }
  if ( oldLhandNo == (char *)4 )
  {
    pOption = pG->pOption_50;
    v6 = pOption[0x18];
LABEL_12:
    binPtr = (cModelData *)((char *)pOption + v6);
    goto LABEL_13;
  }
  binPtr = (cModelData *)oldLhandNo;
LABEL_13:
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = (uint32_t)oldLhandNo;
  modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pG->pOption_50 + pG->pOption_50[0x11]);
  cModel::addModel(this, modelInfo);
  this->Body_7E4->m_pHandL_20 = modelInfo;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)binPtr;
}

//======================================================================
// cPlWesker::setFace
// FO: 0x004FC9D0 | RVA: 0x004FD5D0 | VA: 0x008FD5D0 | address: VERIFIED
// 1.1.0 FO: 0x004FDC40 | RVA: 0x004FE840 | VA: 0x008FE840 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::setFace(cPlWesker *this, FACE_TYPE type)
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
// cPlWesker::setHead_0
// FO: 0x004FCA60 | RVA: 0x004FD660 | VA: 0x008FD660 | address: VERIFIED
// 1.1.0 FO: 0x004FDCD0 | RVA: 0x004FE8D0 | VA: 0x008FE8D0 | code: same
// GameCube name: cPlWesker::setHead
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::setHead_0(cPlWesker *this, int a2)
{
  cModelInfo *modelInfo;

  if ( !a2 && this->Body_7E4->m_pFace_10 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pFace_10);
    this->Body_7E4->m_pFace_10 = 0;
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xB]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
  }
}

//======================================================================
// cPlWesker::setHead
// FO: 0x004FCB00 | RVA: 0x004FD700 | VA: 0x008FD700 | address: VERIFIED
// 1.1.0 FO: 0x004FDD70 | RVA: 0x004FE970 | VA: 0x008FE970 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::setHead(cPlWesker *this, int binPtr, uint32_t *tplPtr)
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
    modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)binPtr, (uint32_t)tplPtr);
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
  }
}

//======================================================================
// cPlWesker::initCloth
// FO: 0x004FCBB0 | RVA: 0x004FD7B0 | VA: 0x008FD7B0 | address: VERIFIED
// 1.1.0 FO: 0x004FDE20 | RVA: 0x004FEA20 | VA: 0x008FEA20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::initCloth(cPlWesker *this)
{
  CLOTH_INFO *clothInfo;

  clothInfo = (CLOTH_INFO *)mem_alloc(0x60u, 0, 0, 1, 0xDu);
  g_weskerJacket = clothInfo;
  if ( clothInfo )
    PlClothSetWesker(clothInfo, this);
}

//======================================================================
// cPlWesker::moveCloth
// FO: 0x004FCBF0 | RVA: 0x004FD7F0 | VA: 0x008FD7F0 | address: VERIFIED
// 1.1.0 FO: 0x004FDE60 | RVA: 0x004FEA60 | VA: 0x008FEA60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::moveCloth(cPlWesker *this)
{
  if ( g_weskerJacket )
  {
    PenClothMove3(this, g_weskerJacket, 0, 1);
    this->be_flag_4 &= 0xFF1FFFFF;
  }
}

//======================================================================
// cPlWesker::cPlWesker
// FO: 0x004FCC40 | RVA: 0x004FD840 | VA: 0x008FD840 | address: VERIFIED
// 1.1.0 FO: 0x004FDEB0 | RVA: 0x004FEAB0 | VA: 0x008FEAB0 | code: same
// called by: Pl0dInit, newPlWesker_4FD930
// call: __thiscall
//======================================================================
cPlWesker *cPlWesker::cPlWesker(cPlWesker *this)
{
  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlWesker::`vftable';
  cPlayer::init0(this);
  cPlWesker::setModel(this);
  cPlayer::weaponRelease(this);
  cPlayer::weaponLoad(this, pG->weapon_no_4FC0, pG->weapon_type_4FC1);
  cPlayer::weaponInit(this);
  cPlayer::init1(this);
  cPlWesker::setMotion(this);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}

//======================================================================
// cPlWesker::cPlWesker_dtor_0
// FO: 0x004FCCF0 | RVA: 0x004FD8F0 | VA: 0x008FD8F0 | address: VERIFIED
// 1.1.0 FO: 0x004FDF60 | RVA: 0x004FEB60 | VA: 0x008FEB60 | code: same
// GameCube name: cPlWesker::~cPlWesker
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlWesker::cPlWesker_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlWesker::cPlWesker_dtor
// FO: 0x004FCD10 | RVA: 0x004FD910 | VA: 0x008FD910 | address: VERIFIED
// 1.1.0 FO: 0x004FDF80 | RVA: 0x004FEB80 | VA: 0x008FEB80 | code: same
// GameCube name: cPlWesker::~cPlWesker
// called by: nobody found
// call: __thiscall
//======================================================================
cPlWesker *cPlWesker::cPlWesker_dtor(cPlWesker *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// newPlWesker_4FD930
// FO: 0x004FCD30 | RVA: 0x004FD930 | VA: 0x008FD930 | address: VERIFIED
// 1.1.0 FO: 0x004FDFA0 | RVA: 0x004FEBA0 | VA: 0x008FEBA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cPlWesker *newPlWesker_4FD930(cPlWesker *plWesker)
{
  if ( plWesker )
    return cPlWesker::cPlWesker(plWesker);
  else
    return 0;
}

//======================================================================
// Pl0dInit
// FO: 0x004FCD50 | RVA: 0x004FD950 | VA: 0x008FD950 | address: VERIFIED
// 1.1.0 FO: 0x004FDFC0 | RVA: 0x004FEBC0 | VA: 0x008FEBC0 | code: same
// address taken by: prologPl_wesker
//======================================================================
cPlWesker *Pl0dInit(cPlWesker *plWesker)
{
  cPlWesker *result;

  if ( plWesker )
    return cPlWesker::cPlWesker(plWesker);
  return result;
}

//======================================================================
// prologPl_wesker
// FO: 0x004FCD70 | RVA: 0x004FD970 | VA: 0x008FD970 | address: VERIFIED
// 1.1.0 FO: 0x004FDFE0 | RVA: 0x004FEBE0 | VA: 0x008FEBE0 | code: same
// called by: nobody found
//======================================================================
void prologPl_wesker()
{
  PlInitFunc = (void (__cdecl *)(cEm *))Pl0dInit;
}

