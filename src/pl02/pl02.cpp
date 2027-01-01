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
//======================================================================
void __usercall testHairSetAda2(CLOTH_INFO *a1@<eax>, cEm *pEm)
{
  a1->Gravity_3C = 15.0;
  a1->Num_0 = 0xE;
  a1->Rate_40 = 0.75;
  a1->pCloth_4 = ada2HairP;
  a1->pLeft_8 = 0;
  a1->WindSin_48 = 0.0;
  a1->pRight_C = 0;
  a1->pUpLeft_10 = 0;
  a1->Stretchy_4C = 1.0;
  a1->pUpRight_14 = 0;
  a1->pParent_18 = ada2HairUp;
  a1->Move_rate_50 = 0.5;
  a1->pChild_1C = ada2HairDp;
  a1->pWindSin_2C = adaHairWindS;
  a1->pWindRate_30 = adaHairWindR;
  a1->pMax_28 = adaHairMax;
  a1->pAtset_34 = adaHairAt;
  a1->At_num_38 = 6;
  a1->pGravity_20 = 0;
  a1->pRate_24 = 0;
  a1->pEm_at_58 = 0;
  a1->Bundle_num_44 = 4;
  a1->Flag_5C = 0x302;
  a1->pPtbl_54 = 0;
  PenClothSet(pEm, a1, 100.0);
}

//======================================================================
// testHairMoveAda2
// FO: 0x004FF890 | RVA: 0x00500490 | VA: 0x00900490 | address: VERIFIED
// 1.1.0 FO: 0x00500B00 | RVA: 0x00501700 | VA: 0x00901700 | code: same
// called by: nobody found
//======================================================================
void __usercall testHairMoveAda2(CLOTH_INFO *a1@<eax>, cEm *a2@<ecx>)
{
  PenClothMove(a2, a1, 1);
}

//======================================================================
// testHolsterSetAda2
// FO: 0x004FF8A0 | RVA: 0x005004A0 | VA: 0x009004A0 | address: VERIFIED
// 1.1.0 FO: 0x00500B10 | RVA: 0x00501710 | VA: 0x00901710 | code: same
// called by: PlClothSetAda2_unused, cPlAda::initCloth
//======================================================================
void __usercall testHolsterSetAda2(CLOTH_INFO *a1@<eax>, cEm *pEm)
{
  a1->Gravity_3C = 15.0;
  a1->Num_0 = 5;
  a1->Rate_40 = 0.69999999;
  a1->pCloth_4 = ada2HolsterP;
  a1->pLeft_8 = 0;
  a1->WindSin_48 = 0.0;
  a1->pRight_C = 0;
  a1->pUpLeft_10 = 0;
  a1->Stretchy_4C = 1.0;
  a1->pUpRight_14 = 0;
  a1->pParent_18 = ada2HolsterUp;
  a1->Move_rate_50 = 0.30000001;
  a1->pChild_1C = ada2HolsterDp;
  a1->pWindSin_2C = 0;
  a1->pWindRate_30 = 0;
  a1->pMax_28 = ada2HolsterMax;
  a1->pAtset_34 = ada2HolsterAt;
  a1->At_num_38 = 1;
  a1->pGravity_20 = 0;
  a1->pRate_24 = 0;
  a1->pEm_at_58 = 0;
  a1->Bundle_num_44 = 0;
  a1->Flag_5C = 0x302;
  a1->pPtbl_54 = 0;
  PenClothSet(pEm, a1, 100.0);
}

//======================================================================
// testHolsterMoveAda2
// FO: 0x004FF970 | RVA: 0x00500570 | VA: 0x00900570 | address: VERIFIED
// 1.1.0 FO: 0x00500BE0 | RVA: 0x005017E0 | VA: 0x009017E0 | code: same
// called by: nobody found
//======================================================================
void __usercall testHolsterMoveAda2(CLOTH_INFO *a1@<eax>, cEm *a2@<ecx>)
{
  PenClothMove(a2, a1, 1);
}

//======================================================================
// PlClothSetAda2_unused
// FO: 0x004FF980 | RVA: 0x00500580 | VA: 0x00900580 | address: VERIFIED
// 1.1.0 FO: 0x00500BF0 | RVA: 0x005017F0 | VA: 0x009017F0 | code: same
// GameCube name: PlClothSetAda2
// called by: nobody found
//======================================================================
void __cdecl PlClothSetAda2_unused(cEm *a1, int a2, CLOTH_INFO *a3, CLOTH_INFO *a4)
{
  testHairSetAda2(a4, a1);
  testHolsterSetAda2(a3, a1);
}

//======================================================================
// PlClothMoveAda2
// FO: 0x004FF9B0 | RVA: 0x005005B0 | VA: 0x009005B0 | address: VERIFIED
// 1.1.0 FO: 0x00500C20 | RVA: 0x00501820 | VA: 0x00901820 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlClothMoveAda2(cEm *a1, int a2, CLOTH_INFO *a3, CLOTH_INFO *a4)
{
  PenClothMove(a1, a4, 1);
  PenClothMove(a1, a3, 1);
  a1->be_flag_4 &= 0xFF1FFFFF;
}

//======================================================================
// PlClothSetAda3
// FO: 0x004FF9F0 | RVA: 0x005005F0 | VA: 0x009005F0 | address: VERIFIED
// 1.1.0 FO: 0x00500C60 | RVA: 0x00501860 | VA: 0x00901860 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlClothSetAda3(cEm *a1, int a2, int a3, CLOTH_INFO *a4)
{
  testHairSetAda2(a4, a1);
}

//======================================================================
// PlClothMoveAda3
// FO: 0x004FFA10 | RVA: 0x00500610 | VA: 0x00900610 | address: VERIFIED
// 1.1.0 FO: 0x00500C80 | RVA: 0x00501880 | VA: 0x00901880 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlClothMoveAda3(cEm *a1, int a2, int a3, CLOTH_INFO *a4)
{
  PenClothMove(a1, a4, 1);
  a1->be_flag_4 &= 0xFF1FFFFF;
}

//======================================================================
// PlClothSetAda4_unused
// FO: 0x004FFA40 | RVA: 0x00500640 | VA: 0x00900640 | address: VERIFIED
// 1.1.0 FO: 0x00500CB0 | RVA: 0x005018B0 | VA: 0x009018B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl PlClothSetAda4_unused(cEm *a1, int a2, CLOTH_INFO *a3, CLOTH_INFO *a4)
{
  testDressSetAda4(a1, a3);
  testHairSetAda2(a4, a1);
}

//======================================================================
// PlClothMoveAda2_unused
// FO: 0x004FFA70 | RVA: 0x00500670 | VA: 0x00900670 | address: VERIFIED
// 1.1.0 FO: 0x00500CE0 | RVA: 0x005018E0 | VA: 0x009018E0 | code: same
// GameCube name: PlClothMoveAda2
// called by: nobody found
//======================================================================
void __cdecl PlClothMoveAda2_unused(cEm *a1, int a2, CLOTH_INFO *a3, CLOTH_INFO *a4)
{
  testDressMoveAda4(a1, a3, 1);
  PenClothMove(a1, a4, 1);
  a1->be_flag_4 &= ~0xE00000u;
}

//======================================================================
// cPlAda::construct2
// FO: 0x004FFAB0 | RVA: 0x005006B0 | VA: 0x009006B0 | address: VERIFIED
// 1.1.0 FO: 0x00500D20 | RVA: 0x00501920 | VA: 0x00901920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::construct2(cPlAda *this)
{
  if ( pG->plCostume_4FC9 == 1 && (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
    EstSet_0(this, 0xFFFFFFFF, 0, 0, 0, 0x59u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
}

//======================================================================
// cPlAda::setMotion
// FO: 0x004FFB00 | RVA: 0x00500700 | VA: 0x00900700 | address: VERIFIED
// 1.1.0 FO: 0x00500D70 | RVA: 0x00501970 | VA: 0x00901970 | code: same
// called by: cPlAda::cPlAda
//======================================================================
void __thiscall cPlAda::setMotion(cPlAda *this)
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
//======================================================================
void __thiscall cPlAda::setModel(cPlAda *this)
{
  cModelInfo *v2; // edi
  cModelInfo *v3; // edi
  cModelInfo *v4; // edi
  cModelInfo *v5; // edi
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  cModel::modelInit(
    this,
    (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[4]),
    (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, v2);
  this->Body_7E4->m_pHead_24 = v2;
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
  cModel::addModel(this, v3);
  this->Body_7E4->m_pFace_10 = v3;
  this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[8];
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[9]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[0xA]);
  v4->be_flag_4 |= 0x40u;
  cModel::addModel(this, v4);
  this->Body_7E4->m_pHair_28 = v4;
  v5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xE]),
         (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
  cModel::addModel(this, v5);
  this->Body_7E4->m_pKnife_2C = v5;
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
//======================================================================
void __thiscall cPlAda::setRightHand(cPlAda *this, int a2)
{
  cModelData *m_ModelWepR_C; // esi
  uint32_t *pOption_50; // edx
  uint32_t v5; // esi
  char *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // ebx

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  m_ModelWepR_C = (cModelData *)a2;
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
      pOption_50 = pG->pOption_50;
      v5 = pOption_50[0x11];
      goto LABEL_7;
    case 1:
      m_ModelWepR_C = (cModelData *)this->Body_7E4->m_ModelWepR_C;
      break;
    case 0xB:
      pOption_50 = pG->pOption_50;
      v5 = pOption_50[0x19];
LABEL_7:
      m_ModelWepR_C = (cModelData *)((char *)pOption_50 + v5);
      break;
    default:
      break;
  }
  if ( pG->plCostume_4FC9 == 3 )
    v6 = (char *)pG->pOption_50 + pG->pOption_50[0x10];
  else
    v6 = (char *)pG->pOption_50 + pG->pOption_50[5];
  v7 = cModInfoMgr::create(&ModInfoMgr, m_ModelWepR_C, (uint32_t)v6);
  v8 = v7;
  if ( v7 )
  {
    cModel::addModel(this, v7);
    this->Body_7E4->m_pHandR_1C = v8;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)m_ModelWepR_C;
  }
}

//======================================================================
// cPlAda::setLeftHand
// FO: 0x004FFFB0 | RVA: 0x00500BB0 | VA: 0x00900BB0 | address: VERIFIED
// 1.1.0 FO: 0x00501220 | RVA: 0x00501E20 | VA: 0x00901E20 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::setLeftHand(cPlAda *this, uint32_t a2)
{
  uint32_t oldLhandNo_34; // ecx
  cModelData *v4; // esi
  char *v5; // eax
  cModelInfo *v6; // ebx

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo_34 = a2;
  if ( a2 == 0x63 )
    oldLhandNo_34 = this->Body_7E4->oldLhandNo_34;
  switch ( oldLhandNo_34 )
  {
    case 0u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x12]);
      break;
    case 1u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x13]);
      break;
    case 2u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x14]);
      break;
    case 4u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x15]);
      break;
    case 5u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x16]);
      break;
    case 7u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x97]);
      break;
    case 8u:
      v4 = (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x17]);
      break;
    default:
      v4 = (cModelData *)oldLhandNo_34;
      break;
  }
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo_34;
  if ( pG->plCostume_4FC9 == 3 )
    v5 = (char *)pG->pOption_50 + pG->pOption_50[0x10];
  else
    v5 = (char *)pG->pOption_50 + pG->pOption_50[5];
  v6 = cModInfoMgr::create(&ModInfoMgr, v4, (uint32_t)v5);
  cModel::addModel(this, v6);
  this->Body_7E4->m_pHandL_20 = v6;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)v4;
}

//======================================================================
// cPlAda::setFace
// FO: 0x00500150 | RVA: 0x00500D50 | VA: 0x00900D50 | address: VERIFIED
// 1.1.0 FO: 0x005013C0 | RVA: 0x00501FC0 | VA: 0x00901FC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::setFace(cPlAda *this, FACE_TYPE type)
{
  cModelInfo *m_pFace_10; // ecx
  uint16_t *v4; // esi

  m_pFace_10 = this->Body_7E4->m_pFace_10;
  v4 = 0;
  if ( m_pFace_10 )
  {
    if ( type == FACE_SURPRISE )
    {
      v4 = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x62]);
    }
    else if ( type == FACE_SHOUT )
    {
      v4 = (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x63]);
    }
    else
    {
      ShapeEnd(m_pFace_10);
      if ( type == FACE_NORMAL )
        return;
    }
    ShapeSet(this->Body_7E4->m_pFace_10, 0, v4, 2u);
  }
}

//======================================================================
// cPlAda::setHead_0
// FO: 0x005001E0 | RVA: 0x00500DE0 | VA: 0x00900DE0 | address: VERIFIED
// 1.1.0 FO: 0x00501450 | RVA: 0x00502050 | VA: 0x00902050 | code: same
// GameCube name: cPlAda::setHead
// called by: nobody found
//======================================================================
void __thiscall cPlAda::setHead_0(cPlAda *this, int a2)
{
  cPlBody *Body_7E4; // eax
  cModelInfo *v4; // eax

  if ( !a2 )
  {
    Body_7E4 = this->Body_7E4;
    if ( Body_7E4->m_pHead_24 )
    {
      cModel::deleteModelInfo(this, Body_7E4->m_pFace_10);
      this->Body_7E4->m_pFace_10 = 0;
      cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
      this->Body_7E4->m_pHead_24 = 0;
      cModel::deleteModelInfo(this, this->Body_7E4->m_pHair_28);
      this->Body_7E4->m_pHair_28 = 0;
      v4 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xB]),
             (uint32_t)pG->pOption_50 + pG->pOption_50[7]);
      if ( v4 )
        cModel::addModel(this, v4);
    }
  }
}

//======================================================================
// cPlAda::setHead
// FO: 0x005002B0 | RVA: 0x00500EB0 | VA: 0x00900EB0 | address: VERIFIED
// 1.1.0 FO: 0x00501520 | RVA: 0x00502120 | VA: 0x00902120 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::setHead(cPlAda *this, int a2, _DWORD *a3)
{
  cModelInfo *v4; // eax

  if ( this->Body_7E4->m_pHead_24 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHead_24);
    this->Body_7E4->m_pHead_24 = 0;
    v4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)a2, (uint32_t)a3);
    if ( v4 )
      cModel::addModel(this, v4);
  }
}

//======================================================================
// cPlAda::initCloth
// FO: 0x00500310 | RVA: 0x00500F10 | VA: 0x00900F10 | address: VERIFIED
// 1.1.0 FO: 0x00501580 | RVA: 0x00502180 | VA: 0x00902180 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::initCloth(cPlAda *this)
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
// 8668F8: using guessed type CLOTH_INFO adaDress;
// 866958: using guessed type CLOTH_INFO adaHair;

//======================================================================
// cPlAda::moveCloth
// FO: 0x00500390 | RVA: 0x00500F90 | VA: 0x00900F90 | address: VERIFIED
// 1.1.0 FO: 0x00501600 | RVA: 0x00502200 | VA: 0x00902200 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAda::moveCloth(cPlAda *this)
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
// 8668F8: using guessed type CLOTH_INFO adaDress;
// 866958: using guessed type CLOTH_INFO adaHair;

//======================================================================
// cPlAda::cPlAda
// FO: 0x00500450 | RVA: 0x00501050 | VA: 0x00901050 | address: VERIFIED
// 1.1.0 FO: 0x005016C0 | RVA: 0x005022C0 | VA: 0x009022C0 | code: same
// called by: Pl02Init, newPlAda_5011E0
//======================================================================
cPlAda *__thiscall cPlAda::cPlAda(cPlAda *this)
{
  uint32_t *pOption_50; // eax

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
  pOption_50 = pG->pOption_50;
  WireSetMot(
    WireIdDefault,
    (uint32_t)pOption_50 + pOption_50[0x93],
    (uint32_t)pOption_50 + pOption_50[0x8F],
    (uint32_t)pOption_50 + pOption_50[0x94],
    (uint32_t)pOption_50 + pOption_50[0x90],
    (uint32_t)pOption_50 + pOption_50[0x95],
    (uint32_t)pOption_50 + pOption_50[0x91],
    (uint32_t)pOption_50 + pOption_50[0x96],
    (uint32_t)pOption_50 + pOption_50[0x92]);
  WireSetMotInit();
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}
// 7306A4: using guessed type void *cPlAda::`vftable';

//======================================================================
// cPlAda::cPlAda_dtor_0
// FO: 0x005005A0 | RVA: 0x005011A0 | VA: 0x009011A0 | address: VERIFIED
// 1.1.0 FO: 0x00501810 | RVA: 0x00502410 | VA: 0x00902410 | code: same
// GameCube name: cPlAda::~cPlAda
// called by: nobody found
//======================================================================
void __thiscall cPlAda::cPlAda_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlAda::cPlAda_dtor
// FO: 0x005005C0 | RVA: 0x005011C0 | VA: 0x009011C0 | address: VERIFIED
// 1.1.0 FO: 0x00501830 | RVA: 0x00502430 | VA: 0x00902430 | code: same
// GameCube name: cPlAda::~cPlAda
// called by: nobody found
//======================================================================
cPlAda *__thiscall cPlAda::cPlAda_dtor(cPlAda *this, int a2)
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
//======================================================================
cPlAda *__stdcall newPlAda_5011E0(cPlAda *a1)
{
  if ( a1 )
    return cPlAda::cPlAda(a1);
  else
    return 0;
}

//======================================================================
// Pl02Init
// FO: 0x00500600 | RVA: 0x00501200 | VA: 0x00901200 | address: VERIFIED
// 1.1.0 FO: 0x00501870 | RVA: 0x00502470 | VA: 0x00902470 | code: same
// address taken by: prologPl_ada
//======================================================================
cPlAda *__cdecl Pl02Init(cPlAda *a1)
{
  cPlAda *result; // eax

  if ( a1 )
    return cPlAda::cPlAda(a1);
  return result;
}

