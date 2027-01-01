// pl11/pl11.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x004E83F0 .. 0x004E8A20

#include "bio4.h"

//======================================================================
// cSubAshley::cSubAshley
// FO: 0x004E83F0 | RVA: 0x004E8FF0 | VA: 0x008E8FF0 | address: VERIFIED
// 1.1.0 FO: 0x004E9660 | RVA: 0x004EA260 | VA: 0x008EA260 | code: same
// called by: Pl11Init, newSubAshley_4E9590
//======================================================================
cSubAshley *__thiscall cSubAshley::cSubAshley(cSubAshley *this)
{
  cSubChar *pEm_408; // edx

  cSubChar::cSubChar(this);
  this->__vftable = (cSubChar_vtbl *)&cSubAshley::`vftable';
  this->hp_324 = pG->subHpCur_4FB8;
  this->State_30C.m_LightFlag_4 |= 1u;
  pEm_408 = this->pEm_408;
  this->pFsdTbl_308 = &pl_fs_tbl;
  EspDataLoad((uint32_t)pEm_408->pFile_380 + *((_DWORD *)pEm_408->pFile_380 + 0x14), 4u, ESP_DATALOAD_MULTI_OK);
  pSUB = this;
  return this;
}
// 7300FC: using guessed type void *cSubAshley::`vftable';

//======================================================================
// cSubAshley::initCloth
// FO: 0x004E8460 | RVA: 0x004E9060 | VA: 0x008E9060 | address: VERIFIED
// 1.1.0 FO: 0x004E96D0 | RVA: 0x004EA2D0 | VA: 0x008EA2D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubAshley::initCloth(cSubAshley *this)
{
  PlClothSetGirl(this, &girlSkirt, &girlHair, &girlSweater, 0);
}

//======================================================================
// cSubAshley::moveCloth
// FO: 0x004E8490 | RVA: 0x004E9090 | VA: 0x008E9090 | address: VERIFIED
// 1.1.0 FO: 0x004E9700 | RVA: 0x004EA300 | VA: 0x008EA300 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubAshley::moveCloth(cSubAshley *this)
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
//======================================================================
void __thiscall cSubAshley::modelSet(cSubAshley *this)
{
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax

  this->ot_type_12F = 7;
  if ( pG->subCostume_4FCB == 2 && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    if ( !cModel::modelInit(
            this,
            (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 4)),
            (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 5)) )
      cLog::err_nullsubver(0, 0, "cSubChar::modelSet() failed.");
    v2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 9)),
           (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 8));
    v2->be_flag_4 |= 0x40u;
LABEL_13:
    cModel::addModel(this, v2);
    goto LABEL_14;
  }
  if ( !cModel::modelInit(
          this,
          (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 4)),
          (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 5)) )
    cLog::err_nullsubver(0, 0, "cSubChar::modelSet() failed.");
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 7)),
         (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0xB));
  this->m_pFace_830 = v3;
  if ( v3 )
    cModel::addModel(this, v3);
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 6)),
         (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 8));
  if ( v4 )
    cModel::addModel(this, v4);
  v5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 9)),
         (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 5));
  v5->be_flag_4 |= 0x40u;
  cModel::addModel(this, v5);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 0xA)),
         (uint32_t)this->pEm_408->pFile_380 + *((_DWORD *)this->pEm_408->pFile_380 + 5));
  if ( v2 )
    goto LABEL_13;
LABEL_14:
  this->setHand(this, 0);
}

//======================================================================
// cSubAshley::setFace
// FO: 0x004E86F0 | RVA: 0x004E92F0 | VA: 0x008E92F0 | address: VERIFIED
// 1.1.0 FO: 0x004E9960 | RVA: 0x004EA560 | VA: 0x008EA560 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubAshley::setFace(cSubAshley *this, uint32_t type)
{
  cModelInfo *m_pFace_830; // edi
  uint16_t *v3; // eax
  uint32_t v4; // edx
  _DWORD *pFile_380; // ecx
  int v6; // eax

  m_pFace_830 = this->m_pFace_830;
  v3 = 0;
  v4 = 0;
  if ( m_pFace_830 )
  {
    switch ( type )
    {
      case 1u:
        pFile_380 = this->pEm_408->pFile_380;
        v6 = pFile_380[0x6F];
        v4 = 2;
        goto LABEL_8;
      case 2u:
        pFile_380 = this->pEm_408->pFile_380;
        v4 = 2;
        goto LABEL_7;
      case 3u:
        pFile_380 = this->pEm_408->pFile_380;
        v6 = pFile_380[0x6F];
        v4 = 6;
        goto LABEL_8;
      case 4u:
        pFile_380 = this->pEm_408->pFile_380;
        v4 = 6;
LABEL_7:
        v6 = pFile_380[0x70];
LABEL_8:
        v3 = (uint16_t *)((char *)pFile_380 + v6);
        break;
      default:
        break;
    }
    if ( type )
      ShapeSet(m_pFace_830, 0, v3, v4);
    else
      ShapeEnd(m_pFace_830);
  }
}

//======================================================================
// cSubAshley::setHand
// FO: 0x004E87E0 | RVA: 0x004E93E0 | VA: 0x008E93E0 | address: VERIFIED
// 1.1.0 FO: 0x004E9A50 | RVA: 0x004EA650 | VA: 0x008EA650 | code: same
// called by: nobody found
//======================================================================
void __thiscall cSubAshley::setHand(cSubAshley *this, int a2)
{
  _DWORD *pFile_380; // eax
  int v4; // ecx
  cModelData *v5; // ecx
  int v6; // edx
  cModelInfo *v7; // eax
  _DWORD *v8; // eax
  int v9; // ecx
  cModelData *v10; // ecx
  int v11; // edx
  cModelInfo *v12; // eax

  if ( this->m_pModRHand_55C )
  {
    cModel::deleteModelInfo(this, this->m_pModRHand_55C);
    this->m_pModRHand_55C = 0;
  }
  if ( a2 == 1 )
  {
    pFile_380 = this->pEm_408->pFile_380;
    v4 = pFile_380[0xD];
  }
  else
  {
    pFile_380 = this->pEm_408->pFile_380;
    if ( a2 == 3 )
      v4 = pFile_380[0xE];
    else
      v4 = pFile_380[0xC];
  }
  v5 = (cModelData *)((char *)pFile_380 + v4);
  if ( pG->subCostume_4FCB != 2 || (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v6 = pFile_380[5];
  else
    v6 = pFile_380[0x11];
  v7 = cModInfoMgr::create(&ModInfoMgr, v5, (uint32_t)pFile_380 + v6);
  this->m_pModRHand_55C = v7;
  if ( v7 )
    cModel::addModel(this, v7);
  if ( this->m_pModLHand_560 )
  {
    cModel::deleteModelInfo(this, this->m_pModLHand_560);
    this->m_pModLHand_560 = 0;
  }
  v8 = this->pEm_408->pFile_380;
  if ( a2 == 1 )
    v9 = v8[0x10];
  else
    v9 = v8[0xF];
  v10 = (cModelData *)((char *)v8 + v9);
  if ( pG->subCostume_4FCB != 2 || (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    v11 = v8[5];
  else
    v11 = v8[0x11];
  v12 = cModInfoMgr::create(&ModInfoMgr, v10, (uint32_t)v8 + v11);
  this->m_pModLHand_560 = v12;
  if ( v12 )
    cModel::addModel(this, v12);
}

//======================================================================
// newSubAshley_4E9590
// FO: 0x004E8990 | RVA: 0x004E9590 | VA: 0x008E9590 | address: VERIFIED
// 1.1.0 FO: 0x004E9C00 | RVA: 0x004EA800 | VA: 0x008EA800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
cSubAshley *__stdcall newSubAshley_4E9590(cSubAshley *a1)
{
  if ( a1 )
    return cSubAshley::cSubAshley(a1);
  else
    return 0;
}

//======================================================================
// Pl11Init
// FO: 0x004E89B0 | RVA: 0x004E95B0 | VA: 0x008E95B0 | address: VERIFIED
// 1.1.0 FO: 0x004E9C20 | RVA: 0x004EA820 | VA: 0x008EA820 | code: same
// address taken by: prologPl11
//======================================================================
void __cdecl Pl11Init(cSubAshley *a1)
{
  cSubAshley *v1; // esi

  if ( a1 )
    v1 = cSubAshley::cSubAshley(a1);
  else
    v1 = 0;
  v1->modelSet(v1);
  cSubChar::init(v1);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CRITICAL;
}

//======================================================================
// cSubAshley::cSubAshley_dtor
// FO: 0x004E8A00 | RVA: 0x004E9600 | VA: 0x008E9600 | address: VERIFIED
// 1.1.0 FO: 0x004E9C70 | RVA: 0x004EA870 | VA: 0x008EA870 | code: same
// GameCube name: cSubAshley::~cSubAshley
// called by: nobody found
//======================================================================
cSubAshley *__thiscall cSubAshley::cSubAshley_dtor(cSubAshley *this, int a2)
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

