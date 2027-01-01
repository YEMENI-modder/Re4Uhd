// pl02/pl02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x004FF7C0 .. 0x00500600

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t ada2HairP[14] = { 64u, 65u, 66u, 67u, 68u, 69u, 70u, 71u, 72u, 73u, 74u, 75u, 76u, 77u }; // EXE VA 0x00C254F4 (1.1.0: 0x00C28D5C) VERIFIED
uint8_t ada2HairUp[14] = // EXE VA 0x00C25504 (1.1.0: 0x00C28D6C) VERIFIED
{
  255u,
  64u,
  255u,
  66u,
  255u,
  255u,
  255u,
  255u,
  255u,
  72u,
  255u,
  74u,
  255u,
  76u
};
uint8_t ada2HairDp[14] = // EXE VA 0x00C25514 (1.1.0: 0x00C28D7C) VERIFIED
{
  65u,
  255u,
  67u,
  255u,
  255u,
  255u,
  255u,
  255u,
  73u,
  255u,
  75u,
  255u,
  77u,
  255u
};
uint8_t ada2HolsterP[5] = { 26u, 31u, 78u, 79u, 80u }; // EXE VA 0x00C25524 (1.1.0: 0x00C28D8C) VERIFIED
uint8_t ada2HolsterUp[5] = { 255u, 255u, 255u, 78u, 79u }; // EXE VA 0x00C2552C (1.1.0: 0x00C28D94) VERIFIED
uint8_t ada2HolsterDp[5] = { 255u, 255u, 79u, 80u, 255u }; // EXE VA 0x00C25534 (1.1.0: 0x00C28D9C) VERIFIED
float ada2HolsterMax[5] = { 0.2, 0.2, 1.0, 1.0, 1.0 }; // EXE VA 0x00C2553C (1.1.0: 0x00C28DA4) VERIFIED
CLOTH_AT_SET ada2HolsterAt[1] = { { 0u, 17u, 17u, 1.0, 170.0, { 50.0, -120.0, 30.0 }, { 0.0, 0.0, 0.0 } } }; // EXE VA 0x00C25550 (1.1.0: 0x00C28DB8) LIKELY
CLOTH_INFO adaDress; // weak | EXE VA 0x00C63078 (1.1.0: 0x00C668F8) VERIFIED
CLOTH_INFO adaHair; // weak | EXE VA 0x00C630D8 (1.1.0: 0x00C66958) VERIFIED

//======================================================================
// testHairSetAda2
// FO: 0x004FF7C0 | RVA: 0x005003C0 | VA: 0x009003C0 | address: VERIFIED
// 1.1.0 FO: 0x00500A30 | RVA: 0x00501630 | VA: 0x00901630 | code: same
// called by: PlClothSetAda2_unused, PlClothSetAda3, PlClothSetAda4_unused, cPlAda::initCloth
// call: void __usercall testHairSetAda2(CLOTH_INFO *a1@<eax>, cEm *pEm)
//======================================================================
void testHairSetAda2(CLOTH_INFO *pInfo, cEm *pEm)
{
  pInfo->Gravity_3C = 15.0;
  pInfo->Num_0 = 0xE;
  pInfo->Rate_40 = 0.75;
  pInfo->pCloth_4 = ada2HairP;
  pInfo->pLeft_8 = 0;
  pInfo->WindSin_48 = 0.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = ada2HairUp;
  pInfo->Move_rate_50 = 0.5;
  pInfo->pChild_1C = ada2HairDp;
  pInfo->pWindSin_2C = adaHairWindS;
  pInfo->pWindRate_30 = adaHairWindR;
  pInfo->pMax_28 = adaHairMax;
  pInfo->pAtset_34 = adaHairAt;
  pInfo->At_num_38 = 6;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->pEm_at_58 = 0;
  pInfo->Bundle_num_44 = 4;
  pInfo->Flag_5C = 0x302;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 100.0);
}

//======================================================================
// testHairMoveAda2
// FO: 0x004FF890 | RVA: 0x00500490 | VA: 0x00900490 | address: VERIFIED
// 1.1.0 FO: 0x00500B00 | RVA: 0x00501700 | VA: 0x00901700 | code: same
// called by: nobody found
// call: void __usercall testHairMoveAda2(CLOTH_INFO *a1@<eax>, cEm *a2@<ecx>)
//======================================================================
void testHairMoveAda2(CLOTH_INFO *pInfo, cEm *pEm)
{
  PenClothMove(pEm, pInfo, 1);
}

//======================================================================
// testHolsterSetAda2
// FO: 0x004FF8A0 | RVA: 0x005004A0 | VA: 0x009004A0 | address: VERIFIED
// 1.1.0 FO: 0x00500B10 | RVA: 0x00501710 | VA: 0x00901710 | code: same
// called by: PlClothSetAda2_unused, cPlAda::initCloth
// call: void __usercall testHolsterSetAda2(CLOTH_INFO *a1@<eax>, cEm *pEm)
//======================================================================
void testHolsterSetAda2(CLOTH_INFO *pInfo, cEm *pEm)
{
  pInfo->Gravity_3C = 15.0;
  pInfo->Num_0 = 5;
  pInfo->Rate_40 = 0.69999999;
  pInfo->pCloth_4 = ada2HolsterP;
  pInfo->pLeft_8 = 0;
  pInfo->WindSin_48 = 0.0;
  pInfo->pRight_C = 0;
  pInfo->pUpLeft_10 = 0;
  pInfo->Stretchy_4C = 1.0;
  pInfo->pUpRight_14 = 0;
  pInfo->pParent_18 = ada2HolsterUp;
  pInfo->Move_rate_50 = 0.30000001;
  pInfo->pChild_1C = ada2HolsterDp;
  pInfo->pWindSin_2C = 0;
  pInfo->pWindRate_30 = 0;
  pInfo->pMax_28 = ada2HolsterMax;
  pInfo->pAtset_34 = ada2HolsterAt;
  pInfo->At_num_38 = 1;
  pInfo->pGravity_20 = 0;
  pInfo->pRate_24 = 0;
  pInfo->pEm_at_58 = 0;
  pInfo->Bundle_num_44 = 0;
  pInfo->Flag_5C = 0x302;
  pInfo->pPtbl_54 = 0;
  PenClothSet(pEm, pInfo, 100.0);
}

//======================================================================
// testHolsterMoveAda2
// FO: 0x004FF970 | RVA: 0x00500570 | VA: 0x00900570 | address: VERIFIED
// 1.1.0 FO: 0x00500BE0 | RVA: 0x005017E0 | VA: 0x009017E0 | code: same
// called by: nobody found
// call: void __usercall testHolsterMoveAda2(CLOTH_INFO *a1@<eax>, cEm *a2@<ecx>)
//======================================================================
void testHolsterMoveAda2(CLOTH_INFO *pInfo, cEm *pEm)
{
  PenClothMove(pEm, pInfo, 1);
}

//======================================================================
// PlClothSetAda2_unused
// FO: 0x004FF980 | RVA: 0x00500580 | VA: 0x00900580 | address: VERIFIED
// 1.1.0 FO: 0x00500BF0 | RVA: 0x005017F0 | VA: 0x009017F0 | code: same
// GameCube name: PlClothSetAda2
// called by: nobody found
//======================================================================
void PlClothSetAda2_unused(cEm *pEm, int a2, CLOTH_INFO *clothInfo, CLOTH_INFO *clothInfo2)
{
  testHairSetAda2(clothInfo2, pEm);
  testHolsterSetAda2(clothInfo, pEm);
}

//======================================================================
// PlClothMoveAda2
// FO: 0x004FF9B0 | RVA: 0x005005B0 | VA: 0x009005B0 | address: VERIFIED
// 1.1.0 FO: 0x00500C20 | RVA: 0x00501820 | VA: 0x00901820 | code: same
// called by: nobody found
//======================================================================
void PlClothMoveAda2(cEm *pEm, int a2, CLOTH_INFO *pInfo, CLOTH_INFO *pInfo2)
{
  PenClothMove(pEm, pInfo2, 1);
  PenClothMove(pEm, pInfo, 1);
  pEm->be_flag_4 &= 0xFF1FFFFF;
}

//======================================================================
// PlClothSetAda3
// FO: 0x004FF9F0 | RVA: 0x005005F0 | VA: 0x009005F0 | address: VERIFIED
// 1.1.0 FO: 0x00500C60 | RVA: 0x00501860 | VA: 0x00901860 | code: same
// called by: nobody found
//======================================================================
void PlClothSetAda3(cEm *pEm, int a2, int a3, CLOTH_INFO *clothInfo)
{
  testHairSetAda2(clothInfo, pEm);
}

//======================================================================
// PlClothMoveAda3
// FO: 0x004FFA10 | RVA: 0x00500610 | VA: 0x00900610 | address: VERIFIED
// 1.1.0 FO: 0x00500C80 | RVA: 0x00501880 | VA: 0x00901880 | code: same
// called by: nobody found
//======================================================================
void PlClothMoveAda3(cEm *pEm, int a2, int a3, CLOTH_INFO *pInfo)
{
  PenClothMove(pEm, pInfo, 1);
  pEm->be_flag_4 &= 0xFF1FFFFF;
}

//======================================================================
// PlClothSetAda4_unused
// FO: 0x004FFA40 | RVA: 0x00500640 | VA: 0x00900640 | address: VERIFIED
// 1.1.0 FO: 0x00500CB0 | RVA: 0x005018B0 | VA: 0x009018B0 | code: same
// called by: nobody found
//======================================================================
void PlClothSetAda4_unused(cEm *pEm, int a2, CLOTH_INFO *pCloth, CLOTH_INFO *clothInfo)
{
  testDressSetAda4(pEm, pCloth);
  testHairSetAda2(clothInfo, pEm);
}

//======================================================================
// PlClothMoveAda2_unused
// FO: 0x004FFA70 | RVA: 0x00500670 | VA: 0x00900670 | address: VERIFIED
// 1.1.0 FO: 0x00500CE0 | RVA: 0x005018E0 | VA: 0x009018E0 | code: same
// GameCube name: PlClothMoveAda2
// called by: nobody found
//======================================================================
void PlClothMoveAda2_unused(cEm *pEm, int a2, CLOTH_INFO *pCloth, CLOTH_INFO *pInfo)
{
  testDressMoveAda4(pEm, pCloth, 1);
  PenClothMove(pEm, pInfo, 1);
  pEm->be_flag_4 &= ~0xE00000u;
}

//======================================================================
// cPlAda::construct2
// FO: 0x004FFAB0 | RVA: 0x005006B0 | VA: 0x009006B0 | address: VERIFIED
// 1.1.0 FO: 0x00500D20 | RVA: 0x00501920 | VA: 0x00901920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::construct2(cPlAda *this)
{
  if ( pG->plCostume_4FC9 == 1 && (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0, 0x59u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
}

//======================================================================
// cPlAda::setMotion
// FO: 0x004FFB00 | RVA: 0x00500700 | VA: 0x00900700 | address: VERIFIED
// 1.1.0 FO: 0x00500D70 | RVA: 0x00501970 | VA: 0x00901970 | code: same
// called by: cPlAda::cPlAda
// call: __thiscall
//======================================================================
void cPlAda::setMotion(cPlAda *this)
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
// cPlAda::setModel
// FO: 0x004FFD10 | RVA: 0x00500910 | VA: 0x00900910 | address: VERIFIED
// 1.1.0 FO: 0x00500F80 | RVA: 0x00501B80 | VA: 0x00901B80 | code: same
// called by: cPlAda::cPlAda
// call: __thiscall
//======================================================================
void cPlAda::setModel(cPlAda *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo);
  this->Body_7E4->m_pHead_24 = modelInfo;
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, modelInfo2);
  this->Body_7E4->m_pFace_10 = modelInfo2;
  this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[8];
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xA]);
  modelInfo3->be_flag_4 |= 0x40u;
  cModel::addModel(this, modelInfo3);
  this->Body_7E4->m_pHair_28 = modelInfo3;
  modelInfo4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(this, modelInfo4);
  this->Body_7E4->m_pKnife_2C = modelInfo4;
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 0);
}

//======================================================================
// cPlAda::setRightHand
// FO: 0x004FFEA0 | RVA: 0x00500AA0 | VA: 0x00900AA0 | address: VERIFIED
// 1.1.0 FO: 0x00501110 | RVA: 0x00501D10 | VA: 0x00901D10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::setRightHand(cPlAda *this, int a2)
{
  cModelData *ModelWepR;
  uint32_t *pOption;
  uint32_t v5;
  char *pOption2;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  ModelWepR = (cModelData *)a2;
  switch ( a2 )
  {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      pOption = pG->pOption_50;
      v5 = pOption[0x11];
      goto LABEL_7;
    case 1:
      ModelWepR = (cModelData *)this->Body_7E4->m_ModelWepR_C;
      break;
    case 0xB:
      pOption = pG->pOption_50;
      v5 = pOption[0x19];
LABEL_7:
      ModelWepR = (cModelData *)((char *)pOption + v5);
      break;
    default:
      break;
  }
  if ( pG->plCostume_4FC9 == 3 )
    pOption2 = (char *)pG->pOption_50 + pG->pOption_50[0x10];
  else
    pOption2 = (char *)pG->pOption_50 + pG->pOption_50[5];
  modelInfo = cModInfoMgr::create(&ModInfoMgr, ModelWepR, (uint32_t)pOption2);
  modelInfo2 = modelInfo;
  if ( modelInfo )
  {
    cModel::addModel(this, modelInfo);
    this->Body_7E4->m_pHandR_1C = modelInfo2;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)ModelWepR;
  }
}

//======================================================================
// cPlAda::setLeftHand
// FO: 0x004FFFB0 | RVA: 0x00500BB0 | VA: 0x00900BB0 | address: VERIFIED
// 1.1.0 FO: 0x00501220 | RVA: 0x00501E20 | VA: 0x00901E20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::setLeftHand(cPlAda *this, uint32_t a2)
{
  uint32_t oldLhandNo;
  cModelData *binPtr;
  char *pOption;
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo = a2;
  if ( a2 == 0x63 )
    oldLhandNo = this->Body_7E4->oldLhandNo_34;
  switch ( oldLhandNo )
  {
    case 0:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]);
      break;
    case 1:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x13]);
      break;
    case 2:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]);
      break;
    case 4:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]);
      break;
    case 5:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]);
      break;
    case 7:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x97]);
      break;
    case 8:
      binPtr = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x17]);
      break;
    default:
      binPtr = (cModelData *)oldLhandNo;
      break;
  }
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo;
  if ( pG->plCostume_4FC9 == 3 )
    pOption = (char *)pG->pOption_50 + pG->pOption_50[0x10];
  else
    pOption = (char *)pG->pOption_50 + pG->pOption_50[5];
  modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pOption);
  cModel::addModel(this, modelInfo);
  this->Body_7E4->m_pHandL_20 = modelInfo;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)binPtr;
}

//======================================================================
// cPlAda::setFace
// FO: 0x00500150 | RVA: 0x00500D50 | VA: 0x00900D50 | address: VERIFIED
// 1.1.0 FO: 0x005013C0 | RVA: 0x00501FC0 | VA: 0x00901FC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::setFace(cPlAda *this, FACE_TYPE type)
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
// cPlAda::setHead_0
// FO: 0x005001E0 | RVA: 0x00500DE0 | VA: 0x00900DE0 | address: VERIFIED
// 1.1.0 FO: 0x00501450 | RVA: 0x00502050 | VA: 0x00902050 | code: same
// GameCube name: cPlAda::setHead
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::setHead_0(cPlAda *this, int a2)
{
  cPlBody *Body;
  cModelInfo *modelInfo;

  if ( !a2 )
  {
    Body = this->Body_7E4;
    if ( Body->m_pHead_24 )
    {
      cModel::deleteModelInfo(this, Body->m_pFace_10);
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
}

//======================================================================
// cPlAda::setHead
// FO: 0x005002B0 | RVA: 0x00500EB0 | VA: 0x00900EB0 | address: VERIFIED
// 1.1.0 FO: 0x00501520 | RVA: 0x00502120 | VA: 0x00902120 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::setHead(cPlAda *this, int binPtr, uint32_t *tplPtr)
{
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)binPtr, (uint32_t)tplPtr);
    if ( modelInfo )
      cModel::addModel(this, modelInfo);
  }
}

//======================================================================
// cPlAda::initCloth
// FO: 0x00500310 | RVA: 0x00500F10 | VA: 0x00900F10 | address: VERIFIED
// 1.1.0 FO: 0x00501580 | RVA: 0x00502180 | VA: 0x00902180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::initCloth(cPlAda *this)
{
  if ( pG->plCostume_4FC9 == 1 )
  {
    testHairSetAda2(&adaHair, this);
  }
  else if ( pG->plCostume_4FC9 == 3 )
  {
    testDressSetAda4(this, &adaDress);
    testHairSetAda2(&adaHair, this);
  }
  else
  {
    testHairSetAda2(&adaHair, this);
    testHolsterSetAda2(&adaDress, this);
  }
}

//======================================================================
// cPlAda::moveCloth
// FO: 0x00500390 | RVA: 0x00500F90 | VA: 0x00900F90 | address: VERIFIED
// 1.1.0 FO: 0x00501600 | RVA: 0x00502200 | VA: 0x00902200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::moveCloth(cPlAda *this)
{
  if ( pG->plCostume_4FC9 == 1 )
  {
    PenClothMove(this, &adaHair, 1);
    this->be_flag_4 &= 0xFF1FFFFF;
  }
  else
  {
    if ( pG->plCostume_4FC9 == 3 )
    {
      testDressMoveAda4(this, &adaDress, 1);
      PenClothMove(this, &adaHair, 1);
    }
    else
    {
      PenClothMove(this, &adaHair, 1);
      PenClothMove(this, &adaDress, 1);
    }
    this->be_flag_4 &= 0xFF1FFFFF;
  }
}

//======================================================================
// cPlAda::cPlAda
// FO: 0x00500450 | RVA: 0x00501050 | VA: 0x00901050 | address: VERIFIED
// 1.1.0 FO: 0x005016C0 | RVA: 0x005022C0 | VA: 0x009022C0 | code: same
// called by: Pl02Init, newPlAda_5011E0
// call: __thiscall
//======================================================================
cPlAda *cPlAda::cPlAda(cPlAda *this)
{
  uint32_t *pOption;

  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlAda::`vftable';
  cPlayer::init0(this);
  cPlAda::setModel(this);
  cPlayer::weaponRelease(this);
  cPlayer::weaponLoad(this, pG->weapon_no_4FC0, pG->weapon_type_4FC1);
  cPlayer::weaponInit(this);
  cPlayer::init1(this);
  cPlAda::setMotion(this);
  WireSetMod((uint32_t)pG->pOption_50 + pG->pOption_50[0x8D], (uint32_t)pG->pOption_50 + pG->pOption_50[0x8E]);
  pOption = pG->pOption_50;
  WireSetMot(
    WireIdDefault,
    (uint32_t)pOption + pOption[0x93],
    (uint32_t)pOption + pOption[0x8F],
    (uint32_t)pOption + pOption[0x94],
    (uint32_t)pOption + pOption[0x90],
    (uint32_t)pOption + pOption[0x95],
    (uint32_t)pOption + pOption[0x91],
    (uint32_t)pOption + pOption[0x96],
    (uint32_t)pOption + pOption[0x92]);
  WireSetMotInit();
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}

//======================================================================
// cPlAda::cPlAda_dtor_0
// FO: 0x005005A0 | RVA: 0x005011A0 | VA: 0x009011A0 | address: VERIFIED
// 1.1.0 FO: 0x00501810 | RVA: 0x00502410 | VA: 0x00902410 | code: same
// GameCube name: cPlAda::~cPlAda
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAda::cPlAda_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlAda::cPlAda_dtor
// FO: 0x005005C0 | RVA: 0x005011C0 | VA: 0x009011C0 | address: VERIFIED
// 1.1.0 FO: 0x00501830 | RVA: 0x00502430 | VA: 0x00902430 | code: same
// GameCube name: cPlAda::~cPlAda
// called by: nobody found
// call: __thiscall
//======================================================================
cPlAda *cPlAda::cPlAda_dtor(cPlAda *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// newPlAda_5011E0
// FO: 0x005005E0 | RVA: 0x005011E0 | VA: 0x009011E0 | address: VERIFIED
// 1.1.0 FO: 0x00501850 | RVA: 0x00502450 | VA: 0x00902450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cPlAda *newPlAda_5011E0(cPlAda *plAda)
{
  if ( plAda )
    return cPlAda::cPlAda(plAda);
  else
    return 0;
}

//======================================================================
// Pl02Init
// FO: 0x00500600 | RVA: 0x00501200 | VA: 0x00901200 | address: VERIFIED
// 1.1.0 FO: 0x00501870 | RVA: 0x00502470 | VA: 0x00902470 | code: same
// address taken by: prologPl_ada
//======================================================================
cPlAda *Pl02Init(cPlAda *plAda)
{
  cPlAda *result;

  if ( plAda )
    return cPlAda::cPlAda(plAda);
  return result;
}

