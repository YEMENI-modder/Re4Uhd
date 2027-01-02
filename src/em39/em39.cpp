// em39/em39.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 150 | FO 0x001402D0 .. 0x006FB8F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em39_R0_move_tbl[4])(cEm39 *a1) = { &em39_R0_Init, &em39_R0_Move, &em39_R0_Damage, &em39_R0_Die }; // EXE VA 0x00BF7590 (1.1.0: 0x00BF8590) LIKELY
void (__cdecl *em39_R1_move_tbl[2])(cEm39 *a1) = { &em39_R1_br_Dummy, &em39_R1_Talk1st }; // EXE VA 0x00BF75A0 (1.1.0: 0x00BF85A0) LIKELY
void (__cdecl *em39_R1_move_tbl_4[2])(cEm39 *a1) = { &em39_R1_Talk1st, &em39_R1_br_Dummy }; // EXE VA 0x00BF75A4 (1.1.0: 0x00BF85A4) LIKELY
void (__cdecl *em39_R1_dm_tbl[6])(cEm39 *a1) = // EXE VA 0x00BF7728 (1.1.0: 0x00BF8728) LIKELY
{
  &em39_R1_Dm_Normal,
  &em39_R1_Dm_Head,
  &em39_R1_Dm_Blow,
  &em39_R1_Dm_T_Head,
  &em39_R1_Dm_T_Down,
  &em39_R1_Dm_T_DownHead
};
void (__cdecl *em39_R1_die_tbl[2])(cEm39 *a1) = { &em39_R1_Die_Normal, &em39_R1_Die_Flash }; // EXE VA 0x00BF7740 (1.1.0: 0x00BF8740) LIKELY
_UNKNOWN unk_7F8748; // weak | EXE VA 0x00BF7748 (1.1.0: 0x00BF8748) VERIFIED
ATK_INFO stru_7F8838 = { 300.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // EXE VA 0x00BF7838 (1.1.0: 0x00BF8838) VERIFIED
ATK_INFO stru_7F8848[10] = // EXE VA 0x00BF7848 (1.1.0: 0x00BF8848) VERIFIED
{
  { 300.0, PL_DM_AUTO, 1500u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 6000.0, PL_DM_AUTO, 1000u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 1000u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 1000u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 1500u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 1500u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u },
  { 200.0, PL_DM_AUTO, 500u, 0u, 10u, 0u, 0u }
};
float flt_7F88EC = 1.5707964; // weak | EXE VA 0x00BF78EC (1.1.0: 0x00BF88EC) VERIFIED
int dword_7F89B4 = 545259520; // weak | EXE VA 0x00BF79B4 (1.1.0: 0x00BF89B4) VERIFIED
int dword_7F89B8 = 541065216; // idb | EXE VA 0x00BF79B8 (1.1.0: 0x00BF89B8) VERIFIED
FOOTSHADOW_TBL Em39_fs_tbl = { 6u, &pl_fsd_dat }; // EXE VA 0x00C05800 (1.1.0: 0x00C06800) LIKELY
cObj *dword_850244; // idb | EXE VA 0x00C4C9C4 (1.1.0: 0x00C50244) VERIFIED
float Em39_Flash_Count; // weak | EXE VA 0x00C4C9C8 (1.1.0: 0x00C50248) VERIFIED
float flt_85024C; // weak | EXE VA 0x00C4C9CC (1.1.0: 0x00C5024C) VERIFIED

//======================================================================
// cEm39::setNoSuspend
// FO: 0x001402D0 | RVA: 0x00140ED0 | VA: 0x00540ED0 | address: VERIFIED
// 1.1.0 FO: 0x00140390 | RVA: 0x00140F90 | VA: 0x00540F90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setNoSuspend(cEm39 *this, BOOL onoff)
{
  if ( onoff )
    this->be_flag_4 |= UNIT_BE_FLAG_NO_SUSPEND;
  else
    this->be_flag_4 &= ~UNIT_BE_FLAG_NO_SUSPEND;
  if ( this->pKnife_988 )
    this->pKnife_988->setNoSuspend(this->pKnife_988, onoff);
  if ( this->pMachineGun_98C )
    this->pMachineGun_98C->setNoSuspend(this->pMachineGun_98C, onoff);
  if ( this->pBow_990 )
    this->pBow_990->setNoSuspend(this->pBow_990, onoff);
  if ( this->pArrow_994 )
    this->pArrow_994->setNoSuspend(this->pArrow_994, onoff);
  if ( this->pCap_A7C )
    this->pCap_A7C->setNoSuspend(this->pCap_A7C, onoff);
}

//======================================================================
// em39HandSet
// FO: 0x00140390 | RVA: 0x00140F90 | VA: 0x00540F90 | address: VERIFIED
// 1.1.0 FO: 0x00140450 | RVA: 0x00141050 | VA: 0x00541050 | code: same
// called by: em39_R0_Init, em39_R1_AtkDoor, em39_R1_AtkKnife, em39_R1_Failure, em39_R1_Knife4Atk, em39_R1_KnifeCatch, em39_R1_KnifeHit, em39_R1_Success (+2 more)
// call: void __usercall em39HandSet(cEm39 *a1@<esi>, int a2)
//======================================================================
void em39HandSet(cEm39 *em39, int a2)
{
  uint32_t *pFile;
  int v3;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  uint32_t *pFile2;
  int v8;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;

  if ( em39->Hand_type_A78 != a2 )
  {
    em39->Hand_type_A78 = a2;
    if ( a2 == 1 )
    {
      pFile = em39->pFile_380;
      v3 = pFile[0xB];
    }
    else if ( a2 == 2 )
    {
      pFile = em39->pFile_380;
      v3 = pFile[0xC];
    }
    else
    {
      pFile = em39->pFile_380;
      if ( a2 == 3 )
        v3 = pFile[0xD];
      else
        v3 = pFile[0xA];
    }
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pFile + v3),
           (uint32_t)pFile + pFile[0x14]);
    if ( modelInfo )
    {
      pHandR = em39->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(em39, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(em39, modelInfo);
      em39->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = em39->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      pFile2 = em39->pFile_380;
      v8 = a2 == 2 ? pFile2[0xF] : pFile2[0xE];
      modelInfo2 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile2 + v8), (uint32_t)pFile2 + pFile2[0x14]);
      if ( modelInfo2 )
      {
        pHandL = em39->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(em39, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(em39, modelInfo2);
        em39->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39DieModelSet
// FO: 0x001404E0 | RVA: 0x001410E0 | VA: 0x005410E0 | address: VERIFIED
// 1.1.0 FO: 0x001405A0 | RVA: 0x001411A0 | VA: 0x005411A0 | code: same
// called by: em39_R1_Die_Normal
// call: void __usercall em39DieModelSet(cEm39 *a1@<esi>)
//======================================================================
void em39DieModelSet(cEm39 *em39)
{
  cModelInfo *modelInfo;

  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x21)),
         (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x22));
  if ( modelInfo )
    cModel::swapModelInfo(em39, em39->pModelInfo_15C->modelData_addr_C, modelInfo);
}

//======================================================================
// em39_R0_Move
// FO: 0x00140530 | RVA: 0x00141130 | VA: 0x00541130 | address: VERIFIED
// 1.1.0 FO: 0x001405F0 | RVA: 0x001411F0 | VA: 0x005411F0 | code: same
// called by: nobody found
//======================================================================
void em39_R0_Move(cEm39 *em39)
{
  ((void (__cdecl *)())em39_R1_move_tbl[2 * em39->r_no_1_FD])();
  em39_R1_move_tbl_4[2 * em39->r_no_1_FD](em39);
}

//======================================================================
// plem39_Success
// FO: 0x00140580 | RVA: 0x00141180 | VA: 0x00541180 | address: VERIFIED
// 1.1.0 FO: 0x00140640 | RVA: 0x00141240 | VA: 0x00541240 | code: same
// address taken by: em39_R1_Success
//======================================================================
void plem39_Success(cEm39 *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = pEm->r_no_2_FE;
  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_7;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->pos_94.x = -1751.14;
    pFile = pEm->pFile_380;
    pEm->pos_94.y = 12000.0;
    pEm->pos_94.z = -7649.4399;
    pEm->ang_A0.y = 3.1415927;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x125]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cPlWep::setTrans((cPlWep *)LODWORD(pEm->yarareInfo_43C[0x11].len_28), 0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    cPlWep::setTrans((cPlWep *)LODWORD(pEm->yarareInfo_43C[0x11].len_28), 1, 0);
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  }
LABEL_7:
  y = pEm->pos_94.y;
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pFile2 = pEm->pFile2_384;
  pEm->Catch_at_adj_3B0.y = y;
  pEm->Catch_at_adj_3B0.z = z;
  pEm->pFile_380 = pFile2;
}

//======================================================================
// plem39_Failure
// FO: 0x00140710 | RVA: 0x00141310 | VA: 0x00541310 | address: VERIFIED
// 1.1.0 FO: 0x001407D0 | RVA: 0x001413D0 | VA: 0x005413D0 | code: same
// address taken by: em39_R1_Failure
//======================================================================
void plem39_Failure(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  float y;
  float z;
  void *pFile2;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  em39->pFile_380 = em39->pEmCatch_3C0->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_6;
  }
  else
  {
    em39->atari_2B4.m_flag_1A &= 0xFCFFu;
    em39->pos_94.x = -1736.9301;
    pFile = em39->pFile_380;
    em39->pos_94.y = 12000.0;
    em39->pos_94.z = -7639.2598;
    em39->ang_A0.y = 2.8536134;
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x126]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x45u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 0, 0);
    ++em39->r_no_2_FE;
  }
  MotionMove(em39, 0);
LABEL_6:
  y = em39->pos_94.y;
  z = em39->pos_94.z;
  em39->Catch_at_adj_3B0.x = em39->pos_94.x;
  pFile2 = em39->pFile2_384;
  em39->Catch_at_adj_3B0.y = y;
  em39->Catch_at_adj_3B0.z = z;
  em39->pFile_380 = pFile2;
}

//======================================================================
// em39_R1_WallWait
// FO: 0x00140880 | RVA: 0x00141480 | VA: 0x00541480 | address: VERIFIED
// 1.1.0 FO: 0x00140940 | RVA: 0x00141540 | VA: 0x00541540 | code: same
// called by: nobody found
//======================================================================
void em39_R1_WallWait(cEm39 *pEm)
{
  uint16_t *pMot;
  EMINFO_WK *pWk;
  double v4;
  float start_seq_frame;
  float mukuRet;
  float v7;
  float a1b;
  float a1c;
  float a1d;
  float a1a;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x96));
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0xAu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    pEm->be_flag_4 |= 2u;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->Timer_40C = 60.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    pWk = pEm->pWk_AD0;
    if ( pWk )
    {
      PosToPos(&pEm->pos_94, &pWk->Pos_4, &pEm->pos_94, 0.1);
      a1b = pEm->pWk_AD0->Dir_mb_10 + 3.141592741012573;
      a1c = LIMIT_ANGLE(a1b);
      a1d = Muku2(pEm->ang_A0.y, a1c, 0.39269909) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1d;
      pEm->ang_A0.y = LIMIT_ANGLE(a1d);
    }
    if ( pEm->Timer_40C <= 0.0 )
    {
      a1a = pEm->pos_94.y - pPL->pos_94.y;
      if ( a1a < 0.0 )
        a1a = -a1a;
      mukuRet = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
      v4 = mukuRet;
      if ( mukuRet < 0.0 )
        v4 = -v4;
      v7 = v4;
      if ( v7 < 2.35619455575943 || pEm->l_pl_378 < 25000000.0 )
      {
        pEm->LongAtk_wait_A8C = 300.0;
        pEm->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
        pEm->Atk_wait_A88 = 0.0;
        if ( pEm->Dash_wait_AA8 > 0.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      }
      else if ( pEm->Atk_wait_A88 <= 0.0 )
      {
        if ( Rnd() % 0xA >= 5 || a1a > 2000.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x2001;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x2201;
      }
    }
    else
    {
      pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    }
  }
LABEL_27:
  if ( (pEm->Be_flg_408 & 0x20000) != 0 )
  {
    pEm->Locate_CD0 = 5;
    *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
  }
}

//======================================================================
// em39_R1_Slant2
// FO: 0x00140C00 | RVA: 0x00141800 | VA: 0x00541800 | address: VERIFIED
// 1.1.0 FO: 0x00140CC0 | RVA: 0x001418C0 | VA: 0x005418C0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Slant2(cEm39 *em39)
{
  int v2;
  uint32_t *pFile;
  GLOBAL_WK *game;
  float start_seq_frame;
  float a1a;

  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd() % 0xA;
    pFile = em39->pFile_380;
    start_seq_frame = 0.0;
    if ( v2 < 5 )
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xFE]),
        (uint16_t *)((char *)pFile + pFile[0xFF]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Au, ESP_CORE_FLAG_NONE, 0, em39, 0);
      else
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x41u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xFC]),
        (uint16_t *)((char *)pFile + pFile[0xFD]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x49u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      else
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x40u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    em39->m_DmgInfo_328.m_Timer_5 = 5;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    em39->Arm_rno_CC9 = 8;
    ++em39->r_no_2_FE;
  }
  em39->LongAtk_wait_A8C = 30.0;
  game = pG;
  em39->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 30.0;
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - game->deltaTime_70;
    a1a = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.39269909) + em39->ang_A0.y;
    em39->ang_A0.y = a1a;
    em39->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      return;
    }
  }
  else
  {
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      return;
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( em39->l_pl_378 > 12250000.0 && Rnd() % 0xA >= 5 )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x1101;
        return;
      }
      if ( em39->l_pl_378 > 12250000.0 && Rnd() % 0xA >= 5 && !FixedFrame::operator bool(&em39->Dash_wait_AA8) )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
        return;
      }
    }
  }
  *(uint32_t *)&em39->r_no_0_FC = 0x801;
}

//======================================================================
// plem39_KnifeHit
// FO: 0x00140F20 | RVA: 0x00141B20 | VA: 0x00541B20 | address: VERIFIED
// 1.1.0 FO: 0x00140FE0 | RVA: 0x00141BE0 | VA: 0x00541BE0 | code: same
// address taken by: em39_R1_KnifeHit
//======================================================================
void plem39_KnifeHit(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch;
  float y;
  uint32_t v5;
  float pos_y;
  float z;
  void *pFile2;
  float start_seq_frame;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  pFile = em39->pEmCatch_3C0->pFile_380;
  em39->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x114]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&em39->atari_2B4, 480.00003, 10.0, 0xA);
      cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 0, 0);
      ++em39->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(em39, 0.30000001, 0.2);
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 || pEmCatch->r_no_1_FD != 0x1B )
        goto LABEL_18;
      em39->r_no_2_FE = em39->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      start_seq_frame = 0.0;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x11B]),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Au, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x115]),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Bu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++em39->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(em39, 0) && pG->playerHpCur_4FB4 > 0 )
        goto LABEL_18;
      break;
    case 4:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x116]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em39->r_no_2_FE;
      LODWORD(em39->TmpV_424.y) = 0xA;
      goto LABEL_14;
    case 5:
LABEL_14:
      y = em39->TmpV_424.y;
      if ( y == 0.0 )
      {
        v5 = MotionMove(em39, 0);
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(y) - 1;
        v5 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      if ( v5 )
      {
LABEL_18:
        cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 1, 0);
        EndPlDamage();
        cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  pos_y = em39->pos_94.y;
  z = em39->pos_94.z;
  em39->Catch_at_adj_3B0.x = em39->pos_94.x;
  pFile2 = em39->pFile2_384;
  em39->Catch_at_adj_3B0.y = pos_y;
  em39->Catch_at_adj_3B0.z = z;
  em39->pFile_380 = pFile2;
}

//======================================================================
// plem39_Knife4Atk
// FO: 0x00141280 | RVA: 0x00141E80 | VA: 0x00541E80 | address: VERIFIED
// 1.1.0 FO: 0x00141340 | RVA: 0x00141F40 | VA: 0x00541F40 | code: same
// address taken by: em39_R1_Knife4Atk
//======================================================================
void plem39_Knife4Atk(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch;
  bool flag;
  float y;
  uint32_t v6;
  float TmpV_y;
  uint32_t v8;
  float pos_y;
  float z;
  void *pFile2;
  float start_seq_frame;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  pFile = em39->pEmCatch_3C0->pFile_380;
  em39->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x11C]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&em39->atari_2B4, 480.00003, 10.0, 0xA);
      goto LABEL_3;
    case 1:
    case 3:
    case 5:
    case 7:
      goto LABEL_4;
    case 2:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x11D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_3;
    case 4:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x11E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_3;
    case 6:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x11F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
LABEL_3:
      ++em39->r_no_2_FE;
LABEL_4:
      EmCatchMotionMove(em39, 0.30000001, 0.2);
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 )
        goto LABEL_26;
      flag = pEmCatch->r_no_1_FD == 0x1C;
      goto LABEL_25;
    case 8:
      start_seq_frame = 0.0;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x11A]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x28u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x118]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x24u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++em39->r_no_2_FE;
      LODWORD(em39->TmpV_424.y) = 0xA;
      goto LABEL_14;
    case 9:
LABEL_14:
      y = em39->TmpV_424.y;
      if ( y == 0.0 )
      {
        v6 = MotionMove(em39, 0);
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(y) - 1;
        v6 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      if ( v6 && pG->playerHpCur_4FB4 > 0 )
        goto LABEL_26;
      break;
    case 0xA:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x119]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x25u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      ++em39->r_no_2_FE;
      LODWORD(em39->TmpV_424.y) = 0xA;
      goto LABEL_21;
    case 0xB:
LABEL_21:
      TmpV_y = em39->TmpV_424.y;
      if ( TmpV_y == 0.0 )
      {
        v8 = MotionMove(em39, 0);
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(TmpV_y) - 1;
        v8 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      flag = v8 == 0;
LABEL_25:
      if ( !flag )
      {
LABEL_26:
        EndPlDamage();
        cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  pos_y = em39->pos_94.y;
  z = em39->pos_94.z;
  em39->Catch_at_adj_3B0.x = em39->pos_94.x;
  pFile2 = em39->pFile2_384;
  em39->Catch_at_adj_3B0.y = pos_y;
  em39->Catch_at_adj_3B0.z = z;
  em39->pFile_380 = pFile2;
}

//======================================================================
// plem39_Stamp
// FO: 0x00141670 | RVA: 0x00142270 | VA: 0x00542270 | address: VERIFIED
// 1.1.0 FO: 0x00141730 | RVA: 0x00142330 | VA: 0x00542330 | code: same
// address taken by: em39AtkCk2
//======================================================================
void plem39_Stamp(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  cParts *PartsPtr;
  float start_seq_frame;
  cPlayer *player;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  pFile = em39->pEmCatch_3C0->pFile_380;
  em39->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      em39->pFile_380 = em39->pFile2_384;
      return;
    }
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x127]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Du, ESP_CORE_FLAG_NONE, 0, em39, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x128]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Eu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      PlSetDamageSe(0xD);
    }
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0x1Eu);
    em39->pFile_380 = em39->pFile2_384;
  }
  else
  {
    if ( em39->Motion_1D8.Seq_frame_B8 > 4.6999998 && em39->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &em39->pos_94, 0, 0, em39);
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( em39->Motion_1D8.Seq_frame_B8 > 87.699997 && em39->Motion_1D8.Seq_frame_B8 < 88.300003
        || em39->Motion_1D8.Seq_frame_B8 > 116.6999969482422 && em39->Motion_1D8.Seq_frame_B8 < 117.3000030517578 )
      {
        SndCall(5u, 0, &em39->pos_94, 0, 0, em39);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 106.6999969482422 && em39->Motion_1D8.Seq_frame_B8 < 107.3000030517578
        || em39->Motion_1D8.Seq_frame_B8 > 130.7 && em39->Motion_1D8.Seq_frame_B8 < 131.3 )
      {
        SndCall(5u, 1u, &em39->pos_94, 0, 0, em39);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && em39->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        SndCall(1u, 4u, &em39->pos_94, 0, 0, em39);
        player = pPL;
        PartsPtr = cModel::getPartsPtr(em39, 0);
        SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, player);
      }
    }
    em39->pFile_380 = em39->pFile2_384;
  }
}

//======================================================================
// plem39Sit
// FO: 0x001419E0 | RVA: 0x001425E0 | VA: 0x005425E0 | address: VERIFIED
// 1.1.0 FO: 0x00141AA0 | RVA: 0x001426A0 | VA: 0x005426A0 | code: same
// address taken by: em39SitAction
//======================================================================
void plem39Sit(cEm39 *pEm)
{
  uint32_t *pFile;
  int v2;

  pEm->pFile_380 = pEm->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0x1Eu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      v2 = pFile[0x12B];
    else
      v2 = pFile[0x111];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 5u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    EndPlDamage();
    pEm->pFile_380 = pEm->pFile2_384;
  }
  else
  {
    if ( 3.0 == pPL->Motion_1D8.Mot_frame_24 )
    {
      PlSeCall(0x43u, &pPL->pos_94, 0, 0, 0);
    }
    else if ( 4.0 == pPL->Motion_1D8.Mot_frame_24 )
    {
      PlSeCall(0x44u, &pPL->pos_94, 0, 0, 0);
    }
    pEm->pFile_380 = pEm->pFile2_384;
  }
}

//======================================================================
// em39_plemBackjump
// FO: 0x00141B50 | RVA: 0x00142750 | VA: 0x00542750 | address: VERIFIED
// 1.1.0 FO: 0x00141C10 | RVA: 0x00142810 | VA: 0x00542810 | code: same
// GameCube name: plemBackjump
// address taken by: em39BackjumpAction
//======================================================================
void em39_plemBackjump(cEm39 *em39)
{
  uint32_t *pFile;
  int r_no_2;
  uint32_t *pFile2;
  int v4;
  cParts *PartsPtr;
  cParts *part;
  float y;
  uint32_t *pFile3;
  cParts *part2;
  cParts *part3;
  float TmpV_y;
  float start_seq_frame;

  pFile = em39->pEmCatch_3C0->pFile_380;
  r_no_2 = em39->r_no_2_FE;
  em39->pFile_380 = pFile;
  em39->m_DmgInfo_328.m_Timer_5 = 0x1E;
  switch ( r_no_2 )
  {
    case 0:
      pFile2 = pFile;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v4 = pFile[0x12C];
      else
        v4 = pFile[0x10E];
      MotionSetCore(em39, &em39->Motion_1D8, (uint16_t *)((char *)pFile2 + v4), 0, 3u, (MOTION_FLAGS_mb)1u, 5.0, 0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      PartsPtr = cModel::getPartsPtr(em39, 4);
      SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, em39);
      part = cModel::getPartsPtr(em39, 4);
      SndCall(1u, 0x44u, &part->world_70, 0, 0, em39);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++em39->r_no_2_FE;
      LODWORD(em39->TmpV_424.y) = 0x23;
      em39->TmpV_424.z = 0.0;
      goto LABEL_6;
    case 1:
LABEL_6:
      y = em39->TmpV_424.y;
      if ( y == 0.0 )
      {
        if ( (Key.btn_on_18.lo & 0x1F) != 0 )
          LODWORD(em39->TmpV_424.z) = 1;
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(y) - 1;
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 10.7 && em39->Motion_1D8.Seq_frame_B8 < 11.3 )
        SndCall(1u, 0x4Fu, &em39->pos_94, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 21.700001 && em39->Motion_1D8.Seq_frame_B8 < 22.299999 )
        SndCall(5u, 0x14u, &em39->pos_94, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 36.700001 && em39->Motion_1D8.Seq_frame_B8 < 37.299999
        || em39->Motion_1D8.Seq_frame_B8 > 49.700001 && em39->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
      {
        SndCall(5u, 2u, &em39->pos_94, 0, 0, em39);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 37.700001 && em39->Motion_1D8.Seq_frame_B8 < 38.299999
        || em39->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && em39->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
      {
        goto LABEL_42;
      }
      goto LABEL_43;
    case 2:
      pFile3 = em39->pFile_380;
      start_seq_frame = 5.0;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile3 + pFile3[0x12D]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile3 + pFile3[0x112]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      part2 = cModel::getPartsPtr(em39, 4);
      SndCall(1u, 0x43u, &part2->world_70, 0, 0, em39);
      part3 = cModel::getPartsPtr(em39, 4);
      SndCall(1u, 0x44u, &part3->world_70, 0, 0, em39);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++em39->r_no_2_FE;
      LODWORD(em39->TmpV_424.y) = 0x23;
      em39->TmpV_424.z = 0.0;
      goto LABEL_30;
    case 3:
LABEL_30:
      TmpV_y = em39->TmpV_424.y;
      if ( TmpV_y == 0.0 )
      {
        if ( (Key.btn_on_18.lo & 0x1F) != 0 )
          LODWORD(em39->TmpV_424.z) = 1;
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(TmpV_y) - 1;
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 11.7 && em39->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        EstSet_0(0, 0xFFFFFFFF, &em39->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(5u, 5u, &em39->pos_94, 0, 0, em39);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 21.700001 && em39->Motion_1D8.Seq_frame_B8 < 22.299999 )
        SndCall(5u, 2u, &em39->pos_94, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 34.700001 && em39->Motion_1D8.Seq_frame_B8 < 35.299999 )
LABEL_42:
        SndCall(5u, 3u, &em39->pos_94, 0, 0, em39);
LABEL_43:
      if ( MotionMove(em39, 0) || LODWORD(em39->TmpV_424.z) )
        EndPlDamage();
      break;
    default:
      break;
  }
  em39->pFile_380 = em39->pFile2_384;
}

//======================================================================
// plem39_LowKickHit
// FO: 0x001420E0 | RVA: 0x00142CE0 | VA: 0x00542CE0 | address: VERIFIED
// 1.1.0 FO: 0x001421A0 | RVA: 0x00142DA0 | VA: 0x00542DA0 | code: same
// address taken by: em39_R1_T_LowKickHit
//======================================================================
void plem39_LowKickHit(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  cEm *pEmCatch;
  int v5;
  float y;
  uint32_t v7;
  float pos_y;
  float z;
  void *pFile2;
  float start_seq_frame;
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(em39, 4);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  pFile = em39->pEmCatch_3C0->pFile_380;
  em39->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      start_seq_frame = 0.0;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x130]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x120]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      PlSetDamageSe(0);
      cAtariInfo::set(&em39->atari_2B4, 480.00003, 400.0, 0xA);
      cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 0, 0);
      ++em39->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      EmCatchMotionMove(em39, 1.0, 1.0);
      pEmCatch = pPL->pEmCatch_3C0;
      if ( pEmCatch->r_no_0_FC != 1 && pEmCatch->r_no_1_FD != 0x1B )
        goto LABEL_8;
      if ( em39->Motion_1D8.Seq_frame_B8 > 18.700001 && em39->Motion_1D8.Seq_frame_B8 < 19.299999 )
        SndCall(5u, 5u, &em39->pos_94, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 43.700001 && em39->Motion_1D8.Seq_frame_B8 < 44.299999 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
      if ( em39->Motion_1D8.Seq_frame_B8 > 78.699997 && em39->Motion_1D8.Seq_frame_B8 < 79.300003 )
      {
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
          SndCall(8u, 0x56u, &PartsPtr->world_70, em39->pEmCatch_3C0->id_100, 0, pPL);
        else
          SndCall(8u, 0x54u, &PartsPtr->world_70, em39->pEmCatch_3C0->id_100, 0, pPL);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 130.7 && em39->Motion_1D8.Seq_frame_B8 < 131.3 )
        PlSetDamageSe(0xD);
      if ( em39->Motion_1D8.Seq_frame_B8 > 151.7 && em39->Motion_1D8.Seq_frame_B8 < 152.3 )
        SndCall(1u, 0x4Fu, &em39->pos_94, 0, 0, em39);
      em39->r_no_2_FE = em39->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v5 = pFile[0x131];
      else
        v5 = pFile[0x121];
      MotionSetCore(em39, &em39->Motion_1D8, (uint16_t *)((char *)pFile + v5), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      LODWORD(em39->TmpV_424.y) = 0xA;
      SndCall(1u, 0x4Fu, &em39->pos_94, 0, 0, em39);
      ++em39->r_no_2_FE;
      goto LABEL_31;
    case 3:
LABEL_31:
      y = em39->TmpV_424.y;
      if ( y == 0.0 )
      {
        v7 = MotionMove(em39, 0);
      }
      else
      {
        LODWORD(em39->TmpV_424.y) = LODWORD(y) - 1;
        v7 = EmCatchMotionMove(em39, 1.0, 1.0);
      }
      if ( v7 )
      {
LABEL_8:
        cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 1, 0);
        EndPlDamage();
        cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( em39->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && em39->Motion_1D8.Seq_frame_B8 < 13.30000019073486
          || em39->Motion_1D8.Seq_frame_B8 > 40.700001 && em39->Motion_1D8.Seq_frame_B8 < 41.299999 )
        {
          SndCall(1u, 0x4Fu, &em39->pos_94, 0, 0, em39);
        }
        if ( em39->Motion_1D8.Seq_frame_B8 > 37.700001 && em39->Motion_1D8.Seq_frame_B8 < 38.299999 )
          SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, em39);
        if ( em39->Motion_1D8.Seq_frame_B8 > 45.700001 && em39->Motion_1D8.Seq_frame_B8 < 46.299999 )
          SndCall(5u, 0xDu, &em39->pos_94, 0, 0, em39);
        if ( em39->Motion_1D8.Seq_frame_B8 > 47.700001 && em39->Motion_1D8.Seq_frame_B8 < 48.299999 )
          SndCall(5u, 0xEu, &em39->pos_94, 0, 0, em39);
      }
      break;
    default:
      break;
  }
  pos_y = em39->pos_94.y;
  z = em39->pos_94.z;
  em39->Catch_at_adj_3B0.x = em39->pos_94.x;
  pFile2 = em39->pFile2_384;
  em39->Catch_at_adj_3B0.y = pos_y;
  em39->Catch_at_adj_3B0.z = z;
  em39->pFile_380 = pFile2;
}

//======================================================================
// em39_R1_unk0_maybe
// FO: 0x001426E0 | RVA: 0x001432E0 | VA: 0x005432E0 | address: VERIFIED
// 1.1.0 FO: 0x001427A0 | RVA: 0x001433A0 | VA: 0x005433A0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_unk0_maybe(cEm39 *pEm)
{
  uint8_t r_no_3;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 && MotionMove(pEm, 0) )
    {
      r_no_3 = pEm->r_no_3_FF;
      if ( r_no_3 >= 2u )
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      else
        pEm->r_no_3_FF = r_no_3 + 1;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x136)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    pEm->r_no_3_FF = 0;
  }
}

//======================================================================
// em39_R1_unk1_maybe
// FO: 0x00142790 | RVA: 0x00143390 | VA: 0x00543390 | address: VERIFIED
// 1.1.0 FO: 0x00142850 | RVA: 0x00143450 | VA: 0x00543450 | code: same
// called by: nobody found
//======================================================================
void em39_R1_unk1_maybe(cEm39 *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      MotionMove(pEm, 0);
      if ( (pEm->flag_3D0 & 1) != 0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x10401;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x137)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em39_R0_Damage
// FO: 0x00142820 | RVA: 0x00143420 | VA: 0x00543420 | address: VERIFIED
// 1.1.0 FO: 0x001428E0 | RVA: 0x001434E0 | VA: 0x005434E0 | code: same
// called by: nobody found
//======================================================================
void em39_R0_Damage(cEm39 *em39)
{
  em39->Be_flg_408 |= 8u;
  em39_R1_dm_tbl[em39->r_no_1_FD](em39);
}

//======================================================================
// em39_R0_Die
// FO: 0x00142850 | RVA: 0x00143450 | VA: 0x00543450 | address: VERIFIED
// 1.1.0 FO: 0x00142910 | RVA: 0x00143510 | VA: 0x00543510 | code: same
// called by: nobody found
//======================================================================
void em39_R0_Die(cEm39 *em39)
{
  em39->Be_flg_408 |= 8u;
  em39_R1_die_tbl[em39->r_no_1_FD](em39);
}

//======================================================================
// em39_R1_Die_Normal
// FO: 0x00142880 | RVA: 0x00143480 | VA: 0x00543480 | address: VERIFIED
// 1.1.0 FO: 0x00142940 | RVA: 0x00143540 | VA: 0x00543540 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Die_Normal(cEm39 *em39)
{
  uint32_t *pFile;
  int v2;
  uint16_t *pMot;
  uint32_t Str_seid;
  uint8_t EffKindId;
  float start_seq_frame;

  switch ( em39->r_no_2_FE )
  {
    case 0:
      em39->atari_2B4.m_flag_1A &= 0xFCFFu;
      pFile = em39->pFile_380;
      if ( em39->set_395 == 6 )
      {
        em39->pos_94.x = -26250.0;
        em39->pos_94.y = 15937.0;
        em39->pos_94.z = 33785.0;
        em39->ang_A0.y = -2.98;
        v2 = pFile[0xE9];
      }
      else
      {
        em39->pos_94.x = 6640.0;
        em39->pos_94.y = 12050.0;
        em39->pos_94.z = -14796.0;
        em39->ang_A0.y = 1.5700001;
        v2 = pFile[0xE7];
      }
      MotionSetCore(em39, &em39->Motion_1D8, (uint16_t *)((char *)pFile + v2), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      if ( em39->set_395 == 6 )
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Fu, ESP_CORE_FLAG_NO_SUSPEND, em39->EffKindId_CD2, em39, 0);
      else
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Fu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      em39->Arm_rno_CC9 = 0x10;
      if ( em39->set_395 != 6 )
        em39DieModelSet(em39);
      em39->Str_seid_CBC = SndStrReq(1, 0xE7, 0x80000003, 0, 0, 0.0);
      ++em39->r_no_2_FE;
      goto LABEL_11;
    case 1:
LABEL_11:
      if ( MotionMove(em39, 0) )
        ++em39->r_no_2_FE;
      return;
    case 2:
      pMot = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE7));
      start_seq_frame = (float)((*pMot & 0x3FFFu) - 1);
      MotionSetCore(em39, &em39->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x100u, start_seq_frame, 0);
      cEm::clearStatus(em39, EM_STATUS_ACTIVE);
      cEm::setStatus(em39, EM_STATUS_ITEMSET);
      EmSetDropItem(em39);
      EffKindId = em39->EffKindId_CD2;
      if ( em39->set_395 == 6 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, EffKindId, em39, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em39->EffKindId_CD2, em39);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em39->EffKindId_CD2, em39);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId, em39, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      }
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x46u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      Str_seid = em39->Str_seid_CBC;
      em39->Arm_rno_CC9 = 0x12;
      SndStrReq_0(Str_seid, 8, 0, 0);
      ++em39->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      MotionMove(em39, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em39RouteCk
// FO: 0x00142BE0 | RVA: 0x001437E0 | VA: 0x005437E0 | address: VERIFIED
// 1.1.0 FO: 0x00142CA0 | RVA: 0x001438A0 | VA: 0x005438A0 | code: same
// called by: cEm39::move
// call: void __usercall em39RouteCk(cEm39 *a1@<esi>)
//======================================================================
void em39RouteCk(cEm39 *pMy)
{
  uint8_t type2;
  cPlayer *player;
  double v3;
  float x;
  float y;
  float z;
  cPlayer *player2;
  bool flag;
  double v9;
  double Goto_pos_x;
  double Goto_pos_z;
  float mukuRet;
  float v13;
  float mukuRet2;
  float v15;
  Vec pos0;
  Vec pos1;
  Vec pPos;

  if ( pMy->hp_324 > 0 )
  {
    type2 = pMy->type_101;
    if ( type2 == 2 || type2 == 3 )
    {
      player = pPL;
      pPos = pPL->pos_94;
    }
    else
    {
      SQRTF(pMy->l_pl_378);
      player = pPL;
      pPos = pPL->pos_94;
    }
    RouteCkToPos(pMy, &pPos, &pMy->Pl_pos_868, pMy->pos_94.y + 1000.0 < player->pos_94.y, 0);
    mukuRet = Muku(&pMy->pos_94, &pMy->Pl_pos_868, pMy->ang_A0.y, 3.1415927);
    pMy->Pl_dir_84C = mukuRet;
    v3 = mukuRet;
    if ( mukuRet < 0.0 )
      v3 = -v3;
    v13 = v3;
    pMy->Pl_rot_850 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->Pl_dir_84C = 0.0;
      pMy->Pl_rot_850 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    pos0.x = pMy->pos_94.x;
    pos0.y = pMy->pos_94.y + 1300.0;
    pos0.z = pMy->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      pMy->Be_flg_408 |= 1u;
    x = pMy->Pl_pos_868.x;
    y = pMy->Pl_pos_868.y;
    pMy->Go_dir_85C = pMy->Pl_dir_84C;
    z = pMy->Pl_pos_868.z;
    pMy->Go_rot_860 = pMy->Pl_rot_850;
    pMy->Go_pos_880.x = x;
    pMy->Go_pos_880.y = y;
    pMy->Go_pos_880.z = z;
    pMy->L_go_864 = pMy->l_pl_378;
    player2 = pPL;
    pMy->Be_flg_408 &= ~4u;
    flag = pMy->Goto_mode_ACC == 0;
    pMy->pEm_88C = player2;
    if ( !flag )
    {
      RouteCkToPos(pMy, &pMy->Goto_pos_AC0, &pMy->Go_pos_880, pMy->pos_94.y + 1000.0 < pMy->Goto_pos_AC0.y, 0);
      mukuRet2 = Muku(&pMy->pos_94, &pMy->Go_pos_880, pMy->ang_A0.y, 3.1415927);
      pMy->Go_dir_85C = mukuRet2;
      v9 = mukuRet2;
      if ( mukuRet2 < 0.0 )
        v9 = -v9;
      v15 = v9;
      pMy->Go_rot_860 = v15;
      Goto_pos_x = pMy->pos_94.x - pMy->Goto_pos_AC0.x;
      Goto_pos_z = pMy->pos_94.z - pMy->Goto_pos_AC0.z;
      pMy->L_go_864 = Goto_pos_z * Goto_pos_z + Goto_pos_x * Goto_pos_x;
    }
  }
}

//======================================================================
// em39NeckMove
// FO: 0x00142F30 | RVA: 0x00143B30 | VA: 0x00543B30 | address: VERIFIED
// 1.1.0 FO: 0x00142FF0 | RVA: 0x00143BF0 | VA: 0x00543BF0 | code: same
// called by: cEm39::move
// call: cParts *__usercall em39NeckMove@<eax>(cEm39 *a1@<esi>)
//======================================================================
cParts *em39NeckMove(cEm39 *em39)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *result;
  float mukuRet;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float v8;
  Vec a_b;
  Vec a;

  PartsPtr = cModel::getPartsPtr(em39, 4);
  part = cModel::getPartsPtr(pPL, 4);
  a.x = 0.0;
  a.y = 50.0;
  a.z = 0.0;
  PSMTXMultVec(part->mat_C, &a, &a);
  if ( (em39->Be_flg_408 & 0x10) != 0 )
  {
    mukuRet = Muku(&em39->pos_94, &a, em39->ang_A0.y, 1.0471976);
    em39->Neck_dir_y_9A4 = em39->Neck_dir_y_9A4 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
    PSVECSubtract(&a, &PartsPtr->world_70, &a_b);
    src2 = a_b.z * a_b.z + a_b.x * a_b.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(sqrtfRet, a_b.y);
    v8 = -atan2fRet;
    if ( v8 > 0.7853981852531433 )
      v8 = 0.78539819;
    if ( v8 < -0.7853981852531433 )
      v8 = -0.78539819;
    em39->Neck_dir_x_9A0 = em39->Neck_dir_x_9A0 * 0.8999999761581421 + v8 * 0.1000000014901161;
  }
  else
  {
    em39->Neck_dir_x_9A0 = em39->Neck_dir_x_9A0 * 0.8999999761581421;
    em39->Neck_dir_y_9A4 = 0.8999999761581421 * em39->Neck_dir_y_9A4;
  }
  result = cModel::getPartsPtr(em39, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = em39->Neck_dir_x_9A0;
  result->unionStart_128.y = em39->Neck_dir_y_9A4;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em39WaistMove
// FO: 0x00143140 | RVA: 0x00143D40 | VA: 0x00543D40 | address: VERIFIED
// 1.1.0 FO: 0x00143200 | RVA: 0x00143E00 | VA: 0x00543E00 | code: same
// called by: nobody found
//======================================================================
void em39WaistMove(cEm39 *pEm)
{
  ;
}

//======================================================================
// em39MarkerMove
// FO: 0x00143170 | RVA: 0x00143D70 | VA: 0x00543D70 | address: VERIFIED
// 1.1.0 FO: 0x00143230 | RVA: 0x00143E30 | VA: 0x00543E30 | code: same
// called by: cEm39::move
// call: __thiscall
//======================================================================
void em39MarkerMove(cEm39 *this)
{
  cEmWep *pBow;
  cParts *PartsPtr;
  double v3;
  const float *mat;
  uint32_t col2;
  Vec a;
  Vec b;

  if ( (this->Be_flg_408 & 0x40) != 0 )
  {
    if ( this->Wep_type_CC0 == 3 )
    {
      PartsPtr = cModel::getPartsPtr(this, 0xA);
      a.x = 228.0;
      a.y = -24.0;
      a.z = 29.0;
      b.x = -50000.0;
      v3 = 0.0;
    }
    else
    {
      if ( this->Wep_type_CC0 != 4 )
        return;
      pBow = this->pBow_990;
      if ( !pBow )
        return;
      PartsPtr = cModel::getPartsPtr(pBow, 0);
      v3 = 0.0;
      a.x = 0.0;
      a.y = 0.0;
      a.z = 0.0;
      b.x = 50000.0;
    }
    b.y = v3;
    mat = PartsPtr->mat_C[0];
    b.z = v3;
    PSMTXMultVec(PartsPtr->mat_C, &a, &a);
    PSMTXMultVecSR((const float (*)[4])mat, &b, &b);
    PSVECAdd(&a, &b, &b);
    GetWepTargetPos(&a, &b, 1u, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, &b, 0, 0, 0x50u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    col2 = dword_7F89B8;
    if ( pG->shooting_mode_1 != 1 )
      col2 = dword_7F89B4;
    Draw_line3d_222(&b, &a, col2, 1u);
  }
}

//======================================================================
// em39GunHitCk
// FO: 0x001432F0 | RVA: 0x00143EF0 | VA: 0x00543EF0 | address: VERIFIED
// 1.1.0 FO: 0x001433B0 | RVA: 0x00143FB0 | VA: 0x00543FB0 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_Atk_MG
// call: int __usercall em39GunHitCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39GunHitCk(cEm39 *em39)
{
  cEmWep *pMachineGun;
  double fRand1Ret;
  float *v3;
  YARARE_INFO *yarareInfo;
  uint8_t id2;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  Vec dst;
  ATK_INFO pAtk;
  Vec pAng;
  Vec a_b;
  Vec ab;
  Vec src;
  Vec b;
  Vec a;

  pMachineGun = em39->pMachineGun_98C;
  if ( pMachineGun )
    EstSet_0(pMachineGun, 0xFFFFFFFF, 0, 0, 0x2Fu, 3u, ESP_CORE_FLAG_NONE, 0, pMachineGun, 0);
  a.x = 228.0;
  a.y = -24.0;
  a.z = 29.0;
  b.x = -50000.0;
  b.y = fRand1_1() * 1000.0;
  fRand1Ret = fRand1_1();
  pAtk = stru_7F8838;
  b.z = fRand1Ret * 1000.0;
  v3 = cModel::getPartsPtr(em39, 0xA)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v3, &a, &a);
  PSMTXMultVecSR((const float (*)[4])v3, &b, &b);
  PSVECAdd(&a, &b, &b);
  LOWORD(v3) = em39->hp_324;
  em39->hp_324 = 0;
  PlWepHitCheck2(0, &a, &b, 0x1Bu, 3u, 6000.0);
  id2 = em39->id_100;
  em39->hp_324 = (int16_t)v3;
  SndCall(8u, 0xCu, &em39->pos_94, id2, 0, em39);
  yarareInfo = EmAtkLineHitCk(&a, &b, &ab, &src, 0);
  if ( yarareInfo )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(6u, 0x15u, &pPL->pos_94, 0, 0, pPL);
    QuakeExec(0, 0, 5, 22.0, 2u);
    EmPlBloodSet2(em39, &a, 1u, 0x2Fu, 0x2Cu);
    EmAtkSetDamagePL(yarareInfo, &pAtk, &a, &b);
    em39->Atk_ck_CC2 = 1;
    return 1;
  }
  else
  {
    src2 = src.z * src.z + src.x * src.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(sqrtfRet, src.y);
    pAng.x = -atan2fRet;
    atan2fRet2 = atan2f(src.z, src.x);
    pAng.y = atan2fRet2;
    pAng.z = 0.0;
    PSVECScale(&src, &dst, 30.0);
    PSVECAdd(&ab, &dst, &ab);
    EstSet_0(0, 0xFFFFFFFF, &ab, &pAng, 0x2Fu, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    PSVECSubtract(&ab, &a, &a_b);
    EspSetGatling(a, a_b);
    SndCall(6u, 0xAu, &ab, 0, 0, 0);
    return 0;
  }
}

//======================================================================
// em39ActOn
// FO: 0x00143670 | RVA: 0x00144270 | VA: 0x00544270 | address: VERIFIED
// 1.1.0 FO: 0x00143730 | RVA: 0x00144330 | VA: 0x00544330 | code: same
// address taken by: em39_R1_Knife4Atk, em39_R1_KnifeHit, em39_R1_T_LowKickHit
//======================================================================
void em39ActOn(cEm39 *em39)
{
  em39->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39_plemDmSide
// FO: 0x00143690 | RVA: 0x00144290 | VA: 0x00544290 | address: VERIFIED
// 1.1.0 FO: 0x00143750 | RVA: 0x00144350 | VA: 0x00544350 | code: same
// GameCube name: plemDmSide
// address taken by: em39AtkCk2
//======================================================================
void em39_plemDmSide(cEm39 *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  int v3;
  int v4;

  r_no_2 = pEm->r_no_2_FE;
  pFile = pEm->pEmCatch_3C0->pFile_380;
  pEm->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
    {
      v3 = pFile[0x12F];
      v4 = pFile[0x12E];
    }
    else
    {
      v3 = pFile[0x110];
      v4 = pFile[0x10F];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v3),
      3u,
      (MOTION_FLAGS_mb)(pEm->r_no_3_FF != 0 ? 0x41 : 1),
      0.0,
      0);
    pEm->m_DmgInfo_328.m_Timer_5 = 0xA;
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// em39SetCartridge
// FO: 0x001437A0 | RVA: 0x001443A0 | VA: 0x005443A0 | address: VERIFIED
// 1.1.0 FO: 0x00143860 | RVA: 0x00144460 | VA: 0x00544460 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_Atk_MG
// call: __thiscall
//======================================================================
void em39SetCartridge(cEm39 *this)
{
  float *v2;
  cWepItem *wepItem;
  cWepItem *wepItem2;
  Vec ang;
  Vec src;
  Vec dst;

  src.x = -90.739998;
  v2 = cModel::getPartsPtr(this, 0xA)->mat_C[0];
  src.y = -17.969999;
  src.z = 100.98;
  PSMTXMultVec((const float (*)[4])v2, &src, &src);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  dst.x = 3.0;
  dst.y = 60.0;
  dst.z = 60.0;
  dst.x = fRand1_1() * 15.0 + 3.0f;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v2, &dst, &dst);
  wepItem = SetObj10(
         (cModelData *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x2D)),
         (char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x2E),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         2u);
  wepItem2 = wepItem;
  if ( wepItem )
  {
    Obj10SetEst(wepItem, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    wepItem2->type_101 = 0x63;
  }
}

//======================================================================
// em39LockCk
// FO: 0x00143920 | RVA: 0x00144520 | VA: 0x00544520 | address: VERIFIED
// 1.1.0 FO: 0x001439E0 | RVA: 0x001445E0 | VA: 0x005445E0 | code: same
// called by: em39_R1_Backjump, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_Dm_T_Down, em39_R1_Dm_T_DownHead, em39_R1_Dm_T_Head, em39_R1_Escape (+4 more)
// call: int __usercall em39LockCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39LockCk(cEm39 *em39)
{
  cEm39 *SightEm;
  cParts *PartsPtr;
  cParts *part;
  float mukuRet;
  Vec dst;
  float inv[3][4];

  if ( pG->dynamicDifficultyLevel_4F98 < 2u
    || pPL->r_no_0_FC
    || pPL->r_no_1_FD != 6
    || pG->weapon_no_4FC0 == WEP_KNIFE
    || !cItemMgr::bulletNumCurrent(&ItemMgr) )
  {
    return 0;
  }
  SightEm = (cEm39 *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
  if ( !SightEm || SightEm != em39 )
  {
    if ( em39->l_pl_378 > 144000000.0 )
      return 0;
    mukuRet = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
    if ( fabsf(mukuRet) > 0.7853981852531433 )
      return 0;
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXInverse(PartsPtr->mat_C, inv);
    part = cModel::getPartsPtr(em39, 0);
    PSMTXMultVec(inv, &part->world_70, &dst);
    if ( dst.x > 0.0 || dst.z > 800.0 || dst.z < -800.0 )
      return 0;
    if ( dst.y > 800.0 )
      return 0;
    if ( dst.y < -800.0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em39HeadLockCk
// FO: 0x00143B20 | RVA: 0x00144720 | VA: 0x00544720 | address: VERIFIED
// 1.1.0 FO: 0x00143BE0 | RVA: 0x001447E0 | VA: 0x005447E0 | code: same
// called by: em39_R1_Run, em39_R1_Wait, em39_R1_Walk
// call: BOOL __usercall em39HeadLockCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
BOOL em39HeadLockCk(cEm39 *em39)
{
  cParts *PartsPtr;
  cParts *part;
  Vec src;
  float inv[3][4];

  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    return 0;
  if ( pG->weapon_no_4FC0 == WEP_KNIFE )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  part = cModel::getPartsPtr(em39, 4);
  src.x = 0.0;
  src.y = 150.0;
  src.z = 0.0;
  PSMTXMultVec(part->mat_C, &src, &src);
  PSMTXMultVec(inv, &src, &src);
  if ( src.x > 0.0 || src.z > 150.0 || src.z < -150.0 )
    return 0;
  if ( src.y > 150.0 )
    return 0;
  return src.y >= -150.0;
}

//======================================================================
// em39PLNearTowerCk
// FO: 0x00143C80 | RVA: 0x00144880 | VA: 0x00544880 | address: VERIFIED
// 1.1.0 FO: 0x00143D40 | RVA: 0x00144940 | VA: 0x00544940 | code: same
// called by: cEm39::move
// call: __fastcall
//======================================================================
void em39PLNearTowerCk(int em39, cEm39 *em392)
{
  cPlayer *player;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  float v13;
  float v14;

  player = pPL;
  v3 = pPL->pos_94.x - -8462.0;
  v4 = v3 * v3;
  v5 = pPL->pos_94.y - -3150.0;
  v6 = v4;
  v7 = pPL->pos_94.z - -7937.0;
  v13 = v5 * v5 + v6 + v7 * v7;
  if ( v13 < 4000000.0 )
  {
    em392->Be_flg_408 |= 0x20000u;
    player = pPL;
  }
  v8 = player->pos_94.x - 7111.0;
  v9 = v8 * v8;
  v10 = player->pos_94.y - -3150.0;
  v11 = v9;
  v12 = player->pos_94.z - -8987.0;
  v14 = v10 * v10 + v11 + v12 * v12;
  if ( v14 < 4000000.0 )
    em392->Be_flg_408 |= 0x20000u;
}

//======================================================================
// em39JumpDownCk
// FO: 0x00143D70 | RVA: 0x00144970 | VA: 0x00544970 | address: VERIFIED
// 1.1.0 FO: 0x00143E30 | RVA: 0x00144A30 | VA: 0x00544A30 | code: same
// called by: em39_R1_Goto, em39_R1_Run, em39_R1_Turn180, em39_R1_Walk
// call: int __usercall em39JumpDownCk@<eax>(cEm39 *a1@<esi>, int a2)
//======================================================================
int em39JumpDownCk(cEm39 *em39, int a2)
{
  uint8_t type2;
  float x;
  float y;
  double v5;
  double v6;
  float add;
  float Floor;
  float floor;
  float v11;
  float XZAngle;
  float atan2fRet;
  float atan2fRet2;
  Vec pNorm;
  Vec dst;
  Vec src;

  type2 = em39->type_101;
  if ( type2 == 2 || type2 == 3 )
    return 0;
  if ( (pG->frameCounter_530C & 3) == (em39->emListIndex_3A0 & 3) )
  {
    Floor = cSatMgr::getFloor(&SatMgr, &em39->pos_94, 0, 600.0, 100000.0, 0);
    if ( em39->pos_94.y - 350.0 > Floor )
    {
      x = em39->pos_94.x;
      y = em39->pos_94.y;
      src.z = em39->pos_94.z;
      src.z = src.z + 100.0;
      src.y = y;
      src.x = x + 100.0;
      floor = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
      if ( em39->pos_94.y - 350.0 > floor )
      {
        v5 = em39->ang_A0.y;
LABEL_18:
        em39->Target_dir_ABC = v5;
        *(uint32_t *)&em39->r_no_0_FC = 0x1301;
        return 1;
      }
    }
  }
  v6 = em39->pos_94.z - -9080.0;
  v11 = v6 * v6 + (em39->pos_94.x - 8941.0) * (em39->pos_94.x - 8941.0);
  if ( v11 >= 4000000.0 )
  {
    if ( a2
      || em39->HoseiCnt_CA0 % 0xA == 5
      && (XZAngle = GetXZAngle(&em39->pos_94, &em39->Go_pos_880),
          add = Muku2(em39->ang_A0.y, XZAngle, 3.1415927),
          fabsf(add) <= 0.2617994) )
    {
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = 1000.0;
      PSMTXMultVec(em39->mat_C, &src, &src);
      PSMTXMultVec(em39->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
        goto LABEL_17;
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = -1000.0;
      PSMTXMultVec(em39->mat_C, &src, &src);
      PSMTXMultVec(em39->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
      {
        atan2fRet = atan2f(pNorm.z, pNorm.x);
        em39->Target_dir_ABC = atan2fRet;
        *(uint32_t *)&em39->r_no_0_FC = 0x1001301;
        return 1;
      }
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = 1000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(em39->mat_C, &src, &src);
      PSMTXMultVec(em39->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
        goto LABEL_17;
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = -1000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(em39->mat_C, &src, &src);
      PSMTXMultVec(em39->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
      {
LABEL_17:
        atan2fRet2 = atan2f(-pNorm.z, -pNorm.x);
        v5 = atan2fRet2;
        goto LABEL_18;
      }
    }
  }
  return 0;
}

//======================================================================
// em39JumpUpCk2
// FO: 0x00144260 | RVA: 0x00144E60 | VA: 0x00544E60 | address: VERIFIED
// 1.1.0 FO: 0x00144320 | RVA: 0x00144F20 | VA: 0x00544F20 | code: same
// called by: em39JumpUpCk
//======================================================================
int em39JumpUpCk2(cEm39 *em39)
{
  GLOBAL_WK *game;
  int v2;
  EMINFO_DATA *pEmi;
  uint32_t Num;
  bool flag;
  int v7;
  cEm39 *em392;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  int v14;
  double v15;
  Vec *p_Pos;
  float muku2Ret;
  int v18;
  float src_dir;
  int i;
  int v21;
  float v22;
  int v23;
  float mukuRet;
  float v25;
  float XZAngle;

  game = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  Num = pEmi->Num_0;
  v21 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = 0; ; i += 0x40 )
  {
    flag = *(&pEmi->Data_8[0].WorkType_0 + v2) == 0x11;
    v7 = (int)pEmi->Data_8 + v2;
    v18 = v7;
    if ( flag && !*(uint8_t *)(v7 + 1) && !*(uint8_t *)(v7 + 2) )
    {
      em392 = em39;
      v9 = em39->pos_94.x - *(float *)(v7 + 4);
      v10 = v9 * v9;
      v11 = em39->pos_94.y - *(float *)(v7 + 8);
      v12 = v10;
      v13 = em39->pos_94.z - *(float *)(v7 + 0xC);
      v22 = v11 * v11 + v12 + v13 * v13;
      if ( v22 <= 1000000.0 )
      {
        v23 = 0;
        if ( Num )
          break;
      }
    }
LABEL_22:
    pEmi = game->pEmi_4F30;
    Num = pEmi->Num_0;
    v2 = i + 0x40;
    if ( ++v21 >= pEmi->Num_0 )
      return 0;
  }
  v14 = 0;
  while ( 1 )
  {
    if ( pEmi->Data_8[v14].WorkType_0 != 0x11
      || pEmi->Data_8[v14].Work0_1
      || pEmi->Data_8[v14].Work1_2 != 1
      || *(uint8_t *)(v7 + 3) != pEmi->Data_8[v14].Work2_3 )
    {
      goto LABEL_20;
    }
    mukuRet = Muku(&em392->pos_94, &pEmi->Data_8[v14].Pos_4, em392->ang_A0.y, 3.1415927);
    v15 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v25 = -v15;
      v15 = v25;
    }
    if ( v15 <= 0.2617994 )
    {
      src_dir = GetXZAngle(&em39->pos_94, &em39->Go_pos_880);
      XZAngle = GetXZAngle(&em39->pos_94, &pEmi->Data_8[v14].Pos_4);
      muku2Ret = Muku2(src_dir, XZAngle, 3.1415927);
      if ( fabsf(muku2Ret) <= 0.2617994 )
        break;
    }
    v7 = v18;
    em392 = em39;
LABEL_20:
    pEmi = pG->pEmi_4F30;
    ++v14;
    if ( ++v23 >= pEmi->Num_0 )
    {
      game = pG;
      goto LABEL_22;
    }
  }
  p_Pos = &pEmi->Data_8[v14].Pos_4;
  em39->Target_dir_ABC = GetXZAngle(&em39->pos_94, p_Pos);
  em39->Target_pos_AB0 = *p_Pos;
  *(uint32_t *)&em39->r_no_0_FC = 0x1501;
  return 1;
}

//======================================================================
// em39JumpUpCk3
// FO: 0x00144530 | RVA: 0x00145130 | VA: 0x00545130 | address: VERIFIED
// 1.1.0 FO: 0x001445F0 | RVA: 0x001451F0 | VA: 0x005451F0 | code: changed
// 1.0.6 code: src_106/em39/em39.cpp
// called by: em39_R1_AtkKnife, em39_R1_Atk_MG, em39_R1_Backjump, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_Escape, em39_R1_Knife4Atk (+8 more)
//======================================================================
int em39JumpUpCk3(cEm39 *em39)
{
  EMINFO_DATA *pEmi;
  uint32_t Num;
  uint8_t *i;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  uint32_t v11;
  uint8_t *p_Work1;
  Vec *vec2;
  uint8_t *p_Work12;
  float v15;
  cEm39 *em392;

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  Num = pEmi->Num_0;
  em392 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  p_Work12 = &pEmi->Data_8[0].Work1_2;
  for ( i = &pEmi->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[-2] == 0x11 && i[-1] == 1 && !*i )
    {
      v6 = em39->pos_94.x - *(float *)(i + 2);
      v7 = v6 * v6;
      v8 = em39->pos_94.y - *(float *)(i + 6);
      v9 = v7;
      v10 = em39->pos_94.z - *(float *)(i + 0xA);
      v15 = v8 * v8 + v9 + v10 * v10;
      if ( v15 <= 1000000.0 )
      {
        v11 = 0;
        if ( Num )
          break;
      }
    }
LABEL_16:
    em392 = (cEm39 *)((char *)em392 + 1);
    if ( (uint32_t)em392 >= Num )
      return 0;
  }
  p_Work1 = p_Work12;
  while ( p_Work1[-2] != 0x11 || p_Work1[-1] != 1 || *p_Work1 != 1 || i[1] != p_Work1[1] )
  {
    ++v11;
    p_Work1 += 0x40;
    if ( v11 >= Num )
      goto LABEL_16;
  }
  vec2 = (Vec *)(p_Work1 + 2);
  em39->Target_dir_ABC = GetXZAngle(&em39->pos_94, (Vec *)(p_Work1 + 2));
  em39->Target_pos_AB0 = *vec2;
  *(uint32_t *)&em39->r_no_0_FC = 0x1601;
  return 1;
}

//======================================================================
// em39BloodSet
// FO: 0x001446A0 | RVA: 0x001452A0 | VA: 0x005452A0 | address: VERIFIED
// 1.1.0 FO: 0x00144760 | RVA: 0x00145360 | VA: 0x00545360 | code: same
// called by: em39DmCk
// call: __thiscall
//======================================================================
void em39BloodSet(cEm39 *this)
{
  uint8_t Wep;

  Wep = this->m_DmgInfo_328.m_Wep_6;
  if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
  {
    switch ( Wep )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 0xE:
      case 0x10:
      case 0x11:
      case 0x26:
      case 0x2B:
        goto LABEL_5;
      case 5:
      case 6:
      case 9:
      case 0xA:
      case 0xD:
      case 0xF:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x28:
      case 0x29:
      case 0x2C:
      case 0x2D:
        goto LABEL_8;
      case 7:
      case 8:
      case 0x21:
        if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_5:
          EmDmBloodSet2(this, 0x2Fu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        else
LABEL_8:
          EmDmBloodSet2(this, 0x2Fu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xB:
      case 0xC:
      case 0x1B:
      case 0x1D:
      case 0x27:
        EmDmBloodSet2(this, 0x2Fu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em39BlendMotSet
// FO: 0x001447D0 | RVA: 0x001453D0 | VA: 0x005453D0 | address: VERIFIED
// 1.1.0 FO: 0x00144890 | RVA: 0x00145490 | VA: 0x00545490 | code: same
// called by: em39_R1_AppearBow, em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_Atk_MG
// call: void __usercall em39BlendMotSet( uint16_t *a1@<edx>, cEm39 *a2@<esi>, uint16_t *pMot, uint16_t *a4, uint16_t *a5, uint16_t *pSeq, uint16_t *a7, MOTION_FLAGS_mb attr)
//======================================================================
void em39BlendMotSet(
        uint16_t *pSeq2,
        cEm39 *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double Blend;
  float Blend2;

  Blend = pEm->Blend_AD8;
  if ( Blend < 0.0 )
    Blend = -Blend;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq2, (int)pEm->Hokan_ADC, attr, pEm->Frame_AE0, 0);
  if ( pEm->Blend_AD8 >= 0.0 )
  {
    pMot2 = a5;
    pSeq = a7;
  }
  MotionSetCore(pEm, &pEm->Sub_mot_AE4, pMot2, pSeq, (int)pEm->Hokan_ADC, attr, pEm->Frame_AE0, 0);
  pEm->pMotionB_2A8 = &pEm->Sub_mot_AE4;
  Blend2 = Blend;
  pEm->Sub_mot_AE4.Brate_C8 = Blend2 * 0.00390625;
  if ( pEm->Hokan_ADC > 0.0 )
    pEm->Hokan_ADC = pEm->Hokan_ADC - pG->deltaTime_70;
  pEm->Frame_AE0 = pG->deltaTime_70 + pEm->Frame_AE0;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->Frame_AE0 )
    pEm->Frame_AE0 = 0.0;
}

//======================================================================
// em39ExitCk
// FO: 0x00144970 | RVA: 0x00145570 | VA: 0x00545570 | address: VERIFIED
// 1.1.0 FO: 0x00144A30 | RVA: 0x00145630 | VA: 0x00545630 | code: same
// called by: em39_R1_AppearBow, em39_R1_AppearMG, em39_R1_Sit
//======================================================================
int em39ExitCk(cEm39 *em39)
{
  EMINFO_WK *pWk;
  EMINFO_DATA *pEmi;
  int v4;
  uint8_t *i;
  double v6;
  double v7;
  float v8;

  if ( !pG->pEmi_4F30 )
    return 0;
  pWk = em39->pWk_AD0;
  if ( !pWk )
    return 0;
  pEmi = pG->pEmi_4F30;
  v4 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[-2] == 0xE && i[-1] == pWk->Work0_1 && *i == 2 && i[1] == pWk->Work2_3 )
    {
      v6 = pPL->pos_94.x - *(float *)(i + 2);
      v7 = pPL->pos_94.z - *(float *)(i + 0xA);
      v8 = v7 * v7 + v6 * v6;
      if ( v8 <= 4000000.0 )
        break;
    }
    if ( ++v4 >= pEmi->Num_0 )
      return 0;
  }
  em39->Be_flg_408 |= 0x2000u;
  return 1;
}

//======================================================================
// em39AreaMoveCk
// FO: 0x00144A60 | RVA: 0x00145660 | VA: 0x00545660 | address: VERIFIED
// 1.1.0 FO: 0x00144B20 | RVA: 0x00145720 | VA: 0x00545720 | code: same
// called by: em39_R1_Sit, em39_R1_SitDown
// call: int __usercall em39AreaMoveCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39AreaMoveCk(cEm39 *em39)
{
  int result;
  EMINFO_WK *pWk;
  EMINFO_DATA *pEmi;
  uint32_t Num;
  uint8_t *i;
  EMINFO_DATA *pEmi2;
  uint32_t v7;
  int v8;
  EMINFO_WK *pWk2;

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pWk = em39->pWk_AD0;
    if ( pWk )
    {
      pEmi = pG->pEmi_4F30;
      Num = pEmi->Num_0;
      if ( pEmi->Num_0 )
      {
        for ( i = &pEmi->Data_8[0].Work1_2;
              i[-2] != 0xE || i[-1] != pWk->Work0_1 || *i != 3 || i[1] != pWk->Work2_3;
              i += 0x40 )
        {
          if ( ++result >= Num )
            return 0;
        }
        em39->Goto_mode_ACC = 1;
        em39->Goto_pos_AC0 = *(Vec *)(i + 2);
        *(uint32_t *)&em39->r_no_0_FC = 0xA01;
        pEmi2 = pG->pEmi_4F30;
        v7 = 0;
        if ( pEmi2->Num_0 )
        {
          v8 = 0;
          do
          {
            if ( pEmi2->Data_8[v8].WorkType_0 == 0xE )
            {
              pWk2 = em39->pWk_AD0;
              if ( pEmi2->Data_8[v8].Work0_1 == pWk2->Work0_1 && pEmi2->Data_8[v8].Work2_3 == pWk2->Work2_3 )
                pEmi2->Data_8[v8].WorkType_0 = 0;
            }
            pEmi2 = pG->pEmi_4F30;
            ++v7;
            ++v8;
          }
          while ( v7 < pEmi2->Num_0 );
        }
        em39->pWk_AD0 = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

//======================================================================
// em39SitChg
// FO: 0x00144B80 | RVA: 0x00145780 | VA: 0x00545780 | address: VERIFIED
// 1.1.0 FO: 0x00144C40 | RVA: 0x00145840 | VA: 0x00545840 | code: same
// called by: em39_R1_Sit
//======================================================================
int em39SitChg(cEm39 *em39)
{
  GLOBAL_WK *game;
  EMINFO_DATA *pEmi;
  int v4;
  int i;
  EMINFO_WK *p_Data;
  EMINFO_WK *pWk;

  game = pG;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v4 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = 0; ; ++i )
  {
    p_Data = &pEmi->Data_8[i];
    if ( p_Data->WorkType_0 != 0xE )
      goto LABEL_13;
    pWk = em39->pWk_AD0;
    if ( p_Data == pWk || p_Data->Work0_1 || p_Data->Work1_2 || pWk->Work0_1 || p_Data->Work2_3 != pWk->Work2_3 )
      goto LABEL_13;
    if ( Rnd() % 0xA >= 5 )
      break;
    game = pG;
LABEL_13:
    pEmi = game->pEmi_4F30;
    if ( ++v4 >= pEmi->Num_0 )
      return 0;
  }
  em39->pWk_AD0 = p_Data;
  return 1;
}

//======================================================================
// em39AreaCk
// FO: 0x00144C50 | RVA: 0x00145850 | VA: 0x00545850 | address: VERIFIED
// 1.1.0 FO: 0x00144D10 | RVA: 0x00145910 | VA: 0x00545910 | code: same
// called by: em39AppearCk
//======================================================================
int em39AreaCk(char a1, char a2, char a3)
{
  EMINFO_DATA *pEmi;
  int v5;
  uint8_t *i;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float v12;

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v5 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  for ( i = &pEmi->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[-2] == 0xE && i[-1] == a1 && *i == a2 && i[1] == a3 )
    {
      v7 = pPL->pos_94.x - *(float *)(i + 2);
      v8 = v7 * v7;
      v9 = pPL->pos_94.y - *(float *)(i + 6);
      v10 = v8;
      v11 = pPL->pos_94.z - *(float *)(i + 0xA);
      v12 = v9 * v9 + v10 + v11 * v11;
      if ( v12 <= 4000000.0 )
        break;
    }
    if ( ++v5 >= pEmi->Num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em39WepSet
// FO: 0x00144D30 | RVA: 0x00145930 | VA: 0x00545930 | address: VERIFIED
// 1.1.0 FO: 0x00144DF0 | RVA: 0x001459F0 | VA: 0x005459F0 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_AtkDoor, em39_R1_AtkKnife, em39_R1_Atk_MG, em39_R1_Knife4Atk, em39_R1_KnifeCatch
// call: void __usercall em39WepSet(cEm39 *a1@<eax>, int a2)
//======================================================================
void em39WepSet(cEm39 *em39, int a2)
{
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cEmWep *emWep;
  cEmWep *pKnife2;
  cModelInfo *pModKnife2;

  pMachineGun = em39->pMachineGun_98C;
  em39->Wep_type_CC0 = a2;
  if ( pMachineGun )
    cEmWep::setTransMode(pMachineGun, 0);
  pKnife = em39->pKnife_988;
  if ( pKnife )
    cEmWep::setTransMode(pKnife, 0);
  pBow = em39->pBow_990;
  if ( pBow )
    cEmWep::setTransMode(pBow, 0);
  pModKnife = em39->pModKnife_A74;
  if ( pModKnife )
    pModKnife->be_flag_4 |= 8u;
  switch ( a2 )
  {
    case 1:
      pKnife2 = em39->pKnife_988;
      if ( pKnife2 )
        cEmWep::setTransMode(pKnife2, 1u);
      pModKnife2 = em39->pModKnife_A74;
      if ( pModKnife2 )
        pModKnife2->be_flag_4 &= ~8u;
      break;
    case 3:
      emWep = em39->pMachineGun_98C;
      if ( emWep )
LABEL_13:
        cEmWep::setTransMode(emWep, 1u);
      break;
    case 4:
      emWep = em39->pBow_990;
      if ( emWep )
        goto LABEL_13;
      break;
  }
}

//======================================================================
// em39CatchCk
// FO: 0x00144E10 | RVA: 0x00145A10 | VA: 0x00545A10 | address: VERIFIED
// 1.1.0 FO: 0x00144ED0 | RVA: 0x00145AD0 | VA: 0x00545AD0 | code: same
// called by: em39_R1_br_KnifeCatch
// call: int __usercall em39CatchCk@<eax>(cEm39 *a1@<edi>)
//======================================================================
int em39CatchCk(cEm39 *em39)
{
  float x;
  float z;
  float pos_z;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( em39->hp_324 <= 0 )
    return 0;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (em39->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(em39->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -800.0 || dst.x > 800.0 || dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 )
    return 0;
  x = em39->pos_94.x;
  z = em39->pos_94.z;
  src.y = em39->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&em39->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em39->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em39KickHitCk
// FO: 0x001451F0 | RVA: 0x00145DF0 | VA: 0x00545DF0 | address: VERIFIED
// 1.1.0 FO: 0x001452B0 | RVA: 0x00145EB0 | VA: 0x00545EB0 | code: same
// called by: em39_R1_br_T_Kick, em39_R1_br_T_LowKick
// call: int __usercall em39KickHitCk@<eax>(cEm39 *a1@<edi>)
//======================================================================
int em39KickHitCk(cEm39 *em39)
{
  float x;
  float z;
  float pos_z;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( em39->hp_324 <= 0 )
    return 0;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (em39->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(em39->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -800.0 || dst.x > 800.0 || dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 )
    return 0;
  x = em39->pos_94.x;
  z = em39->pos_94.z;
  src.y = em39->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  pos_z = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&em39->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &em39->pos_94);
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  src.x = 300.0;
  src.y = 500.0;
  src.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 500.0;
  pos1.z = 500.0;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em39BowSet
// FO: 0x001455D0 | RVA: 0x001461D0 | VA: 0x005461D0 | address: VERIFIED
// 1.1.0 FO: 0x00145690 | RVA: 0x00146290 | VA: 0x00546290 | code: same
// called by: em39ArrowFire, em39ArrowSet, em39_R1_AppearBow
// call: void __usercall em39BowSet(cEm39 *a1@<esi>, int a2)
//======================================================================
void em39BowSet(cEm39 *Core_pEm, int a2)
{
  cEmWep *pBow;
  cParts *PartsPtr;
  cEmWep *pArrow;
  cEmWep *pArrow2;

  pBow = Core_pEm->pBow_990;
  if ( pBow )
  {
    PartsPtr = cModel::getPartsPtr(pBow, 4);
    if ( a2 )
    {
      PartsPtr->scale_AC.x = 1.0;
      PartsPtr->scale_AC.y = 1.0;
      PartsPtr->scale_AC.z = 1.0;
      pArrow = Core_pEm->pArrow_994;
      if ( pArrow )
        cEmWep::setTransMode(pArrow, 0);
      EstSet_0(Core_pEm->pBow_990, 0xFFFFFFFF, 0, 0, 0x2Fu, 9u, ESP_CORE_FLAG_NONE, Core_pEm->EffKindIdArrow_CD3, Core_pEm, 0);
    }
    else
    {
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
      pArrow2 = Core_pEm->pArrow_994;
      if ( pArrow2 )
        cEmWep::setTransMode(pArrow2, 1u);
      EffectEspDelete(ESP_CORE_FLAG_NONE, Core_pEm->EffKindIdArrow_CD3, Core_pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_pEm->EffKindIdArrow_CD3, Core_pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_pEm->EffKindIdArrow_CD3, Core_pEm);
    }
  }
}

//======================================================================
// em39ArmControl
// FO: 0x001456D0 | RVA: 0x001462D0 | VA: 0x005462D0 | address: VERIFIED
// 1.1.0 FO: 0x00145790 | RVA: 0x00146390 | VA: 0x00546390 | code: same
// called by: cEm39::move
// call: char __usercall em39ArmControl@<al>(cEm39 *a1@<esi>)
//======================================================================
char em39ArmControl(cEm39 *em39)
{
  uint32_t Mot_flag;
  int v2;
  int Arm_rno;
  uint32_t *pFile;
  int v5;
  cParts *PartsPtr;
  uint32_t *pFile2;
  int v8;
  uint32_t *pFile3;
  int v10;
  uint32_t *pFile4;
  int v12;
  uint32_t *pFile5;
  int v14;
  int16_t v15;
  float start_seq_frame;

  LOBYTE(Mot_flag) = em39->type_101;
  v2 = 0;
  if ( (uint8_t)Mot_flag == 2 || (uint8_t)Mot_flag == 3 )
  {
    Arm_rno = em39->Arm_rno_CC9;
    em39->Arm_mot_BD0.Mot_flag_44 |= 0x10000000u;
    em39->Arm_mot_BD0.Seq_speed_C0 = 1.0;
    Mot_flag = em39->Arm_mot_BD0.Mot_flag_44;
    switch ( Arm_rno )
    {
      case 0:
        pFile = em39->pFile_380;
        if ( em39->Arm_type_CCA == 1 )
        {
          v5 = pFile[0x104];
        }
        else
        {
          if ( em39->Arm_type_CCA != 2 )
          {
            v5 = pFile[0x100];
LABEL_10:
            MotionSetCore(
              em39,
              &em39->Arm_mot_BD0,
              (uint16_t *)((char *)pFile + v5),
              0,
              0,
              (MOTION_FLAGS_mb)4u,
              0.0,
              0);
            ++em39->Arm_rno_CC9;
            em39->Arm_type_CCA = 0;
            goto LABEL_11;
          }
          v5 = pFile[0x106];
        }
        v2 = 1;
        goto LABEL_10;
      case 1:
      case 5:
      case 9:
        goto LABEL_11;
      case 2:
        pFile2 = em39->pFile_380;
        v8 = pFile2[0x100];
        goto LABEL_31;
      case 3:
      case 7:
      case 0xB:
      case 0x11:
      case 0x13:
        goto LABEL_39;
      case 4:
        pFile3 = em39->pFile_380;
        if ( em39->Arm_type_CCA == 1 )
        {
          v10 = pFile3[0x101];
        }
        else
        {
          v2 = 1;
          if ( em39->Arm_type_CCA == 2 )
            v10 = pFile3[0x108];
          else
            v10 = pFile3[0x103];
        }
        MotionSetCore(em39, &em39->Arm_mot_BD0, (uint16_t *)((char *)pFile3 + v10), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++em39->Arm_rno_CC9;
        em39->Arm_type_CCA = 1;
        goto LABEL_11;
      case 6:
        pFile2 = em39->pFile_380;
        v8 = pFile2[0x101];
        goto LABEL_31;
      case 8:
        pFile4 = em39->pFile_380;
        if ( em39->Arm_type_CCA == 1 )
        {
          v12 = pFile4[0x107];
        }
        else
        {
          if ( em39->Arm_type_CCA == 2 )
          {
            v12 = pFile4[0x102];
            goto LABEL_29;
          }
          v12 = pFile4[0x105];
        }
        v2 = 1;
LABEL_29:
        MotionSetCore(em39, &em39->Arm_mot_BD0, (uint16_t *)((char *)pFile4 + v12), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++em39->Arm_rno_CC9;
        em39->Arm_type_CCA = 2;
LABEL_11:
        MotionMoveCore(em39, &em39->Arm_mot_BD0, 0);
        Mot_flag = MotionSequenceCtrl(&em39->Arm_mot_BD0);
        if ( Mot_flag )
          ++em39->Arm_rno_CC9;
LABEL_13:
        if ( v2 )
        {
          PartsPtr = cModel::getPartsPtr(em39, 0xE);
          LOBYTE(Mot_flag) = SndCall(8u, 0x53u, &PartsPtr->world_70, em39->id_100, 0, em39);
        }
        return Mot_flag;
      case 0xA:
        pFile2 = em39->pFile_380;
        v8 = pFile2[0x102];
LABEL_31:
        MotionSetCore(em39, &em39->Arm_mot_BD0, (uint16_t *)((char *)pFile2 + v8), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++em39->Arm_rno_CC9;
        goto LABEL_39;
      case 0xC:
        em39->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        em39->Arm_mot_BD0.Mot_flag_44 = Mot_flag | 0x10000000;
        pFile5 = em39->pFile_380;
        v14 = pFile5[0x109];
        goto LABEL_33;
      case 0xD:
      case 0xF:
        goto LABEL_34;
      case 0xE:
        em39->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        em39->Arm_mot_BD0.Mot_flag_44 = Mot_flag | 0x10000000;
        pFile5 = em39->pFile_380;
        v14 = pFile5[0x10A];
LABEL_33:
        MotionSetCore(em39, &em39->Arm_mot_BD0, (uint16_t *)((char *)pFile5 + v14), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
        ++em39->Arm_rno_CC9;
        em39->Arm_type_CCA = 1;
        v2 = 1;
LABEL_34:
        MotionMoveCore(em39, &em39->Arm_mot_BD0, 0);
        LOBYTE(Mot_flag) = MotionSequenceCtrl(&em39->Arm_mot_BD0);
        goto LABEL_13;
      case 0x10:
        em39->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        em39->Arm_mot_BD0.Mot_flag_44 = Mot_flag | 0x10000000;
        MotionSetCore(
          em39,
          &em39->Arm_mot_BD0,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x10B)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        goto LABEL_38;
      case 0x12:
        v15 = *(uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x10B));
        em39->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        em39->Arm_mot_BD0.Mot_flag_44 = Mot_flag | 0x10000000;
        start_seq_frame = (float)(uint16_t)((v15 & 0x3FFF) - 1);
        MotionSetCore(
          em39,
          &em39->Arm_mot_BD0,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x10B)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          start_seq_frame,
          0);
LABEL_38:
        ++em39->Arm_rno_CC9;
        em39->Arm_type_CCA = 0;
LABEL_39:
        MotionMoveCore(em39, &em39->Arm_mot_BD0, 0);
        LOBYTE(Mot_flag) = MotionSequenceCtrl(&em39->Arm_mot_BD0);
        return Mot_flag;
      default:
        return Mot_flag;
    }
  }
  return Mot_flag;
}

//======================================================================
// em39FanceJumpCk2
// FO: 0x00145BA0 | RVA: 0x001467A0 | VA: 0x005467A0 | address: VERIFIED
// 1.1.0 FO: 0x00145C60 | RVA: 0x00146860 | VA: 0x00546860 | code: same
// called by: em39FanceJumpCk, em39_R1_Goto, em39_R1_Run, em39_R1_Turn180, em39_R1_Walk
// call: BOOL __usercall em39FanceJumpCk2@<eax>(cEm39 *pEm@<ecx>)
//======================================================================
BOOL em39FanceJumpCk2(cEm39 *pEm)
{
  Vec *p_pos;
  Vec *p_Target_pos;
  int v5;
  float rad;
  Vec pCross;
  Vec pNorm;
  Vec src;
  Vec dst;
  Vec vec2;
  Vec pos0;
  Vec pos1;
  float m[3][4];

  if ( pEm->HoseiCnt_CA0 % 0xA != 6 )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 800.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0) & 0x20) == 0 )
    return 0;
  rad = atan2f(-pNorm.z, -pNorm.x);
  p_pos = &pEm->pos_94;
  p_Target_pos = &pEm->Target_pos_AB0;
  p_Target_pos[1].x = rad;
  *p_Target_pos = *p_pos;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, p_pos);
  pos0.x = 300.0;
  pos0.y = 1200.0;
  pos0.z = 0.0;
  pos1.x = 300.0;
  pos1.y = 1200.0;
  pos1.z = 800.0;
  PSMTXMultVec(m, &pos0, &pos0);
  PSMTXMultVec(m, &pos1, &pos1);
  v5 = cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x20u) != 0;
  pos0.x = -300.0;
  pos0.y = 1200.0;
  pos0.z = 0.0;
  pos1.x = -300.0;
  pos1.y = 1200.0;
  pos1.z = 800.0;
  PSMTXMultVec(m, &pos0, &pos0);
  PSMTXMultVec(m, &pos1, &pos1);
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x20u) )
    v5 |= 2u;
  if ( v5 == 3 )
    return 0;
  if ( (v5 & 1) != 0 )
  {
    vec2.x = -300.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    PSMTXMultVec(m, &vec2, p_Target_pos);
  }
  if ( (v5 & 2) != 0 )
  {
    vec2.x = 300.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    PSMTXMultVec(m, &vec2, p_Target_pos);
  }
  return 1;
}

//======================================================================
// em39FanceJumpCk
// FO: 0x00145EB0 | RVA: 0x00146AB0 | VA: 0x00546AB0 | address: VERIFIED
// 1.1.0 FO: 0x00145F70 | RVA: 0x00146B70 | VA: 0x00546B70 | code: same
// called by: nobody found
// call: BOOL __usercall em39FanceJumpCk@<eax>(cEm39 *pEm@<esi>)
//======================================================================
BOOL em39FanceJumpCk(cEm39 *pEm)
{
  if ( !em39FanceJumpCk2(pEm) )
    return 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em39SetDmVal
// FO: 0x00145EE0 | RVA: 0x00146AE0 | VA: 0x00546AE0 | address: VERIFIED
// 1.1.0 FO: 0x00145FA0 | RVA: 0x00146BA0 | VA: 0x00546BA0 | code: same
// called by: em39DmCk
// call: int __usercall em39SetDmVal@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39SetDmVal(cEm39 *pEm)
{
  YARARE_INFO *pDamageYarare;
  uint8_t Wep;
  int result;
  uint8_t type2;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, pDamageYarare->len_28 < 36000000.0);
  if ( pDamageYarare->parts_no_26 == 5 )
  {
    result *= 2;
    pEm->Total_damage_AA0 += 0xC8;
  }
  if ( pEm->m_DmgInfo_328.m_Wep_6 == 0x2E )
  {
    type2 = pEm->type_101;
    if ( type2 == 2 || type2 == 3 )
      return 0x270F;
  }
  return result;
}

//======================================================================
// em39AtkRtnCk
// FO: 0x00145F70 | RVA: 0x00146B70 | VA: 0x00546B70 | address: VERIFIED
// 1.1.0 FO: 0x00146030 | RVA: 0x00146C30 | VA: 0x00546C30 | code: same
// called by: em39_R1_Backjump, em39_R1_Dm_T_Down, em39_R1_Dm_T_DownHead, em39_R1_Dm_T_Head, em39_R1_Escape, em39_R1_Knife4Atk, em39_R1_Run, em39_R1_Slant (+7 more)
// call: int __usercall em39AtkRtnCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39AtkRtnCk(cEm39 *em39)
{
  cPlayer *player;
  Vec *p_pos;
  uint8_t type2;
  float z;
  float x;
  float pos_z;
  float v8;
  float pos_z2;
  float y;
  uint32_t v11;
  float mukuRet;
  float pos_y;
  float v14;
  float v15;
  Vec pos0;
  Vec pos1;

  player = pPL;
  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || em39->hp_324 <= 0
    || (em39->Be_flg_408 & 1) == 0
    || em39->Atk_wait_A88 > 0.0 )
  {
    return 0;
  }
  pos_y = em39->pos_94.y - pPL->pos_94.y;
  v15 = fabsf(pos_y);
  p_pos = &em39->pos_94;
  mukuRet = Muku(&player->pos_94, &em39->pos_94, player->ang_A0.y, 3.1415927);
  v14 = fabsf(mukuRet);
  type2 = em39->type_101;
  if ( type2 != 2 && type2 != 3 )
  {
    if ( em39->l_pl_378 < 2890000.0 && em39->Pl_rot_850 < 1.570796370506287 && (em39->Be_flg_408 & 1) != 0 )
    {
      z = em39->pos_94.z;
      x = p_pos->x;
      pos0.y = em39->pos_94.y;
      pos0.z = z;
      pos0.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      pos_z = pPL->pos_94.z;
      pos0.y = pos0.y + 500.0;
      pos1.y = pos1.y + 500.0;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        if ( v15 < 250.0 )
        {
          if ( v14 >= 1.570796370506287 )
          {
            *(uint32_t *)&em39->r_no_0_FC = 0x1A01;
            return 1;
          }
          if ( Rnd() % 0xA >= 7 )
          {
            *(uint32_t *)&em39->r_no_0_FC = 0x1C01;
            return 1;
          }
        }
        if ( v15 < 1700.0 )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x1801;
          return 1;
        }
      }
    }
    if ( !FixedFrame::operator bool(&em39->LongAtk_wait_A8C)
      && (em39->Be_flg_408 & 1) != 0
      && em39->l_pl_378 > 36000000.0
      && em39->l_pl_378 < 100000000.0
      && em39->Pl_rot_850 < 0.52359879
      && v15 < 2000.0 )
    {
      if ( Rnd() % 0xA >= 3 || v15 > 1000.0 )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x1D01;
        return 1;
      }
      else
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x2301;
        return 1;
      }
    }
    return 0;
  }
  if ( pG->dynamicDifficultyLevel_4F98 >= 2u
    && !FixedFrame::operator bool(&em39->SuperDashWait_A90)
    && (em39->Be_flg_408 & 1) != 0
    && em39->l_pl_378 > 36000000.0
    && em39->l_pl_378 < 100000000.0
    && em39->Pl_rot_850 < 0.52359879
    && v14 < 0.52359879 )
  {
    pos1.x = pPL->pos_94.x;
    v8 = p_pos->x;
    pos1.y = pPL->pos_94.y;
    pos_z2 = pPL->pos_94.z;
    y = em39->pos_94.y;
    pos1.y = pos1.y + 500.0;
    pos0.x = v8;
    pos0.y = y + 500.0;
    pos1.z = pos_z2;
    pos0.z = em39->pos_94.z;
    if ( !cSatMgr::hitCheck(&SatMgr, &pos1, &pos0, 0, 0, (SAT_TYPE)0, 0) )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1201;
      return 1;
    }
  }
  if ( FixedFrame::operator bool(&em39->LongAtk_wait_A8C)
    || em39->l_pl_378 >= 20250000.0
    || em39->l_pl_378 <= 12250000.0
    || em39->Pl_rot_850 >= 1.570796370506287 )
  {
    if ( em39->l_pl_378 >= 4840000.0 || em39->Pl_rot_850 >= 1.570796370506287 || v15 >= 1500.0 )
      return 0;
    v11 = Rnd() % 0x64;
    if ( em39->l_pl_378 <= 4000000.0 || v11 <= 0x1E )
    {
      if ( Rnd() % 0xA < 5 )
        *(uint32_t *)&em39->r_no_0_FC = 0x2701;
      else
        *(uint32_t *)&em39->r_no_0_FC = 0x2801;
      return 1;
    }
    else
    {
      if ( Rnd() % 0xA < 5 )
        *(uint32_t *)&em39->r_no_0_FC = 0x2C01;
      else
        *(uint32_t *)&em39->r_no_0_FC = 0x2B01;
      return 1;
    }
  }
  else
  {
    if ( Rnd() % 0xA < 5 )
      *(uint32_t *)&em39->r_no_0_FC = 0x2A01;
    else
      *(uint32_t *)&em39->r_no_0_FC = 0x2901;
    return 1;
  }
}

//======================================================================
// em39GotoCk
// FO: 0x001466A0 | RVA: 0x001472A0 | VA: 0x005472A0 | address: VERIFIED
// 1.1.0 FO: 0x00146760 | RVA: 0x00147360 | VA: 0x00547360 | code: same
// called by: em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_JumpDown, em39_R1_Run, em39_R1_Walk
// call: int __usercall em39GotoCk@<eax>(cEm39 *a1@<eax>)
//======================================================================
int em39GotoCk(cEm39 *em39)
{
  if ( !em39->Goto_mode_ACC )
    return 0;
  *(uint16_t *)&em39->r_no_0_FC = 0xA01;
  em39->r_no_2_FE = 0;
  em39->r_no_3_FF = 0;
  return 1;
}

//======================================================================
// cEm39::set2ndBattle
// FO: 0x001466E0 | RVA: 0x001472E0 | VA: 0x005472E0 | address: VERIFIED
// 1.1.0 FO: 0x001467A0 | RVA: 0x001473A0 | VA: 0x005473A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::set2ndBattle(cEm39 *this)
{
  cEmWep *pMachineGun;
  uint16_t *pMot;
  float start_seq_frame;
  Vec newPos;

  newPos.x = 31259.0;
  newPos.y = 5250.0;
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  newPos.z = -14068.0;
  this->ang_A0.y = 1.4660766;
  cModel::setPos(this, &newPos);
  this->Flash_damage_AA4 = 0;
  this->pWk_AD0 = 0;
  this->Appear_damage_A86 = 0;
  this->Total_damage_AA0 = 0;
  this->Atk_wait_A88 = 30.0;
  this->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  pMachineGun = this->pMachineGun_98C;
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 3;
  if ( pMachineGun )
  {
    pMot = (uint16_t *)((char *)this->pFile_380 + *((uint32_t *)this->pFile_380 + 0x2F));
    start_seq_frame = (float)(uint16_t)((*pMot & 0x3FFF) - 1);
    MotionSetCore(pMachineGun, &pMachineGun->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
  }
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEm39::set1stDoorClear
// FO: 0x00146830 | RVA: 0x00147430 | VA: 0x00547430 | address: VERIFIED
// 1.1.0 FO: 0x001468F0 | RVA: 0x001474F0 | VA: 0x005474F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::set1stDoorClear(cEm39 *this)
{
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 1;
}

//======================================================================
// cEm39::set2ndDoorClear
// FO: 0x00146850 | RVA: 0x00147450 | VA: 0x00547450 | address: VERIFIED
// 1.1.0 FO: 0x00146910 | RVA: 0x00147510 | VA: 0x00547510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::set2ndDoorClear(cEm39 *this)
{
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 4;
}

//======================================================================
// em39SetVoice
// FO: 0x00146870 | RVA: 0x00147470 | VA: 0x00547470 | address: VERIFIED
// 1.1.0 FO: 0x00146930 | RVA: 0x00147530 | VA: 0x00547530 | code: same
// called by: cEm39::move, em39SpeechMove, em39VoiceMove, em39_R1_AppearBow, em39_R1_AppearGR, em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_AtkDoor (+7 more)
// call: int __usercall em39SetVoice@<eax>(cEm39 *pEm@<esi>, uint8_t snd_id)
//======================================================================
int em39SetVoice(cEm39 *pEm, uint8_t snd_id)
{
  cParts *PartsPtr;
  int result;

  PartsPtr = cModel::getPartsPtr(pEm, 4);
  SndStop(pEm->Se_id_CB8, 0);
  result = SndCall(8u, snd_id, &PartsPtr->world_70, pEm->id_100, 0, pEm);
  pEm->Se_id_CB8 = result;
  pEm->Speech_wait_CC4 = 0.0;
  return result;
}

//======================================================================
// em39SetSpeech
// FO: 0x001468D0 | RVA: 0x001474D0 | VA: 0x005474D0 | address: VERIFIED
// 1.1.0 FO: 0x00146990 | RVA: 0x00147590 | VA: 0x00547590 | code: same
// called by: em39AtkCk2, em39_R1_AppearMG, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal
// call: cEm39 *__usercall em39SetSpeech@<eax>(cEm39 *result@<eax>, uint8_t a2@<dl>, int16_t a3)
//======================================================================
cEm39 *em39SetSpeech(cEm39 *result, uint8_t a2, int16_t a3)
{
  int v3;
  float v4;

  v3 = a3;
  v4 = (float)a3;
  result->Speech_wait_CC4 = v4;
  if ( v3 > 1 )
    result->Speech_wait_CC4 = v4 + 1.0 - pG->deltaTime_70;
  result->Speech_se_CC8 = a2;
  return result;
}

//======================================================================
// em39SpeechMove
// FO: 0x00146930 | RVA: 0x00147530 | VA: 0x00547530 | address: VERIFIED
// 1.1.0 FO: 0x001469F0 | RVA: 0x001475F0 | VA: 0x005475F0 | code: same
// called by: nobody found
// call: void __usercall em39SpeechMove(cEm39 *pEm@<eax>)
//======================================================================
void em39SpeechMove(cEm39 *pEm)
{
  float *p_Speech_wait;

  p_Speech_wait = &pEm->Speech_wait_CC4;
  if ( pEm->Speech_wait_CC4 > 0.0 )
  {
    *p_Speech_wait = *p_Speech_wait - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Speech_wait, 0) )
      em39SetVoice(pEm, pEm->Speech_se_CC8);
  }
}

//======================================================================
// em39SlantCk
// FO: 0x00146990 | RVA: 0x00147590 | VA: 0x00547590 | address: VERIFIED
// 1.1.0 FO: 0x00146A50 | RVA: 0x00147650 | VA: 0x00547650 | code: same
// called by: em39_R1_Backjump, em39_R1_Escape, em39_R1_Run, em39_R1_Slant, em39_R1_Step, em39_R1_Turn180, em39_R1_Wait, em39_R1_Walk
// call: int __usercall em39SlantCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39SlantCk(cEm39 *em39)
{
  uint8_t type2;
  cPlayer *player;
  float x;
  float z;
  float pos_z;
  float mukuRet;
  float pos_y;
  Vec pos0;
  Vec pos1;

  type2 = em39->type_101;
  if ( type2 == 2
    || type2 == 3
    || em39->l_pl_378 > 144000000.0
    || em39->l_pl_378 < 12250000.0
    || em39->Go_rot_860 > 0.52359879 )
  {
    return 0;
  }
  mukuRet = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
  if ( fabsf(mukuRet) > 0.52359879 )
    return 0;
  player = pPL;
  pos_y = em39->pos_94.y - pPL->pos_94.y;
  if ( fabsf(pos_y) > 500.0 )
    return 0;
  x = em39->pos_94.x;
  z = em39->pos_94.z;
  pos0.y = em39->pos_94.y;
  pos0.x = x;
  pos0.z = z;
  pos1.x = player->pos_94.x;
  pos1.y = player->pos_94.y;
  pos_z = player->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = pos_z;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  em39->Slant_type_CD1 ^= 1u;
  *(uint16_t *)&em39->r_no_0_FC = 0x1001;
  em39->r_no_2_FE = 0;
  em39->r_no_3_FF = em39->Slant_type_CD1;
  return 1;
}

//======================================================================
// em39SlantCk2
// FO: 0x00146BA0 | RVA: 0x001477A0 | VA: 0x005477A0 | address: VERIFIED
// 1.1.0 FO: 0x00146C60 | RVA: 0x00147860 | VA: 0x00547860 | code: same
// called by: em39_R1_Wait, em39_R1_Walk
// call: int __usercall em39SlantCk2@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39SlantCk2(cEm39 *em39)
{
  uint8_t type2;
  double v3;
  uint8_t dynamicDifficultyLevel;
  float mukuRet;
  float v6;

  type2 = em39->type_101;
  if ( type2 != 2 && type2 != 3 || em39->l_pl_378 < 6250000.0 || em39->Go_rot_860 > 0.52359879 )
    return 0;
  mukuRet = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
  v3 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v6 = -v3;
    v3 = v6;
  }
  if ( v3 > 0.52359879 )
    return 0;
  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  if ( dynamicDifficultyLevel < 2u || dynamicDifficultyLevel < 4u && Rnd() % 0xA >= 5 )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 0xAu && em39->hp_324 > em39->hp_max_326 / 2 && Rnd() % 0xA >= 7 )
    return 0;
  *(uint32_t *)&em39->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em39GuardCk
// FO: 0x00146D10 | RVA: 0x00147910 | VA: 0x00547910 | address: VERIFIED
// 1.1.0 FO: 0x00146DD0 | RVA: 0x001479D0 | VA: 0x005479D0 | code: same
// called by: em39DmCk
// call: __thiscall
//======================================================================
BOOL em39GuardCk(cEm39 *this)
{
  uint8_t type2;
  int16_t parts_no;

  type2 = this->type_101;
  if ( type2 != 2 && type2 != 3 )
    return 0;
  parts_no = this->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
  return parts_no == 0xE
      || parts_no == 0xF
      || parts_no == 0x62
      || parts_no == 0x63
      || parts_no == 0x64
      || parts_no == 0x65
      || parts_no == 0x66
      || parts_no == 0x7B
      || parts_no == 0x7C
      || parts_no == 0x7D
      || parts_no == 0x7E
      || parts_no == 0x7F;
}

//======================================================================
// em39FootEff
// FO: 0x00146DA0 | RVA: 0x001479A0 | VA: 0x005479A0 | address: VERIFIED
// 1.1.0 FO: 0x00146E60 | RVA: 0x00147A60 | VA: 0x00547A60 | code: same
// called by: cEm39::move
// call: char __usercall em39FootEff@<al>(cEm39 *a1@<esi>)
//======================================================================
char em39FootEff(cEm39 *em39)
{
  char result;
  uint8_t call_no;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;

  result = BYTE2(em39->Motion_1D8.Seq_old_B0.data);
  if ( result )
  {
    call_no = --result;
    switch ( result )
    {
      case 0:
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x5F;
        goto LABEL_21;
      case 1:
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x60;
        goto LABEL_21;
      case 2:
        if ( em39->r_no_0_FC == 1 && em39->r_no_1_FD == 9 )
        {
          PartsPtr = cModel::getPartsPtr(em39, 0x15);
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &em39->ang_A0, 0x2Fu, 0x2Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x61;
        goto LABEL_21;
      case 3:
        if ( em39->r_no_0_FC == 1 && em39->r_no_1_FD == 9 )
        {
          part = cModel::getPartsPtr(em39, 0x19);
          EstSet_0(0, 0xFFFFFFFF, &part->world_70, &em39->ang_A0, 0x2Fu, 0x2Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x62;
        goto LABEL_21;
      case 0xE:
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x63;
        goto LABEL_21;
      case 0x39:
        if ( pG->curRoomId_4FAC != ROOM_R31C )
          call_no = 0x64;
LABEL_21:
        BYTE2(em39->Motion_1D8.Seq_old_B0.data) = 0;
        part2 = cModel::getPartsPtr(em39, 0);
        result = SndCall(8u, call_no, &part2->world_70, em39->id_100, 0, pPL);
        break;
      default:
        return result;
    }
  }
  return result;
}

//======================================================================
// em39PLVoiceCk
// FO: 0x00146FE0 | RVA: 0x00147BE0 | VA: 0x00547BE0 | address: VERIFIED
// 1.1.0 FO: 0x001470A0 | RVA: 0x00147CA0 | VA: 0x00547CA0 | code: same
// called by: cEm39::move
// call: char __usercall em39PLVoiceCk@<al>(cEm39 *a1@<esi>)
//======================================================================
char em39PLVoiceCk(cEm39 *em39)
{
  int v1;
  uint8_t call_no;
  int v3;
  int v4;
  cParts *PartsPtr;

  LOBYTE(v1) = BYTE2(em39->Motion_1D8.Seq_old_B0.data);
  if ( (uint8_t)v1 )
  {
    call_no = v1 - 1;
    v3 = (uint8_t)(v1 - 1) - 0x43;
    if ( !v3 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        call_no = 0x55;
      goto LABEL_11;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        call_no = 0x57;
      goto LABEL_11;
    }
    v1 = v4 - 0x10;
    if ( !v1 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        call_no = 0x56;
LABEL_11:
      BYTE2(em39->Motion_1D8.Seq_old_B0.data) = 0;
      PartsPtr = cModel::getPartsPtr(pPL, 4);
      LOBYTE(v1) = SndCall(8u, call_no, &PartsPtr->world_70, em39->id_100, 0, pPL);
    }
  }
  return v1;
}

//======================================================================
// cEm39::ckHide
// FO: 0x001470A0 | RVA: 0x00147CA0 | VA: 0x00547CA0 | address: VERIFIED
// 1.1.0 FO: 0x00147160 | RVA: 0x00147D60 | VA: 0x00547D60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm39::ckHide(cEm39 *this)
{
  return (this->Be_flg_408 >> 0xA) & 1;
}

//======================================================================
// em39GetCliffPos
// FO: 0x001470B0 | RVA: 0x00147CB0 | VA: 0x00547CB0 | address: VERIFIED
// 1.1.0 FO: 0x00147170 | RVA: 0x00147D70 | VA: 0x00547D70 | code: same
// called by: em39_R1_Failure, em39_R1_br_T_Atk, em39_R1_br_T_Kick, em39_R1_br_T_LongAtk
//======================================================================
int em39GetCliffPos(cEm39 *em39)
{
  EMINFO_DATA *pEmi;
  uint32_t Num;
  int p_z;
  uint32_t v5;
  uint32_t v6;
  Vec *p_Pos;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  int p_Data;
  uint32_t v17;
  double v18;
  double v19;
  int v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi = pG->pEmi_4F30;
  v26 = 4000000.0;
  Num = pEmi->Num_0;
  p_z = 0;
  v5 = 0;
  if ( (int)pEmi->Num_0 >= 4 )
  {
    v6 = ((Num - 4) >> 2) + 1;
    p_Pos = &pEmi->Data_8[0].Pos_4;
    v20 = 4 * v6;
    do
    {
      if ( LOBYTE(p_Pos[-1].z) == 0xD )
      {
        v8 = pPL->pos_94.x - p_Pos->x;
        v9 = pPL->pos_94.z - p_Pos->z;
        v21 = v9 * v9 + v8 * v8;
        if ( v26 >= (double)v21 )
        {
          v26 = v9 * v9 + v8 * v8;
          p_z = (int)&p_Pos[-1].z;
        }
      }
      if ( LOBYTE(p_Pos[5].x) == 0xD )
      {
        v10 = pPL->pos_94.x - p_Pos[5].y;
        v11 = pPL->pos_94.z - p_Pos[6].x;
        v22 = v11 * v11 + v10 * v10;
        if ( v26 >= (double)v22 )
        {
          v26 = v11 * v11 + v10 * v10;
          p_z = (int)&p_Pos[5];
        }
      }
      if ( LOBYTE(p_Pos[0xA].y) == 0xD )
      {
        v12 = pPL->pos_94.x - p_Pos[0xA].z;
        v13 = pPL->pos_94.z - p_Pos[0xB].y;
        v23 = v13 * v13 + v12 * v12;
        if ( v26 >= (double)v23 )
        {
          v26 = v13 * v13 + v12 * v12;
          p_z = (int)&p_Pos[0xA].y;
        }
      }
      if ( LOBYTE(p_Pos[0xF].z) == 0xD )
      {
        v14 = pPL->pos_94.x - p_Pos[0x10].x;
        v15 = pPL->pos_94.z - p_Pos[0x10].z;
        v24 = v15 * v15 + v14 * v14;
        if ( v26 >= (double)v24 )
        {
          v26 = v15 * v15 + v14 * v14;
          p_z = (int)&p_Pos[0xF].z;
        }
      }
      p_Pos = (Vec *)((char *)p_Pos + 0x100);
      --v6;
    }
    while ( v6 );
    v5 = v20;
    pEmi = pG->pEmi_4F30;
  }
  if ( v5 < Num )
  {
    p_Data = (int)&pEmi->Data_8[v5];
    v17 = Num - v5;
    do
    {
      if ( *(uint8_t *)p_Data == 0xD )
      {
        v18 = pPL->pos_94.x - *(float *)(p_Data + 4);
        v19 = pPL->pos_94.z - *(float *)(p_Data + 0xC);
        v25 = v19 * v19 + v18 * v18;
        if ( v26 >= (double)v25 )
        {
          v26 = v19 * v19 + v18 * v18;
          p_z = p_Data;
        }
      }
      p_Data += 0x40;
      --v17;
    }
    while ( v17 );
  }
  if ( !p_z )
    return 0;
  em39->Target_pos_AB0 = *(Vec *)(p_z + 4);
  em39->Target_dir_ABC = *(float *)(p_z + 0x10);
  return 1;
}

//======================================================================
// cEm39::setDie
// FO: 0x00147350 | RVA: 0x00147F50 | VA: 0x00547F50 | address: VERIFIED
// 1.1.0 FO: 0x00147410 | RVA: 0x00148010 | VA: 0x00548010 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setDie(cEm39 *this)
{
  *(uint32_t *)&this->r_no_0_FC = 3;
}

//======================================================================
// cEm39::setDieCancel
// FO: 0x00147360 | RVA: 0x00147F60 | VA: 0x00547F60 | address: VERIFIED
// 1.1.0 FO: 0x00147420 | RVA: 0x00148020 | VA: 0x00548020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setDieCancel(cEm39 *this)
{
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  this->pos_94.x = 9210.3799;
  *(uint32_t *)&this->r_no_0_FC = 0x20003;
  this->pos_94.y = 12050.0;
  this->pos_94.z = -14974.03;
  this->ang_A0.y = 1.5700001;
}

//======================================================================
// cEm39::ckTalk1st
// FO: 0x001473C0 | RVA: 0x00147FC0 | VA: 0x00547FC0 | address: VERIFIED
// 1.1.0 FO: 0x00147480 | RVA: 0x00148080 | VA: 0x00548080 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm39::ckTalk1st(cEm39 *this)
{
  uint32_t Be_flg;

  Be_flg = this->Be_flg_408;
  if ( (Be_flg & 0x80000) != 0 )
    return 0;
  else
    return (Be_flg >> 0x12) & 1;
}

//======================================================================
// cEm39::setTalk1st
// FO: 0x001473E0 | RVA: 0x00147FE0 | VA: 0x00547FE0 | address: VERIFIED
// 1.1.0 FO: 0x001474A0 | RVA: 0x001480A0 | VA: 0x005480A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setTalk1st(cEm39 *this)
{
  SndStop(this->Se_id_CB8, 0);
  this->Speech_wait_CC4 = 0.0;
  this->m_DmgInfo_328.m_Timer_5 = 0x1E;
  this->Be_flg_408 |= 0x80000u;
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEm39::setTalk1stCancel
// FO: 0x00147430 | RVA: 0x00148030 | VA: 0x00548030 | address: VERIFIED
// 1.1.0 FO: 0x001474F0 | RVA: 0x001480F0 | VA: 0x005480F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setTalk1stCancel(cEm39 *this)
{
  this->atari_2B4.m_flag_1A |= 0x300u;
  if ( Rnd() % 0xA < 5 || this->l_pl_378 <= 25000000.0 )
    *(uint32_t *)&this->r_no_0_FC = 0x1002301;
  else
    *(uint32_t *)&this->r_no_0_FC = 0x1001D01;
}

//======================================================================
// cEm39::ckTalk2nd
// FO: 0x001474A0 | RVA: 0x001480A0 | VA: 0x005480A0 | address: VERIFIED
// 1.1.0 FO: 0x00147560 | RVA: 0x00148160 | VA: 0x00548160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm39::ckTalk2nd(cEm39 *this)
{
  uint32_t Be_flg;

  Be_flg = this->Be_flg_408;
  if ( (Be_flg & 0x200000) != 0 )
    return 0;
  else
    return (Be_flg >> 0x14) & 1;
}

//======================================================================
// cEm39::setTalk2nd
// FO: 0x001474C0 | RVA: 0x001480C0 | VA: 0x005480C0 | address: VERIFIED
// 1.1.0 FO: 0x00147580 | RVA: 0x00148180 | VA: 0x00548180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setTalk2nd(cEm39 *this)
{
  SndStop(this->Se_id_CB8, 0);
  this->Speech_wait_CC4 = 0.0;
  this->m_DmgInfo_328.m_Timer_5 = 0x1E;
  this->Be_flg_408 |= 0x200000u;
  *(uint32_t *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cEm39::setTalk2ndCancel
// FO: 0x00147510 | RVA: 0x00148110 | VA: 0x00548110 | address: VERIFIED
// 1.1.0 FO: 0x001475D0 | RVA: 0x001481D0 | VA: 0x005481D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::setTalk2ndCancel(cEm39 *this)
{
  this->Locate_CD0 = 5;
  *(uint32_t *)&this->r_no_0_FC = 0x2601;
}

//======================================================================
// cEm39::ckBombCutEnable
// FO: 0x00147530 | RVA: 0x00148130 | VA: 0x00548130 | address: VERIFIED
// 1.1.0 FO: 0x001475F0 | RVA: 0x001481F0 | VA: 0x005481F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm39::ckBombCutEnable(cEm39 *this)
{
  return (this->Be_flg_408 >> 0x17) & 1;
}

//======================================================================
// em39DmCk
// FO: 0x00147540 | RVA: 0x00148140 | VA: 0x00548140 | address: VERIFIED
// 1.1.0 FO: 0x00147600 | RVA: 0x00148200 | VA: 0x00548200 | code: same
// called by: cEm39::move
// call: void __usercall em39DmCk(cEm39 *a1@<eax>)
//======================================================================
void em39DmCk(cEm39 *em39)
{
  uint8_t type2;
  int v3;
  uint32_t Be_flg;
  uint8_t type3;
  uint8_t Wep;
  char v7;
  int em39SetDmValRet;
  uint8_t type4;
  uint8_t Wep2;
  uint32_t Be_flg2;
  uint8_t type5;
  int Total_damage;
  uint8_t Wep3;
  YARARE_INFO *pDamageYarare;

  if ( em39->hp_324 <= 0 )
  {
LABEL_19:
    if ( !em39->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_20;
  }
  if ( !em39->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !em39->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &em39->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( em39->Fire_timer_CAC > 0.0 )
            goto LABEL_19;
          if ( (em39->Be_flg_408 & 0x100) != 0 )
            return;
          em39->Fire_timer_CAC = 120.0;
          em39->Fire_timer_CAC = 1.0 - pG->deltaTime_70 + 120.0;
          type2 = em39->type_101;
          if ( type2 == 2 || type2 == 3 )
          {
            v3 = 0x64;
            LifeDownSet2(em39, 0x64, 0, 0);
            em39->Appear_damage_A86 += 0x64;
          }
          else
          {
            v3 = 0xC8;
            LifeDownSet2(em39, 0xC8, 0, 1u);
            em39->Appear_damage_A86 += 0xC8;
          }
          em39->Total_damage_AA0 += v3;
          em39->Flash_damage_AA4 += v3;
          if ( em39->hp_324 <= 0 )
            goto LABEL_12;
          Be_flg = em39->Be_flg_408;
          if ( (Be_flg & 8) != 0 )
            return;
          type3 = em39->type_101;
          if ( type3 != 2 && type3 != 3 )
            goto LABEL_47;
          em39->Total_damage_AA0 = 0;
          if ( (Be_flg & 0x1000) == 0 )
            goto LABEL_60;
LABEL_18:
          *(uint32_t *)&em39->r_no_0_FC = 0x102;
          break;
        default:
          goto LABEL_19;
      }
      return;
    }
    goto LABEL_19;
  }
LABEL_20:
  Wep = em39->m_DmgInfo_328.m_Wep_6;
  *(uint16_t *)&em39->m_DmgInfo_328.m_Flag_4 = 0x100;
  if ( Wep == 0x10 )
    em39->m_DmgInfo_328.m_Timer_5 = 0x11;
  pDamageYarare = em39->m_DmgInfo_328.m_pDamageYarare_18;
  if ( em39GuardCk(em39) )
  {
    if ( v7 != 0x19 && v7 != 0x1F && v7 != 0x20 )
    {
      EmDmBloodSet2(em39, 0x2Fu, 0x2Du, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 0x4Cu, &em39->pos_94, em39->id_100, 0, em39);
    }
  }
  else
  {
    em39SetDmValRet = em39SetDmVal(em39);
    type4 = em39->type_101;
    if ( type4 == 2 || type4 == 3 )
      LifeDownSet2(em39, em39SetDmValRet, 0, 0);
    else
      LifeDownSet2(em39, em39SetDmValRet, 0, 1u);
    em39->Appear_damage_A86 += em39SetDmValRet;
    em39BloodSet(em39);
    Wep2 = em39->m_DmgInfo_328.m_Wep_6;
    if ( Wep2 != 0x19 && (Wep2 <= 0x1Eu || Wep2 > 0x20u) )
      SndCall(8u, 0xDu, &em39->pos_94, em39->id_100, 0, em39);
    if ( em39->hp_324 <= 0 )
    {
LABEL_12:
      EmSetDie(em39);
      EmSetDieCnt(em39);
      if ( pG->curRoomId_4FAC != ROOM_R31C )
        *(uint32_t *)&em39->r_no_0_FC = 0x103;
    }
    else
    {
      Be_flg2 = em39->Be_flg_408;
      if ( (Be_flg2 & 0x100) == 0 )
      {
        em39->Total_damage_AA0 += em39SetDmValRet;
        em39->Flash_damage_AA4 += em39SetDmValRet;
        type5 = em39->type_101;
        Total_damage = em39->Total_damage_AA0;
        if ( type5 == 2 || type5 == 3 )
        {
          if ( pDamageYarare->parts_no_26 == 5 )
          {
            em39->Total_damage_AA0 = 0;
            if ( (Be_flg2 & 0x10000) != 0 )
              *(uint32_t *)&em39->r_no_0_FC = 0x502;
            else
              *(uint32_t *)&em39->r_no_0_FC = 0x302;
          }
          else if ( (Be_flg2 & 0x1000) == 0 && Total_damage > 0xC8 )
          {
            em39->Total_damage_AA0 = 0;
LABEL_60:
            *(uint32_t *)&em39->r_no_0_FC = 0x402;
          }
        }
        else
        {
          Wep3 = em39->m_DmgInfo_328.m_Wep_6;
          if ( Wep3 != 0x19 && Wep3 != 0x1F && Wep3 != 0x20 && (Be_flg2 & 8) == 0 )
          {
            switch ( Wep3 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
              case 7:
              case 8:
              case 0xB:
              case 0xC:
              case 0x11:
              case 0x14:
              case 0x15:
              case 0x1B:
              case 0x1D:
              case 0x21:
              case 0x26:
              case 0x27:
              case 0x2B:
                if ( pDamageYarare->parts_no_26 == 5 )
                  goto LABEL_18;
                if ( Total_damage <= 0xC8 )
                  return;
                em39->Total_damage_AA0 = 0;
                break;
              case 5:
              case 6:
              case 9:
              case 0xA:
              case 0xF:
              case 0x13:
              case 0x28:
              case 0x29:
              case 0x2C:
              case 0x2D:
                if ( pDamageYarare->parts_no_26 != 5 )
                  break;
                *(uint32_t *)&em39->r_no_0_FC = 0x102;
                return;
              case 0xE:
                return;
              case 0x10:
              case 0x1A:
                if ( pDamageYarare->parts_no_26 != 5 )
                  break;
                *(uint32_t *)&em39->r_no_0_FC = 0x102;
                return;
              case 0x17:
              case 0x2A:
                goto LABEL_18;
              default:
                *(uint32_t *)&em39->r_no_0_FC = 0x202;
                return;
            }
LABEL_47:
            *(uint32_t *)&em39->r_no_0_FC = 2;
          }
        }
      }
    }
  }
}
// 1483B1: variable 'v7' is possibly undefined

//======================================================================
// em39_R0_Init
// FO: 0x00147A60 | RVA: 0x00148660 | VA: 0x00548660 | address: VERIFIED
// 1.1.0 FO: 0x00147B20 | RVA: 0x00148720 | VA: 0x00548720 | code: same
// called by: nobody found
//======================================================================
void em39_R0_Init(cEm39 *pEm)
{
  uint32_t *pFile;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  uint32_t *pFile2;
  cObj12 *obj12;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  cModelInfo *modelInfo7;
  cModelInfo *modelInfo8;
  cModelInfo *modelInfo9;
  uint8_t type2;
  uint32_t *pFile3;
  cEmWep *emWep;
  uint8_t type3;
  uint32_t *pFile4;
  cEmWep *emWep2;
  uint8_t type4;
  uint32_t *pFile5;
  cEmWep *emWep3;
  ATTACH_CAMERA *attachCamera;
  uint8_t type5;
  uint32_t *pFile6;
  GLOBAL_WK *game;
  Vec vec2;
  Vec vec3;
  Vec pAng;
  Vec pPos;

  Em39_Flash_Count = 0.0;
  Em39_Flash_Flag = 0;
  if ( pEm->type_101 == 2 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1A)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1D)) )
      goto LABEL_4;
    modelInfo6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10));
    if ( modelInfo6 )
      cModel::addModel(pEm, modelInfo6);
    modelInfo7 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1E));
    if ( modelInfo7 )
      cModel::addModel(pEm, modelInfo7);
    modelInfo8 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1B)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1F));
    if ( modelInfo8 )
      cModel::addModel(pEm, modelInfo8);
    modelInfo9 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x1C)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x20));
    if ( modelInfo9 )
      cModel::addModel(pEm, modelInfo9);
LABEL_26:
    modelInfo5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10));
    pEm->pModKnife_A74 = modelInfo5;
    goto LABEL_27;
  }
  pFile = pEm->pFile_380;
  if ( pEm->type_101 != 3 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pFile + pFile[0x15]),
            (uint32_t)pFile + pFile[0x17]) )
    {
LABEL_4:
      cLog::err_nullsubver(0, 0, "em39() ModelInit failed.");
      pEm->r_no_0_FC = 0xFF;
      return;
    }
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10));
    if ( modelInfo )
      cModel::addModel(pEm, modelInfo);
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x18));
    if ( modelInfo2 )
      cModel::addModel(pEm, modelInfo2);
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x12));
    if ( modelInfo3 )
      cModel::addModel(pEm, modelInfo3);
    pFile2 = pEm->pFile_380;
    vec2.x = 0.0;
    vec2.y = 146.0;
    vec2.z = 22.6;
    vec3.x = 0.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    obj12 = SetObj12((cModelData *)((char *)pFile2 + pFile2[0x16]), (uint32_t)pFile2 + pFile2[0x19], &vec2, &vec3);
    pEm->pCap_A7C = obj12;
    if ( obj12 )
      cObj12::setParent(obj12, pEm, 4u, 1u);
    goto LABEL_26;
  }
  if ( !cModel::modelInit(
          pEm,
          (cModelData *)((char *)pFile + pFile[0x132]),
          (uint32_t)pFile + pFile[0x135]) )
    goto LABEL_4;
  modelInfo4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x133)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x138));
  if ( modelInfo4 )
    cModel::addModel(pEm, modelInfo4);
  modelInfo5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x134)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x139));
LABEL_27:
  if ( modelInfo5 )
    cModel::addModel(pEm, modelInfo5);
  pEm->Hand_type_A78 = 0xFF;
  em39HandSet(pEm, 1);
  pEm->be_flag_4 |= 0x1000000u;
  pEm->pKnife_988 = 0;
  type2 = pEm->type_101;
  if ( type2 != 2 && type2 != 3 )
  {
    pFile3 = pEm->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep = SetWeapon((cModelData *)((char *)pFile3 + pFile3[0x26]), (uint32_t)pFile3 + pFile3[0x25], &pPos, &pAng, 0);
    pEm->pKnife_988 = emWep;
    if ( emWep )
    {
      cEmWep::setParent(emWep, pEm, 0xAu, 0);
      MotionSetCore(
        pEm->pKnife_988,
        &pEm->pKnife_988->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
  }
  pEm->pMachineGun_98C = 0;
  type3 = pEm->type_101;
  if ( type3 != 2 && type3 != 3 )
  {
    pFile4 = pEm->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep2 = SetWeapon((cModelData *)((char *)pFile4 + pFile4[0x2C]), (uint32_t)pFile4 + pFile4[0x2B], &pPos, &pAng, 0);
    pEm->pMachineGun_98C = emWep2;
    if ( emWep2 )
    {
      cEmWep::setParent(emWep2, pEm, 0xAu, 0);
      cEmWep::setTransMode(pEm->pMachineGun_98C, 0);
    }
  }
  pEm->pBow_990 = 0;
  type4 = pEm->type_101;
  if ( type4 != 2 && type4 != 3 )
  {
    pFile5 = pEm->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep3 = SetWeapon((cModelData *)((char *)pFile5 + pFile5[0x32]), (uint32_t)pFile5 + pFile5[0x31], &pPos, &pAng, 0);
    pEm->pBow_990 = emWep3;
    if ( emWep3 )
    {
      cEmWep::setParent(emWep3, pEm, 0x10u, 0);
      cEmWep::setTransMode(pEm->pBow_990, 0);
    }
  }
  pEm->pArrow_994 = 0;
  pEm->pFsdTbl_308 = &Em39_fs_tbl;
  pEm->pXFlip_2AC = (int16_t *)&unk_7F8748;
  attachCamera = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  vec3.x = 0.0;
  vec3.y = 0.0;
  pEm->Motion_1D8.attachCamera_CC = attachCamera;
  vec3.z = 0.0;
  vec2.x = 10000.0;
  vec2.y = 10000.0;
  vec2.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec3, &vec2, 2u);
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 500.0, 400.0, 400.0, 900.0, 1, 0x2000u, 0xAu);
  pEm->State_30C.m_LightFlag_4 |= 1u;
  YarareInit(pEm, 0.0, 0.0, 0.0, 130.0, 100.0, 5, 1u);
  YarareAdd(pEm, pEm->yarareInfo_43C, 0.0, -30.0, 0.0, 200.0, 300.0, 2, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[1], -20.0, -400.0, 0.0, 150.0, 400.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[2], 20.0, -400.0, 0.0, 150.0, 400.0, 0x18, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[3], -300.0, 0.0, 0.0, 100.0, 400.0, 9, 3u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[4], 0.0, 0.0, 0.0, 100.0, 400.0, 0xF, 3u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[5], -20.0, -300.0, 0.0, 170.0, 300.0, 0x13, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[6], 20.0, -300.0, 0.0, 170.0, 300.0, 0x17, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[7], -300.0, 0.0, 0.0, 120.0, 300.0, 8, 3u);
  YarareAdd(pEm, &pEm->yarareInfo_43C[8], 0.0, 0.0, 0.0, 120.0, 300.0, 0xE, 3u);
  type5 = pEm->type_101;
  if ( type5 == 2 || type5 == 3 )
  {
    YarareAdd(pEm, &pEm->yarareInfo_43C[9], 0.0, 0.0, 0.0, 50.0, 60.0, 0x62, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_43C[0xA], 0.0, 0.0, 0.0, 50.0, 60.0, 0x63, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0xB], 200.0, -50.0, 0.0, 450.0, 70.0, 100.0, 0x64, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_43C[0xC], 0.0, 0.0, 0.0, 50.0, 60.0, 0x65, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0xD], -120.0, -30.0, -50.0, 250.0, 60.0, 100.0, 0x66, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0xE], -120.0, -30.0, 0.0, 250.0, 60.0, 50.0, 0x7B, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0xF], -120.0, -30.0, 0.0, 300.0, 60.0, 50.0, 0x7C, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0x10], -120.0, -30.0, 0.0, 300.0, 60.0, 50.0, 0x7D, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0x11], -120.0, -30.0, 0.0, 400.0, 60.0, 50.0, 0x7E, 3u);
    YarareAddCube(pEm, &pEm->yarareInfo_43C[0x12], -120.0, -30.0, 0.0, 250.0, 60.0, 50.0, 0x7F, 3u);
  }
  pFile6 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_parts0_394 = 2;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_parts1_404 = 2;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)pFile6 + pFile6[4], 0x2Fu, ESP_DATALOAD_MULTI_OK);
  pEm->Neck_dir_x_9A0 = 0.0;
  pEm->Be_flg_408 = 0;
  pEm->Neck_dir_y_9A4 = 0.0;
  pEm->Atk_wait_A88 = 0.0;
  pEm->LongAtk_wait_A8C = 300.0;
  pEm->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
  pEm->Route_type_CC1 = 0;
  pEm->Cap_hp_A80 = 0xA;
  pEm->Old_no_CCC = 0xFFFFFFFF;
  pEm->pWk_AD0 = 0;
  pEm->Arm_rno_CC9 = 0;
  pEm->Hide_timer_CA4 = 0.0;
  pEm->Back_atk_wait_CA8 = 450.0;
  pEm->Back_atk_wait_CA8 = 1.0 - pG->deltaTime_70 + 450.0;
  pEm->Appear_damage_A86 = 0;
  pEm->Fire_timer_CAC = 0.0;
  pEm->Flash_damage_AA4 = 0;
  pEm->Locate_CD0 = 0;
  pEm->Arm_se_wait_CB4 = 29.0;
  game = pG;
  pEm->Arm_se_wait_CB4 = 1.0 - pG->deltaTime_70 + 29.0;
  pEm->SuperDashWait_A90 = 450.0;
  pEm->SuperDashWait_A90 = 1.0 - game->deltaTime_70 + 450.0;
  pEm->pDoor_AD4 = 0;
  pEm->No_adj_timer_AAC = 0.0;
  pEm->EffKindId_CD2 = EspPullCoreKind();
  pEm->EffKindIdArrow_CD3 = EspPullCoreKind();
  if ( (uint8_t)(pEm->type_101 - 2) > 1u )
  {
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    if ( pEm->set_395 == 1 || pEm->set_395 == 4 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x73)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x74)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  }
  else
  {
    cEm::setStatus(pEm, EM_STATUS_ACTIVE);
    switch ( pEm->set_395 )
    {
      case 1:
        goto LABEL_52;
      case 2:
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        break;
      case 3:
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        break;
      case 5:
      case 6:
        *(uint32_t *)&pEm->r_no_0_FC = 0x2F01;
        break;
      default:
        if ( pG->curRoomId_4FAC == ROOM_R51C && pEm->type_101 == 3 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x3001;
        else
LABEL_52:
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        break;
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF6)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  }
  MotionMove(pEm, 0);
  ((void (__cdecl *)())em39_R1_move_tbl[2 * pEm->r_no_1_FD])();
  em39_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
}

//======================================================================
// em39_R1_Talk1st
// FO: 0x00148AB0 | RVA: 0x001496B0 | VA: 0x005496B0 | address: VERIFIED
// 1.1.0 FO: 0x00148B70 | RVA: 0x00149770 | VA: 0x00549770 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Talk1st(cEm39 *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;

  pEm->Be_flg_408 |= 0x30u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2 )
  {
    pFile = pEm->pFile_380;
    pEm->pos_94.x = 29231.0;
    pEm->pos_94.y = 8658.0;
    pEm->pos_94.z = -10844.0;
    pEm->ang_A0.y = 1.8654079;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xAB]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->be_flag_4 |= 2u;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 0;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    ++pEm->r_no_2_FE;
    goto LABEL_13;
  }
  if ( r_no_2 == 1 )
LABEL_13:
    MotionMove(pEm, 0);
}

//======================================================================
// em39_R1_Talk2nd
// FO: 0x00148BF0 | RVA: 0x001497F0 | VA: 0x005497F0 | address: VERIFIED
// 1.1.0 FO: 0x00148CB0 | RVA: 0x001498B0 | VA: 0x005498B0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Talk2nd(cEm39 *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;

  pEm->Be_flg_408 |= 0x30u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2 )
  {
    pFile = pEm->pFile_380;
    pEm->pos_94.x = -719.0;
    pEm->pos_94.y = 2000.0;
    pEm->pos_94.z = -4022.0;
    pEm->ang_A0.y = -1.9547688;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xAB]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->be_flag_4 |= 2u;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 0;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    ++pEm->r_no_2_FE;
    goto LABEL_13;
  }
  if ( r_no_2 == 1 )
LABEL_13:
    MotionMove(pEm, 0);
}

//======================================================================
// em39_R1_Success
// FO: 0x00148D30 | RVA: 0x00149930 | VA: 0x00549930 | address: VERIFIED
// 1.1.0 FO: 0x00148DF0 | RVA: 0x001499F0 | VA: 0x005499F0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Success(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;

  r_no_2 = em39->r_no_2_FE;
  em39->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_9;
  }
  else
  {
    em39->atari_2B4.m_flag_1A &= 0xFCFFu;
    em39->pos_94.x = 220.09;
    pFile = em39->pFile_380;
    em39->pos_94.y = 12000.0;
    em39->pos_94.z = -9402.4199;
    em39->ang_A0.y = -0.9032079;
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xF2]),
      (uint16_t *)((char *)pFile + pFile[0xF3]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SetPlDamage(em39, (void (__cdecl *)(cPlayer *))plem39_Success);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x43u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 6;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
  {
    em39->Be_flg_408 |= 0x800000u;
    em39->atari_2B4.m_flag_1A |= 0x300u;
    *(uint32_t *)&em39->r_no_0_FC = 0x401;
    em39HandSet(em39, 1);
    return;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em39->atari_2B4.m_flag_1A |= 0x300u;
    em39->Arm_rno_CC9 = 0;
  }
LABEL_9:
  em39HandSet(em39, 1);
}

//======================================================================
// em39_R1_Failure
// FO: 0x00148EC0 | RVA: 0x00149AC0 | VA: 0x00549AC0 | address: VERIFIED
// 1.1.0 FO: 0x00148F80 | RVA: 0x00149B80 | VA: 0x00549B80 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Failure(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;

  r_no_2 = em39->r_no_2_FE;
  em39->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_9;
  }
  else
  {
    em39->atari_2B4.m_flag_1A &= 0xFCFFu;
    em39->pos_94.x = 94.949997;
    pFile = em39->pFile_380;
    em39->pos_94.y = 12000.0;
    em39->pos_94.z = -9417.9199;
    em39->ang_A0.y = -0.89011794;
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xF4]),
      (uint16_t *)((char *)pFile + pFile[0xF5]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    LifeDownSet2(pPL, 0x3E8, 0, 1u);
    SetPlDamage(em39, (void (__cdecl *)(cPlayer *))plem39_Failure);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x44u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 6;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39GetCliffPos(em39) )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x2E01;
      em39HandSet(em39, 1);
      return;
    }
    em39->atari_2B4.m_flag_1A |= 0x300u;
    *(uint32_t *)&em39->r_no_0_FC = 0x401;
  }
LABEL_9:
  em39HandSet(em39, 1);
}

//======================================================================
// em39_R1_Wait
// FO: 0x00149060 | RVA: 0x00149C60 | VA: 0x00549C60 | address: VERIFIED
// 1.1.0 FO: 0x00149120 | RVA: 0x00149D20 | VA: 0x00549D20 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Wait(cEm39 *pEm)
{
  uint8_t type2;
  cEmWep *pKnife;
  cEmWep *pKnife2;
  uint8_t set;
  uint8_t type3;
  float start_seq_frame;
  float a1a;

  pEm->Be_flg_408 |= 0x30u;
  type2 = pEm->type_101;
  if ( type2 != 2 && type2 != 3 && !pEm->r_no_2_FE )
    pEm->r_no_2_FE = 2;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->be_flag_4 |= 2u;
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF6)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF7)),
        3u,
        (MOTION_FLAGS_mb)1u,
        10.0,
        0);
      pKnife = pEm->pKnife_988;
      pEm->Arm_rno_CC9 = 8;
      if ( pKnife )
        MotionSetCore(
          pKnife,
          &pKnife->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      ++pEm->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      a1a = Muku(&pEm->pos_94, &pEm->Go_pos_880, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1a;
      pEm->ang_A0.y = LIMIT_ANGLE(a1a);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      goto LABEL_37;
    case 2:
      start_seq_frame = 0.0;
      if ( (uint8_t)(type2 - 2) > 1u )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x73)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x74)),
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      }
      else
      {
        pEm->Arm_rno_CC9 = 0;
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD6)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          start_seq_frame,
          0);
      }
      pEm->be_flag_4 |= 2u;
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      pKnife2 = pEm->pKnife_988;
      pEm->Arm_rno_CC9 = 8;
      if ( pKnife2 )
        MotionSetCore(
          pKnife2,
          &pKnife2->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      ++pEm->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      MotionMove(pEm, 0);
      if ( pG->playerHpCur_4FB4 <= 0 || pEm->hp_324 <= 0 )
        goto LABEL_37;
      if ( pG->curRoomId_4FAC == ROOM_R51C && pEm->type_101 == 3 )
      {
        set = pEm->set_395;
        if ( (set == 5 || set == 6) && !pEm->flag_3D0 )
          return;
      }
      if ( pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5 )
      {
        if ( em39JumpUpCk3(pEm) )
          return;
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      }
      else
      {
        if ( pEm->l_pl_378 > 25000000.0 )
          pEm->Atk_wait_A88 = 0.0;
        if ( !FixedFrame::operator bool(&pEm->Atk_wait_A88) )
        {
          if ( em39JumpUpCk3(pEm) )
            return;
          if ( pEm->Go_rot_860 <= 2.35619455575943 )
          {
            if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
              *(uint32_t *)&pEm->r_no_0_FC = 0x901;
            else
              *(uint32_t *)&pEm->r_no_0_FC = 0x801;
          }
          else
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
          }
        }
      }
LABEL_37:
      if ( !em39LockCk(pEm) )
        goto LABEL_48;
      pEm->Lock_timer_A98 = pG->deltaTime_70 + pEm->Lock_timer_A98;
      if ( pEm->Lock_timer_A98 <= 10.0 )
        goto LABEL_49;
      type3 = pEm->type_101;
      if ( type3 == 2 || type3 == 3 )
      {
        if ( em39SlantCk2(pEm) )
          return;
LABEL_48:
        pEm->Lock_timer_A98 = 0.0;
      }
      else if ( pEm->Escape_wait_A9C <= 0.0 || em39HeadLockCk(pEm) )
      {
        if ( !em39SlantCk(pEm) )
        {
          if ( pEm->l_pl_378 >= 25000000.0 )
            *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
        }
        return;
      }
LABEL_49:
      if ( (pEm->Be_flg_408 & 0x20000) != 0 )
      {
        pEm->Locate_CD0 = 5;
        *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
      }
      else if ( pEm->Goto_mode_ACC )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
      }
      return;
    default:
      goto LABEL_37;
  }
}

//======================================================================
// em39_R1_Sit
// FO: 0x00149550 | RVA: 0x0014A150 | VA: 0x0054A150 | address: VERIFIED
// 1.1.0 FO: 0x00149610 | RVA: 0x0014A210 | VA: 0x0054A210 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Sit(cEm39 *pEm)
{
  EMINFO_WK *pWk;
  double Pos_x;
  double Pos_z;
  EMINFO_WK *pWk2;
  double Pos_x2;
  double Pos_z2;
  double v8;
  double deltaTime;
  int v10;
  int v11;
  float a4;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_36;
  }
  else
  {
    pEm->TmpU32_418 = 0;
    if ( pEm->r_no_3_FF )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3B)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      em39SitChg(pEm);
      pWk = pEm->pWk_AD0;
      if ( pWk
        && (Pos_x = pEm->pos_94.x - pWk->Pos_4.x,
            Pos_z = pEm->pos_94.z - pWk->Pos_4.z,
            a1a = Pos_z * Pos_z + Pos_x * Pos_x,
            a1a > 90000.0) )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x62)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x63)),
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        pEm->TmpU32_418 = 1;
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3B)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      }
    }
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
  pWk2 = pEm->pWk_AD0;
  if ( pWk2 )
  {
    Pos_x2 = pEm->pos_94.x - pWk2->Pos_4.x;
    Pos_z2 = pEm->pos_94.z - pWk2->Pos_4.z;
    a1b = Pos_z2 * Pos_z2 + Pos_x2 * Pos_x2;
    if ( a1b >= 22500.0 )
    {
      a1d = Muku(&pEm->pos_94, &pWk2->Pos_4, pEm->ang_A0.y, 0.78539819) + pEm->ang_A0.y;
      v8 = a1d;
    }
    else
    {
      if ( pEm->TmpU32_418 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3B)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        pEm->TmpU32_418 = 0;
      }
      pEm->pos_94 = pEm->pWk_AD0->Pos_4;
      a1c = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      v8 = a1c;
    }
    pEm->ang_A0.y = v8;
    a4 = v8;
    pEm->ang_A0.y = LIMIT_ANGLE(a4);
  }
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( em39ExitCk(pEm) || (pEm->Be_flg_408 & 0x2000) != 0 )
    {
      if ( em39AreaMoveCk(pEm) )
        goto LABEL_36;
      pEm->Hide_timer_CA4 = 200.0;
      deltaTime = pG->deltaTime_70;
      goto LABEL_35;
    }
    if ( pEm->l_pl_378 < 25000000.0 )
    {
      if ( em39AreaMoveCk(pEm) )
        goto LABEL_36;
      pEm->Hide_timer_CA4 = 200.0;
      deltaTime = pG->deltaTime_70;
LABEL_35:
      pEm->Hide_timer_CA4 = 1.0 - deltaTime + 200.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
      goto LABEL_36;
    }
    if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
    {
      pEm->Atk_wait_A88 = 30.0;
      pEm->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    if ( pEm->Atk_wait_A88 <= 0.0 )
    {
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      v10 = Rnd() % 3;
      v11 = v10 - 1;
      if ( v10 == 1 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
      }
      else if ( v11 == 1 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x2101;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x2401;
      }
    }
  }
LABEL_36:
  if ( (pEm->Be_flg_408 & 0x20000) != 0 )
  {
    pEm->Locate_CD0 = 5;
    *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
  }
}

//======================================================================
// em39_R1_SitDown
// FO: 0x001499A0 | RVA: 0x0014A5A0 | VA: 0x0054A5A0 | address: VERIFIED
// 1.1.0 FO: 0x00149A60 | RVA: 0x0014A660 | VA: 0x0054A660 | code: same
// called by: nobody found
//======================================================================
void em39_R1_SitDown(cEm39 *pEm)
{
  uint32_t *pFile;
  int v3;
  int v4;
  int v5;
  float a1a;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->Wep_type_CC0 == 3 )
    {
      v3 = pFile[0x8F];
      v4 = pFile[0x8E];
    }
    else
    {
      v3 = pFile[0xD2];
      v4 = pFile[0xD1];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v3),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Appear_damage_A86 <= 0x190 )
    {
      v5 = Rnd() % 0x2D;
      a1a = (float)(v5 + 0x5A);
      pEm->Atk_wait_A88 = a1a;
      if ( v5 + 0x5A > 1 )
        pEm->Atk_wait_A88 = a1a + 1.0 - pG->deltaTime_70;
      *(uint32_t *)&pEm->r_no_0_FC = 0x501;
    }
    else if ( !em39AreaMoveCk(pEm) )
    {
      pEm->Hide_timer_CA4 = 200.0;
      pEm->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Threat
// FO: 0x00149B30 | RVA: 0x0014A730 | VA: 0x0054A730 | address: VERIFIED
// 1.1.0 FO: 0x00149BF0 | RVA: 0x0014A7F0 | VA: 0x0054A7F0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Threat(cEm39 *pEm)
{
  uint8_t type2;
  float a1a;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6C)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->Arm_rno_CC9 = 0;
    ++pEm->r_no_2_FE;
  }
  a1a = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1a;
  pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->r_no_3_FF && Rnd() % 0xA > 3 )
    {
      if ( Rnd() % 0xA < 5 || pEm->l_pl_378 <= 25000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x1002301;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1001D01;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    }
  }
  else if ( em39LockCk(pEm) )
  {
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 && pEm->r_no_3_FF < 4u && (Rnd() % 0xA < 7 || !em39JumpUpCk3(pEm)) )
    {
      if ( pEm->l_pl_378 >= 25000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    }
  }
LABEL_22:
  if ( pEm->Goto_mode_ACC )
    *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
}

//======================================================================
// em39_R1_Escape
// FO: 0x00149D40 | RVA: 0x0014A940 | VA: 0x0054A940 | address: VERIFIED
// 1.1.0 FO: 0x00149E00 | RVA: 0x0014AA00 | VA: 0x0054AA00 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Escape(cEm39 *em39)
{
  double v1;
  int v2;
  int v3;
  int v4;
  uint32_t *pFile;
  int v6;
  int v7;
  uint8_t type2;
  float v9;
  float v10;
  Vec src;
  Vec dst;

  v1 = 0.0;
  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(em39->mat_C, &src, &src);
    PSMTXMultVec(em39->mat_C, &dst, &dst);
    v2 = cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) != 0;
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(em39->mat_C, &src, &src);
    PSMTXMultVec(em39->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v2 |= 2u;
    src.x = 0.0;
    src.y = 1500.0;
    dst.y = 1500.0;
    src.z = 0.0;
    dst.x = 0.0;
    dst.z = -2000.0;
    PSMTXMultVec(em39->mat_C, &src, &src);
    PSMTXMultVec(em39->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v2 |= 4u;
    v3 = Rnd() & 3;
    switch ( v2 )
    {
      case 0:
        if ( v3 == 3 )
          goto LABEL_14;
        break;
      case 1:
        v3 = 0;
        break;
      case 2:
        v3 = 1;
        break;
      case 3:
        v3 = 2;
        break;
      default:
        v3 = 3;
LABEL_14:
        if ( em39->l_pl_378 < 16000000.0 )
          v3 = Rnd() % 3;
        break;
    }
    v4 = v3 - 1;
    pFile = em39->pFile_380;
    if ( v4 )
    {
      v6 = v4 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          MotionSetCore(
            em39,
            &em39->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x4C]),
            (uint16_t *)((char *)pFile + pFile[0x4D]),
            3u,
            (MOTION_FLAGS_mb)1u,
            8.0,
            0);
          EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xFu, ESP_CORE_FLAG_NONE, 0, em39, 0);
        }
        else
        {
          MotionSetCore(
            em39,
            &em39->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x44]),
            (uint16_t *)((char *)pFile + pFile[0x45]),
            3u,
            (MOTION_FLAGS_mb)1u,
            5.0,
            0);
          EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xDu, ESP_CORE_FLAG_NONE, 0, em39, 0);
        }
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x42]),
          (uint16_t *)((char *)pFile + pFile[0x43]),
          3u,
          (MOTION_FLAGS_mb)1u,
          3.0,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x14u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x46]),
        (uint16_t *)((char *)pFile + pFile[0x47]),
        3u,
        (MOTION_FLAGS_mb)1u,
        5.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xEu, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    em39->m_DmgInfo_328.m_Timer_5 = 0x1E;
    em39->Timer_40C = 30.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++em39->r_no_3_FF;
    v7 = Rnd() % 0x96;
    v9 = (float)(v7 + 0x96);
    em39->Escape_wait_A9C = v9;
    if ( v7 + 0x96 > 1 )
      em39->Escape_wait_A9C = v9 + 1.0 - pG->deltaTime_70;
    ++em39->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < em39->Timer_40C )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    v10 = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.39269909) + em39->ang_A0.y;
    em39->ang_A0.y = v10;
    em39->ang_A0.y = LIMIT_ANGLE(v10);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
    {
LABEL_30:
      *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_44;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( em39LockCk(em39) )
    {
      type2 = em39->type_101;
      if ( type2 != 2 && type2 != 3 && em39->r_no_3_FF < 4u )
      {
        if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(em39) )
          em39->r_no_2_FE = 0;
        return;
      }
    }
  }
  else
  {
    em39->Be_flg_408 |= 0x100u;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
      goto LABEL_30;
    if ( em39->Atk_wait_A88 > 0.0 )
    {
LABEL_44:
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      return;
    }
    if ( (Rnd() % 0xA < 5 || !em39AtkRtnCk(em39)) && !em39SlantCk(em39) )
    {
      if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        *(uint32_t *)&em39->r_no_0_FC = 0x801;
      else
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_Backjump
// FO: 0x0014A3E0 | RVA: 0x0014AFE0 | VA: 0x0054AFE0 | address: VERIFIED
// 1.1.0 FO: 0x0014A4A0 | RVA: 0x0014B0A0 | VA: 0x0054B0A0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Backjump(cEm39 *em39)
{
  uint8_t r_no_3;
  GLOBAL_WK *game;
  uint8_t type2;
  uint8_t *p_dynamicDifficultyLevel;
  int r_no_32;
  uint8_t type3;
  uint8_t type4;
  uint8_t type5;
  float a1a;
  float a1b;

  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    r_no_3 = em39->r_no_3_FF;
    if ( r_no_3 == 3 || r_no_3 == 4 )
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x75)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x76)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x29u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x42)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x43)),
        3u,
        (MOTION_FLAGS_mb)1u,
        3.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x14u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    em39->Arm_rno_CC9 = 0;
    em39->m_DmgInfo_328.m_Timer_5 = 0x1E;
    em39->Timer_40C = 10.0;
    game = pG;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    type2 = em39->type_101;
    if ( type2 == 2 || type2 == 3 )
    {
      em39->Dash_wait_AA8 = 60.0;
      em39->Dash_wait_AA8 = 1.0 - game->deltaTime_70 + 60.0;
      p_dynamicDifficultyLevel = &pG->dynamicDifficultyLevel_4F98;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Dash_wait_AA8 = 150.0;
        em39->Dash_wait_AA8 = 1.0 - game->deltaTime_70 + 150.0;
      }
      if ( *p_dynamicDifficultyLevel < 4u )
      {
        em39->Dash_wait_AA8 = 120.0;
        em39->Dash_wait_AA8 = 1.0 - game->deltaTime_70 + 120.0;
      }
      if ( *p_dynamicDifficultyLevel > 6u )
      {
        em39->Dash_wait_AA8 = 30.0;
        em39->Dash_wait_AA8 = 1.0 - game->deltaTime_70 + 30.0;
      }
      if ( *p_dynamicDifficultyLevel >= 0xAu )
        em39->Dash_wait_AA8 = 0.0;
    }
    ++em39->r_no_2_FE;
  }
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    a1a = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = a1a;
    em39->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->r_no_3_FF == 3 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1E01;
      return;
    }
    if ( em39->Go_rot_860 > 2.35619455575943 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_49;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( em39JumpUpCk3(em39) )
      return;
    r_no_32 = em39->r_no_3_FF;
    if ( (uint8_t)r_no_32 == 1 )
    {
      type3 = em39->type_101;
      if ( type3 != 2 && type3 != 3 )
        goto LABEL_33;
      if ( em39AtkRtnCk(em39) )
        return;
      if ( em39->l_pl_378 <= 36000000.0 )
      {
LABEL_33:
        *(uint32_t *)&em39->r_no_0_FC = 0x4000E01;
        return;
      }
      goto LABEL_49;
    }
    if ( (uint8_t)r_no_32 == 2 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x3000E01;
      return;
    }
    if ( em39LockCk(em39) )
    {
      type4 = em39->type_101;
      if ( type4 != 2 && type4 != 3 && !em39->r_no_3_FF )
      {
        Rnd();
        if ( em39->l_pl_378 >= 25000000.0 )
          *(uint32_t *)&em39->r_no_0_FC = 0xD01;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0xF01;
        return;
      }
    }
  }
  else
  {
    em39->Be_flg_408 |= 0x100u;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && em39->r_no_3_FF == 4 )
  {
    type5 = em39->type_101;
    if ( type5 == 2 || type5 == 3 )
    {
      if ( em39AtkRtnCk(em39) )
        return;
      goto LABEL_49;
    }
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 && !em39->r_no_3_FF )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      return;
    }
    if ( FixedFrame::operator bool(&em39->Atk_wait_A88) )
    {
LABEL_49:
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      return;
    }
    if ( Rnd() % 0xA >= 5
      && (em39->Be_flg_408 & 1) != 0
      && em39->l_pl_378 < 100000000.0
      && em39->l_pl_378 > 36000000.0
      && em39->Pl_rot_850 < 0.52359879
      && (a1b = em39->pos_94.y - pPL->pos_94.y, fabsf(a1b) < 2000.0) )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1D01;
    }
    else if ( !em39SlantCk(em39) )
    {
      if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        *(uint32_t *)&em39->r_no_0_FC = 0x801;
      else
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_SuperDash
// FO: 0x0014A9C0 | RVA: 0x0014B5C0 | VA: 0x0054B5C0 | address: VERIFIED
// 1.1.0 FO: 0x0014AA80 | RVA: 0x0014B680 | VA: 0x0054B680 | code: same
// called by: nobody found
//======================================================================
void em39_R1_SuperDash(cEm39 *em39)
{
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  float v3;
  float v4;
  float v5;
  Vec b;

  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD9)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDA)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xCu, ESP_CORE_FLAG_NONE, 0, em39, 0);
    em39->TmpU32_418 = 0;
    v3 = GetDistance3(&em39->pos_94, &pPL->pos_94) - 6000.0;
    em39->TmpF_420 = v3 * 0.25;
    em39->SuperDashWait_A90 = 600.0;
    game = pG;
    em39->SuperDashWait_A90 = 1.0 - pG->deltaTime_70 + 600.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      em39->SuperDashWait_A90 = 900.0;
      em39->SuperDashWait_A90 = 1.0 - game->deltaTime_70 + 900.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      em39->SuperDashWait_A90 = 450.0;
      em39->SuperDashWait_A90 = 1.0 - game->deltaTime_70 + 450.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em39->SuperDashWait_A90 = 360.0;
      em39->SuperDashWait_A90 = 1.0 - game->deltaTime_70 + 360.0;
    }
    em39->Arm_rno_CC9 = 8;
    ++em39->r_no_2_FE;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v4 = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.39269909) + em39->ang_A0.y;
    em39->ang_A0.y = v4;
    em39->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( !em39->TmpU32_418 )
    {
      em39->TmpU32_418 = 1;
      v5 = GetDistance3(&em39->pos_94, &pPL->pos_94) - 6000.0;
      em39->TmpF_420 = v5 * 0.25;
    }
    b.x = 0.0;
    b.y = 0.0;
    b.z = em39->TmpF_420;
    PSMTXMultVecSR(em39->mat_C, &b, &b);
    PSVECAdd(&em39->pos_94, &b, &em39->pos_94);
  }
  if ( MotionMove(em39, 0) || (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !em39AtkRtnCk(em39) )
    *(uint32_t *)&em39->r_no_0_FC = 0x20401;
}

//======================================================================
// em39_R1_JumpDown
// FO: 0x0014AD00 | RVA: 0x0014B900 | VA: 0x0054B900 | address: VERIFIED
// 1.1.0 FO: 0x0014ADC0 | RVA: 0x0014B9C0 | VA: 0x0054B9C0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_JumpDown(cEm39 *em39)
{
  uint8_t r_no_2;
  uint32_t *pFile;
  cEmWep *pArrow;
  uint32_t motionMoveRet;
  float x;
  float z;
  uint8_t Wep_type;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  float start_seq_frame;
  float v13;
  float Floor;
  Vec vec2;

  cEm::setStatus(em39, EM_STATUS_IK_OFF);
  r_no_2 = em39->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pFile = em39->pFile_380;
      start_seq_frame = 0.0;
      if ( em39->r_no_3_FF )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x52]),
          (uint16_t *)((char *)pFile + pFile[0x53]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x12u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x50]),
          (uint16_t *)((char *)pFile + pFile[0x51]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x11u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      em39->be_flag_4 |= 2u;
      em39->atari_2B4.m_flag_1A &= 0xFCFFu;
      pArrow = em39->pArrow_994;
      em39->Be_flg_408 &= ~0x8000u;
      if ( pArrow )
      {
        cEmWep::setFall(pArrow, 0, 0, 20.0);
        em39->pArrow_994 = 0;
      }
      ++em39->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      em39->Be_flg_408 |= 0x1000000u;
      v13 = Muku2(em39->ang_A0.y, em39->Target_dir_ABC, 0.39269909) + em39->ang_A0.y;
      em39->ang_A0.y = v13;
      em39->ang_A0.y = LIMIT_ANGLE(v13);
      em39->m_DmgInfo_328.m_Timer_5 = 2;
      motionMoveRet = MotionMove(em39, 0);
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0
        && (x = em39->pos_94.x,
            z = em39->pos_94.z,
            vec2.y = em39->pos_old_110.y,
            vec2.x = x,
            vec2.z = z,
            Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0),
            Floor > (double)em39->pos_94.y) )
      {
        em39->pos_94.y = Floor;
        em39->atari_2B4.m_flag_1A |= 0x300u;
        Wep_type = em39->Wep_type_CC0;
        if ( Wep_type == 3 || Wep_type == 4 )
        {
          pMachineGun = em39->pMachineGun_98C;
          em39->Wep_type_CC0 = 0;
          if ( pMachineGun )
            cEmWep::setTransMode(pMachineGun, 0);
          pKnife = em39->pKnife_988;
          if ( pKnife )
            cEmWep::setTransMode(pKnife, 0);
          pBow = em39->pBow_990;
          if ( pBow )
            cEmWep::setTransMode(pBow, 0);
          pModKnife = em39->pModKnife_A74;
          if ( pModKnife )
            pModKnife->be_flag_4 |= 8u;
        }
        SndCall(8u, 0xEu, &em39->pos_94, em39->id_100, 0, em39);
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x54)),
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x55)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x13u, ESP_CORE_FLAG_NONE, 0, em39, 0);
        MotionMove(em39, 0);
        em39->r_no_2_FE = 2;
      }
      else if ( motionMoveRet )
      {
        ++em39->r_no_2_FE;
      }
      goto LABEL_31;
    case 2:
      em39->r_no_2_FE = r_no_2 + 1;
      goto LABEL_24;
    case 3:
LABEL_24:
      if ( !MotionMove(em39, 0) )
        goto LABEL_31;
      if ( em39->pos_94.y < -4000.0 )
      {
        em39->Hide_timer_CA4 = 200.0;
        em39->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
LABEL_33:
        *(uint32_t *)&em39->r_no_0_FC = 0x2601;
        return;
      }
      if ( !em39GotoCk(em39) )
      {
        *(uint32_t *)&em39->r_no_0_FC = FixedFrame::operator bool(&em39->Dash_wait_AA8) ? 0x801 : 0x901;
LABEL_31:
        if ( (em39->Be_flg_408 & 0x20000) != 0 )
        {
          em39->Locate_CD0 = 5;
          goto LABEL_33;
        }
      }
      return;
    default:
      goto LABEL_31;
  }
}

//======================================================================
// em39_R1_JumpUp
// FO: 0x0014B190 | RVA: 0x0014BD90 | VA: 0x0054BD90 | address: VERIFIED
// 1.1.0 FO: 0x0014B250 | RVA: 0x0014BE50 | VA: 0x0054BE50 | code: same
// called by: nobody found
//======================================================================
void em39_R1_JumpUp(cEm39 *em39)
{
  float v1;
  float scale;
  Vec b;
  float m[3][4];

  em39->Be_flg_408 |= 0x100u;
  cEm::setStatus(em39, EM_STATUS_IK_OFF);
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PSMTXRotRad(m, 0x79, em39->Target_dir_ABC);
    TransMatrix(m, &em39->pos_94);
    b.x = 0.0;
    b.y = 3200.0;
    b.z = 2530.0;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&em39->Target_pos_AB0, &b, &em39->TmpV_424);
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x4E)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x4F)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x10u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    em39->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++em39->r_no_2_FE;
  }
  v1 = Muku2(em39->ang_A0.y, em39->Target_dir_ABC, 0.39269909) + em39->ang_A0.y;
  em39->ang_A0.y = v1;
  em39->ang_A0.y = LIMIT_ANGLE(v1);
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&em39->TmpV_424, &b, scale);
    PSVECAdd(&em39->pos_94, &b, &em39->pos_94);
    PSVECSubtract(&em39->TmpV_424, &b, &em39->TmpV_424);
    em39->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(em39, 0) )
  {
    em39->atari_2B4.m_flag_1A |= 0x300u;
    if ( em39->Goto_mode_ACC )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xA01;
    }
    else if ( em39->Dash_wait_AA8 > 0.0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x801;
    }
    else
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_JumpUp2
// FO: 0x0014B450 | RVA: 0x0014C050 | VA: 0x0054C050 | address: VERIFIED
// 1.1.0 FO: 0x0014B510 | RVA: 0x0014C110 | VA: 0x0054C110 | code: same
// called by: nobody found
//======================================================================
void em39_R1_JumpUp2(cEm39 *pEm)
{
  double limitAngleRet;
  char data_high;
  Vec *p_pos;
  double y;
  double v5;
  float v6;
  float XZAngle;
  float v8;
  float scale;
  Vec b;
  Vec dst;
  float m[3][4];

  pEm->Be_flg_408 |= 0x100u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x6B)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v6 = pEm->Target_pos_AB0.y - pEm->pos_94.y + 1000.0;
    pEm->TmpF_420 = v6 * 0.005263158120214939;
    pEm->Spd_430.x = 0.0;
    pEm->Spd_430.y = pEm->TmpF_420 * 19.0;
    pEm->Spd_430.z = 0.0;
    XZAngle = GetXZAngle(&pEm->pos_94, &pEm->Target_pos_AB0);
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &pEm->pos_94);
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 1500.0;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&pEm->Target_pos_AB0, &dst, &pEm->TmpV_424);
    pEm->TmpV_424.y = 0.0;
    ++pEm->r_no_2_FE;
  }
  v8 = Muku2(pEm->ang_A0.y, pEm->Target_dir_ABC, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = v8;
  limitAngleRet = LIMIT_ANGLE(v8);
  data_high = HIBYTE(pEm->Motion_1D8.Seq_old_B0.data);
  pEm->ang_A0.y = limitAngleRet;
  if ( (data_high & 0x40) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      PSVECScale(&pEm->Spd_430, &b, pG->deltaTime_70);
      p_pos = &pEm->pos_94;
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      y = pEm->Spd_430.y;
      v5 = pG->deltaTime_70 * 35.71428680419922;
    }
    else
    {
      PSVECScale(&pEm->Spd_430, &b, pG->deltaTime_70);
      p_pos = &pEm->pos_94;
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      y = pEm->Spd_430.y;
      v5 = pG->deltaTime_70 * pEm->TmpF_420;
    }
    pEm->Spd_430.y = y - v5;
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&pEm->TmpV_424, &dst, scale);
    PSVECAdd(p_pos, &dst, p_pos);
    PSVECSubtract(&pEm->TmpV_424, &dst, &pEm->TmpV_424);
    pEm->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    if ( pEm->Goto_mode_ACC )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    }
    else if ( pEm->Dash_wait_AA8 > 0.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_JumpUp3
// FO: 0x0014B810 | RVA: 0x0014C410 | VA: 0x0054C410 | address: VERIFIED
// 1.1.0 FO: 0x0014B8D0 | RVA: 0x0014C4D0 | VA: 0x0054C4D0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_JumpUp3(cEm39 *pEm)
{
  double v1;
  uint32_t *pFile;
  double limitAngleRet;
  char data_high;
  double y;
  double v6;
  uint32_t Be_flg;
  uint32_t v8;
  float start_seq_frame;
  float mukuRet;
  float v11;
  float v12;
  float v13;
  float XZAngle;
  float xZAngle;
  float v16;
  float scale;
  Vec b;
  Vec dst;
  float m[3][4];

  pEm->Be_flg_408 |= 0x100u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    mukuRet = Muku(&pEm->pos_94, &pEm->Target_pos_AB0, pEm->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v11 = -v1;
      v1 = v11;
    }
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    if ( v1 >= 1.570796370506287 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x68]),
        (uint16_t *)((char *)pFile + pFile[0x69]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      v13 = pEm->Target_pos_AB0.y - pEm->pos_94.y + 1000.0;
      pEm->TmpF_420 = v13 * 0.005847953259944916;
      pEm->Spd_430.x = 0.0;
      pEm->Spd_430.y = pEm->TmpF_420 * 18.0;
      pEm->Spd_430.z = 0.0;
      pEm->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x6A]),
        (uint16_t *)((char *)pFile + pFile[0x6B]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      v12 = pEm->Target_pos_AB0.y - pEm->pos_94.y + 1000.0;
      pEm->TmpF_420 = v12 * 0.005263158120214939;
      pEm->Spd_430.x = 0.0;
      pEm->Spd_430.y = pEm->TmpF_420 * 19.0;
      pEm->Spd_430.z = 0.0;
      pEm->r_no_3_FF = 0;
    }
    XZAngle = GetXZAngle(&pEm->pos_94, &pEm->Target_pos_AB0);
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &pEm->pos_94);
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 1500.0;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&pEm->Target_pos_AB0, &dst, &pEm->TmpV_424);
    pEm->TmpV_424.y = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->r_no_3_FF )
  {
    xZAngle = GetXZAngle(&pEm->Target_pos_AB0, &pEm->pos_94);
    v16 = Muku2(pEm->ang_A0.y, xZAngle, 0.39269909) + pEm->ang_A0.y;
  }
  else
  {
    v16 = Muku(&pEm->pos_94, &pEm->Target_pos_AB0, pEm->ang_A0.y, 0.39269909) + pEm->ang_A0.y;
  }
  pEm->ang_A0.y = v16;
  limitAngleRet = LIMIT_ANGLE(v16);
  data_high = HIBYTE(pEm->Motion_1D8.Seq_old_B0.data);
  pEm->ang_A0.y = limitAngleRet;
  if ( (data_high & 0x40) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      PSVECScale(&pEm->Spd_430, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      y = pEm->Spd_430.y;
      v6 = pG->deltaTime_70 * 35.71428680419922;
    }
    else
    {
      PSVECScale(&pEm->Spd_430, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      y = pEm->Spd_430.y;
      v6 = pG->deltaTime_70 * pEm->TmpF_420;
    }
    pEm->Spd_430.y = y - v6;
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&pEm->TmpV_424, &dst, scale);
    PSVECAdd(&pEm->pos_94, &dst, &pEm->pos_94);
    PSVECSubtract(&pEm->TmpV_424, &dst, &pEm->TmpV_424);
    pEm->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(pEm, 0) )
  {
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->Be_flg_408 |= 0x8000u;
    Be_flg = pEm->Be_flg_408;
    if ( (Be_flg & 0x400000) != 0 )
    {
      v8 = Be_flg | 0x40000;
      pEm->Be_flg_408 = v8;
      if ( (v8 & 0x80000) == 0 )
        pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
    }
    pEm->Be_flg_408 |= 0x400000u;
    if ( pEm->Goto_mode_ACC )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    }
    else if ( Rnd() % 0xA < 5 || pEm->l_pl_378 <= 25000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1002301;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1001D01;
    }
  }
}

//======================================================================
// em39_R1_FanceJump
// FO: 0x0014BD70 | RVA: 0x0014C970 | VA: 0x0054C970 | address: VERIFIED
// 1.1.0 FO: 0x0014BE30 | RVA: 0x0014CA30 | VA: 0x0054CA30 | code: same
// called by: nobody found
//======================================================================
void em39_R1_FanceJump(cEm39 *pEm)
{
  float a1a;

  pEm->Be_flg_408 |= 0x100u;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x4B)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  a1a = Muku2(pEm->ang_A0.y, pEm->Target_dir_ABC, 0.39269909) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1a;
  pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->Goto_mode_ACC )
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em39_R1_AtkDoor
// FO: 0x0014BE90 | RVA: 0x0014CA90 | VA: 0x0054CA90 | address: VERIFIED
// 1.1.0 FO: 0x0014BF50 | RVA: 0x0014CB50 | VA: 0x0054CB50 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AtkDoor(cEm39 *em39)
{
  cEmWep *pKnife;
  GLOBAL_WK *game;
  cEmWep *pKnife2;
  GLOBAL_WK *game2;
  cEmWep *pKnife3;
  cEmDoor *pDoor;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !em39->r_no_2_FE && em39->Wep_type_CC0 != 1 )
    em39->r_no_2_FE = 2;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA1)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA2)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x17u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        MotionSetCore(
          pKnife,
          &pKnife->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 10.0;
      game = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Timer_40C = 0.0;
      em39->Timer2_410 = 22.0;
      em39->Timer2_410 = 1.0 - game->deltaTime_70 + 22.0;
      *(uint16_t *)&em39->Atk_ck_CC2 = 0;
      ++em39->r_no_2_FE;
      goto LABEL_14;
    case 1:
      goto LABEL_14;
    case 2:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA3)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA4)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x18u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      pKnife2 = em39->pKnife_988;
      if ( pKnife2 )
        MotionSetCore(
          pKnife2,
          &pKnife2->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39SetVoice(em39, 0x19u);
      *(uint16_t *)&em39->Atk_ck_CC2 = 0;
      em39->Timer_40C = 10.0;
      game2 = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Timer2_410 = 22.0;
      em39->Timer2_410 = 1.0 - game2->deltaTime_70 + 22.0;
      ++em39->r_no_2_FE;
      goto LABEL_11;
    case 3:
LABEL_11:
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        em39WepSet(em39, 1);
        pKnife3 = em39->pKnife_988;
        if ( pKnife3 )
          MotionSetCore(
            pKnife3,
            &pKnife3->Motion_1D8,
            (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
      }
LABEL_14:
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        pDoor = em39->pDoor_AD4;
        if ( pDoor )
        {
          if ( (pDoor->be_flag_4 & 0x201) == 1 )
          {
            if ( pDoor->type_101 )
              cEmDoor::setOpen(pDoor, &em39->pos_94, 0, 0, 0);
            else
              cEmDoor::setBreak(pDoor, &em39->pos_94);
          }
          em39->pDoor_AD4 = 0;
        }
      }
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        em39SetVoice(em39, 0x19u);
      if ( !MotionMove(em39, 0) )
        goto LABEL_27;
      if ( em39->Dash_wait_AA8 > 0.0 )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x801;
LABEL_27:
        em39HandSet(em39, 1);
      }
      else
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
        em39HandSet(em39, 1);
      }
      return;
    default:
      goto LABEL_27;
  }
}

//======================================================================
// em39_R1_br_KnifeCatch
// FO: 0x0014C260 | RVA: 0x0014CE60 | VA: 0x0054CE60 | address: VERIFIED
// 1.1.0 FO: 0x0014C320 | RVA: 0x0014CF20 | VA: 0x0054CF20 | code: same
// called by: nobody found
//======================================================================
void em39_R1_br_KnifeCatch(cEm39 *em39)
{
  if ( em39->hp_324 > 0 && em39->r_no_2_FE && (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em39CatchCk(em39) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em39->r_no_0_FC = 0x1B01;
    }
  }
}

//======================================================================
// em39_R1_KnifeCatch
// FO: 0x0014C2D0 | RVA: 0x0014CED0 | VA: 0x0054CED0 | address: VERIFIED
// 1.1.0 FO: 0x0014C390 | RVA: 0x0014CF90 | VA: 0x0054CF90 | code: same
// called by: nobody found
//======================================================================
void em39_R1_KnifeCatch(cEm39 *em39)
{
  cEmWep *pKnife;
  cParts *PartsPtr;
  float v4;
  float a1a;
  float a1b;
  float a1c;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA9)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xAA)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1a = em39->ang_A0.y;
    em39->TmpF_420 = a1a;
    em39->TmpF_420 = LIMIT_ANGLE(a1a);
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    em39WepSet(em39, 1);
    pKnife = em39->pKnife_988;
    if ( pKnife )
      MotionSetCore(
        pKnife,
        &pKnife->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x29)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    em39->atari_2B4.m_flag_1A |= 0x300u;
    em39->be_flag_4 |= 2u;
    PartsPtr = cModel::getPartsPtr(em39, 4);
    SndStop(em39->Se_id_CB8, 0);
    em39->Se_id_CB8 = SndCall(8u, 0x19u, &PartsPtr->world_70, em39->id_100, 0, em39);
    em39->Speech_wait_CC4 = 0.0;
    ++em39->r_no_2_FE;
  }
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    a1b = Muku(&em39->pos_94, &pPL->pos_94, em39->TmpF_420, 0.098174773);
    v4 = em39->TmpF_420 + a1b;
    em39->TmpF_420 = v4;
    em39->TmpF_420 = LIMIT_ANGLE(v4);
    a1c = em39->ang_A0.y + a1b;
    em39->ang_A0.y = a1c;
    em39->ang_A0.y = LIMIT_ANGLE(a1c);
  }
  if ( !MotionMove(em39, 0) )
    goto LABEL_15;
  GameAddPoint(LVADD_ESCAPEATTACK);
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_14;
  em39->Atk_wait_A88 = 30.0;
  em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  if ( !em39JumpUpCk3(em39) )
  {
    if ( em39->l_pl_378 < 9000000.0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
      em39HandSet(em39, 1);
      return;
    }
LABEL_14:
    *(uint32_t *)&em39->r_no_0_FC = 0x401;
  }
LABEL_15:
  em39HandSet(em39, 1);
}

//======================================================================
// em39_R1_KnifeHit
// FO: 0x0014C660 | RVA: 0x0014D260 | VA: 0x0054D260 | address: VERIFIED
// 1.1.0 FO: 0x0014C720 | RVA: 0x0014D320 | VA: 0x0054D320 | code: same
// called by: nobody found
//======================================================================
void em39_R1_KnifeHit(cEm39 *em39)
{
  cEmWep *pKnife;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  uint32_t Timer;
  cEmWep *pKnife2;
  cEmWep *pKnife3;
  cEmWep *pKnife4;
  uint32_t v8;

  em39->No_adj_timer_AAC = 2.0;
  em39->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xAC)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xAD)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        EstSet_0(pKnife, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x19u, ESP_CORE_FLAG_NONE, 0, pKnife, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em39, 3.1415927, 2u, -25.34, 0.0, -239.75, (void (__cdecl *)(cPlayer *))plem39_KnifeHit);
      cAtariInfo::set(&em39->atari_2B4, 500.0, 10.0, 0xA);
      PlGachaInit();
      em39->Act_ck_CC3 = 0;
      em39->TmpU32_418 = Rnd() & 1;
      if ( Rnd() % 0xA < 5 )
        em39SetVoice(em39, 0x24u);
      else
        em39SetVoice(em39, 0x23u);
      em39->Timer_40C = 10.0;
      game = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 5.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 5.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 7.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 7.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 13.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 13.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 15.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 15.0;
      }
      ++em39->r_no_2_FE;
      goto LABEL_16;
    case 1:
LABEL_16:
      Timer = (int)em39->Timer_40C;
      if ( PlGachaGet() >= Timer && (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( !em39->Act_ck_CC3 )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em39ActOn,
            (int)em39,
            ACTCTR_ENFORCE_EXEC,
            (ActionButton::DISP_FLAG)(4 - (em39->TmpU32_418 != 0)),
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      else
      {
        PlGachaMove();
      }
      if ( EmCatchMotionMove(em39, 0.30000001, 0.2) )
      {
        ++em39->r_no_2_FE;
        em39HandSet(em39, 1);
        return;
      }
      if ( !em39->Act_ck_CC3 )
        goto LABEL_52;
      em39->r_no_2_FE = 4;
      em39HandSet(em39, 1);
      return;
    case 2:
      LifeDownSet(pPL, 0x47E, 0);
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC2)),
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC3)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      else
      {
        pG->playerHpCur_4FB4 = 0;
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xAE)),
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xAF)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        pKnife2 = em39->pKnife_988;
        if ( pKnife2 )
          EstSet_0(pKnife2, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Au, ESP_CORE_FLAG_NONE, 0, pKnife2, 0);
      }
      ++em39->r_no_2_FE;
      goto LABEL_30;
    case 3:
LABEL_30:
      if ( MotionMove(em39, 0) )
      {
        pKnife3 = em39->pKnife_988;
        if ( pKnife3 )
          MotionSetCore(
            pKnife3,
            &pKnife3->Motion_1D8,
            (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
        if ( pG->playerHpCur_4FB4 <= 0 )
        {
LABEL_51:
          *(uint32_t *)&em39->r_no_0_FC = 0x401;
        }
        else if ( !em39JumpUpCk3(em39) )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
          em39HandSet(em39, 1);
          return;
        }
      }
      else if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( em39->Motion_1D8.Seq_frame_B8 > 10.7 && em39->Motion_1D8.Seq_frame_B8 < 11.3 )
        {
          PlSetDamageSe(0);
          em39HandSet(em39, 1);
          return;
        }
      }
      else if ( em39->Motion_1D8.Seq_frame_B8 > 22.700001 && em39->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        PlSetDamageSe(0xD);
        em39HandSet(em39, 1);
        return;
      }
LABEL_52:
      em39HandSet(em39, 1);
      return;
    case 4:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB0)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB1)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em39, 3.1415927, 2u, -82.599998, 0.0, -230.94, (void (__cdecl *)(cPlayer *))plem39_KnifeHit);
      pPL->r_no_2_FE = 4;
      pKnife4 = em39->pKnife_988;
      if ( pKnife4 )
        MotionSetCore(
          pKnife4,
          &pKnife4->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em39->r_no_2_FE;
      goto LABEL_46;
    case 5:
LABEL_46:
      if ( em39->Timer_40C <= 0.0 )
      {
        v8 = MotionMove(em39, 0);
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        v8 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      if ( v8 && !em39JumpUpCk3(em39) )
        goto LABEL_51;
      goto LABEL_52;
    default:
      goto LABEL_52;
  }
}

//======================================================================
// em39_R1_Knife4Atk
// FO: 0x0014CDF0 | RVA: 0x0014D9F0 | VA: 0x0054D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0014CEB0 | RVA: 0x0014DAB0 | VA: 0x0054DAB0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Knife4Atk(cEm39 *em39)
{
  cEmWep *pKnife;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  cEmWep *pKnife2;
  GLOBAL_WK *game3;
  GLOBAL_WK *game4;
  ActionButton::DISP_FLAG dispFlag3;
  ActionButton::DISP_FLAG dispFlagWii2;
  cEmWep *pKnife3;
  GLOBAL_WK *game5;
  GLOBAL_WK *game6;
  ActionButton::DISP_FLAG dispFlag4;
  ActionButton::DISP_FLAG dispFlagWii3;
  cEmWep *pKnife4;
  GLOBAL_WK *game7;
  GLOBAL_WK *game8;
  ActionButton::DISP_FLAG dispFlag5;
  ActionButton::DISP_FLAG dispFlagWii4;
  cEmWep *pKnife5;
  uint32_t v23;
  cEmWep *pKnife6;
  uint32_t v25;
  float a1a;

  em39->No_adj_timer_AAC = 2.0;
  em39->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBA)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBB)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(em39, 0.0, 2u, -288.70999, 0.0, 1982.72, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      cAtariInfo::set(&em39->atari_2B4, 500.0, 10.0, 0xA);
      em39->Act_ck_CC3 = 0;
      em39->TmpU32_418 = Rnd() & 1;
      em39WepSet(em39, 1);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        MotionSetCore(
          pKnife,
          &pKnife->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 12.0;
      game = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 12.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 5.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 5.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 8.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 8.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 13.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 13.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 15.0;
        em39->Timer_40C = 1.0 - game->deltaTime_70 + 15.0;
      }
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Du, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      ++em39->r_no_2_FE;
      goto LABEL_13;
    case 1:
LABEL_13:
      if ( EmCatchMotionMove(em39, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&em39->Timer_40C) )
      {
        if ( em39->TmpU32_418 )
        {
          dispFlag2 = DISP_L_R;
          dispFlagWii = DISP_0x12;
        }
        else
        {
          dispFlag2 = DISP_A_B;
          dispFlagWii = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)em39,
          ACTCTR_ENFORCE_EXEC,
          dispFlag2,
          dispFlagWii,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&em39->Timer_40C) )
        goto LABEL_84;
      if ( em39->Act_ck_CC3 )
        goto LABEL_21;
      goto LABEL_123;
    case 2:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBC)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBD)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(em39, 0.0, 2u, -42.880001, 0.0, 1328.9399, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 2;
      em39->Act_ck_CC3 = 0;
      em39->TmpU32_418 = Rnd() & 1;
      em39WepSet(em39, 1);
      pKnife2 = em39->pKnife_988;
      if ( pKnife2 )
        MotionSetCore(
          pKnife2,
          &pKnife2->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 8.0;
      game3 = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 8.0;
      game4 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 3.0;
        em39->Timer_40C = 1.0 - game3->deltaTime_70 + 3.0;
      }
      if ( game4->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 6.0;
        em39->Timer_40C = 1.0 - game3->deltaTime_70 + 6.0;
      }
      if ( game4->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 9.0;
        em39->Timer_40C = 1.0 - game3->deltaTime_70 + 9.0;
      }
      if ( game4->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 11.0;
        em39->Timer_40C = 1.0 - game3->deltaTime_70 + 11.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Eu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Fu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      em39SetVoice(em39, 0x19u);
      ++em39->r_no_2_FE;
      goto LABEL_33;
    case 3:
LABEL_33:
      if ( EmCatchMotionMove(em39, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&em39->Timer_40C) )
      {
        if ( em39->TmpU32_418 )
        {
          dispFlag3 = DISP_L_R;
          dispFlagWii2 = DISP_0x12;
        }
        else
        {
          dispFlag3 = DISP_A_B;
          dispFlagWii2 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)em39,
          ACTCTR_ENFORCE_EXEC,
          dispFlag3,
          dispFlagWii2,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&em39->Timer_40C) )
        goto LABEL_84;
      if ( !em39->Act_ck_CC3 )
        goto LABEL_123;
      if ( Rnd() % 0xA >= 5 )
        goto LABEL_86;
      goto LABEL_21;
    case 4:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBE)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xBF)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(em39, 0.0, 2u, 132.05, 0.0, 1047.0601, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 4;
      em39->Act_ck_CC3 = 0;
      em39->TmpU32_418 = Rnd() & 1;
      em39WepSet(em39, 1);
      pKnife3 = em39->pKnife_988;
      if ( pKnife3 )
        MotionSetCore(
          pKnife3,
          &pKnife3->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x28)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      em39->Timer_40C = 10.0;
      game5 = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      game6 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 5.0;
        em39->Timer_40C = 1.0 - game5->deltaTime_70 + 5.0;
      }
      if ( game6->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 8.0;
        em39->Timer_40C = 1.0 - game5->deltaTime_70 + 8.0;
      }
      if ( game6->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 11.0;
        em39->Timer_40C = 1.0 - game5->deltaTime_70 + 11.0;
      }
      if ( game6->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 13.0;
        em39->Timer_40C = 1.0 - game5->deltaTime_70 + 13.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x20u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x21u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      em39SetVoice(em39, 0x19u);
      ++em39->r_no_2_FE;
      goto LABEL_54;
    case 5:
LABEL_54:
      if ( EmCatchMotionMove(em39, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&em39->Timer_40C) )
      {
        if ( em39->TmpU32_418 )
        {
          dispFlag4 = DISP_L_R;
          dispFlagWii3 = DISP_0x12;
        }
        else
        {
          dispFlag4 = DISP_A_B;
          dispFlagWii3 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)em39,
          ACTCTR_ENFORCE_EXEC,
          dispFlag4,
          dispFlagWii3,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&em39->Timer_40C) )
        goto LABEL_84;
      if ( !em39->Act_ck_CC3 )
        goto LABEL_123;
      if ( Rnd() % 0xA < 5 && pG->dynamicDifficultyLevel_4F98 >= 2u )
        goto LABEL_21;
      goto LABEL_86;
    case 6:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC0)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC1)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(em39, 0.0, 2u, -3.97, 0.0, 1927.6, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 6;
      em39->Act_ck_CC3 = 0;
      em39->TmpU32_418 = Rnd() & 1;
      em39WepSet(em39, 1);
      pKnife4 = em39->pKnife_988;
      if ( pKnife4 )
        MotionSetCore(
          pKnife4,
          &pKnife4->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x2A)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      em39->Timer_40C = 11.0;
      game7 = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 11.0;
      game8 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 6.0;
        em39->Timer_40C = 1.0 - game7->deltaTime_70 + 6.0;
      }
      if ( game8->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 9.0;
        em39->Timer_40C = 1.0 - game7->deltaTime_70 + 9.0;
      }
      if ( game8->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 12.0;
        em39->Timer_40C = 1.0 - game7->deltaTime_70 + 12.0;
      }
      if ( game8->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 14.0;
        em39->Timer_40C = 1.0 - game7->deltaTime_70 + 14.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x22u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x23u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      em39SetVoice(em39, 0x19u);
      ++em39->r_no_2_FE;
      goto LABEL_76;
    case 7:
LABEL_76:
      if ( EmCatchMotionMove(em39, 0.30000001, 0.2) )
      {
LABEL_77:
        em39->r_no_2_FE = 8;
        em39HandSet(em39, 1);
        return;
      }
      if ( !FixedFrame::operator bool(&em39->Timer_40C) )
      {
        if ( em39->TmpU32_418 )
        {
          dispFlag5 = DISP_L_R;
          dispFlagWii4 = DISP_0x12;
        }
        else
        {
          dispFlag5 = DISP_A_B;
          dispFlagWii4 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)em39,
          ACTCTR_ENFORCE_EXEC,
          dispFlag5,
          dispFlagWii4,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&em39->Timer_40C) )
      {
LABEL_84:
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        em39HandSet(em39, 1);
        return;
      }
      if ( !em39->Act_ck_CC3 )
        goto LABEL_123;
LABEL_86:
      em39->r_no_2_FE = 0xA;
      em39HandSet(em39, 1);
      return;
    case 8:
      LifeDownSet(pPL, 0x47E, 0);
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EmCatchPLSet(em39, 0.0, 2u, -451.47, 0.0, 1038.97, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
        pPL->r_no_2_FE = 8;
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB8)),
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB9)),
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x27u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        EmCatchPLSet(em39, 0.0, 2u, 220.72, 0.0, 1134.6899, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
        pPL->r_no_2_FE = 8;
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB4)),
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB5)),
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      pKnife5 = em39->pKnife_988;
      if ( pKnife5 )
        MotionSetCore(
          pKnife5,
          &pKnife5->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em39->r_no_2_FE;
      goto LABEL_93;
    case 9:
LABEL_93:
      if ( em39->Timer_40C <= 0.0 )
      {
        v23 = MotionMove(em39, 0);
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        v23 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      if ( v23 )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
          em39HandSet(em39, 1);
          return;
        }
        if ( !em39JumpUpCk3(em39) )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x401;
          em39HandSet(em39, 1);
          return;
        }
      }
      else if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( em39->Motion_1D8.Seq_frame_B8 > 2.7 && em39->Motion_1D8.Seq_frame_B8 < 3.299999952316284 )
        {
          PlSetDamageSe(0);
          em39HandSet(em39, 1);
          return;
        }
      }
      else if ( em39->Motion_1D8.Seq_frame_B8 > 11.7 && em39->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        PlSetDamageSe(0xD);
        em39HandSet(em39, 1);
        return;
      }
LABEL_123:
      em39HandSet(em39, 1);
      return;
    case 0xA:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB6)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xB7)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(em39, 0.0, 2u, -3.97, 0.0, 1927.6, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 0xA;
      pKnife6 = em39->pKnife_988;
      if ( pKnife6 )
        MotionSetCore(
          pKnife6,
          &pKnife6->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x26u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      LifeDownSet2(em39, 0x64, 0, 1u);
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em39->r_no_2_FE;
      goto LABEL_111;
    case 0xB:
LABEL_111:
      if ( em39->Timer_40C <= 0.0 )
      {
        v25 = MotionMove(em39, 0);
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        v25 = EmCatchMotionMove(em39, 0.30000001, 0.2);
      }
      if ( !v25 )
        goto LABEL_123;
LABEL_21:
      ++em39->r_no_2_FE;
      em39HandSet(em39, 1);
      return;
    case 0xC:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x77)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x78)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Bu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em39->r_no_2_FE;
      goto LABEL_117;
    case 0xD:
LABEL_117:
      if ( em39->Timer_40C > 0.0 )
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        a1a = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
        em39->ang_A0.y = a1a;
        em39->ang_A0.y = LIMIT_ANGLE(a1a);
      }
      if ( MotionMove(em39, 0) && !em39JumpUpCk3(em39) && !em39AtkRtnCk(em39) )
        *(uint32_t *)&em39->r_no_0_FC = 0x801;
      goto LABEL_123;
    default:
      goto LABEL_123;
  }
}

//======================================================================
// em39_R1_Atk_MG
// FO: 0x0014E380 | RVA: 0x0014EF80 | VA: 0x0054EF80 | address: VERIFIED
// 1.1.0 FO: 0x0014E440 | RVA: 0x0014F040 | VA: 0x0054F040 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Atk_MG(cEm39 *pEm)
{
  float x;
  float z;
  int r_no_2;
  uint32_t *pFile;
  cEmWep *pMachineGun;
  uint32_t *pFile2;
  cPlayer *player;
  double v8;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float v14;
  float rad;
  float v16;
  float limitAngleRet;
  float v18;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float v22;
  float v23;
  float limitAngleRet2;
  float v25;
  float src3;
  float sqrtfRet2;
  float atan2fRet2;
  float v29;
  float v30;
  float src4;
  float sqrtfRet3;
  float atan2fRet3;
  float v34;
  float mukuRet;
  float v36;
  Vec a;
  Vec b;
  Vec a_b;
  float m[3][4];

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  v14 = GetXZAngle(&pEm->pos_94, &pPL->pos_94) + 0.08726646502812704;
  rad = LIMIT_ANGLE(v14);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &pPL->pos_94);
  a_b.x = 0.0;
  a_b.y = 1500.0;
  a_b.z = 0.0;
  PSMTXMultVec(m, &a_b, &a);
  x = pEm->pos_94.x;
  z = pEm->pos_94.z;
  b.y = pEm->pos_94.y;
  r_no_2 = pEm->r_no_2_FE;
  b.x = x;
  b.y = b.y + 1600.0;
  b.z = z;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x92)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x93)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      FixedFrame::operator=(
        &pEm->Timer_40C,
        (*(uint16_t *)((uint8_t *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x92)) & 0x3FFF) - 0x14);
      em39WepSet(pEm, 3);
      *(uint16_t *)&pEm->Atk_ck_CC2 = 0;
      pEm->LongAtk_wait_A8C = 300.0;
      pEm->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v16 = GetXZAngle(&pEm->pos_94, &a) - 0.2617993950843811;
      limitAngleRet = LIMIT_ANGLE(v16);
      v18 = Muku2(pEm->ang_A0.y, limitAngleRet, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = v18;
      pEm->ang_A0.y = LIMIT_ANGLE(v18);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      goto LABEL_52;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, a_b.y);
      v22 = -atan2fRet * 325.9493143818356;
      if ( v22 > 255.0 )
        v22 = 255.0;
      if ( v22 < -255.0 )
        v22 = -255.0;
      pEm->Blend_AD8 = v22;
      pEm->Hokan_ADC = 10.0;
      pEm->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      pEm->Frame_AE0 = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->TmpU32_418 = 0x32;
      pEm->Timer3_414 = 5.0;
      pEm->Timer3_414 = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      v23 = GetXZAngle(&pEm->pos_94, &a) - 0.2617993950843811;
      limitAngleRet2 = LIMIT_ANGLE(v23);
      v25 = Muku2(pEm->ang_A0.y, limitAngleRet2, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = v25;
      pEm->ang_A0.y = LIMIT_ANGLE(v25);
      PSVECSubtract(&a, &b, &a_b);
      src3 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet2 = SQRTF(src3);
      atan2fRet2 = atan2f(sqrtfRet2, a_b.y);
      v29 = -atan2fRet2 * 325.9493143818356;
      if ( v29 > 255.0 )
        v29 = 255.0;
      if ( v29 < -255.0 )
        v29 = -255.0;
      pEm->Blend_AD8 = pEm->Blend_AD8 * 0.8999999761581421 + v29 * 0.1000000014901161;
      pFile = pEm->pFile_380;
      em39BlendMotSet(
        0,
        pEm,
        (uint16_t *)((char *)pFile + pFile[0x7C]),
        (uint16_t *)((char *)pFile + pFile[0x7D]),
        (uint16_t *)((char *)pFile + pFile[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(pEm, 0);
      if ( pEm->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(pEm, 0x33u);
        else
          em39SetVoice(pEm, 0x32u);
        ++pEm->r_no_2_FE;
      }
      else
      {
        pEm->Timer3_414 = pEm->Timer3_414 - pG->deltaTime_70;
      }
      goto LABEL_52;
    case 4:
      pEm->Timer2_410 = 3.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      pEm->Hokan_ADC = 0.0;
      pEm->Frame_AE0 = 0.0;
      pMachineGun = pEm->pMachineGun_98C;
      if ( pMachineGun )
        MotionSetCore(
          pMachineGun,
          &pMachineGun->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++pEm->r_no_2_FE;
      goto LABEL_23;
    case 5:
LABEL_23:
      v30 = Muku(&pEm->pos_94, &a, pEm->ang_A0.y, 0.012271847) + pEm->ang_A0.y;
      pEm->ang_A0.y = v30;
      pEm->ang_A0.y = LIMIT_ANGLE(v30);
      PSVECSubtract(&a, &b, &a_b);
      src4 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet3 = SQRTF(src4);
      atan2fRet3 = atan2f(sqrtfRet3, a_b.y);
      v34 = -atan2fRet3 * 325.9493143818356;
      if ( v34 > 255.0 )
        v34 = 255.0;
      if ( v34 < -255.0 )
        v34 = -255.0;
      pEm->Blend_AD8 = pEm->Blend_AD8 * 0.8999999761581421 + v34 * 0.1000000014901161;
      pFile2 = pEm->pFile_380;
      em39BlendMotSet(
        0,
        pEm,
        (uint16_t *)((char *)pFile2 + pFile2[0x7F]),
        (uint16_t *)((char *)pFile2 + pFile2[0x80]),
        (uint16_t *)((char *)pFile2 + pFile2[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(pEm, 0) )
      {
        if ( !pEm->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( pG->playerHpCur_4FB4 > 0 )
        {
LABEL_48:
          if ( pEm->r_no_3_FF )
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0x1001E01;
          }
          else if ( !em39JumpUpCk3(pEm) )
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0x2000E01;
          }
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        }
      }
      else
      {
        if ( !pEm->TmpU32_418 )
          goto LABEL_38;
        if ( FixedFrame::operator==(&pEm->Timer2_410, 3) )
        {
          cModel::partsWorldCalc(pEm);
          em39GunHitCk(pEm);
          em39SetCartridge(pEm);
        }
        if ( FixedFrame::operator bool(&pEm->Timer2_410)
          && (pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&pEm->Timer2_410, 0)) )
        {
          --pEm->TmpU32_418;
          pEm->r_no_2_FE = 4;
        }
        else
        {
LABEL_38:
          player = pPL;
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && pEm->TmpU32_418 > 5 )
          {
            pEm->TmpU32_418 = 5;
            player = pPL;
          }
          mukuRet = Muku(&pEm->pos_94, &player->pos_94, pEm->ang_A0.y, 3.1415927);
          v8 = mukuRet;
          if ( mukuRet < 0.0 )
          {
            v36 = -v8;
            v8 = v36;
          }
          if ( v8 > 1.570796370506287 )
            pEm->TmpU32_418 = 0;
        }
      }
LABEL_52:
      if ( pEm->Hand_type_A78 != 2 )
      {
        pEm->Hand_type_A78 = 2;
        modelInfo = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
               (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
        if ( modelInfo )
        {
          pHandR = pEm->pHandR_A6C;
          if ( pHandR )
            cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
          else
            cModel::addModel(pEm, modelInfo);
          pEm->pHandR_A6C = modelInfo;
          modelInfo->be_flag_4 |= 8u;
        }
        type2 = pEm->type_101;
        if ( type2 != 2 && type2 != 3 )
        {
          modelInfo2 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
                  (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
          if ( modelInfo2 )
          {
            pHandL = pEm->pHandL_A70;
            if ( pHandL )
              cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
            else
              cModel::addModel(pEm, modelInfo2);
            pEm->pHandL_A70 = modelInfo2;
            modelInfo2->be_flag_4 |= 8u;
          }
        }
      }
      return;
    case 6:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8E)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x8F)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_47;
    case 7:
LABEL_47:
      pEm->Be_flg_408 &= ~0x40u;
      if ( MotionMove(pEm, 0) )
        goto LABEL_48;
      goto LABEL_52;
    default:
      goto LABEL_52;
  }
}

//======================================================================
// em39_R1_Reload
// FO: 0x0014EEB0 | RVA: 0x0014FAB0 | VA: 0x0054FAB0 | address: VERIFIED
// 1.1.0 FO: 0x0014EF70 | RVA: 0x0014FB70 | VA: 0x0054FB70 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Reload(cEm39 *pEm)
{
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cEmWep *pMachineGun2;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_30;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x90)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x91)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 3;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    pMachineGun2 = pEm->pMachineGun_98C;
    if ( pMachineGun2 )
      cEmWep::setTransMode(pMachineGun2, 1u);
    if ( pEm->pMachineGun_98C )
      MotionSetCore(
        pEm->pMachineGun_98C,
        &pEm->pMachineGun_98C->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( pEm->r_no_3_FF && Rnd() % 0xA > 3 )
      {
        if ( Rnd() % 0xA < 5 || pEm->l_pl_378 <= 25000000.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x1002301;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0x1001D01;
      }
      else if ( !em39JumpUpCk3(pEm) )
      {
        if ( pEm->Go_rot_860 <= 2.35619455575943 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
LABEL_30:
  if ( pEm->Hand_type_A78 != 2 )
  {
    pEm->Hand_type_A78 = 2;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_AppearMG
// FO: 0x0014F1D0 | RVA: 0x0014FDD0 | VA: 0x0054FDD0 | address: VERIFIED
// 1.1.0 FO: 0x0014F290 | RVA: 0x0014FE90 | VA: 0x0054FE90 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AppearMG(cEm39 *em39)
{
  float x;
  float z;
  int r_no_2;
  uint32_t *pFile;
  cEmWep *pMachineGun;
  uint32_t *pFile2;
  uint32_t TmpU32;
  uint8_t rndRet;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float v14;
  float limitAngleRet;
  float v16;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float v20;
  float v21;
  float limitAngleRet2;
  float v23;
  float src3;
  float sqrtfRet2;
  float atan2fRet2;
  float v27;
  float v28;
  float src4;
  float sqrtfRet3;
  float atan2fRet3;
  float v32;
  Vec b;
  Vec a;
  Vec a_b;
  float m[3][4];

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  GetPlPos(&a, 10.0, 0);
  a.y = a.y + 1300.0;
  PSVECSubtract(&a, &em39->pos_94, &a_b);
  PSMTXRotRad(m, 0x79, 0.018325957);
  TransMatrix(m, &em39->pos_94);
  PSMTXMultVec(m, &a_b, &a);
  x = em39->pos_94.x;
  z = em39->pos_94.z;
  b.y = em39->pos_94.y;
  b.x = x;
  r_no_2 = em39->r_no_2_FE;
  b.y = b.y + 1400.0;
  b.z = z;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x8C)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x8D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em39->atari_2B4.m_flag_1A |= 0x300u;
      em39->be_flag_4 |= 2u;
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39WepSet(em39, 3);
      em39->Act_ck_CC3 = 0;
      em39->Total_damage_AA0 = 0xC8;
      ++em39->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v14 = GetXZAngle(&em39->pos_94, &a) - 0.2617993950843811;
      limitAngleRet = LIMIT_ANGLE(v14);
      v16 = Muku2(em39->ang_A0.y, limitAngleRet, 0.19634955) + em39->ang_A0.y;
      em39->ang_A0.y = v16;
      em39->ang_A0.y = LIMIT_ANGLE(v16);
      if ( MotionMove(em39, 0) )
        ++em39->r_no_2_FE;
      break;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, a_b.y);
      v20 = -atan2fRet * 325.9493143818356;
      if ( v20 > 255.0 )
        v20 = 255.0;
      if ( v20 < -255.0 )
        v20 = -255.0;
      em39->Blend_AD8 = v20;
      em39->Hokan_ADC = 10.0;
      em39->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Frame_AE0 = 0.0;
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em39->TmpU32_418 = 0x32;
      em39->Timer3_414 = 30.0;
      em39->Timer3_414 = 1.0 - pG->deltaTime_70 + 30.0;
      ++em39->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      v21 = GetXZAngle(&em39->pos_94, &a) - 0.2617993950843811;
      limitAngleRet2 = LIMIT_ANGLE(v21);
      v23 = Muku2(em39->ang_A0.y, limitAngleRet2, 0.19634955) + em39->ang_A0.y;
      em39->ang_A0.y = v23;
      em39->ang_A0.y = LIMIT_ANGLE(v23);
      PSVECSubtract(&a, &b, &a_b);
      src3 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet2 = SQRTF(src3);
      atan2fRet2 = atan2f(sqrtfRet2, a_b.y);
      v27 = -atan2fRet2 * 325.9493143818356;
      if ( v27 > 255.0 )
        v27 = 255.0;
      if ( v27 < -255.0 )
        v27 = -255.0;
      em39->Blend_AD8 = em39->Blend_AD8 * 0.8999999761581421 + v27 * 0.1000000014901161;
      pFile = em39->pFile_380;
      em39BlendMotSet(
        0,
        em39,
        (uint16_t *)((char *)pFile + pFile[0x7C]),
        (uint16_t *)((char *)pFile + pFile[0x7D]),
        (uint16_t *)((char *)pFile + pFile[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(em39, 0);
      if ( em39->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(em39, 0x33u);
        else
          em39SetVoice(em39, 0x32u);
        ++em39->r_no_2_FE;
      }
      else
      {
        em39->Timer3_414 = em39->Timer3_414 - pG->deltaTime_70;
      }
      break;
    case 4:
      em39->Timer2_410 = 3.0;
      em39->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      em39->Hokan_ADC = 0.0;
      em39->Frame_AE0 = 0.0;
      pMachineGun = em39->pMachineGun_98C;
      if ( pMachineGun )
        MotionSetCore(
          pMachineGun,
          &pMachineGun->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++em39->r_no_2_FE;
      goto LABEL_23;
    case 5:
LABEL_23:
      v28 = Muku(&em39->pos_94, &a, em39->ang_A0.y, 0.0061359233) + em39->ang_A0.y;
      em39->ang_A0.y = v28;
      em39->ang_A0.y = LIMIT_ANGLE(v28);
      PSVECSubtract(&a, &b, &a_b);
      src4 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet3 = SQRTF(src4);
      atan2fRet3 = atan2f(sqrtfRet3, a_b.y);
      v32 = -atan2fRet3 * 325.9493143818356;
      if ( v32 > 255.0 )
        v32 = 255.0;
      if ( v32 < -255.0 )
        v32 = -255.0;
      em39->Blend_AD8 = em39->Blend_AD8 * 0.8999999761581421 + v32 * 0.1000000014901161;
      pFile2 = em39->pFile_380;
      em39BlendMotSet(
        0,
        em39,
        (uint16_t *)((char *)pFile2 + pFile2[0x7F]),
        (uint16_t *)((char *)pFile2 + pFile2[0x80]),
        (uint16_t *)((char *)pFile2 + pFile2[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(em39, 0) )
      {
        if ( !em39->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        ++em39->r_no_2_FE;
      }
      else
      {
        TmpU32 = em39->TmpU32_418;
        if ( !TmpU32 )
          goto LABEL_39;
        if ( FixedFrame::operator==(&em39->Timer2_410, 3) )
        {
          em39->TmpU32_418 = TmpU32 - 1;
          cModel::partsWorldCalc(em39);
          em39GunHitCk(em39);
          em39SetCartridge(em39);
        }
        if ( FixedFrame::operator bool(&em39->Timer2_410)
          && (em39->Timer2_410 = em39->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&em39->Timer2_410, 0)) )
        {
          em39->r_no_2_FE = 4;
        }
        else
        {
LABEL_39:
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && em39->TmpU32_418 > 5 )
            em39->TmpU32_418 = 5;
          if ( em39ExitCk(em39) && em39->TmpU32_418 > 5 )
            em39->TmpU32_418 = 5;
        }
      }
      break;
    case 6:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x8E)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x8F)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( em39->Atk_ck_CC2 )
        em39SetSpeech(em39, 0x20u, 0x5A);
      ++em39->r_no_2_FE;
      goto LABEL_47;
    case 7:
LABEL_47:
      em39->Be_flg_408 &= ~0x40u;
      if ( MotionMove(em39, 0) )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&em39->Atk_wait_A88, rndRet % 0x2D + 0x5A);
        *(uint32_t *)&em39->r_no_0_FC = 0x501;
      }
      break;
    default:
      break;
  }
  if ( em39->Hand_type_A78 != 2 )
  {
    em39->Hand_type_A78 = 2;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC)),
           (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = em39->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(em39, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(em39, modelInfo);
      em39->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = em39->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xF)),
              (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = em39->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(em39, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(em39, modelInfo2);
        em39->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_AppearMG2
// FO: 0x0014FC90 | RVA: 0x00150890 | VA: 0x00550890 | address: VERIFIED
// 1.1.0 FO: 0x0014FD50 | RVA: 0x00150950 | VA: 0x00550950 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AppearMG2(cEm39 *pEm)
{
  float x;
  float z;
  int r_no_2;
  double mukuRet;
  uint32_t *pFile;
  float *p_Timer;
  uint32_t *pFile2;
  cEmWep *pMachineGun;
  uint32_t *pFile3;
  uint32_t TmpU32;
  uint32_t *pFile4;
  int v12;
  int v13;
  uint8_t rndRet;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float start_seq_frame;
  float TmpF;
  float v22;
  float src2;
  float atan2fRet;
  float v25;
  float src3;
  float atan2fRet2;
  float src4;
  float atan2fRet3;
  float mukuRet2;
  float sqrtfRet;
  float v32;
  float sqrtfRet2;
  float v34;
  float sqrtfRet3;
  float v36;
  Vec b;
  Vec a;
  Vec a_b;
  float m[3][4];

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  GetPlPos(&a, 10.0, 0);
  a.y = a.y + 1500.0;
  PSVECSubtract(&a, &pEm->pos_94, &a_b);
  PSMTXRotRad(m, 0x79, 0.018325957);
  TransMatrix(m, &pEm->pos_94);
  PSMTXMultVec(m, &a_b, &a);
  x = pEm->pos_94.x;
  z = pEm->pos_94.z;
  b.y = pEm->pos_94.y;
  b.x = x;
  r_no_2 = pEm->r_no_2_FE;
  b.y = b.y + 1600.0;
  b.z = z;
  switch ( r_no_2 )
  {
    case 0:
      mukuRet = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
      start_seq_frame = 0.0;
      pFile = pEm->pFile_380;
      if ( mukuRet >= 0.0 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x88]),
          (uint16_t *)((char *)pFile + pFile[0x89]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        p_Timer = &pEm->Timer_40C;
        FixedFrame::operator=(
          &pEm->Timer_40C,
          (*(uint16_t *)((uint8_t *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x88)) & 0x3FFF) - 0x14);
        pEm->r_no_3_FF = 0;
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x83]),
          (uint16_t *)((char *)pFile + pFile[0x84]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        p_Timer = &pEm->Timer_40C;
        FixedFrame::operator=(
          &pEm->Timer_40C,
          (*(uint16_t *)((uint8_t *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x83)) & 0x3FFF) - 0x14);
        pEm->r_no_3_FF = 1;
      }
      pEm->atari_2B4.m_flag_1A |= 0x300u;
      pEm->be_flag_4 |= 2u;
      *p_Timer = 10.0;
      *p_Timer = 1.0 - pG->deltaTime_70 + 10.0;
      em39WepSet(pEm, 3);
      pEm->Act_ck_CC3 = 0;
      pEm->Total_damage_AA0 = 0xC8;
      pEm->TmpF_420 = pEm->ang_A0.y + 3.141592741012573;
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      mukuRet2 = Muku(&pEm->pos_94, &a, pEm->TmpF_420, 0.098174773);
      TmpF = mukuRet2 + pEm->TmpF_420;
      pEm->TmpF_420 = TmpF;
      pEm->TmpF_420 = LIMIT_ANGLE(TmpF);
      v22 = pEm->ang_A0.y + mukuRet2;
      pEm->ang_A0.y = v22;
      pEm->ang_A0.y = LIMIT_ANGLE(v22);
      if ( MotionMove(pEm, 0) )
        ++pEm->r_no_2_FE;
      break;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, a_b.y);
      v32 = -atan2fRet * 325.9493143818356;
      if ( v32 > 255.0 )
        v32 = 255.0;
      if ( v32 < -255.0 )
        v32 = -255.0;
      pEm->Blend_AD8 = v32;
      pEm->Hokan_ADC = 10.0;
      pEm->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      pEm->Frame_AE0 = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->TmpU32_418 = 0x32;
      pEm->Timer3_414 = 5.0;
      pEm->Timer3_414 = 1.0 - pG->deltaTime_70 + 5.0;
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      v25 = Muku(&pEm->pos_94, &a, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
      pEm->ang_A0.y = v25;
      pEm->ang_A0.y = LIMIT_ANGLE(v25);
      PSVECSubtract(&a, &b, &a_b);
      src3 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet2 = SQRTF(src3);
      atan2fRet2 = atan2f(sqrtfRet2, a_b.y);
      v34 = -atan2fRet2 * 325.9493143818356;
      if ( v34 > 255.0 )
        v34 = 255.0;
      if ( v34 < -255.0 )
        v34 = -255.0;
      pEm->Blend_AD8 = pEm->Blend_AD8 * 0.8999999761581421 + v34 * 0.1000000014901161;
      pFile2 = pEm->pFile_380;
      em39BlendMotSet(
        0,
        pEm,
        (uint16_t *)((char *)pFile2 + pFile2[0x7C]),
        (uint16_t *)((char *)pFile2 + pFile2[0x7D]),
        (uint16_t *)((char *)pFile2 + pFile2[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(pEm, 0);
      if ( pEm->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(pEm, 0x33u);
        else
          em39SetVoice(pEm, 0x32u);
        ++pEm->r_no_2_FE;
      }
      else
      {
        pEm->Timer3_414 = pEm->Timer3_414 - pG->deltaTime_70;
      }
      break;
    case 4:
      pEm->Timer2_410 = 3.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      pEm->Hokan_ADC = 0.0;
      pEm->Frame_AE0 = 0.0;
      pMachineGun = pEm->pMachineGun_98C;
      if ( pMachineGun )
        MotionSetCore(
          pMachineGun,
          &pMachineGun->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++pEm->r_no_2_FE;
      goto LABEL_26;
    case 5:
LABEL_26:
      PSVECSubtract(&a, &b, &a_b);
      src4 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet3 = SQRTF(src4);
      atan2fRet3 = atan2f(sqrtfRet3, a_b.y);
      v36 = -atan2fRet3 * 325.9493143818356;
      if ( v36 > 255.0 )
        v36 = 255.0;
      if ( v36 < -255.0 )
        v36 = -255.0;
      pEm->Blend_AD8 = pEm->Blend_AD8 * 0.8999999761581421 + v36 * 0.1000000014901161;
      pFile3 = pEm->pFile_380;
      em39BlendMotSet(
        0,
        pEm,
        (uint16_t *)((char *)pFile3 + pFile3[0x7F]),
        (uint16_t *)((char *)pFile3 + pFile3[0x80]),
        (uint16_t *)((char *)pFile3 + pFile3[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(pEm, 0) )
      {
        if ( !pEm->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( pEm->l_pl_378 < 9000000.0 || Rnd() % 0xA >= 7 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        else
          ++pEm->r_no_2_FE;
      }
      else
      {
        TmpU32 = pEm->TmpU32_418;
        if ( !TmpU32 )
          goto LABEL_45;
        if ( FixedFrame::operator==(&pEm->Timer2_410, 3) )
        {
          pEm->TmpU32_418 = TmpU32 - 1;
          cModel::partsWorldCalc(pEm);
          em39GunHitCk(pEm);
          em39SetCartridge(pEm);
        }
        if ( FixedFrame::operator bool(&pEm->Timer2_410)
          && (pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&pEm->Timer2_410, 0)) )
        {
          pEm->r_no_2_FE = 4;
        }
        else
        {
LABEL_45:
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && pEm->TmpU32_418 > 5 )
            pEm->TmpU32_418 = 5;
        }
      }
      break;
    case 6:
      pFile4 = pEm->pFile_380;
      if ( pEm->r_no_3_FF )
      {
        v12 = pFile4[0x86];
        v13 = pFile4[0x85];
      }
      else
      {
        v12 = pFile4[0x8B];
        v13 = pFile4[0x8A];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile4 + v13),
        (uint16_t *)((char *)pFile4 + v12),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_51;
    case 7:
LABEL_51:
      pEm->Be_flg_408 &= ~0x40u;
      if ( MotionMove(pEm, 0) )
      {
        rndRet = Rnd();
        FixedFrame::operator=(&pEm->Atk_wait_A88, rndRet % 0x1E + 0x3C);
        *(uint32_t *)&pEm->r_no_0_FC = 0x701;
      }
      break;
    default:
      break;
  }
  if ( pEm->Hand_type_A78 != 2 )
  {
    pEm->Hand_type_A78 = 2;
    modelInfo = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_AppearGR
// FO: 0x001507D0 | RVA: 0x001513D0 | VA: 0x005513D0 | address: VERIFIED
// 1.1.0 FO: 0x00150890 | RVA: 0x00151490 | VA: 0x00551490 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AppearGR(cEm39 *pEm)
{
  double v1;
  double No_fire_timer;
  int v3;
  int v4;
  cEmWep *pBomb;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  double pos_z;
  double pos_x;
  uint32_t *pFile;
  cEmWep *pMachineGun2;
  cEmWep *pKnife2;
  cEmWep *pBow2;
  cModelInfo *pModKnife2;
  int v17;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float v23;
  float src2;
  float v25;
  float v26;
  Vec a_b;
  Vec pPos;
  Vec src;
  Vec a;
  float m[3][4];

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFF8F | 0x50;
  if ( pEm->Act_ck_CC3 )
  {
    a = pPL->pos_94;
    a.y = a.y + 1300.0;
  }
  else
  {
    GetPlPos(&a, 10.0, 0);
    a.y = a.y + 1300.0;
    PSVECSubtract(&a, &pEm->pos_94, &a_b);
    PSMTXRotRad(m, 0x79, 0.0087266462);
    TransMatrix(m, &pEm->pos_94);
    PSMTXMultVec(m, &a_b, &a);
  }
  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_47;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x94)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x95)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->be_flag_4 |= 2u;
    No_fire_timer = pEm->No_fire_timer_CB0;
    pEm->Act_ck_CC3 = 0;
    pEm->Total_damage_AA0 = 0xC8;
    if ( No_fire_timer <= 450.0 )
    {
      v1 = 0.0;
    }
    else
    {
      v3 = Rnd() % 3;
      v4 = v3 - 1;
      if ( v3 == 1 )
      {
        em39SetVoice(pEm, 0x27u);
      }
      else if ( v4 == 1 )
      {
        em39SetVoice(pEm, 0x28u);
      }
      else
      {
        em39SetVoice(pEm, 0x26u);
      }
      v1 = 0.0;
      pEm->No_fire_timer_CB0 = 0.0;
    }
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( v1 < pEm->Timer_40C )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    v23 = Muku(&pEm->pos_94, &a, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
    pEm->ang_A0.y = v23;
    pEm->ang_A0.y = LIMIT_ANGLE(v23);
    v1 = 0.0;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( !pEm->pBomb_998 )
    {
      pPos.x = v1;
      pPos.y = v1;
      pPos.z = v1;
      src.x = v1;
      src.y = v1;
      src.z = v1;
      pEm->pBomb_998 = SetWeapon(
                        (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
                        (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
                        &pPos,
                        &src,
                        0);
    }
    pBomb = pEm->pBomb_998;
    if ( pBomb )
      cEmWep::setParent(pBomb, pEm, 0xAu, 0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 2;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && pEm->pBomb_998 )
  {
    pos_z = pEm->pos_94.z - pPL->pos_94.z;
    pos_x = pEm->pos_94.x - pPL->pos_94.x;
    src2 = pos_z * pos_z + pos_x * pos_x;
    v25 = SQRTF(src2) - 2000.0;
    if ( v25 < 5000.0 )
      v25 = 5000.0;
    src.x = 0.0;
    src.y = 250.0;
    src.z = v25 * 0.02222222276031971;
    PSMTXMultVecSR(pEm->mat_C, &src, &src);
    pFile = pEm->pFile_380;
    cEmWep::setGrenadeThrow(
      pEm->pBomb_998,
      &src,
      0x3Cu,
      (uint32_t)pFile + pFile[0x10C],
      (uint32_t)pFile + pFile[0x10D],
      (uint32_t)pFile + pFile[0x10E],
      (uint32_t)pFile + pFile[0x112]);
    pEm->pBomb_998 = 0;
    pMachineGun2 = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 0;
    if ( pMachineGun2 )
      cEmWep::setTransMode(pMachineGun2, 0);
    pKnife2 = pEm->pKnife_988;
    if ( pKnife2 )
      cEmWep::setTransMode(pKnife2, 0);
    pBow2 = pEm->pBow_990;
    if ( pBow2 )
      cEmWep::setTransMode(pBow2, 0);
    pModKnife2 = pEm->pModKnife_A74;
    if ( pModKnife2 )
      pModKnife2->be_flag_4 |= 8u;
  }
  if ( MotionMove(pEm, 0) )
  {
    v17 = Rnd() % 0x2D;
    v26 = (float)(v17 + 0x5A);
    pEm->Atk_wait_A88 = v26;
    if ( v17 + 0x5A > 1 )
      pEm->Atk_wait_A88 = v26 + 1.0 - pG->deltaTime_70;
    *(uint32_t *)&pEm->r_no_0_FC = 0x501;
  }
LABEL_47:
  if ( pEm->Hand_type_A78 )
  {
    pEm->Hand_type_A78 = 0;
    modelInfo = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_AppearGR2
// FO: 0x00150E30 | RVA: 0x00151A30 | VA: 0x00551A30 | address: VERIFIED
// 1.1.0 FO: 0x00150EF0 | RVA: 0x00151AF0 | VA: 0x00551AF0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AppearGR2(cEm39 *pEm)
{
  double mukuRet;
  uint32_t *pFile;
  int v3;
  int v4;
  cEmWep *emWep;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  double pos_z;
  uint32_t *pFile2;
  cEmWep *pMachineGun2;
  cEmWep *pKnife2;
  cEmWep *pBow2;
  cModelInfo *pModKnife2;
  int v16;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float src2;
  float v23;
  float v24;
  float rad;
  float v26;
  Vec pPos;
  Vec pAng;
  Vec src;
  float m[3][4];

  pEm->Be_flg_408 = pEm->Be_flg_408 & 0xFFFFFF5F | 0x80;
  cModel::getPartsPtr(pPL, 4);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_34;
  }
  else
  {
    mukuRet = Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927);
    pFile = pEm->pFile_380;
    if ( mukuRet >= 0.0 )
    {
      v3 = pFile[0x9A];
      v4 = pFile[0x99];
    }
    else
    {
      v3 = pFile[0x98];
      v4 = pFile[0x97];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v3),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
           &pPos,
           &pAng,
           0);
    pEm->pBomb_998 = emWep;
    if ( emWep )
      cEmWep::setParent(emWep, pEm, 0xAu, 0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 2;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->be_flag_4 |= 2u;
    pEm->Act_ck_CC3 = 0;
    pEm->Total_damage_AA0 = 0xC8;
    pEm->TmpF_420 = pEm->ang_A0.y + 3.141592741012573;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && pEm->pBomb_998 )
  {
    pos_z = pEm->pos_94.z - pPL->pos_94.z;
    src2 = pos_z * pos_z + (pEm->pos_94.x - pPL->pos_94.x) * (pEm->pos_94.x - pPL->pos_94.x);
    v23 = SQRTF(src2) - 1000.0;
    v24 = v23 * 0.02500000037252903;
    if ( v24 < 200.0 )
      v24 = 200.0;
    src.x = 0.0;
    src.y = 180.0;
    src.z = v24;
    rad = GetXZAngle(&pEm->pos_94, &pPL->pos_94);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXMultVecSR(m, &src, &src);
    pFile2 = pEm->pFile_380;
    cEmWep::setGrenadeThrow(
      pEm->pBomb_998,
      &src,
      0x3Cu,
      (uint32_t)pFile2 + pFile2[0x10C],
      (uint32_t)pFile2 + pFile2[0x10D],
      (uint32_t)pFile2 + pFile2[0x10E],
      (uint32_t)pFile2 + pFile2[0x112]);
    pEm->pBomb_998 = 0;
    pMachineGun2 = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 0;
    if ( pMachineGun2 )
      cEmWep::setTransMode(pMachineGun2, 0);
    pKnife2 = pEm->pKnife_988;
    if ( pKnife2 )
      cEmWep::setTransMode(pKnife2, 0);
    pBow2 = pEm->pBow_990;
    if ( pBow2 )
      cEmWep::setTransMode(pBow2, 0);
    pModKnife2 = pEm->pModKnife_A74;
    if ( pModKnife2 )
      pModKnife2->be_flag_4 |= 8u;
  }
  if ( MotionMove(pEm, 0) )
  {
    v16 = Rnd() % 0x1E;
    v26 = (float)(v16 + 0x3C);
    pEm->Atk_wait_A88 = v26;
    if ( v16 + 0x3C > 1 )
      pEm->Atk_wait_A88 = v26 + 1.0 - pG->deltaTime_70;
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
LABEL_34:
  if ( pEm->Hand_type_A78 )
  {
    pEm->Hand_type_A78 = 0;
    modelInfo = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_ThrowGR
// FO: 0x00151350 | RVA: 0x00151F50 | VA: 0x00551F50 | address: VERIFIED
// 1.1.0 FO: 0x00151410 | RVA: 0x00152010 | VA: 0x00552010 | code: same
// called by: nobody found
//======================================================================
void em39_R1_ThrowGR(cEm39 *pEm)
{
  uint32_t Be_flg;
  double v2;
  GLOBAL_WK *game;
  double v4;
  cEmWep *pBomb;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  float z;
  float x;
  float y;
  double pos_z;
  double v14;
  double v15;
  uint32_t *pFile;
  cEmWep *pMachineGun2;
  cEmWep *pKnife2;
  cEmWep *pBow2;
  cModelInfo *pModKnife2;
  uint8_t r_no_3;
  uint8_t v22;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  float ang_y;
  float dy;
  float rada;
  float v31;
  float v32;
  float v33;
  float v34;
  float src2;
  float v36;
  float v37;
  float rad;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec src;
  Vec pPos;
  float m[3][4];

  vec3.x = 28961.0;
  Be_flg = pEm->Be_flg_408;
  vec3.y = 5250.0;
  vec3.z = -2620.0;
  vec2.x = 31552.0;
  pEm->Be_flg_408 = Be_flg & 0xFFFFFF5F | 0x80;
  vec2.y = 5250.0;
  vec2.z = -6063.0;
  vec4.x = 31546.0;
  vec4.y = 5250.0;
  vec4.z = -11491.0;
  cModel::getPartsPtr(pPL, 4);
  v2 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_63;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9B)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    *(uint16_t *)&pEm->Atk_ck_CC2 = 0;
    pEm->LongAtk_wait_A8C = 600.0;
    game = pG;
    pEm->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 600.0;
    pEm->Timer_40C = 15.0;
    pEm->Timer_40C = 1.0 - game->deltaTime_70 + 15.0;
    pEm->TmpU32_418 = 0;
    if ( pPL->pos_94.x < 30580.0 && pEm->r_no_3_FF )
    {
      pEm->TmpU32_418 = 2;
      if ( pEm->pos_94.z > -5360.0 )
        pEm->TmpU32_418 = 1;
      if ( pEm->pos_94.z < -8792.0 )
        pEm->TmpU32_418 = 3;
    }
    ++pEm->r_no_2_FE;
    v2 = 0.0;
  }
  if ( v2 < pEm->Timer_40C )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    if ( pEm->TmpU32_418 != 1 )
    {
      dy = 0.19634955;
      ang_y = pEm->ang_A0.y;
      if ( pEm->TmpU32_418 == 2 )
      {
        v34 = Muku(&pEm->pos_94, &vec2, ang_y, dy) + pEm->ang_A0.y;
        v4 = v34;
        goto LABEL_17;
      }
      if ( pEm->TmpU32_418 == 3 )
      {
        v33 = Muku(&pEm->pos_94, &vec4, ang_y, dy) + pEm->ang_A0.y;
        v4 = v33;
        goto LABEL_17;
      }
      v31 = Muku(&pEm->pos_94, &pPL->pos_94, ang_y, dy) + pEm->ang_A0.y;
      pEm->ang_A0.y = v31;
      pEm->ang_A0.y = LIMIT_ANGLE(v31);
    }
    v32 = Muku(&pEm->pos_94, &vec3, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
    v4 = v32;
LABEL_17:
    pEm->ang_A0.y = v4;
    rada = v4;
    pEm->ang_A0.y = LIMIT_ANGLE(rada);
    v2 = 0.0;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( !pEm->pBomb_998 )
    {
      pPos.x = v2;
      pPos.y = v2;
      pPos.z = v2;
      src.x = v2;
      src.y = v2;
      src.z = v2;
      pEm->pBomb_998 = SetWeapon(
                        (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
                        (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
                        &pPos,
                        &src,
                        0);
    }
    pBomb = pEm->pBomb_998;
    if ( pBomb )
      cEmWep::setParent(pBomb, pEm, 0xAu, 0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 2;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 || !pEm->pBomb_998 )
    goto LABEL_55;
  switch ( pEm->TmpU32_418 )
  {
    case 1:
      x = vec3.x;
      y = vec3.y;
      z = vec3.z;
      goto LABEL_42;
    case 2:
      x = vec2.x;
      y = vec2.y;
      z = vec2.z;
      goto LABEL_42;
    case 3:
      x = vec4.x;
      y = vec4.y;
      z = vec4.z;
LABEL_42:
      pPos.x = x;
      pPos.y = y;
      goto LABEL_43;
  }
  pPos.x = pPL->pos_94.x;
  pPos.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
LABEL_43:
  pos_z = pEm->pos_94.z;
  pPos.z = z;
  v14 = pEm->pos_94.x - pPos.x;
  src2 = (pos_z - z) * (pos_z - z) + v14 * v14;
  v36 = SQRTF(src2) - 1000.0;
  v37 = v36 * 0.02500000037252903;
  v15 = v37;
  if ( v37 < 200.0 )
    v15 = 200.0f;
  src.x = 0.0;
  src.y = 120.0;
  src.z = v15;
  if ( pPos.y + 2000.0 < pEm->pos_94.y )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = v15;
  }
  rad = GetXZAngle(&pEm->pos_94, &pPos);
  PSMTXRotRad(m, 0x79, rad);
  PSMTXMultVecSR(m, &src, &src);
  pFile = pEm->pFile_380;
  cEmWep::setGrenadeThrow(
    pEm->pBomb_998,
    &src,
    0x2Du,
    (uint32_t)pFile + pFile[0x10C],
    (uint32_t)pFile + pFile[0x10D],
    (uint32_t)pFile + pFile[0x10E],
    (uint32_t)pFile + pFile[0x112]);
  pEm->pBomb_998 = 0;
  pMachineGun2 = pEm->pMachineGun_98C;
  pEm->Wep_type_CC0 = 0;
  if ( pMachineGun2 )
    cEmWep::setTransMode(pMachineGun2, 0);
  pKnife2 = pEm->pKnife_988;
  if ( pKnife2 )
    cEmWep::setTransMode(pKnife2, 0);
  pBow2 = pEm->pBow_990;
  if ( pBow2 )
    cEmWep::setTransMode(pBow2, 0);
  pModKnife2 = pEm->pModKnife_A74;
  if ( pModKnife2 )
    pModKnife2->be_flag_4 |= 8u;
LABEL_55:
  if ( MotionMove(pEm, 0) || (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    r_no_3 = pEm->r_no_3_FF;
    if ( r_no_3 )
    {
      v22 = r_no_3 - 1;
      pEm->r_no_3_FF = v22;
      if ( v22 )
      {
        *(uint16_t *)&pEm->r_no_0_FC = 0x2301;
        pEm->r_no_2_FE = 0;
        pEm->r_no_3_FF = v22;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1000C01;
      }
    }
    else if ( !em39JumpUpCk3(pEm) )
    {
      pEm->Atk_wait_A88 = 30.0;
      pEm->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1000E01;
    }
  }
LABEL_63:
  if ( pEm->Hand_type_A78 )
  {
    pEm->Hand_type_A78 = 0;
    modelInfo = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39_R1_Flash
// FO: 0x00151B70 | RVA: 0x00152770 | VA: 0x00552770 | address: VERIFIED
// 1.1.0 FO: 0x00151C30 | RVA: 0x00152830 | VA: 0x00552830 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Flash(cEm39 *pEm)
{
  cEmWep *emWep;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  float *p_Timer;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  Vec pAng;
  Vec pPos;
  Vec src;

  pEm->Be_flg_408 |= 0x130u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9B)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9C)),
      6u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6F],
           &pPos,
           &pAng,
           0);
    pEm->pFlash_99C = emWep;
    if ( emWep )
      cEmWep::setParent(emWep, pEm, 0xAu, 0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 2;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    goto LABEL_21;
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && pEm->pFlash_99C )
  {
    src.x = 0.0;
    src.y = 100.0;
    src.z = 150.0;
    PSMTXMultVecSR(pEm->mat_C, &src, &src);
    pEm->Timer_40C = 28.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 28.0;
    cEmWep::setFlashThrow(pEm->pFlash_99C, &src, (int64_t)pEm->Timer_40C);
    pEm->pFlash_99C = 0;
  }
  p_Timer = &pEm->Timer_40C;
  if ( pEm->Timer_40C > 0.0 )
  {
    *p_Timer = *p_Timer - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Timer, 0) )
    {
LABEL_21:
      pEm->Hide_timer_CA4 = 200.0;
      pEm->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
      Em39_Flash_Count = 50.0;
      Em39_Flash_Flag = 1;
      Em39_Flash_Count = 1.0 - pG->deltaTime_70 + 50.0;
    }
  }
LABEL_22:
  if ( pEm->Hand_type_A78 )
  {
    pEm->Hand_type_A78 = 0;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39SitAction
// FO: 0x00151F40 | RVA: 0x00152B40 | VA: 0x00552B40 | address: VERIFIED
// 1.1.0 FO: 0x00152000 | RVA: 0x00152C00 | VA: 0x00552C00 | code: same
// address taken by: em39_R1_T_BackKnuckle, em39_R1_T_LongAtk
//======================================================================
void em39SitAction(cEm39 *pEm)
{
  SetPlDamage(pEm, (void (__cdecl *)(cPlayer *))plem39Sit);
  pEm->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39BackjumpAction
// FO: 0x00151F70 | RVA: 0x00152B70 | VA: 0x00552B70 | address: VERIFIED
// 1.1.0 FO: 0x00152030 | RVA: 0x00152C30 | VA: 0x00552C30 | code: same
// address taken by: em39_R1_T_Atk, em39_R1_T_JumpAtk
//======================================================================
void em39BackjumpAction(cEm39 *pEm)
{
  float v2;

  v2 = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
  if ( v2 < 0.0 )
    v2 = -v2;
  SetPlDamage(pEm, (void (__cdecl *)(cPlayer *))em39_plemBackjump);
  if ( v2 > 1.570796370506287 )
    pPL->r_no_2_FE = 2;
  pEm->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39_R1_br_T_Kick
// FO: 0x00152030 | RVA: 0x00152C30 | VA: 0x00552C30 | address: VERIFIED
// 1.1.0 FO: 0x001520F0 | RVA: 0x00152CF0 | VA: 0x00552CF0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_br_T_Kick(cEm39 *em39)
{
  if ( em39->hp_324 > 0 && em39->r_no_2_FE && (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && em39KickHitCk(em39) )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(8u, 0x38u, &pPL->pos_94, em39->id_100, 0, pPL);
    if ( em39GetCliffPos(em39) )
    {
      LifeDownSet2(pPL, 0x1F4, 0, 1u);
      *(uint32_t *)&em39->r_no_0_FC = 0x2E01;
    }
    else
    {
      LifeDownSet(pPL, 0x1F4, 0);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em39->pos_94);
      PlSetDamage(8, 0, 0);
    }
  }
}

//======================================================================
// em39_R1_br_T_LowKick
// FO: 0x00152160 | RVA: 0x00152D60 | VA: 0x00552D60 | address: VERIFIED
// 1.1.0 FO: 0x00152220 | RVA: 0x00152E20 | VA: 0x00552E20 | code: same
// called by: nobody found
//======================================================================
void em39_R1_br_T_LowKick(cEm39 *em39)
{
  if ( em39->hp_324 > 0 && em39->r_no_2_FE && (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em39KickHitCk(em39) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      LifeDownSet2(pPL, 0x1F4, 0, 1u);
      SndCall(8u, 0x38u, &pPL->pos_94, em39->id_100, 0, pPL);
      *(uint32_t *)&em39->r_no_0_FC = 0x2D01;
    }
  }
}

//======================================================================
// em39_R1_T_LowKick
// FO: 0x00152210 | RVA: 0x00152E10 | VA: 0x00552E10 | address: VERIFIED
// 1.1.0 FO: 0x001522D0 | RVA: 0x00152ED0 | VA: 0x00552ED0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_LowKick(cEm39 *em39)
{
  float a1a;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE3)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE4)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x48u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    else
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x35u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    em39->Action_timer_A94 = 25.0;
    em39->Action_timer_A94 = 1.0 - pG->deltaTime_70 + 25.0;
    ++em39->r_no_2_FE;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    a1a = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = a1a;
    em39->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      return;
    }
    em39->Atk_wait_A88 = 30.0;
    em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    goto LABEL_14;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( !em39->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( em39->r_no_3_FF
      || em39->l_pl_378 >= 9000000.0
      || Rnd() % 0xA < 5
      || em39->Pl_rot_850 >= 1.0471976
      || em39->l_pl_378 <= 4000000.0 )
    {
      if ( em39->Atk_ck_CC2 )
      {
LABEL_14:
        *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
        return;
      }
      if ( !em39AtkRtnCk(em39) )
      {
        if ( Rnd() % 0xA >= 5 && em39->l_pl_378 < 9000000.0 )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x1000801;
          return;
        }
        goto LABEL_14;
      }
    }
    else if ( Rnd() % 0xA < 5 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1002C01;
    }
    else
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x1002B01;
    }
  }
}

//======================================================================
// em39_R1_T_LowKickHit
// FO: 0x00152540 | RVA: 0x00153140 | VA: 0x00553140 | address: VERIFIED
// 1.1.0 FO: 0x00152600 | RVA: 0x00153200 | VA: 0x00553200 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_LowKickHit(cEm39 *em39)
{
  float *p_deltaTime;
  GLOBAL_WK *game;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  uint32_t v5;

  em39->No_adj_timer_AAC = 2.0;
  em39->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xEA)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xEB)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em39, 0.0, 2u, -129.7, 0.0, 1405.22, (void (__cdecl *)(cPlayer *))plem39_LowKickHit);
      em39->Act_ck_CC3 = 0;
      if ( Rnd() % 0xA < 5 )
        em39SetVoice(em39, 0x24u);
      else
        em39SetVoice(em39, 0x23u);
      em39->Arm_rno_CC9 = 0xC;
      em39->Timer_40C = 10.0;
      p_deltaTime = &pG->deltaTime_70;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      game = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        em39->Timer_40C = 5.0;
        em39->Timer_40C = 1.0 - *p_deltaTime + 5.0;
      }
      if ( game->dynamicDifficultyLevel_4F98 < 4u )
      {
        em39->Timer_40C = 7.0;
        em39->Timer_40C = 1.0 - *p_deltaTime + 7.0;
      }
      if ( game->dynamicDifficultyLevel_4F98 > 6u )
      {
        em39->Timer_40C = 12.0;
        em39->Timer_40C = 1.0 - *p_deltaTime + 12.0;
      }
      if ( game->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        em39->Timer_40C = 15.0;
        em39->Timer_40C = 1.0 - *p_deltaTime + 15.0;
      }
      if ( pG->playerHpCur_4FB4 <= 1 )
      {
        em39->Timer_40C = 18.0;
        em39->Timer_40C = 1.0 - *p_deltaTime + 18.0;
      }
      em39->TmpU32B_41C = 0;
      em39->TmpU32_418 = Rnd() & 1;
      if ( pG->dynamicDifficultyLevel_4F98 < 0xAu )
        em39->TmpU32_418 = 0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x36u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x47u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      else
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x33u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      ++em39->r_no_2_FE;
      goto LABEL_21;
    case 1:
LABEL_21:
      em39->m_DmgInfo_328.m_Timer_5 = 2;
      EmCatchMotionMove(em39, 1.0, 1.0);
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        em39->TmpU32B_41C = 1;
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( em39->Act_ck_CC3 )
      {
        em39->r_no_2_FE = 2;
        em39HandSet(em39, 1);
      }
      else if ( em39->Timer_40C <= 0.0 )
      {
        if ( em39->TmpU32B_41C )
        {
LABEL_44:
          em39HandSet(em39, 1);
        }
        else
        {
          if ( em39->TmpU32_418 )
          {
            dispFlag2 = DISP_L_R;
            dispFlagWii = DISP_0x12;
          }
          else
          {
            dispFlag2 = DISP_A_B;
            dispFlagWii = DISP_A_B;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em39ActOn,
            (int)em39,
            ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
            dispFlag2,
            dispFlagWii,
            ACT_FUNC_NORMAL,
            0);
          em39HandSet(em39, 1);
        }
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        em39HandSet(em39, 1);
      }
      return;
    case 2:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xEC)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xED)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em39, 0.0, 2u, -84.43, 0.0, 1068.35, (void (__cdecl *)(cPlayer *))plem39_LowKickHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      em39->Arm_rno_CC9 = 0xE;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Cu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      else
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x37u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x34u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++em39->r_no_2_FE;
      goto LABEL_38;
    case 3:
LABEL_38:
      if ( em39->Timer_40C <= 0.0 )
      {
        v5 = MotionMove(em39, 0);
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        v5 = EmCatchMotionMove(em39, 1.0, 1.0);
      }
      if ( v5 || (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        em39->Atk_wait_A88 = 30.0;
        em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
        *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
      }
      goto LABEL_44;
    default:
      goto LABEL_44;
  }
}

//======================================================================
// em39_R1_Dm_Normal
// FO: 0x00152BF0 | RVA: 0x001537F0 | VA: 0x005537F0 | address: VERIFIED
// 1.1.0 FO: 0x00152CB0 | RVA: 0x001538B0 | VA: 0x005538B0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_Normal(cEm39 *em39)
{
  double v1;
  int v2;
  uint32_t *pFile;
  int v4;
  int v5;
  int Cap_hp;
  uint32_t *pFile2;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cParts *PartsPtr;
  int v13;
  uint8_t v14;
  EMINFO_WK *pWk;
  int16_t v16;
  EMINFO_WK *pWk2;
  float start_seq_frame;
  float mukuRet;
  float v20;
  float rad;
  Vec src;
  float m[3][4];

  em39->Be_flg_408 |= 0x10u;
  em39->Total_damage_AA0 = 0;
  if ( !em39->r_no_2_FE )
  {
    mukuRet = Muku(&em39->pos_94, &em39->m_DmgInfo_328.m_PosFrom_8, em39->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v20 = -v1;
      v1 = v20;
    }
    if ( v1 >= 1.570796370506287 )
    {
      pFile = em39->pFile_380;
      v5 = pFile[0x5C];
      v4 = pFile[0x5D];
      start_seq_frame = 0.0;
    }
    else
    {
      v2 = Rnd() % 0xA;
      pFile = em39->pFile_380;
      start_seq_frame = 0.0;
      if ( v2 >= 6 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x56]),
          (uint16_t *)((char *)pFile + pFile[0x57]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
LABEL_12:
        Cap_hp = em39->Cap_hp_A80;
        if ( Cap_hp )
          em39->Cap_hp_A80 = Cap_hp - 1;
        if ( em39->pCap_A7C && !em39->Cap_hp_A80 )
        {
          rad = GetXZAngle(&pPL->pos_94, &em39->pos_94);
          PSMTXRotRad(m, 0x79, rad);
          src.x = 0.0;
          src.y = 40.0;
          src.z = -50.0;
          PSMTXMultVecSR(m, &src, &src);
          cObj12::setFall(em39->pCap_A7C, &src, 2u);
          em39->pCap_A7C = 0;
        }
        if ( em39->pBomb_998 )
        {
          src.x = 0.0;
          src.y = 10.0;
          src.z = 50.0;
          PSMTXMultVecSR(em39->mat_C, &src, &src);
          pFile2 = em39->pFile_380;
          cEmWep::setGrenadeThrow(
            em39->pBomb_998,
            &src,
            0x3Cu,
            (uint32_t)pFile2 + pFile2[0x10C],
            (uint32_t)pFile2 + pFile2[0x10D],
            (uint32_t)pFile2 + pFile2[0x10E],
            (uint32_t)pFile2 + pFile2[0x112]);
          em39->pBomb_998 = 0;
          pMachineGun = em39->pMachineGun_98C;
          em39->Wep_type_CC0 = 0;
          if ( pMachineGun )
            cEmWep::setTransMode(pMachineGun, 0);
          pKnife = em39->pKnife_988;
          if ( pKnife )
            cEmWep::setTransMode(pKnife, 0);
          pBow = em39->pBow_990;
          if ( pBow )
            cEmWep::setTransMode(pBow, 0);
          pModKnife = em39->pModKnife_A74;
          if ( pModKnife )
            pModKnife->be_flag_4 |= 8u;
        }
        EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
        EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
        PartsPtr = cModel::getPartsPtr(em39, 4);
        SndStop(em39->Se_id_CB8, 0);
        em39->Se_id_CB8 = SndCall(8u, 6u, &PartsPtr->world_70, em39->id_100, 0, em39);
        em39->Speech_wait_CC4 = 0.0;
        v13 = Rnd() % 3 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
            v14 = 0x30;
          else
            v14 = 0x2E;
        }
        else
        {
          v14 = 0x2F;
        }
        em39SetSpeech(em39, v14, 0x1E);
        em39->No_fire_timer_CB0 = 0.0;
        em39->atari_2B4.m_flag_1A |= 0x300u;
        em39->Timer_40C = 10.0;
        em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
        ++em39->r_no_2_FE;
        goto LABEL_32;
      }
      v4 = pFile[0x59];
      v5 = pFile[0x58];
    }
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)pFile + v5),
      (uint16_t *)((char *)pFile + v4),
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_12;
  }
  if ( em39->r_no_2_FE != 1 )
    return;
LABEL_32:
  if ( MotionMove(em39, 0) )
    *(uint32_t *)&em39->r_no_0_FC = 0xA000801;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    pWk = em39->pWk_AD0;
    if ( pWk && !pWk->Work0_1 )
      goto LABEL_37;
    if ( em39->Goto_mode_ACC )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xA01;
      return;
    }
    switch ( em39->Locate_CD0 )
    {
      case 1:
      case 2:
      case 4:
        v16 = 0x1F4;
        break;
      case 5:
        v16 = 0;
        break;
      default:
        v16 = 0x3E8;
        break;
    }
    if ( em39->Flash_damage_AA4 >= v16 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x2501;
      return;
    }
    if ( em39LockCk(em39) || em39->l_pl_378 < 4000000.0 )
    {
      if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(em39) )
      {
        if ( em39->l_pl_378 >= 25000000.0 )
          *(uint32_t *)&em39->r_no_0_FC = 0xD01;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  else
  {
    em39->Be_flg_408 |= 0x100u;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    pWk2 = em39->pWk_AD0;
    if ( pWk2 && !pWk2->Work0_1 )
    {
LABEL_37:
      *(uint32_t *)&em39->r_no_0_FC = 0x601;
      return;
    }
    if ( !em39GotoCk(em39) )
    {
      if ( em39->Go_rot_860 <= 2.35619455575943 )
      {
        if ( em39->l_pl_378 >= 9000000.0 )
          *(uint32_t *)&em39->r_no_0_FC = 0x801;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
      }
      else
      {
        *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      }
    }
  }
}

//======================================================================
// em39_R1_Dm_Head
// FO: 0x001532E0 | RVA: 0x00153EE0 | VA: 0x00553EE0 | address: VERIFIED
// 1.1.0 FO: 0x001533A0 | RVA: 0x00153FA0 | VA: 0x00553FA0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_Head(cEm39 *em39)
{
  int Cap_hp;
  uint32_t *pFile;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cParts *PartsPtr;
  int v8;
  uint8_t v9;
  EMINFO_WK *pWk;
  int16_t v11;
  EMINFO_WK *pWk2;
  float rad;
  Vec src;
  float m[3][4];

  em39->Be_flg_408 |= 0x10u;
  em39->Total_damage_AA0 = 0;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x60)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    Cap_hp = em39->Cap_hp_A80;
    if ( Cap_hp )
      em39->Cap_hp_A80 = Cap_hp - 1;
    if ( em39->pCap_A7C && !em39->Cap_hp_A80 )
    {
      rad = GetXZAngle(&pPL->pos_94, &em39->pos_94);
      PSMTXRotRad(m, 0x79, rad);
      src.x = 0.0;
      src.y = 40.0;
      src.z = -50.0;
      PSMTXMultVecSR(m, &src, &src);
      cObj12::setFall(em39->pCap_A7C, &src, 2u);
      em39->pCap_A7C = 0;
    }
    if ( em39->pBomb_998 )
    {
      src.x = 0.0;
      src.y = 10.0;
      src.z = 50.0;
      PSMTXMultVecSR(em39->mat_C, &src, &src);
      pFile = em39->pFile_380;
      cEmWep::setGrenadeThrow(
        em39->pBomb_998,
        &src,
        0x3Cu,
        (uint32_t)pFile + pFile[0x10C],
        (uint32_t)pFile + pFile[0x10D],
        (uint32_t)pFile + pFile[0x10E],
        (uint32_t)pFile + pFile[0x112]);
      em39->pBomb_998 = 0;
      pMachineGun = em39->pMachineGun_98C;
      em39->Wep_type_CC0 = 0;
      if ( pMachineGun )
        cEmWep::setTransMode(pMachineGun, 0);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        cEmWep::setTransMode(pKnife, 0);
      pBow = em39->pBow_990;
      if ( pBow )
        cEmWep::setTransMode(pBow, 0);
      pModKnife = em39->pModKnife_A74;
      if ( pModKnife )
        pModKnife->be_flag_4 |= 8u;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    PartsPtr = cModel::getPartsPtr(em39, 4);
    SndStop(em39->Se_id_CB8, 0);
    em39->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, em39->id_100, 0, em39);
    em39->Speech_wait_CC4 = 0.0;
    v8 = Rnd() % 3 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        v9 = 0x30;
      else
        v9 = 0x2E;
    }
    else
    {
      v9 = 0x2F;
    }
    em39SetSpeech(em39, v9, 0x3C);
    em39->No_fire_timer_CB0 = 0.0;
    em39->atari_2B4.m_flag_1A |= 0x300u;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
    *(uint32_t *)&em39->r_no_0_FC = 0xA000801;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    pWk = em39->pWk_AD0;
    if ( pWk && !pWk->Work0_1 )
      goto LABEL_29;
    if ( em39->Goto_mode_ACC )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0xA01;
      return;
    }
    switch ( em39->Locate_CD0 )
    {
      case 1:
      case 2:
      case 4:
        v11 = 0x1F4;
        break;
      case 5:
        v11 = 0;
        break;
      default:
        v11 = 0x3E8;
        break;
    }
    if ( em39->Flash_damage_AA4 >= v11 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x2501;
      return;
    }
    if ( em39LockCk(em39) || em39->l_pl_378 < 4000000.0 )
    {
      if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(em39) )
      {
        if ( em39->l_pl_378 >= 25000000.0 )
          *(uint32_t *)&em39->r_no_0_FC = 0xD01;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  else
  {
    em39->Be_flg_408 |= 0x100u;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    pWk2 = em39->pWk_AD0;
    if ( pWk2 && !pWk2->Work0_1 )
    {
LABEL_29:
      *(uint32_t *)&em39->r_no_0_FC = 0x601;
      return;
    }
    if ( !em39GotoCk(em39) )
    {
      if ( em39->Go_rot_860 <= 2.35619455575943 )
      {
        if ( em39->l_pl_378 >= 9000000.0 )
          *(uint32_t *)&em39->r_no_0_FC = 0x801;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
      }
      else
      {
        *(uint32_t *)&em39->r_no_0_FC = 0xB01;
      }
    }
  }
}

//======================================================================
// em39_R1_Dm_Blow
// FO: 0x00153910 | RVA: 0x00154510 | VA: 0x00554510 | address: VERIFIED
// 1.1.0 FO: 0x001539D0 | RVA: 0x001545D0 | VA: 0x005545D0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_Blow(cEm39 *em39)
{
  uint32_t Be_flg;
  double v2;
  uint32_t *pFile;
  uint32_t *pFile2;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  int v9;
  uint8_t v10;
  uint32_t *pFile3;
  EMINFO_WK *pWk;
  EMINFO_WK *pWk2;
  int16_t v14;
  float start_seq_frame;
  float start_seq_frame2;
  float mukuRet;
  float v18;
  float rad;
  Vec src;
  float m[3][4];

  em39->Be_flg_408 |= 0x10u;
  Be_flg = em39->Be_flg_408;
  em39->Total_damage_AA0 = 0;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      mukuRet = Muku(&em39->pos_94, &em39->m_DmgInfo_328.m_PosFrom_8, em39->ang_A0.y, 3.1415927);
      v2 = mukuRet;
      if ( mukuRet < 0.0 )
      {
        v18 = -v2;
        v2 = v18;
      }
      start_seq_frame = 0.0;
      pFile = em39->pFile_380;
      if ( v2 >= 1.570796370506287 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x5E]),
          (uint16_t *)((char *)pFile + pFile[0x5F]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x16u, ESP_CORE_FLAG_NONE, 0, em39, 0);
        em39->Be_flg_408 &= ~0x200u;
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x5A]),
          (uint16_t *)((char *)pFile + pFile[0x5B]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x15u, ESP_CORE_FLAG_NONE, 0, em39, 0);
        em39->Be_flg_408 |= 0x200u;
      }
      if ( em39->Cap_hp_A80 )
        em39->Cap_hp_A80 = 0;
      if ( em39->pCap_A7C && !em39->Cap_hp_A80 )
      {
        rad = GetXZAngle(&pPL->pos_94, &em39->pos_94);
        PSMTXRotRad(m, 0x79, rad);
        src.x = 0.0;
        src.y = 40.0;
        src.z = -50.0;
        PSMTXMultVecSR(m, &src, &src);
        cObj12::setFall(em39->pCap_A7C, &src, 2u);
        em39->pCap_A7C = 0;
      }
      if ( em39->pBomb_998 )
      {
        src.x = 0.0;
        src.y = 10.0;
        src.z = 50.0;
        PSMTXMultVecSR(em39->mat_C, &src, &src);
        pFile2 = em39->pFile_380;
        cEmWep::setGrenadeThrow(
          em39->pBomb_998,
          &src,
          0x3Cu,
          (uint32_t)pFile2 + pFile2[0x10C],
          (uint32_t)pFile2 + pFile2[0x10D],
          (uint32_t)pFile2 + pFile2[0x10E],
          (uint32_t)pFile2 + pFile2[0x112]);
        em39->pBomb_998 = 0;
        pMachineGun = em39->pMachineGun_98C;
        em39->Wep_type_CC0 = 0;
        if ( pMachineGun )
          cEmWep::setTransMode(pMachineGun, 0);
        pKnife = em39->pKnife_988;
        if ( pKnife )
          cEmWep::setTransMode(pKnife, 0);
        pBow = em39->pBow_990;
        if ( pBow )
          cEmWep::setTransMode(pBow, 0);
        pModKnife = em39->pModKnife_A74;
        if ( pModKnife )
          pModKnife->be_flag_4 |= 8u;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindIdArrow_CD3, em39);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      em39SetVoice(em39, 9u);
      v9 = Rnd() % 3 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          v10 = 0x30;
        else
          v10 = 0x2E;
      }
      else
      {
        v10 = 0x2F;
      }
      em39SetSpeech(em39, v10, 0x5A);
      em39->No_fire_timer_CB0 = 0.0;
      em39->atari_2B4.m_flag_1A |= 0x300u;
      ++em39->r_no_2_FE;
      goto LABEL_27;
    case 1:
LABEL_27:
      if ( MotionMove(em39, 0) || em39->hp_324 > 0 && (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        ++em39->r_no_2_FE;
      return;
    case 2:
      pFile3 = em39->pFile_380;
      start_seq_frame2 = 0.0;
      if ( (Be_flg & 0x200) != 0 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile3 + pFile3[0x77]),
          (uint16_t *)((char *)pFile3 + pFile3[0x78]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame2,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Bu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile3 + pFile3[0x79]),
          (uint16_t *)((char *)pFile3 + pFile3[0x7A]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame2,
          0);
      }
      ++em39->r_no_2_FE;
      goto LABEL_35;
    case 3:
LABEL_35:
      if ( !MotionMove(em39, 0) )
        goto LABEL_40;
      pWk = em39->pWk_AD0;
      if ( pWk && !pWk->Work0_1 )
        goto LABEL_43;
      if ( em39GotoCk(em39) )
        return;
      *(uint32_t *)&em39->r_no_0_FC = 0xA000801;
LABEL_40:
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      {
        em39->Be_flg_408 |= 0x100u;
LABEL_59:
        if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
        {
          if ( em39->Go_rot_860 <= 2.35619455575943 )
          {
            if ( em39->l_pl_378 >= 9000000.0 )
            {
              if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
                *(uint32_t *)&em39->r_no_0_FC = 0x801;
              else
                *(uint32_t *)&em39->r_no_0_FC = 0x901;
            }
            else
            {
              *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
            }
          }
          else
          {
            *(uint32_t *)&em39->r_no_0_FC = 0xB01;
          }
        }
        return;
      }
      pWk2 = em39->pWk_AD0;
      if ( pWk2 && !pWk2->Work0_1 )
      {
LABEL_43:
        *(uint32_t *)&em39->r_no_0_FC = 0x601;
        return;
      }
      if ( !em39GotoCk(em39) )
      {
        switch ( em39->Locate_CD0 )
        {
          case 1:
          case 2:
          case 4:
            v14 = 0x1F4;
            break;
          case 5:
            v14 = 0;
            break;
          default:
            v14 = 0x3E8;
            break;
        }
        if ( em39->Flash_damage_AA4 >= v14 )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x2501;
          return;
        }
        if ( em39LockCk(em39) || em39->l_pl_378 < 4000000.0 )
        {
          if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(em39) )
          {
            if ( em39->l_pl_378 >= 25000000.0 )
              *(uint32_t *)&em39->r_no_0_FC = 0xD01;
            else
              *(uint32_t *)&em39->r_no_0_FC = 0xF01;
          }
          return;
        }
        goto LABEL_59;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em39_R1_Dm_T_Head
// FO: 0x001540A0 | RVA: 0x00154CA0 | VA: 0x00554CA0 | address: VERIFIED
// 1.1.0 FO: 0x00154160 | RVA: 0x00154D60 | VA: 0x00554D60 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_T_Head(cEm39 *em39)
{
  cParts *PartsPtr;
  int data_high;

  em39->Be_flg_408 |= 0x110u;
  em39->Total_damage_AA0 = 0;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x60)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    PartsPtr = cModel::getPartsPtr(em39, 4);
    SndStop(em39->Se_id_CB8, 0);
    em39->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, em39->id_100, 0, em39);
    em39->Speech_wait_CC4 = 0.0;
    em39->No_fire_timer_CB0 = 0.0;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39AtkRtnCk(em39) )
      return;
    if ( em39->Dash_wait_AA8 > 0.0 )
      goto LABEL_8;
    goto LABEL_17;
  }
  data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(em39) )
      {
        if ( em39AtkRtnCk(em39) )
          return;
        if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        {
LABEL_8:
          *(uint32_t *)&em39->r_no_0_FC = 0x801;
          return;
        }
LABEL_17:
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    em39->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Dm_T_Down
// FO: 0x001542D0 | RVA: 0x00154ED0 | VA: 0x00554ED0 | address: VERIFIED
// 1.1.0 FO: 0x00154390 | RVA: 0x00154F90 | VA: 0x00554F90 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_T_Down(cEm39 *em39)
{
  cParts *PartsPtr;
  char data_high;
  uint8_t EffKindId;

  em39->Be_flg_408 |= 0x10u;
  em39->Total_damage_AA0 = 0;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xF8)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xF9)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffKindId = em39->EffKindId_CD2;
    em39->Arm_rno_CC9 = 0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId, em39, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    PartsPtr = cModel::getPartsPtr(em39, 4);
    SndStop(em39->Se_id_CB8, 0);
    em39->Se_id_CB8 = SndCall(8u, 6u, &PartsPtr->world_70, em39->id_100, 0, em39);
    em39->Speech_wait_CC4 = 0.0;
    em39->No_fire_timer_CB0 = 0.0;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39AtkRtnCk(em39) )
      return;
    if ( em39->Dash_wait_AA8 > 0.0 )
      goto LABEL_8;
    goto LABEL_19;
  }
  em39->Be_flg_408 |= 0x1000u;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) == 0 )
    em39->Be_flg_408 |= 0x10000u;
  data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(em39) )
      {
        if ( em39AtkRtnCk(em39) )
          return;
        if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        {
LABEL_8:
          *(uint32_t *)&em39->r_no_0_FC = 0x801;
          return;
        }
LABEL_19:
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    em39->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Dm_T_DownHead
// FO: 0x00154540 | RVA: 0x00155140 | VA: 0x00555140 | address: VERIFIED
// 1.1.0 FO: 0x00154600 | RVA: 0x00155200 | VA: 0x00555200 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Dm_T_DownHead(cEm39 *em39)
{
  cParts *PartsPtr;
  int data_high;

  em39->Be_flg_408 |= 0x110u;
  em39->Total_damage_AA0 = 0;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xFA)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xFB)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x42u, ESP_CORE_FLAG_NONE, 0, em39, 0);
    PartsPtr = cModel::getPartsPtr(em39, 4);
    SndStop(em39->Se_id_CB8, 0);
    em39->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, em39->id_100, 0, em39);
    em39->Speech_wait_CC4 = 0.0;
    em39->Arm_rno_CC9 = 0;
    em39->No_fire_timer_CB0 = 0.0;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em39->r_no_2_FE;
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->Dash_wait_AA8 > 0.0 )
      goto LABEL_7;
    goto LABEL_16;
  }
  data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(em39) )
      {
        if ( em39AtkRtnCk(em39) )
          return;
        if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        {
LABEL_7:
          *(uint32_t *)&em39->r_no_0_FC = 0x801;
          return;
        }
LABEL_16:
        *(uint32_t *)&em39->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    em39->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Die_Flash
// FO: 0x00154780 | RVA: 0x00155380 | VA: 0x00555380 | address: VERIFIED
// 1.1.0 FO: 0x00154840 | RVA: 0x00155440 | VA: 0x00555440 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Die_Flash(cEm39 *pEm)
{
  cEmWep *emWep;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  float *p_Timer;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  Vec pAng;
  Vec pPos;
  Vec src;

  pEm->Be_flg_408 |= 0x130u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_23;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9B)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9C)),
      6u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    emWep = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6F],
           &pPos,
           &pAng,
           0);
    pEm->pFlash_99C = emWep;
    if ( emWep )
      cEmWep::setParent(emWep, pEm, 0xAu, 0);
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 2;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    EmReserveDropItem(pEm);
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
LABEL_22:
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
    Em39_Flash_Count = 50.0;
    Em39_Flash_Flag = 1;
    Em39_Flash_Count = 1.0 - pG->deltaTime_70 + 50.0;
    goto LABEL_23;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && pEm->pFlash_99C )
  {
    src.x = 0.0;
    src.y = 100.0;
    src.z = 150.0;
    PSMTXMultVecSR(pEm->mat_C, &src, &src);
    pEm->Timer_40C = 28.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 28.0;
    cEmWep::setFlashThrow(pEm->pFlash_99C, &src, (int64_t)pEm->Timer_40C);
    pEm->pFlash_99C = 0;
  }
  p_Timer = &pEm->Timer_40C;
  if ( pEm->Timer_40C > 0.0 )
  {
    *p_Timer = *p_Timer - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Timer, 0) )
    {
      cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
      cEm::setStatus(pEm, EM_STATUS_ITEMSET);
      EmSetDropItem(pEm);
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( pEm->Hand_type_A78 )
  {
    pEm->Hand_type_A78 = 0;
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
           (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
    if ( modelInfo )
    {
      pHandR = pEm->pHandR_A6C;
      if ( pHandR )
        cModel::swapModelInfo(pEm, pHandR->modelData_addr_C, modelInfo);
      else
        cModel::addModel(pEm, modelInfo);
      pEm->pHandR_A6C = modelInfo;
      modelInfo->be_flag_4 |= 8u;
    }
    type2 = pEm->type_101;
    if ( type2 != 2 && type2 != 3 )
    {
      modelInfo2 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
              (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x14));
      if ( modelInfo2 )
      {
        pHandL = pEm->pHandL_A70;
        if ( pHandL )
          cModel::swapModelInfo(pEm, pHandL->modelData_addr_C, modelInfo2);
        else
          cModel::addModel(pEm, modelInfo2);
        pEm->pHandL_A70 = modelInfo2;
        modelInfo2->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39AtkCk2
// FO: 0x00154B70 | RVA: 0x00155770 | VA: 0x00555770 | address: VERIFIED
// 1.1.0 FO: 0x00154C30 | RVA: 0x00155830 | VA: 0x00555830 | code: same
// called by: em39AtkCk, em39LeftArmAtkCk, em39_R1_AtkKnife, em39_R1_T_Kick
// call: void __usercall em39AtkCk2(Vec *a1@<edi>, cEm39 *a2@<esi>, int arg0, Vec *arg4)
//======================================================================
void em39AtkCk2(Vec *pPos3, cEm39 *em39, int arg0, Vec *arg4)
{
  int emAtkHitCkRet;
  double v5;
  uint8_t type2;
  double v7;
  bool flag;
  uint8_t v9;
  float ang_y;
  float a4a;
  float dy;
  char v13;
  float *p_y;
  float mukuRet;
  float v16;

  if ( !em39->Atk_ck_CC2 )
  {
    emAtkHitCkRet = EmAtkHitCk(&stru_7F8838 + arg0, pPos3, arg4, 0);
    v13 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        switch ( arg0 )
        {
          case 2:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x2Cu);
            SndCall(8u, 0x3Du, &pPL->pos_94, em39->id_100, 0, pPL);
            break;
          case 5:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x3Du, &pPL->pos_94, em39->id_100, 0, pPL);
            goto LABEL_7;
          case 7:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x3Du, &pPL->pos_94, em39->id_100, 0, pPL);
            if ( pG->curPlType_4FC8 == PlayerType_Ada )
              goto LABEL_8;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em39, (void (__cdecl *)(cPlayer *))plem39_Stamp);
            break;
          case 8:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, em39->id_100, 0, pPL);
LABEL_7:
            if ( pG->playerHpCur_4FB4 > 0 )
            {
              PlSetFace(FACE_SURPRISE);
              SetPlDamage(em39, (void (__cdecl *)(cPlayer *))em39_plemDmSide);
              a4a = Muku(&pPL->pos_94, &em39->pos_94, pPL->ang_A0.y, 3.1415927);
              v5 = fabsf(a4a);
              dy = 3.1415927;
              ang_y = pPL->ang_A0.y;
              p_y = &pPL->ang_A0.y;
              if ( v5 >= 1.570796370506287 )
              {
                *p_y = Muku(&em39->pos_94, &pPL->pos_94, ang_y, dy) + *p_y;
                pPL->r_no_3_FF = 1;
              }
              else
              {
                *p_y = Muku(&pPL->pos_94, &em39->pos_94, ang_y, dy) + *p_y;
                pPL->r_no_3_FF = 0;
              }
            }
            else
            {
LABEL_8:
              pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em39->pos_94);
              PlSetDamage(8, 0, 0);
            }
            break;
          case 9:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, em39->id_100, 0, pPL);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em39->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 0xA:
            EmPlBloodSet2(em39, pPos3, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, em39->id_100, 0, pPL);
            break;
          default:
            break;
        }
        LOBYTE(emAtkHitCkRet) = v13;
        em39->Atk_ck_CC2 = 1;
      }
      if ( (emAtkHitCkRet & 2) != 0 )
      {
        EmSubBloodSet(em39, pPos3, 1u, 0xFFu, 0xFFu);
        em39->Atk_ck_CC2 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      type2 = em39->type_101;
      if ( type2 != 2 && type2 != 3 )
      {
        mukuRet = Muku(&pPL->pos_94, &em39->pos_94, pPL->ang_A0.y, 3.1415927);
        v7 = mukuRet;
        if ( mukuRet < 0.0 )
        {
          v16 = -v7;
          v7 = v16;
        }
        if ( v7 >= 2.35619455575943 )
        {
          flag = Rnd() % 0xA < 5;
          v9 = 0x21;
          if ( flag )
            v9 = 0x22;
          em39SetSpeech(em39, v9, 0x3C);
        }
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// em39JumpUpCk
// FO: 0x00155070 | RVA: 0x00155C70 | VA: 0x00555C70 | address: VERIFIED
// 1.1.0 FO: 0x00155130 | RVA: 0x00155D30 | VA: 0x00555D30 | code: same
// called by: em39_R1_Goto, em39_R1_Run, em39_R1_Turn180, em39_R1_Walk
// call: int __usercall em39JumpUpCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39JumpUpCk(cEm39 *pEm)
{
  int v2;
  char *blockSize;
  Vec *vec2;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  float y;
  float z;
  float v19;
  float v20;
  cEm39 *em39;
  float ladder_ang;
  int8_t ladder_height;
  float v24;
  Vec ladder_pos;
  Vec src;
  float m[3][4];

  if ( em39JumpUpCk2(em39) )
    return 1;
  v24 = pEm->Go_pos_880.y - pEm->pos_94.y;
  if ( v24 < 1000.0 )
    return 0;
  v2 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      blockSize = (char *)ObjMgr.m_Array_4 + v2 * ObjMgr.m_blockSize_C;
      if ( (*((uint32_t *)blockSize + 1) & 0x201) == 1 && blockSize[0x100] == 0x13 )
      {
        vec2 = (Vec *)(blockSize + 0x94);
        v5 = pEm->pos_old_110.x - *((float *)blockSize + 0x25);
        v6 = v5 * v5;
        v7 = pEm->pos_old_110.y - *((float *)blockSize + 0x26);
        v8 = v6;
        v9 = pEm->pos_old_110.z - *((float *)blockSize + 0x27);
        v24 = v7 * v7 + v8 + v9 * v9;
        if ( v24 <= 4000000.0 )
        {
          PSMTXRotRad(m, 0x79, *((float *)blockSize + 0x29));
          TransMatrix(m, vec2);
          src.x = 0.0;
          src.y = 3200.0;
          src.z = -2000.0;
          PSMTXMultVec(m, &src, &src);
          v24 = Muku(&pEm->pos_94, &src, pEm->ang_A0.y, 3.1415927);
          v10 = v24;
          if ( v24 < 0.0 )
          {
            v24 = -v10;
            v10 = v24;
          }
          if ( v10 <= 1.0471976 )
            break;
        }
      }
      if ( ++v2 >= ObjMgr.m_nArray_8 )
        goto LABEL_13;
    }
    pEm->Target_dir_ABC = GetXZAngle(&pEm->pos_94, &src);
    y = src.y;
    z = src.z;
    pEm->Target_pos_AB0.x = src.x;
    pEm->Target_pos_AB0.y = y;
    pEm->Target_pos_AB0.z = z;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1401;
  }
  else
  {
LABEL_13:
    if ( !SceAtSearchLadder(pEm, &ladder_pos, &ladder_ang, &ladder_height) )
      return 0;
    v11 = pEm->pos_94.x - ladder_pos.x;
    v12 = v11 * v11;
    v13 = pEm->pos_94.y - ladder_pos.y;
    v14 = v12;
    v15 = pEm->pos_94.z - ladder_pos.z;
    v24 = v13 * v13 + v14 + v15 * v15;
    if ( v24 > 1000000.0 )
      return 0;
    v24 = Muku2(pEm->ang_A0.y, ladder_ang, 3.1415927);
    v16 = v24;
    if ( v24 < 0.0 )
    {
      v24 = -v16;
      v16 = v24;
    }
    if ( v16 > 1.570796370506287 )
      return 0;
    PSMTXRotRad(m, 0x79, ladder_ang);
    TransMatrix(m, &ladder_pos);
    src.x = 0.0;
    LODWORD(v24) = ladder_height;
    src.y = (double)ladder_height * 1000.0;
    src.z = 2000.0;
    PSMTXMultVec(m, &src, &src);
    pEm->Target_dir_ABC = GetXZAngle(&pEm->pos_94, &src);
    v19 = src.y;
    v20 = src.z;
    pEm->Target_pos_AB0.x = src.x;
    pEm->Target_pos_AB0.y = v19;
    pEm->Target_pos_AB0.z = v20;
    *(uint32_t *)&pEm->r_no_0_FC = 0x1501;
  }
  return 1;
}
// 155D30: too many cbuild loops
// 155D41: variable 'v21' is possibly undefined

//======================================================================
// em39AppearCk
// FO: 0x00155470 | RVA: 0x00156070 | VA: 0x00556070 | address: VERIFIED
// 1.1.0 FO: 0x00155530 | RVA: 0x00156130 | VA: 0x00556130 | code: same
// called by: em39_R1_Hide
// call: int __usercall em39AppearCk@<eax>(cEm39 *a1@<esi>)
//======================================================================
int em39AppearCk(cEm39 *em39)
{
  EMINFO_DATA *pEmi;
  uint32_t v3;
  int v4;
  bool flag;
  uint8_t *v6;
  uint32_t Old_no;
  int p_Data;
  char v9;
  EMINFO_DATA *pEmi2;
  uint32_t Num;
  uint32_t v12;
  uint8_t *p_Work1;
  uint32_t v14;
  Vec *newPos2;
  uint32_t v16;
  float mukuRet;
  int i;
  int v19;
  float v20;
  uint32_t v21;
  Vec pPos;

  if ( !pG->pEmi_4F30 || pPL->pos_94.y < -1000.0 || pPL->pos_94.x > 20000.0 )
    return 0;
  GetPlPos(&pPos, 20.0, 0);
  pEmi = pG->pEmi_4F30;
  v3 = 0;
  v19 = 1;
  v21 = 0;
  if ( !pEmi->Num_0 )
    return 0;
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    flag = *(&pEmi->Data_8[0].WorkType_0 + v4) == 0xE;
    v6 = &pEmi->Data_8[0].WorkType_0 + v4;
    if ( !flag )
      goto LABEL_34;
    Old_no = em39->Old_no_CCC;
    if ( Old_no == v3 )
      goto LABEL_34;
    if ( Old_no != 0xFFFFFFFF )
    {
      if ( v19 )
      {
        p_Data = (int)&pEmi->Data_8[Old_no];
        if ( *(uint8_t *)(p_Data + 1) == v6[1] && *(uint8_t *)(p_Data + 3) == v6[3] )
          goto LABEL_34;
      }
    }
    v9 = v6[1];
    if ( !v9 )
      break;
    if ( v9 == 1 )
    {
      if ( !v6[2] )
      {
        if ( em39AreaCk(v9, 1, v6[3]) )
        {
          mukuRet = Muku(&pPL->pos_94, (Vec *)(v6 + 4), pPL->ang_A0.y, 3.1415927);
          if ( fabsf(mukuRet) <= 0.7853981852531433 )
          {
            pEmi2 = pG->pEmi_4F30;
            Num = pEmi2->Num_0;
            v12 = v3 + 1;
            if ( v3 + 1 >= pEmi2->Num_0 )
              goto LABEL_29;
            p_Work1 = &pEmi2->Data_8[i + 1].Work1_2;
            while ( p_Work1[-2] != 0xE
                 || p_Work1[-1] != v6[1]
                 || *p_Work1 != v6[2]
                 || p_Work1[1] != v6[3] )
            {
              ++v12;
              p_Work1 += 0x40;
              if ( v12 >= Num )
                goto LABEL_29;
            }
            if ( Rnd() % 0xA < 4 )
            {
LABEL_29:
              em39->Total_damage_AA0 = 0;
              em39->pWk_AD0 = (EMINFO_WK *)v6;
              em39->m_DmgInfo_328.m_Timer_5 = 2;
              em39->atari_2B4.m_flag_1A &= 0xFCFFu;
              cModel::setPos(em39, (Vec *)(v6 + 4));
              em39->pos_94 = *(Vec *)(v6 + 4);
              em39->pos_old_110 = *(Vec *)(v6 + 4);
              v20 = *((float *)v6 + 4) + 3.141592741012573;
              em39->ang_A0.y = v20;
              em39->ang_A0.y = LIMIT_ANGLE(v20);
              em39->Atk_wait_A88 = 0.0;
              *(uint32_t *)&em39->r_no_0_FC = 0x1000701;
              v14 = em39->Be_flg_408 & 0xFFFFD7FF | 0x800;
              em39->Old_no_CCC = v21;
              em39->Be_flg_408 = v14;
              em39->Appear_damage_A86 = 0;
              return 1;
            }
            v3 = v21;
            v19 = 0;
            em39->Old_no_CCC = v21;
          }
        }
      }
    }
    else if ( v9 == 2 && !v6[2] && em39AreaCk(v9, 1, v6[3]) )
    {
      em39->Total_damage_AA0 = 0;
      em39->pWk_AD0 = 0;
      em39->m_DmgInfo_328.m_Timer_5 = 2;
      em39->atari_2B4.m_flag_1A &= 0xFCFFu;
      cModel::setPos(em39, (Vec *)(v6 + 4));
      em39->pos_94 = *(Vec *)(v6 + 4);
      em39->pos_old_110 = *(Vec *)(v6 + 4);
      em39->ang_A0.y = *((float *)v6 + 4);
      em39->Atk_wait_A88 = 0.0;
      *(uint32_t *)&em39->r_no_0_FC = 0x901;
      em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFD7FF | 0x800;
      em39->Old_no_CCC = v21;
      em39->Appear_damage_A86 = 0;
      return 1;
    }
LABEL_34:
    pEmi = pG->pEmi_4F30;
    ++v3;
    v4 = i * 0x40 + 0x40;
    v21 = v3;
    if ( v3 >= pEmi->Num_0 )
      return 0;
  }
  if ( v6[2] || !em39AreaCk(0, 1, v6[3]) )
    goto LABEL_34;
  em39->pWk_AD0 = (EMINFO_WK *)v6;
  em39->Total_damage_AA0 = 0;
  newPos2 = (Vec *)(v6 + 4);
  em39->m_DmgInfo_328.m_Timer_5 = 2;
  em39->atari_2B4.m_flag_1A &= 0xFCFFu;
  cModel::setPos(em39, newPos2);
  em39->pos_94 = *newPos2;
  em39->pos_old_110 = *newPos2;
  em39->ang_A0.y = GetXZAngle(&em39->pos_94, &pPL->pos_94);
  em39->Atk_wait_A88 = 0.0;
  *(uint32_t *)&em39->r_no_0_FC = 0x1000501;
  v16 = em39->Be_flg_408 & 0xFFFFD7FF | 0x800;
  em39->Old_no_CCC = v3;
  em39->Be_flg_408 = v16;
  em39->Appear_damage_A86 = 0;
  return 1;
}

//======================================================================
// em39ArrowSet
// FO: 0x00155A40 | RVA: 0x00156640 | VA: 0x00556640 | address: VERIFIED
// 1.1.0 FO: 0x00155B00 | RVA: 0x00156700 | VA: 0x00556700 | code: same
// called by: em39_R1_AppearBow
// call: __thiscall
//======================================================================
void em39ArrowSet(cEm39 *this)
{
  cEmWep *pBow;
  uint32_t *pFile;
  cEmWep *emWep;
  float v5;
  Vec pPos;
  Vec pAng;

  pBow = this->pBow_990;
  if ( pBow && !this->pArrow_994 )
  {
    cModel::getPartsPtr(pBow, 4);
    pPos.x = -850.0;
    pFile = this->pFile_380;
    pPos.y = 5.0;
    pPos.z = 24.0;
    v5 = 0.01745329300562541 * 0.0;
    pAng.x = v5;
    pAng.y = -1.5707964;
    pAng.z = v5;
    emWep = SetWeapon(
           (cModelData *)((char *)pFile + pFile[0x37]),
           (uint32_t)pFile + pFile[0x38],
           &pPos,
           &pAng,
           0);
    this->pArrow_994 = emWep;
    if ( emWep )
    {
      cEmWep::setParent(emWep, this, 0xAu, 0);
      em39BowSet(this, 0);
      SndCall(8u, 0x10u, &this->pos_94, this->id_100, 0, this);
    }
  }
}

//======================================================================
// em39ArrowFire
// FO: 0x00155B60 | RVA: 0x00156760 | VA: 0x00556760 | address: VERIFIED
// 1.1.0 FO: 0x00155C20 | RVA: 0x00156820 | VA: 0x00556820 | code: same
// called by: em39_R1_AppearBow
// call: void __usercall em39ArrowFire(cEm39 *a1@<ecx>, float *a2@<edi>, int a3)
//======================================================================
void em39ArrowFire(cEm39 *em39, float *a2, int a3)
{
  cParts *PartsPtr;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  double fRand1Ret;
  cEmWep *pArrow;
  Vec src;
  Vec a;
  Vec b;
  float m[3][4];

  if ( em39->pBow_990 && em39->pArrow_994 )
  {
    em39BowSet(em39, 0);
    cEmWep::setTransMode(em39->pArrow_994, 1u);
    PartsPtr = cModel::getPartsPtr(em39->pBow_990, 4);
    src.x = 500.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    TransMatrix(em39->pArrow_994->mat_C, &src);
    if ( a3 == 1 )
    {
      v9 = a2[1];
      v10 = a2[2];
      a.x = *a2;
      a.y = v9;
      a.z = v10;
      PSVECSubtract(&src, &a, &b);
      b.y = 0.0;
      if ( 0.0 == b.x && b.z == 0.0 )
        b.z = 1.0;
      PSVECNormalize(&b, &b);
      PSMTXRotRad(m, 0x79, 1.5707964);
      PSMTXMultVecSR(m, &b, &b);
      PSVECScale(&b, &b, 1000.0);
      PSVECAdd(&a, &b, &a);
    }
    else if ( a3 == 2 )
    {
      v7 = a2[1];
      v8 = a2[2];
      a.x = *a2;
      a.y = v7;
      a.z = v8;
      PSVECSubtract(&src, &a, &b);
      b.y = 0.0;
      if ( 0.0 == b.x && b.z == 0.0 )
        b.z = 1.0;
      PSVECNormalize(&b, &b);
      PSMTXRotRad(m, 0x79, -1.5707964);
      PSMTXMultVecSR(m, &b, &b);
      PSVECScale(&b, &b, 1000.0);
      PSVECAdd(&a, &b, &a);
    }
    else
    {
      v5 = a2[1];
      v6 = a2[2];
      a.x = *a2;
      a.y = v5;
      a.z = v6;
      PSVECSubtract(&src, &a, &b);
      b.y = 0.0;
      if ( 0.0 == b.x && b.z == 0.0 )
        b.z = 1.0;
      PSVECNormalize(&b, &b);
      PSVECScale(&b, &b, 1500.0);
      PSVECAdd(&a, &b, &a);
    }
    PSVECSubtract(&a, &src, &b);
    if ( 0.0 != b.x || 0.0 != b.y )
      goto LABEL_23;
    if ( 0.0 == b.z )
      b.z = 1.0;
    if ( 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
LABEL_23:
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 1500.0);
    b.x = fRand1_1() * 10.0 + b.x;
    b.y = fRand1_1() * 10.0 + b.y;
    fRand1Ret = fRand1_1();
    pArrow = em39->pArrow_994;
    b.z = fRand1Ret * 10.0 + b.z;
    pArrow->be_flag_4 |= 0x4000u;
    cEmWep::setShotArrow(em39->pArrow_994, &b, stru_7F8848);
    cEmWep::setSeHitWall(em39->pArrow_994, 8u, 0x13u, em39->id_100);
    em39->pArrow_994 = 0;
  }
}

//======================================================================
// em39DoorOpenCk
// FO: 0x00155FC0 | RVA: 0x00156BC0 | VA: 0x00556BC0 | address: VERIFIED
// 1.1.0 FO: 0x00156080 | RVA: 0x00156C80 | VA: 0x00556C80 | code: same
// called by: em39_R1_Goto, em39_R1_Run, em39_R1_Slant, em39_R1_Step, em39_R1_Walk
// call: __thiscall
//======================================================================
int em39DoorOpenCk(cEm39 *this)
{
  uint32_t v2;
  cEm *em;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double v9;
  double z;
  uint32_t v11;
  uint8_t type2;
  uint32_t v14;
  float v15;
  float v16;
  Vec dst;

  v2 = 0;
  v14 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      em = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
      if ( (em->be_flag_4 & 0x201) != 1 )
        goto LABEL_27;
      if ( em->id_100 != EM_DOOR )
        goto LABEL_27;
      if ( em->hp_324 <= 0 )
        goto LABEL_27;
      pos_x = this->pos_94.x - em->pos_94.x;
      v5 = pos_x * pos_x;
      pos_y = this->pos_94.y - em->pos_94.y;
      v7 = v5;
      pos_z = this->pos_94.z - em->pos_94.z;
      v15 = pos_y * pos_y + v7 + pos_z * pos_z;
      if ( v15 > 6250000.0 )
        goto LABEL_27;
      v16 = Muku2(*(float *)&em[1].sce_func_398, this->ang_A0.y, 3.1415927);
      v9 = v16;
      if ( v16 < 0.0 )
      {
        v16 = -v9;
        v9 = v16;
      }
      if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
      {
        PSMTXMultVec((const float (*)[4])&em[1].m_StatusFlag_3CC, &this->pos_94, &dst);
        z = dst.z;
        if ( v16 >= 1.570796370506287 )
        {
          if ( dst.z >= 0.0 && z <= 800.0 )
          {
LABEL_16:
            if ( em[1].mat_C[1][2] >= (double)dst.x && -em[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              v11 = cEmDoor::ckOpen((cEmDoor *)em) - 1;
              if ( v11 )
              {
                if ( v11 - 1 >= 2 )
                {
                  type2 = this->type_101;
                  if ( type2 != 2 && type2 != 3 && !em->type_101 )
                  {
                    this->pDoor_AD4 = (cEmDoor *)em;
                    *(uint32_t *)&this->r_no_0_FC = 0x1901;
                    return 1;
                  }
                  cEmDoor::setOpen((cEmDoor *)em, &this->pos_94, 0, 0, 0);
                  return 0;
                }
              }
            }
          }
        }
        else if ( dst.z <= 0.0 && z >= -800.0 )
        {
          goto LABEL_16;
        }
      }
      v2 = v14;
LABEL_27:
      v14 = ++v2;
      if ( v2 >= EmMgr.m_nArray_8 )
        return 0;
    }
  }
  return 0;
}

//======================================================================
// em39VoiceMove
// FO: 0x001562C0 | RVA: 0x00156EC0 | VA: 0x00556EC0 | address: VERIFIED
// 1.1.0 FO: 0x00156380 | RVA: 0x00156F80 | VA: 0x00556F80 | code: same
// called by: nobody found
// call: void __usercall em39VoiceMove(cEm39 *pEm@<eax>)
//======================================================================
void em39VoiceMove(cEm39 *pEm)
{
  uint8_t v2;
  int snd_id;

  v2 = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    snd_id = v2 - 1;
    switch ( snd_id )
    {
      case 6:
      case 9:
      case 0x19:
      case 0x1E:
      case 0x1F:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2A:
      case 0x2B:
      case 0x2C:
      case 0x2D:
      case 0x2E:
      case 0x2F:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x3E:
      case 0x3F:
        BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
        em39SetVoice(pEm, snd_id);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// em39LeftArmAtkCk
// FO: 0x00156360 | RVA: 0x00156F60 | VA: 0x00556F60 | address: VERIFIED
// 1.1.0 FO: 0x00156420 | RVA: 0x00157020 | VA: 0x00557020 | code: same
// called by: em39_R1_T_BackKnuckle, em39_R1_T_JumpAtk, em39_R1_br_T_Atk, em39_R1_br_T_LongAtk
// call: __thiscall
//======================================================================
int em39LeftArmAtkCk(cEm39 *this, uint8_t arg0)
{
  float x;
  float z;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  cParts *part5;
  int result;
  float *m;
  Vec vec2;
  Vec src;

  x = this->pos_94.x;
  z = this->pos_94.z;
  vec2.y = this->pos_94.y;
  vec2.x = x;
  vec2.z = z;
  PartsPtr = cModel::getPartsPtr(this, 0x10);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  part = cModel::getPartsPtr(this, 0x5F);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(part->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  part2 = cModel::getPartsPtr(this, 0x60);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(part2->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  part3 = cModel::getPartsPtr(this, 0x61);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(part3->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  part4 = cModel::getPartsPtr(this, 0x62);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(part4->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  part5 = cModel::getPartsPtr(this, 0x63);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  m = part5->mat_C[0];
  PSMTXMultVec(part5->mat_C, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 100.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 200.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 300.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 400.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 500.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 600.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 700.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  src.x = 800.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, arg0, &vec2);
  return result;
}

//======================================================================
// cEm39::cEm39
// FO: 0x001566E0 | RVA: 0x001572E0 | VA: 0x005572E0 | address: VERIFIED
// 1.1.0 FO: 0x001567A0 | RVA: 0x001573A0 | VA: 0x005573A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm39 *cEm39::cEm39(cEm39 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm39::`vftable';
  return this;
}

//======================================================================
// cEm39::cEm39_dtor_0
// FO: 0x00156700 | RVA: 0x00157300 | VA: 0x00557300 | address: VERIFIED
// 1.1.0 FO: 0x001567C0 | RVA: 0x001573C0 | VA: 0x005573C0 | code: same
// GameCube name: cEm39::~cEm39
// called by: cEm39::cEm39_dtor
// call: __thiscall
//======================================================================
void cEm39::cEm39_dtor_0(cEm39 *this)
{
  cEmWep *pKnife;
  cEmWep *pMachineGun;
  cEmWep *pBow;
  cEmWep *pArrow;
  cObj12 *pCap;

  this->__vftable = &cEm39::`vftable';
  pKnife = this->pKnife_988;
  if ( pKnife && (pKnife->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, pKnife);
  pMachineGun = this->pMachineGun_98C;
  if ( pMachineGun && (pMachineGun->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pMachineGun_98C);
  pBow = this->pBow_990;
  if ( pBow && (pBow->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pBow_990);
  pArrow = this->pArrow_994;
  if ( pArrow && (pArrow->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pArrow_994);
  pCap = this->pCap_A7C;
  if ( pCap && (pCap->be_flag_4 & 0x201) == 1 )
    cObjMgr::destroy(&ObjMgr, this->pCap_A7C);

  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm39_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm39::cEm39_dtor
// FO: 0x00156800 | RVA: 0x00157400 | VA: 0x00557400 | address: VERIFIED
// 1.1.0 FO: 0x001568C0 | RVA: 0x001574C0 | VA: 0x005574C0 | code: same
// GameCube name: cEm39::~cEm39
// called by: nobody found
// call: __thiscall
//======================================================================
cEm39 *cEm39::cEm39_dtor(cEm39 *this, int a2)
{
  cEm39::cEm39_dtor_0_0(this);
  return this;
}

//======================================================================
// cEm39::move
// FO: 0x00156820 | RVA: 0x00157420 | VA: 0x00557420 | address: VERIFIED
// 1.1.0 FO: 0x001568E0 | RVA: 0x001574E0 | VA: 0x005574E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm39::move(cEm39 *this)
{
  bool flag;
  float *p_No_adj_timer;
  uint8_t r_no_0;
  double pos_x;
  double pos_z;
  double pos_old_x;
  double pos_old_z;
  uint8_t Shd_color;
  uint8_t v10;
  int snd_id;
  float *p_Speech_wait;
  double No_fire_timer;
  GLOBAL_WK *game;
  Vec *pFloor_norm;
  int v16;
  uint8_t Shd_color2;
  uint8_t Shd_color3;
  cObj12 *pCap;
  float sqrtfRet;
  float invisible_factor;
  float src;
  float src2;

  if ( this->r_no_0_FC )
    em39DmCk(this);
  em39PLNearTowerCk((int)this, this);
  flag = this->Atk_wait_A88 > 0.0;
  this->Be_flg_408 &= 0xFE6AEA20;
  if ( flag )
    this->Atk_wait_A88 = this->Atk_wait_A88 - pG->deltaTime_70;
  if ( this->LongAtk_wait_A8C > 0.0 )
    this->LongAtk_wait_A8C = this->LongAtk_wait_A8C - pG->deltaTime_70;
  if ( this->SuperDashWait_A90 > 0.0 )
    this->SuperDashWait_A90 = this->SuperDashWait_A90 - pG->deltaTime_70;
  if ( this->Escape_wait_A9C > 0.0 )
    this->Escape_wait_A9C = this->Escape_wait_A9C - pG->deltaTime_70;
  if ( this->Hide_timer_CA4 > 0.0 )
    this->Hide_timer_CA4 = this->Hide_timer_CA4 - pG->deltaTime_70;
  if ( this->Fire_timer_CAC > 0.0 )
    this->Fire_timer_CAC = this->Fire_timer_CAC - pG->deltaTime_70;
  if ( this->Dash_wait_AA8 > 0.0 )
    this->Dash_wait_AA8 = this->Dash_wait_AA8 - pG->deltaTime_70;
  if ( (this->Be_flg_408 & 0x800) != 0 && this->Back_atk_wait_CA8 > 0.0 )
    this->Back_atk_wait_CA8 = this->Back_atk_wait_CA8 - pG->deltaTime_70;
  p_No_adj_timer = &this->No_adj_timer_AAC;
  if ( this->No_adj_timer_AAC > 0.0 )
  {
    *p_No_adj_timer = *p_No_adj_timer - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_No_adj_timer, 0) )
    {
      this->atari_2B4.m_flag_1A &= ~4u;
      cAtariInfo::set(&this->atari_2B4, 500.0, 400.0, 0xA);
    }
  }
  this->be_flag_4 &= ~0x10000000u;
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  em39RouteCk(this);
  em39_R0_move_tbl[this->r_no_0_FC](this);
  r_no_0 = this->r_no_0_FC;
  if ( r_no_0 == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    if ( r_no_0 )
      em39ArmControl(this);
    em39NeckMove(this);
    cModel::partsWorldCalc(this);
    pos_x = this->pos_old_110.x - this->pos_94.x;
    pos_z = this->pos_old_110.z - this->pos_94.z;
    src = pos_z * pos_z + pos_x * pos_x;
    sqrtfRet = SQRTF(src);
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
      this->atari_2B4.m_flag_1A |= 8u;
    else
      this->atari_2B4.m_flag_1A &= ~8u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src2 = pos_old_z * pos_old_z + pos_old_x * pos_old_x;
    if ( sqrtfRet * 0.5 <= SQRTF(src2) )
      this->HoseiCnt_CA0 = 0;
    else
      ++this->HoseiCnt_CA0;
    if ( (this->Be_flg_408 & 0x400) != 0 )
    {
      this->invisible_factor_154 = 0.0;
    }
    else
    {
      invisible_factor = pG->deltaTime_70 * 0.1000000014901161 + this->invisible_factor_154;
      this->invisible_factor_154 = invisible_factor;
      if ( invisible_factor > 1.0 )
        this->invisible_factor_154 = 1.0;
    }
    Shd_color = this->Shd_color_134;
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    {
      if ( Shd_color >= 0xF7u )
        this->Shd_color_134 = 0xFF;
      else
        this->Shd_color_134 = Shd_color + 8;
    }
    else if ( Shd_color <= 8u )
    {
      this->Shd_color_134 = 0;
    }
    else
    {
      this->Shd_color_134 = Shd_color - 8;
    }
    em39MarkerMove(this);
    v10 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
    if ( v10 )
    {
      snd_id = v10 - 1;
      switch ( snd_id )
      {
        case 6:
        case 9:
        case 0x19:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2B:
        case 0x2C:
        case 0x2D:
        case 0x2E:
        case 0x2F:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x3E:
        case 0x3F:
          BYTE2(this->Motion_1D8.Seq_old_B0.data) = 0;
          em39SetVoice(this, snd_id);
          break;
        default:
          break;
      }
    }
    p_Speech_wait = &this->Speech_wait_CC4;
    if ( this->Speech_wait_CC4 > 0.0 )
    {
      *p_Speech_wait = *p_Speech_wait - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Speech_wait, 0) )
        em39SetVoice(this, this->Speech_se_CC8);
    }
    if ( (this->be_flag_4 & 2) == 0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 )
      No_fire_timer = 0.0;
    else
      No_fire_timer = pG->deltaTime_70 + this->No_fire_timer_CB0;
    this->No_fire_timer_CB0 = No_fire_timer;
    em39FootEff(this);
    em39PLVoiceCk(this);
    game = pG;
    if ( pG->curRoomId_4FAC != ROOM_R31C )
    {
      pG->Em_list_5410[this->emListIndex_3A0].hp_8 = this->hp_324;
      game = pG;
    }
    pFloor_norm = this->pFloor_norm_128;
    v16 = 0;
    if ( !pFloor_norm || pFloor_norm->y < 0.800000011920929 )
      v16 = 1;
    if ( this->pos_94.y > (double)game->Camera_74.CamPoint_A4.Campos_0.y )
      v16 = 1;
    if ( (this->Be_flg_408 & 0x1000000) != 0 || v16 )
    {
      Shd_color3 = this->Shd_color_134;
      if ( Shd_color3 >= 0xF7u )
        this->Shd_color_134 = 0xFF;
      else
        this->Shd_color_134 = Shd_color3 + 8;
    }
    else
    {
      Shd_color2 = this->Shd_color_134;
      if ( Shd_color2 <= 8u )
        this->Shd_color_134 = 0;
      else
        this->Shd_color_134 = Shd_color2 - 8;
    }
    pCap = this->pCap_A7C;
    if ( pCap )
      pCap->kindid_12E = (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0;
  }
}
// 157505: variable 'this' is possibly undefined

//======================================================================
// em39_R1_Walk
// FO: 0x00156EB0 | RVA: 0x00157AB0 | VA: 0x00557AB0 | address: VERIFIED
// 1.1.0 FO: 0x00156F70 | RVA: 0x00157B70 | VA: 0x00557B70 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Walk(cEm39 *pEm)
{
  uint8_t type2;
  uint32_t *pFile;
  int v4;
  int v5;
  cEmWep *pKnife;
  cEmWep *pArrow;
  double a1a2;
  uint8_t type3;
  float start_seq_frame;
  float a1b;
  float a1a;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_35;
  }
  else
  {
    type2 = pEm->type_101;
    if ( type2 == 2 || type2 == 3 )
    {
      pEm->Arm_rno_CC9 = 8;
      start_seq_frame = 0.0;
      pFile = pEm->pFile_380;
      v4 = pFile[0xD5];
      v5 = pFile[0xD4];
    }
    else
    {
      pFile = pEm->pFile_380;
      start_seq_frame = 0.0;
      if ( pEm->Wep_type_CC0 == 1 )
      {
        v4 = pFile[0xA0];
        v5 = pFile[0x9F];
      }
      else
      {
        v4 = pFile[0x3D];
        v5 = pFile[0x3C];
      }
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v5),
      (uint16_t *)((char *)pFile + v4),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    pEm->Route_type_CC1 = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
    pEm->Timer_40C = 0.0;
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      MotionSetCore(
        pKnife,
        &pKnife->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    pArrow = pEm->pArrow_994;
    if ( pArrow )
    {
      cEmWep::setFall(pArrow, 0, 0, 20.0);
      pEm->pArrow_994 = 0;
    }
    ++pEm->r_no_2_FE;
  }
  a1b = Muku(&pEm->pos_94, &pEm->Go_pos_880, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(pEm, 0);
  a1a = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
  a1a2 = a1a;
  if ( a1a < 0.0 )
    a1a = -a1a2;
  if ( a1a > 0.2617994 )
    pEm->Route_type_CC1 = a1a2 <= 0.0;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( pEm->hp_324 > 0 )
    {
      if ( !em39AtkRtnCk(pEm) )
      {
        if ( pEm->Go_rot_860 <= 2.35619455575943 )
        {
          if ( pEm->l_pl_378 > 20250000.0 && !FixedFrame::operator bool(&pEm->Dash_wait_AA8) )
          {
            if ( em39SlantCk(pEm) )
              return;
            *(uint32_t *)&pEm->r_no_0_FC = 0x901;
          }
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
        }
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
LABEL_35:
  if ( !em39LockCk(pEm) )
  {
LABEL_46:
    pEm->Lock_timer_A98 = 0.0;
    goto LABEL_47;
  }
  pEm->Lock_timer_A98 = pG->deltaTime_70 + pEm->Lock_timer_A98;
  if ( pEm->Lock_timer_A98 <= 10.0 )
    goto LABEL_47;
  type3 = pEm->type_101;
  if ( type3 == 2 || type3 == 3 )
  {
    if ( em39SlantCk2(pEm) )
      return;
    goto LABEL_46;
  }
  if ( pEm->Escape_wait_A9C <= 0.0 || em39HeadLockCk(pEm) )
  {
    if ( !em39SlantCk(pEm) )
    {
      if ( pEm->l_pl_378 >= 25000000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    }
    return;
  }
LABEL_47:
  if ( !em39JumpDownCk(pEm, 0) && !em39JumpUpCk(pEm) )
  {
    if ( em39FanceJumpCk2(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(pEm) && !em39GotoCk(pEm) && (pEm->Be_flg_408 & 0x20000) != 0 )
    {
      pEm->Locate_CD0 = 5;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Run
// FO: 0x00157360 | RVA: 0x00157F60 | VA: 0x00557F60 | address: VERIFIED
// 1.1.0 FO: 0x00157420 | RVA: 0x00158020 | VA: 0x00558020 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Run(cEm39 *pEm)
{
  uint8_t type2;
  int v3;
  uint32_t *pFile;
  int v5;
  int v6;
  cEmWep *pKnife;
  cEmWep *pArrow;
  double a1a2;
  uint8_t type3;
  uint8_t type4;
  uint8_t type5;
  float start_seq_frame;
  float a1b;
  float a1a;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_41;
    goto LABEL_19;
  }
  pEm->be_flag_4 |= 2u;
  pEm->atari_2B4.m_flag_1A |= 0x300u;
  type2 = pEm->type_101;
  if ( type2 == 2 || type2 == 3 )
  {
    start_seq_frame = 0.0;
    pEm->Arm_rno_CC9 = 8;
    pFile = pEm->pFile_380;
    v5 = pFile[0xD8];
    v6 = pFile[0xD7];
    goto LABEL_10;
  }
  v3 = Rnd() % 0xA;
  pFile = pEm->pFile_380;
  start_seq_frame = 0.0;
  if ( v3 < 5 )
  {
    v5 = pFile[0x41];
    v6 = pFile[0x40];
LABEL_10:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v6),
      (uint16_t *)((char *)pFile + v5),
      5u,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    goto LABEL_11;
  }
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x3E]),
    (uint16_t *)((char *)pFile + pFile[0x3F]),
    5u,
    (MOTION_FLAGS_mb)5u,
    start_seq_frame,
    0);
LABEL_11:
  pEm->Route_type_CC1 = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
  pKnife = pEm->pKnife_988;
  if ( pKnife )
    MotionSetCore(
      pKnife,
      &pKnife->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
  pArrow = pEm->pArrow_994;
  if ( pArrow )
  {
    cEmWep::setFall(pArrow, 0, 0, 20.0);
    pEm->pArrow_994 = 0;
  }
  ++pEm->r_no_2_FE;
LABEL_19:
  a1b = Muku(&pEm->pos_94, &pEm->Go_pos_880, pEm->ang_A0.y, 0.2617994) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(pEm, 0);
  a1a = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
  a1a2 = a1a;
  if ( a1a < 0.0 )
    a1a = -a1a2;
  if ( a1a > 0.2617994 )
    pEm->Route_type_CC1 = a1a2 <= 0.0;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( pEm->hp_324 > 0 )
    {
      if ( !em39AtkRtnCk(pEm) )
      {
        if ( pEm->Go_rot_860 <= 2.35619455575943 )
        {
          if ( pEm->l_pl_378 < 9000000.0
            && ((type3 = pEm->type_101, type3 == 2) || type3 == 3)
            && pG->dynamicDifficultyLevel_4F98 < 2u
            || pEm->l_pl_378 < 6250000.0
            && ((type4 = pEm->type_101, type4 == 2) || type4 == 3)
            && pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            *(uint32_t *)&pEm->r_no_0_FC = 0x801;
          }
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
        }
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  }
LABEL_41:
  if ( !em39LockCk(pEm) || (type5 = pEm->type_101, type5 == 2) || type5 == 3 )
  {
    pEm->Lock_timer_A98 = 0.0;
  }
  else
  {
    pEm->Lock_timer_A98 = pG->deltaTime_70 + pEm->Lock_timer_A98;
    if ( pEm->Lock_timer_A98 > 15.0 && (pEm->Escape_wait_A9C <= 0.0 || em39HeadLockCk(pEm)) )
    {
      if ( !em39JumpUpCk3(pEm) && !em39SlantCk(pEm) )
      {
        if ( pEm->l_pl_378 >= 25000000.0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
        else
          *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  if ( !em39JumpDownCk(pEm, 0) && !em39JumpUpCk(pEm) )
  {
    if ( em39FanceJumpCk2(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(pEm) && !em39GotoCk(pEm) && (pEm->Be_flg_408 & 0x20000) != 0 )
    {
      pEm->Locate_CD0 = 5;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Goto
// FO: 0x00157890 | RVA: 0x00158490 | VA: 0x00558490 | address: VERIFIED
// 1.1.0 FO: 0x00157950 | RVA: 0x00158550 | VA: 0x00558550 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Goto(cEm39 *pEm)
{
  cEmWep *pKnife;
  cEmWep *pArrow;
  Vec *p_pos;
  double a1a2;
  double Goto_pos_x;
  double v7;
  double Goto_pos_y;
  double v9;
  double Goto_pos_z;
  float a1b;
  float a1a;
  float a1c;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_24;
  }
  else
  {
    pEm->be_flag_4 |= 2u;
    pEm->atari_2B4.m_flag_1A |= 0x300u;
    pEm->Arm_rno_CC9 = 8;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pEm->Route_type_CC1 = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      MotionSetCore(
        pKnife,
        &pKnife->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    pArrow = pEm->pArrow_994;
    if ( pArrow )
    {
      cEmWep::setFall(pArrow, 0, 0, 20.0);
      pEm->pArrow_994 = 0;
    }
    ++pEm->r_no_2_FE;
  }
  p_pos = &pEm->pos_94;
  a1b = Muku(&pEm->pos_94, &pEm->Go_pos_880, pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
  pEm->ang_A0.y = a1b;
  pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(pEm, 0);
  a1a = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
  a1a2 = a1a;
  if ( a1a < 0.0 )
    a1a = -a1a2;
  if ( a1a > 0.2617994 )
    pEm->Route_type_CC1 = a1a2 <= 0.0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_23;
  if ( pEm->Go_rot_860 <= 2.35619455575943 )
  {
    Goto_pos_x = p_pos->x - pEm->Goto_pos_AC0.x;
    v7 = Goto_pos_x * Goto_pos_x;
    Goto_pos_y = pEm->pos_94.y - pEm->Goto_pos_AC0.y;
    v9 = v7;
    Goto_pos_z = pEm->pos_94.z - pEm->Goto_pos_AC0.z;
    a1c = Goto_pos_y * Goto_pos_y + v9 + Goto_pos_z * Goto_pos_z;
    if ( a1c >= 1000000.0 )
      goto LABEL_24;
    pEm->Goto_mode_ACC = 0;
LABEL_23:
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    goto LABEL_24;
  }
  *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
LABEL_24:
  if ( !em39JumpDownCk(pEm, 0) && !em39JumpUpCk(pEm) )
  {
    if ( em39FanceJumpCk2(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(pEm) && (pEm->Be_flg_408 & 0x20000) != 0 )
    {
      pEm->Locate_CD0 = 5;
      *(uint32_t *)&pEm->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Turn180
// FO: 0x00157C00 | RVA: 0x00158800 | VA: 0x00558800 | address: VERIFIED
// 1.1.0 FO: 0x00157CC0 | RVA: 0x001588C0 | VA: 0x005588C0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Turn180(cEm39 *pEm)
{
  float v2;
  float a1a;
  float a1b;

  pEm->Be_flg_408 |= 0x30u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x48)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x49)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->TmpF_420 = pEm->ang_A0.y + 3.141592741012573;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    a1a = Muku(&pEm->pos_94, &pEm->Go_pos_880, pEm->TmpF_420, 0.098174773);
    v2 = pEm->TmpF_420 + a1a;
    pEm->TmpF_420 = v2;
    pEm->TmpF_420 = LIMIT_ANGLE(v2);
    a1b = pEm->ang_A0.y + a1a;
    pEm->ang_A0.y = a1b;
    pEm->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  if ( MotionMove(pEm, 0) )
    goto LABEL_14;
  if ( pEm->Atk_wait_A88 <= 0.0 && (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !em39AtkRtnCk(pEm) )
  {
    if ( em39SlantCk(pEm) )
      return;
    if ( !FixedFrame::operator bool(&pEm->Dash_wait_AA8) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      goto LABEL_15;
    }
LABEL_14:
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_15:
  if ( !em39JumpDownCk(pEm, 0) && !em39JumpUpCk(pEm) )
  {
    if ( em39FanceJumpCk2(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1701;
    }
    else if ( pEm->Goto_mode_ACC )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    }
  }
}

//======================================================================
// em39_R1_Step
// FO: 0x00157E00 | RVA: 0x00158A00 | VA: 0x00558A00 | address: VERIFIED
// 1.1.0 FO: 0x00157EC0 | RVA: 0x00158AC0 | VA: 0x00558AC0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Step(cEm39 *em39)
{
  int v1;
  int v2;
  uint32_t *pFile;
  float start_seq_frame;
  float v5;
  Vec src;
  Vec dst;

  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = 2000.0;
    v1 = Rnd() & 1;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(em39->mat_C, &src, &src);
    PSMTXMultVec(em39->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v1 = 0;
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(em39->mat_C, &src, &src);
    PSMTXMultVec(em39->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v1 = 1;
    if ( em39->l_pl_378 > 6250000.0 && em39->l_pl_378 < 12250000.0 )
      v1 = 2;
    if ( em39->r_no_3_FF )
      v1 = 2;
    v2 = v1 - 1;
    pFile = em39->pFile_380;
    start_seq_frame = 0.0;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x71]),
          (uint16_t *)((char *)pFile + pFile[0x72]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xCu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
      else
      {
        MotionSetCore(
          em39,
          &em39->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x6F]),
          (uint16_t *)((char *)pFile + pFile[0x70]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xBu, ESP_CORE_FLAG_NONE, 0, em39, 0);
      }
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x6D]),
        (uint16_t *)((char *)pFile + pFile[0x6E]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xAu, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    em39->m_DmgInfo_328.m_Timer_5 = 0x14;
    em39->Timer_40C = 20.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++em39->r_no_3_FF;
    ++em39->r_no_2_FE;
  }
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    v5 = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.39269909) + em39->ang_A0.y;
    em39->ang_A0.y = v5;
    em39->ang_A0.y = LIMIT_ANGLE(v5);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->Go_rot_860 <= 2.35619455575943 )
    {
      if ( em39SlantCk(em39) )
        return;
      if ( em39->Dash_wait_AA8 > 0.0 )
        goto LABEL_25;
      goto LABEL_38;
    }
LABEL_35:
    *(uint32_t *)&em39->r_no_0_FC = 0xB01;
    return;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    em39->Be_flg_408 |= 0x100u;
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !em39AtkRtnCk(em39)
    && Rnd() % 0xA >= 5
    && !em39JumpUpCk3(em39)
    && !em39DoorOpenCk(em39) )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
      goto LABEL_35;
    if ( !em39SlantCk(em39) )
    {
      if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
      {
LABEL_25:
        *(uint32_t *)&em39->r_no_0_FC = 0x801;
        return;
      }
LABEL_38:
      *(uint32_t *)&em39->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_Slant
// FO: 0x001582A0 | RVA: 0x00158EA0 | VA: 0x00558EA0 | address: VERIFIED
// 1.1.0 FO: 0x00158360 | RVA: 0x00158F60 | VA: 0x00558F60 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Slant(cEm39 *em39)
{
  double v1;
  uint32_t *pFile;
  float *p_deltaTime;
  char data_high;
  float start_seq_frame;
  float a1a;

  v1 = 0.0;
  em39->Be_flg_408 |= 0x30u;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em39->pFile_380;
    start_seq_frame = 0.0;
    if ( em39->r_no_3_FF )
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x64]),
        (uint16_t *)((char *)pFile + pFile[0x65]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xBu, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    else
    {
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x66]),
        (uint16_t *)((char *)pFile + pFile[0x67]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xAu, ESP_CORE_FLAG_NONE, 0, em39, 0);
    }
    em39->m_DmgInfo_328.m_Timer_5 = 5;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em39->r_no_2_FE;
    v1 = 0.0;
  }
  em39->LongAtk_wait_A8C = 30.0;
  p_deltaTime = &pG->deltaTime_70;
  em39->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 30.0;
  if ( v1 < em39->Timer_40C )
  {
    em39->Timer_40C = em39->Timer_40C - *p_deltaTime;
    a1a = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.39269909) + em39->ang_A0.y;
    em39->ang_A0.y = a1a;
    em39->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(em39, 0) )
  {
    if ( em39->Go_rot_860 > 2.35619455575943 )
      goto LABEL_12;
    if ( em39->Dash_wait_AA8 > 0.0 )
    {
LABEL_14:
      *(uint32_t *)&em39->r_no_0_FC = 0x801;
      return;
    }
LABEL_24:
    *(uint32_t *)&em39->r_no_0_FC = 0x901;
    return;
  }
  data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 && em39->Go_rot_860 < 0.7853981852531433 )
  {
    if ( !em39DoorOpenCk(em39) && !em39SlantCk(em39) && !em39AtkRtnCk(em39) )
    {
      if ( em39->l_pl_378 < 16000000.0 && em39->l_pl_378 > 12250000.0 )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x1000F01;
        return;
      }
      if ( FixedFrame::operator bool(&em39->Dash_wait_AA8) )
        goto LABEL_14;
      goto LABEL_24;
    }
  }
  else if ( (data_high & 1) != 0 && Rnd() % 0xA >= 5 )
  {
    if ( em39->Go_rot_860 <= 2.35619455575943 )
    {
      em39AtkRtnCk(em39);
      return;
    }
LABEL_12:
    *(uint32_t *)&em39->r_no_0_FC = 0xB01;
  }
}

//======================================================================
// em39_R1_AppearBow
// FO: 0x001585E0 | RVA: 0x001591E0 | VA: 0x005591E0 | address: VERIFIED
// 1.1.0 FO: 0x001586A0 | RVA: 0x001592A0 | VA: 0x005592A0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AppearBow(cEm39 *em39)
{
  float x;
  float z;
  int r_no_2;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cEmWep *pBow2;
  cEmWep *pBow3;
  cModelInfo *modelInfo;
  cModelInfo *pHandR;
  uint8_t type2;
  cModelInfo *modelInfo2;
  cModelInfo *pHandL;
  double No_fire_timer;
  int v16;
  int v17;
  uint32_t *pFile;
  uint32_t *pFile2;
  cEmWep *pBow4;
  uint32_t *pFile3;
  int v22;
  uint8_t rndRet;
  cModelInfo *modelInfo3;
  cModelInfo *pHandR2;
  uint8_t type3;
  cModelInfo *modelInfo4;
  cModelInfo *pHandL2;
  uint16_t *Mot_L;
  uint16_t *Mot_M;
  uint16_t *Seq_M;
  uint32_t TmpU32;
  cModelInfo *modelInfo5;
  cModelInfo *pHandR3;
  uint8_t type4;
  cModelInfo *modelInfo6;
  cModelInfo *pHandL3;
  uint8_t rndRet2;
  uint16_t *Mot_R;
  float v40;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float v44;
  float v45;
  float src3;
  float sqrtfRet2;
  float atan2fRet2;
  float v49;
  float src4;
  float sqrtfRet3;
  float atan2fRet3;
  float v53;
  Vec b;
  Vec a_b;
  Vec a;
  float m[3][4];

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF8F | 0x50;
  if ( em39->Act_ck_CC3 )
  {
    a = pPL->pos_94;
    a.y = a.y + 1300.0;
  }
  else
  {
    GetPlPos(&a, 10.0, 0);
    a.y = a.y + 1300.0;
    PSVECSubtract(&a, &em39->pos_94, &a_b);
    PSMTXRotRad(m, 0x79, 0.0087266462);
    TransMatrix(m, &em39->pos_94);
    PSMTXMultVec(m, &a_b, &a);
  }
  x = em39->pos_94.x;
  z = em39->pos_94.z;
  b.y = em39->pos_94.y;
  b.x = x;
  r_no_2 = em39->r_no_2_FE;
  b.z = z;
  b.y = b.y + 1600.0;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC4)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC5)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      FixedFrame::operator=(
        &em39->Timer_40C,
        (*(uint16_t *)((uint8_t *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xC4)) & 0x3FFF) - 0xF);
      pMachineGun = em39->pMachineGun_98C;
      em39->Wep_type_CC0 = 4;
      if ( pMachineGun )
        cEmWep::setTransMode(pMachineGun, 0);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        cEmWep::setTransMode(pKnife, 0);
      pBow = em39->pBow_990;
      if ( pBow )
        cEmWep::setTransMode(pBow, 0);
      pModKnife = em39->pModKnife_A74;
      if ( pModKnife )
        pModKnife->be_flag_4 |= 8u;
      pBow2 = em39->pBow_990;
      if ( pBow2 )
        cEmWep::setTransMode(pBow2, 1u);
      em39BowSet(em39, 0);
      pBow3 = em39->pBow_990;
      if ( pBow3 )
        MotionSetCore(
          pBow3,
          &pBow3->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x33)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
      em39ArrowSet(em39);
      em39->TmpU32_418 = Rnd() % 3 + 3;
      em39->Timer3_414 = 30.0;
      em39->Timer3_414 = 1.0 - pG->deltaTime_70 + 30.0;
      em39->Act_ck_CC3 = 0;
      if ( em39->Hand_type_A78 != 3 )
      {
        em39->Hand_type_A78 = 3;
        modelInfo = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD)),
                (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
        if ( modelInfo )
        {
          pHandR = em39->pHandR_A6C;
          if ( pHandR )
            cModel::swapModelInfo(em39, pHandR->modelData_addr_C, modelInfo);
          else
            cModel::addModel(em39, modelInfo);
          em39->pHandR_A6C = modelInfo;
          modelInfo->be_flag_4 |= 8u;
        }
        type2 = em39->type_101;
        if ( type2 != 2 && type2 != 3 )
        {
          modelInfo2 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE)),
                  (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
          if ( modelInfo2 )
          {
            pHandL = em39->pHandL_A70;
            if ( pHandL )
              cModel::swapModelInfo(em39, pHandL->modelData_addr_C, modelInfo2);
            else
              cModel::addModel(em39, modelInfo2);
            em39->pHandL_A70 = modelInfo2;
            modelInfo2->be_flag_4 |= 8u;
          }
        }
      }
      em39->be_flag_4 |= 2u;
      No_fire_timer = em39->No_fire_timer_CB0;
      em39->Total_damage_AA0 = 0xC8;
      if ( No_fire_timer > 450.0 )
      {
        v16 = Rnd() % 3;
        v17 = v16 - 1;
        if ( v16 == 1 )
        {
          em39SetVoice(em39, 0x27u);
        }
        else if ( v17 == 1 )
        {
          em39SetVoice(em39, 0x28u);
        }
        else
        {
          em39SetVoice(em39, 0x26u);
        }
        em39->No_fire_timer_CB0 = 0.0;
      }
      ++em39->r_no_2_FE;
      goto LABEL_38;
    case 1:
LABEL_38:
      v40 = Muku(&em39->pos_94, &a, em39->ang_A0.y, 0.098174773) + em39->ang_A0.y;
      em39->ang_A0.y = v40;
      em39->ang_A0.y = LIMIT_ANGLE(v40);
      if ( MotionMove(em39, 0) )
        goto LABEL_39;
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
        em39BowSet(em39, 1);
      return;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, a_b.y);
      v44 = -atan2fRet * 325.9493143818356;
      if ( v44 > 255.0 )
        v44 = 255.0;
      if ( v44 < -255.0 )
        v44 = -255.0;
      em39->Blend_AD8 = v44;
      em39->Hokan_ADC = 10.0;
      em39->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Frame_AE0 = 0.0;
      *(uint16_t *)&em39->Atk_ck_CC2 = 0;
      ++em39->r_no_2_FE;
      goto LABEL_47;
    case 3:
LABEL_47:
      v45 = Muku(&em39->pos_94, &a, em39->ang_A0.y, 0.098174773) + em39->ang_A0.y;
      em39->ang_A0.y = v45;
      em39->ang_A0.y = LIMIT_ANGLE(v45);
      PSVECSubtract(&a, &b, &a_b);
      src3 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet2 = SQRTF(src3);
      atan2fRet2 = atan2f(sqrtfRet2, a_b.y);
      v49 = -atan2fRet2 * 257.3284060909228;
      if ( v49 > 255.0 )
        v49 = 255.0;
      if ( v49 < -255.0 )
        v49 = -255.0;
      em39->Blend_AD8 = v49 * 0.2000000029802322 + em39->Blend_AD8 * 0.800000011920929;
      pFile = em39->pFile_380;
      em39BlendMotSet(
        0,
        em39,
        (uint16_t *)((char *)pFile + pFile[0xC6]),
        (uint16_t *)((char *)pFile + pFile[0xC7]),
        (uint16_t *)((char *)pFile + pFile[0xC8]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(em39, 0);
      if ( em39ExitCk(em39) )
        em39->r_no_2_FE = 6;
      if ( em39->Timer3_414 <= 0.0 )
        goto LABEL_39;
      em39->Timer3_414 = em39->Timer3_414 - pG->deltaTime_70;
      return;
    case 4:
      em39->Hokan_ADC = 0.0;
      em39->Frame_AE0 = 0.0;
      pFile2 = em39->pFile_380;
      if ( em39->TmpU32_418 > 1 )
      {
        em39->Mot_M_BB4 = (uint16_t *)((char *)pFile2 + pFile2[0xC9]);
        em39->Seq_M_BC0 = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xCA));
        em39->Mot_L_BB8 = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xCB));
        pBow4 = em39->pBow_990;
        em39->Mot_R_BBC = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xCC));
        if ( !pBow4 )
          goto LABEL_61;
        pFile3 = em39->pFile_380;
        v22 = pFile3[0x34];
        goto LABEL_58;
      }
      em39->Mot_M_BB4 = (uint16_t *)((char *)pFile2 + pFile2[0xCE]);
      em39->Seq_M_BC0 = 0;
      em39->Mot_L_BB8 = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xCF));
      pBow4 = em39->pBow_990;
      em39->Mot_R_BBC = (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD0));
      if ( pBow4 )
      {
        pFile3 = em39->pFile_380;
        v22 = pFile3[0x35];
LABEL_58:
        MotionSetCore(pBow4, &pBow4->Motion_1D8, (uint16_t *)((char *)pFile3 + v22), 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      }
LABEL_61:
      SndCall(8u, 0x12u, &em39->pos_94, em39->id_100, 0, em39);
      rndRet = Rnd();
      em39ArrowFire(em39, &a.x, rndRet % 3);
      if ( em39->Hand_type_A78 )
      {
        em39->Hand_type_A78 = 0;
        modelInfo3 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA)),
                (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
        if ( modelInfo3 )
        {
          pHandR2 = em39->pHandR_A6C;
          if ( pHandR2 )
            cModel::swapModelInfo(em39, pHandR2->modelData_addr_C, modelInfo3);
          else
            cModel::addModel(em39, modelInfo3);
          em39->pHandR_A6C = modelInfo3;
          modelInfo3->be_flag_4 |= 8u;
        }
        type3 = em39->type_101;
        if ( type3 != 2 && type3 != 3 )
        {
          modelInfo4 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE)),
                  (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
          if ( modelInfo4 )
          {
            pHandL2 = em39->pHandL_A70;
            if ( pHandL2 )
              cModel::swapModelInfo(em39, pHandL2->modelData_addr_C, modelInfo4);
            else
              cModel::addModel(em39, modelInfo4);
            em39->pHandL_A70 = modelInfo4;
            modelInfo4->be_flag_4 |= 8u;
          }
        }
      }
      em39->Timer_40C = 5.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++em39->r_no_2_FE;
LABEL_75:
      PSVECSubtract(&a, &b, &a_b);
      src4 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet3 = SQRTF(src4);
      atan2fRet3 = atan2f(sqrtfRet3, a_b.y);
      v53 = -atan2fRet3 * 261.9235561996894;
      if ( v53 > 255.0 )
        v53 = 255.0;
      if ( v53 < -255.0 )
        v53 = -255.0;
      Mot_L = em39->Mot_L_BB8;
      Mot_M = em39->Mot_M_BB4;
      Mot_R = em39->Mot_R_BBC;
      Seq_M = em39->Seq_M_BC0;
      em39->Blend_AD8 = v53 * 0.2000000029802322 + em39->Blend_AD8 * 0.800000011920929;
      em39BlendMotSet(Seq_M, em39, Mot_M, Mot_L, Mot_R, 0, 0, (MOTION_FLAGS_mb)1u);
      if ( pG->playerHpCur_4FB4 <= 0 )
        em39->TmpU32_418 = 0;
      if ( pPL->r_no_0_FC == 1 )
        em39->TmpU32_418 = 0;
      if ( em39ExitCk(em39) )
        em39->TmpU32_418 = 0;
      if ( MotionMove(em39, 0) )
      {
        TmpU32 = em39->TmpU32_418;
        if ( TmpU32 )
          em39->TmpU32_418 = TmpU32 - 1;
        if ( em39->TmpU32_418 )
        {
          em39->Timer3_414 = 50.0;
          em39->Timer3_414 = 1.0 - pG->deltaTime_70 + 50.0;
          em39->r_no_2_FE = 2;
        }
        else
        {
LABEL_39:
          ++em39->r_no_2_FE;
        }
      }
      else
      {
        if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
          em39BowSet(em39, 1);
        if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        {
          em39ArrowSet(em39);
          if ( em39->Hand_type_A78 != 3 )
          {
            em39->Hand_type_A78 = 3;
            modelInfo5 = cModInfoMgr::create(
                    &ModInfoMgr,
                    (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD)),
                    (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
            if ( modelInfo5 )
            {
              pHandR3 = em39->pHandR_A6C;
              if ( pHandR3 )
                cModel::swapModelInfo(em39, pHandR3->modelData_addr_C, modelInfo5);
              else
                cModel::addModel(em39, modelInfo5);
              em39->pHandR_A6C = modelInfo5;
              modelInfo5->be_flag_4 |= 8u;
            }
            type4 = em39->type_101;
            if ( type4 != 2 && type4 != 3 )
            {
              modelInfo6 = cModInfoMgr::create(
                      &ModInfoMgr,
                      (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE)),
                      (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x14));
              if ( modelInfo6 )
              {
                pHandL3 = em39->pHandL_A70;
                if ( pHandL3 )
                  cModel::swapModelInfo(em39, pHandL3->modelData_addr_C, modelInfo6);
                else
                  cModel::addModel(em39, modelInfo6);
                em39->pHandL_A70 = modelInfo6;
                modelInfo6->be_flag_4 |= 8u;
              }
            }
          }
        }
      }
      return;
    case 5:
      goto LABEL_75;
    case 6:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD1)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xD2)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em39->Timer_40C = 30.0;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em39->r_no_2_FE;
      goto LABEL_107;
    case 7:
LABEL_107:
      if ( MotionMove(em39, 0) )
      {
        rndRet2 = Rnd();
        FixedFrame::operator=(&em39->Atk_wait_A88, rndRet2 % 0x2D + 0x5A);
        *(uint32_t *)&em39->r_no_0_FC = 0x501;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em39_R1_Hide
// FO: 0x00159410 | RVA: 0x0015A010 | VA: 0x0055A010 | address: VERIFIED
// 1.1.0 FO: 0x001594D0 | RVA: 0x0015A0D0 | VA: 0x0055A0D0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_Hide(cEm39 *pEm)
{
  double v1;
  cEmWep *pMachineGun;
  cEmWep *pKnife;
  cEmWep *pBow;
  cModelInfo *pModKnife;
  cEmWep *pArrow;
  bool flag;
  uint8_t Locate;
  int16_t v9;
  float start_seq_frame;

  pEm->Be_flg_408 |= 0x430u;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( (pEm->Be_flg_408 & 0x20000) != 0 )
    pEm->Locate_CD0 = 5;
  pEm->be_flag_4 |= 0x10000000u;
  v1 = 0.0;
  if ( Em39_Flash_Flag == 1 && Em39_Flash_Count > 0.0 )
  {
    Em39_Flash_Count = Em39_Flash_Count - pG->deltaTime_70;
    if ( Em39_Flash_Count <= 0.0 )
    {
      Em39_Flash_Count = 0.0;
      Em39_Flash_Flag = 0;
    }
  }
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun = pEm->pMachineGun_98C;
    pEm->Wep_type_CC0 = 0;
    if ( pMachineGun )
      cEmWep::setTransMode(pMachineGun, 0);
    pKnife = pEm->pKnife_988;
    if ( pKnife )
      cEmWep::setTransMode(pKnife, 0);
    pBow = pEm->pBow_990;
    if ( pBow )
      cEmWep::setTransMode(pBow, 0);
    pModKnife = pEm->pModKnife_A74;
    if ( pModKnife )
      pModKnife->be_flag_4 |= 8u;
    pArrow = pEm->pArrow_994;
    if ( pArrow )
    {
      cEmWep::setLost(pArrow);
      pEm->pArrow_994 = 0;
    }
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    pEm->Back_atk_wait_CA8 = 450.0;
    pEm->Back_atk_wait_CA8 = 1.0 - pG->deltaTime_70 + 450.0;
    flag = pEm->Locate_CD0 == 1;
    pEm->Flash_damage_AA4 = 0;
    pEm->Goto_mode_ACC = 0;
    if ( flag )
    {
      pEm->Flash_damage_AA4 = 0;
      pEm->Locate_CD0 = 2;
    }
    if ( pEm->Locate_CD0 == 4 )
    {
      pEm->Flash_damage_AA4 = 0;
      pEm->Locate_CD0 = 5;
    }
    v1 = 0.0;
    pEm->pWk_AD0 = 0;
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
  }
  start_seq_frame = v1;
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x73)),
    0,
    0,
    (MOTION_FLAGS_mb)0,
    start_seq_frame,
    0);
  MotionMove(pEm, 0);
  Locate = pEm->Locate_CD0;
  if ( Locate == 5 )
    pEm->Be_flg_408 |= 0x100000u;
  switch ( Locate )
  {
    case 1:
    case 2:
    case 4:
      v9 = 0x1F4;
      break;
    case 5:
      v9 = 0;
      break;
    default:
      v9 = 0x3E8;
      break;
  }
  if ( pEm->Flash_damage_AA4 < v9 && pEm->Hide_timer_CA4 <= 0.0 )
  {
    if ( em39AppearCk(pEm) )
      cEm::clearStatus(pEm, EM_STATUS_LOCKOFF);
  }
}

//======================================================================
// em39_R1_br_T_Atk
// FO: 0x001596B0 | RVA: 0x0015A2B0 | VA: 0x0055A2B0 | address: VERIFIED
// 1.1.0 FO: 0x00159770 | RVA: 0x0015A370 | VA: 0x0055A370 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em39_R1_br_T_Atk(cEm39 *a1)
{
  if ( a1->hp_324 > 0 )
  {
    if ( a1->r_no_2_FE )
    {
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->Atk_ck_CC2 )
      {
        em39LeftArmAtkCk(a1, 4u);
        if ( a1->Atk_ck_CC2 )
        {
          SndCall(8u, 0x3Du, &pPL->pos_94, a1->id_100, 0, pPL);
          if ( em39GetCliffPos(a1) )
          {
            if ( pG->playerHpCur_4FB4 <= 0 )
              pG->playerHpCur_4FB4 = 1;
            *(_DWORD *)&a1->r_no_0_FC = 0x2E01;
          }
          else
          {
            EmPlBloodSet2(a1, &a1->pos_94, 1u, 0x2Fu, 0x2Cu);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
            PlSetDamage(8, 0, 0);
          }
        }
      }
    }
  }
}
// 15A418: positive sp value 4 has been found

//======================================================================
// em39_R1_T_Atk
// FO: 0x001597E0 | RVA: 0x0015A3E0 | VA: 0x0055A3E0 | address: VERIFIED
// 1.1.0 FO: 0x001598A0 | RVA: 0x0015A4A0 | VA: 0x0055A4A0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_Atk(cEm39 *em39)
{
  float *p_deltaTime;
  GLOBAL_WK *game;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  float actionFuncParama;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDB)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDC)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x30u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 4;
    em39->Timer2_410 = 6.0;
    p_deltaTime = &pG->deltaTime_70;
    em39->Timer2_410 = 1.0 - pG->deltaTime_70 + 6.0;
    game = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      em39->Timer2_410 = 0.0;
    if ( game->dynamicDifficultyLevel_4F98 < 4u )
    {
      em39->Timer2_410 = 3.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 3.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 > 6u )
    {
      em39->Timer2_410 = 7.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 7.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em39->Timer2_410 = 9.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 9.0;
    }
    em39->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      em39->TmpU32_418 = 0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    ++em39->r_no_2_FE;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = actionFuncParama;
    em39->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( MotionMove(em39, 0) )
  {
    em39->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      goto LABEL_25;
    }
    em39->Atk_wait_A88 = 30.0;
    em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  else
  {
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      goto LABEL_25;
    if ( !em39->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
  }
  *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
LABEL_25:
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    em39->Act_ck_CC3 = 1;
  if ( em39->Timer2_410 <= 0.0 )
  {
    if ( !em39->Act_ck_CC3
      && !em39->Atk_ck_CC2
      && (pG->curRoomId_4FAC != ROOM_R51C || !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5) )
    {
      if ( em39->TmpU32_418 )
      {
        dispFlag2 = DISP_L_R;
        dispFlagWii = DISP_0x12;
      }
      else
      {
        dispFlag2 = DISP_A_B;
        dispFlagWii = DISP_A_B;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39BackjumpAction,
        (int)em39,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        dispFlag2,
        dispFlagWii,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em39->Timer2_410 = em39->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_BackKnuckle
// FO: 0x00159BA0 | RVA: 0x0015A7A0 | VA: 0x0055A7A0 | address: VERIFIED
// 1.1.0 FO: 0x00159C60 | RVA: 0x0015A860 | VA: 0x0055A860 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_BackKnuckle(cEm39 *em39)
{
  float *p_deltaTime;
  GLOBAL_WK *game;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;
  float actionFuncParama;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDD)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDE)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x31u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 4;
    em39->Timer2_410 = 6.0;
    p_deltaTime = &pG->deltaTime_70;
    em39->Timer2_410 = 1.0 - pG->deltaTime_70 + 6.0;
    game = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      em39->Timer2_410 = 0.0;
    if ( game->dynamicDifficultyLevel_4F98 < 4u )
    {
      em39->Timer2_410 = 3.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 3.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 > 6u )
    {
      em39->Timer2_410 = 7.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 7.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em39->Timer2_410 = 9.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 9.0;
    }
    em39->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      em39->TmpU32_418 = 0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    ++em39->r_no_2_FE;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = actionFuncParama;
    em39->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    em39LeftArmAtkCk(em39, 5u);
  if ( MotionMove(em39, 0) )
  {
    em39->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      goto LABEL_27;
    }
    em39->Atk_wait_A88 = 30.0;
    em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  else
  {
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      goto LABEL_27;
    if ( !em39->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
  }
  *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
LABEL_27:
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    em39->Act_ck_CC3 = 1;
  if ( em39->Timer2_410 <= 0.0 )
  {
    if ( !em39->Act_ck_CC3
      && !em39->Atk_ck_CC2
      && (pG->curRoomId_4FAC != ROOM_R51C || !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5) )
    {
      if ( em39->TmpU32_418 )
      {
        dispFlag2 = DISP_L_R;
        dispFlagWii = DISP_0x12;
      }
      else
      {
        dispFlag2 = DISP_A_B;
        dispFlagWii = DISP_A_B;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39SitAction,
        (int)em39,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        dispFlag2,
        dispFlagWii,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em39->Timer2_410 = em39->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_br_T_LongAtk
// FO: 0x00159F80 | RVA: 0x0015AB80 | VA: 0x0055AB80 | address: VERIFIED
// 1.1.0 FO: 0x0015A040 | RVA: 0x0015AC40 | VA: 0x0055AC40 | code: same
// called by: nobody found
//======================================================================
// positive sp value has been detected, the output may be wrong!
void __cdecl em39_R1_br_T_LongAtk(cEm39 *a1)
{
  if ( a1->hp_324 > 0 )
  {
    if ( a1->r_no_2_FE )
    {
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !a1->Atk_ck_CC2 )
      {
        em39LeftArmAtkCk(a1, 6u);
        if ( a1->Atk_ck_CC2 )
        {
          SndCall(8u, 0x3Du, &pPL->pos_94, a1->id_100, 0, pPL);
          if ( em39GetCliffPos(a1) )
          {
            if ( pG->playerHpCur_4FB4 <= 0 )
              pG->playerHpCur_4FB4 = 1;
            *(_DWORD *)&a1->r_no_0_FC = 0x2E01;
          }
          else
          {
            EmPlBloodSet2(a1, &a1->pos_94, 1u, 0x2Fu, 0x2Cu);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
            PlSetDamage(8, 0, 0);
          }
        }
      }
    }
  }
}
// 15ACE8: positive sp value 4 has been found

//======================================================================
// em39_R1_T_LongAtk
// FO: 0x0015A0B0 | RVA: 0x0015ACB0 | VA: 0x0055ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0015A170 | RVA: 0x0015AD70 | VA: 0x0055AD70 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_LongAtk(cEm39 *em39)
{
  GLOBAL_WK *game;
  float *p_deltaTime;
  GLOBAL_WK *game2;
  int data_high;
  double v6;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xDF)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE0)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x32u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 4;
    em39->Timer_40C = 30.0;
    game = pG;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    em39->LongAtk_wait_A8C = 450.0;
    em39->LongAtk_wait_A8C = 1.0 - game->deltaTime_70 + 450.0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    em39->Timer2_410 = 15.0;
    p_deltaTime = &pG->deltaTime_70;
    em39->Timer2_410 = 1.0 - pG->deltaTime_70 + 15.0;
    game2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      em39->Timer2_410 = 5.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 5.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 < 4u )
    {
      em39->Timer2_410 = 10.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 10.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 > 6u )
    {
      em39->Timer2_410 = 16.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 16.0;
    }
    if ( game2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em39->Timer2_410 = 18.0;
      em39->Timer2_410 = 1.0 - *p_deltaTime + 18.0;
    }
    em39->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      em39->TmpU32_418 = 0;
    ++em39->r_no_2_FE;
  }
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    em39->Be_flg_408 |= 0x100u;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = actionFuncParama;
    em39->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( MotionMove(em39, 0) )
  {
    em39->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      em39->Atk_wait_A88 = 30.0;
      em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
      *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    }
    else
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
    }
  }
  else
  {
    data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data);
    if ( (data_high & 4) != 0 )
    {
      if ( !em39->Atk_ck_CC2 )
        GameAddPoint(LVADD_ESCAPEATTACK);
      *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    }
    else if ( (data_high & 2) != 0 )
    {
      em39->Act_ck_CC3 = 1;
    }
  }
LABEL_29:
  if ( em39->Timer2_410 <= 0.0 )
  {
    actionFuncParamb = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
    v6 = actionFuncParamb;
    if ( actionFuncParamb < 0.0 )
    {
      actionFuncParamc = -v6;
      v6 = actionFuncParamc;
    }
    if ( !em39->Act_ck_CC3
      && !em39->Atk_ck_CC2
      && v6 < 1.570796370506287
      && (pG->curRoomId_4FAC != ROOM_R51C || !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328)) )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39SitAction,
        (int)em39,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        (ActionButton::DISP_FLAG)(4 - (em39->TmpU32_418 != 0)),
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em39->Timer2_410 = em39->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_JumpAtk
// FO: 0x0015A560 | RVA: 0x0015B160 | VA: 0x0055B160 | address: VERIFIED
// 1.1.0 FO: 0x0015A620 | RVA: 0x0015B220 | VA: 0x0055B220 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_JumpAtk(cEm39 *em39)
{
  float *p_deltaTime;
  GLOBAL_WK *game;
  double v4;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !em39->r_no_2_FE )
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE5)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE6)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Bu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    else
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Bu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Cu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->LongAtk_wait_A8C = 450.0;
    em39->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 450.0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    em39->Timer_40C = 15.0;
    p_deltaTime = &pG->deltaTime_70;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
    game = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      em39->Timer_40C = 5.0;
      em39->Timer_40C = 1.0 - *p_deltaTime + 5.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 < 4u )
    {
      em39->Timer_40C = 10.0;
      em39->Timer_40C = 1.0 - *p_deltaTime + 10.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 > 6u )
    {
      em39->Timer_40C = 16.0;
      em39->Timer_40C = 1.0 - *p_deltaTime + 16.0;
    }
    if ( game->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      em39->Timer_40C = 18.0;
      em39->Timer_40C = 1.0 - *p_deltaTime + 18.0;
    }
    em39->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      em39->TmpU32_418 = 0;
    em39->Timer3_414 = 1.0;
    em39->Arm_rno_CC9 = 4;
    ++em39->r_no_2_FE;
LABEL_18:
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    {
      actionFuncParama = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
      em39->ang_A0.y = actionFuncParama;
      em39->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
    }
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      em39LeftArmAtkCk(em39, 7u);
    if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      em39->Timer3_414 = 0.0;
    if ( em39->Timer3_414 > 0.0 )
      em39->Be_flg_408 |= 0x100u;
    if ( MotionMove(em39, 0) )
    {
      em39->Arm_rno_CC9 = 0;
      if ( pG->playerHpCur_4FB4 <= 0 )
      {
        *(uint32_t *)&em39->r_no_0_FC = 0x401;
        goto LABEL_31;
      }
      em39->Atk_wait_A88 = 30.0;
      em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    else
    {
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
        goto LABEL_31;
      if ( !em39->Atk_ck_CC2 )
      {
        GameAddPoint(LVADD_ESCAPEATTACK);
        if ( !em39->Atk_ck_CC2 )
        {
          if ( em39AtkRtnCk(em39) )
            goto LABEL_31;
          if ( Rnd() % 0xA >= 5 && em39->l_pl_378 < 9000000.0 )
          {
            *(uint32_t *)&em39->r_no_0_FC = 0x1000801;
            goto LABEL_31;
          }
        }
      }
    }
    *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
    goto LABEL_31;
  }
  if ( em39->r_no_2_FE == 1 )
    goto LABEL_18;
LABEL_31:
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    em39->Act_ck_CC3 = 1;
  if ( em39->Timer2_410 <= 0.0 )
  {
    actionFuncParamb = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 3.1415927);
    v4 = actionFuncParamb;
    if ( actionFuncParamb < 0.0 )
    {
      actionFuncParamc = -v4;
      v4 = actionFuncParamc;
    }
    if ( !em39->Act_ck_CC3
      && !em39->Atk_ck_CC2
      && v4 < 1.570796370506287
      && (pG->curRoomId_4FAC != ROOM_R51C || !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328)) )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39BackjumpAction,
        (int)em39,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        (ActionButton::DISP_FLAG)(4 - (em39->TmpU32_418 != 0)),
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    em39->Timer2_410 = em39->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_Kick
// FO: 0x0015AAC0 | RVA: 0x0015B6C0 | VA: 0x0055B6C0 | address: VERIFIED
// 1.1.0 FO: 0x0015AB80 | RVA: 0x0015B780 | VA: 0x0055B780 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_Kick(cEm39 *em39)
{
  float x;
  float *v2;
  float v3;
  float v4;
  Vec vec2;
  Vec src;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( em39->r_no_2_FE )
  {
    if ( em39->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em39,
      &em39->Motion_1D8,
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE1)),
      (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xE2)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Fu, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
    em39->Arm_rno_CC9 = 0;
    em39->Timer_40C = 10.0;
    em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    *(uint16_t *)&em39->Atk_ck_CC2 = 0;
    ++em39->r_no_2_FE;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v3 = Muku(&em39->pos_94, &em39->Go_pos_880, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = v3;
    em39->ang_A0.y = LIMIT_ANGLE(v3);
  }
  if ( em39->Timer_40C > 0.0 )
  {
    em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
    v4 = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
    em39->ang_A0.y = v4;
    em39->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    x = em39->pos_94.x;
    vec2.z = em39->pos_94.z;
    vec2.x = x;
    src.x = 0.0;
    v2 = cModel::getPartsPtr(em39, 0x13)->mat_C[0];
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    vec2.y = src.y;
    em39AtkCk2(&src, em39, 8, &vec2);
    src.x = 0.0;
    src.y = -200.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    vec2.y = src.y;
    em39AtkCk2(&src, em39, 8, &vec2);
    src.x = 0.0;
    src.y = -400.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    vec2.y = src.y;
    em39AtkCk2(&src, em39, 8, &vec2);
    src.x = 0.0;
    src.y = -600.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    vec2.y = src.y;
    em39AtkCk2(&src, em39, 8, &vec2);
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
    em39->Atk_ck_CC2 = 0;
  if ( MotionMove(em39, 0) )
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(uint32_t *)&em39->r_no_0_FC = 0x401;
      return;
    }
    em39->Atk_wait_A88 = 30.0;
    em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    goto LABEL_17;
  }
  if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( !em39->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( !em39->r_no_3_FF && em39->l_pl_378 < 9000000.0 && Rnd() % 0xA >= 5 && em39->Pl_rot_850 < 1.0471976 )
    {
      if ( em39->Atk_ck_CC2 )
        goto LABEL_17;
      if ( em39->l_pl_378 > 4000000.0 )
      {
        if ( Rnd() % 0xA < 5 )
          *(uint32_t *)&em39->r_no_0_FC = 0x1002C01;
        else
          *(uint32_t *)&em39->r_no_0_FC = 0x1002B01;
        return;
      }
    }
    if ( !em39->Atk_ck_CC2 )
    {
      if ( !em39AtkRtnCk(em39) )
      {
        if ( Rnd() % 0xA >= 5 && em39->l_pl_378 < 9000000.0 )
        {
          *(uint32_t *)&em39->r_no_0_FC = 0x1000801;
          return;
        }
        goto LABEL_17;
      }
      return;
    }
LABEL_17:
    *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
  }
}

//======================================================================
// em39AtkCk
// FO: 0x0015B060 | RVA: 0x0015BC60 | VA: 0x0055BC60 | address: VERIFIED
// 1.1.0 FO: 0x0015B120 | RVA: 0x0015BD20 | VA: 0x0055BD20 | code: same
// called by: nobody found
// call: void __usercall em39AtkCk(int a1@<eax>, cEm39 *a2@<ecx>, int a3)
//======================================================================
void em39AtkCk(int idx2, cEm39 *em39, int arg0)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(em39, idx2);
  em39AtkCk2(&PartsPtr->world_70, em39, arg0, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm39::cEm39_0
// FO: 0x0015B090 | RVA: 0x0015BC90 | VA: 0x0055BC90 | address: VERIFIED
// 1.1.0 FO: 0x0015B150 | RVA: 0x0015BD50 | VA: 0x0055BD50 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm39 *cEm39::cEm39_0(cEm39 *em39)
{
  if ( !em39 )
    return 0;
  cEm::cEm(em39);
  em39->__vftable = &cEm39::`vftable';
  return em39;
}

//======================================================================
// Em39Init
// FO: 0x0015B0C0 | RVA: 0x0015BCC0 | VA: 0x0055BCC0 | address: VERIFIED
// 1.1.0 FO: 0x0015B180 | RVA: 0x0015BD80 | VA: 0x0055BD80 | code: same
// address taken by: prologEm39
//======================================================================
cEm *Em39Init(cEm39 *em39)
{
  cEm *result;

  if ( em39 )
  {
    result = cEm::cEm(em39);
    em39->__vftable = &cEm39::`vftable';
  }
  return result;
}

//======================================================================
// em39_R1_AtkKnife
// FO: 0x0015B0F0 | RVA: 0x0015BCF0 | VA: 0x0055BCF0 | address: VERIFIED
// 1.1.0 FO: 0x0015B1B0 | RVA: 0x0015BDB0 | VA: 0x0055BDB0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_AtkKnife(cEm39 *em39)
{
  double v2;
  cEmWep *pKnife;
  GLOBAL_WK *game;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  double deltaTime;
  cEmWep *pKnife2;
  GLOBAL_WK *game2;
  cEmWep *pKnife3;
  cParts *part5;
  float a1a;
  float a1b;

  em39->Be_flg_408 = em39->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !em39->r_no_2_FE && em39->Wep_type_CC0 != 1 )
    em39->r_no_2_FE = 2;
  v2 = 0.0;
  switch ( em39->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA1)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA2)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x17u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      pKnife = em39->pKnife_988;
      if ( pKnife )
        MotionSetCore(
          pKnife,
          &pKnife->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39->Timer_40C = 10.0;
      game = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Timer_40C = 0.0;
      em39->Timer2_410 = 22.0;
      v2 = 0.0;
      em39->Timer2_410 = 1.0 - game->deltaTime_70 + 22.0;
      *(uint16_t *)&em39->Atk_ck_CC2 = 0;
      ++em39->r_no_2_FE;
      goto LABEL_8;
    case 1:
LABEL_8:
      if ( v2 < em39->Timer_40C )
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
        a1a = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.2617994) + em39->ang_A0.y;
        em39->ang_A0.y = a1a;
        em39->ang_A0.y = LIMIT_ANGLE(a1a);
      }
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(em39, 0xA);
        em39AtkCk2(&PartsPtr->world_70, em39, 2, &PartsPtr->world_old_7C);
        part = cModel::getPartsPtr(em39, 9);
        em39AtkCk2(&part->world_70, em39, 2, &part->world_old_7C);
        part2 = cModel::getPartsPtr(em39, 8);
        em39AtkCk2(&part2->world_70, em39, 2, &part2->world_old_7C);
        part3 = cModel::getPartsPtr(em39, 7);
        em39AtkCk2(&part3->world_70, em39, 2, &part3->world_old_7C);
        part4 = cModel::getPartsPtr(em39, 3);
        em39AtkCk2(&part4->world_70, em39, 2, &part4->world_old_7C);
      }
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        em39SetVoice(em39, 0x19u);
      if ( !MotionMove(em39, 0) )
        goto LABEL_37;
      if ( !em39->Atk_ck_CC2 )
        GameAddPoint(LVADD_ESCAPEATTACK);
      if ( pG->playerHpCur_4FB4 <= 0 )
        goto LABEL_34;
      if ( em39JumpUpCk3(em39) )
        goto LABEL_37;
      em39->Atk_wait_A88 = 30.0;
      deltaTime = pG->deltaTime_70;
      goto LABEL_32;
    case 2:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA3)),
        (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0xA4)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x18u, ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      pKnife2 = em39->pKnife_988;
      if ( pKnife2 )
        MotionSetCore(
          pKnife2,
          &pKnife2->Motion_1D8,
          (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39SetVoice(em39, 0x19u);
      *(uint16_t *)&em39->Atk_ck_CC2 = 0;
      em39->Timer_40C = 10.0;
      game2 = pG;
      em39->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39->Timer2_410 = 22.0;
      em39->Timer2_410 = 1.0 - game2->deltaTime_70 + 22.0;
      ++em39->r_no_2_FE;
      goto LABEL_23;
    case 3:
LABEL_23:
      a1b = Muku(&em39->pos_94, &pPL->pos_94, em39->ang_A0.y, 0.19634955) + em39->ang_A0.y;
      em39->ang_A0.y = a1b;
      em39->ang_A0.y = LIMIT_ANGLE(a1b);
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        em39WepSet(em39, 1);
        pKnife3 = em39->pKnife_988;
        if ( pKnife3 )
          MotionSetCore(
            pKnife3,
            &pKnife3->Motion_1D8,
            (uint16_t *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
      }
      if ( MotionMove(em39, 0) )
      {
        if ( !em39->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( pG->playerHpCur_4FB4 <= 0 )
        {
LABEL_34:
          *(uint32_t *)&em39->r_no_0_FC = 0x401;
          em39HandSet(em39, 1);
          return;
        }
        if ( !em39JumpUpCk3(em39) )
        {
          em39->Atk_wait_A88 = 30.0;
          deltaTime = pG->deltaTime_70;
LABEL_32:
          em39->Atk_wait_A88 = 1.0 - deltaTime + 30.0;
          if ( em39->l_pl_378 < 9000000.0 )
          {
            *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
            em39HandSet(em39, 1);
            return;
          }
          goto LABEL_34;
        }
      }
      else if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        part5 = cModel::getPartsPtr(em39, 0xA);
        em39AtkCk2(&part5->world_70, em39, 2, &part5->world_old_7C);
        em39HandSet(em39, 1);
        return;
      }
LABEL_37:
      em39HandSet(em39, 1);
      return;
    default:
      goto LABEL_37;
  }
}

//======================================================================
// plem39_CliffAtk
// FO: 0x0015B760 | RVA: 0x0015C360 | VA: 0x0055C360 | address: VERIFIED
// 1.1.0 FO: 0x0015B820 | RVA: 0x0015C420 | VA: 0x0055C420 | code: same
// address taken by: em39_R1_T_CliffAtk
//======================================================================
void plem39_CliffAtk(cEm39 *em39)
{
  cParts *PartsPtr;
  int r_no_2;
  cEm *pEmCatch;
  uint32_t *pFile;
  cEm *pEmCatch2;
  double limitAngleRet;
  uint32_t *pFile2;
  double limitAngleRet2;
  uint32_t *pFile3;
  cObj *obj;
  cParts *part;
  cObj *obj2;
  cParts *childParts;
  cModel_vtbl *v14;
  float y;
  float z;
  float v17;
  float v18;
  Vec vec2;
  Vec vec3;

  PartsPtr = cModel::getPartsPtr(em39, 4);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em39->r_no_2_FE;
  pEmCatch = em39->pEmCatch_3C0;
  pFile = pEmCatch->pFile_380;
  em39->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      em39->atari_2B4.m_flag_1A &= 0xFCFFu;
      em39->pos_94.x = -15.66;
      pEmCatch2 = em39->pEmCatch_3C0;
      em39->pos_94.y = 0.0;
      em39->pos_94.z = 934.56;
      PSMTXMultVec(pEmCatch2->mat_C, &em39->pos_94, &em39->pos_94);
      v17 = em39->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      em39->ang_A0.y = v17;
      limitAngleRet = LIMIT_ANGLE(v17);
      pFile2 = em39->pFile_380;
      em39->ang_A0.y = limitAngleRet;
      MotionSetCore(em39, &em39->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0x122]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 0, 0);
      ++em39->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( em39->Motion_1D8.Seq_frame_B8 > 7.699999809265137 && em39->Motion_1D8.Seq_frame_B8 < 8.3000002 )
        SndCall(1u, 0x34u, &PartsPtr->world_70, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && em39->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
      {
        SndCall(1u, 0x34u, &PartsPtr->world_70, 0, 0, em39);
        SndCall(1u, 7u, &PartsPtr->world_70, 0, 0, em39);
      }
      if ( em39->Motion_1D8.Seq_frame_B8 > 142.7 && em39->Motion_1D8.Seq_frame_B8 < 143.3 )
        SndCall(1u, 0x4Au, &PartsPtr->world_70, 0, 0, em39);
      MotionMove(em39, 0);
      break;
    case 2:
      em39->pos_94.x = 54.860001;
      em39->pos_94.y = 0.0;
      em39->pos_94.z = 704.51001;
      PSMTXMultVec(pEmCatch->mat_C, &em39->pos_94, &em39->pos_94);
      v18 = em39->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      em39->ang_A0.y = v18;
      limitAngleRet2 = LIMIT_ANGLE(v18);
      pFile3 = em39->pFile_380;
      em39->ang_A0.y = limitAngleRet2;
      MotionSetCore(em39, &em39->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0x123]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      obj = cManager_cObj_::create(&ObjMgr, 0xB);
      dword_850244 = obj;
      if ( obj )
      {
        cModel::modelInit(
          obj,
          (cModelData *)((char *)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x12A)),
          (uint32_t)em39->pFile_380 + *((uint32_t *)em39->pFile_380 + 0x129));
        dword_850244->atari_2B4.m_flag_1A &= 0xFCFFu;
        part = cModel::getPartsPtr(pPL, 0xA);
        obj2 = dword_850244;
        vec2.x = 0.0;
        childParts = dword_850244->childParts_F4;
        vec2.y = 0.0;
        vec2.z = 0.0;
        childParts->pParent_6C = part;
        vec3.x = 500.0;
        vec3.y = 0.0;
        vec3.z = 0.0;
        cLightInfo::init2(&obj2->LightInfo_164, 1u, 1, &vec2, &vec3, 1u);
        v14 = dword_850244->__vftable;
        LODWORD(dword_850244[1].mat_C[1][1]) = pPL;
        ((void (__stdcall *)(int))v14->setNoSuspend)(1);
      }
      cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 0, 0);
      ++em39->r_no_2_FE;
      goto LABEL_16;
    case 3:
LABEL_16:
      if ( em39->Motion_1D8.Seq_frame_B8 > 18.700001 && em39->Motion_1D8.Seq_frame_B8 < 19.299999 )
        SndCall(1u, 0x10u, &PartsPtr->world_70, 0, 0, em39);
      if ( MotionMove(em39, 0) )
        ++em39->r_no_2_FE;
      break;
    case 4:
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x124]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cPlWep::setTrans((cPlWep *)LODWORD(em39->yarareInfo_43C[0x11].len_28), 1, 0);
      if ( dword_850244 )
      {
        cObjMgr::destroy(&ObjMgr, dword_850244);
        dword_850244 = 0;
      }
      SndCall(1u, 7u, &PartsPtr->world_70, 0, 0, em39);
      ++em39->r_no_2_FE;
      goto LABEL_24;
    case 5:
LABEL_24:
      if ( em39->Motion_1D8.Seq_frame_B8 > 8.6999998 && em39->Motion_1D8.Seq_frame_B8 < 9.3000002 )
        SndCall(1u, 0x4Fu, &PartsPtr->world_70, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 24.700001 && em39->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        SndCall(5u, 0xDu, &em39->pos_94, 0, 0, em39);
      if ( em39->Motion_1D8.Seq_frame_B8 > 30.70000076293945 && em39->Motion_1D8.Seq_frame_B8 < 31.29999923706055 )
        SndCall(5u, 0xEu, &em39->pos_94, 0, 0, em39);
      if ( MotionMove(em39, 0) )
      {
        em39->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&em39->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  y = em39->pos_94.y;
  z = em39->pos_94.z;
  em39->Catch_at_adj_3B0.x = em39->pos_94.x;
  em39->pFile_380 = em39->pFile2_384;
  em39->Catch_at_adj_3B0.y = y;
  em39->Catch_at_adj_3B0.z = z;
}

//======================================================================
// prologEm39
// FO: 0x0015BE00 | RVA: 0x0015CA00 | VA: 0x0055CA00 | address: VERIFIED
// 1.1.0 FO: 0x0015BEC0 | RVA: 0x0015CAC0 | VA: 0x0055CAC0 | code: same
// called by: nobody found
//======================================================================
void prologEm39()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em39Init;
}

//======================================================================
// em39_R1_T_CliffAtk
// FO: 0x0015BE10 | RVA: 0x0015CA10 | VA: 0x0055CA10 | address: VERIFIED
// 1.1.0 FO: 0x0015BED0 | RVA: 0x0015CAD0 | VA: 0x0055CAD0 | code: same
// called by: nobody found
//======================================================================
void em39_R1_T_CliffAtk(cEm39 *em39)
{
  int r_no_2;
  uint32_t *pFile;
  uint32_t TmpU32;
  uint32_t *pFile2;
  int data_high;
  Vec src;
  float m[3][4];

  r_no_2 = em39->r_no_2_FE;
  em39->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      em39->atari_2B4.m_flag_1A &= 0xFCFFu;
      PSMTXRotRad(m, 0x79, em39->Target_dir_ABC);
      TransMatrix(m, &em39->Target_pos_AB0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -1145.15;
      PSMTXMultVec(m, &src, &em39->pos_94);
      pFile = em39->pFile_380;
      em39->ang_A0.y = em39->Target_dir_ABC;
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xEE]),
        (uint16_t *)((char *)pFile + pFile[0xEF]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em39, (void (__cdecl *)(cPlayer *))plem39_CliffAtk);
      em39->Arm_rno_CC9 = 0;
      em39->TmpU32_418 = 0xA;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        em39->TmpU32_418 = 5;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        em39->TmpU32_418 = 8;
      if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        em39->TmpU32_418 = 0xC;
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
        em39->TmpU32_418 = 0xF;
      if ( pG->playerHpCur_4FB4 <= 1 )
        em39->TmpU32_418 = 0x16;
      EffectEspDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em39->EffKindId_CD2, em39);
      em39->Timer_40C = 0.0;
      ++em39->r_no_2_FE;
      goto LABEL_13;
    case 1:
LABEL_13:
      MotionMove(em39, 0);
      if ( em39->Timer_40C <= 0.0 )
      {
        em39->Timer_40C = 4.0;
        em39->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x38u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        em39->Timer_40C = em39->Timer_40C - pG->deltaTime_70;
      }
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( (em39->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
        goto LABEL_22;
      cActionButton::setWii(
        &ActBtn,
        ACT_CLIMB,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_A_RAPID,
        DISP_0x11,
        ACT_FUNC_NORMAL,
        0);
      if ( !KeyTrgCheck(KEY_A) )
        goto LABEL_22;
      TmpU32 = em39->TmpU32_418;
      if ( TmpU32 )
      {
        em39->TmpU32_418 = TmpU32 - 1;
LABEL_22:
        if ( (em39->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
          em39SetVoice(em39, 0x52u);
        if ( em39->Motion_1D8.Seq_frame_B8 > 48.700001 && em39->Motion_1D8.Seq_frame_B8 < 49.299999 )
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        if ( em39->Motion_1D8.Seq_frame_B8 > 139.7 && em39->Motion_1D8.Seq_frame_B8 < 140.3 )
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      else
      {
        ++em39->r_no_2_FE;
      }
      break;
    case 2:
      PSMTXRotRad(m, 0x79, em39->Target_dir_ABC);
      TransMatrix(m, &em39->Target_pos_AB0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -382.78;
      PSMTXMultVec(m, &src, &em39->pos_94);
      pFile2 = em39->pFile_380;
      em39->ang_A0.y = em39->Target_dir_ABC;
      MotionSetCore(
        em39,
        &em39->Motion_1D8,
        (uint16_t *)((char *)pFile2 + pFile2[0xF0]),
        (uint16_t *)((char *)pFile2 + pFile2[0xF1]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(em39, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x39u, ESP_CORE_FLAG_NONE, 0, em39, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em39, (void (__cdecl *)(cPlayer *))plem39_CliffAtk);
      pPL->r_no_2_FE = 2;
      ++em39->r_no_2_FE;
      goto LABEL_32;
    case 3:
LABEL_32:
      if ( MotionMove(em39, 0) || (data_high = HIBYTE(em39->Motion_1D8.Seq_old_B0.data), (data_high & 1) != 0) )
      {
        em39->Be_flg_408 |= 0x800000u;
        em39->atari_2B4.m_flag_1A |= 0x300u;
        em39->Atk_wait_A88 = 30.0;
        em39->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
        *(uint32_t *)&em39->r_no_0_FC = 0x1000E01;
      }
      else if ( (data_high & 4) != 0 )
      {
        em39->atari_2B4.m_flag_1A |= 0x300u;
      }
      break;
    default:
      break;
  }
  em39HandSet(em39, 1);
}

//======================================================================
// dynInit_flt_85024C_plusPi_6FC4F0
// FO: 0x006FB8F0 | RVA: 0x006FC4F0 | VA: 0x00AFC4F0 | address: VERIFIED
// 1.1.0 FO: 0x006FCC40 | RVA: 0x006FD840 | VA: 0x00AFD840 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85024C_plusPi_6FC4F0()
{
  flt_85024C = flt_7F88EC + 3.141592741012573;
}

