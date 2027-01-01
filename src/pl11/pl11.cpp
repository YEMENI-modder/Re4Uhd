// pl11/pl11.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x004E83F0 .. 0x004E8A20

#include "bio4.h"

//======================================================================
// cSubAshley::cSubAshley
// FO: 0x004E83F0 | RVA: 0x004E8FF0 | VA: 0x008E8FF0 | address: VERIFIED
// 1.1.0 FO: 0x004E9660 | RVA: 0x004EA260 | VA: 0x008EA260 | code: same
// called by: Pl11Init, newSubAshley_4E9590
// call: __thiscall
//======================================================================
cSubAshley *cSubAshley::cSubAshley(cSubAshley *this)
{
  cSubChar *pEm;

  cSubChar::cSubChar(this);
  this->__vftable = (cSubChar_vtbl *)&cSubAshley::`vftable';
  this->hp_324 = pG->subHpCur_4FB8;
  this->State_30C.m_LightFlag_4 |= 1u;
  pEm = this->pEm_408;
  this->pFsdTbl_308 = &pl_fs_tbl;
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14), 4u, ESP_DATALOAD_MULTI_OK);
  pSUB = this;
  return this;
}

//======================================================================
// cSubAshley::initCloth
// FO: 0x004E8460 | RVA: 0x004E9060 | VA: 0x008E9060 | address: VERIFIED
// 1.1.0 FO: 0x004E96D0 | RVA: 0x004EA2D0 | VA: 0x008EA2D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAshley::initCloth(cSubAshley *this)
{
  PlClothSetGirl(this, &girlSkirt, &girlHair, &girlSweater, 0);
}

//======================================================================
// cSubAshley::moveCloth
// FO: 0x004E8490 | RVA: 0x004E9090 | VA: 0x008E9090 | address: VERIFIED
// 1.1.0 FO: 0x004E9700 | RVA: 0x004EA300 | VA: 0x008EA300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAshley::moveCloth(cSubAshley *this)
{
  PlClothMoveGirl(this, &girlSkirt, &girlHair, &girlSweater, 1);
}

//======================================================================
// noxref_4EA340
// FO: 0x004E84D0 | RVA: 0x004E90D0 | VA: 0x008E90D0 | address: VERIFIED
// 1.1.0 FO: 0x004E9740 | RVA: 0x004EA340 | VA: 0x008EA340 | code: same
// called by: nobody found
//======================================================================
BOOL noxref_4EA340()
{
  return pG->subCostume_4FCB == 2 && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0;
}

//======================================================================
// cSubAshley::modelSet
// FO: 0x004E8500 | RVA: 0x004E9100 | VA: 0x008E9100 | address: VERIFIED
// 1.1.0 FO: 0x004E9770 | RVA: 0x004EA370 | VA: 0x008EA370 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAshley::modelSet(cSubAshley *this)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;

  this->ot_type_12F = 7;
  if ( pG->subCostume_4FCB == 2 && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    if ( !cModel::modelInit(
            this,
            (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 4)),
            (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5)) )
      cLog::err_nullsubver(0, 0, "cSubChar::modelSet() failed.");
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 9)),
           (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 8));
    modelInfo->be_flag_4 |= 0x40u;
LABEL_13:
    cModel::addModel(this, modelInfo);
    goto LABEL_14;
  }
  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 4)),
          (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5)) )
    cLog::err_nullsubver(0, 0, "cSubChar::modelSet() failed.");
  modelInfo2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 7)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xB));
  this->m_pFace_830 = modelInfo2;
  if ( modelInfo2 )
    cModel::addModel(this, modelInfo2);
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 6)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 8));
  if ( modelInfo3 )
    cModel::addModel(this, modelInfo3);
  modelInfo4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 9)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5));
  modelInfo4->be_flag_4 |= 0x40u;
  cModel::addModel(this, modelInfo4);
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 0xA)),
         (uint32_t)this->pEm_408->pFile_380 + *((uint32_t *)this->pEm_408->pFile_380 + 5));
  if ( modelInfo )
    goto LABEL_13;
LABEL_14:
  this->setHand(this, 0);
}

//======================================================================
// cSubAshley::setFace
// FO: 0x004E86F0 | RVA: 0x004E92F0 | VA: 0x008E92F0 | address: VERIFIED
// 1.1.0 FO: 0x004E9960 | RVA: 0x004EA560 | VA: 0x008EA560 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAshley::setFace(cSubAshley *this, uint32_t type)
{
  cModelInfo *pFace;
  uint16_t *shape_addr;
  uint32_t shape_status;
  uint32_t *pFile;
  int v6;

  pFace = this->m_pFace_830;
  shape_addr = 0;
  shape_status = 0;
  if ( pFace )
  {
    switch ( type )
    {
      case 1:
        pFile = this->pEm_408->pFile_380;
        v6 = pFile[0x6F];
        shape_status = 2;
        goto LABEL_8;
      case 2:
        pFile = this->pEm_408->pFile_380;
        shape_status = 2;
        goto LABEL_7;
      case 3:
        pFile = this->pEm_408->pFile_380;
        v6 = pFile[0x6F];
        shape_status = 6;
        goto LABEL_8;
      case 4:
        pFile = this->pEm_408->pFile_380;
        shape_status = 6;
LABEL_7:
        v6 = pFile[0x70];
LABEL_8:
        shape_addr = (uint16_t *)((char *)pFile + v6);
        break;
      default:
        break;
    }
    if ( type )
      ShapeSet(pFace, 0, shape_addr, shape_status);
    else
      ShapeEnd(pFace);
  }
}

//======================================================================
// cSubAshley::setHand
// FO: 0x004E87E0 | RVA: 0x004E93E0 | VA: 0x008E93E0 | address: VERIFIED
// 1.1.0 FO: 0x004E9A50 | RVA: 0x004EA650 | VA: 0x008EA650 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cSubAshley::setHand(cSubAshley *this, int a2)
{
  uint32_t *pFile;
  int v4;
  cModelData *binPtr;
  int v6;
  cModelInfo *modelInfo;
  uint32_t *pFile2;
  int v9;
  cModelData *binPtr2;
  int v11;
  cModelInfo *modelInfo2;

  if ( this->m_pModRHand_55C )
  {
    cModel::deleteModelInfo(this, this->m_pModRHand_55C);
    this->m_pModRHand_55C = 0;
  }
  if ( a2 == 1 )
  {
    pFile = this->pEm_408->pFile_380;
    v4 = pFile[0xD];
  }
  else
  {
    pFile = this->pEm_408->pFile_380;
    if ( a2 == 3 )
      v4 = pFile[0xE];
    else
      v4 = pFile[0xC];
  }
  binPtr = (cModelData *)((char *)pFile + v4);
  if ( pG->subCostume_4FCB != 2 || (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v6 = pFile[5];
  else
    v6 = pFile[0x11];
  modelInfo = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)pFile + v6);
  this->m_pModRHand_55C = modelInfo;
  if ( modelInfo )
    cModel::addModel(this, modelInfo);
  if ( this->m_pModLHand_560 )
  {
    cModel::deleteModelInfo(this, this->m_pModLHand_560);
    this->m_pModLHand_560 = 0;
  }
  pFile2 = this->pEm_408->pFile_380;
  if ( a2 == 1 )
    v9 = pFile2[0x10];
  else
    v9 = pFile2[0xF];
  binPtr2 = (cModelData *)((char *)pFile2 + v9);
  if ( pG->subCostume_4FCB != 2 || (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v11 = pFile2[5];
  else
    v11 = pFile2[0x11];
  modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr2, (uint32_t)pFile2 + v11);
  this->m_pModLHand_560 = modelInfo2;
  if ( modelInfo2 )
    cModel::addModel(this, modelInfo2);
}

//======================================================================
// newSubAshley_4E9590
// FO: 0x004E8990 | RVA: 0x004E9590 | VA: 0x008E9590 | address: VERIFIED
// 1.1.0 FO: 0x004E9C00 | RVA: 0x004EA800 | VA: 0x008EA800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
cSubAshley *newSubAshley_4E9590(cSubAshley *subAshley)
{
  if ( subAshley )
    return cSubAshley::cSubAshley(subAshley);
  else
    return 0;
}

//======================================================================
// Pl11Init
// FO: 0x004E89B0 | RVA: 0x004E95B0 | VA: 0x008E95B0 | address: VERIFIED
// 1.1.0 FO: 0x004E9C20 | RVA: 0x004EA820 | VA: 0x008EA820 | code: same
// address taken by: prologPl11
//======================================================================
void Pl11Init(cSubAshley *subAshley)
{
  cSubAshley *subAshley2;

  if ( subAshley )
    subAshley2 = cSubAshley::cSubAshley(subAshley);
  else
    subAshley2 = 0;
  subAshley2->modelSet(subAshley2);
  cSubChar::init(subAshley2);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
}

//======================================================================
// cSubAshley::cSubAshley_dtor
// FO: 0x004E8A00 | RVA: 0x004E9600 | VA: 0x008E9600 | address: VERIFIED
// 1.1.0 FO: 0x004E9C70 | RVA: 0x004EA870 | VA: 0x008EA870 | code: same
// GameCube name: cSubAshley::~cSubAshley
// called by: nobody found
// call: __thiscall
//======================================================================
cSubAshley *cSubAshley::cSubAshley_dtor(cSubAshley *this, int a2)
{
  cSubChar::cSubChar_dtor_0(this);
  return this;
}

//======================================================================
// prologPl11
// FO: 0x004E8A20 | RVA: 0x004E9620 | VA: 0x008E9620 | address: VERIFIED
// 1.1.0 FO: 0x004E9C90 | RVA: 0x004EA890 | VA: 0x008EA890 | code: same
// called by: nobody found
//======================================================================
void prologPl11()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Pl11Init;
}

