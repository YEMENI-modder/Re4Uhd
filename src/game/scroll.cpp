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
void __cdecl SmdClear(int mode)
{
  int v1; // eax
  cObjScr **v2; // edx
  cObjScr *v3; // ecx

  if ( mode )
  {
    v1 = mode - 1;
    if ( mode == 1 )
    {
      v2 = scrObjTbl;
      do
      {
        v3 = v2[v1];
        if ( v3 )
        {
          if ( v3->m_BlockNo_328 != 0xFFFFFFFF )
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
//======================================================================
void __usercall workInit(cObj *pObj@<esi>)
{
  pObj->setNoSuspend(pObj, 1);
  pObj->type_101 = 0;
  *(_WORD *)&pObj->kindid_12E = 0x302;
  pObj->m_BlockNo_328 = 0xFFFFFFFE;
}

//======================================================================
// THIS_PTR_ADDR_2C5F10
// FO: 0x002C4C60 | RVA: 0x002C5860 | VA: 0x006C5860 | address: VERIFIED
// 1.1.0 FO: 0x002C5310 | RVA: 0x002C5F10 | VA: 0x006C5F10 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_2C5F10(void *this)
{
  return this;
}

//======================================================================
// cSmxData::at
// FO: 0x002C4C70 | RVA: 0x002C5870 | VA: 0x006C5870 | address: VERIFIED
// 1.1.0 FO: 0x002C5320 | RVA: 0x002C5F20 | VA: 0x006C5F20 | code: same
// called by: nobody found
//======================================================================
cSmxWork *__thiscall cSmxData::at(cSmxData *this, uint32_t i)
{
  return pSmx->work_10;
}

//======================================================================
// SmxSetFlag
// FO: 0x002C4C80 | RVA: 0x002C5880 | VA: 0x006C5880 | address: VERIFIED
// 1.1.0 FO: 0x002C5330 | RVA: 0x002C5F30 | VA: 0x006C5F30 | code: same
// called by: smxInit, smxInit_0
//======================================================================
void __cdecl SmxSetFlag(cObj *pObj, uint32_t flag)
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
//======================================================================
void __usercall smxInit_0(cSmxWork *pSmxWk@<edx>, cObjScr *pObj)
{
  uint8_t ModelNo_0; // al
  cSmxWork *v3; // edx
  cModelInfo *pModelInfo_15C; // ecx
  bool v5; // zf

  ModelNo_0 = pSmxWk->ModelNo_0;
  if ( pSmxWk->ModelNo_0 < 0xFAu )
  {
    if ( pObj && (pObj->be_flag_4 & 0x201) == 1 )
    {
      pObj->type_101 = pSmxWk->Id_1;
      pObj->LightInfo_164.SelectMask_54 = pSmxWk->LitSelectMask_4;
      pObj->ot_type_12F = pSmxWk->OtType_2;
      SmxSetFlag(pObj, pSmxWk->Flag_8);
      pModelInfo_15C = pObj->pModelInfo_15C;
      pObj->CullMode_135 = v3->CullMode_3;
      if ( pModelInfo_15C )
      {
        pModelInfo_15C->color_8C = v3->MaterialColor_C;
        if ( !pModelInfo_15C->color_8C.r && !pModelInfo_15C->color_8C.g && !pModelInfo_15C->color_8C.b )
        {
          pModelInfo_15C->color_8C.r = 0xFF;
          pModelInfo_15C->color_8C.g = 0xFF;
          pModelInfo_15C->color_8C.b = 0xFF;
        }
        *(GXColor *)&pModelInfo_15C->cModelInfo_field_90 = v3->SpecularColor_84;
        if ( pModelInfo_15C->cModelInfo_field_90
          || pModelInfo_15C->cModelInfo_unk_91[0]
          || pModelInfo_15C->cModelInfo_unk_91[1] )
        {
          pModelInfo_15C->cModelInfo_field_93 = 0xFF;
        }
        else
        {
          pModelInfo_15C->cModelInfo_field_93 = 0;
        }
        pModelInfo_15C->blendSetNum_E0 = pModelInfo_15C->color_8C.a;
        pModelInfo_15C->color_8C.a = 0xFF;
        pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = v3->TexU_88;
        pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v3->TexV_8C;
        if ( 0.0 != v3->TexU_88 || v3->TexV_8C != 0.0 )
          pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      }
      v5 = pObj->type_101 == 0xF;
      qmemcpy(&pObj->m_StartZ_32C, v3->Free_10, 0x78u);
      if ( v5 )
        cLog::err_nullsubver(0, 0, "smxInit() : mirror model used.");
      if ( pObj->type_101 )
        pObj->be_flag_4 |= 0x20u;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SmdInit() SMX UNUSED cObj SELECT %d", ModelNo_0);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SmdInit() SMX WORK NUM ERR %d", ModelNo_0);
  }
}
// 2C5FF8: variable 'v3' is possibly undefined

//======================================================================
// SmdGetBinPtr
// FO: 0x002C4EF0 | RVA: 0x002C5AF0 | VA: 0x006C5AF0 | address: VERIFIED
// 1.1.0 FO: 0x002C55A0 | RVA: 0x002C61A0 | VA: 0x006C61A0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl SmdGetBinPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->BinTblOfs_4 + *(_DWORD *)(&pSmd->Version_0 + 4 * idx + pSmd->BinTblOfs_4);
}

//======================================================================
// SmdGetTplPtr
// FO: 0x002C4F10 | RVA: 0x002C5B10 | VA: 0x006C5B10 | address: VERIFIED
// 1.1.0 FO: 0x002C55C0 | RVA: 0x002C61C0 | VA: 0x006C61C0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl SmdGetTplPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->TplTblOfs_8 + *(_DWORD *)(&pSmd->Version_0 + 4 * idx + pSmd->TplTblOfs_8);
}

//======================================================================
// SmdGetMotPtr
// FO: 0x002C4F30 | RVA: 0x002C5B30 | VA: 0x006C5B30 | address: VERIFIED
// 1.1.0 FO: 0x002C55E0 | RVA: 0x002C61E0 | VA: 0x006C61E0 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl SmdGetMotPtr(int idx)
{
  return (uint32_t)pSmd + pSmd->MotTblOfs_C + *(_DWORD *)(&pSmd->Version_0 + 4 * idx + pSmd->MotTblOfs_C);
}

//======================================================================
// SmdGetObjPtr
// FO: 0x002C4F50 | RVA: 0x002C5B50 | VA: 0x006C5B50 | address: VERIFIED
// 1.1.0 FO: 0x002C5600 | RVA: 0x002C6200 | VA: 0x006C6200 | code: same
// called by: EfmSeqSet, EspSeqSet, Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R117S10_Func, Evt_R117S10_Func_R133, Evt_R117S10_Func_R134 (+697 more)
//======================================================================
cObjScr *__cdecl SmdGetObjPtr(int idx)
{
  int v1; // esi
  uint32_t Flags_DEBUG_0_60; // eax
  cObjScr *v3; // eax
  uint32_t v5; // eax

  v1 = idx;
  if ( (unsigned int)idx >= 0xFA )
  {
    Flags_DEBUG_0_60 = pG->Flags_DEBUG_0_60;
    if ( (Flags_DEBUG_0_60 & DBG_TEST_MODE) != 0 && (Flags_DEBUG_0_60 & DBG_EVENT_TOOL) == 0 )
      return 0;
    cLog::err_nullsubver(0, 0, "SmdGetObjPtr() invalid ID [%d] used", idx);
    v1 = 0;
  }
  v3 = scrObjTbl[v1];
  if ( !v3 )
  {
    v5 = pG->Flags_DEBUG_0_60;
    if ( (v5 & DBG_TEST_MODE) == 0 || (v5 & DBG_EVENT_TOOL) != 0 )
      cLog::err_nullsubver(0, 0, "SmdGetObjPtr(%d) invalid work", v1);
    return 0;
  }
  if ( (v3->Attribute_3D4 & 4) != 0 )
    cLog::err_nullsubver(0, 0, "SmdGetObjPtr(%d) GROUP -> SmdGetGroupObjPtr()", v1);
  return scrObjTbl[v1];
}

//======================================================================
// SmdGetObjNum
// FO: 0x002C5010 | RVA: 0x002C5C10 | VA: 0x006C5C10 | address: VERIFIED
// 1.1.0 FO: 0x002C56C0 | RVA: 0x002C62C0 | VA: 0x006C62C0 | code: same
// called by: gameRoomInit
//======================================================================
uint32_t __cdecl SmdGetObjNum()
{
  return nScrWork;
}

//======================================================================
// cSmd::getWorkPtr
// FO: 0x002C5020 | RVA: 0x002C5C20 | VA: 0x006C5C20 | address: VERIFIED
// 1.1.0 FO: 0x002C56D0 | RVA: 0x002C62D0 | VA: 0x006C62D0 | code: same
// called by: nobody found
//======================================================================
cSmdWork *__thiscall cSmd::getWorkPtr(cSmd *this, int id)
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
//======================================================================
uint32_t __thiscall cSmd::getBinPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->BinTblOfs_4 + *(_DWORD *)(&this->Version_0 + 4 * id + this->BinTblOfs_4);
}

//======================================================================
// cSmd::getTplPtr
// FO: 0x002C5070 | RVA: 0x002C5C70 | VA: 0x006C5C70 | address: VERIFIED
// 1.1.0 FO: 0x002C5720 | RVA: 0x002C6320 | VA: 0x006C6320 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cSmd::getTplPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->TplTblOfs_8 + *(_DWORD *)(&this->Version_0 + 4 * id + this->TplTblOfs_8);
}

//======================================================================
// cSmd::getMotPtr
// FO: 0x002C5090 | RVA: 0x002C5C90 | VA: 0x006C5C90 | address: VERIFIED
// 1.1.0 FO: 0x002C5740 | RVA: 0x002C6340 | VA: 0x006C6340 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cSmd::getMotPtr(cSmd *this, int id)
{
  return (uint32_t)this + this->MotTblOfs_C + *(_DWORD *)(&this->Version_0 + 4 * id + this->MotTblOfs_C);
}

//======================================================================
// cSmd::getWorkNum
// FO: 0x002C50B0 | RVA: 0x002C5CB0 | VA: 0x006C5CB0 | address: VERIFIED
// 1.1.0 FO: 0x002C5760 | RVA: 0x002C6360 | VA: 0x006C6360 | code: same
// called by: SmdGetWorkPtr, SmdInit
//======================================================================
uint32_t __thiscall cSmd::getWorkNum(cSmd *this)
{
  int nModel_2; // edx
  float x; // esi
  int v3; // edi
  int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // esi
  float *p_z; // edx

  nModel_2 = this->nModel_2;
  if ( (this->Flag_1 & 1) == 0 )
    return this->nModel_2;
  x = this->work_10[0].Pos_0.x;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( SLODWORD(x) >= 2 )
  {
    v6 = ((unsigned int)(LODWORD(x) - 2) >> 1) + 1;
    p_z = &this->work_10[0].Pos_0.z;
    v5 = 2 * v6;
    do
    {
      v3 += *((_DWORD *)p_z + 0xFFFFFFFF);
      v4 += *(_DWORD *)p_z;
      p_z += 2;
      --v6;
    }
    while ( v6 );
    nModel_2 = this->nModel_2;
  }
  if ( v5 < LODWORD(this->work_10[0].Pos_0.x) )
    nModel_2 += *((_DWORD *)&this->work_10[0].Pos_0.y + v5);
  return nModel_2 + v3 + v4;
}

//======================================================================
// SmdGetWorkPtr
// FO: 0x002C5120 | RVA: 0x002C5D20 | VA: 0x006C5D20 | address: VERIFIED
// 1.1.0 FO: 0x002C57D0 | RVA: 0x002C63D0 | VA: 0x006C63D0 | code: same
// called by: Evt_R101S30_Func, Evt_R101S30_Func_R126, Evt_R101S30_Func_R127, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R119S20_Func, Evt_R119S20_Func_R131 (+29 more)
//======================================================================
cSmdWork *__cdecl SmdGetWorkPtr(int idx)
{
  int v1; // esi
  uint32_t WorkNum; // edx
  cSmd *v3; // ecx
  char v4; // al
  cSmdWork *work_10; // edi
  cSmdWork *i; // ecx
  cSmdWork *result; // eax
  char v8; // [esp+Fh] [ebp-1h]

  v1 = 0;
  WorkNum = cSmd::getWorkNum(pSmd);
  if ( !WorkNum )
    return 0;
  v4 = v3->Flag_1 & 1;
  work_10 = v3->work_10;
  v8 = v4;
  for ( i = v3->work_10; ; ++i )
  {
    result = v4 ? (cSmdWork *)(&work_10->Pos_0.y + LODWORD(work_10->Pos_0.x)) : i;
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
cObjScr *__cdecl SmdGetGroupObjPtr(int idx)
{
  return scrObjTbl[idx];
}

//======================================================================
// SmdGetGroupObjPtr2
// FO: 0x002C51C0 | RVA: 0x002C5DC0 | VA: 0x006C5DC0 | address: VERIFIED
// 1.1.0 FO: 0x002C5870 | RVA: 0x002C6470 | VA: 0x006C6470 | code: same
// called by: cLight::setParent
//======================================================================
cObjScr *__cdecl SmdGetGroupObjPtr2(int idx)
{
  if ( (unsigned int)idx > 0xF9 )
    return 0;
  else
    return scrObjTbl[idx];
}

//======================================================================
// cManager_cObj_::getPrevWork
// FO: 0x002C51F0 | RVA: 0x002C5DF0 | VA: 0x006C5DF0 | address: VERIFIED
// 1.1.0 FO: 0x002C58A0 | RVA: 0x002C64A0 | VA: 0x006C64A0 | code: same
// called by: nobody found
//======================================================================
cObj *__thiscall cManager_cObj_::getPrevWork(cManager_cObj_ *this, int a2)
{
  uint32_t m_blockSize_C; // edx
  cObj *m_Array_4; // esi
  cObj *result; // eax

  m_blockSize_C = this->m_blockSize_C;
  m_Array_4 = this->m_Array_4;
  result = (cObj *)(a2 - m_blockSize_C);
  if ( a2 - m_blockSize_C < (unsigned int)m_Array_4
    || result >= (cObj *)((char *)m_Array_4 + m_blockSize_C * (this->m_nArray_8 - 1)) )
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
uint32_t __cdecl SmdInit(cSmd *pSh, struct cSmxData *pSmxh, cSmd *pShCmn)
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
//======================================================================
BOOL __usercall SmdSetParam@<eax>(cObjScr *pObj@<esi>, cSmdWork *pSw@<ecx>)
{
  cSmd *v2; // edx
  cModelData *v4; // eax
  uint32_t *v5; // edx
  cSmd *v7; // edx
  uint8_t MotId_26; // al
  uint8_t *v9; // ecx
  uint16_t *v10; // eax
  cModelInfo *pModelInfo_15C; // eax
  Vec a5; // [esp+Ch] [ebp-10h] BYREF

  v2 = pSmd;
  pObj->be_flag_4 = pObj->be_flag_4 & 0xFFFFFFDB | 4;
  pObj->Attribute_3D4 = pSw->unk_uhd_34[0x10];
  if ( v2->Version_0 < 0x20u && !pSw->MotId_26 )
    pSw->MotId_26 = 0xFF;
  if ( pSw->BinId_24 == 0xFF )
  {
    pSw->BinId_24 = 0;
    cLog::err_nullsubver(0, 0, "SmdInit() NULL BIN USED");
    v2 = pSmd;
  }
  if ( pSw->TplId_25 == 0xFF )
  {
    pSw->TplId_25 = 0;
    cLog::err_nullsubver(0, 0, "SmdInit() NULL TPL USED");
    v2 = pSmd;
  }
  if ( (pSw->unk_uhd_34[0x10] & 0x10) != 0 )
  {
    v4 = (cModelData *)(&pSmdComn->Version_0
                      + pSmdComn->BinTblOfs_4
                      + *(_DWORD *)(&pSmdComn->Version_0 + 4 * pSw->BinId_24 + pSmdComn->BinTblOfs_4));
    pObj->be_flag_4 |= 0x80000u;
  }
  else
  {
    v4 = (cModelData *)(&v2->Version_0
                      + v2->BinTblOfs_4
                      + *(_DWORD *)(&v2->Version_0 + 4 * pSw->BinId_24 + v2->BinTblOfs_4));
  }
  if ( (pSw->unk_uhd_34[0x10] & 0x10) != 0 )
    v5 = DmyZeroTpl;
  else
    v5 = (uint32_t *)(&v2->Version_0
                    + v2->TplTblOfs_8
                    + *(_DWORD *)(&v2->Version_0 + 4 * pSw->TplId_25 + v2->TplTblOfs_8));
  if ( cModel::modelInit(pObj, v4, (uint32_t)v5) )
  {
    v7 = pSmdComn;
    if ( pSmdComn )
    {
      cModelInfo::addTplAddr(
        pObj->pModelInfo_15C,
        (uint32_t)pSmdComn + pSmdComn->TplTblOfs_8 + *(_DWORD *)(&pSmdComn->Version_0 + pSmdComn->TplTblOfs_8));
      v7 = pSmdComn;
    }
    MotId_26 = pSw->MotId_26;
    if ( MotId_26 != 0xFF )
    {
      if ( (pSw->unk_uhd_34[0x10] & 0x40) != 0 )
        v9 = &v7->Version_0 + v7->MotTblOfs_C;
      else
        v9 = &pSmd->Version_0 + pSmd->MotTblOfs_C;
      v10 = (uint16_t *)&v9[*(_DWORD *)&v9[4 * MotId_26]];
      if ( v10 )
        MotionSetCore(pObj, &pObj->Motion_1D8, v10, 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
    }
    pObj->pos_94 = pSw->Pos_0;
    pObj->ang_A0.x = pSw->Ang_C.x;
    pObj->ang_A0.y = pSw->Ang_C.y;
    pModelInfo_15C = pObj->pModelInfo_15C;
    pObj->ang_A0.z = pSw->Ang_C.z;
    pObj->scale_AC = pSw->Scale_18;
    a5.x = pModelInfo_15C->boundingBox_38.w_18;
    a5.y = pModelInfo_15C->boundingBox_38.h_1C;
    a5.z = pModelInfo_15C->boundingBox_38.d_20;
    cLightInfo::init2(&pObj->LightInfo_164, 2u, 1, &pModelInfo_15C->boundingBox_38.offset_C, &a5, 0x10u);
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
//======================================================================
void __usercall smxInit(int wkNo@<eax>, cObjScr *pObj)
{
  cSmxWork *work_10; // edx
  int v4; // eax
  uint8_t ModelNo_0; // al
  int v6; // edx
  cModelInfo *pModelInfo_15C; // ecx
  bool v8; // zf

  work_10 = pSmx->work_10;
  v4 = 0;
  if ( pSmx->nData_1 )
  {
    while ( work_10->ModelNo_0 != wkNo )
    {
      ++v4;
      ++work_10;
      if ( v4 >= pSmx->nData_1 )
        return;
    }
    ModelNo_0 = work_10->ModelNo_0;
    if ( work_10->ModelNo_0 < 0xFAu )
    {
      if ( pObj && (pObj->be_flag_4 & 0x201) == 1 )
      {
        pObj->type_101 = work_10->Id_1;
        pObj->LightInfo_164.SelectMask_54 = work_10->LitSelectMask_4;
        pObj->ot_type_12F = work_10->OtType_2;
        SmxSetFlag(pObj, work_10->Flag_8);
        pModelInfo_15C = pObj->pModelInfo_15C;
        pObj->CullMode_135 = *(_BYTE *)(v6 + 3);
        if ( pModelInfo_15C )
        {
          pModelInfo_15C->color_8C = *(GXColor *)(v6 + 0xC);
          if ( !pModelInfo_15C->color_8C.r && !pModelInfo_15C->color_8C.g && !pModelInfo_15C->color_8C.b )
          {
            pModelInfo_15C->color_8C.r = 0xFF;
            pModelInfo_15C->color_8C.g = 0xFF;
            pModelInfo_15C->color_8C.b = 0xFF;
          }
          *(_DWORD *)&pModelInfo_15C->cModelInfo_field_90 = *(_DWORD *)(v6 + 0x84);
          if ( pModelInfo_15C->cModelInfo_field_90
            || pModelInfo_15C->cModelInfo_unk_91[0]
            || pModelInfo_15C->cModelInfo_unk_91[1] )
          {
            pModelInfo_15C->cModelInfo_field_93 = 0xFF;
          }
          else
          {
            pModelInfo_15C->cModelInfo_field_93 = 0;
          }
          pModelInfo_15C->blendSetNum_E0 = pModelInfo_15C->color_8C.a;
          pModelInfo_15C->color_8C.a = 0xFF;
          pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = *(float *)(v6 + 0x88);
          pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = *(float *)(v6 + 0x8C);
          if ( 0.0 != *(float *)(v6 + 0x88) || *(float *)(v6 + 0x8C) != 0.0 )
            pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
        }
        v8 = pObj->type_101 == 0xF;
        qmemcpy(&pObj->m_StartZ_32C, (const void *)(v6 + 0x10), 0x78u);
        if ( v8 )
          cLog::err_nullsubver(0, 0, "smxInit() : mirror model used.");
        if ( pObj->type_101 )
          pObj->be_flag_4 |= 0x20u;
      }
      else
      {
        cLog::err_nullsubver(0, 0, "SmdInit() SMX UNUSED cObj SELECT %d", ModelNo_0);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SmdInit() SMX WORK NUM ERR %d", ModelNo_0);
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
void __cdecl BlockDestroy(int blkNo)
{
  cObj *m_pAlive_14; // esi
  cObj *v2; // eax
  bool v3; // zf

  m_pAlive_14 = ObjMgr.m_pAlive_14;
  while ( m_pAlive_14 )
  {
    v2 = m_pAlive_14;
    v3 = m_pAlive_14->kindid_12E == 2;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( v3 && v2->m_BlockNo_328 == blkNo )
      cObjMgr::destroy(&ObjMgr, v2);
  }
}

//======================================================================
// cSmd::slide
// FO: 0x002C5860 | RVA: 0x002C6460 | VA: 0x006C6460 | address: VERIFIED
// 1.1.0 FO: 0x002C5F10 | RVA: 0x002C6B10 | VA: 0x006C6B10 | code: same
// called by: cBlockUnit::moveBlockData
//======================================================================
void __thiscall cSmd::slide(cSmd *this, int offset)
{
  cSmd *v2; // edx
  int v3; // ebx
  int work_10; // eax
  int v5; // eax
  int nModel_2; // esi
  uint8_t *v7; // esi
  int v8; // edi
  int v9; // ebx
  int v10; // eax
  unsigned __int8 *v11; // eax
  int v12; // esi
  uint8_t *v13; // edi
  int i; // esi

  v2 = this;
  v3 = 0;
  if ( (this->Flag_1 & 1) != 0 )
    work_10 = (int)(&this->work_10[0].Pos_0.y + LODWORD(this->work_10[0].Pos_0.x));
  else
    work_10 = (int)this->work_10;
  if ( this->nModel_2 )
  {
    v5 = work_10 + 0x24;
    nModel_2 = this->nModel_2;
    do
    {
      if ( *(_BYTE *)(v5 + 3) != 0xFF && (*(_BYTE *)(v5 + 0x20) & 0x10) == 0 && *(unsigned __int8 *)v5 + 1 > v3 )
        v3 = *(unsigned __int8 *)v5 + 1;
      v5 += 0x48;
      --nModel_2;
    }
    while ( nModel_2 );
  }
  v7 = &this->Version_0 + this->BinTblOfs_4;
  v8 = 0;
  if ( v3 > 0 )
  {
    do
      slideModelAddr((cModelData *)&v7[*(_DWORD *)&v7[4 * v8++]], offset);
    while ( v8 < v3 );
    v2 = this;
  }
  v9 = 0;
  if ( (v2->Flag_1 & 1) != 0 )
    v10 = (int)(&v2->work_10[0].Pos_0.y + LODWORD(v2->work_10[0].Pos_0.x));
  else
    v10 = (int)v2->work_10;
  if ( v2->nModel_2 )
  {
    v11 = (unsigned __int8 *)(v10 + 0x25);
    v12 = v2->nModel_2;
    do
    {
      if ( v11[2] != 0xFF && (v11[0x1F] & 0x10) == 0 && *v11 + 1 > v9 )
        v9 = *v11 + 1;
      v11 += 0x48;
      --v12;
    }
    while ( v12 );
  }
  v13 = &v2->Version_0 + v2->TplTblOfs_8;
  for ( i = 0; i < v9; ++i )
    slideTplAddr((TEXPalette *)&v13[*(_DWORD *)&v13[4 * i]], offset);
}

//======================================================================
// SmdGetGroupNext
// FO: 0x002C5980 | RVA: 0x002C6580 | VA: 0x006C6580 | address: VERIFIED
// 1.1.0 FO: 0x002C6030 | RVA: 0x002C6C30 | VA: 0x006C6C30 | code: same
// called by: R31bExecEscapeMain, R31bExecFallRoom, R504_Event_Function_E4C0, R508_ActivateGondolaObjects, moveWheel
//======================================================================
cObjScr *__cdecl SmdGetGroupNext(cObj *pObj00)
{
  cObjScr *result; // eax

  if ( (LOBYTE(pObj00[1].ang_A0.z) & 4) == 0 )
    return 0;
  result = (cObjScr *)((char *)pObj00 - ObjMgr.m_blockSize_C);
  if ( (cObj *)((unsigned int)pObj00 - ObjMgr.m_blockSize_C) < ObjMgr.m_Array_4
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
void __cdecl SmdSetTrans(int idx, BOOL onoff)
{
  cObjScr *v2; // eax

  v2 = scrObjTbl[idx];
  do
  {
    if ( onoff )
      v2->be_flag_4 |= 2u;
    else
      v2->be_flag_4 &= ~2u;
    if ( (v2->Attribute_3D4 & 4) == 0 )
      break;
    v2 = (cObjScr *)((char *)v2 - ObjMgr.m_blockSize_C);
    if ( v2 < ObjMgr.m_Array_4
      || v2 >= (cObjScr *)((char *)ObjMgr.m_Array_4 + ObjMgr.m_blockSize_C * (ObjMgr.m_nArray_8 - 1)) )
    {
      v2 = 0;
    }
  }
  while ( v2 );
}

//======================================================================
// Smd::setObj
// FO: 0x002C5A40 | RVA: 0x002C6640 | VA: 0x006C6640 | address: VERIFIED
// 1.1.0 FO: 0x002C60F0 | RVA: 0x002C6CF0 | VA: 0x006C6CF0 | code: same
// called by: BlockCreate, SmdSetup
//======================================================================
int __cdecl Smd::setObj(int blkNo)
{
  cSmdWork *work_10; // eax
  int v2; // ebx
  uint8_t *i; // edi
  cObj *Back; // esi
  cObjScr **v5; // edx
  int v6; // ecx
  bool v7; // zf
  cObj **v8; // ecx
  int32_t m_BlockNo_328; // eax

  if ( (pSmd->Flag_1 & 1) != 0 )
    work_10 = (cSmdWork *)(&pSmd->work_10[0].Pos_0.y + LODWORD(pSmd->work_10[0].Pos_0.x));
  else
    work_10 = pSmd->work_10;
  v2 = 0;
  if ( !pSmd->nModel_2 )
    return 0;
  for ( i = &work_10->WorkNo_27; *i == 0xFF; i += 0x48 )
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
  *(_WORD *)&Back->kindid_12E = 0x302;
  Back->m_BlockNo_328 = 0xFFFFFFFE;
  v6 = *i;
  v7 = v5[v6] == 0;
  v8 = &v5[v6];
  if ( v7 && *i != 0xFE )
    *v8 = Back;
  scrTbl[v2] = Back;
  m_BlockNo_328 = Back->m_BlockNo_328;
  if ( m_BlockNo_328 != 0xFFFFFFFE && m_BlockNo_328 != blkNo )
  {
    cLog::err_nullsubver(0, 0, "Smd::setObj() REDECLARATION WORK %d. BLK %d and %d", *i, m_BlockNo_328, blkNo);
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
cObj *__cdecl SetObjSmd(uint32_t bin, uint32_t tpl, Vec *pos, Vec *ang, uint8_t litMask, bool createMode)
{
  cObj *Back; // eax
  cObj *v7; // esi
  cModel_vtbl *v9; // edx
  const Vec *pModelInfo_15C; // eax
  Vec a_b; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  if ( createMode )
    Back = cManager_cObj_::create(&ObjMgr, 2);
  else
    Back = cManager_cObj_::createBack(&ObjMgr, 2);
  v7 = Back;
  if ( !Back )
    return 0;
  if ( !cModel::modelInit(Back, (cModelData *)bin, tpl) )
  {
    cObjMgr::destroy(&ObjMgr, v7);
    return 0;
  }
  v7->pos_94 = *pos;
  v7->ang_A0.x = ang->x;
  v7->ang_A0.y = ang->y;
  v9 = v7->__vftable;
  v7->ang_A0.z = ang->z;
  v9->setNoSuspend(v7, 1);
  pModelInfo_15C = (const Vec *)v7->pModelInfo_15C;
  v7->be_flag_4 |= 0x20u;
  v7->m_BlockNo_328 = 0xFFFFFFFF;
  a5.x = pModelInfo_15C[6].z;
  a5.y = pModelInfo_15C[7].x;
  pModelInfo_15C = (const Vec *)((char *)pModelInfo_15C + 0x44);
  a5.z = pModelInfo_15C[1].z;
  PSVECSubtract(pModelInfo_15C, &v7->childParts_F4->pos_94, &a_b);
  cLightInfo::init2(&v7->LightInfo_164, 2u, 1, &a_b, &a5, litMask);
  return v7;
}

//======================================================================
// SmdSetup
// FO: 0x002C5D30 | RVA: 0x002C6930 | VA: 0x006C6930 | address: VERIFIED
// 1.1.0 FO: 0x002C63E0 | RVA: 0x002C6FE0 | VA: 0x006C6FE0 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl SmdSetup(int blockNo)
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
void __cdecl BlockCreate(int blkNo, cSmd *pBlock)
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
// 814814: using guessed type float flt_814814;
// 86CC24: using guessed type float flt_86CC24;

