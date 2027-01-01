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
//======================================================================
void __thiscall em18BloodSet(cEm18 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0x10u:
      goto LABEL_2;
    case 5u:
    case 6u:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x12u:
    case 0x13u:
    case 0x15u:
      goto LABEL_4;
    case 7u:
    case 8u:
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
void __cdecl em18_R0_Move(cEm18 *a1)
{
  em18_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em18TradeAction
// FO: 0x000812D0 | RVA: 0x00081ED0 | VA: 0x00481ED0 | address: VERIFIED
// 1.1.0 FO: 0x00081390 | RVA: 0x00081F90 | VA: 0x00481F90 | code: same
// address taken by: em18ActEvtSetTrade
//======================================================================
cSubChar *__cdecl em18TradeAction(cEm18 *a1)
{
  uint32_t Be_flg_40C; // ecx
  uint8_t v2; // cl
  cSubChar *result; // eax

  if ( a1->type_101 == 1 || (Be_flg_40C = a1->Be_flg_40C, (Be_flg_40C & 0x20) != 0) )
  {
    SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
    v2 = 0x1E;
    pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
  }
  else
  {
    a1->Be_flg_40C = Be_flg_40C | 0x20;
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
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
void __cdecl em18_R0_Damage(cEm18 *a1)
{
  a1->Be_flg_40C |= 8u;
  em18_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em18_R1_Dm_Normal
// FO: 0x000813A0 | RVA: 0x00081FA0 | VA: 0x00481FA0 | address: VERIFIED
// 1.1.0 FO: 0x00081460 | RVA: 0x00082060 | VA: 0x00482060 | code: same
// called by: nobody found
//======================================================================
void __cdecl em18_R1_Dm_Normal(cEm18 *a1)
{
  a1->Be_flg_40C |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xA000001;
}

//======================================================================
// em18_R0_Die
// FO: 0x00081430 | RVA: 0x00082030 | VA: 0x00482030 | address: VERIFIED
// 1.1.0 FO: 0x000814F0 | RVA: 0x000820F0 | VA: 0x004820F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em18_R0_Die(cEm18 *a1)
{
  a1->Be_flg_40C |= 8u;
  em18_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em18NeckMove
// FO: 0x00081460 | RVA: 0x00082060 | VA: 0x00482060 | address: VERIFIED
// 1.1.0 FO: 0x00081520 | RVA: 0x00082120 | VA: 0x00482120 | code: same
// called by: cEm18::move
//======================================================================
cParts *__usercall em18NeckMove@<eax>(cEm18 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *result; // eax
  float v4; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  cModel::getPartsPtr(a1, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (a1->Be_flg_40C & 0x10) != 0 )
  {
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 1.0471976);
    v2 = a1->Neck_dir_y_660 * 0.8999999761581421 + v4 * 0.1000000014901161;
  }
  else
  {
    v2 = a1->Neck_dir_y_660 * 0.8999999761581421;
  }
  a1->Neck_dir_y_660 = v2;
  result = cModel::getPartsPtr(a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = a1->Neck_dir_y_660;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em18ClothPartsSet
// FO: 0x00081590 | RVA: 0x00082190 | VA: 0x00482190 | address: VERIFIED
// 1.1.0 FO: 0x00081650 | RVA: 0x00082250 | VA: 0x00482250 | code: same
// called by: em18_R1_Trade
//======================================================================
void __usercall em18ClothPartsSet(int a1@<edx>, cEm18 *a2@<edi>)
{
  _DWORD *pFile_380; // eax
  int v3; // edx
  cModelInfo *v4; // esi
  cModelInfo *pCloth_6CC; // eax

  pFile_380 = a2->pFile_380;
  if ( a1 == 1 )
    v3 = pFile_380[0xB];
  else
    v3 = pFile_380[0xC];
  v4 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile_380 + v3), (uint32_t)pFile_380 + pFile_380[0xF]);
  if ( v4 )
  {
    pCloth_6CC = a2->pCloth_6CC;
    if ( pCloth_6CC )
      cModel::swapModelInfo(a2, pCloth_6CC->modelData_addr_C, v4);
    else
      cModel::addModel(a2, v4);
    v4->be_flag_4 |= 0x20u;
    a2->pCloth_6CC = v4;
  }
}

//======================================================================
// em18GoodsPartsSet
// FO: 0x00081610 | RVA: 0x00082210 | VA: 0x00482210 | address: VERIFIED
// 1.1.0 FO: 0x000816D0 | RVA: 0x000822D0 | VA: 0x004822D0 | code: same
// called by: em18_R1_Trade
//======================================================================
void __usercall em18GoodsPartsSet(cEm18 *result@<eax>, int a2)
{
  cModelInfo *v3; // eax
  cModelInfo *v4; // edi
  cModelInfo *pGoods_6D0; // esi

  if ( !result->pGoods_6D0 )
  {
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)result->pFile_380 + *((_DWORD *)result->pFile_380 + 0xD)),
           (uint32_t)result->pFile_380 + *((_DWORD *)result->pFile_380 + 6));
    v4 = v3;
    if ( v3 )
      cModel::addModel(result, v3);
    result->pGoods_6D0 = v4;
  }
  pGoods_6D0 = result->pGoods_6D0;
  if ( a2 )
    pGoods_6D0->be_flag_4 |= 8u;
  else
    pGoods_6D0->be_flag_4 &= ~8u;
}

//======================================================================
// em18HandSet
// FO: 0x00081690 | RVA: 0x00082290 | VA: 0x00482290 | address: VERIFIED
// 1.1.0 FO: 0x00081750 | RVA: 0x00082350 | VA: 0x00482350 | code: same
// called by: em18_R0_Init
//======================================================================
void __usercall em18HandSet(cEm18 *a1@<esi>)
{
  _DWORD *pFile_380; // eax
  cModelData *v2; // edi
  cModelInfo *v3; // ebx
  cModelInfo *pRHand_6C4; // eax
  cModelInfo *v5; // edi
  cModelInfo *pLHand_6C8; // eax

  pFile_380 = a1->pFile_380;
  v2 = (cModelData *)((char *)pFile_380 + pFile_380[0x13]);
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pFile_380 + pFile_380[0x12]),
         (uint32_t)pFile_380 + pFile_380[6]);
  if ( v3 )
  {
    pRHand_6C4 = a1->pRHand_6C4;
    if ( pRHand_6C4 )
      cModel::swapModelInfo(a1, pRHand_6C4->modelData_addr_C, v3);
    else
      cModel::addModel(a1, v3);
    a1->pRHand_6C4 = v3;
  }
  v5 = cModInfoMgr::create(&ModInfoMgr, v2, (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6));
  if ( v5 )
  {
    pLHand_6C8 = a1->pLHand_6C8;
    if ( pLHand_6C8 )
      cModel::swapModelInfo(a1, pLHand_6C8->modelData_addr_C, v5);
    else
      cModel::addModel(a1, v5);
    a1->pLHand_6C8 = v5;
  }
}

//======================================================================
// em18DmCk
// FO: 0x00081750 | RVA: 0x00082350 | VA: 0x00482350 | address: VERIFIED
// 1.1.0 FO: 0x00081810 | RVA: 0x00082410 | VA: 0x00482410 | code: same
// called by: cEm18::move
//======================================================================
void __usercall em18DmCk(cEm18 *a1@<esi>)
{
  __int32 v1; // eax
  uint8_t m_Wep_6; // al

  if ( a1->hp_324 <= 0 )
    goto LABEL_7;
  if ( !a1->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      v1 = cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) - 1;
      if ( !v1 || v1 == 6 )
      {
        a1->hp_324 = 0;
        EmSetDie(a1);
        *(_DWORD *)&a1->r_no_0_FC = 3;
        return;
      }
    }
LABEL_7:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
  if ( m_Wep_6 == 0x10 )
    a1->m_DmgInfo_328.m_Timer_5 = 0x11;
  if ( m_Wep_6 != 0x14
    && m_Wep_6 != 0x16
    && m_Wep_6 != 0x17
    && m_Wep_6 != 0xE
    && m_Wep_6 != 0x19
    && m_Wep_6 != 0x1F
    && m_Wep_6 != 0x20 )
  {
    a1->hp_324 = 0;
    em18BloodSet(a1);
    SndCall(8u, 4u, &a1->pos_94, a1->id_100, 0, 0);
    EmSetDie(a1);
    *(_DWORD *)&a1->r_no_0_FC = 3;
  }
}

//======================================================================
// cEm18::move
// FO: 0x00081860 | RVA: 0x00082460 | VA: 0x00482460 | address: VERIFIED
// 1.1.0 FO: 0x00081920 | RVA: 0x00082520 | VA: 0x00482520 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm18::move(cEm18 *this)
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
void __cdecl em18_R0_Init(cEm18 *pEm)
{
  _DWORD *pFile_380; // eax
  uint32_t v2; // edi
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // edi
  cModelInfo *pCloth_6CC; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // edi
  _DWORD *v9; // eax
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         pEm,
         (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 6)) )
  {
    pFile_380 = pEm->pFile_380;
    v2 = (uint32_t)pFile_380 + pFile_380[8];
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pFile_380 + pFile_380[0xE]),
           (uint32_t)pFile_380 + pFile_380[0xF]);
    pEm->pRobe_6D4 = v3;
    if ( v3 )
    {
      cModel::addModel(pEm, v3);
      pEm->pRobe_6D4->be_flag_4 |= 0x20u;
    }
    v4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 7)),
           v2);
    if ( v4 )
      cModel::addModel(pEm, v4);
    pEm->pRHand_6C4 = 0;
    pEm->pLHand_6C8 = 0;
    em18HandSet(pEm);
    pEm->pCloth_6CC = 0;
    pEm->pGoods_6D0 = 0;
    v5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xC)),
           (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xF));
    if ( v5 )
    {
      pCloth_6CC = pEm->pCloth_6CC;
      if ( pCloth_6CC )
        cModel::swapModelInfo(pEm, pCloth_6CC->modelData_addr_C, v5);
      else
        cModel::addModel(pEm, v5);
      v5->be_flag_4 |= 0x20u;
      pEm->pCloth_6CC = v5;
    }
    if ( !pEm->pGoods_6D0 )
    {
      v7 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xD)),
             (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 6));
      v8 = v7;
      if ( v7 )
        cModel::addModel(pEm, v7);
      pEm->pGoods_6D0 = v8;
    }
    pEm->pGoods_6D0->be_flag_4 &= ~8u;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    pEm->pFsdTbl_308 = &Em10_fs_tbl;
    pEm->pXFlip_2AC = (int16_t *)&unk_7F45D0;
    cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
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
    if ( pG->curRoomId_4FAC == 0x22C )
      pEm->be_flag_4 |= 0x40000000u;
    EspDataLoad((uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 4), 0x15u, ESP_DATALOAD_MULTI_OK);
    Em18ClothSet(pEm, &pEm->Cloth_664, 0);
    pEm->Neck_dir_y_660 = 0.0;
    pEm->Be_flg_40C = 0;
    v9 = pEm->pFile_380;
    *(_DWORD *)&pEm->r_no_0_FC = 1;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v9 + v9[0x14]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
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
void __cdecl em18_R1_Trade(cEm18 *a1)
{
  float v2; // [esp+18h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->Seid_voice_6D8 = SndCall(8u, 9u, &a1->pos_94, a1->id_100, 0, 0);
      KeyStop(0xF12000EFCF1000uLL);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      if ( a1->Motion_1D8.Seq_frame_B8 > 35.700001 && a1->Motion_1D8.Seq_frame_B8 < 36.299999 )
      {
        em18ClothPartsSet(1, a1);
        SndCall(8u, 0xAu, &a1->pos_94, a1->id_100, 0, 0);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 40.700001 && a1->Motion_1D8.Seq_frame_B8 < 41.299999 )
        em18GoodsPartsSet(a1, 1);
      v2 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v2;
      a1->ang_A0.y = LIMIT_ANGLE(v2);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      if ( SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL) )
        ++a1->r_no_2_FE;
      return;
    case 3u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x17)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 0xAu, &a1->pos_94, a1->id_100, 0, 0);
      a1->Seid_voice_6D8 = SndCall(8u, 7u, &a1->pos_94, a1->id_100, 0, 0);
      pG->Flags_STOP_0_170 &= ~SPF_KEY;
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 4u:
LABEL_14:
      if ( a1->Motion_1D8.Seq_frame_B8 > 33.700001 && a1->Motion_1D8.Seq_frame_B8 < 34.299999 )
        em18ClothPartsSet(0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 26.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 27.29999923706055 )
        em18GoodsPartsSet(a1, 0);
      if ( MotionMove(a1, 0) )
        *(_DWORD *)&a1->r_no_0_FC = 1;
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
//======================================================================
void __usercall em18ActEvtSetTrade(cEm18 *a1@<esi>)
{
  double v1; // st7
  double y; // st6
  float v3; // [esp+Ch] [ebp-44h]
  float v4; // [esp+Ch] [ebp-44h]
  float v5; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  if ( a1->hp_324 > 0 )
  {
    v3 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
    v1 = v3;
    if ( v3 < 0.0 )
    {
      v4 = -v1;
      v1 = v4;
    }
    if ( v1 <= 0.7853981852531433 )
    {
      PSMTXInverse(pPL->mat_C, inv);
      PSMTXMultVec(inv, &a1->pos_94, &dst);
      if ( a1->type_101 == 1 )
      {
        if ( a1->l_pl_378 <= 2250000.0 || dst.z <= 2500.0 && dst.z >= 1000.0 && dst.x <= 700.0 && dst.x >= -700.0 )
        {
          y = dst.y;
          if ( dst.y < 0.0 )
            y = -y;
          v5 = y;
          if ( v5 <= 700.0 )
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
          a1,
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
void __cdecl em18_R1_Die_Normal(cEm18 *a1)
{
  cModelInfo *v1; // edi
  cModelInfo *pCloth_6CC; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // edi

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(a1->Seid_voice_6D8, 0);
    SndCall(8u, 8u, &a1->pos_94, a1->id_100, 0, 0);
    v1 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF));
    if ( v1 )
    {
      pCloth_6CC = a1->pCloth_6CC;
      if ( pCloth_6CC )
        cModel::swapModelInfo(a1, pCloth_6CC->modelData_addr_C, v1);
      else
        cModel::addModel(a1, v1);
      v1->be_flag_4 |= 0x20u;
      a1->pCloth_6CC = v1;
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    if ( !a1->pGoods_6D0 )
    {
      v3 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6));
      v4 = v3;
      if ( v3 )
        cModel::addModel(a1, v3);
      a1->pGoods_6D0 = v4;
    }
    a1->pGoods_6D0->be_flag_4 |= 8u;
    ++a1->r_no_2_FE;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 34.700001 && a1->Motion_1D8.Seq_frame_B8 < 35.299999 )
      SndCall(8u, 5u, &a1->pos_94, a1->id_100, 0, 0);
    if ( a1->Motion_1D8.Seq_frame_B8 > 65.699997 && a1->Motion_1D8.Seq_frame_B8 < 66.300003 )
      SndCall(8u, 6u, &a1->pos_94, a1->id_100, 0, 0);
  }
}

//======================================================================
// em18_R1_Wait
// FO: 0x000827A0 | RVA: 0x000833A0 | VA: 0x004833A0 | address: VERIFIED
// 1.1.0 FO: 0x00082860 | RVA: 0x00083460 | VA: 0x00483460 | code: same
// called by: nobody found
//======================================================================
void __cdecl em18_R1_Wait(cEm18 *a1)
{
  a1->Be_flg_40C |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      em18ActEvtSetTrade(a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  em18ActEvtSetTrade(a1);
}

//======================================================================
// cEm18::cEm18
// FO: 0x00082830 | RVA: 0x00083430 | VA: 0x00483430 | address: VERIFIED
// 1.1.0 FO: 0x000828F0 | RVA: 0x000834F0 | VA: 0x004834F0 | code: same
// called by: nobody found
//======================================================================
cEm18 *__thiscall cEm18::cEm18(cEm18 *this)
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
//======================================================================
void __thiscall cEm18::cEm18_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((unsigned int)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm18::cEm18_dtor
// FO: 0x00082870 | RVA: 0x00083470 | VA: 0x00483470 | address: VERIFIED
// 1.1.0 FO: 0x00082930 | RVA: 0x00083530 | VA: 0x00483530 | code: same
// GameCube name: cEm18::~cEm18
// called by: nobody found
//======================================================================
cEm18 *__thiscall cEm18::cEm18_dtor(cEm18 *this, int a2)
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
//======================================================================
cEm18 *__stdcall cEm18::cEm18_0(cEm18 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm18::`vftable';
  return a1;
}

//======================================================================
// Em18Init
// FO: 0x000828C0 | RVA: 0x000834C0 | VA: 0x004834C0 | address: VERIFIED
// 1.1.0 FO: 0x00082980 | RVA: 0x00083580 | VA: 0x00483580 | code: same
// address taken by: prologEm18
//======================================================================
cEm *__cdecl Em18Init(cEm18 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm18::`vftable';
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
// 7F4674: using guessed type float flt_7F4674;
// 8501A8: using guessed type float flt_8501A8;

