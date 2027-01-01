// game/scroll.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x002C4BB0 .. 0x006FD710

#include "bio4.h"

// ---- Globals used only by this file ----
uint32_t DmyZeroTpl[3] = { 2142000u, 0u, 12u }; // EXE VA 0x00C10FA0 (1.1.0: 0x00C14780) VERIFIED
float flt_814814 = 1.5707964; // weak | EXE VA 0x00C11034 (1.1.0: 0x00C14814) VERIFIED
cSmd *pSmdComn; // EXE VA 0x00C6937C (1.1.0: 0x00C6CC0C) LIKELY
uint32_t nScrWork; // EXE VA 0x00C69380 (1.1.0: 0x00C6CC10) LIKELY
cSmxData *pSmx; // EXE VA 0x00C69384 (1.1.0: 0x00C6CC14) LIKELY
cSmd *pSmd; // EXE VA 0x00C69388 (1.1.0: 0x00C6CC18) LIKELY
cObj **scrTbl; // EXE VA 0x00C6938C (1.1.0: 0x00C6CC1C) LIKELY
cObjScr **scrObjTbl; // EXE VA 0x00C69390 (1.1.0: 0x00C6CC20) LIKELY
float flt_86CC24; // weak | EXE VA 0x00C69394 (1.1.0: 0x00C6CC24) VERIFIED

//======================================================================
// SmdClear
// FO: 0x002C4BB0 | RVA: 0x002C57B0 | VA: 0x006C57B0 | address: VERIFIED
// 1.1.0 FO: 0x002C5260 | RVA: 0x002C5E60 | VA: 0x006C5E60 | code: same
// called by: nobody found
//======================================================================
void SmdClear(int mode)
{
  int v1;
  cObjScr **v2;
  cObjScr *scrObj;

  if ( mode )
  {
    v1 = mode - 1;
    if ( mode == 1 )
    {
      v2 = scrObjTbl;
      do
      {
        scrObj = v2[v1];
        if ( scrObj )
        {
          if ( scrObj->m_BlockNo_328 != 0xFFFFFFFF )
            v2[v1] = 0;
        }
        ++v1;
      }
      while ( v1 < 0xFA );
    }
  }
  else
  {
    bzero(scrObjTbl, 0x3E8u);
    bzero(scrTbl, 4 * nScrWork);
  }
}

//======================================================================
// workInit
// FO: 0x002C4C30 | RVA: 0x002C5830 | VA: 0x006C5830 | address: VERIFIED
// 1.1.0 FO: 0x002C52E0 | RVA: 0x002C5EE0 | VA: 0x006C5EE0 | code: same
// called by: nobody found
// call: void __usercall workInit(cObj *pObj@<esi>)
//======================================================================
void workInit(cObj *pObj)
{
  pObj->setNoSuspend(pObj, 1);
  pObj->type_101 = 0;
  *(uint16_t *)&pObj->kindid_12E = 0x302;
  pObj->m_BlockNo_328 = 0xFFFFFFFE;
}

//======================================================================
// THIS_PTR_ADDR_2C5F10
// FO: 0x002C4C60 | RVA: 0x002C5860 | VA: 0x006C5860 | address: VERIFIED
// 1.1.0 FO: 0x002C5310 | RVA: 0x002C5F10 | VA: 0x006C5F10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *THIS_PTR_ADDR_2C5F10(void *this)
{
  return this;
}

//======================================================================
// cSmxData::at
// FO: 0x002C4C70 | RVA: 0x002C5870 | VA: 0x006C5870 | address: VERIFIED
// 1.1.0 FO: 0x002C5320 | RVA: 0x002C5F20 | VA: 0x006C5F20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSmxWork *cSmxData::at(cSmxData *this, uint32_t i)
{
  return pSmx->work_10;
}

//======================================================================
// SmxSetFlag
// FO: 0x002C4C80 | RVA: 0x002C5880 | VA: 0x006C5880 | address: VERIFIED
// 1.1.0 FO: 0x002C5330 | RVA: 0x002C5F30 | VA: 0x006C5F30 | code: same
// called by: smxInit, smxInit_0
//======================================================================
void SmxSetFlag(cObj *pObj, uint32_t flag)
{
  if ( (flag & 1) != 0 )
    pObj->be_flag_4 |= 0x10u;
  if ( (flag & 4) != 0 )
    pObj->be_flag_4 |= 0x2000000u;
  else
    pObj->be_flag_4 &= ~0x2000000u;
  if ( (flag & 8) != 0 )
    pObj->alpha_omit_103 = 0x80;
  if ( (flag & 0x10) != 0 )
    pObj->be_flag_4 |= 0x8000u;
  if ( (flag & 0x20) != 0 )
    LOBYTE(pObj[1].ang_A0.z) |= 1u;
}

//======================================================================
// smxInit_0
// FO: 0x002C4CE0 | RVA: 0x002C58E0 | VA: 0x006C58E0 | address: VERIFIED
// 1.1.0 FO: 0x002C5390 | RVA: 0x002C5F90 | VA: 0x006C5F90 | code: same
// GameCube name: smxInit
// called by: nobody found
// call: void __usercall smxInit_0(cSmxWork *pSmxWk@<edx>, cObjScr *pObj)
//======================================================================
void smxInit_0(cSmxWork *pSmxWk, cObjScr *pObj)
{
  uint8_t ModelNo;
  cSmxWork *smxWork;
  cModelInfo *pModelInfo;
  bool flag;

  ModelNo = pSmxWk->ModelNo_0;
  if ( pSmxWk->ModelNo_0 < 0xFAu )
  {
    if ( pObj && (pObj->be_flag_4 & 0x201) == 1 )
    {
      pObj->type_101 = pSmxWk->Id_1;
      pObj->LightInfo_164.SelectMask_54 = pSmxWk->LitSelectMask_4;
      pObj->ot_type_12F = pSmxWk->OtType_2;
      SmxSetFlag(pObj, pSmxWk->Flag_8);
      pModelInfo = pObj->pModelInfo_15C;
      pObj->CullMode_135 = smxWork->CullMode_3;
      if ( pModelInfo )
      {
        pModelInfo->color_8C = smxWork->MaterialColor_C;
        if ( !pModelInfo->color_8C.r && !pModelInfo->color_8C.g && !pModelInfo->color_8C.b )
        {
          pModelInfo->color_8C.r = 0xFF;
          pModelInfo->color_8C.g = 0xFF;
          pModelInfo->color_8C.b = 0xFF;
        }
        *(GXColor *)&pModelInfo->cModelInfo_field_90 = smxWork->SpecularColor_84;
        if ( pModelInfo->cModelInfo_field_90
          || pModelInfo->cModelInfo_unk_91[0]
          || pModelInfo->cModelInfo_unk_91[1] )
        {
          pModelInfo->cModelInfo_field_93 = 0xFF;
        }
        else
        {
          pModelInfo->cModelInfo_field_93 = 0;
        }
        pModelInfo->blendSetNum_E0 = pModelInfo->color_8C.a;
        pModelInfo->color_8C.a = 0xFF;
        pModelInfo->texanm_info_E8.scr_spd_u_14 = smxWork->TexU_88;
        pModelInfo->texanm_info_E8.scr_spd_v_18 = smxWork->TexV_8C;
        if ( 0.0 != smxWork->TexU_88 || smxWork->TexV_8C != 0.0 )
          pModelInfo->texanm_info_E8.flg_0 |= 1u;
      }
      flag = pObj->type_101 == 0xF;
      qmemcpy(&pObj->m_StartZ_32C, smxWork->Free_10, 0x78u);
      if ( flag )
        cLog::err_nullsubver(0, 0, "smxInit() : mirror model used.");
      if ( pObj->type_101 )
        pObj->be_flag_4 |= 0x20u;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SmdInit() SMX UNUSED cObj SELECT %d", ModelNo);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SmdInit() SMX WORK NUM ERR %d", ModelNo);
  }
}
// 2C5FF8: variable 'v3' is possibly undefined

//======================================================================
// SmdGetBinPtr
// FO: 0x002C4EF0 | RVA: 0x002C5AF0 | VA: 0x006C5AF0 | address: VERIFIED
// 1.1.0 FO: 0x002C55A0 | RVA: 0x002C61A0 | VA: 0x006C61A0 | code: same
// called by: nobody found
//======================================================================
uint32_t SmdGetBinPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->BinTblOfs_4 + *(uint32_t *)(&pSmd->Version_0 + 4 * idx + pSmd->BinTblOfs_4);
}

//======================================================================
// SmdGetTplPtr
// FO: 0x002C4F10 | RVA: 0x002C5B10 | VA: 0x006C5B10 | address: VERIFIED
// 1.1.0 FO: 0x002C55C0 | RVA: 0x002C61C0 | VA: 0x006C61C0 | code: same
// called by: nobody found
//======================================================================
uint32_t SmdGetTplPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->TplTblOfs_8 + *(uint32_t *)(&pSmd->Version_0 + 4 * idx + pSmd->TplTblOfs_8);
}

//======================================================================
// SmdGetMotPtr
// FO: 0x002C4F30 | RVA: 0x002C5B30 | VA: 0x006C5B30 | address: VERIFIED
// 1.1.0 FO: 0x002C55E0 | RVA: 0x002C61E0 | VA: 0x006C61E0 | code: same
// called by: nobody found
//======================================================================
uint32_t SmdGetMotPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->MotTblOfs_C + *(uint32_t *)(&pSmd->Version_0 + 4 * idx + pSmd->MotTblOfs_C);
}

//======================================================================
// SmdGetObjPtr
// FO: 0x002C4F50 | RVA: 0x002C5B50 | VA: 0x006C5B50 | address: VERIFIED
// 1.1.0 FO: 0x002C5600 | RVA: 0x002C6200 | VA: 0x006C6200 | code: same
// called by: EfmSeqSet, EspSeqSet, Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R117S10_Func, Evt_R117S10_Func_R133, Evt_R117S10_Func_R134 (+697 more)
// does: Returns a room scenery object (SMD) by number.
//======================================================================
cObjScr *SmdGetObjPtr(int idx)
{
  int idx2;
  uint32_t flagsDebug;
  cObjScr *scrObj;
  uint32_t flagsDebug2;

  idx2 = idx;
  if ( (uint32_t)idx >= 0xFA )
  {
    flagsDebug = pG->Flags_DEBUG_0_60;
    if ( (flagsDebug & DBG_TEST_MODE) != 0 && (flagsDebug & DBG_EVENT_TOOL) == 0 )
      return 0;
    cLog::err_nullsubver(0, 0, "SmdGetObjPtr() invalid ID [%d] used", idx);
    idx2 = 0;
  }
  scrObj = scrObjTbl[idx2];
  if ( !scrObj )
  {
    flagsDebug2 = pG->Flags_DEBUG_0_60;
    if ( (flagsDebug2 & DBG_TEST_MODE) == 0 || (flagsDebug2 & DBG_EVENT_TOOL) != 0 )
      cLog::err_nullsubver(0, 0, "SmdGetObjPtr(%d) invalid work", idx2);
    return 0;
  }
  if ( (scrObj->Attribute_3D4 & 4) != 0 )
    cLog::err_nullsubver(0, 0, "SmdGetObjPtr(%d) GROUP -> SmdGetGroupObjPtr()", idx2);
  return scrObjTbl[idx2];
}

//======================================================================
// SmdGetObjNum
// FO: 0x002C5010 | RVA: 0x002C5C10 | VA: 0x006C5C10 | address: VERIFIED
// 1.1.0 FO: 0x002C56C0 | RVA: 0x002C62C0 | VA: 0x006C62C0 | code: same
// called by: gameRoomInit
//======================================================================
uint32_t SmdGetObjNum()
{
  return nScrWork;
}

//======================================================================
// cSmd::getWorkPtr
// FO: 0x002C5020 | RVA: 0x002C5C20 | VA: 0x006C5C20 | address: VERIFIED
// 1.1.0 FO: 0x002C56D0 | RVA: 0x002C62D0 | VA: 0x006C62D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cSmdWork *cSmd::getWorkPtr(cSmd *this, int id)
{
  if ( (this->Flag_1 & 1) != 0 )
    return (cSmdWork *)(&this->work_10[0].Pos_0.y + LODWORD(this->work_10[0].Pos_0.x));
  else
    return &this->work_10[id];
}

//======================================================================
// cSmd::getBinPtr
// FO: 0x002C5050 | RVA: 0x002C5C50 | VA: 0x006C5C50 | address: VERIFIED
// 1.1.0 FO: 0x002C5700 | RVA: 0x002C6300 | VA: 0x006C6300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cSmd::getBinPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->BinTblOfs_4 + *(uint32_t *)(&this->Version_0 + 4 * id + this->BinTblOfs_4);
}

//======================================================================
// cSmd::getTplPtr
// FO: 0x002C5070 | RVA: 0x002C5C70 | VA: 0x006C5C70 | address: VERIFIED
// 1.1.0 FO: 0x002C5720 | RVA: 0x002C6320 | VA: 0x006C6320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cSmd::getTplPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->TplTblOfs_8 + *(uint32_t *)(&this->Version_0 + 4 * id + this->TplTblOfs_8);
}

//======================================================================
// cSmd::getMotPtr
// FO: 0x002C5090 | RVA: 0x002C5C90 | VA: 0x006C5C90 | address: VERIFIED
// 1.1.0 FO: 0x002C5740 | RVA: 0x002C6340 | VA: 0x006C6340 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cSmd::getMotPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->MotTblOfs_C + *(uint32_t *)(&this->Version_0 + 4 * id + this->MotTblOfs_C);
}

//======================================================================
// cSmd::getWorkNum
// FO: 0x002C50B0 | RVA: 0x002C5CB0 | VA: 0x006C5CB0 | address: VERIFIED
// 1.1.0 FO: 0x002C5760 | RVA: 0x002C6360 | VA: 0x006C6360 | code: same
// called by: SmdGetWorkPtr, SmdInit
// call: __thiscall
//======================================================================
uint32_t cSmd::getWorkNum(cSmd *this)
{
  int nModel;
  float x;
  int v3;
  int v4;
  uint32_t v5;
  uint32_t v6;
  float *p_z;

  nModel = this->nModel_2;
  if ( (this->Flag_1 & 1) == 0 )
    return this->nModel_2;
  x = this->work_10[0].Pos_0.x;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( SLODWORD(x) >= 2 )
  {
    v6 = ((uint32_t)(LODWORD(x) - 2) >> 1) + 1;
    p_z = &this->work_10[0].Pos_0.z;
    v5 = 2 * v6;
    do
    {
      v3 += *((uint32_t *)p_z + 0xFFFFFFFF);
      v4 += *(uint32_t *)p_z;
      p_z += 2;
      --v6;
    }
    while ( v6 );
    nModel = this->nModel_2;
  }
  if ( v5 < LODWORD(this->work_10[0].Pos_0.x) )
    nModel += *((uint32_t *)&this->work_10[0].Pos_0.y + v5);
  return nModel + v3 + v4;
}

//======================================================================
// SmdGetWorkPtr
// FO: 0x002C5120 | RVA: 0x002C5D20 | VA: 0x006C5D20 | address: VERIFIED
// 1.1.0 FO: 0x002C57D0 | RVA: 0x002C63D0 | VA: 0x006C63D0 | code: same
// called by: Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R119S20_Func, Evt_R119S20_Func_R131 (+29 more)
//======================================================================
cSmdWork *SmdGetWorkPtr(int idx)
{
  int v1;
  uint32_t WorkNum;
  cSmd *smd;
  char v4;
  cSmdWork *work;
  cSmdWork *i;
  cSmdWork *result;
  char v8;

  v1 = 0;
  WorkNum = cSmd::getWorkNum(pSmd);
  if ( !WorkNum )
    return 0;
  v4 = smd->Flag_1 & 1;
  work = smd->work_10;
  v8 = v4;
  for ( i = smd->work_10; ; ++i )
  {
    result = v4 ? (cSmdWork *)(&work->Pos_0.y + LODWORD(work->Pos_0.x)) : i;
    if ( result->WorkNo_27 == idx )
      break;
    if ( ++v1 >= WorkNum )
      return 0;
    v4 = v8;
  }
  return result;
}
// 2C63EA: variable 'v3' is possibly undefined

//======================================================================
// SmdGetGroupObjPtr
// FO: 0x002C51A0 | RVA: 0x002C5DA0 | VA: 0x006C5DA0 | address: VERIFIED
// 1.1.0 FO: 0x002C5850 | RVA: 0x002C6450 | VA: 0x006C6450 | code: same
// called by: EfmSeqSet, R10bInit, R12dInit, R12eInit, R12fInit, R31bExecEscapeMain, R31bExecFallRoom, R334Init_unused (+9 more)
//======================================================================
cObjScr *SmdGetGroupObjPtr(int idx)
{
  return scrObjTbl[idx];
}

//======================================================================
// SmdGetGroupObjPtr2
// FO: 0x002C51C0 | RVA: 0x002C5DC0 | VA: 0x006C5DC0 | address: VERIFIED
// 1.1.0 FO: 0x002C5870 | RVA: 0x002C6470 | VA: 0x006C6470 | code: same
// called by: cLight::setParent
//======================================================================
cObjScr *SmdGetGroupObjPtr2(int idx)
{
  if ( (uint32_t)idx > 0xF9 )
    return 0;
  else
    return scrObjTbl[idx];
}

//======================================================================
// cManager_cObj_::getPrevWork
// FO: 0x002C51F0 | RVA: 0x002C5DF0 | VA: 0x006C5DF0 | address: VERIFIED
// 1.1.0 FO: 0x002C58A0 | RVA: 0x002C64A0 | VA: 0x006C64A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cObj *cManager_cObj_::getPrevWork(cManager_cObj_ *this, int a2)
{
  uint32_t blockSize;
  cObj *Array;
  cObj *result;

  blockSize = this->m_blockSize_C;
  Array = this->m_Array_4;
  result = (cObj *)(a2 - blockSize);
  if ( a2 - blockSize < (uint32_t)Array
    || result >= (cObj *)((char *)Array + blockSize * (this->m_nArray_8 - 1)) )
  {
    return 0;
  }
  return result;
}

//======================================================================
// SmdInit
// FO: 0x002C5220 | RVA: 0x002C5E20 | VA: 0x006C5E20 | address: VERIFIED
// 1.1.0 FO: 0x002C58D0 | RVA: 0x002C64D0 | VA: 0x006C64D0 | code: same
// called by: Smd::setObj, SmdSetParam, gameRoomInit, smxInit, smxInit_0
//======================================================================
uint32_t SmdInit(cSmd *pSh, struct cSmxData *pSmxh, cSmd *pShCmn)
{
  if ( pSh )
  {
    pSmd = pSh;
    pSmx = pSmxh;
    pSmdComn = pShCmn;
    scrObjTbl = (cObjScr **)mem_alloc(0x3E8u, 0, 0, 1, 0xDu);
    nScrWork = cSmd::getWorkNum(pSmd);
    scrTbl = (cObj **)mem_alloc(4 * nScrWork, 0, 0, 1, 0xDu);
    bzero(scrObjTbl, 0x3E8u);
    bzero(scrTbl, 4 * nScrWork);
    return nScrWork;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ERROR: SMdInit() COMN DATA was NULL");
    pSmd = 0;
    return 0;
  }
}

//======================================================================
// SmdSetParam
// FO: 0x002C5310 | RVA: 0x002C5F10 | VA: 0x006C5F10 | address: VERIFIED
// 1.1.0 FO: 0x002C59C0 | RVA: 0x002C65C0 | VA: 0x006C65C0 | code: same
// called by: Smd::setObj
// call: BOOL __usercall SmdSetParam@<eax>(cObjScr *pObj@<esi>, cSmdWork *pSw@<ecx>)
//======================================================================
BOOL SmdSetParam(cObjScr *pObj, cSmdWork *pSw)
{
  cSmd *smd;
  cModelData *bin_addr;
  uint32_t *tex_addr;
  cSmd *smd2;
  uint8_t MotId;
  uint8_t *p_MotTblOfs;
  uint16_t *pMot;
  cModelInfo *pModelInfo;
  Vec vec2;

  smd = pSmd;
  pObj->be_flag_4 = pObj->be_flag_4 & 0xFFFFFFDB | 4;
  pObj->Attribute_3D4 = pSw->unk_uhd_34[0x10];
  if ( smd->Version_0 < 0x20u && !pSw->MotId_26 )
    pSw->MotId_26 = 0xFF;
  if ( pSw->BinId_24 == 0xFF )
  {
    pSw->BinId_24 = 0;
    cLog::err_nullsubver(0, 0, "SmdInit() NULL BIN USED");
    smd = pSmd;
  }
  if ( pSw->TplId_25 == 0xFF )
  {
    pSw->TplId_25 = 0;
    cLog::err_nullsubver(0, 0, "SmdInit() NULL TPL USED");
    smd = pSmd;
  }
  if ( (pSw->unk_uhd_34[0x10] & 0x10) != 0 )
  {
    bin_addr = (cModelData *)(&pSmdComn->Version_0
                      + pSmdComn->BinTblOfs_4
                      + *(uint32_t *)(&pSmdComn->Version_0 + 4 * pSw->BinId_24 + pSmdComn->BinTblOfs_4));
    pObj->be_flag_4 |= 0x80000u;
  }
  else
  {
    bin_addr = (cModelData *)(&smd->Version_0
                      + smd->BinTblOfs_4
                      + *(uint32_t *)(&smd->Version_0 + 4 * pSw->BinId_24 + smd->BinTblOfs_4));
  }
  if ( (pSw->unk_uhd_34[0x10] & 0x10) != 0 )
    tex_addr = DmyZeroTpl;
  else
    tex_addr = (uint32_t *)(&smd->Version_0
                    + smd->TplTblOfs_8
                    + *(uint32_t *)(&smd->Version_0 + 4 * pSw->TplId_25 + smd->TplTblOfs_8));
  if ( cModel::modelInit(pObj, bin_addr, (uint32_t)tex_addr) )
  {
    smd2 = pSmdComn;
    if ( pSmdComn )
    {
      cModelInfo::addTplAddr(
        pObj->pModelInfo_15C,
        (uint32_t)pSmdComn + pSmdComn->TplTblOfs_8 + *(uint32_t *)(&pSmdComn->Version_0 + pSmdComn->TplTblOfs_8));
      smd2 = pSmdComn;
    }
    MotId = pSw->MotId_26;
    if ( MotId != 0xFF )
    {
      if ( (pSw->unk_uhd_34[0x10] & 0x40) != 0 )
        p_MotTblOfs = &smd2->Version_0 + smd2->MotTblOfs_C;
      else
        p_MotTblOfs = &pSmd->Version_0 + pSmd->MotTblOfs_C;
      pMot = (uint16_t *)&p_MotTblOfs[*(uint32_t *)&p_MotTblOfs[4 * MotId]];
      if ( pMot )
        MotionSetCore(pObj, &pObj->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    }
    pObj->pos_94 = pSw->Pos_0;
    pObj->ang_A0.x = pSw->Ang_C.x;
    pObj->ang_A0.y = pSw->Ang_C.y;
    pModelInfo = pObj->pModelInfo_15C;
    pObj->ang_A0.z = pSw->Ang_C.z;
    pObj->scale_AC = pSw->Scale_18;
    vec2.x = pModelInfo->boundingBox_38.w_18;
    vec2.y = pModelInfo->boundingBox_38.h_1C;
    vec2.z = pModelInfo->boundingBox_38.d_20;
    cLightInfo::init2(&pObj->LightInfo_164, 2u, 1, &pModelInfo->boundingBox_38.offset_C, &vec2, 0x10u);
    pObj->matUpdate(pObj);
    cLightInfo::updateMatrix(&pObj->LightInfo_164, pObj);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setObj() failed.");
    cObjMgr::destroy(&ObjMgr, pObj);
    return 0;
  }
}

//======================================================================
// smxInit
// FO: 0x002C55C0 | RVA: 0x002C61C0 | VA: 0x006C61C0 | address: VERIFIED
// 1.1.0 FO: 0x002C5C70 | RVA: 0x002C6870 | VA: 0x006C6870 | code: same
// called by: Smd::setObj, smxInit_0
// call: void __usercall smxInit(int wkNo@<eax>, cObjScr *pObj)
//======================================================================
void smxInit(int wkNo, cObjScr *pObj)
{
  cSmxWork *work;
  int v4;
  uint8_t ModelNo;
  int v6;
  cModelInfo *pModelInfo;
  bool flag;

  work = pSmx->work_10;
  v4 = 0;
  if ( pSmx->nData_1 )
  {
    while ( work->ModelNo_0 != wkNo )
    {
      ++v4;
      ++work;
      if ( v4 >= pSmx->nData_1 )
        return;
    }
    ModelNo = work->ModelNo_0;
    if ( work->ModelNo_0 < 0xFAu )
    {
      if ( pObj && (pObj->be_flag_4 & 0x201) == 1 )
      {
        pObj->type_101 = work->Id_1;
        pObj->LightInfo_164.SelectMask_54 = work->LitSelectMask_4;
        pObj->ot_type_12F = work->OtType_2;
        SmxSetFlag(pObj, work->Flag_8);
        pModelInfo = pObj->pModelInfo_15C;
        pObj->CullMode_135 = *(uint8_t *)(v6 + 3);
        if ( pModelInfo )
        {
          pModelInfo->color_8C = *(GXColor *)(v6 + 0xC);
          if ( !pModelInfo->color_8C.r && !pModelInfo->color_8C.g && !pModelInfo->color_8C.b )
          {
            pModelInfo->color_8C.r = 0xFF;
            pModelInfo->color_8C.g = 0xFF;
            pModelInfo->color_8C.b = 0xFF;
          }
          *(uint32_t *)&pModelInfo->cModelInfo_field_90 = *(uint32_t *)(v6 + 0x84);
          if ( pModelInfo->cModelInfo_field_90
            || pModelInfo->cModelInfo_unk_91[0]
            || pModelInfo->cModelInfo_unk_91[1] )
          {
            pModelInfo->cModelInfo_field_93 = 0xFF;
          }
          else
          {
            pModelInfo->cModelInfo_field_93 = 0;
          }
          pModelInfo->blendSetNum_E0 = pModelInfo->color_8C.a;
          pModelInfo->color_8C.a = 0xFF;
          pModelInfo->texanm_info_E8.scr_spd_u_14 = *(float *)(v6 + 0x88);
          pModelInfo->texanm_info_E8.scr_spd_v_18 = *(float *)(v6 + 0x8C);
          if ( 0.0 != *(float *)(v6 + 0x88) || *(float *)(v6 + 0x8C) != 0.0 )
            pModelInfo->texanm_info_E8.flg_0 |= 1u;
        }
        flag = pObj->type_101 == 0xF;
        qmemcpy(&pObj->m_StartZ_32C, (const void *)(v6 + 0x10), 0x78u);
        if ( flag )
          cLog::err_nullsubver(0, 0, "smxInit() : mirror model used.");
        if ( pObj->type_101 )
          pObj->be_flag_4 |= 0x20u;
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SmdInit() SMX UNUSED cObj SELECT %d", ModelNo);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SmdInit() SMX WORK NUM ERR %d", ModelNo);
    }
  }
}
// 2C690A: variable 'v6' is possibly undefined

//======================================================================
// BlockDestroy
// FO: 0x002C5810 | RVA: 0x002C6410 | VA: 0x006C6410 | address: VERIFIED
// 1.1.0 FO: 0x002C5EC0 | RVA: 0x002C6AC0 | VA: 0x006C6AC0 | code: same
// called by: cBlock::checkCommand, cBlockUnit::setBlockDelete, cBlockUnit::setBlockLoadToAram_unused
//======================================================================
void BlockDestroy(int blkNo)
{
  cObj *pAlive;
  cObj *obj;
  bool flag;

  pAlive = ObjMgr.m_pAlive_14;
  while ( pAlive )
  {
    obj = pAlive;
    flag = pAlive->kindid_12E == 2;
    pAlive = (cObj *)pAlive->pNext_8;
    if ( flag && obj->m_BlockNo_328 == blkNo )
      cObjMgr::destroy(&ObjMgr, obj);
  }
}

//======================================================================
// cSmd::slide
// FO: 0x002C5860 | RVA: 0x002C6460 | VA: 0x006C6460 | address: VERIFIED
// 1.1.0 FO: 0x002C5F10 | RVA: 0x002C6B10 | VA: 0x006C6B10 | code: same
// called by: cBlockUnit::moveBlockData
// call: __thiscall
//======================================================================
void cSmd::slide(cSmd *this, int offset)
{
  cSmd *smd;
  int v3;
  int work;
  int v5;
  int nModel;
  uint8_t *p_BinTblOfs;
  int v8;
  int v9;
  int v10;
  uint8_t *v11;
  int nModel2;
  uint8_t *p_TplTblOfs;
  int i;

  smd = this;
  v3 = 0;
  if ( (this->Flag_1 & 1) != 0 )
    work = (int)(&this->work_10[0].Pos_0.y + LODWORD(this->work_10[0].Pos_0.x));
  else
    work = (int)this->work_10;
  if ( this->nModel_2 )
  {
    v5 = work + 0x24;
    nModel = this->nModel_2;
    do
    {
      if ( *(uint8_t *)(v5 + 3) != 0xFF && (*(uint8_t *)(v5 + 0x20) & 0x10) == 0 && *(uint8_t *)v5 + 1 > v3 )
        v3 = *(uint8_t *)v5 + 1;
      v5 += 0x48;
      --nModel;
    }
    while ( nModel );
  }
  p_BinTblOfs = &this->Version_0 + this->BinTblOfs_4;
  v8 = 0;
  if ( v3 > 0 )
  {
    do
      slideModelAddr((cModelData *)&p_BinTblOfs[*(uint32_t *)&p_BinTblOfs[4 * v8++]], offset);
    while ( v8 < v3 );
    smd = this;
  }
  v9 = 0;
  if ( (smd->Flag_1 & 1) != 0 )
    v10 = (int)(&smd->work_10[0].Pos_0.y + LODWORD(smd->work_10[0].Pos_0.x));
  else
    v10 = (int)smd->work_10;
  if ( smd->nModel_2 )
  {
    v11 = (uint8_t *)(v10 + 0x25);
    nModel2 = smd->nModel_2;
    do
    {
      if ( v11[2] != 0xFF && (v11[0x1F] & 0x10) == 0 && *v11 + 1 > v9 )
        v9 = *v11 + 1;
      v11 += 0x48;
      --nModel2;
    }
    while ( nModel2 );
  }
  p_TplTblOfs = &smd->Version_0 + smd->TplTblOfs_8;
  for ( i = 0; i < v9; ++i )
    slideTplAddr((TEXPalette *)&p_TplTblOfs[*(uint32_t *)&p_TplTblOfs[4 * i]], offset);
}

//======================================================================
// SmdGetGroupNext
// FO: 0x002C5980 | RVA: 0x002C6580 | VA: 0x006C6580 | address: VERIFIED
// 1.1.0 FO: 0x002C6030 | RVA: 0x002C6C30 | VA: 0x006C6C30 | code: same
// called by: R31bExecEscapeMain, R31bExecFallRoom, R504_Event_Function_E4C0, R508_ActivateGondolaObjects, moveWheel
//======================================================================
cObjScr *SmdGetGroupNext(cObj *pObj00)
{
  cObjScr *result;

  if ( (LOBYTE(pObj00[1].ang_A0.z) & 4) == 0 )
    return 0;
  result = (cObjScr *)((char *)pObj00 - ObjMgr.m_blockSize_C);
  if ( (cObj *)((uint32_t)pObj00 - ObjMgr.m_blockSize_C) < ObjMgr.m_Array_4
    || result >= (cObjScr *)((char *)ObjMgr.m_Array_4 + ObjMgr.m_blockSize_C * (ObjMgr.m_nArray_8 - 1)) )
  {
    return 0;
  }
  return result;
}

//======================================================================
// SmdSetTrans
// FO: 0x002C59D0 | RVA: 0x002C65D0 | VA: 0x006C65D0 | address: VERIFIED
// 1.1.0 FO: 0x002C6080 | RVA: 0x002C6C80 | VA: 0x006C6C80 | code: same
// called by: Evt_R10BS22_Func, Evt_R10BS22_Func_R12D, Evt_R10BS22_Func_R12E, Evt_R10BS22_Func_R12F, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R11BS00_Func (+269 more)
//======================================================================
void SmdSetTrans(int idx, BOOL onoff)
{
  cObjScr *scrObj;

  scrObj = scrObjTbl[idx];
  do
  {
    if ( onoff )
      scrObj->be_flag_4 |= 2u;
    else
      scrObj->be_flag_4 &= ~2u;
    if ( (scrObj->Attribute_3D4 & 4) == 0 )
      break;
    scrObj = (cObjScr *)((char *)scrObj - ObjMgr.m_blockSize_C);
    if ( scrObj < ObjMgr.m_Array_4
      || scrObj >= (cObjScr *)((char *)ObjMgr.m_Array_4 + ObjMgr.m_blockSize_C * (ObjMgr.m_nArray_8 - 1)) )
    {
      scrObj = 0;
    }
  }
  while ( scrObj );
}

//======================================================================
// Smd::setObj
// FO: 0x002C5A40 | RVA: 0x002C6640 | VA: 0x006C6640 | address: VERIFIED
// 1.1.0 FO: 0x002C60F0 | RVA: 0x002C6CF0 | VA: 0x006C6CF0 | code: same
// called by: BlockCreate, SmdSetup
//======================================================================
int Smd::setObj(int blkNo)
{
  cSmdWork *work;
  int v2;
  uint8_t *i;
  cObj *Back;
  cObjScr **v5;
  int v6;
  bool flag;
  cObj **v8;
  int32_t BlockNo;

  if ( (pSmd->Flag_1 & 1) != 0 )
    work = (cSmdWork *)(&pSmd->work_10[0].Pos_0.y + LODWORD(pSmd->work_10[0].Pos_0.x));
  else
    work = pSmd->work_10;
  v2 = 0;
  if ( !pSmd->nModel_2 )
    return 0;
  for ( i = &work->WorkNo_27; *i == 0xFF; i += 0x48 )
  {
LABEL_22:
    if ( ++v2 >= pSmd->nModel_2 )
      return 0;
  }
  Back = cManager_cObj_::createBack(&ObjMgr, 2);
  if ( !Back )
  {
    cLog::err_nullsubver(0, 0, "SmdInit() setObj() CAN'T ALLOC cObj WORK %d", v2);
    goto LABEL_22;
  }
  Back->setNoSuspend(Back, 1);
  v5 = scrObjTbl;
  Back->type_101 = 0;
  *(uint16_t *)&Back->kindid_12E = 0x302;
  Back->m_BlockNo_328 = 0xFFFFFFFE;
  v6 = *i;
  flag = v5[v6] == 0;
  v8 = &v5[v6];
  if ( flag && *i != 0xFE )
    *v8 = Back;
  scrTbl[v2] = Back;
  BlockNo = Back->m_BlockNo_328;
  if ( BlockNo != 0xFFFFFFFE && BlockNo != blkNo )
  {
    cLog::err_nullsubver(0, 0, "Smd::setObj() REDECLARATION WORK %d. BLK %d and %d", *i, BlockNo, blkNo);
    goto LABEL_22;
  }
  Back->m_BlockNo_328 = blkNo;
  if ( SmdSetParam((cObjScr *)Back, (cSmdWork *)(i - 0x27)) )
  {
    if ( pSmx && *i != 0xFE )
      smxInit(*i, (cObjScr *)Back);
    if ( !Back->type_101 )
      Back->be_flag_4 &= ~0x20u;
    Back->matUpdate(Back);
    goto LABEL_22;
  }
  return 0xFFFFFFFF;
}

//======================================================================
// SetObjSmd
// FO: 0x002C5BD0 | RVA: 0x002C67D0 | VA: 0x006C67D0 | address: VERIFIED
// 1.1.0 FO: 0x002C6280 | RVA: 0x002C6E80 | VA: 0x006C6E80 | code: same
// called by: MercSysInitRoom, R100Init, R117Init, R122Init, R123Init, R124Init, R125Init, R133Init (+65 more)
//======================================================================
cObj *SetObjSmd(uint32_t bin, uint32_t tpl, Vec *pos, Vec *ang, uint8_t litMask, bool createMode)
{
  cObj *Back;
  cObj *obj;
  cModel_vtbl *v9;
  const Vec *pModelInfo;
  Vec a_b;
  Vec vec2;

  if ( createMode )
    Back = cManager_cObj_::create(&ObjMgr, 2);
  else
    Back = cManager_cObj_::createBack(&ObjMgr, 2);
  obj = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, (cModelData *)bin, tpl) )
  {
    cObjMgr::destroy(&ObjMgr, obj);
    return 0;
  }
  obj->pos_94 = *pos;
  obj->ang_A0.x = ang->x;
  obj->ang_A0.y = ang->y;
  v9 = obj->__vftable;
  obj->ang_A0.z = ang->z;
  v9->setNoSuspend(obj, 1);
  pModelInfo = (const Vec *)obj->pModelInfo_15C;
  obj->be_flag_4 |= 0x20u;
  obj->m_BlockNo_328 = 0xFFFFFFFF;
  vec2.x = pModelInfo[6].z;
  vec2.y = pModelInfo[7].x;
  pModelInfo = (const Vec *)((char *)pModelInfo + 0x44);
  vec2.z = pModelInfo[1].z;
  PSVECSubtract(pModelInfo, &obj->childParts_F4->pos_94, &a_b);
  cLightInfo::init2(&obj->LightInfo_164, 2u, 1, &a_b, &vec2, litMask);
  return obj;
}

//======================================================================
// SmdSetup
// FO: 0x002C5D30 | RVA: 0x002C6930 | VA: 0x006C6930 | address: VERIFIED
// 1.1.0 FO: 0x002C63E0 | RVA: 0x002C6FE0 | VA: 0x006C6FE0 | code: same
// called by: gameRoomInit
//======================================================================
void SmdSetup(int blockNo)
{
  if ( pSmd )
    Smd::setObj(blockNo);
}

//======================================================================
// BlockCreate
// FO: 0x002C5D50 | RVA: 0x002C6950 | VA: 0x006C6950 | address: VERIFIED
// 1.1.0 FO: 0x002C6400 | RVA: 0x002C7000 | VA: 0x006C7000 | code: same
// called by: cBlockUnit::checkBlockLoadToMram
//======================================================================
void BlockCreate(int blkNo, cSmd *pBlock)
{
  pSmd = pBlock;
  if ( pBlock )
    Smd::setObj(blkNo);
}

//======================================================================
// dynInit_flt_86CC24_plusPi_6FE310
// FO: 0x006FD710 | RVA: 0x006FE310 | VA: 0x00AFE310 | address: VERIFIED
// 1.1.0 FO: 0x006FEA60 | RVA: 0x006FF660 | VA: 0x00AFF660 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86CC24_plusPi_6FE310()
{
  flt_86CC24 = flt_814814 + 3.141592741012573;
}

