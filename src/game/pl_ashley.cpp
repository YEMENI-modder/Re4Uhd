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
//======================================================================
void __thiscall cPlAshley::setModel(cPlAshley *this)
{
  uint32_t *pOption_50; // eax
  uint32_t v3; // edx
  uint32_t *v4; // ecx
  uint32_t v5; // eax
  cModelInfo *v6; // eax
  cModelInfo *v7; // edi
  cModelInfo *v8; // eax
  cModelInfo *v9; // eax
  cModelInfo *v10; // eax
  void (__thiscall *setFace)(cPlayer *__hidden, FACE_TYPE); // eax

  pOption_50 = pG->pOption_50;
  v3 = pOption_50[5];
  v4 = pOption_50;
  v5 = pOption_50[4];
  if ( pG->subCostume_4FCB == 2 )
  {
    cModel::modelInit(this, (cModelData *)((char *)v4 + v5), (uint32_t)v4 + v3);
    v6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    v6->be_flag_4 |= 0x40u;
    cModel::addModel(this, v6);
  }
  else
  {
    cModel::modelInit(this, (cModelData *)((char *)v4 + v5), (uint32_t)v4 + v3);
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[7]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[9]);
    cModel::addModel(this, v7);
    this->Body_7E4->m_pFace_10 = v7;
    this->Body_7E4->m_ModelFace_8 = (uint32_t)pG->pOption_50 + pG->pOption_50[7];
    v8 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[6]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0xB]);
    cModel::addModel(this, v8);
    v9 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[8]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    v9->be_flag_4 |= 0x40u;
    cModel::addModel(this, v9);
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0xA]),
            (uint32_t)pG->pOption_50 + pG->pOption_50[5]);
    cModel::addModel(this, v10);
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
//======================================================================
void __usercall pl01weaponSet(cPlayer *pEm@<eax>)
{
  unsigned int i; // ecx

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
//======================================================================
void __thiscall cPlAshley::moveBust(cPlAshley *this)
{
  char v2; // bl
  double v3; // st7
  cParts *PartsPtr; // eax
  double v5; // st6
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // esi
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
  v12 = flt_81B930 * (double)(unsigned __int8)bbx_819 * 0.00390625;
  v13 = sin(v12);
  b.y = v13 * bul_820;
  b.z = 0.0;
  v6 = cModel::getPartsPtr(this, 0x1D);
  PSVECAdd(&this->posBustR_814, &b, &v6->pos_94);
  v7 = cModel::getPartsPtr(this, 0x1E);
  PSVECAdd(&this->posBustL_820, &b, &v7->pos_94);
  v8 = cModel::getPartsPtr(this, 0x1A);
  PSVECAdd(&this->posScarf_82C, &b, &v8->pos_94);
  matUpdate = v8->matUpdate;
  bbx_819 += v2;
  matUpdate(v8);
  PSMTXConcat(v8->pParent_6C->mat_C, v8->mat_C, v8->mat_C);
  v8->world_70.x = v8->mat_C[0][3];
  v8->world_70.y = v8->mat_C[1][3];
  v8->world_70.z = v8->mat_C[2][3];
}
// 81B930: using guessed type float flt_81B930;
// 87A70C: using guessed type char bbx_819;
// 87A710: using guessed type float bul_820;

//======================================================================
// cPlAshley::move
// FO: 0x0034F6E0 | RVA: 0x003502E0 | VA: 0x007502E0 | address: VERIFIED
// 1.1.0 FO: 0x00350610 | RVA: 0x00351210 | VA: 0x00751210 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAshley::move(cPlAshley *this)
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
//======================================================================
void __thiscall cUnit_dtor_350300(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cPlAshley::cPlAshley
// FO: 0x0034F720 | RVA: 0x00350320 | VA: 0x00750320 | address: VERIFIED
// 1.1.0 FO: 0x00350650 | RVA: 0x00351250 | VA: 0x00751250 | code: same
// called by: cEmMgr::construct, j_j_cPlAshley::cPlAshley
//======================================================================
cPlAshley *__thiscall cPlAshley::cPlAshley(cPlAshley *this)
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
// 727DBC: using guessed type void *cPlAshley::`vftable';

//======================================================================
// cPlayer::checkXbutton
// FO: 0x0034F860 | RVA: 0x00350460 | VA: 0x00750460 | address: VERIFIED
// 1.1.0 FO: 0x00350790 | RVA: 0x00351390 | VA: 0x00751390 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cPlayer::checkXbutton(cPlayer *this)
{
  return 0;
}

//======================================================================
// cPlAshley::initCloth
// FO: 0x0034F8B0 | RVA: 0x003504B0 | VA: 0x007504B0 | address: VERIFIED
// 1.1.0 FO: 0x003507E0 | RVA: 0x003513E0 | VA: 0x007513E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAshley::initCloth(cPlAshley *this)
{
  PlClothSetGirl(this, &girlSkirt, &girlHair, &girlSweater, 0);
}

//======================================================================
// cPlAshley::moveCloth
// FO: 0x0034F8E0 | RVA: 0x003504E0 | VA: 0x007504E0 | address: VERIFIED
// 1.1.0 FO: 0x00350810 | RVA: 0x00351410 | VA: 0x00751410 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAshley::moveCloth(cPlAshley *this)
{
  PlClothMoveGirl(this, &girlSkirt, &girlHair, &girlSweater, 1);
}

//======================================================================
// cPlAshley::cPlAshley_dtor_0
// FO: 0x0034F910 | RVA: 0x00350510 | VA: 0x00750510 | address: VERIFIED
// 1.1.0 FO: 0x00350840 | RVA: 0x00351440 | VA: 0x00751440 | code: same
// GameCube name: cPlAshley::~cPlAshley
// called by: nobody found
//======================================================================
void __thiscall cPlAshley::cPlAshley_dtor_0(cPlAshley *this)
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
//======================================================================
cPlAshley *__thiscall cPlAshley::cPlAshley_dtor(cPlAshley *this, int a2)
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
//======================================================================
void __thiscall cPlAshley::setRightHand(cPlAshley *this, uint32_t type)
{
  uint32_t *v3; // eax
  cModelData *m_ModelWepR_C; // esi
  uint32_t v5; // eax
  uint32_t *v6; // eax
  uint32_t *v7; // edx
  uint32_t *pOption_50; // edx
  cModelInfo *v9; // eax
  cModelInfo *v10; // ebx

  if ( this->Body_7E4->m_pHandR_1C )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandR_1C);
    cManager_cModelInfo_::destroy(&ModInfoMgr, this->Body_7E4->m_pHandR_1C);
    this->Body_7E4->m_pHandR_1C = 0;
    this->Body_7E4->m_ModelHandR_0 = 0;
  }
  if ( type == 1 )
  {
    pOption_50 = pG->pOption_50;
    m_ModelWepR_C = (cModelData *)this->Body_7E4->m_ModelWepR_C;
    v5 = (uint32_t)pOption_50 + pOption_50[5];
    if ( pG->subCostume_4FCB == 2 )
      v5 = (uint32_t)pOption_50 + pOption_50[0xA9];
  }
  else if ( HIBYTE(pG->curRoomId_4FAC) == 2 && LOBYTE(pG->curRoomId_4FAC) == 0xE )
  {
    v3 = pG->pOption_50;
    m_ModelWepR_C = (cModelData *)((char *)v3 + v3[0xA7]);
    v5 = (uint32_t)v3 + v3[0xA8];
  }
  else
  {
    v6 = pG->pOption_50;
    v7 = v6;
    m_ModelWepR_C = (cModelData *)((char *)v6 + v6[0x11]);
    v5 = (uint32_t)v6 + v6[5];
    if ( pG->subCostume_4FCB == 2 )
      v5 = (uint32_t)v7 + v7[0xA9];
  }
  v9 = cModInfoMgr::create(&ModInfoMgr, m_ModelWepR_C, v5);
  v10 = v9;
  if ( v9 )
  {
    cModel::addModel(this, v9);
    this->Body_7E4->m_pHandR_1C = v10;
    this->Body_7E4->m_ModelHandR_0 = (uint32_t)m_ModelWepR_C;
  }
}

//======================================================================
// cPlAshley::setLeftHand
// FO: 0x0034FA90 | RVA: 0x00350690 | VA: 0x00750690 | address: VERIFIED
// 1.1.0 FO: 0x003509C0 | RVA: 0x003515C0 | VA: 0x007515C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cPlAshley::setLeftHand(cPlAshley *this, uint32_t type)
{
  uint32_t oldLhandNo_34; // ecx
  uint32_t *pOption_50; // edx
  uint32_t v5; // edi
  cModelData *v6; // edi
  char *v7; // eax
  cModelInfo *v8; // ebx

  if ( this->Body_7E4->m_pHandL_20 )
  {
    cModel::deleteModelInfo(this, this->Body_7E4->m_pHandL_20);
    cManager_cModelInfo_::destroy(&ModInfoMgr, this->Body_7E4->m_pHandL_20);
    this->Body_7E4->m_pHandL_20 = 0;
    this->Body_7E4->m_ModelHandL_4 = 0;
  }
  oldLhandNo_34 = type;
  if ( type == 0x63 )
    oldLhandNo_34 = this->Body_7E4->oldLhandNo_34;
  pOption_50 = pG->pOption_50;
  if ( oldLhandNo_34 == 1 )
    v5 = pOption_50[0x15];
  else
    v5 = pOption_50[0x14];
  v6 = (cModelData *)((char *)pOption_50 + v5);
  this->Body_7E4->oldLhandNo_34 = this->Body_7E4->nowLhandNo_30;
  this->Body_7E4->nowLhandNo_30 = oldLhandNo_34;
  if ( pG->subCostume_4FCB == 2 )
    v7 = (char *)pG->pOption_50 + pG->pOption_50[0xA9];
  else
    v7 = (char *)pG->pOption_50 + pG->pOption_50[5];
  v8 = cModInfoMgr::create(&ModInfoMgr, v6, (uint32_t)v7);
  cModel::addModel(this, v8);
  this->Body_7E4->m_pHandL_20 = v8;
  this->Body_7E4->m_ModelHandL_4 = (uint32_t)v6;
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
// 81B934: using guessed type float flt_81B934;
// 87A714: using guessed type float flt_87A714;

