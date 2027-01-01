// em18/em18.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x000811E0 .. 0x006FB450

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em18_R0_move_tbl[4])(cEm18 *) = { &em18_R0_Init, &em18_R0_Move, &em18_R0_Damage, &em18_R0_Die }; // EXE VA 0x00BF35B0 (1.1.0: 0x00BF45B0) LIKELY
void (__cdecl *em18_R1_move_tbl[2])(cEm18 *) = { &em18_R1_Wait, &em18_R1_Trade }; // EXE VA 0x00BF35C0 (1.1.0: 0x00BF45C0) LIKELY
void (__cdecl *em18_R1_dm_tbl[1])(cEm18 *) = { &em18_R1_Dm_Normal }; // EXE VA 0x00BF35C8 (1.1.0: 0x00BF45C8) LIKELY
void (__cdecl *em18_R1_die_tbl[1])(cEm18 *) = { &em18_R1_Die_Normal }; // EXE VA 0x00BF35CC (1.1.0: 0x00BF45CC) LIKELY
_UNKNOWN unk_7F45D0; // weak | EXE VA 0x00BF35D0 (1.1.0: 0x00BF45D0) VERIFIED
float flt_7F4674 = 1.5707964; // weak | EXE VA 0x00BF3674 (1.1.0: 0x00BF4674) VERIFIED
float flt_8501A8; // weak | EXE VA 0x00C4C928 (1.1.0: 0x00C501A8) VERIFIED

//======================================================================
// em18BloodSet
// FO: 0x000811E0 | RVA: 0x00081DE0 | VA: 0x00481DE0 | address: VERIFIED
// 1.1.0 FO: 0x000812A0 | RVA: 0x00081EA0 | VA: 0x00481EA0 | code: same
// called by: em18DmCk
// call: __thiscall
//======================================================================
void em18BloodSet(cEm18 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0x10:
      goto LABEL_2;
    case 5:
    case 6:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x12:
    case 0x13:
    case 0x15:
      goto LABEL_4;
    case 7:
    case 8:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(this, 0x15u, 0, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_4:
        EmDmBloodSet2(this, 0x15u, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em18_R0_Move
// FO: 0x000812A0 | RVA: 0x00081EA0 | VA: 0x00481EA0 | address: VERIFIED
// 1.1.0 FO: 0x00081360 | RVA: 0x00081F60 | VA: 0x00481F60 | code: same
// called by: nobody found
//======================================================================
void em18_R0_Move(cEm18 *em18)
{
  em18_R1_move_tbl[em18->r_no_1_FD](em18);
}

//======================================================================
// em18TradeAction
// FO: 0x000812D0 | RVA: 0x00081ED0 | VA: 0x00481ED0 | address: VERIFIED
// 1.1.0 FO: 0x00081390 | RVA: 0x00081F90 | VA: 0x00481F90 | code: same
// address taken by: em18ActEvtSetTrade
//======================================================================
cSubChar *em18TradeAction(cEm18 *em18)
{
  uint32_t Be_flg;
  uint8_t v2;
  cSubChar *result;

  if ( em18->type_101 == 1 || (Be_flg = em18->Be_flg_40C, (Be_flg & 0x20) != 0) )
  {
    SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
    v2 = 0x1E;
    pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
  }
  else
  {
    em18->Be_flg_40C = Be_flg | 0x20;
    *(uint32_t *)&em18->r_no_0_FC = 0x101;
    v2 = 0x78;
    pPL->m_DmgInfo_328.m_Timer_5 = 0x78;
  }
  result = pSUB;
  if ( pSUB && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    pSUB->m_DmgInfo_328.m_Timer_5 = v2;
  return result;
}

//======================================================================
// em18_R0_Damage
// FO: 0x00081370 | RVA: 0x00081F70 | VA: 0x00481F70 | address: VERIFIED
// 1.1.0 FO: 0x00081430 | RVA: 0x00082030 | VA: 0x00482030 | code: same
// called by: nobody found
//======================================================================
void em18_R0_Damage(cEm18 *em18)
{
  em18->Be_flg_40C |= 8u;
  em18_R1_dm_tbl[em18->r_no_1_FD](em18);
}

//======================================================================
// em18_R1_Dm_Normal
// FO: 0x000813A0 | RVA: 0x00081FA0 | VA: 0x00481FA0 | address: VERIFIED
// 1.1.0 FO: 0x00081460 | RVA: 0x00082060 | VA: 0x00482060 | code: same
// called by: nobody found
//======================================================================
void em18_R1_Dm_Normal(cEm18 *pEm)
{
  pEm->Be_flg_40C |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0xA000001;
}

//======================================================================
// em18_R0_Die
// FO: 0x00081430 | RVA: 0x00082030 | VA: 0x00482030 | address: VERIFIED
// 1.1.0 FO: 0x000814F0 | RVA: 0x000820F0 | VA: 0x004820F0 | code: same
// called by: nobody found
//======================================================================
void em18_R0_Die(cEm18 *em18)
{
  em18->Be_flg_40C |= 8u;
  em18_R1_die_tbl[em18->r_no_1_FD](em18);
}

//======================================================================
// em18NeckMove
// FO: 0x00081460 | RVA: 0x00082060 | VA: 0x00482060 | address: VERIFIED
// 1.1.0 FO: 0x00081520 | RVA: 0x00082120 | VA: 0x00482120 | code: same
// called by: cEm18::move
// call: cParts *__usercall em18NeckMove@<eax>(cEm18 *a1@<esi>)
//======================================================================
cParts *em18NeckMove(cEm18 *em18)
{
  cParts *PartsPtr;
  double v2;
  cParts *result;
  float mukuRet;
  Vec src;

  cModel::getPartsPtr(em18, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (em18->Be_flg_40C & 0x10) != 0 )
  {
    mukuRet = Muku(&em18->pos_94, &pPL->pos_94, em18->ang_A0.y, 1.0471976);
    v2 = em18->Neck_dir_y_660 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
  }
  else
  {
    v2 = em18->Neck_dir_y_660 * 0.8999999761581421;
  }
  em18->Neck_dir_y_660 = v2;
  result = cModel::getPartsPtr(em18, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = em18->Neck_dir_y_660;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em18ClothPartsSet
// FO: 0x00081590 | RVA: 0x00082190 | VA: 0x00482190 | address: VERIFIED
// 1.1.0 FO: 0x00081650 | RVA: 0x00082250 | VA: 0x00482250 | code: same
// called by: em18_R1_Trade
// call: void __usercall em18ClothPartsSet(int a1@<edx>, cEm18 *a2@<edi>)
//======================================================================
void em18ClothPartsSet(int a1, cEm18 *em18)
{
  uint32_t *pFile;
  int v3;
  cModelInfo *modelInfo;
  cModelInfo *pCloth;

  pFile = em18->pFile_380;
  if ( a1 == 1 )
    v3 = pFile[0xB];
  else
    v3 = pFile[0xC];
  modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile + v3), (uint32_t)pFile + pFile[0xF]);
  if ( modelInfo )
  {
    pCloth = em18->pCloth_6CC;
    if ( pCloth )
      cModel::swapModelInfo(em18, pCloth->modelData_addr_C, modelInfo);
    else
      cModel::addModel(em18, modelInfo);
    modelInfo->be_flag_4 |= 0x20u;
    em18->pCloth_6CC = modelInfo;
  }
}

//======================================================================
// em18GoodsPartsSet
// FO: 0x00081610 | RVA: 0x00082210 | VA: 0x00482210 | address: VERIFIED
// 1.1.0 FO: 0x000816D0 | RVA: 0x000822D0 | VA: 0x004822D0 | code: same
// called by: em18_R1_Trade
// call: void __usercall em18GoodsPartsSet(cEm18 *result@<eax>, int a2)
//======================================================================
void em18GoodsPartsSet(cEm18 *result, int a2)
{
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *pGoods;

  if ( !result->pGoods_6D0 )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)result->pFile_380 + *((uint32_t *)result->pFile_380 + 0xD)),
           (uint32_t)result->pFile_380 + *((uint32_t *)result->pFile_380 + 6));
    modelInfo2 = modelInfo;
    if ( modelInfo )
      cModel::addModel(result, modelInfo);
    result->pGoods_6D0 = modelInfo2;
  }
  pGoods = result->pGoods_6D0;
  if ( a2 )
    pGoods->be_flag_4 |= 8u;
  else
    pGoods->be_flag_4 &= ~8u;
}

//======================================================================
// em18HandSet
// FO: 0x00081690 | RVA: 0x00082290 | VA: 0x00482290 | address: VERIFIED
// 1.1.0 FO: 0x00081750 | RVA: 0x00082350 | VA: 0x00482350 | code: same
// called by: em18_R0_Init
// call: void __usercall em18HandSet(cEm18 *a1@<esi>)
//======================================================================
void em18HandSet(cEm18 *em18)
{
  uint32_t *pFile;
  cModelData *binPtr;
  cModelInfo *modelInfo;
  cModelInfo *pRHand;
  cModelInfo *modelInfo2;
  cModelInfo *pLHand;

  pFile = em18->pFile_380;
  binPtr = (cModelData *)((char *)pFile + pFile[0x13]);
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pFile + pFile[0x12]),
         (uint32_t)pFile + pFile[6]);
  if ( modelInfo )
  {
    pRHand = em18->pRHand_6C4;
    if ( pRHand )
      cModel::swapModelInfo(em18, pRHand->modelData_addr_C, modelInfo);
    else
      cModel::addModel(em18, modelInfo);
    em18->pRHand_6C4 = modelInfo;
  }
  modelInfo2 = cModInfoMgr::create(&ModInfoMgr, binPtr, (uint32_t)em18->pFile_380 + *((uint32_t *)em18->pFile_380 + 6));
  if ( modelInfo2 )
  {
    pLHand = em18->pLHand_6C8;
    if ( pLHand )
      cModel::swapModelInfo(em18, pLHand->modelData_addr_C, modelInfo2);
    else
      cModel::addModel(em18, modelInfo2);
    em18->pLHand_6C8 = modelInfo2;
  }
}

//======================================================================
// em18DmCk
// FO: 0x00081750 | RVA: 0x00082350 | VA: 0x00482350 | address: VERIFIED
// 1.1.0 FO: 0x00081810 | RVA: 0x00082410 | VA: 0x00482410 | code: same
// called by: cEm18::move
// call: void __usercall em18DmCk(cEm18 *a1@<esi>)
//======================================================================
void em18DmCk(cEm18 *pEm)
{
  int32_t v1;
  uint8_t Wep;

  if ( pEm->hp_324 <= 0 )
    goto LABEL_7;
  if ( !pEm->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !pEm->m_DmgInfo_328.m_Timer_5 )
    {
      v1 = cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, 0) - 1;
      if ( !v1 || v1 == 6 )
      {
        pEm->hp_324 = 0;
        EmSetDie(pEm);
        *(uint32_t *)&pEm->r_no_0_FC = 3;
        return;
      }
    }
LABEL_7:
    if ( !pEm->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x100;
  if ( Wep == 0x10 )
    pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
  if ( Wep != 0x14
    && Wep != 0x16
    && Wep != 0x17
    && Wep != 0xE
    && Wep != 0x19
    && Wep != 0x1F
    && Wep != 0x20 )
  {
    pEm->hp_324 = 0;
    em18BloodSet(pEm);
    SndCall(8u, 4u, &pEm->pos_94, pEm->id_100, 0, 0);
    EmSetDie(pEm);
    *(uint32_t *)&pEm->r_no_0_FC = 3;
  }
}

//======================================================================
// cEm18::move
// FO: 0x00081860 | RVA: 0x00082460 | VA: 0x00482460 | address: VERIFIED
// 1.1.0 FO: 0x00081920 | RVA: 0x00082520 | VA: 0x00482520 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm18::move(cEm18 *this)
{
  if ( this->r_no_0_FC )
    em18DmCk(this);
  this->Be_flg_40C &= 0xFFFFFFE0;
  em18_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em18NeckMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    Em18ClothMove(this, &this->Cloth_664);
  }
}

//======================================================================
// em18_R0_Init
// FO: 0x00081910 | RVA: 0x00082510 | VA: 0x00482510 | address: VERIFIED
// 1.1.0 FO: 0x000819D0 | RVA: 0x000825D0 | VA: 0x004825D0 | code: same
// called by: nobody found
//======================================================================
void em18_R0_Init(cEm18 *pEm)
{
  uint32_t *pFile;
  uint32_t tplPtr;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *pCloth;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  uint32_t *pFile2;
  Vec vec2;
  Vec vec3;

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)) )
  {
    pFile = pEm->pFile_380;
    tplPtr = (uint32_t)pFile + pFile[8];
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pFile + pFile[0xE]),
           (uint32_t)pFile + pFile[0xF]);
    pEm->pRobe_6D4 = modelInfo;
    if ( modelInfo )
    {
      cModel::addModel(pEm, modelInfo);
      pEm->pRobe_6D4->be_flag_4 |= 0x20u;
    }
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
           tplPtr);
    if ( modelInfo2 )
      cModel::addModel(pEm, modelInfo2);
    pEm->pRHand_6C4 = 0;
    pEm->pLHand_6C8 = 0;
    em18HandSet(pEm);
    pEm->pCloth_6CC = 0;
    pEm->pGoods_6D0 = 0;
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF));
    if ( modelInfo3 )
    {
      pCloth = pEm->pCloth_6CC;
      if ( pCloth )
        cModel::swapModelInfo(pEm, pCloth->modelData_addr_C, modelInfo3);
      else
        cModel::addModel(pEm, modelInfo3);
      modelInfo3->be_flag_4 |= 0x20u;
      pEm->pCloth_6CC = modelInfo3;
    }
    if ( !pEm->pGoods_6D0 )
    {
      modelInfo4 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6));
      modelInfo5 = modelInfo4;
      if ( modelInfo4 )
        cModel::addModel(pEm, modelInfo4);
      pEm->pGoods_6D0 = modelInfo5;
    }
    pEm->pGoods_6D0->be_flag_4 &= ~8u;
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 10000.0;
    vec3.y = 10000.0;
    vec3.z = 10000.0;
    pEm->pFsdTbl_308 = &Em10_fs_tbl;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F45D0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 1800.0, 1, 0x2000u, 0xAu);
    pEm->atari_2B4.m_flag_1A |= 4u;
    pEm->State_30C.m_LightFlag_4 |= 1u;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
    YarareInit(pEm, 0.0, 0.0, 0.0, 150.0, 120.0, 5, 1u);
    YarareAdd(pEm, pEm->yarareInfo_414, 0.0, -30.0, 0.0, 200.0, 300.0, 2, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_414[1], -20.0, -400.0, 0.0, 150.0, 400.0, 0x14, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_414[2], 20.0, -400.0, 0.0, 150.0, 400.0, 0x18, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_414[3], -300.0, 0.0, 0.0, 100.0, 400.0, 9, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_414[4], 0.0, 0.0, 0.0, 100.0, 400.0, 0xF, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_414[5], -20.0, -300.0, 0.0, 170.0, 300.0, 0x13, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_414[6], 20.0, -300.0, 0.0, 170.0, 300.0, 0x17, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_414[7], -300.0, 0.0, 0.0, 120.0, 300.0, 8, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_414[8], 0.0, 0.0, 0.0, 120.0, 300.0, 0xE, 3u);
    pEm->target_offset0_388.x = 0.0;
    pEm->target_parts0_394 = 0;
    pEm->target_offset0_388.y = 0.0;
    pEm->target_parts1_404 = 0;
    pEm->target_offset0_388.z = 0.0;
    pEm->target_offset1_3F8.x = 0.0;
    pEm->target_offset1_3F8.y = 0.0;
    pEm->target_offset1_3F8.z = 0.0;
    if ( pG->curRoomId_4FAC == ROOM_R22C )
      pEm->be_flag_4 |= 0x40000000u;
    EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 4), 0x15u, ESP_DATALOAD_MULTI_OK);
    Em18ClothSet(pEm, &pEm->Cloth_664, 0);
    pEm->Neck_dir_y_660 = 0.0;
    pEm->Be_flg_40C = 0;
    pFile2 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x14]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(pEm, 0);
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    em18_R1_move_tbl[pEm->r_no_1_FD](pEm);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em18() ModelInit failed.");
    pEm->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em18_R1_Trade
// FO: 0x00081FD0 | RVA: 0x00082BD0 | VA: 0x00482BD0 | address: VERIFIED
// 1.1.0 FO: 0x00082090 | RVA: 0x00082C90 | VA: 0x00482C90 | code: same
// called by: nobody found
//======================================================================
void em18_R1_Trade(cEm18 *em18)
{
  float v2;

  switch ( em18->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em18,
        &em18->Motion_1D8,
        (uint16_t *)((char *)em18->pFile_380 + *((uint32_t *)em18->pFile_380 + 0x15)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em18->Seid_voice_6D8 = SndCall(8u, 9u, &em18->pos_94, em18->id_100, 0, 0);
      KeyStop(0xF12000EFCF1000uLL);
      ++em18->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em18->m_DmgInfo_328.m_Timer_5 = 2;
      if ( em18->Motion_1D8.Seq_frame_B8 > 35.700001 && em18->Motion_1D8.Seq_frame_B8 < 36.299999 )
      {
        em18ClothPartsSet(1, em18);
        SndCall(8u, 0xAu, &em18->pos_94, em18->id_100, 0, 0);
      }
      if ( em18->Motion_1D8.Seq_frame_B8 > 40.700001 && em18->Motion_1D8.Seq_frame_B8 < 41.299999 )
        em18GoodsPartsSet(em18, 1);
      v2 = Muku(&em18->pos_94, &pPL->pos_94, em18->ang_A0.y, 0.19634955) + em18->ang_A0.y;
      em18->ang_A0.y = v2;
      em18->ang_A0.y = LIMIT_ANGLE(v2);
      if ( MotionMove(em18, 0) )
        ++em18->r_no_2_FE;
      return;
    case 2:
      if ( SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL) )
        ++em18->r_no_2_FE;
      return;
    case 3:
      MotionSetCore(
        em18,
        &em18->Motion_1D8,
        (uint16_t *)((char *)em18->pFile_380 + *((uint32_t *)em18->pFile_380 + 0x17)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 0xAu, &em18->pos_94, em18->id_100, 0, 0);
      em18->Seid_voice_6D8 = SndCall(8u, 7u, &em18->pos_94, em18->id_100, 0, 0);
      pG->Flags_STOP_0_170 &= ~SPF_KEY;
      ++em18->r_no_2_FE;
      goto LABEL_14;
    case 4:
LABEL_14:
      if ( em18->Motion_1D8.Seq_frame_B8 > 33.700001 && em18->Motion_1D8.Seq_frame_B8 < 34.299999 )
        em18ClothPartsSet(0, em18);
      if ( em18->Motion_1D8.Seq_frame_B8 > 26.70000076293945 && em18->Motion_1D8.Seq_frame_B8 < 27.29999923706055 )
        em18GoodsPartsSet(em18, 0);
      if ( MotionMove(em18, 0) )
        *(uint32_t *)&em18->r_no_0_FC = 1;
      break;
    default:
      return;
  }
}

//======================================================================
// em18ActEvtSetTrade
// FO: 0x00082320 | RVA: 0x00082F20 | VA: 0x00482F20 | address: VERIFIED
// 1.1.0 FO: 0x000823E0 | RVA: 0x00082FE0 | VA: 0x00482FE0 | code: same
// called by: em18_R1_Wait
// call: void __usercall em18ActEvtSetTrade(cEm18 *a1@<esi>)
//======================================================================
void em18ActEvtSetTrade(cEm18 *param2)
{
  double v1;
  double y;
  float mukuRet;
  float v4;
  float y2;
  Vec dst;
  float inv[3][4];

  if ( param2->hp_324 > 0 )
  {
    mukuRet = Muku(&pPL->pos_94, &param2->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v4 = -v1;
      v1 = v4;
    }
    if ( v1 <= 0.7853981852531433 )
    {
      PSMTXInverse(pPL->mat_C, inv);
      PSMTXMultVec(inv, &param2->pos_94, &dst);
      if ( param2->type_101 == 1 )
      {
        if ( param2->l_pl_378 <= 2250000.0 || dst.z <= 2500.0 && dst.z >= 1000.0 && dst.x <= 700.0 && dst.x >= -700.0 )
        {
          y = dst.y;
          if ( dst.y < 0.0 )
            y = -y;
          y2 = y;
          if ( y2 <= 700.0 )
            goto LABEL_20;
        }
      }
      else if ( dst.z <= 1200.0 && dst.z >= 0.0 && dst.x <= 700.0 && dst.x >= -700.0 && fabsf(dst.y) <= 700.0 )
      {
LABEL_20:
        cActionButton::set(
          &ActBtn,
          ACT_TALK,
          SCE_PRIO_2,
          em18TradeAction,
          param2,
          ACTCTR_NONE,
          DISP_A_NORMAL,
          ACT_FUNC_NORMAL,
          0);
      }
    }
  }
}

//======================================================================
// em18_R1_Die_Normal
// FO: 0x00082560 | RVA: 0x00083160 | VA: 0x00483160 | address: VERIFIED
// 1.1.0 FO: 0x00082620 | RVA: 0x00083220 | VA: 0x00483220 | code: same
// called by: nobody found
//======================================================================
void em18_R1_Die_Normal(cEm18 *pEm)
{
  cModelInfo *modelInfo;
  cModelInfo *pCloth;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(pEm->Seid_voice_6D8, 0);
    SndCall(8u, 8u, &pEm->pos_94, pEm->id_100, 0, 0);
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF));
    if ( modelInfo )
    {
      pCloth = pEm->pCloth_6CC;
      if ( pCloth )
        cModel::swapModelInfo(pEm, pCloth->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      modelInfo->be_flag_4 |= 0x20u;
      pEm->pCloth_6CC = modelInfo;
    }
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( !pEm->pGoods_6D0 )
    {
      modelInfo2 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6));
      modelInfo3 = modelInfo2;
      if ( modelInfo2 )
        cModel::addModel(pEm, modelInfo2);
      pEm->pGoods_6D0 = modelInfo3;
    }
    pEm->pGoods_6D0->be_flag_4 |= 8u;
    ++pEm->r_no_2_FE;
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
      SndCall(8u, 5u, &pEm->pos_94, pEm->id_100, 0, 0);
    if ( pEm->Motion_1D8.Seq_frame_B8 > 65.699997 && pEm->Motion_1D8.Seq_frame_B8 < 66.300003 )
      SndCall(8u, 6u, &pEm->pos_94, pEm->id_100, 0, 0);
  }
}

//======================================================================
// em18_R1_Wait
// FO: 0x000827A0 | RVA: 0x000833A0 | VA: 0x004833A0 | address: VERIFIED
// 1.1.0 FO: 0x00082860 | RVA: 0x00083460 | VA: 0x00483460 | code: same
// called by: nobody found
//======================================================================
void em18_R1_Wait(cEm18 *pEm)
{
  pEm->Be_flg_40C |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      em18ActEvtSetTrade(pEm);
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  em18ActEvtSetTrade(pEm);
}

//======================================================================
// cEm18::cEm18
// FO: 0x00082830 | RVA: 0x00083430 | VA: 0x00483430 | address: VERIFIED
// 1.1.0 FO: 0x000828F0 | RVA: 0x000834F0 | VA: 0x004834F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm18 *cEm18::cEm18(cEm18 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm18::`vftable';
  return this;
}

//======================================================================
// cEm18::cEm18_dtor_0
// FO: 0x00082850 | RVA: 0x00083450 | VA: 0x00483450 | address: VERIFIED
// 1.1.0 FO: 0x00082910 | RVA: 0x00083510 | VA: 0x00483510 | code: same
// GameCube name: cEm18::~cEm18
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm18::cEm18_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm18::cEm18_dtor
// FO: 0x00082870 | RVA: 0x00083470 | VA: 0x00483470 | address: VERIFIED
// 1.1.0 FO: 0x00082930 | RVA: 0x00083530 | VA: 0x00483530 | code: same
// GameCube name: cEm18::~cEm18
// called by: nobody found
// call: __thiscall
//======================================================================
cEm18 *cEm18::cEm18_dtor(cEm18 *this, int a2)
{
  this->be_flag_4 &= ~0x601u;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm18::cEm18_0
// FO: 0x00082890 | RVA: 0x00083490 | VA: 0x00483490 | address: VERIFIED
// 1.1.0 FO: 0x00082950 | RVA: 0x00083550 | VA: 0x00483550 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm18 *cEm18::cEm18_0(cEm18 *em18)
{
  if ( !em18 )
    return 0;
  cEm::cEm(em18);
  em18->__vftable = &cEm18::`vftable';
  return em18;
}

//======================================================================
// Em18Init
// FO: 0x000828C0 | RVA: 0x000834C0 | VA: 0x004834C0 | address: VERIFIED
// 1.1.0 FO: 0x00082980 | RVA: 0x00083580 | VA: 0x00483580 | code: same
// address taken by: prologEm18
//======================================================================
cEm *Em18Init(cEm18 *em18)
{
  cEm *result;

  if ( em18 )
  {
    result = cEm::cEm(em18);
    em18->__vftable = &cEm18::`vftable';
  }
  return result;
}

//======================================================================
// prologEm18
// FO: 0x000828F0 | RVA: 0x000834F0 | VA: 0x004834F0 | address: VERIFIED
// 1.1.0 FO: 0x000829B0 | RVA: 0x000835B0 | VA: 0x004835B0 | code: same
// called by: nobody found
//======================================================================
void prologEm18()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em18Init;
}

//======================================================================
// dynInit_flt_8501A8_plusPi_6FBFF0
// FO: 0x006FB450 | RVA: 0x006FC050 | VA: 0x00AFC050 | address: VERIFIED
// 1.1.0 FO: 0x006FC7A0 | RVA: 0x006FD3A0 | VA: 0x00AFD3A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501A8_plusPi_6FBFF0()
{
  flt_8501A8 = flt_7F4674 + 3.141592741012573;
}

