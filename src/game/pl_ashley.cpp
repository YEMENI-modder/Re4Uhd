// game/pl_ashley.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0034E960 .. 0x006FE0F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81B930 = 6.2831855; // weak | EXE VA 0x00C18118 (1.1.0: 0x00C1B930) VERIFIED
float flt_81B934 = 1.5707964; // weak | EXE VA 0x00C1811C (1.1.0: 0x00C1B934) VERIFIED
char bbx_819; // weak | EXE VA 0x00C76E8C (1.1.0: 0x00C7A70C) VERIFIED
float bul_820; // weak | EXE VA 0x00C76E90 (1.1.0: 0x00C7A710) VERIFIED
float flt_87A714; // weak | EXE VA 0x00C76E94 (1.1.0: 0x00C7A714) VERIFIED

//======================================================================
// cPlAshley::setModel
// FO: 0x0034E960 | RVA: 0x0034F560 | VA: 0x0074F560 | address: VERIFIED
// 1.1.0 FO: 0x0034F890 | RVA: 0x00350490 | VA: 0x00750490 | code: same
// called by: cPlAshley::cPlAshley
// call: __thiscall
//======================================================================
void cPlAshley::setModel(cPlAshley *this)
{
  uint32_t *pOption;
  uint32_t v3;
  uint32_t *pOption2;
  uint32_t v5;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  pOption = pG->pOption_50;
  v3 = pOption[5];
  pOption2 = pOption;
  v5 = pOption[4];
  if ( pG->subCostume_4FCB == 2 )
  {
    cModel::modelInit(this, (cModelData *)((char *)pOption2 + v5), (uint32_t)pOption2 + v3);
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    modelInfo->be_flag_4 |= 0x40u;
    cModel::addModel(this, modelInfo);
  }
  else
  {
    cModel::modelInit(this, (cModelData *)((char *)pOption2 + v5), (uint32_t)pOption2 + v3);
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[7]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
    cModel::addModel(this, modelInfo2);
    this->Body_7E4->m_pFace_10 = modelInfo2;
    this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[7];
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(this, modelInfo3);
    modelInfo4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    modelInfo4->be_flag_4 |= 0x40u;
    cModel::addModel(this, modelInfo4);
    modelInfo5 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(this, modelInfo5);
  }
  setFace = this->setFace;
  this->TevScaleGroup_12D = 1;
  setFace(this, FACE_NORMAL);
  this->setRightHand(this, 0);
  this->setLeftHand(this, 0);
}

//======================================================================
// pl01weaponSet
// FO: 0x0034EB20 | RVA: 0x0034F720 | VA: 0x0074F720 | address: VERIFIED
// 1.1.0 FO: 0x0034FA50 | RVA: 0x00350650 | VA: 0x00750650 | code: same
// called by: cPlAshley::cPlAshley
// call: void __usercall pl01weaponSet(cPlayer *pEm@<eax>)
//======================================================================
void pl01weaponSet(cPlayer *pEm)
{
  uint32_t i;

  for ( i = 0; i < 0x6D; ++i )
    pEm->m_MotTbl_46C[i] = 0;
  if ( HIBYTE(pG->curRoomId_4FAC) == 2 && LOBYTE(pG->curRoomId_4FAC) == 0xE )
  {
    *pEm->m_MotTbl_46C = (uint32_t)pG->pOption_50 + pG->pOption_50[0x80];
    pEm->m_MotTbl_46C[2] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x81];
    pEm->m_MotTbl_46C[3] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9A];
    pEm->m_MotTbl_46C[6] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x83];
    pEm->m_MotTbl_46C[7] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9C];
    pEm->m_MotTbl_46C[8] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x82];
    pEm->m_MotTbl_46C[9] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9B];
    pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x84];
    pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9D];
    pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x86];
    pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9F];
    pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x85];
    pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x9E];
    pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8E];
    pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8F];
    pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x90];
    pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x91];
    pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x92];
    pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x93];
    pEm->m_MotTbl_46C[0x5F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x87];
    pEm->m_MotTbl_46C[0x60] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA0];
    pEm->m_MotTbl_46C[0x61] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x88];
    pEm->m_MotTbl_46C[0x62] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA1];
    pEm->m_MotTbl_46C[0x63] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x89];
    pEm->m_MotTbl_46C[0x64] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA2];
    pEm->m_MotTbl_46C[0x65] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8A];
    pEm->m_MotTbl_46C[0x66] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA3];
    pEm->m_MotTbl_46C[0x6B] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8B];
    pEm->m_MotTbl_46C[0x6C] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA4];
    pEm->m_MotTbl_46C[0x67] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8D];
    pEm->m_MotTbl_46C[0x68] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA6];
    pEm->m_MotTbl_46C[0x69] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x8C];
    pEm->m_MotTbl_46C[0x6A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0xA5];
  }
  else
  {
    *pEm->m_MotTbl_46C = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6A];
    pEm->m_MotTbl_46C[2] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B];
    pEm->m_MotTbl_46C[3] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6C];
    pEm->m_MotTbl_46C[6] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6F];
    pEm->m_MotTbl_46C[7] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x70];
    pEm->m_MotTbl_46C[8] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6D];
    pEm->m_MotTbl_46C[9] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x6E];
    pEm->m_MotTbl_46C[0xB] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x71];
    pEm->m_MotTbl_46C[0xC] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x72];
    pEm->m_MotTbl_46C[0xD] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x73];
    pEm->m_MotTbl_46C[0xE] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x78];
    pEm->m_MotTbl_46C[0xF] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x74];
    pEm->m_MotTbl_46C[0x10] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x79];
    pEm->m_MotTbl_46C[0x3F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7A];
    pEm->m_MotTbl_46C[0x40] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7B];
    pEm->m_MotTbl_46C[0x39] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7C];
    pEm->m_MotTbl_46C[0x3A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7D];
    pEm->m_MotTbl_46C[0x41] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7E];
    pEm->m_MotTbl_46C[0x42] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x7F];
    pEm->m_MotTbl_46C[0x5F] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x32];
    pEm->m_MotTbl_46C[0x60] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x33];
    pEm->m_MotTbl_46C[0x61] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x34];
    pEm->m_MotTbl_46C[0x62] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x35];
    pEm->m_MotTbl_46C[0x63] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x36];
    pEm->m_MotTbl_46C[0x64] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x37];
    pEm->m_MotTbl_46C[0x65] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x38];
    pEm->m_MotTbl_46C[0x66] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x39];
    pEm->m_MotTbl_46C[0x6B] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3A];
    pEm->m_MotTbl_46C[0x6C] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3B];
    pEm->m_MotTbl_46C[0x67] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3C];
    pEm->m_MotTbl_46C[0x68] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3D];
    pEm->m_MotTbl_46C[0x69] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3E];
    pEm->m_MotTbl_46C[0x6A] = (uint32_t)pG->pOption_50 + pG->pOption_50[0x3F];
  }
}

//======================================================================
// cPlAshley::moveBust
// FO: 0x0034F4D0 | RVA: 0x003500D0 | VA: 0x007500D0 | address: VERIFIED
// 1.1.0 FO: 0x00350400 | RVA: 0x00351000 | VA: 0x00751000 | code: same
// called by: cPlAshley::move
// call: __thiscall
//======================================================================
void cPlAshley::moveBust(cPlAshley *this)
{
  char v2;
  double v3;
  cParts *PartsPtr;
  double v5;
  cParts *part;
  cParts *part2;
  cParts *part3;
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  float v10; // [esp+Ch] [ebp-18h]
  float v11; // [esp+10h] [ebp-14h]
  float v12; // [esp+10h] [ebp-14h]
  float v13; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  if ( (pG->Flags_STATUS_1_5020[0] & STA_PL_BOAT) != 0 || (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0 )
  {
    v2 = 18;
    v10 = 1.5;
    v3 = 11.0;
  }
  else
  {
    v2 = 20;
    v10 = 7.0;
    v3 = 5.0;
  }
  v11 = v3;
  PartsPtr = cModel::getPartsPtr(this, 0);
  if ( GetDistance3(&PartsPtr->world_70, &PartsPtr->world_old2_88) <= 5.0 )
  {
    v5 = v10 / v11;
    if ( bul_820 <= v5 )
      bul_820 = 0.0;
    else
      bul_820 = bul_820 - v5;
  }
  else
  {
    bul_820 = v10;
  }
  b.x = 0.0;
  v12 = flt_81B930 * (double)(uint8_t)bbx_819 * 0.00390625;
  v13 = sin(v12);
  b.y = v13 * bul_820;
  b.z = 0.0;
  part = cModel::getPartsPtr(this, 0x1D);
  PSVECAdd(&this->posBustR_814, &b, &part->pos_94);
  part2 = cModel::getPartsPtr(this, 0x1E);
  PSVECAdd(&this->posBustL_820, &b, &part2->pos_94);
  part3 = cModel::getPartsPtr(this, 0x1A);
  PSVECAdd(&this->posScarf_82C, &b, &part3->pos_94);
  matUpdate = part3->matUpdate;
  bbx_819 += v2;
  matUpdate(part3);
  PSMTXConcat(part3->pParent_6C->mat_C, part3->mat_C, part3->mat_C);
  part3->world_70.x = part3->mat_C[0][3];
  part3->world_70.y = part3->mat_C[1][3];
  part3->world_70.z = part3->mat_C[2][3];
}

//======================================================================
// cPlAshley::move
// FO: 0x0034F6E0 | RVA: 0x003502E0 | VA: 0x007502E0 | address: VERIFIED
// 1.1.0 FO: 0x00350610 | RVA: 0x00351210 | VA: 0x00751210 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::move(cPlAshley *this)
{
  cPlayer::move(this);
  cPlAshley::moveBust(this);
}

//======================================================================
// cUnit_dtor_350300
// FO: 0x0034F700 | RVA: 0x00350300 | VA: 0x00750300 | address: VERIFIED
// 1.1.0 FO: 0x00350630 | RVA: 0x00351230 | VA: 0x00751230 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void cUnit_dtor_350300(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlAshley::cPlAshley
// FO: 0x0034F720 | RVA: 0x00350320 | VA: 0x00750320 | address: VERIFIED
// 1.1.0 FO: 0x00350650 | RVA: 0x00351250 | VA: 0x00751250 | code: same
// called by: cEmMgr::construct, j_j_cPlAshley::cPlAshley
// call: __thiscall
//======================================================================
cPlAshley *cPlAshley::cPlAshley(cPlAshley *this)
{
  cPlayer::cPlayer(this);
  this->__vftable = (cPlayer_vtbl *)&cPlAshley::`vftable';
  cPlayer::init0(this);
  cPlAshley::setModel(this);
  cModel::matUpdate(this);
  this->posBustR_814 = cModel::getPartsPtr(this, 0x1D)->pos_94;
  this->posBustL_820 = cModel::getPartsPtr(this, 0x1E)->pos_94;
  this->posScarf_82C = cModel::getPartsPtr(this, 0x1A)->pos_94;
  pl01weaponSet(this);
  ReleaseWepData();
  cPlayer::init1(this);
  EspDataLoad((uint32_t)pG->pOption_50 + pG->pOption_50[0x1A], 3u, ESP_DATALOAD_MULTI_OK);
  cPlayer::startUp(this);
  this->pFsdTbl_308 = &pl_fs_tbl;
  return this;
}

//======================================================================
// cPlayer::checkXbutton
// FO: 0x0034F860 | RVA: 0x00350460 | VA: 0x00750460 | address: VERIFIED
// 1.1.0 FO: 0x00350790 | RVA: 0x00351390 | VA: 0x00751390 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cPlayer::checkXbutton(cPlayer *this)
{
  return 0;
}

//======================================================================
// cPlAshley::initCloth
// FO: 0x0034F8B0 | RVA: 0x003504B0 | VA: 0x007504B0 | address: VERIFIED
// 1.1.0 FO: 0x003507E0 | RVA: 0x003513E0 | VA: 0x007513E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::initCloth(cPlAshley *this)
{
  PlClothSetGirl(this, &girlSkirt, &girlHair, &girlSweater, 0);
}

//======================================================================
// cPlAshley::moveCloth
// FO: 0x0034F8E0 | RVA: 0x003504E0 | VA: 0x007504E0 | address: VERIFIED
// 1.1.0 FO: 0x00350810 | RVA: 0x00351410 | VA: 0x00751410 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::moveCloth(cPlAshley *this)
{
  PlClothMoveGirl(this, &girlSkirt, &girlHair, &girlSweater, 1);
}

//======================================================================
// cPlAshley::cPlAshley_dtor_0
// FO: 0x0034F910 | RVA: 0x00350510 | VA: 0x00750510 | address: VERIFIED
// 1.1.0 FO: 0x00350840 | RVA: 0x00351440 | VA: 0x00751440 | code: same
// GameCube name: cPlAshley::~cPlAshley
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::cPlAshley_dtor_0(cPlAshley *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cPlAshley::cPlAshley_dtor
// FO: 0x0034F930 | RVA: 0x00350530 | VA: 0x00750530 | address: VERIFIED
// 1.1.0 FO: 0x00350860 | RVA: 0x00351460 | VA: 0x00751460 | code: same
// GameCube name: cPlAshley::~cPlAshley
// called by: nobody found
// call: __thiscall
//======================================================================
cPlAshley *cPlAshley::cPlAshley_dtor(cPlAshley *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cPlayer_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cPlAshley::setRightHand
// FO: 0x0034F950 | RVA: 0x00350550 | VA: 0x00750550 | address: VERIFIED
// 1.1.0 FO: 0x00350880 | RVA: 0x00351480 | VA: 0x00751480 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::setRightHand(cPlAshley *this, uint32_t type)
{
  uint32_t *pOption;
  cModelData *ModelWepR;
  uint32_t tplPtr;
  uint32_t *pOption2;
  uint32_t *v7;
  uint32_t *pOption3;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    cManager_cModelInfo_::destroy(&ModInfoMgr, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  if ( type == 1 )
  {
    pOption3 = pG->pOption_50;
    ModelWepR = (cModelData *)this->Body_7E4->m_ModelWepR_C;
    tplPtr = (uint32_t)pOption3 + pOption3[5];
    if ( pG->subCostume_4FCB == 2 )
      tplPtr = (uint32_t)pOption3 + pOption3[0xA9];
  }
  else if ( HIBYTE(pG->curRoomId_4FAC) == 2 && LOBYTE(pG->curRoomId_4FAC) == 0xE )
  {
    pOption = pG->pOption_50;
    ModelWepR = (cModelData *)((char *)pOption + pOption[0xA7]);
    tplPtr = (uint32_t)pOption + pOption[0xA8];
  }
  else
  {
    pOption2 = pG->pOption_50;
    v7 = pOption2;
    ModelWepR = (cModelData *)((char *)pOption2 + pOption2[0x11]);
    tplPtr = (uint32_t)pOption2 + pOption2[5];
    if ( pG->subCostume_4FCB == 2 )
      tplPtr = (uint32_t)v7 + v7[0xA9];
  }
  modelInfo = cModInfoMgr::create(&ModInfoMgr, ModelWepR, tplPtr);
  modelInfo2 = modelInfo;
  if ( modelInfo )
  {
    cModel::addModel(this, modelInfo);
    this->Body_7E4->m_pHandR_1C = modelInfo2;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)ModelWepR;
  }
}

//======================================================================
// cPlAshley::setLeftHand
// FO: 0x0034FA90 | RVA: 0x00350690 | VA: 0x00750690 | address: VERIFIED
// 1.1.0 FO: 0x003509C0 | RVA: 0x003515C0 | VA: 0x007515C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPlAshley::setLeftHand(cPlAshley *this, uint32_t type)
{
  uint32_t oldLhandNo;
  uint32_t *pOption;
  uint32_t v5;
  cModelData *binPtr;
  char *pOption2;
  cModelInfo *modelInfo;

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    cManager_cModelInfo_::destroy(&ModInfoMgr, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo = type;
  if ( type == 0x63 )
    oldLhandNo = this->Body_7E4->oldLhandNo_34;
  pOption = pG->pOption_50;
  if ( oldLhandNo == 1 )
    v5 = pOption[0x15];
  else
    v5 = pOption[0x14];
  binPtr = (cModelData *)((char *)pOption + v5);
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo;
  if ( pG->subCostume_4FCB == 2 )
    pOption2 = (char *)pG->pOption_50 + pG->pOption_50[0xA9];
  else
    pOption2 = (char *)pG->pOption_50 + pG->pOption_50[5];
  modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pOption2);
  cModel::addModel(this, modelInfo);
  this->Body_7E4->m_pHandL_20 = modelInfo;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)binPtr;
}

//======================================================================
// dynInit_flt_87A714_plusPi_6FECF0
// FO: 0x006FE0F0 | RVA: 0x006FECF0 | VA: 0x00AFECF0 | address: VERIFIED
// 1.1.0 FO: 0x006FF440 | RVA: 0x00700040 | VA: 0x00B00040 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87A714_plusPi_6FECF0()
{
  flt_87A714 = flt_81B934 + 3.141592741012573;
}

