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
//======================================================================
void __thiscall cEm39::setNoSuspend(cEm39 *this, BOOL onoff)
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
//======================================================================
void __usercall em39HandSet(cEm39 *a1@<esi>, int a2)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  cModelInfo *v4; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  _DWORD *v7; // eax
  int v8; // ecx
  cModelInfo *v9; // edi
  cModelInfo *pHandL_A70; // eax

  if ( a1->Hand_type_A78 != a2 )
  {
    a1->Hand_type_A78 = a2;
    if ( a2 == 1 )
    {
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0xB];
    }
    else if ( a2 == 2 )
    {
      pFile_380 = a1->pFile_380;
      v3 = pFile_380[0xC];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      if ( a2 == 3 )
        v3 = pFile_380[0xD];
      else
        v3 = pFile_380[0xA];
    }
    v4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pFile_380 + v3),
           (uint32_t)pFile_380 + pFile_380[0x14]);
    if ( v4 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v4);
      else
        cModel::addModel(a1, v4);
      a1->pHandR_A6C = v4;
      v4->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v7 = a1->pFile_380;
      v8 = a2 == 2 ? v7[0xF] : v7[0xE];
      v9 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)v7 + v8), (uint32_t)v7 + v7[0x14]);
      if ( v9 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v9);
        else
          cModel::addModel(a1, v9);
        a1->pHandL_A70 = v9;
        v9->be_flag_4 |= 8u;
      }
    }
  }
}

//======================================================================
// em39DieModelSet
// FO: 0x001404E0 | RVA: 0x001410E0 | VA: 0x005410E0 | address: VERIFIED
// 1.1.0 FO: 0x001405A0 | RVA: 0x001411A0 | VA: 0x005411A0 | code: same
// called by: em39_R1_Die_Normal
//======================================================================
void __usercall em39DieModelSet(cEm39 *a1@<esi>)
{
  cModelInfo *v1; // eax

  v1 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x21)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x22));
  if ( v1 )
    cModel::swapModelInfo(a1, a1->pModelInfo_15C->modelData_addr_C, v1);
}

//======================================================================
// em39_R0_Move
// FO: 0x00140530 | RVA: 0x00141130 | VA: 0x00541130 | address: VERIFIED
// 1.1.0 FO: 0x001405F0 | RVA: 0x001411F0 | VA: 0x005411F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R0_Move(cEm39 *a1)
{
  ((void (__cdecl *)())em39_R1_move_tbl[2 * a1->r_no_1_FD])();
  em39_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}

//======================================================================
// plem39_Success
// FO: 0x00140580 | RVA: 0x00141180 | VA: 0x00541180 | address: VERIFIED
// 1.1.0 FO: 0x00140640 | RVA: 0x00141240 | VA: 0x00541240 | code: same
// address taken by: em39_R1_Success
//======================================================================
void __cdecl plem39_Success(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  float y; // edx
  float z; // eax
  void *pFile2_384; // ecx

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = -1751.14;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = 12000.0;
    a1->pos_94.z = -7649.4399;
    a1->ang_A0.y = 3.1415927;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x125]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 1, 0);
    a1->atari_2B4.m_flag_1A |= 0x300u;
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  }
LABEL_7:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// plem39_Failure
// FO: 0x00140710 | RVA: 0x00141310 | VA: 0x00541310 | address: VERIFIED
// 1.1.0 FO: 0x001407D0 | RVA: 0x001413D0 | VA: 0x005413D0 | code: same
// address taken by: em39_R1_Failure
//======================================================================
void __cdecl plem39_Failure(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  float y; // ecx
  float z; // edx
  void *pFile2_384; // eax

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = -1736.9301;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = 12000.0;
    a1->pos_94.z = -7639.2598;
    a1->ang_A0.y = 2.8536134;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0x126]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x45u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
LABEL_6:
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em39_R1_WallWait
// FO: 0x00140880 | RVA: 0x00141480 | VA: 0x00541480 | address: VERIFIED
// 1.1.0 FO: 0x00140940 | RVA: 0x00141540 | VA: 0x00541540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_WallWait(cEm39 *a1)
{
  uint16_t *v2; // ecx
  EMINFO_WK *pWk_AD0; // ecx
  double v4; // st6
  float a3; // [esp+4h] [ebp-14h]
  float v6; // [esp+14h] [ebp-4h]
  float v7; // [esp+14h] [ebp-4h]
  float a1b; // [esp+20h] [ebp+8h]
  float a1c; // [esp+20h] [ebp+8h]
  float a1d; // [esp+20h] [ebp+8h]
  float a1a; // [esp+20h] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    a3 = 0.0;
    v2 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x96));
    if ( a1->r_no_3_FF )
      MotionSetCore(a1, &a1->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)5u, a3, 0);
    else
      MotionSetCore(a1, &a1->Motion_1D8, v2, 0, 0xAu, (MOTION_FLAGS_mb)5u, a3, 0);
    a1->be_flag_4 |= 2u;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Timer_40C = 60.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    pWk_AD0 = a1->pWk_AD0;
    if ( pWk_AD0 )
    {
      PosToPos(&a1->pos_94, &pWk_AD0->Pos_4, &a1->pos_94, 0.1);
      a1b = a1->pWk_AD0->Dir_mb_10 + 3.141592741012573;
      a1c = LIMIT_ANGLE(a1b);
      a1d = Muku2(a1->ang_A0.y, a1c, 0.39269909) + a1->ang_A0.y;
      a1->ang_A0.y = a1d;
      a1->ang_A0.y = LIMIT_ANGLE(a1d);
    }
    if ( a1->Timer_40C <= 0.0 )
    {
      a1a = a1->pos_94.y - pPL->pos_94.y;
      if ( a1a < 0.0 )
        a1a = -a1a;
      v6 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      v4 = v6;
      if ( v6 < 0.0 )
        v4 = -v4;
      v7 = v4;
      if ( v7 < 2.35619455575943 || a1->l_pl_378 < 25000000.0 )
      {
        a1->LongAtk_wait_A8C = 300.0;
        a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
        a1->Atk_wait_A88 = 0.0;
        if ( a1->Dash_wait_AA8 > 0.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x901;
      }
      else if ( a1->Atk_wait_A88 <= 0.0 )
      {
        if ( Rnd() % 0xA >= 5 || a1a > 2000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x2001;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x2201;
      }
    }
    else
    {
      a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    }
  }
LABEL_27:
  if ( (a1->Be_flg_408 & 0x20000) != 0 )
  {
    a1->Locate_CD0 = 5;
    *(_DWORD *)&a1->r_no_0_FC = 0x2601;
  }
}

//======================================================================
// em39_R1_Slant2
// FO: 0x00140C00 | RVA: 0x00141800 | VA: 0x00541800 | address: VERIFIED
// 1.1.0 FO: 0x00140CC0 | RVA: 0x001418C0 | VA: 0x005418C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Slant2(cEm39 *a1)
{
  int v2; // edx
  _DWORD *pFile_380; // eax
  GLOBAL_WK *v4; // ecx
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = Rnd() % 0xA;
    pFile_380 = a1->pFile_380;
    a3 = 0.0;
    if ( v2 < 5 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xFE]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xFF]),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x41u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xFC]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xFD]),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x49u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x40u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->m_DmgInfo_328.m_Timer_5 = 5;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    a1->Arm_rno_CC9 = 8;
    ++a1->r_no_2_FE;
  }
  a1->LongAtk_wait_A8C = 30.0;
  v4 = pG;
  a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 30.0;
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - v4->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return;
    }
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      return;
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( a1->l_pl_378 > 12250000.0 && Rnd() % 0xA >= 5 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1101;
        return;
      }
      if ( a1->l_pl_378 > 12250000.0 && Rnd() % 0xA >= 5 && !FixedFrame::operator bool(&a1->Dash_wait_AA8) )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
    }
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x801;
}

//======================================================================
// plem39_KnifeHit
// FO: 0x00140F20 | RVA: 0x00141B20 | VA: 0x00541B20 | address: VERIFIED
// 1.1.0 FO: 0x00140FE0 | RVA: 0x00141BE0 | VA: 0x00541BE0 | code: same
// address taken by: em39_R1_KnifeHit
//======================================================================
void __cdecl plem39_KnifeHit(cEm39 *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
  float y; // eax
  uint32_t v5; // eax
  float v6; // ecx
  float z; // edx
  void *pFile2_384; // eax
  float start_seq_frame; // [esp+4h] [ebp-10h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x114]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 10.0, 0xA);
      cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      EmCatchMotionMove(a1, 0.30000001, 0.2);
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 || pEmCatch_3C0->r_no_1_FD != 0x1B )
        goto LABEL_18;
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      start_seq_frame = 0.0;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x11B]),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Au, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x115]),
          0,
          5u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
        goto LABEL_18;
      break;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x116]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      LODWORD(a1->TmpV_424.y) = 0xA;
      goto LABEL_14;
    case 5:
LABEL_14:
      y = a1->TmpV_424.y;
      if ( y == 0.0 )
      {
        v5 = MotionMove(a1, 0);
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(y) - 1;
        v5 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v5 )
      {
LABEL_18:
        cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 1, 0);
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  v6 = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = v6;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// plem39_Knife4Atk
// FO: 0x00141280 | RVA: 0x00141E80 | VA: 0x00541E80 | address: VERIFIED
// 1.1.0 FO: 0x00141340 | RVA: 0x00141F40 | VA: 0x00541F40 | code: same
// address taken by: em39_R1_Knife4Atk
//======================================================================
void __cdecl plem39_Knife4Atk(cEm39 *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
  bool v4; // zf
  float y; // eax
  uint32_t v6; // eax
  float v7; // eax
  uint32_t v8; // eax
  float v9; // ecx
  float z; // edx
  void *pFile2_384; // eax
  float start_seq_frame; // [esp+4h] [ebp-10h]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11C]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 10.0, 0xA);
      goto LABEL_3;
    case 1:
    case 3:
    case 5:
    case 7:
      goto LABEL_4;
    case 2:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11D]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_3;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11E]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      goto LABEL_3;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x11F]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
LABEL_3:
      ++a1->r_no_2_FE;
LABEL_4:
      EmCatchMotionMove(a1, 0.30000001, 0.2);
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 )
        goto LABEL_26;
      v4 = pEmCatch_3C0->r_no_1_FD == 0x1C;
      goto LABEL_25;
    case 8:
      start_seq_frame = 0.0;
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x11A]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x28u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x118]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x24u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      ++a1->r_no_2_FE;
      LODWORD(a1->TmpV_424.y) = 0xA;
      goto LABEL_14;
    case 9:
LABEL_14:
      y = a1->TmpV_424.y;
      if ( y == 0.0 )
      {
        v6 = MotionMove(a1, 0);
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(y) - 1;
        v6 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v6 && pG->playerHpCur_4FB4 > 0 )
        goto LABEL_26;
      break;
    case 0xA:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x119]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x25u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      ++a1->r_no_2_FE;
      LODWORD(a1->TmpV_424.y) = 0xA;
      goto LABEL_21;
    case 0xB:
LABEL_21:
      v7 = a1->TmpV_424.y;
      if ( v7 == 0.0 )
      {
        v8 = MotionMove(a1, 0);
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(v7) - 1;
        v8 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      v4 = v8 == 0;
LABEL_25:
      if ( !v4 )
      {
LABEL_26:
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  v9 = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = v9;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// plem39_Stamp
// FO: 0x00141670 | RVA: 0x00142270 | VA: 0x00542270 | address: VERIFIED
// 1.1.0 FO: 0x00141730 | RVA: 0x00142330 | VA: 0x00542330 | code: same
// address taken by: em39AtkCk2
//======================================================================
void __cdecl plem39_Stamp(cEm39 *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cParts *PartsPtr; // eax
  float start_seq_frame; // [esp+0h] [ebp-10h]
  cPlayer *v5; // [esp+4h] [ebp-Ch]

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    start_seq_frame = 0.0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x127]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Du, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetDamageSe(0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x128]),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Eu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetDamageSe(0xD);
    }
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    EndPlDamage();
    cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
    a1->pFile_380 = a1->pFile2_384;
  }
  else
  {
    if ( a1->Motion_1D8.Seq_frame_B8 > 4.6999998 && a1->Motion_1D8.Seq_frame_B8 < 5.3000002 )
      SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( a1->Motion_1D8.Seq_frame_B8 > 87.699997 && a1->Motion_1D8.Seq_frame_B8 < 88.300003
        || a1->Motion_1D8.Seq_frame_B8 > 116.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 117.3000030517578 )
      {
        SndCall(5u, 0, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 106.6999969482422 && a1->Motion_1D8.Seq_frame_B8 < 107.3000030517578
        || a1->Motion_1D8.Seq_frame_B8 > 130.7 && a1->Motion_1D8.Seq_frame_B8 < 131.3 )
      {
        SndCall(5u, 1u, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 59.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 60.29999923706055 )
      {
        SndCall(1u, 4u, &a1->pos_94, 0, 0, a1);
        v5 = pPL;
        PartsPtr = cModel::getPartsPtr(a1, 0);
        SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, v5);
      }
    }
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// plem39Sit
// FO: 0x001419E0 | RVA: 0x001425E0 | VA: 0x005425E0 | address: VERIFIED
// 1.1.0 FO: 0x00141AA0 | RVA: 0x001426A0 | VA: 0x005426A0 | code: same
// address taken by: em39SitAction
//======================================================================
void __cdecl plem39Sit(cEm39 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx

  a1->pFile_380 = a1->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      v2 = pFile_380[0x12B];
    else
      v2 = pFile_380[0x111];
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 5u, (MOTION_FLAGS_mb)1u, 0.0, 0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    EndPlDamage();
    a1->pFile_380 = a1->pFile2_384;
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
    a1->pFile_380 = a1->pFile2_384;
  }
}

//======================================================================
// em39_plemBackjump
// FO: 0x00141B50 | RVA: 0x00142750 | VA: 0x00542750 | address: VERIFIED
// 1.1.0 FO: 0x00141C10 | RVA: 0x00142810 | VA: 0x00542810 | code: same
// GameCube name: plemBackjump
// address taken by: em39BackjumpAction
//======================================================================
void __cdecl em39_plemBackjump(cEm39 *a1)
{
  _DWORD *pFile_380; // ecx
  int r_no_2_FE; // eax
  _DWORD *v3; // eax
  int v4; // ecx
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  float y; // eax
  _DWORD *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  float v11; // eax
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  r_no_2_FE = a1->r_no_2_FE;
  a1->pFile_380 = pFile_380;
  a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
  switch ( r_no_2_FE )
  {
    case 0:
      v3 = pFile_380;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v4 = pFile_380[0x12C];
      else
        v4 = pFile_380[0x10E];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v3 + v4), 0, 3u, (MOTION_FLAGS_mb)1u, 5.0, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PartsPtr = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
      v6 = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x44u, &v6->world_70, 0, 0, a1);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++a1->r_no_2_FE;
      LODWORD(a1->TmpV_424.y) = 0x23;
      a1->TmpV_424.z = 0.0;
      goto LABEL_6;
    case 1:
LABEL_6:
      y = a1->TmpV_424.y;
      if ( y == 0.0 )
      {
        if ( (Key.btn_on_18.lo & 0x1F) != 0 )
          LODWORD(a1->TmpV_424.z) = 1;
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(y) - 1;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 10.7 && a1->Motion_1D8.Seq_frame_B8 < 11.3 )
        SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
        SndCall(5u, 0x14u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 36.700001 && a1->Motion_1D8.Seq_frame_B8 < 37.299999
        || a1->Motion_1D8.Seq_frame_B8 > 49.700001 && a1->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
      {
        SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 37.700001 && a1->Motion_1D8.Seq_frame_B8 < 38.299999
        || a1->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
      {
        goto LABEL_42;
      }
      goto LABEL_43;
    case 2:
      v8 = a1->pFile_380;
      start_seq_frame = 5.0;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v8 + v8[0x12D]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v8 + v8[0x112]),
          0,
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      v9 = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x43u, &v9->world_70, 0, 0, a1);
      v10 = cModel::getPartsPtr(a1, 4);
      SndCall(1u, 0x44u, &v10->world_70, 0, 0, a1);
      GameAddPoint(LVADD_ESCAPEATTACK);
      ++a1->r_no_2_FE;
      LODWORD(a1->TmpV_424.y) = 0x23;
      a1->TmpV_424.z = 0.0;
      goto LABEL_30;
    case 3:
LABEL_30:
      v11 = a1->TmpV_424.y;
      if ( v11 == 0.0 )
      {
        if ( (Key.btn_on_18.lo & 0x1F) != 0 )
          LODWORD(a1->TmpV_424.z) = 1;
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(v11) - 1;
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        EstSet_0(0, 0xFFFFFFFF, &a1->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
        SndCall(5u, 2u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 34.700001 && a1->Motion_1D8.Seq_frame_B8 < 35.299999 )
LABEL_42:
        SndCall(5u, 3u, &a1->pos_94, 0, 0, a1);
LABEL_43:
      if ( MotionMove(a1, 0) || LODWORD(a1->TmpV_424.z) )
        EndPlDamage();
      break;
    default:
      break;
  }
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// plem39_LowKickHit
// FO: 0x001420E0 | RVA: 0x00142CE0 | VA: 0x00542CE0 | address: VERIFIED
// 1.1.0 FO: 0x001421A0 | RVA: 0x00142DA0 | VA: 0x00542DA0 | code: same
// address taken by: em39_R1_T_LowKickHit
//======================================================================
void __cdecl plem39_LowKickHit(cEm39 *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  cEm *pEmCatch_3C0; // eax
  int v5; // ecx
  float y; // eax
  uint32_t v7; // eax
  float v8; // eax
  float z; // ecx
  void *pFile2_384; // edx
  float start_seq_frame; // [esp+4h] [ebp-10h]
  cParts *PartsPtr; // [esp+1Ch] [ebp+8h]

  PartsPtr = cModel::getPartsPtr(a1, 4);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      start_seq_frame = 0.0;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x130]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      else
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x120]),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      PlSetDamageSe(0);
      cAtariInfo::set(&a1->atari_2B4, 480.00003, 400.0, 0xA);
      cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      EmCatchMotionMove(a1, 1.0, 1.0);
      pEmCatch_3C0 = pPL->pEmCatch_3C0;
      if ( pEmCatch_3C0->r_no_0_FC != 1 && pEmCatch_3C0->r_no_1_FD != 0x1B )
        goto LABEL_8;
      if ( a1->Motion_1D8.Seq_frame_B8 > 18.700001 && a1->Motion_1D8.Seq_frame_B8 < 19.299999 )
        SndCall(5u, 5u, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 43.700001 && a1->Motion_1D8.Seq_frame_B8 < 44.299999 )
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xDu, 1u);
      if ( a1->Motion_1D8.Seq_frame_B8 > 78.699997 && a1->Motion_1D8.Seq_frame_B8 < 79.300003 )
      {
        if ( pG->curPlType_4FC8 == PlayerType_Ada )
          SndCall(8u, 0x56u, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, pPL);
        else
          SndCall(8u, 0x54u, &PartsPtr->world_70, a1->pEmCatch_3C0->id_100, 0, pPL);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 130.7 && a1->Motion_1D8.Seq_frame_B8 < 131.3 )
        PlSetDamageSe(0xD);
      if ( a1->Motion_1D8.Seq_frame_B8 > 151.7 && a1->Motion_1D8.Seq_frame_B8 < 152.3 )
        SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
      a1->r_no_2_FE = a1->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v5 = pFile_380[0x131];
      else
        v5 = pFile_380[0x121];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      LODWORD(a1->TmpV_424.y) = 0xA;
      SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_31;
    case 3:
LABEL_31:
      y = a1->TmpV_424.y;
      if ( y == 0.0 )
      {
        v7 = MotionMove(a1, 0);
      }
      else
      {
        LODWORD(a1->TmpV_424.y) = LODWORD(y) - 1;
        v7 = EmCatchMotionMove(a1, 1.0, 1.0);
      }
      if ( v7 )
      {
LABEL_8:
        cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 1, 0);
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 13.30000019073486
          || a1->Motion_1D8.Seq_frame_B8 > 40.700001 && a1->Motion_1D8.Seq_frame_B8 < 41.299999 )
        {
          SndCall(1u, 0x4Fu, &a1->pos_94, 0, 0, a1);
        }
        if ( a1->Motion_1D8.Seq_frame_B8 > 37.700001 && a1->Motion_1D8.Seq_frame_B8 < 38.299999 )
          SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 45.700001 && a1->Motion_1D8.Seq_frame_B8 < 46.299999 )
          SndCall(5u, 0xDu, &a1->pos_94, 0, 0, a1);
        if ( a1->Motion_1D8.Seq_frame_B8 > 47.700001 && a1->Motion_1D8.Seq_frame_B8 < 48.299999 )
          SndCall(5u, 0xEu, &a1->pos_94, 0, 0, a1);
      }
      break;
    default:
      break;
  }
  v8 = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  pFile2_384 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = v8;
  a1->Catch_at_adj_3B0.z = z;
  a1->pFile_380 = pFile2_384;
}

//======================================================================
// em39_R1_unk0_maybe
// FO: 0x001426E0 | RVA: 0x001432E0 | VA: 0x005432E0 | address: VERIFIED
// 1.1.0 FO: 0x001427A0 | RVA: 0x001433A0 | VA: 0x005433A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_unk0_maybe(cEm39 *a1)
{
  uint8_t r_no_3_FF; // al

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 && MotionMove(a1, 0) )
    {
      r_no_3_FF = a1->r_no_3_FF;
      if ( r_no_3_FF >= 2u )
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
      else
        a1->r_no_3_FF = r_no_3_FF + 1;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x136)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    a1->r_no_3_FF = 0;
  }
}

//======================================================================
// em39_R1_unk1_maybe
// FO: 0x00142790 | RVA: 0x00143390 | VA: 0x00543390 | address: VERIFIED
// 1.1.0 FO: 0x00142850 | RVA: 0x00143450 | VA: 0x00543450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_unk1_maybe(cEm39 *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE == 1 )
    {
      MotionMove(a1, 0);
      if ( (a1->flag_3D0 & 1) != 0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x10401;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x137)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em39_R0_Damage
// FO: 0x00142820 | RVA: 0x00143420 | VA: 0x00543420 | address: VERIFIED
// 1.1.0 FO: 0x001428E0 | RVA: 0x001434E0 | VA: 0x005434E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R0_Damage(cEm39 *a1)
{
  a1->Be_flg_408 |= 8u;
  em39_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em39_R0_Die
// FO: 0x00142850 | RVA: 0x00143450 | VA: 0x00543450 | address: VERIFIED
// 1.1.0 FO: 0x00142910 | RVA: 0x00143510 | VA: 0x00543510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R0_Die(cEm39 *a1)
{
  a1->Be_flg_408 |= 8u;
  em39_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em39_R1_Die_Normal
// FO: 0x00142880 | RVA: 0x00143480 | VA: 0x00543480 | address: VERIFIED
// 1.1.0 FO: 0x00142940 | RVA: 0x00143540 | VA: 0x00543540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Die_Normal(cEm39 *a1)
{
  _DWORD *pFile_380; // eax
  int v2; // ecx
  uint16_t *v3; // eax
  uint32_t Str_seid_CBC; // [esp-30h] [ebp-3Ch]
  uint8_t EffKindId_CD2; // [esp-4h] [ebp-10h]
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      pFile_380 = a1->pFile_380;
      if ( a1->set_395 == 6 )
      {
        a1->pos_94.x = -26250.0;
        a1->pos_94.y = 15937.0;
        a1->pos_94.z = 33785.0;
        a1->ang_A0.y = -2.98;
        v2 = pFile_380[0xE9];
      }
      else
      {
        a1->pos_94.x = 6640.0;
        a1->pos_94.y = 12050.0;
        a1->pos_94.z = -14796.0;
        a1->ang_A0.y = 1.5700001;
        v2 = pFile_380[0xE7];
      }
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v2), 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      if ( a1->set_395 == 6 )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Fu, ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD2, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Fu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      a1->Arm_rno_CC9 = 0x10;
      if ( a1->set_395 != 6 )
        em39DieModelSet(a1);
      a1->Str_seid_CBC = SndStrReq(1, 0xE7, 0x80000003, 0, 0, 0.0);
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 1u:
LABEL_11:
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      v3 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE7));
      start_seq_frame = (float)((*v3 & 0x3FFFu) - 1);
      MotionSetCore(a1, &a1->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)0x100u, start_seq_frame, 0);
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      EmSetDropItem(a1);
      EffKindId_CD2 = a1->EffKindId_CD2;
      if ( a1->set_395 == 6 )
      {
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, EffKindId_CD2, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD2, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, a1->EffKindId_CD2, a1);
      }
      else
      {
        EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId_CD2, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      }
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x46u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      Str_seid_CBC = a1->Str_seid_CBC;
      a1->Arm_rno_CC9 = 0x12;
      SndStrReq_0(Str_seid_CBC, 8, 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3u:
LABEL_17:
      MotionMove(a1, 0);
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
//======================================================================
void __usercall em39RouteCk(cEm39 *a1@<esi>)
{
  uint8_t type_101; // al
  cPlayer *v2; // eax
  double v3; // st6
  float x; // eax
  float y; // ecx
  float z; // edx
  cPlayer *v7; // eax
  bool v8; // zf
  double v9; // st7
  double v10; // st6
  double v11; // st5
  float v12; // [esp+10h] [ebp-2Ch]
  float v13; // [esp+10h] [ebp-2Ch]
  float v14; // [esp+10h] [ebp-2Ch]
  float v15; // [esp+10h] [ebp-2Ch]
  Vec pos0; // [esp+14h] [ebp-28h] BYREF
  Vec pos1; // [esp+20h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+2Ch] [ebp-10h] BYREF

  if ( a1->hp_324 > 0 )
  {
    type_101 = a1->type_101;
    if ( type_101 == 2 || type_101 == 3 )
    {
      v2 = pPL;
      pPos = pPL->pos_94;
    }
    else
    {
      SQRTF(a1->l_pl_378);
      v2 = pPL;
      pPos = pPL->pos_94;
    }
    RouteCkToPos(a1, &pPos, &a1->Pl_pos_868, a1->pos_94.y + 1000.0 < v2->pos_94.y, 0);
    v12 = Muku(&a1->pos_94, &a1->Pl_pos_868, a1->ang_A0.y, 3.1415927);
    a1->Pl_dir_84C = v12;
    v3 = v12;
    if ( v12 < 0.0 )
      v3 = -v3;
    v13 = v3;
    a1->Pl_rot_850 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->Pl_dir_84C = 0.0;
      a1->Pl_rot_850 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    pos0.x = a1->pos_94.x;
    pos0.y = a1->pos_94.y + 1300.0;
    pos0.z = a1->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 1300.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x4000u) )
      a1->Be_flg_408 |= 1u;
    x = a1->Pl_pos_868.x;
    y = a1->Pl_pos_868.y;
    a1->Go_dir_85C = a1->Pl_dir_84C;
    z = a1->Pl_pos_868.z;
    a1->Go_rot_860 = a1->Pl_rot_850;
    a1->Go_pos_880.x = x;
    a1->Go_pos_880.y = y;
    a1->Go_pos_880.z = z;
    a1->L_go_864 = a1->l_pl_378;
    v7 = pPL;
    a1->Be_flg_408 &= ~4u;
    v8 = a1->Goto_mode_ACC == 0;
    a1->pEm_88C = v7;
    if ( !v8 )
    {
      RouteCkToPos(a1, &a1->Goto_pos_AC0, &a1->Go_pos_880, a1->pos_94.y + 1000.0 < a1->Goto_pos_AC0.y, 0);
      v14 = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 3.1415927);
      a1->Go_dir_85C = v14;
      v9 = v14;
      if ( v14 < 0.0 )
        v9 = -v9;
      v15 = v9;
      a1->Go_rot_860 = v15;
      v10 = a1->pos_94.x - a1->Goto_pos_AC0.x;
      v11 = a1->pos_94.z - a1->Goto_pos_AC0.z;
      a1->L_go_864 = v11 * v11 + v10 * v10;
    }
  }
}

//======================================================================
// em39NeckMove
// FO: 0x00142F30 | RVA: 0x00143B30 | VA: 0x00543B30 | address: VERIFIED
// 1.1.0 FO: 0x00142FF0 | RVA: 0x00143BF0 | VA: 0x00543BF0 | code: same
// called by: cEm39::move
//======================================================================
cParts *__usercall em39NeckMove@<eax>(cEm39 *a1@<esi>)
{
  cParts *PartsPtr; // edi
  cParts *v2; // eax
  cParts *result; // eax
  float v4; // [esp+Ch] [ebp-20h]
  float v5; // [esp+Ch] [ebp-20h]
  float v6; // [esp+Ch] [ebp-20h]
  float v7; // [esp+Ch] [ebp-20h]
  float v8; // [esp+Ch] [ebp-20h]
  Vec a_b; // [esp+10h] [ebp-1Ch] BYREF
  Vec a; // [esp+1Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 4);
  v2 = cModel::getPartsPtr(pPL, 4);
  a.x = 0.0;
  a.y = 50.0;
  a.z = 0.0;
  PSMTXMultVec(v2->mat_C, &a, &a);
  if ( (a1->Be_flg_408 & 0x10) != 0 )
  {
    v4 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 1.0471976);
    a1->Neck_dir_y_9A4 = a1->Neck_dir_y_9A4 * 0.8999999761581421 + v4 * 0.1000000014901161;
    PSVECSubtract(&a, &PartsPtr->world_70, &a_b);
    v5 = a_b.z * a_b.z + a_b.x * a_b.x;
    v6 = SQRTF(v5);
    v7 = atan2f(v6, a_b.y);
    v8 = -v7;
    if ( v8 > 0.7853981852531433 )
      v8 = 0.78539819;
    if ( v8 < -0.7853981852531433 )
      v8 = -0.78539819;
    a1->Neck_dir_x_9A0 = a1->Neck_dir_x_9A0 * 0.8999999761581421 + v8 * 0.1000000014901161;
  }
  else
  {
    a1->Neck_dir_x_9A0 = a1->Neck_dir_x_9A0 * 0.8999999761581421;
    a1->Neck_dir_y_9A4 = 0.8999999761581421 * a1->Neck_dir_y_9A4;
  }
  result = cModel::getPartsPtr(a1, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = a1->Neck_dir_x_9A0;
  result->unionStart_128.y = a1->Neck_dir_y_9A4;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em39WaistMove
// FO: 0x00143140 | RVA: 0x00143D40 | VA: 0x00543D40 | address: VERIFIED
// 1.1.0 FO: 0x00143200 | RVA: 0x00143E00 | VA: 0x00543E00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39WaistMove(cEm39 *pEm)
{
  ;
}

//======================================================================
// em39MarkerMove
// FO: 0x00143170 | RVA: 0x00143D70 | VA: 0x00543D70 | address: VERIFIED
// 1.1.0 FO: 0x00143230 | RVA: 0x00143E30 | VA: 0x00543E30 | code: same
// called by: cEm39::move
//======================================================================
void __thiscall em39MarkerMove(cEm39 *this)
{
  cEmWep *pBow_990; // ecx
  cParts *PartsPtr; // eax
  double v3; // st7
  const float *v4; // esi
  uint32_t v5; // edx
  Vec a; // [esp+0h] [ebp-1Ch] BYREF
  Vec b; // [esp+Ch] [ebp-10h] BYREF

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
      pBow_990 = this->pBow_990;
      if ( !pBow_990 )
        return;
      PartsPtr = cModel::getPartsPtr(pBow_990, 0);
      v3 = 0.0;
      a.x = 0.0;
      a.y = 0.0;
      a.z = 0.0;
      b.x = 50000.0;
    }
    b.y = v3;
    v4 = PartsPtr->mat_C[0];
    b.z = v3;
    PSMTXMultVec(PartsPtr->mat_C, &a, &a);
    PSMTXMultVecSR((const float (*)[4])v4, &b, &b);
    PSVECAdd(&a, &b, &b);
    GetWepTargetPos(&a, &b, 1u, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, &b, 0, 0, 0x50u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    v5 = dword_7F89B8;
    if ( pG->shooting_mode_1 != 1 )
      v5 = dword_7F89B4;
    Draw_line3d_222(&b, &a, v5, 1u);
  }
}
// 7F89B4: using guessed type int dword_7F89B4;

//======================================================================
// em39GunHitCk
// FO: 0x001432F0 | RVA: 0x00143EF0 | VA: 0x00543EF0 | address: VERIFIED
// 1.1.0 FO: 0x001433B0 | RVA: 0x00143FB0 | VA: 0x00543FB0 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_Atk_MG
//======================================================================
int __usercall em39GunHitCk@<eax>(cEm39 *a1@<esi>)
{
  cEmWep *pMachineGun_98C; // eax
  double v2; // st7
  float *v3; // edi
  YARARE_INFO *v4; // edi
  uint8_t id_100; // [esp-1Ch] [ebp-94h]
  float v7; // [esp+Ch] [ebp-6Ch]
  float v8; // [esp+Ch] [ebp-6Ch]
  float v9; // [esp+Ch] [ebp-6Ch]
  float v10; // [esp+Ch] [ebp-6Ch]
  Vec dst; // [esp+10h] [ebp-68h] BYREF
  ATK_INFO pAtk; // [esp+1Ch] [ebp-5Ch] BYREF
  Vec pAng; // [esp+2Ch] [ebp-4Ch] BYREF
  Vec a_b; // [esp+38h] [ebp-40h] BYREF
  Vec ab; // [esp+44h] [ebp-34h] BYREF
  Vec src; // [esp+50h] [ebp-28h] BYREF
  Vec b; // [esp+5Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+68h] [ebp-10h] BYREF

  pMachineGun_98C = a1->pMachineGun_98C;
  if ( pMachineGun_98C )
    EstSet_0(pMachineGun_98C, 0xFFFFFFFF, 0, 0, 0x2Fu, 3u, ESP_CORE_FLAG_NONE, 0, pMachineGun_98C, 0);
  a.x = 228.0;
  a.y = -24.0;
  a.z = 29.0;
  b.x = -50000.0;
  b.y = fRand1_1() * 1000.0;
  v2 = fRand1_1();
  pAtk = stru_7F8838;
  b.z = v2 * 1000.0;
  v3 = cModel::getPartsPtr(a1, 0xA)->mat_C[0];
  PSMTXMultVec((const float (*)[4])v3, &a, &a);
  PSMTXMultVecSR((const float (*)[4])v3, &b, &b);
  PSVECAdd(&a, &b, &b);
  LOWORD(v3) = a1->hp_324;
  a1->hp_324 = 0;
  PlWepHitCheck2(0, &a, &b, 0x1Bu, 3u, 6000.0);
  id_100 = a1->id_100;
  a1->hp_324 = (__int16)v3;
  SndCall(8u, 0xCu, &a1->pos_94, id_100, 0, a1);
  v4 = EmAtkLineHitCk(&a, &b, &ab, &src, 0);
  if ( v4 )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(6u, 0x15u, &pPL->pos_94, 0, 0, pPL);
    QuakeExec(0, 0, 5, 22.0, 2u);
    EmPlBloodSet2(a1, &a, 1u, 0x2Fu, 0x2Cu);
    EmAtkSetDamagePL(v4, &pAtk, &a, &b);
    a1->Atk_ck_CC2 = 1;
    return 1;
  }
  else
  {
    v7 = src.z * src.z + src.x * src.x;
    v8 = SQRTF(v7);
    v9 = atan2f(v8, src.y);
    pAng.x = -v9;
    v10 = atan2f(src.z, src.x);
    pAng.y = v10;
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
void __cdecl em39ActOn(cEm39 *a1)
{
  a1->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39_plemDmSide
// FO: 0x00143690 | RVA: 0x00144290 | VA: 0x00544290 | address: VERIFIED
// 1.1.0 FO: 0x00143750 | RVA: 0x00144350 | VA: 0x00544350 | code: same
// GameCube name: plemDmSide
// address taken by: em39AtkCk2
//======================================================================
void __cdecl em39_plemDmSide(cEm39 *a1)
{
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx

  r_no_2_FE = a1->r_no_2_FE;
  pFile_380 = a1->pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      a1->pFile_380 = a1->pFile2_384;
      return;
    }
  }
  else
  {
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
    {
      v3 = pFile_380[0x12F];
      v4 = pFile_380[0x12E];
    }
    else
    {
      v3 = pFile_380[0x110];
      v4 = pFile_380[0x10F];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v3),
      3u,
      (MOTION_FLAGS_mb)(a1->r_no_3_FF != 0 ? 0x41 : 1),
      0.0,
      0);
    a1->m_DmgInfo_328.m_Timer_5 = 0xA;
    PlSetDamageSe(0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    EndPlDamage();
  a1->pFile_380 = a1->pFile2_384;
}

//======================================================================
// em39SetCartridge
// FO: 0x001437A0 | RVA: 0x001443A0 | VA: 0x005443A0 | address: VERIFIED
// 1.1.0 FO: 0x00143860 | RVA: 0x00144460 | VA: 0x00544460 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_Atk_MG
//======================================================================
void __thiscall em39SetCartridge(cEm39 *this)
{
  float *v2; // edi
  cWepItem *v3; // eax
  cWepItem *v4; // esi
  Vec ang; // [esp+18h] [ebp-28h] BYREF
  Vec src; // [esp+24h] [ebp-1Ch] BYREF
  Vec dst; // [esp+30h] [ebp-10h] BYREF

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
  dst.x = fRand1_1() * 15.0 + (float)3.0;
  dst.y = fRand1_1() * 15.0 + dst.y;
  dst.z = fRand1_1() * 15.0 + dst.z;
  PSMTXMultVecSR((const float (*)[4])v2, &dst, &dst);
  v3 = SetObj10(
         (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x2D)),
         (char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x2E),
         &src,
         &ang,
         &dst,
         10.0,
         50.0,
         0x1E,
         2u);
  v4 = v3;
  if ( v3 )
  {
    Obj10SetEst(v3, 0, 0, 0, 0, 0, 0, 0x13u, 0, 0);
    v4->type_101 = 0x63;
  }
}

//======================================================================
// em39LockCk
// FO: 0x00143920 | RVA: 0x00144520 | VA: 0x00544520 | address: VERIFIED
// 1.1.0 FO: 0x001439E0 | RVA: 0x001445E0 | VA: 0x005445E0 | code: same
// called by: em39_R1_Backjump, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_Dm_T_Down, em39_R1_Dm_T_DownHead, em39_R1_Dm_T_Head, em39_R1_Escape (+4 more)
//======================================================================
int __usercall em39LockCk@<eax>(cEm39 *a1@<esi>)
{
  cEm39 *m_SightEm_368; // eax
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  float a4; // [esp+4h] [ebp-44h]
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  if ( pG->dynamicDifficultyLevel_4F98 < 2u
    || pPL->r_no_0_FC
    || pPL->r_no_1_FD != 6
    || pG->weapon_no_4FC0 == 0x10
    || !cItemMgr::bulletNumCurrent(&ItemMgr) )
  {
    return 0;
  }
  m_SightEm_368 = (cEm39 *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
  if ( !m_SightEm_368 || m_SightEm_368 != a1 )
  {
    if ( a1->l_pl_378 > 144000000.0 )
      return 0;
    a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    if ( fabsf(a4) > 0.7853981852531433 )
      return 0;
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXInverse(PartsPtr->mat_C, inv);
    v3 = cModel::getPartsPtr(a1, 0);
    PSMTXMultVec(inv, &v3->world_70, &dst);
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
//======================================================================
BOOL __usercall em39HeadLockCk@<eax>(cEm39 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax
  Vec src; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    return 0;
  if ( pG->weapon_no_4FC0 == 0x10 )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  v2 = cModel::getPartsPtr(a1, 4);
  src.x = 0.0;
  src.y = 150.0;
  src.z = 0.0;
  PSMTXMultVec(v2->mat_C, &src, &src);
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
//======================================================================
void __fastcall em39PLNearTowerCk(int a1, cEm39 *a2)
{
  cPlayer *v2; // ecx
  double v3; // st3
  double v4; // st5
  double v5; // st3
  double v6; // st4
  double v7; // st5
  double v8; // st3
  double v9; // st5
  double v10; // st3
  double v11; // st4
  double v12; // st5
  float v13; // [esp+0h] [ebp-4h]
  float v14; // [esp+0h] [ebp-4h]

  v2 = pPL;
  v3 = pPL->pos_94.x - -8462.0;
  v4 = v3 * v3;
  v5 = pPL->pos_94.y - -3150.0;
  v6 = v4;
  v7 = pPL->pos_94.z - -7937.0;
  v13 = v5 * v5 + v6 + v7 * v7;
  if ( v13 < 4000000.0 )
  {
    a2->Be_flg_408 |= 0x20000u;
    v2 = pPL;
  }
  v8 = v2->pos_94.x - 7111.0;
  v9 = v8 * v8;
  v10 = v2->pos_94.y - -3150.0;
  v11 = v9;
  v12 = v2->pos_94.z - -8987.0;
  v14 = v10 * v10 + v11 + v12 * v12;
  if ( v14 < 4000000.0 )
    a2->Be_flg_408 |= 0x20000u;
}

//======================================================================
// em39JumpDownCk
// FO: 0x00143D70 | RVA: 0x00144970 | VA: 0x00544970 | address: VERIFIED
// 1.1.0 FO: 0x00143E30 | RVA: 0x00144A30 | VA: 0x00544A30 | code: same
// called by: em39_R1_Goto, em39_R1_Run, em39_R1_Turn180, em39_R1_Walk
//======================================================================
int __usercall em39JumpDownCk@<eax>(cEm39 *a1@<esi>, int a2)
{
  uint8_t type_101; // al
  float x; // eax
  float y; // ecx
  double v5; // st7
  double v6; // st5
  float add; // [esp+8h] [ebp-38h]
  float Floor; // [esp+14h] [ebp-2Ch]
  float v10; // [esp+14h] [ebp-2Ch]
  float v11; // [esp+14h] [ebp-2Ch]
  float XZAngle; // [esp+14h] [ebp-2Ch]
  float v13; // [esp+14h] [ebp-2Ch]
  float v14; // [esp+14h] [ebp-2Ch]
  Vec pNorm; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  type_101 = a1->type_101;
  if ( type_101 == 2 || type_101 == 3 )
    return 0;
  if ( (pG->frameCounter_530C & 3) == (a1->emListIndex_3A0 & 3) )
  {
    Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    if ( a1->pos_94.y - 350.0 > Floor )
    {
      x = a1->pos_94.x;
      y = a1->pos_94.y;
      src.z = a1->pos_94.z;
      src.z = src.z + 100.0;
      src.y = y;
      src.x = x + 100.0;
      v10 = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
      if ( a1->pos_94.y - 350.0 > v10 )
      {
        v5 = a1->ang_A0.y;
LABEL_18:
        a1->Target_dir_ABC = v5;
        *(_DWORD *)&a1->r_no_0_FC = 0x1301;
        return 1;
      }
    }
  }
  v6 = a1->pos_94.z - -9080.0;
  v11 = v6 * v6 + (a1->pos_94.x - 8941.0) * (a1->pos_94.x - 8941.0);
  if ( v11 >= 4000000.0 )
  {
    if ( a2
      || a1->HoseiCnt_CA0 % 0xA == 5
      && (XZAngle = GetXZAngle(&a1->pos_94, &a1->Go_pos_880),
          add = Muku2(a1->ang_A0.y, XZAngle, 3.1415927),
          fabsf(add) <= 0.2617994) )
    {
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = 1000.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
        goto LABEL_17;
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = -1000.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
      {
        v13 = atan2f(pNorm.z, pNorm.x);
        a1->Target_dir_ABC = v13;
        *(_DWORD *)&a1->r_no_0_FC = 0x1001301;
        return 1;
      }
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = 1000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
        goto LABEL_17;
      src.x = 0.0;
      src.y = 500.0;
      src.z = 0.0;
      dst.x = -1000.0;
      dst.y = 500.0;
      dst.z = 0.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      if ( (cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, &pNorm, (SAT_TYPE)0, 0) & 0x142810) != 0 )
      {
LABEL_17:
        v14 = atan2f(-pNorm.z, -pNorm.x);
        v5 = v14;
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
int __cdecl em39JumpUpCk2(cEm39 *a1)
{
  GLOBAL_WK *v1; // edi
  int v2; // ebx
  EMINFO_DATA *pEmi_4F30; // esi
  uint32_t Num_0; // ecx
  bool v6; // zf
  int v7; // ebx
  cEm39 *v8; // edx
  double v9; // st4
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st6
  int v14; // edi
  double v15; // st7
  Vec *p_Pos_4; // esi
  float a4; // [esp+8h] [ebp-28h]
  int v18; // [esp+18h] [ebp-18h]
  float src_dir; // [esp+1Ch] [ebp-14h]
  int i; // [esp+20h] [ebp-10h]
  int v21; // [esp+24h] [ebp-Ch]
  float v22; // [esp+28h] [ebp-8h]
  int v23; // [esp+28h] [ebp-8h]
  float v24; // [esp+2Ch] [ebp-4h]
  float v25; // [esp+2Ch] [ebp-4h]
  float XZAngle; // [esp+2Ch] [ebp-4h]

  v1 = pG;
  v2 = 0;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  Num_0 = pEmi_4F30->Num_0;
  v21 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = 0; ; i += 0x40 )
  {
    v6 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v2) == 0x11;
    v7 = (int)pEmi_4F30->Data_8 + v2;
    v18 = v7;
    if ( v6 && !*(_BYTE *)(v7 + 1) && !*(_BYTE *)(v7 + 2) )
    {
      v8 = a1;
      v9 = a1->pos_94.x - *(float *)(v7 + 4);
      v10 = v9 * v9;
      v11 = a1->pos_94.y - *(float *)(v7 + 8);
      v12 = v10;
      v13 = a1->pos_94.z - *(float *)(v7 + 0xC);
      v22 = v11 * v11 + v12 + v13 * v13;
      if ( v22 <= 1000000.0 )
      {
        v23 = 0;
        if ( Num_0 )
          break;
      }
    }
LABEL_22:
    pEmi_4F30 = v1->pEmi_4F30;
    Num_0 = pEmi_4F30->Num_0;
    v2 = i + 0x40;
    if ( ++v21 >= pEmi_4F30->Num_0 )
      return 0;
  }
  v14 = 0;
  while ( 1 )
  {
    if ( pEmi_4F30->Data_8[v14].WorkType_0 != 0x11
      || pEmi_4F30->Data_8[v14].Work0_1
      || pEmi_4F30->Data_8[v14].Work1_2 != 1
      || *(_BYTE *)(v7 + 3) != pEmi_4F30->Data_8[v14].Work2_3 )
    {
      goto LABEL_20;
    }
    v24 = Muku(&v8->pos_94, &pEmi_4F30->Data_8[v14].Pos_4, v8->ang_A0.y, 3.1415927);
    v15 = v24;
    if ( v24 < 0.0 )
    {
      v25 = -v15;
      v15 = v25;
    }
    if ( v15 <= 0.2617994 )
    {
      src_dir = GetXZAngle(&a1->pos_94, &a1->Go_pos_880);
      XZAngle = GetXZAngle(&a1->pos_94, &pEmi_4F30->Data_8[v14].Pos_4);
      a4 = Muku2(src_dir, XZAngle, 3.1415927);
      if ( fabsf(a4) <= 0.2617994 )
        break;
    }
    v7 = v18;
    v8 = a1;
LABEL_20:
    pEmi_4F30 = pG->pEmi_4F30;
    ++v14;
    if ( ++v23 >= pEmi_4F30->Num_0 )
    {
      v1 = pG;
      goto LABEL_22;
    }
  }
  p_Pos_4 = &pEmi_4F30->Data_8[v14].Pos_4;
  a1->Target_dir_ABC = GetXZAngle(&a1->pos_94, p_Pos_4);
  a1->Target_pos_AB0 = *p_Pos_4;
  *(_DWORD *)&a1->r_no_0_FC = 0x1501;
  return 1;
}

//======================================================================
// em39JumpUpCk3
// FO: 0x00144530 | RVA: 0x00145130 | VA: 0x00545130 | address: VERIFIED
// 1.1.0 FO: 0x001445F0 | RVA: 0x001451F0 | VA: 0x005451F0 | code: changed
// called by: em39_R1_AtkKnife, em39_R1_Atk_MG, em39_R1_Backjump, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_Escape, em39_R1_Knife4Atk (+8 more)
//======================================================================
int __cdecl em39JumpUpCk3(cEm39 *a1)
{
  EMINFO_DATA *pEmi_4F30; // eax
  uint32_t Num_0; // esi
  uint8_t *i; // edi
  double v6; // st3
  double v7; // st5
  double v8; // st3
  double v9; // st4
  double v10; // st5
  uint32_t v11; // ecx
  uint8_t *v12; // eax
  Vec *v13; // esi
  uint8_t *p_Work1_2; // [esp+4h] [ebp-8h]
  float v15; // [esp+8h] [ebp-4h]
  cEm39 *v16; // [esp+14h] [ebp+8h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  Num_0 = pEmi_4F30->Num_0;
  v16 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  p_Work1_2 = &pEmi_4F30->Data_8[0].Work1_2;
  for ( i = &pEmi_4F30->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[0xFFFFFFFE] == 0x11 && i[0xFFFFFFFF] == 1 && !*i )
    {
      v6 = a1->pos_94.x - *(float *)(i + 2);
      v7 = v6 * v6;
      v8 = a1->pos_94.y - *(float *)(i + 6);
      v9 = v7;
      v10 = a1->pos_94.z - *(float *)(i + 0xA);
      v15 = v8 * v8 + v9 + v10 * v10;
      if ( v15 <= 1000000.0 )
      {
        v11 = 0;
        if ( Num_0 )
          break;
      }
    }
LABEL_16:
    v16 = (cEm39 *)((char *)v16 + 1);
    if ( (unsigned int)v16 >= Num_0 )
      return 0;
  }
  v12 = p_Work1_2;
  while ( v12[0xFFFFFFFE] != 0x11 || v12[0xFFFFFFFF] != 1 || *v12 != 1 || i[1] != v12[1] )
  {
    ++v11;
    v12 += 0x40;
    if ( v11 >= Num_0 )
      goto LABEL_16;
  }
  v13 = (Vec *)(v12 + 2);
  a1->Target_dir_ABC = GetXZAngle(&a1->pos_94, (Vec *)(v12 + 2));
  a1->Target_pos_AB0 = *v13;
  *(_DWORD *)&a1->r_no_0_FC = 0x1601;
  return 1;
}

//======================================================================
// em39BloodSet
// FO: 0x001446A0 | RVA: 0x001452A0 | VA: 0x005452A0 | address: VERIFIED
// 1.1.0 FO: 0x00144760 | RVA: 0x00145360 | VA: 0x00545360 | code: same
// called by: em39DmCk
//======================================================================
void __thiscall em39BloodSet(cEm39 *this)
{
  uint8_t m_Wep_6; // bl

  m_Wep_6 = this->m_DmgInfo_328.m_Wep_6;
  if ( m_Wep_6 != 0x19 && m_Wep_6 != 0x1F && m_Wep_6 != 0x20 )
  {
    switch ( m_Wep_6 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 0xEu:
      case 0x10u:
      case 0x11u:
      case 0x26u:
      case 0x2Bu:
        goto LABEL_5;
      case 5u:
      case 6u:
      case 9u:
      case 0xAu:
      case 0xDu:
      case 0xFu:
      case 0x12u:
      case 0x13u:
      case 0x15u:
      case 0x28u:
      case 0x29u:
      case 0x2Cu:
      case 0x2Du:
        goto LABEL_8;
      case 7u:
      case 8u:
      case 0x21u:
        if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_5:
          EmDmBloodSet2(this, 0x2Fu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        else
LABEL_8:
          EmDmBloodSet2(this, 0x2Fu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
      case 0xBu:
      case 0xCu:
      case 0x1Bu:
      case 0x1Du:
      case 0x27u:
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
//======================================================================
void __usercall em39BlendMotSet(
        unsigned __int16 *a1@<edx>,
        cEm39 *a2@<esi>,
        unsigned __int16 *pMot,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *pSeq,
        unsigned __int16 *a7,
        MOTION_FLAGS_mb attr)
{
  double Blend_AD8; // st7
  float v11; // [esp+14h] [ebp-8h]

  Blend_AD8 = a2->Blend_AD8;
  if ( Blend_AD8 < 0.0 )
    Blend_AD8 = -Blend_AD8;
  MotionSetCore(a2, &a2->Motion_1D8, pMot, a1, (int)a2->Hokan_ADC, attr, a2->Frame_AE0, 0);
  if ( a2->Blend_AD8 >= 0.0 )
  {
    a4 = a5;
    pSeq = a7;
  }
  MotionSetCore(a2, &a2->Sub_mot_AE4, a4, pSeq, (int)a2->Hokan_ADC, attr, a2->Frame_AE0, 0);
  a2->pMotionB_2A8 = &a2->Sub_mot_AE4;
  v11 = Blend_AD8;
  a2->Sub_mot_AE4.Brate_C8 = v11 * 0.00390625;
  if ( a2->Hokan_ADC > 0.0 )
    a2->Hokan_ADC = a2->Hokan_ADC - pG->deltaTime_70;
  a2->Frame_AE0 = pG->deltaTime_70 + a2->Frame_AE0;
  if ( (double)a2->Motion_1D8.Seq_frame_num_BC <= a2->Frame_AE0 )
    a2->Frame_AE0 = 0.0;
}

//======================================================================
// em39ExitCk
// FO: 0x00144970 | RVA: 0x00145570 | VA: 0x00545570 | address: VERIFIED
// 1.1.0 FO: 0x00144A30 | RVA: 0x00145630 | VA: 0x00545630 | code: same
// called by: em39_R1_AppearBow, em39_R1_AppearMG, em39_R1_Sit
//======================================================================
int __cdecl em39ExitCk(cEm39 *a1)
{
  EMINFO_WK *pWk_AD0; // edi
  EMINFO_DATA *pEmi_4F30; // eax
  int v4; // edx
  uint8_t *i; // ecx
  double v6; // st5
  double v7; // st4
  float v8; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pWk_AD0 = a1->pWk_AD0;
  if ( !pWk_AD0 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v4 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[0xFFFFFFFE] == 0xE && i[0xFFFFFFFF] == pWk_AD0->Work0_1 && *i == 2 && i[1] == pWk_AD0->Work2_3 )
    {
      v6 = pPL->pos_94.x - *(float *)(i + 2);
      v7 = pPL->pos_94.z - *(float *)(i + 0xA);
      v8 = v7 * v7 + v6 * v6;
      if ( v8 <= 4000000.0 )
        break;
    }
    if ( ++v4 >= pEmi_4F30->Num_0 )
      return 0;
  }
  a1->Be_flg_408 |= 0x2000u;
  return 1;
}

//======================================================================
// em39AreaMoveCk
// FO: 0x00144A60 | RVA: 0x00145660 | VA: 0x00545660 | address: VERIFIED
// 1.1.0 FO: 0x00144B20 | RVA: 0x00145720 | VA: 0x00545720 | code: same
// called by: em39_R1_Sit, em39_R1_SitDown
//======================================================================
int __usercall em39AreaMoveCk@<eax>(cEm39 *a1@<esi>)
{
  int result; // eax
  EMINFO_WK *pWk_AD0; // edx
  EMINFO_DATA *pEmi_4F30; // ecx
  unsigned int Num_0; // edi
  uint8_t *i; // ecx
  EMINFO_DATA *v6; // ecx
  uint32_t v7; // ebx
  int v8; // edx
  EMINFO_WK *v9; // edi

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pWk_AD0 = a1->pWk_AD0;
    if ( pWk_AD0 )
    {
      pEmi_4F30 = pG->pEmi_4F30;
      Num_0 = pEmi_4F30->Num_0;
      if ( pEmi_4F30->Num_0 )
      {
        for ( i = &pEmi_4F30->Data_8[0].Work1_2;
              i[0xFFFFFFFE] != 0xE || i[0xFFFFFFFF] != pWk_AD0->Work0_1 || *i != 3 || i[1] != pWk_AD0->Work2_3;
              i += 0x40 )
        {
          if ( ++result >= Num_0 )
            return 0;
        }
        a1->Goto_mode_ACC = 1;
        a1->Goto_pos_AC0 = *(Vec *)(i + 2);
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
        v6 = pG->pEmi_4F30;
        v7 = 0;
        if ( v6->Num_0 )
        {
          v8 = 0;
          do
          {
            if ( v6->Data_8[v8].WorkType_0 == 0xE )
            {
              v9 = a1->pWk_AD0;
              if ( v6->Data_8[v8].Work0_1 == v9->Work0_1 && v6->Data_8[v8].Work2_3 == v9->Work2_3 )
                v6->Data_8[v8].WorkType_0 = 0;
            }
            v6 = pG->pEmi_4F30;
            ++v7;
            ++v8;
          }
          while ( v7 < v6->Num_0 );
        }
        a1->pWk_AD0 = 0;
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
int __cdecl em39SitChg(cEm39 *a1)
{
  GLOBAL_WK *v1; // ecx
  EMINFO_DATA *pEmi_4F30; // eax
  int v4; // edi
  int i; // ebx
  EMINFO_WK *v6; // esi
  EMINFO_WK *pWk_AD0; // eax

  v1 = pG;
  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v4 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = 0; ; ++i )
  {
    v6 = &pEmi_4F30->Data_8[i];
    if ( v6->WorkType_0 != 0xE )
      goto LABEL_13;
    pWk_AD0 = a1->pWk_AD0;
    if ( v6 == pWk_AD0 || v6->Work0_1 || v6->Work1_2 || pWk_AD0->Work0_1 || v6->Work2_3 != pWk_AD0->Work2_3 )
      goto LABEL_13;
    if ( Rnd() % 0xA >= 5 )
      break;
    v1 = pG;
LABEL_13:
    pEmi_4F30 = v1->pEmi_4F30;
    if ( ++v4 >= pEmi_4F30->Num_0 )
      return 0;
  }
  a1->pWk_AD0 = v6;
  return 1;
}

//======================================================================
// em39AreaCk
// FO: 0x00144C50 | RVA: 0x00145850 | VA: 0x00545850 | address: VERIFIED
// 1.1.0 FO: 0x00144D10 | RVA: 0x00145910 | VA: 0x00545910 | code: same
// called by: em39AppearCk
//======================================================================
int __cdecl em39AreaCk(char a1, char a2, char a3)
{
  EMINFO_DATA *pEmi_4F30; // eax
  int v5; // edx
  uint8_t *i; // ecx
  double v7; // st3
  double v8; // st5
  double v9; // st3
  double v10; // st4
  double v11; // st5
  float v12; // [esp+0h] [ebp-4h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v5 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  for ( i = &pEmi_4F30->Data_8[0].Work1_2; ; i += 0x40 )
  {
    if ( i[0xFFFFFFFE] == 0xE && i[0xFFFFFFFF] == a1 && *i == a2 && i[1] == a3 )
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
    if ( ++v5 >= pEmi_4F30->Num_0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em39WepSet
// FO: 0x00144D30 | RVA: 0x00145930 | VA: 0x00545930 | address: VERIFIED
// 1.1.0 FO: 0x00144DF0 | RVA: 0x001459F0 | VA: 0x005459F0 | code: same
// called by: em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_AtkDoor, em39_R1_AtkKnife, em39_R1_Atk_MG, em39_R1_Knife4Atk, em39_R1_KnifeCatch
//======================================================================
void __usercall em39WepSet(cEm39 *a1@<eax>, int a2)
{
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cEmWep *v7; // ecx
  cEmWep *v8; // ecx
  cModelInfo *v9; // esi

  pMachineGun_98C = a1->pMachineGun_98C;
  a1->Wep_type_CC0 = a2;
  if ( pMachineGun_98C )
    cEmWep::setTransMode(pMachineGun_98C, 0);
  pKnife_988 = a1->pKnife_988;
  if ( pKnife_988 )
    cEmWep::setTransMode(pKnife_988, 0);
  pBow_990 = a1->pBow_990;
  if ( pBow_990 )
    cEmWep::setTransMode(pBow_990, 0);
  pModKnife_A74 = a1->pModKnife_A74;
  if ( pModKnife_A74 )
    pModKnife_A74->be_flag_4 |= 8u;
  switch ( a2 )
  {
    case 1:
      v8 = a1->pKnife_988;
      if ( v8 )
        cEmWep::setTransMode(v8, 1u);
      v9 = a1->pModKnife_A74;
      if ( v9 )
        v9->be_flag_4 &= ~8u;
      break;
    case 3:
      v7 = a1->pMachineGun_98C;
      if ( v7 )
LABEL_13:
        cEmWep::setTransMode(v7, 1u);
      break;
    case 4:
      v7 = a1->pBow_990;
      if ( v7 )
        goto LABEL_13;
      break;
  }
}

//======================================================================
// em39CatchCk
// FO: 0x00144E10 | RVA: 0x00145A10 | VA: 0x00545A10 | address: VERIFIED
// 1.1.0 FO: 0x00144ED0 | RVA: 0x00145AD0 | VA: 0x00545AD0 | code: same
// called by: em39_R1_br_KnifeCatch
//======================================================================
int __usercall em39CatchCk@<eax>(cEm39 *a1@<edi>)
{
  float x; // eax
  float z; // edx
  float v4; // eax
  float rad; // [esp+8h] [ebp-8Ch]
  Vec dst; // [esp+Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+18h] [ebp-7Ch] BYREF
  Vec src; // [esp+24h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-64h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( a1->hp_324 <= 0 )
    return 0;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (a1->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -800.0 || dst.x > 800.0 || dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v4 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v4;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em39KickHitCk
// FO: 0x001451F0 | RVA: 0x00145DF0 | VA: 0x00545DF0 | address: VERIFIED
// 1.1.0 FO: 0x001452B0 | RVA: 0x00145EB0 | VA: 0x00545EB0 | code: same
// called by: em39_R1_br_T_Kick, em39_R1_br_T_LowKick
//======================================================================
int __usercall em39KickHitCk@<eax>(cEm39 *a1@<edi>)
{
  float x; // eax
  float z; // edx
  float v4; // eax
  float rad; // [esp+8h] [ebp-8Ch]
  Vec dst; // [esp+Ch] [ebp-88h] BYREF
  Vec pos1; // [esp+18h] [ebp-7Ch] BYREF
  Vec src; // [esp+24h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+30h] [ebp-64h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( a1->hp_324 <= 0 )
    return 0;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0 )
    return 0;
  if ( (a1->Be_flg_408 & 1) == 0 )
    return 0;
  if ( STA_CK(STA_PL_CATCHED_IDX) )
    return 0;
  PSMTXInverse(a1->mat_C, inv);
  PSMTXMultVec(inv, &pPL->pos_94, &dst);
  if ( dst.x < -800.0 || dst.x > 800.0 || dst.y < -500.0 || dst.y > 500.0 || dst.z < 0.0 || dst.z > 1700.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  src.y = a1->pos_94.y;
  src.x = x;
  src.z = z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y;
  v4 = pPL->pos_94.z;
  src.y = src.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v4;
  if ( cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  if ( cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &a1->pos_94);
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
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em39BowSet
// FO: 0x001455D0 | RVA: 0x001461D0 | VA: 0x005461D0 | address: VERIFIED
// 1.1.0 FO: 0x00145690 | RVA: 0x00146290 | VA: 0x00546290 | code: same
// called by: em39ArrowFire, em39ArrowSet, em39_R1_AppearBow
//======================================================================
void __usercall em39BowSet(cEm39 *a1@<esi>, int a2)
{
  cEmWep *pBow_990; // ecx
  cParts *PartsPtr; // eax
  cEmWep *pArrow_994; // ecx
  cEmWep *v5; // ecx

  pBow_990 = a1->pBow_990;
  if ( pBow_990 )
  {
    PartsPtr = cModel::getPartsPtr(pBow_990, 4);
    if ( a2 )
    {
      PartsPtr->scale_AC.x = 1.0;
      PartsPtr->scale_AC.y = 1.0;
      PartsPtr->scale_AC.z = 1.0;
      pArrow_994 = a1->pArrow_994;
      if ( pArrow_994 )
        cEmWep::setTransMode(pArrow_994, 0);
      EstSet_0(a1->pBow_990, 0xFFFFFFFF, 0, 0, 0x2Fu, 9u, ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1, 0);
    }
    else
    {
      PartsPtr->scale_AC.x = 0.0;
      PartsPtr->scale_AC.y = 0.0;
      PartsPtr->scale_AC.z = 0.0;
      v5 = a1->pArrow_994;
      if ( v5 )
        cEmWep::setTransMode(v5, 1u);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
    }
  }
}

//======================================================================
// em39ArmControl
// FO: 0x001456D0 | RVA: 0x001462D0 | VA: 0x005462D0 | address: VERIFIED
// 1.1.0 FO: 0x00145790 | RVA: 0x00146390 | VA: 0x00546390 | code: same
// called by: cEm39::move
//======================================================================
char __usercall em39ArmControl@<al>(cEm39 *a1@<esi>)
{
  uint32_t Mot_flag_44; // eax
  int v2; // edi
  int Arm_rno_CC9; // ecx
  _DWORD *pFile_380; // ecx
  int v5; // eax
  cParts *PartsPtr; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  _DWORD *v9; // ecx
  int v10; // eax
  _DWORD *v11; // ecx
  int v12; // eax
  _DWORD *v13; // eax
  int v14; // ecx
  __int16 v15; // dx
  float start_seq_frame; // [esp+0h] [ebp-14h]

  LOBYTE(Mot_flag_44) = a1->type_101;
  v2 = 0;
  if ( (_BYTE)Mot_flag_44 == 2 || (_BYTE)Mot_flag_44 == 3 )
  {
    Arm_rno_CC9 = a1->Arm_rno_CC9;
    a1->Arm_mot_BD0.Mot_flag_44 |= 0x10000000u;
    a1->Arm_mot_BD0.Seq_speed_C0 = 1.0;
    Mot_flag_44 = a1->Arm_mot_BD0.Mot_flag_44;
    switch ( Arm_rno_CC9 )
    {
      case 0:
        pFile_380 = a1->pFile_380;
        if ( a1->Arm_type_CCA == 1 )
        {
          v5 = pFile_380[0x104];
        }
        else
        {
          if ( a1->Arm_type_CCA != 2 )
          {
            v5 = pFile_380[0x100];
LABEL_10:
            MotionSetCore(
              a1,
              &a1->Arm_mot_BD0,
              (uint16_t *)((char *)pFile_380 + v5),
              0,
              0,
              (MOTION_FLAGS_mb)4u,
              0.0,
              0);
            ++a1->Arm_rno_CC9;
            a1->Arm_type_CCA = 0;
            goto LABEL_11;
          }
          v5 = pFile_380[0x106];
        }
        v2 = 1;
        goto LABEL_10;
      case 1:
      case 5:
      case 9:
        goto LABEL_11;
      case 2:
        v7 = a1->pFile_380;
        v8 = v7[0x100];
        goto LABEL_31;
      case 3:
      case 7:
      case 0xB:
      case 0x11:
      case 0x13:
        goto LABEL_39;
      case 4:
        v9 = a1->pFile_380;
        if ( a1->Arm_type_CCA == 1 )
        {
          v10 = v9[0x101];
        }
        else
        {
          v2 = 1;
          if ( a1->Arm_type_CCA == 2 )
            v10 = v9[0x108];
          else
            v10 = v9[0x103];
        }
        MotionSetCore(a1, &a1->Arm_mot_BD0, (uint16_t *)((char *)v9 + v10), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++a1->Arm_rno_CC9;
        a1->Arm_type_CCA = 1;
        goto LABEL_11;
      case 6:
        v7 = a1->pFile_380;
        v8 = v7[0x101];
        goto LABEL_31;
      case 8:
        v11 = a1->pFile_380;
        if ( a1->Arm_type_CCA == 1 )
        {
          v12 = v11[0x107];
        }
        else
        {
          if ( a1->Arm_type_CCA == 2 )
          {
            v12 = v11[0x102];
            goto LABEL_29;
          }
          v12 = v11[0x105];
        }
        v2 = 1;
LABEL_29:
        MotionSetCore(a1, &a1->Arm_mot_BD0, (uint16_t *)((char *)v11 + v12), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++a1->Arm_rno_CC9;
        a1->Arm_type_CCA = 2;
LABEL_11:
        MotionMoveCore(a1, &a1->Arm_mot_BD0, 0);
        Mot_flag_44 = MotionSequenceCtrl(&a1->Arm_mot_BD0);
        if ( Mot_flag_44 )
          ++a1->Arm_rno_CC9;
LABEL_13:
        if ( v2 )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0xE);
          LOBYTE(Mot_flag_44) = SndCall(8u, 0x53u, &PartsPtr->world_70, a1->id_100, 0, a1);
        }
        return Mot_flag_44;
      case 0xA:
        v7 = a1->pFile_380;
        v8 = v7[0x102];
LABEL_31:
        MotionSetCore(a1, &a1->Arm_mot_BD0, (uint16_t *)((char *)v7 + v8), 0, 0, (MOTION_FLAGS_mb)4u, 0.0, 0);
        ++a1->Arm_rno_CC9;
        goto LABEL_39;
      case 0xC:
        a1->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        a1->Arm_mot_BD0.Mot_flag_44 = Mot_flag_44 | 0x10000000;
        v13 = a1->pFile_380;
        v14 = v13[0x109];
        goto LABEL_33;
      case 0xD:
      case 0xF:
        goto LABEL_34;
      case 0xE:
        a1->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        a1->Arm_mot_BD0.Mot_flag_44 = Mot_flag_44 | 0x10000000;
        v13 = a1->pFile_380;
        v14 = v13[0x10A];
LABEL_33:
        MotionSetCore(a1, &a1->Arm_mot_BD0, (uint16_t *)((char *)v13 + v14), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
        ++a1->Arm_rno_CC9;
        a1->Arm_type_CCA = 1;
        v2 = 1;
LABEL_34:
        MotionMoveCore(a1, &a1->Arm_mot_BD0, 0);
        LOBYTE(Mot_flag_44) = MotionSequenceCtrl(&a1->Arm_mot_BD0);
        goto LABEL_13;
      case 0x10:
        a1->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        a1->Arm_mot_BD0.Mot_flag_44 = Mot_flag_44 | 0x10000000;
        MotionSetCore(
          a1,
          &a1->Arm_mot_BD0,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10B)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        goto LABEL_38;
      case 0x12:
        v15 = *(_WORD *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10B));
        a1->Arm_mot_BD0.Seq_speed_C0 = 1.0;
        a1->Arm_mot_BD0.Mot_flag_44 = Mot_flag_44 | 0x10000000;
        start_seq_frame = (float)(unsigned __int16)((v15 & 0x3FFF) - 1);
        MotionSetCore(
          a1,
          &a1->Arm_mot_BD0,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10B)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          start_seq_frame,
          0);
LABEL_38:
        ++a1->Arm_rno_CC9;
        a1->Arm_type_CCA = 0;
LABEL_39:
        MotionMoveCore(a1, &a1->Arm_mot_BD0, 0);
        LOBYTE(Mot_flag_44) = MotionSequenceCtrl(&a1->Arm_mot_BD0);
        return Mot_flag_44;
      default:
        return Mot_flag_44;
    }
  }
  return Mot_flag_44;
}

//======================================================================
// em39FanceJumpCk2
// FO: 0x00145BA0 | RVA: 0x001467A0 | VA: 0x005467A0 | address: VERIFIED
// 1.1.0 FO: 0x00145C60 | RVA: 0x00146860 | VA: 0x00546860 | code: same
// called by: em39FanceJumpCk, em39_R1_Goto, em39_R1_Run, em39_R1_Turn180, em39_R1_Walk
//======================================================================
BOOL __usercall em39FanceJumpCk2@<eax>(cEm39 *pEm@<ecx>)
{
  Vec *p_pos_94; // esi
  Vec *p_Target_pos_AB0; // edi
  int v5; // ebx
  float rad; // [esp+10h] [ebp-8Ch]
  Vec pCross; // [esp+14h] [ebp-88h] BYREF
  Vec pNorm; // [esp+20h] [ebp-7Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-70h] BYREF
  Vec dst; // [esp+38h] [ebp-64h] BYREF
  Vec v11; // [esp+44h] [ebp-58h] BYREF
  Vec pos0; // [esp+50h] [ebp-4Ch] BYREF
  Vec pos1; // [esp+5Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+68h] [ebp-34h] BYREF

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
  p_pos_94 = &pEm->pos_94;
  p_Target_pos_AB0 = &pEm->Target_pos_AB0;
  p_Target_pos_AB0[1].x = rad;
  *p_Target_pos_AB0 = *p_pos_94;
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, p_pos_94);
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
    v11.x = -300.0;
    v11.y = 0.0;
    v11.z = 0.0;
    PSMTXMultVec(m, &v11, p_Target_pos_AB0);
  }
  if ( (v5 & 2) != 0 )
  {
    v11.x = 300.0;
    v11.y = 0.0;
    v11.z = 0.0;
    PSMTXMultVec(m, &v11, p_Target_pos_AB0);
  }
  return 1;
}

//======================================================================
// em39FanceJumpCk
// FO: 0x00145EB0 | RVA: 0x00146AB0 | VA: 0x00546AB0 | address: VERIFIED
// 1.1.0 FO: 0x00145F70 | RVA: 0x00146B70 | VA: 0x00546B70 | code: same
// called by: nobody found
//======================================================================
BOOL __usercall em39FanceJumpCk@<eax>(cEm39 *pEm@<esi>)
{
  if ( !em39FanceJumpCk2(pEm) )
    return 0;
  *(_DWORD *)&pEm->r_no_0_FC = 0x1701;
  return 1;
}

//======================================================================
// em39SetDmVal
// FO: 0x00145EE0 | RVA: 0x00146AE0 | VA: 0x00546AE0 | address: VERIFIED
// 1.1.0 FO: 0x00145FA0 | RVA: 0x00146BA0 | VA: 0x00546BA0 | code: same
// called by: em39DmCk
//======================================================================
int __usercall em39SetDmVal@<eax>(cEm39 *a1@<esi>)
{
  YARARE_INFO *m_pDamageYarare_18; // edi
  uint8_t m_Wep_6; // cl
  int result; // eax
  uint8_t type_101; // cl

  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( m_Wep_6 < 0x31u )
    result = GetWepDmVal(a1, m_Wep_6, m_pDamageYarare_18->len_28 < 36000000.0);
  if ( m_pDamageYarare_18->parts_no_26 == 5 )
  {
    result *= 2;
    a1->Total_damage_AA0 += 0xC8;
  }
  if ( a1->m_DmgInfo_328.m_Wep_6 == 0x2E )
  {
    type_101 = a1->type_101;
    if ( type_101 == 2 || type_101 == 3 )
      return 0x270F;
  }
  return result;
}

//======================================================================
// em39AtkRtnCk
// FO: 0x00145F70 | RVA: 0x00146B70 | VA: 0x00546B70 | address: VERIFIED
// 1.1.0 FO: 0x00146030 | RVA: 0x00146C30 | VA: 0x00546C30 | code: same
// called by: em39_R1_Backjump, em39_R1_Dm_T_Down, em39_R1_Dm_T_DownHead, em39_R1_Dm_T_Head, em39_R1_Escape, em39_R1_Knife4Atk, em39_R1_Run, em39_R1_Slant (+7 more)
//======================================================================
int __usercall em39AtkRtnCk@<eax>(cEm39 *a1@<esi>)
{
  cPlayer *v1; // ebx
  Vec *p_pos_94; // edi
  uint8_t type_101; // al
  float z; // eax
  float x; // ecx
  float v7; // eax
  float v8; // ecx
  float v9; // eax
  float y; // edx
  unsigned int v11; // edx
  float a4; // [esp+4h] [ebp-30h]
  float v13; // [esp+10h] [ebp-24h]
  float v14; // [esp+10h] [ebp-24h]
  float v15; // [esp+14h] [ebp-20h]
  Vec pos0; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+24h] [ebp-10h] BYREF

  v1 = pPL;
  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || a1->hp_324 <= 0
    || (a1->Be_flg_408 & 1) == 0
    || a1->Atk_wait_A88 > 0.0 )
  {
    return 0;
  }
  v13 = a1->pos_94.y - pPL->pos_94.y;
  v15 = fabsf(v13);
  p_pos_94 = &a1->pos_94;
  a4 = Muku(&v1->pos_94, &a1->pos_94, v1->ang_A0.y, 3.1415927);
  v14 = fabsf(a4);
  type_101 = a1->type_101;
  if ( type_101 != 2 && type_101 != 3 )
  {
    if ( a1->l_pl_378 < 2890000.0 && a1->Pl_rot_850 < 1.570796370506287 && (a1->Be_flg_408 & 1) != 0 )
    {
      z = a1->pos_94.z;
      x = p_pos_94->x;
      pos0.y = a1->pos_94.y;
      pos0.z = z;
      pos0.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      v7 = pPL->pos_94.z;
      pos0.y = pos0.y + 500.0;
      pos1.y = pos1.y + 500.0;
      pos1.z = v7;
      if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        if ( v15 < 250.0 )
        {
          if ( v14 >= 1.570796370506287 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1A01;
            return 1;
          }
          if ( Rnd() % 0xA >= 7 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1C01;
            return 1;
          }
        }
        if ( v15 < 1700.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1801;
          return 1;
        }
      }
    }
    if ( !FixedFrame::operator bool(&a1->LongAtk_wait_A8C)
      && (a1->Be_flg_408 & 1) != 0
      && a1->l_pl_378 > 36000000.0
      && a1->l_pl_378 < 100000000.0
      && a1->Pl_rot_850 < 0.52359879
      && v15 < 2000.0 )
    {
      if ( Rnd() % 0xA >= 3 || v15 > 1000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
        return 1;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2301;
        return 1;
      }
    }
    return 0;
  }
  if ( pG->dynamicDifficultyLevel_4F98 >= 2u
    && !FixedFrame::operator bool(&a1->SuperDashWait_A90)
    && (a1->Be_flg_408 & 1) != 0
    && a1->l_pl_378 > 36000000.0
    && a1->l_pl_378 < 100000000.0
    && a1->Pl_rot_850 < 0.52359879
    && v14 < 0.52359879 )
  {
    pos1.x = pPL->pos_94.x;
    v8 = p_pos_94->x;
    pos1.y = pPL->pos_94.y;
    v9 = pPL->pos_94.z;
    y = a1->pos_94.y;
    pos1.y = pos1.y + 500.0;
    pos0.x = v8;
    pos0.y = y + 500.0;
    pos1.z = v9;
    pos0.z = a1->pos_94.z;
    if ( !cSatMgr::hitCheck(&SatMgr, &pos1, &pos0, 0, 0, (SAT_TYPE)0, 0) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1201;
      return 1;
    }
  }
  if ( FixedFrame::operator bool(&a1->LongAtk_wait_A8C)
    || a1->l_pl_378 >= 20250000.0
    || a1->l_pl_378 <= 12250000.0
    || a1->Pl_rot_850 >= 1.570796370506287 )
  {
    if ( a1->l_pl_378 >= 4840000.0 || a1->Pl_rot_850 >= 1.570796370506287 || v15 >= 1500.0 )
      return 0;
    v11 = Rnd() % 0x64;
    if ( a1->l_pl_378 <= 4000000.0 || v11 <= 0x1E )
    {
      if ( Rnd() % 0xA < 5 )
        *(_DWORD *)&a1->r_no_0_FC = 0x2701;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x2801;
      return 1;
    }
    else
    {
      if ( Rnd() % 0xA < 5 )
        *(_DWORD *)&a1->r_no_0_FC = 0x2C01;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x2B01;
      return 1;
    }
  }
  else
  {
    if ( Rnd() % 0xA < 5 )
      *(_DWORD *)&a1->r_no_0_FC = 0x2A01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x2901;
    return 1;
  }
}

//======================================================================
// em39GotoCk
// FO: 0x001466A0 | RVA: 0x001472A0 | VA: 0x005472A0 | address: VERIFIED
// 1.1.0 FO: 0x00146760 | RVA: 0x00147360 | VA: 0x00547360 | code: same
// called by: em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_JumpDown, em39_R1_Run, em39_R1_Walk
//======================================================================
int __usercall em39GotoCk@<eax>(cEm39 *a1@<eax>)
{
  if ( !a1->Goto_mode_ACC )
    return 0;
  *(_WORD *)&a1->r_no_0_FC = 0xA01;
  a1->r_no_2_FE = 0;
  a1->r_no_3_FF = 0;
  return 1;
}

//======================================================================
// cEm39::set2ndBattle
// FO: 0x001466E0 | RVA: 0x001472E0 | VA: 0x005472E0 | address: VERIFIED
// 1.1.0 FO: 0x001467A0 | RVA: 0x001473A0 | VA: 0x005473A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::set2ndBattle(cEm39 *this)
{
  cEmWep *pMachineGun_98C; // eax
  uint16_t *v3; // ecx
  float start_seq_frame; // [esp+0h] [ebp-28h]
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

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
  pMachineGun_98C = this->pMachineGun_98C;
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 3;
  if ( pMachineGun_98C )
  {
    v3 = (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x2F));
    start_seq_frame = (float)(unsigned __int16)((*v3 & 0x3FFF) - 1);
    MotionSetCore(pMachineGun_98C, &pMachineGun_98C->Motion_1D8, v3, 0, 0, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
  }
  *(_DWORD *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEm39::set1stDoorClear
// FO: 0x00146830 | RVA: 0x00147430 | VA: 0x00547430 | address: VERIFIED
// 1.1.0 FO: 0x001468F0 | RVA: 0x001474F0 | VA: 0x005474F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::set1stDoorClear(cEm39 *this)
{
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 1;
}

//======================================================================
// cEm39::set2ndDoorClear
// FO: 0x00146850 | RVA: 0x00147450 | VA: 0x00547450 | address: VERIFIED
// 1.1.0 FO: 0x00146910 | RVA: 0x00147510 | VA: 0x00547510 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::set2ndDoorClear(cEm39 *this)
{
  this->Flash_damage_AA4 = 0;
  this->Locate_CD0 = 4;
}

//======================================================================
// em39SetVoice
// FO: 0x00146870 | RVA: 0x00147470 | VA: 0x00547470 | address: VERIFIED
// 1.1.0 FO: 0x00146930 | RVA: 0x00147530 | VA: 0x00547530 | code: same
// called by: cEm39::move, em39SpeechMove, em39VoiceMove, em39_R1_AppearBow, em39_R1_AppearGR, em39_R1_AppearMG, em39_R1_AppearMG2, em39_R1_AtkDoor (+7 more)
//======================================================================
int __usercall em39SetVoice@<eax>(cEm39 *pEm@<esi>, uint8_t snd_id)
{
  cParts *PartsPtr; // edi
  int result; // eax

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
//======================================================================
cEm39 *__usercall em39SetSpeech@<eax>(cEm39 *result@<eax>, uint8_t a2@<dl>, __int16 a3)
{
  int v3; // ecx
  float v4; // [esp+8h] [ebp+8h]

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
//======================================================================
void __usercall em39SpeechMove(cEm39 *pEm@<eax>)
{
  float *p_Speech_wait_CC4; // ecx

  p_Speech_wait_CC4 = &pEm->Speech_wait_CC4;
  if ( pEm->Speech_wait_CC4 > 0.0 )
  {
    *p_Speech_wait_CC4 = *p_Speech_wait_CC4 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Speech_wait_CC4, 0) )
      em39SetVoice(pEm, pEm->Speech_se_CC8);
  }
}

//======================================================================
// em39SlantCk
// FO: 0x00146990 | RVA: 0x00147590 | VA: 0x00547590 | address: VERIFIED
// 1.1.0 FO: 0x00146A50 | RVA: 0x00147650 | VA: 0x00547650 | code: same
// called by: em39_R1_Backjump, em39_R1_Escape, em39_R1_Run, em39_R1_Slant, em39_R1_Step, em39_R1_Turn180, em39_R1_Wait, em39_R1_Walk
//======================================================================
int __usercall em39SlantCk@<eax>(cEm39 *a1@<esi>)
{
  uint8_t type_101; // al
  cPlayer *v3; // ebx
  float x; // ecx
  float z; // eax
  float v6; // eax
  float a4; // [esp+4h] [ebp-28h]
  float v8; // [esp+Ch] [ebp-20h]
  Vec pos0; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+1Ch] [ebp-10h] BYREF

  type_101 = a1->type_101;
  if ( type_101 == 2
    || type_101 == 3
    || a1->l_pl_378 > 144000000.0
    || a1->l_pl_378 < 12250000.0
    || a1->Go_rot_860 > 0.52359879 )
  {
    return 0;
  }
  a4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  if ( fabsf(a4) > 0.52359879 )
    return 0;
  v3 = pPL;
  v8 = a1->pos_94.y - pPL->pos_94.y;
  if ( fabsf(v8) > 500.0 )
    return 0;
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  pos0.y = a1->pos_94.y;
  pos0.x = x;
  pos0.z = z;
  pos1.x = v3->pos_94.x;
  pos1.y = v3->pos_94.y;
  v6 = v3->pos_94.z;
  pos0.y = pos0.y + 500.0;
  pos1.y = pos1.y + 500.0;
  pos1.z = v6;
  if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  a1->Slant_type_CD1 ^= 1u;
  *(_WORD *)&a1->r_no_0_FC = 0x1001;
  a1->r_no_2_FE = 0;
  a1->r_no_3_FF = a1->Slant_type_CD1;
  return 1;
}

//======================================================================
// em39SlantCk2
// FO: 0x00146BA0 | RVA: 0x001477A0 | VA: 0x005477A0 | address: VERIFIED
// 1.1.0 FO: 0x00146C60 | RVA: 0x00147860 | VA: 0x00547860 | code: same
// called by: em39_R1_Wait, em39_R1_Walk
//======================================================================
int __usercall em39SlantCk2@<eax>(cEm39 *a1@<esi>)
{
  uint8_t type_101; // al
  double v3; // st7
  uint8_t dynamicDifficultyLevel_4F98; // al
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  type_101 = a1->type_101;
  if ( type_101 != 2 && type_101 != 3 || a1->l_pl_378 < 6250000.0 || a1->Go_rot_860 > 0.52359879 )
    return 0;
  v5 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
  v3 = v5;
  if ( v5 < 0.0 )
  {
    v6 = -v3;
    v3 = v6;
  }
  if ( v3 > 0.52359879 )
    return 0;
  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  if ( dynamicDifficultyLevel_4F98 < 2u || dynamicDifficultyLevel_4F98 < 4u && Rnd() % 0xA >= 5 )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 0xAu && a1->hp_324 > a1->hp_max_326 / 2 && Rnd() % 0xA >= 7 )
    return 0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1101;
  return 1;
}

//======================================================================
// em39GuardCk
// FO: 0x00146D10 | RVA: 0x00147910 | VA: 0x00547910 | address: VERIFIED
// 1.1.0 FO: 0x00146DD0 | RVA: 0x001479D0 | VA: 0x005479D0 | code: same
// called by: em39DmCk
//======================================================================
BOOL __thiscall em39GuardCk(cEm39 *this)
{
  uint8_t type_101; // al
  int16_t parts_no_26; // ax

  type_101 = this->type_101;
  if ( type_101 != 2 && type_101 != 3 )
    return 0;
  parts_no_26 = this->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
  return parts_no_26 == 0xE
      || parts_no_26 == 0xF
      || parts_no_26 == 0x62
      || parts_no_26 == 0x63
      || parts_no_26 == 0x64
      || parts_no_26 == 0x65
      || parts_no_26 == 0x66
      || parts_no_26 == 0x7B
      || parts_no_26 == 0x7C
      || parts_no_26 == 0x7D
      || parts_no_26 == 0x7E
      || parts_no_26 == 0x7F;
}

//======================================================================
// em39FootEff
// FO: 0x00146DA0 | RVA: 0x001479A0 | VA: 0x005479A0 | address: VERIFIED
// 1.1.0 FO: 0x00146E60 | RVA: 0x00147A60 | VA: 0x00547A60 | code: same
// called by: cEm39::move
//======================================================================
char __usercall em39FootEff@<al>(cEm39 *a1@<esi>)
{
  char result; // al
  unsigned __int8 v2; // bl
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax

  result = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  if ( result )
  {
    v2 = --result;
    switch ( result )
    {
      case 0:
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x5F;
        goto LABEL_21;
      case 1:
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x60;
        goto LABEL_21;
      case 2:
        if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 9 )
        {
          PartsPtr = cModel::getPartsPtr(a1, 0x15);
          EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, &a1->ang_A0, 0x2Fu, 0x2Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x61;
        goto LABEL_21;
      case 3:
        if ( a1->r_no_0_FC == 1 && a1->r_no_1_FD == 9 )
        {
          v4 = cModel::getPartsPtr(a1, 0x19);
          EstSet_0(0, 0xFFFFFFFF, &v4->world_70, &a1->ang_A0, 0x2Fu, 0x2Eu, ESP_CORE_FLAG_NONE, 0, 0, 0);
        }
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x62;
        goto LABEL_21;
      case 0xE:
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x63;
        goto LABEL_21;
      case 0x39:
        if ( pG->curRoomId_4FAC != 0x31C )
          v2 = 0x64;
LABEL_21:
        BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
        v5 = cModel::getPartsPtr(a1, 0);
        result = SndCall(8u, v2, &v5->world_70, a1->id_100, 0, pPL);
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
//======================================================================
char __usercall em39PLVoiceCk@<al>(cEm39 *a1@<esi>)
{
  int v1; // eax
  unsigned __int8 v2; // bl
  int v3; // eax
  int v4; // eax
  cParts *PartsPtr; // eax

  LOBYTE(v1) = BYTE2(a1->Motion_1D8.Seq_old_B0.data);
  if ( (_BYTE)v1 )
  {
    v2 = v1 - 1;
    v3 = (unsigned __int8)(v1 - 1) - 0x43;
    if ( !v3 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v2 = 0x55;
      goto LABEL_11;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v2 = 0x57;
      goto LABEL_11;
    }
    v1 = v4 - 0x10;
    if ( !v1 )
    {
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        v2 = 0x56;
LABEL_11:
      BYTE2(a1->Motion_1D8.Seq_old_B0.data) = 0;
      PartsPtr = cModel::getPartsPtr(pPL, 4);
      LOBYTE(v1) = SndCall(8u, v2, &PartsPtr->world_70, a1->id_100, 0, pPL);
    }
  }
  return v1;
}

//======================================================================
// cEm39::ckHide
// FO: 0x001470A0 | RVA: 0x00147CA0 | VA: 0x00547CA0 | address: VERIFIED
// 1.1.0 FO: 0x00147160 | RVA: 0x00147D60 | VA: 0x00547D60 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm39::ckHide(cEm39 *this)
{
  return (this->Be_flg_408 >> 0xA) & 1;
}

//======================================================================
// em39GetCliffPos
// FO: 0x001470B0 | RVA: 0x00147CB0 | VA: 0x00547CB0 | address: VERIFIED
// 1.1.0 FO: 0x00147170 | RVA: 0x00147D70 | VA: 0x00547D70 | code: same
// called by: em39_R1_Failure, em39_R1_br_T_Atk, em39_R1_br_T_Kick, em39_R1_br_T_LongAtk
//======================================================================
int __cdecl em39GetCliffPos(cEm39 *a1)
{
  EMINFO_DATA *pEmi_4F30; // eax
  unsigned int Num_0; // edi
  int p_z; // ebx
  unsigned int v5; // edx
  unsigned int v6; // esi
  Vec *p_Pos_4; // ecx
  double v8; // st6
  double v9; // st5
  double v10; // st6
  double v11; // st5
  double v12; // st6
  double v13; // st5
  double v14; // st6
  double v15; // st5
  int v16; // ecx
  unsigned int v17; // edi
  double v18; // st6
  double v19; // st5
  int v20; // [esp+4h] [ebp-Ch]
  float v21; // [esp+8h] [ebp-8h]
  float v22; // [esp+8h] [ebp-8h]
  float v23; // [esp+8h] [ebp-8h]
  float v24; // [esp+8h] [ebp-8h]
  float v25; // [esp+8h] [ebp-8h]
  float v26; // [esp+Ch] [ebp-4h]

  if ( !pG->pEmi_4F30 )
    return 0;
  pEmi_4F30 = pG->pEmi_4F30;
  v26 = 4000000.0;
  Num_0 = pEmi_4F30->Num_0;
  p_z = 0;
  v5 = 0;
  if ( (int)pEmi_4F30->Num_0 >= 4 )
  {
    v6 = ((Num_0 - 4) >> 2) + 1;
    p_Pos_4 = &pEmi_4F30->Data_8[0].Pos_4;
    v20 = 4 * v6;
    do
    {
      if ( LOBYTE(p_Pos_4[0xFFFFFFFF].z) == 0xD )
      {
        v8 = pPL->pos_94.x - p_Pos_4->x;
        v9 = pPL->pos_94.z - p_Pos_4->z;
        v21 = v9 * v9 + v8 * v8;
        if ( v26 >= (double)v21 )
        {
          v26 = v9 * v9 + v8 * v8;
          p_z = (int)&p_Pos_4[0xFFFFFFFF].z;
        }
      }
      if ( LOBYTE(p_Pos_4[5].x) == 0xD )
      {
        v10 = pPL->pos_94.x - p_Pos_4[5].y;
        v11 = pPL->pos_94.z - p_Pos_4[6].x;
        v22 = v11 * v11 + v10 * v10;
        if ( v26 >= (double)v22 )
        {
          v26 = v11 * v11 + v10 * v10;
          p_z = (int)&p_Pos_4[5];
        }
      }
      if ( LOBYTE(p_Pos_4[0xA].y) == 0xD )
      {
        v12 = pPL->pos_94.x - p_Pos_4[0xA].z;
        v13 = pPL->pos_94.z - p_Pos_4[0xB].y;
        v23 = v13 * v13 + v12 * v12;
        if ( v26 >= (double)v23 )
        {
          v26 = v13 * v13 + v12 * v12;
          p_z = (int)&p_Pos_4[0xA].y;
        }
      }
      if ( LOBYTE(p_Pos_4[0xF].z) == 0xD )
      {
        v14 = pPL->pos_94.x - p_Pos_4[0x10].x;
        v15 = pPL->pos_94.z - p_Pos_4[0x10].z;
        v24 = v15 * v15 + v14 * v14;
        if ( v26 >= (double)v24 )
        {
          v26 = v15 * v15 + v14 * v14;
          p_z = (int)&p_Pos_4[0xF].z;
        }
      }
      p_Pos_4 = (Vec *)((char *)p_Pos_4 + 0x100);
      --v6;
    }
    while ( v6 );
    v5 = v20;
    pEmi_4F30 = pG->pEmi_4F30;
  }
  if ( v5 < Num_0 )
  {
    v16 = (int)&pEmi_4F30->Data_8[v5];
    v17 = Num_0 - v5;
    do
    {
      if ( *(_BYTE *)v16 == 0xD )
      {
        v18 = pPL->pos_94.x - *(float *)(v16 + 4);
        v19 = pPL->pos_94.z - *(float *)(v16 + 0xC);
        v25 = v19 * v19 + v18 * v18;
        if ( v26 >= (double)v25 )
        {
          v26 = v19 * v19 + v18 * v18;
          p_z = v16;
        }
      }
      v16 += 0x40;
      --v17;
    }
    while ( v17 );
  }
  if ( !p_z )
    return 0;
  a1->Target_pos_AB0 = *(Vec *)(p_z + 4);
  a1->Target_dir_ABC = *(float *)(p_z + 0x10);
  return 1;
}

//======================================================================
// cEm39::setDie
// FO: 0x00147350 | RVA: 0x00147F50 | VA: 0x00547F50 | address: VERIFIED
// 1.1.0 FO: 0x00147410 | RVA: 0x00148010 | VA: 0x00548010 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setDie(cEm39 *this)
{
  *(_DWORD *)&this->r_no_0_FC = 3;
}

//======================================================================
// cEm39::setDieCancel
// FO: 0x00147360 | RVA: 0x00147F60 | VA: 0x00547F60 | address: VERIFIED
// 1.1.0 FO: 0x00147420 | RVA: 0x00148020 | VA: 0x00548020 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setDieCancel(cEm39 *this)
{
  this->atari_2B4.m_flag_1A &= 0xFCFFu;
  this->pos_94.x = 9210.3799;
  *(_DWORD *)&this->r_no_0_FC = 0x20003;
  this->pos_94.y = 12050.0;
  this->pos_94.z = -14974.03;
  this->ang_A0.y = 1.5700001;
}

//======================================================================
// cEm39::ckTalk1st
// FO: 0x001473C0 | RVA: 0x00147FC0 | VA: 0x00547FC0 | address: VERIFIED
// 1.1.0 FO: 0x00147480 | RVA: 0x00148080 | VA: 0x00548080 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm39::ckTalk1st(cEm39 *this)
{
  uint32_t Be_flg_408; // eax

  Be_flg_408 = this->Be_flg_408;
  if ( (Be_flg_408 & 0x80000) != 0 )
    return 0;
  else
    return (Be_flg_408 >> 0x12) & 1;
}

//======================================================================
// cEm39::setTalk1st
// FO: 0x001473E0 | RVA: 0x00147FE0 | VA: 0x00547FE0 | address: VERIFIED
// 1.1.0 FO: 0x001474A0 | RVA: 0x001480A0 | VA: 0x005480A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setTalk1st(cEm39 *this)
{
  SndStop(this->Se_id_CB8, 0);
  this->Speech_wait_CC4 = 0.0;
  this->m_DmgInfo_328.m_Timer_5 = 0x1E;
  this->Be_flg_408 |= 0x80000u;
  *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEm39::setTalk1stCancel
// FO: 0x00147430 | RVA: 0x00148030 | VA: 0x00548030 | address: VERIFIED
// 1.1.0 FO: 0x001474F0 | RVA: 0x001480F0 | VA: 0x005480F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setTalk1stCancel(cEm39 *this)
{
  this->atari_2B4.m_flag_1A |= 0x300u;
  if ( Rnd() % 0xA < 5 || this->l_pl_378 <= 25000000.0 )
    *(_DWORD *)&this->r_no_0_FC = 0x1002301;
  else
    *(_DWORD *)&this->r_no_0_FC = 0x1001D01;
}

//======================================================================
// cEm39::ckTalk2nd
// FO: 0x001474A0 | RVA: 0x001480A0 | VA: 0x005480A0 | address: VERIFIED
// 1.1.0 FO: 0x00147560 | RVA: 0x00148160 | VA: 0x00548160 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm39::ckTalk2nd(cEm39 *this)
{
  uint32_t Be_flg_408; // eax

  Be_flg_408 = this->Be_flg_408;
  if ( (Be_flg_408 & 0x200000) != 0 )
    return 0;
  else
    return (Be_flg_408 >> 0x14) & 1;
}

//======================================================================
// cEm39::setTalk2nd
// FO: 0x001474C0 | RVA: 0x001480C0 | VA: 0x005480C0 | address: VERIFIED
// 1.1.0 FO: 0x00147580 | RVA: 0x00148180 | VA: 0x00548180 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setTalk2nd(cEm39 *this)
{
  SndStop(this->Se_id_CB8, 0);
  this->Speech_wait_CC4 = 0.0;
  this->m_DmgInfo_328.m_Timer_5 = 0x1E;
  this->Be_flg_408 |= 0x200000u;
  *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// cEm39::setTalk2ndCancel
// FO: 0x00147510 | RVA: 0x00148110 | VA: 0x00548110 | address: VERIFIED
// 1.1.0 FO: 0x001475D0 | RVA: 0x001481D0 | VA: 0x005481D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::setTalk2ndCancel(cEm39 *this)
{
  this->Locate_CD0 = 5;
  *(_DWORD *)&this->r_no_0_FC = 0x2601;
}

//======================================================================
// cEm39::ckBombCutEnable
// FO: 0x00147530 | RVA: 0x00148130 | VA: 0x00548130 | address: VERIFIED
// 1.1.0 FO: 0x001475F0 | RVA: 0x001481F0 | VA: 0x005481F0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm39::ckBombCutEnable(cEm39 *this)
{
  return (this->Be_flg_408 >> 0x17) & 1;
}

//======================================================================
// em39DmCk
// FO: 0x00147540 | RVA: 0x00148140 | VA: 0x00548140 | address: VERIFIED
// 1.1.0 FO: 0x00147600 | RVA: 0x00148200 | VA: 0x00548200 | code: same
// called by: cEm39::move
//======================================================================
void __usercall em39DmCk(cEm39 *a1@<eax>)
{
  uint8_t type_101; // al
  int v3; // edi
  uint32_t Be_flg_408; // ecx
  uint8_t v5; // al
  uint8_t m_Wep_6; // dl
  char v7; // dl
  int v8; // edi
  uint8_t v9; // al
  uint8_t v10; // al
  uint32_t v11; // ecx
  uint8_t v12; // al
  int Total_damage_AA0; // edx
  uint8_t v14; // al
  YARARE_INFO *m_pDamageYarare_18; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 <= 0 )
  {
LABEL_19:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_20;
  }
  if ( !a1->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !a1->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          if ( a1->Fire_timer_CAC > 0.0 )
            goto LABEL_19;
          if ( (a1->Be_flg_408 & 0x100) != 0 )
            return;
          a1->Fire_timer_CAC = 120.0;
          a1->Fire_timer_CAC = 1.0 - pG->deltaTime_70 + 120.0;
          type_101 = a1->type_101;
          if ( type_101 == 2 || type_101 == 3 )
          {
            v3 = 0x64;
            LifeDownSet2(a1, 0x64, 0, 0);
            a1->Appear_damage_A86 += 0x64;
          }
          else
          {
            v3 = 0xC8;
            LifeDownSet2(a1, 0xC8, 0, 1u);
            a1->Appear_damage_A86 += 0xC8;
          }
          a1->Total_damage_AA0 += v3;
          a1->Flash_damage_AA4 += v3;
          if ( a1->hp_324 <= 0 )
            goto LABEL_12;
          Be_flg_408 = a1->Be_flg_408;
          if ( (Be_flg_408 & 8) != 0 )
            return;
          v5 = a1->type_101;
          if ( v5 != 2 && v5 != 3 )
            goto LABEL_47;
          a1->Total_damage_AA0 = 0;
          if ( (Be_flg_408 & 0x1000) == 0 )
            goto LABEL_60;
LABEL_18:
          *(_DWORD *)&a1->r_no_0_FC = 0x102;
          break;
        default:
          goto LABEL_19;
      }
      return;
    }
    goto LABEL_19;
  }
LABEL_20:
  m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
  *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
  if ( m_Wep_6 == 0x10 )
    a1->m_DmgInfo_328.m_Timer_5 = 0x11;
  m_pDamageYarare_18 = a1->m_DmgInfo_328.m_pDamageYarare_18;
  if ( em39GuardCk(a1) )
  {
    if ( v7 != 0x19 && v7 != 0x1F && v7 != 0x20 )
    {
      EmDmBloodSet2(a1, 0x2Fu, 0x2Du, 0, ESP_CORE_FLAG_NONE, 0);
      SndCall(8u, 0x4Cu, &a1->pos_94, a1->id_100, 0, a1);
    }
  }
  else
  {
    v8 = em39SetDmVal(a1);
    v9 = a1->type_101;
    if ( v9 == 2 || v9 == 3 )
      LifeDownSet2(a1, v8, 0, 0);
    else
      LifeDownSet2(a1, v8, 0, 1u);
    a1->Appear_damage_A86 += v8;
    em39BloodSet(a1);
    v10 = a1->m_DmgInfo_328.m_Wep_6;
    if ( v10 != 0x19 && (v10 <= 0x1Eu || v10 > 0x20u) )
      SndCall(8u, 0xDu, &a1->pos_94, a1->id_100, 0, a1);
    if ( a1->hp_324 <= 0 )
    {
LABEL_12:
      EmSetDie(a1);
      EmSetDieCnt(a1);
      if ( pG->curRoomId_4FAC != 0x31C )
        *(_DWORD *)&a1->r_no_0_FC = 0x103;
    }
    else
    {
      v11 = a1->Be_flg_408;
      if ( (v11 & 0x100) == 0 )
      {
        a1->Total_damage_AA0 += v8;
        a1->Flash_damage_AA4 += v8;
        v12 = a1->type_101;
        Total_damage_AA0 = a1->Total_damage_AA0;
        if ( v12 == 2 || v12 == 3 )
        {
          if ( m_pDamageYarare_18->parts_no_26 == 5 )
          {
            a1->Total_damage_AA0 = 0;
            if ( (v11 & 0x10000) != 0 )
              *(_DWORD *)&a1->r_no_0_FC = 0x502;
            else
              *(_DWORD *)&a1->r_no_0_FC = 0x302;
          }
          else if ( (v11 & 0x1000) == 0 && Total_damage_AA0 > 0xC8 )
          {
            a1->Total_damage_AA0 = 0;
LABEL_60:
            *(_DWORD *)&a1->r_no_0_FC = 0x402;
          }
        }
        else
        {
          v14 = a1->m_DmgInfo_328.m_Wep_6;
          if ( v14 != 0x19 && v14 != 0x1F && v14 != 0x20 && (v11 & 8) == 0 )
          {
            switch ( v14 )
            {
              case 0u:
              case 1u:
              case 2u:
              case 3u:
              case 4u:
              case 7u:
              case 8u:
              case 0xBu:
              case 0xCu:
              case 0x11u:
              case 0x14u:
              case 0x15u:
              case 0x1Bu:
              case 0x1Du:
              case 0x21u:
              case 0x26u:
              case 0x27u:
              case 0x2Bu:
                if ( m_pDamageYarare_18->parts_no_26 == 5 )
                  goto LABEL_18;
                if ( Total_damage_AA0 <= 0xC8 )
                  return;
                a1->Total_damage_AA0 = 0;
                break;
              case 5u:
              case 6u:
              case 9u:
              case 0xAu:
              case 0xFu:
              case 0x13u:
              case 0x28u:
              case 0x29u:
              case 0x2Cu:
              case 0x2Du:
                if ( m_pDamageYarare_18->parts_no_26 != 5 )
                  break;
                *(_DWORD *)&a1->r_no_0_FC = 0x102;
                return;
              case 0xEu:
                return;
              case 0x10u:
              case 0x1Au:
                if ( m_pDamageYarare_18->parts_no_26 != 5 )
                  break;
                *(_DWORD *)&a1->r_no_0_FC = 0x102;
                return;
              case 0x17u:
              case 0x2Au:
                goto LABEL_18;
              default:
                *(_DWORD *)&a1->r_no_0_FC = 0x202;
                return;
            }
LABEL_47:
            *(_DWORD *)&a1->r_no_0_FC = 2;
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
void __cdecl em39_R0_Init(cEm39 *a1)
{
  _DWORD *pFile_380; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  _DWORD *v5; // eax
  cObj12 *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  cModelInfo *v9; // eax
  cModelInfo *v10; // eax
  cModelInfo *v11; // eax
  cModelInfo *v12; // eax
  uint8_t type_101; // al
  _DWORD *v14; // eax
  cEmWep *v15; // eax
  uint8_t v16; // al
  _DWORD *v17; // eax
  cEmWep *v18; // eax
  uint8_t v19; // al
  _DWORD *v20; // eax
  cEmWep *v21; // eax
  ATTACH_CAMERA *v22; // eax
  uint8_t v23; // al
  _DWORD *v24; // eax
  GLOBAL_WK *v25; // eax
  Vec a5; // [esp+30h] [ebp-34h] BYREF
  Vec a4; // [esp+3Ch] [ebp-28h] BYREF
  Vec pAng; // [esp+48h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+54h] [ebp-10h] BYREF

  Em39_Flash_Count = 0.0;
  Em39_Flash_Flag = 0;
  if ( a1->type_101 == 2 )
  {
    if ( !cModel::modelInit(
            a1,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1A)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1D)) )
      goto LABEL_4;
    v9 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10));
    if ( v9 )
      cModel::addModel(a1, v9);
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1E));
    if ( v10 )
      cModel::addModel(a1, v10);
    v11 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1B)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1F));
    if ( v11 )
      cModel::addModel(a1, v11);
    v12 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x1C)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x20));
    if ( v12 )
      cModel::addModel(a1, v12);
LABEL_26:
    v8 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 9)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10));
    a1->pModKnife_A74 = v8;
    goto LABEL_27;
  }
  pFile_380 = a1->pFile_380;
  if ( a1->type_101 != 3 )
  {
    if ( !cModel::modelInit(
            a1,
            (cModelData *)((char *)pFile_380 + pFile_380[0x15]),
            (uint32_t)pFile_380 + pFile_380[0x17]) )
    {
LABEL_4:
      cLog::err_nullsubver(0, 0, "em39() ModelInit failed.");
      a1->r_no_0_FC = 0xFF;
      return;
    }
    v2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 5)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x10));
    if ( v2 )
      cModel::addModel(a1, v2);
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x18));
    if ( v3 )
      cModel::addModel(a1, v3);
    v4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 7)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12));
    if ( v4 )
      cModel::addModel(a1, v4);
    v5 = a1->pFile_380;
    a5.x = 0.0;
    a5.y = 146.0;
    a5.z = 22.6;
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    v6 = SetObj12((cModelData *)((char *)v5 + v5[0x16]), (uint32_t)v5 + v5[0x19], &a5, &a4);
    a1->pCap_A7C = v6;
    if ( v6 )
      cObj12::setParent(v6, a1, 4u, 1u);
    goto LABEL_26;
  }
  if ( !cModel::modelInit(
          a1,
          (cModelData *)((char *)pFile_380 + pFile_380[0x132]),
          (uint32_t)pFile_380 + pFile_380[0x135]) )
    goto LABEL_4;
  v7 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x133)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x138));
  if ( v7 )
    cModel::addModel(a1, v7);
  v8 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x134)),
         (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x139));
LABEL_27:
  if ( v8 )
    cModel::addModel(a1, v8);
  a1->Hand_type_A78 = 0xFF;
  em39HandSet(a1, 1);
  a1->be_flag_4 |= 0x1000000u;
  a1->pKnife_988 = 0;
  type_101 = a1->type_101;
  if ( type_101 != 2 && type_101 != 3 )
  {
    v14 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    v15 = SetWeapon((cModelData *)((char *)v14 + v14[0x26]), (uint32_t)v14 + v14[0x25], &pPos, &pAng, 0);
    a1->pKnife_988 = v15;
    if ( v15 )
    {
      cEmWep::setParent(v15, a1, 0xAu, 0);
      MotionSetCore(
        a1->pKnife_988,
        &a1->pKnife_988->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
  }
  a1->pMachineGun_98C = 0;
  v16 = a1->type_101;
  if ( v16 != 2 && v16 != 3 )
  {
    v17 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    v18 = SetWeapon((cModelData *)((char *)v17 + v17[0x2C]), (uint32_t)v17 + v17[0x2B], &pPos, &pAng, 0);
    a1->pMachineGun_98C = v18;
    if ( v18 )
    {
      cEmWep::setParent(v18, a1, 0xAu, 0);
      cEmWep::setTransMode(a1->pMachineGun_98C, 0);
    }
  }
  a1->pBow_990 = 0;
  v19 = a1->type_101;
  if ( v19 != 2 && v19 != 3 )
  {
    v20 = a1->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    v21 = SetWeapon((cModelData *)((char *)v20 + v20[0x32]), (uint32_t)v20 + v20[0x31], &pPos, &pAng, 0);
    a1->pBow_990 = v21;
    if ( v21 )
    {
      cEmWep::setParent(v21, a1, 0x10u, 0);
      cEmWep::setTransMode(a1->pBow_990, 0);
    }
  }
  a1->pArrow_994 = 0;
  a1->pFsdTbl_308 = &Em39_fs_tbl;
  a1->pXFlip_2AC = (int16_t *)&unk_7F8748;
  v22 = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  a4.x = 0.0;
  a4.y = 0.0;
  a1->Motion_1D8.attachCamera_CC = v22;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  cAtariInfo::init0(&a1->atari_2B4, 0.0, 0.0, 0.0, 500.0, 400.0, 400.0, 900.0, 1, 0x2000u, 0xAu);
  a1->State_30C.m_LightFlag_4 |= 1u;
  YarareInit(a1, 0.0, 0.0, 0.0, 130.0, 100.0, 5, 1u);
  YarareAdd(a1, a1->yarareInfo_43C, 0.0, -30.0, 0.0, 200.0, 300.0, 2, 1u);
  YarareAdd(a1, &a1->yarareInfo_43C[1], -20.0, -400.0, 0.0, 150.0, 400.0, 0x14, 1u);
  YarareAdd(a1, &a1->yarareInfo_43C[2], 20.0, -400.0, 0.0, 150.0, 400.0, 0x18, 1u);
  YarareAdd(a1, &a1->yarareInfo_43C[3], -300.0, 0.0, 0.0, 100.0, 400.0, 9, 3u);
  YarareAdd(a1, &a1->yarareInfo_43C[4], 0.0, 0.0, 0.0, 100.0, 400.0, 0xF, 3u);
  YarareAdd(a1, &a1->yarareInfo_43C[5], -20.0, -300.0, 0.0, 170.0, 300.0, 0x13, 1u);
  YarareAdd(a1, &a1->yarareInfo_43C[6], 20.0, -300.0, 0.0, 170.0, 300.0, 0x17, 1u);
  YarareAdd(a1, &a1->yarareInfo_43C[7], -300.0, 0.0, 0.0, 120.0, 300.0, 8, 3u);
  YarareAdd(a1, &a1->yarareInfo_43C[8], 0.0, 0.0, 0.0, 120.0, 300.0, 0xE, 3u);
  v23 = a1->type_101;
  if ( v23 == 2 || v23 == 3 )
  {
    YarareAdd(a1, &a1->yarareInfo_43C[9], 0.0, 0.0, 0.0, 50.0, 60.0, 0x62, 3u);
    YarareAdd(a1, &a1->yarareInfo_43C[0xA], 0.0, 0.0, 0.0, 50.0, 60.0, 0x63, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0xB], 200.0, -50.0, 0.0, 450.0, 70.0, 100.0, 0x64, 3u);
    YarareAdd(a1, &a1->yarareInfo_43C[0xC], 0.0, 0.0, 0.0, 50.0, 60.0, 0x65, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0xD], -120.0, -30.0, -50.0, 250.0, 60.0, 100.0, 0x66, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0xE], -120.0, -30.0, 0.0, 250.0, 60.0, 50.0, 0x7B, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0xF], -120.0, -30.0, 0.0, 300.0, 60.0, 50.0, 0x7C, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0x10], -120.0, -30.0, 0.0, 300.0, 60.0, 50.0, 0x7D, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0x11], -120.0, -30.0, 0.0, 400.0, 60.0, 50.0, 0x7E, 3u);
    YarareAddCube(a1, &a1->yarareInfo_43C[0x12], -120.0, -30.0, 0.0, 250.0, 60.0, 50.0, 0x7F, 3u);
  }
  v24 = a1->pFile_380;
  a1->target_offset0_388.x = 0.0;
  a1->target_parts0_394 = 2;
  a1->target_offset0_388.y = 0.0;
  a1->target_parts1_404 = 2;
  a1->target_offset0_388.z = 0.0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)v24 + v24[4], 0x2Fu, ESP_DATALOAD_MULTI_OK);
  a1->Neck_dir_x_9A0 = 0.0;
  a1->Be_flg_408 = 0;
  a1->Neck_dir_y_9A4 = 0.0;
  a1->Atk_wait_A88 = 0.0;
  a1->LongAtk_wait_A8C = 300.0;
  a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
  a1->Route_type_CC1 = 0;
  a1->Cap_hp_A80 = 0xA;
  a1->Old_no_CCC = 0xFFFFFFFF;
  a1->pWk_AD0 = 0;
  a1->Arm_rno_CC9 = 0;
  a1->Hide_timer_CA4 = 0.0;
  a1->Back_atk_wait_CA8 = 450.0;
  a1->Back_atk_wait_CA8 = 1.0 - pG->deltaTime_70 + 450.0;
  a1->Appear_damage_A86 = 0;
  a1->Fire_timer_CAC = 0.0;
  a1->Flash_damage_AA4 = 0;
  a1->Locate_CD0 = 0;
  a1->Arm_se_wait_CB4 = 29.0;
  v25 = pG;
  a1->Arm_se_wait_CB4 = 1.0 - pG->deltaTime_70 + 29.0;
  a1->SuperDashWait_A90 = 450.0;
  a1->SuperDashWait_A90 = 1.0 - v25->deltaTime_70 + 450.0;
  a1->pDoor_AD4 = 0;
  a1->No_adj_timer_AAC = 0.0;
  a1->EffKindId_CD2 = EspPullCoreKind();
  a1->EffKindIdArrow_CD3 = EspPullCoreKind();
  if ( (unsigned __int8)(a1->type_101 - 2) > 1u )
  {
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    if ( a1->set_395 == 1 || a1->set_395 == 4 )
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  }
  else
  {
    cEm::setStatus(a1, EM_STATUS_ACTIVE);
    switch ( a1->set_395 )
    {
      case 1u:
        goto LABEL_52;
      case 2u:
        *(_DWORD *)&a1->r_no_0_FC = 0x201;
        break;
      case 3u:
        *(_DWORD *)&a1->r_no_0_FC = 0x301;
        break;
      case 5u:
      case 6u:
        *(_DWORD *)&a1->r_no_0_FC = 0x2F01;
        break;
      default:
        if ( pG->curRoomId_4FAC == 0x51C && a1->type_101 == 3 )
          *(_DWORD *)&a1->r_no_0_FC = 0x3001;
        else
LABEL_52:
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        break;
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF6)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  }
  MotionMove(a1, 0);
  ((void (__cdecl *)())em39_R1_move_tbl[2 * a1->r_no_1_FD])();
  em39_R1_move_tbl_4[2 * a1->r_no_1_FD](a1);
}
// 850240: using guessed type char Em39_Flash_Flag;
// 850248: using guessed type float Em39_Flash_Count;

//======================================================================
// em39_R1_Talk1st
// FO: 0x00148AB0 | RVA: 0x001496B0 | VA: 0x005496B0 | address: VERIFIED
// 1.1.0 FO: 0x00148B70 | RVA: 0x00149770 | VA: 0x00549770 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Talk1st(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax

  a1->Be_flg_408 |= 0x30u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2_FE )
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = 29231.0;
    a1->pos_94.y = 8658.0;
    a1->pos_94.z = -10844.0;
    a1->ang_A0.y = 1.8654079;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xAB]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->be_flag_4 |= 2u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 0;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    ++a1->r_no_2_FE;
    goto LABEL_13;
  }
  if ( r_no_2_FE == 1 )
LABEL_13:
    MotionMove(a1, 0);
}

//======================================================================
// em39_R1_Talk2nd
// FO: 0x00148BF0 | RVA: 0x001497F0 | VA: 0x005497F0 | address: VERIFIED
// 1.1.0 FO: 0x00148CB0 | RVA: 0x001498B0 | VA: 0x005498B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Talk2nd(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax

  a1->Be_flg_408 |= 0x30u;
  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( !r_no_2_FE )
  {
    pFile_380 = a1->pFile_380;
    a1->pos_94.x = -719.0;
    a1->pos_94.y = 2000.0;
    a1->pos_94.z = -4022.0;
    a1->ang_A0.y = -1.9547688;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xAB]),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->be_flag_4 |= 2u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 0;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    ++a1->r_no_2_FE;
    goto LABEL_13;
  }
  if ( r_no_2_FE == 1 )
LABEL_13:
    MotionMove(a1, 0);
}

//======================================================================
// em39_R1_Success
// FO: 0x00148D30 | RVA: 0x00149930 | VA: 0x00549930 | address: VERIFIED
// 1.1.0 FO: 0x00148DF0 | RVA: 0x001499F0 | VA: 0x005499F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Success(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = 220.09;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = 12000.0;
    a1->pos_94.z = -9402.4199;
    a1->ang_A0.y = -0.9032079;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF2]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF3]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem39_Success);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x43u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 6;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->Be_flg_408 |= 0x800000u;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    em39HandSet(a1, 1);
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Arm_rno_CC9 = 0;
  }
LABEL_9:
  em39HandSet(a1, 1);
}

//======================================================================
// em39_R1_Failure
// FO: 0x00148EC0 | RVA: 0x00149AC0 | VA: 0x00549AC0 | address: VERIFIED
// 1.1.0 FO: 0x00148F80 | RVA: 0x00149B80 | VA: 0x00549B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Failure(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    a1->pos_94.x = 94.949997;
    pFile_380 = a1->pFile_380;
    a1->pos_94.y = 12000.0;
    a1->pos_94.z = -9417.9199;
    a1->ang_A0.y = -0.89011794;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF4]),
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF5]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    LifeDownSet2(pPL, 0x3E8, 0, 1u);
    SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem39_Failure);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x44u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 6;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( em39GetCliffPos(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2E01;
      em39HandSet(a1, 1);
      return;
    }
    a1->atari_2B4.m_flag_1A |= 0x300u;
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
LABEL_9:
  em39HandSet(a1, 1);
}

//======================================================================
// em39_R1_Wait
// FO: 0x00149060 | RVA: 0x00149C60 | VA: 0x00549C60 | address: VERIFIED
// 1.1.0 FO: 0x00149120 | RVA: 0x00149D20 | VA: 0x00549D20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Wait(cEm39 *a1)
{
  uint8_t type_101; // al
  cEmWep *pKnife_988; // eax
  cEmWep *v4; // eax
  uint8_t set_395; // al
  uint8_t v6; // al
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  type_101 = a1->type_101;
  if ( type_101 != 2 && type_101 != 3 && !a1->r_no_2_FE )
    a1->r_no_2_FE = 2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      a1->be_flag_4 |= 2u;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF6)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF7)),
        3u,
        (MOTION_FLAGS_mb)1u,
        10.0,
        0);
      pKnife_988 = a1->pKnife_988;
      a1->Arm_rno_CC9 = 8;
      if ( pKnife_988 )
        MotionSetCore(
          pKnife_988,
          &pKnife_988->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_9;
    case 1u:
LABEL_9:
      a1a = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = a1a;
      a1->ang_A0.y = LIMIT_ANGLE(a1a);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      goto LABEL_37;
    case 2u:
      a3 = 0.0;
      if ( (unsigned __int8)(type_101 - 2) > 1u )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x74)),
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          a3,
          0);
      }
      else
      {
        a1->Arm_rno_CC9 = 0;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD6)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          a3,
          0);
      }
      a1->be_flag_4 |= 2u;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      v4 = a1->pKnife_988;
      a1->Arm_rno_CC9 = 8;
      if ( v4 )
        MotionSetCore(
          v4,
          &v4->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_17;
    case 3u:
LABEL_17:
      MotionMove(a1, 0);
      if ( pG->playerHpCur_4FB4 <= 0 || a1->hp_324 <= 0 )
        goto LABEL_37;
      if ( pG->curRoomId_4FAC == 0x51C && a1->type_101 == 3 )
      {
        set_395 = a1->set_395;
        if ( (set_395 == 5 || set_395 == 6) && !a1->flag_3D0 )
          return;
      }
      if ( a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5 )
      {
        if ( em39JumpUpCk3(a1) )
          return;
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      }
      else
      {
        if ( a1->l_pl_378 > 25000000.0 )
          a1->Atk_wait_A88 = 0.0;
        if ( !FixedFrame::operator bool(&a1->Atk_wait_A88) )
        {
          if ( em39JumpUpCk3(a1) )
            return;
          if ( a1->Go_rot_860 <= 2.35619455575943 )
          {
            if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
              *(_DWORD *)&a1->r_no_0_FC = 0x901;
            else
              *(_DWORD *)&a1->r_no_0_FC = 0x801;
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0xB01;
          }
        }
      }
LABEL_37:
      if ( !em39LockCk(a1) )
        goto LABEL_48;
      a1->Lock_timer_A98 = pG->deltaTime_70 + a1->Lock_timer_A98;
      if ( a1->Lock_timer_A98 <= 10.0 )
        goto LABEL_49;
      v6 = a1->type_101;
      if ( v6 == 2 || v6 == 3 )
      {
        if ( em39SlantCk2(a1) )
          return;
LABEL_48:
        a1->Lock_timer_A98 = 0.0;
      }
      else if ( a1->Escape_wait_A9C <= 0.0 || em39HeadLockCk(a1) )
      {
        if ( !em39SlantCk(a1) )
        {
          if ( a1->l_pl_378 >= 25000000.0 )
            *(_DWORD *)&a1->r_no_0_FC = 0xD01;
          else
            *(_DWORD *)&a1->r_no_0_FC = 0xF01;
        }
        return;
      }
LABEL_49:
      if ( (a1->Be_flg_408 & 0x20000) != 0 )
      {
        a1->Locate_CD0 = 5;
        *(_DWORD *)&a1->r_no_0_FC = 0x2601;
      }
      else if ( a1->Goto_mode_ACC )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xA01;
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
void __cdecl em39_R1_Sit(cEm39 *a1)
{
  EMINFO_WK *pWk_AD0; // eax
  double v3; // st6
  double v4; // st5
  EMINFO_WK *v5; // eax
  double v6; // st6
  double v7; // st5
  double v8; // st7
  double deltaTime_70; // st7
  int v10; // et2
  int v11; // edx
  float a4; // [esp+4h] [ebp-10h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]
  float a1d; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_36;
  }
  else
  {
    a1->TmpU32_418 = 0;
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    else
    {
      em39SitChg(a1);
      pWk_AD0 = a1->pWk_AD0;
      if ( pWk_AD0
        && (v3 = a1->pos_94.x - pWk_AD0->Pos_4.x,
            v4 = a1->pos_94.z - pWk_AD0->Pos_4.z,
            a1a = v4 * v4 + v3 * v3,
            a1a > 90000.0) )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x62)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x63)),
          3u,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        a1->TmpU32_418 = 1;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      }
    }
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  v5 = a1->pWk_AD0;
  if ( v5 )
  {
    v6 = a1->pos_94.x - v5->Pos_4.x;
    v7 = a1->pos_94.z - v5->Pos_4.z;
    a1b = v7 * v7 + v6 * v6;
    if ( a1b >= 22500.0 )
    {
      a1d = Muku(&a1->pos_94, &v5->Pos_4, a1->ang_A0.y, 0.78539819) + a1->ang_A0.y;
      v8 = a1d;
    }
    else
    {
      if ( a1->TmpU32_418 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x3B)),
          0,
          0x1Eu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        a1->TmpU32_418 = 0;
      }
      a1->pos_94 = a1->pWk_AD0->Pos_4;
      a1c = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
      v8 = a1c;
    }
    a1->ang_A0.y = v8;
    a4 = v8;
    a1->ang_A0.y = LIMIT_ANGLE(a4);
  }
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( em39ExitCk(a1) || (a1->Be_flg_408 & 0x2000) != 0 )
    {
      if ( em39AreaMoveCk(a1) )
        goto LABEL_36;
      a1->Hide_timer_CA4 = 200.0;
      deltaTime_70 = pG->deltaTime_70;
      goto LABEL_35;
    }
    if ( a1->l_pl_378 < 25000000.0 )
    {
      if ( em39AreaMoveCk(a1) )
        goto LABEL_36;
      a1->Hide_timer_CA4 = 200.0;
      deltaTime_70 = pG->deltaTime_70;
LABEL_35:
      a1->Hide_timer_CA4 = 1.0 - deltaTime_70 + 200.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
      goto LABEL_36;
    }
    if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
    {
      a1->Atk_wait_A88 = 30.0;
      a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    if ( a1->Atk_wait_A88 <= 0.0 )
    {
      a1->atari_2B4.m_flag_1A |= 0x300u;
      v10 = Rnd() % 3;
      v11 = v10 - 1;
      if ( v10 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1F01;
      }
      else if ( v11 == 1 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2101;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x2401;
      }
    }
  }
LABEL_36:
  if ( (a1->Be_flg_408 & 0x20000) != 0 )
  {
    a1->Locate_CD0 = 5;
    *(_DWORD *)&a1->r_no_0_FC = 0x2601;
  }
}

//======================================================================
// em39_R1_SitDown
// FO: 0x001499A0 | RVA: 0x0014A5A0 | VA: 0x0054A5A0 | address: VERIFIED
// 1.1.0 FO: 0x00149A60 | RVA: 0x0014A660 | VA: 0x0054A660 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_SitDown(cEm39 *a1)
{
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  int v5; // et2
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    if ( a1->Wep_type_CC0 == 3 )
    {
      v3 = pFile_380[0x8F];
      v4 = pFile_380[0x8E];
    }
    else
    {
      v3 = pFile_380[0xD2];
      v4 = pFile_380[0xD1];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v3),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Appear_damage_A86 <= 0x190 )
    {
      v5 = Rnd() % 0x2D;
      a1a = (float)(v5 + 0x5A);
      a1->Atk_wait_A88 = a1a;
      if ( v5 + 0x5A > 1 )
        a1->Atk_wait_A88 = a1a + 1.0 - pG->deltaTime_70;
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
    }
    else if ( !em39AreaMoveCk(a1) )
    {
      a1->Hide_timer_CA4 = 200.0;
      a1->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Threat
// FO: 0x00149B30 | RVA: 0x0014A730 | VA: 0x0054A730 | address: VERIFIED
// 1.1.0 FO: 0x00149BF0 | RVA: 0x0014A7F0 | VA: 0x0054A7F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Threat(cEm39 *a1)
{
  uint8_t type_101; // al
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6C)),
      0,
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->Arm_rno_CC9 = 0;
    ++a1->r_no_2_FE;
  }
  a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = a1a;
  a1->ang_A0.y = LIMIT_ANGLE(a1a);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->r_no_3_FF && Rnd() % 0xA > 3 )
    {
      if ( Rnd() % 0xA < 5 || a1->l_pl_378 <= 25000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0x1002301;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x1001D01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
  }
  else if ( em39LockCk(a1) )
  {
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 && a1->r_no_3_FF < 4u && (Rnd() % 0xA < 7 || !em39JumpUpCk3(a1)) )
    {
      if ( a1->l_pl_378 >= 25000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0xD01;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
  }
LABEL_22:
  if ( a1->Goto_mode_ACC )
    *(_DWORD *)&a1->r_no_0_FC = 0xA01;
}

//======================================================================
// em39_R1_Escape
// FO: 0x00149D40 | RVA: 0x0014A940 | VA: 0x0054A940 | address: VERIFIED
// 1.1.0 FO: 0x00149E00 | RVA: 0x0014AA00 | VA: 0x0054AA00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Escape(cEm39 *a1)
{
  double v1; // st7
  int v2; // ebx
  int v3; // edx
  int v4; // edx
  _DWORD *pFile_380; // eax
  int v6; // edx
  int v7; // et2
  uint8_t type_101; // al
  float v9; // [esp+Ch] [ebp-20h]
  float v10; // [esp+Ch] [ebp-20h]
  Vec src; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v1 = 0.0;
  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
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
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    v2 = cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) != 0;
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v2 |= 2u;
    src.x = 0.0;
    src.y = 1500.0;
    dst.y = 1500.0;
    src.z = 0.0;
    dst.x = 0.0;
    dst.z = -2000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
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
        if ( a1->l_pl_378 < 16000000.0 )
          v3 = Rnd() % 3;
        break;
    }
    v4 = v3 - 1;
    pFile_380 = a1->pFile_380;
    if ( v4 )
    {
      v6 = v4 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x4C]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x4D]),
            3u,
            (MOTION_FLAGS_mb)1u,
            8.0,
            0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xFu, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x44]),
            (uint16_t *)((char *)pFile_380 + pFile_380[0x45]),
            3u,
            (MOTION_FLAGS_mb)1u,
            5.0,
            0);
          EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xDu, ESP_CORE_FLAG_NONE, 0, a1, 0);
        }
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x42]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x43]),
          3u,
          (MOTION_FLAGS_mb)1u,
          3.0,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x46]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x47]),
        3u,
        (MOTION_FLAGS_mb)1u,
        5.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xEu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_3_FF;
    v7 = Rnd() % 0x96;
    v9 = (float)(v7 + 0x96);
    a1->Escape_wait_A9C = v9;
    if ( v7 + 0x96 > 1 )
      a1->Escape_wait_A9C = v9 + 1.0 - pG->deltaTime_70;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < a1->Timer_40C )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    v10 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v10;
    a1->ang_A0.y = LIMIT_ANGLE(v10);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
    {
LABEL_30:
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_44;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( em39LockCk(a1) )
    {
      type_101 = a1->type_101;
      if ( type_101 != 2 && type_101 != 3 && a1->r_no_3_FF < 4u )
      {
        if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(a1) )
          a1->r_no_2_FE = 0;
        return;
      }
    }
  }
  else
  {
    a1->Be_flg_408 |= 0x100u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
      goto LABEL_30;
    if ( a1->Atk_wait_A88 > 0.0 )
    {
LABEL_44:
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    if ( (Rnd() % 0xA < 5 || !em39AtkRtnCk(a1)) && !em39SlantCk(a1) )
    {
      if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_Backjump
// FO: 0x0014A3E0 | RVA: 0x0014AFE0 | VA: 0x0054AFE0 | address: VERIFIED
// 1.1.0 FO: 0x0014A4A0 | RVA: 0x0014B0A0 | VA: 0x0054B0A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Backjump(cEm39 *a1)
{
  uint8_t r_no_3_FF; // al
  GLOBAL_WK *v3; // eax
  uint8_t type_101; // cl
  uint8_t *p_dynamicDifficultyLevel_4F98; // ecx
  int v6; // eax
  uint8_t v7; // al
  uint8_t v8; // al
  uint8_t v9; // al
  float a1a; // [esp+18h] [ebp+8h]
  float a1b; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    r_no_3_FF = a1->r_no_3_FF;
    if ( r_no_3_FF == 3 || r_no_3_FF == 4 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x75)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x76)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x29u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x42)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x43)),
        3u,
        (MOTION_FLAGS_mb)1u,
        3.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x14u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->Arm_rno_CC9 = 0;
    a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    a1->Timer_40C = 10.0;
    v3 = pG;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    type_101 = a1->type_101;
    if ( type_101 == 2 || type_101 == 3 )
    {
      a1->Dash_wait_AA8 = 60.0;
      a1->Dash_wait_AA8 = 1.0 - v3->deltaTime_70 + 60.0;
      p_dynamicDifficultyLevel_4F98 = &pG->dynamicDifficultyLevel_4F98;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Dash_wait_AA8 = 150.0;
        a1->Dash_wait_AA8 = 1.0 - v3->deltaTime_70 + 150.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Dash_wait_AA8 = 120.0;
        a1->Dash_wait_AA8 = 1.0 - v3->deltaTime_70 + 120.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Dash_wait_AA8 = 30.0;
        a1->Dash_wait_AA8 = 1.0 - v3->deltaTime_70 + 30.0;
      }
      if ( *p_dynamicDifficultyLevel_4F98 >= 0xAu )
        a1->Dash_wait_AA8 = 0.0;
    }
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->r_no_3_FF == 3 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1E01;
      return;
    }
    if ( a1->Go_rot_860 > 2.35619455575943 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_49;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( em39JumpUpCk3(a1) )
      return;
    v6 = a1->r_no_3_FF;
    if ( (_BYTE)v6 == 1 )
    {
      v7 = a1->type_101;
      if ( v7 != 2 && v7 != 3 )
        goto LABEL_33;
      if ( em39AtkRtnCk(a1) )
        return;
      if ( a1->l_pl_378 <= 36000000.0 )
      {
LABEL_33:
        *(_DWORD *)&a1->r_no_0_FC = 0x4000E01;
        return;
      }
      goto LABEL_49;
    }
    if ( (_BYTE)v6 == 2 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x3000E01;
      return;
    }
    if ( em39LockCk(a1) )
    {
      v8 = a1->type_101;
      if ( v8 != 2 && v8 != 3 && !a1->r_no_3_FF )
      {
        Rnd();
        if ( a1->l_pl_378 >= 25000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xF01;
        return;
      }
    }
  }
  else
  {
    a1->Be_flg_408 |= 0x100u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->r_no_3_FF == 4 )
  {
    v9 = a1->type_101;
    if ( v9 == 2 || v9 == 3 )
    {
      if ( em39AtkRtnCk(a1) )
        return;
      goto LABEL_49;
    }
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 && !a1->r_no_3_FF )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      return;
    }
    if ( FixedFrame::operator bool(&a1->Atk_wait_A88) )
    {
LABEL_49:
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    if ( Rnd() % 0xA >= 5
      && (a1->Be_flg_408 & 1) != 0
      && a1->l_pl_378 < 100000000.0
      && a1->l_pl_378 > 36000000.0
      && a1->Pl_rot_850 < 0.52359879
      && (a1b = a1->pos_94.y - pPL->pos_94.y, fabsf(a1b) < 2000.0) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1D01;
    }
    else if ( !em39SlantCk(a1) )
    {
      if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_SuperDash
// FO: 0x0014A9C0 | RVA: 0x0014B5C0 | VA: 0x0054B5C0 | address: VERIFIED
// 1.1.0 FO: 0x0014AA80 | RVA: 0x0014B680 | VA: 0x0054B680 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_SuperDash(cEm39 *a1)
{
  GLOBAL_WK *v1; // eax
  GLOBAL_WK *v2; // ecx
  float v3; // [esp+10h] [ebp-14h]
  float v4; // [esp+10h] [ebp-14h]
  float v5; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x30u;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD9)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDA)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->TmpU32_418 = 0;
    v3 = GetDistance3(&a1->pos_94, &pPL->pos_94) - 6000.0;
    a1->TmpF_420 = v3 * 0.25;
    a1->SuperDashWait_A90 = 600.0;
    v1 = pG;
    a1->SuperDashWait_A90 = 1.0 - pG->deltaTime_70 + 600.0;
    v2 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->SuperDashWait_A90 = 900.0;
      a1->SuperDashWait_A90 = 1.0 - v1->deltaTime_70 + 900.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->SuperDashWait_A90 = 450.0;
      a1->SuperDashWait_A90 = 1.0 - v1->deltaTime_70 + 450.0;
    }
    if ( v2->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->SuperDashWait_A90 = 360.0;
      a1->SuperDashWait_A90 = 1.0 - v1->deltaTime_70 + 360.0;
    }
    a1->Arm_rno_CC9 = 8;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v4;
    a1->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( !a1->TmpU32_418 )
    {
      a1->TmpU32_418 = 1;
      v5 = GetDistance3(&a1->pos_94, &pPL->pos_94) - 6000.0;
      a1->TmpF_420 = v5 * 0.25;
    }
    b.x = 0.0;
    b.y = 0.0;
    b.z = a1->TmpF_420;
    PSMTXMultVecSR(a1->mat_C, &b, &b);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
  }
  if ( MotionMove(a1, 0) || (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !em39AtkRtnCk(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x20401;
}

//======================================================================
// em39_R1_JumpDown
// FO: 0x0014AD00 | RVA: 0x0014B900 | VA: 0x0054B900 | address: VERIFIED
// 1.1.0 FO: 0x0014ADC0 | RVA: 0x0014B9C0 | VA: 0x0054B9C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_JumpDown(cEm39 *a1)
{
  uint8_t r_no_2_FE; // al
  _DWORD *pFile_380; // eax
  cEmWep *pArrow_994; // ecx
  uint32_t v4; // ebx
  float x; // edx
  float z; // ecx
  uint8_t Wep_type_CC0; // al
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  float a5; // [esp+4h] [ebp-28h]
  float v13; // [esp+18h] [ebp-14h]
  float Floor; // [esp+18h] [ebp-14h]
  Vec a2; // [esp+1Ch] [ebp-10h] BYREF

  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  r_no_2_FE = a1->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      pFile_380 = a1->pFile_380;
      a5 = 0.0;
      if ( a1->r_no_3_FF )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x52]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x53]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a5,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x12u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x50]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x51]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a5,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x11u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      a1->be_flag_4 |= 2u;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      pArrow_994 = a1->pArrow_994;
      a1->Be_flg_408 &= ~0x8000u;
      if ( pArrow_994 )
      {
        cEmWep::setFall(pArrow_994, 0, 0, 20.0);
        a1->pArrow_994 = 0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      a1->Be_flg_408 |= 0x1000000u;
      v13 = Muku2(a1->ang_A0.y, a1->Target_dir_ABC, 0.39269909) + a1->ang_A0.y;
      a1->ang_A0.y = v13;
      a1->ang_A0.y = LIMIT_ANGLE(v13);
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      v4 = MotionMove(a1, 0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0
        && (x = a1->pos_94.x,
            z = a1->pos_94.z,
            a2.y = a1->pos_old_110.y,
            a2.x = x,
            a2.z = z,
            Floor = cSatMgr::getFloor(&SatMgr, &a2, 0, 600.0, 100000.0, 0),
            Floor > (double)a1->pos_94.y) )
      {
        a1->pos_94.y = Floor;
        a1->atari_2B4.m_flag_1A |= 0x300u;
        Wep_type_CC0 = a1->Wep_type_CC0;
        if ( Wep_type_CC0 == 3 || Wep_type_CC0 == 4 )
        {
          pMachineGun_98C = a1->pMachineGun_98C;
          a1->Wep_type_CC0 = 0;
          if ( pMachineGun_98C )
            cEmWep::setTransMode(pMachineGun_98C, 0);
          pKnife_988 = a1->pKnife_988;
          if ( pKnife_988 )
            cEmWep::setTransMode(pKnife_988, 0);
          pBow_990 = a1->pBow_990;
          if ( pBow_990 )
            cEmWep::setTransMode(pBow_990, 0);
          pModKnife_A74 = a1->pModKnife_A74;
          if ( pModKnife_A74 )
            pModKnife_A74->be_flag_4 |= 8u;
        }
        SndCall(8u, 0xEu, &a1->pos_94, a1->id_100, 0, a1);
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x54)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x55)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x13u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        MotionMove(a1, 0);
        a1->r_no_2_FE = 2;
      }
      else if ( v4 )
      {
        ++a1->r_no_2_FE;
      }
      goto LABEL_31;
    case 2u:
      a1->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_24;
    case 3u:
LABEL_24:
      if ( !MotionMove(a1, 0) )
        goto LABEL_31;
      if ( a1->pos_94.y < -4000.0 )
      {
        a1->Hide_timer_CA4 = 200.0;
        a1->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
LABEL_33:
        *(_DWORD *)&a1->r_no_0_FC = 0x2601;
        return;
      }
      if ( !em39GotoCk(a1) )
      {
        *(_DWORD *)&a1->r_no_0_FC = FixedFrame::operator bool(&a1->Dash_wait_AA8) ? 0x801 : 0x901;
LABEL_31:
        if ( (a1->Be_flg_408 & 0x20000) != 0 )
        {
          a1->Locate_CD0 = 5;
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
void __cdecl em39_R1_JumpUp(cEm39 *a1)
{
  float v1; // [esp+14h] [ebp-44h]
  float scale; // [esp+14h] [ebp-44h]
  Vec b; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x100u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PSMTXRotRad(m, 0x79, a1->Target_dir_ABC);
    TransMatrix(m, &a1->pos_94);
    b.x = 0.0;
    b.y = 3200.0;
    b.z = 2530.0;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&a1->Target_pos_AB0, &b, &a1->TmpV_424);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4E)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4F)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x10u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    ++a1->r_no_2_FE;
  }
  v1 = Muku2(a1->ang_A0.y, a1->Target_dir_ABC, 0.39269909) + a1->ang_A0.y;
  a1->ang_A0.y = v1;
  a1->ang_A0.y = LIMIT_ANGLE(v1);
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&a1->TmpV_424, &b, scale);
    PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
    PSVECSubtract(&a1->TmpV_424, &b, &a1->TmpV_424);
    a1->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
    else if ( a1->Dash_wait_AA8 > 0.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_JumpUp2
// FO: 0x0014B450 | RVA: 0x0014C050 | VA: 0x0054C050 | address: VERIFIED
// 1.1.0 FO: 0x0014B510 | RVA: 0x0014C110 | VA: 0x0054C110 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_JumpUp2(cEm39 *a1)
{
  double v1; // st7
  char data_high; // al
  Vec *p_pos_94; // edi
  double y; // st7
  double v5; // st6
  float v6; // [esp+18h] [ebp-50h]
  float XZAngle; // [esp+18h] [ebp-50h]
  float v8; // [esp+18h] [ebp-50h]
  float scale; // [esp+18h] [ebp-50h]
  Vec b; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec dst; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x100u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x6B)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v6 = a1->Target_pos_AB0.y - a1->pos_94.y + 1000.0;
    a1->TmpF_420 = v6 * 0.005263158120214939;
    a1->Spd_430.x = 0.0;
    a1->Spd_430.y = a1->TmpF_420 * 19.0;
    a1->Spd_430.z = 0.0;
    XZAngle = GetXZAngle(&a1->pos_94, &a1->Target_pos_AB0);
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &a1->pos_94);
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 1500.0;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&a1->Target_pos_AB0, &dst, &a1->TmpV_424);
    a1->TmpV_424.y = 0.0;
    ++a1->r_no_2_FE;
  }
  v8 = Muku2(a1->ang_A0.y, a1->Target_dir_ABC, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = v8;
  v1 = LIMIT_ANGLE(v8);
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  a1->ang_A0.y = v1;
  if ( (data_high & 0x40) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      PSVECScale(&a1->Spd_430, &b, pG->deltaTime_70);
      p_pos_94 = &a1->pos_94;
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      y = a1->Spd_430.y;
      v5 = pG->deltaTime_70 * 35.71428680419922;
    }
    else
    {
      PSVECScale(&a1->Spd_430, &b, pG->deltaTime_70);
      p_pos_94 = &a1->pos_94;
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      y = a1->Spd_430.y;
      v5 = pG->deltaTime_70 * a1->TmpF_420;
    }
    a1->Spd_430.y = y - v5;
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&a1->TmpV_424, &dst, scale);
    PSVECAdd(p_pos_94, &dst, p_pos_94);
    PSVECSubtract(&a1->TmpV_424, &dst, &a1->TmpV_424);
    a1->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
    else if ( a1->Dash_wait_AA8 > 0.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_JumpUp3
// FO: 0x0014B810 | RVA: 0x0014C410 | VA: 0x0054C410 | address: VERIFIED
// 1.1.0 FO: 0x0014B8D0 | RVA: 0x0014C4D0 | VA: 0x0054C4D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_JumpUp3(cEm39 *a1)
{
  double v1; // st6
  _DWORD *pFile_380; // eax
  double v3; // st7
  char data_high; // al
  double y; // st7
  double v6; // st6
  uint32_t Be_flg_408; // eax
  uint32_t v8; // eax
  float a3; // [esp+4h] [ebp-64h]
  float v10; // [esp+18h] [ebp-50h]
  float v11; // [esp+18h] [ebp-50h]
  float v12; // [esp+18h] [ebp-50h]
  float v13; // [esp+18h] [ebp-50h]
  float XZAngle; // [esp+18h] [ebp-50h]
  float v15; // [esp+18h] [ebp-50h]
  float v16; // [esp+18h] [ebp-50h]
  float scale; // [esp+18h] [ebp-50h]
  Vec b; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec dst; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x100u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v10 = Muku(&a1->pos_94, &a1->Target_pos_AB0, a1->ang_A0.y, 3.1415927);
    v1 = v10;
    if ( v10 < 0.0 )
    {
      v11 = -v1;
      v1 = v11;
    }
    a3 = 0.0;
    pFile_380 = a1->pFile_380;
    if ( v1 >= 1.570796370506287 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x68]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x69]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v13 = a1->Target_pos_AB0.y - a1->pos_94.y + 1000.0;
      a1->TmpF_420 = v13 * 0.005847953259944916;
      a1->Spd_430.x = 0.0;
      a1->Spd_430.y = a1->TmpF_420 * 18.0;
      a1->Spd_430.z = 0.0;
      a1->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6A]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6B]),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      v12 = a1->Target_pos_AB0.y - a1->pos_94.y + 1000.0;
      a1->TmpF_420 = v12 * 0.005263158120214939;
      a1->Spd_430.x = 0.0;
      a1->Spd_430.y = a1->TmpF_420 * 19.0;
      a1->Spd_430.z = 0.0;
      a1->r_no_3_FF = 0;
    }
    XZAngle = GetXZAngle(&a1->pos_94, &a1->Target_pos_AB0);
    PSMTXRotRad(m, 0x79, XZAngle);
    TransMatrix(m, &a1->pos_94);
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 1500.0;
    PSMTXMultVec(m, &dst, &dst);
    PSVECSubtract(&a1->Target_pos_AB0, &dst, &a1->TmpV_424);
    a1->TmpV_424.y = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->r_no_3_FF )
  {
    v15 = GetXZAngle(&a1->Target_pos_AB0, &a1->pos_94);
    v16 = Muku2(a1->ang_A0.y, v15, 0.39269909) + a1->ang_A0.y;
  }
  else
  {
    v16 = Muku(&a1->pos_94, &a1->Target_pos_AB0, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
  }
  a1->ang_A0.y = v16;
  v3 = LIMIT_ANGLE(v16);
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  a1->ang_A0.y = v3;
  if ( (data_high & 0x40) != 0 )
  {
    if ( (data_high & 0x10) != 0 )
    {
      PSVECScale(&a1->Spd_430, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      y = a1->Spd_430.y;
      v6 = pG->deltaTime_70 * 35.71428680419922;
    }
    else
    {
      PSVECScale(&a1->Spd_430, &b, pG->deltaTime_70);
      PSVECAdd(&a1->pos_94, &b, &a1->pos_94);
      y = a1->Spd_430.y;
      v6 = pG->deltaTime_70 * a1->TmpF_420;
    }
    a1->Spd_430.y = y - v6;
    scale = pG->deltaTime_70 * 0.1000000014901161;
    PSVECScale(&a1->TmpV_424, &dst, scale);
    PSVECAdd(&a1->pos_94, &dst, &a1->pos_94);
    PSVECSubtract(&a1->TmpV_424, &dst, &a1->TmpV_424);
    a1->Be_flg_408 |= 0x1000000u;
  }
  if ( MotionMove(a1, 0) )
  {
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Be_flg_408 |= 0x8000u;
    Be_flg_408 = a1->Be_flg_408;
    if ( (Be_flg_408 & 0x400000) != 0 )
    {
      v8 = Be_flg_408 | 0x40000;
      a1->Be_flg_408 = v8;
      if ( (v8 & 0x80000) == 0 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x1E;
    }
    a1->Be_flg_408 |= 0x400000u;
    if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
    else if ( Rnd() % 0xA < 5 || a1->l_pl_378 <= 25000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1002301;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1001D01;
    }
  }
}

//======================================================================
// em39_R1_FanceJump
// FO: 0x0014BD70 | RVA: 0x0014C970 | VA: 0x0054C970 | address: VERIFIED
// 1.1.0 FO: 0x0014BE30 | RVA: 0x0014CA30 | VA: 0x0054CA30 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_FanceJump(cEm39 *a1)
{
  float a1a; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x100u;
  cEm::setStatus(a1, EM_STATUS_IK_OFF);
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4A)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x4B)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++a1->r_no_2_FE;
  }
  a1a = Muku2(a1->ang_A0.y, a1->Target_dir_ABC, 0.39269909) + a1->ang_A0.y;
  a1->ang_A0.y = a1a;
  a1->ang_A0.y = LIMIT_ANGLE(a1a);
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Goto_mode_ACC )
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
}

//======================================================================
// em39_R1_AtkDoor
// FO: 0x0014BE90 | RVA: 0x0014CA90 | VA: 0x0054CA90 | address: VERIFIED
// 1.1.0 FO: 0x0014BF50 | RVA: 0x0014CB50 | VA: 0x0054CB50 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_AtkDoor(cEm39 *a1)
{
  cEmWep *pKnife_988; // eax
  GLOBAL_WK *v2; // eax
  cEmWep *v3; // eax
  GLOBAL_WK *v4; // eax
  cEmWep *v5; // eax
  cEmDoor *pDoor_AD4; // ecx

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !a1->r_no_2_FE && a1->Wep_type_CC0 != 1 )
    a1->r_no_2_FE = 2;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA1)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA2)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x17u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        MotionSetCore(
          pKnife_988,
          &pKnife_988->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 10.0;
      v2 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Timer_40C = 0.0;
      a1->Timer2_410 = 22.0;
      a1->Timer2_410 = 1.0 - v2->deltaTime_70 + 22.0;
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_14;
    case 1u:
      goto LABEL_14;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA3)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA4)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x18u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      v3 = a1->pKnife_988;
      if ( v3 )
        MotionSetCore(
          v3,
          &v3->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39SetVoice(a1, 0x19u);
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      a1->Timer_40C = 10.0;
      v4 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Timer2_410 = 22.0;
      a1->Timer2_410 = 1.0 - v4->deltaTime_70 + 22.0;
      ++a1->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        em39WepSet(a1, 1);
        v5 = a1->pKnife_988;
        if ( v5 )
          MotionSetCore(
            v5,
            &v5->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
      }
LABEL_14:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        pDoor_AD4 = a1->pDoor_AD4;
        if ( pDoor_AD4 )
        {
          if ( (pDoor_AD4->be_flag_4 & 0x201) == 1 )
          {
            if ( pDoor_AD4->type_101 )
              cEmDoor::setOpen(pDoor_AD4, &a1->pos_94, 0, 0, 0);
            else
              cEmDoor::setBreak(pDoor_AD4, &a1->pos_94);
          }
          a1->pDoor_AD4 = 0;
        }
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        em39SetVoice(a1, 0x19u);
      if ( !MotionMove(a1, 0) )
        goto LABEL_27;
      if ( a1->Dash_wait_AA8 > 0.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
LABEL_27:
        em39HandSet(a1, 1);
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        em39HandSet(a1, 1);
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
void __cdecl em39_R1_br_KnifeCatch(cEm39 *a1)
{
  if ( a1->hp_324 > 0 && a1->r_no_2_FE && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em39CatchCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0x1B01;
    }
  }
}

//======================================================================
// em39_R1_KnifeCatch
// FO: 0x0014C2D0 | RVA: 0x0014CED0 | VA: 0x0054CED0 | address: VERIFIED
// 1.1.0 FO: 0x0014C390 | RVA: 0x0014CF90 | VA: 0x0054CF90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_KnifeCatch(cEm39 *a1)
{
  cEmWep *pKnife_988; // eax
  cParts *PartsPtr; // edi
  float v4; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA9)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAA)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1a = a1->ang_A0.y;
    a1->TmpF_420 = a1a;
    a1->TmpF_420 = LIMIT_ANGLE(a1a);
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    em39WepSet(a1, 1);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      MotionSetCore(
        pKnife_988,
        &pKnife_988->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x29)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->be_flag_4 |= 2u;
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndStop(a1->Se_id_CB8, 0);
    a1->Se_id_CB8 = SndCall(8u, 0x19u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->Speech_wait_CC4 = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->TmpF_420, 0.098174773);
    v4 = a1->TmpF_420 + a1b;
    a1->TmpF_420 = v4;
    a1->TmpF_420 = LIMIT_ANGLE(v4);
    a1c = a1->ang_A0.y + a1b;
    a1->ang_A0.y = a1c;
    a1->ang_A0.y = LIMIT_ANGLE(a1c);
  }
  if ( !MotionMove(a1, 0) )
    goto LABEL_15;
  GameAddPoint(LVADD_ESCAPEATTACK);
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_14;
  a1->Atk_wait_A88 = 30.0;
  a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  if ( !em39JumpUpCk3(a1) )
  {
    if ( a1->l_pl_378 < 9000000.0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
      em39HandSet(a1, 1);
      return;
    }
LABEL_14:
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
LABEL_15:
  em39HandSet(a1, 1);
}

//======================================================================
// em39_R1_KnifeHit
// FO: 0x0014C660 | RVA: 0x0014D260 | VA: 0x0054D260 | address: VERIFIED
// 1.1.0 FO: 0x0014C720 | RVA: 0x0014D320 | VA: 0x0054D320 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_KnifeHit(cEm39 *a1)
{
  cEmWep *pKnife_988; // eax
  GLOBAL_WK *v2; // eax
  GLOBAL_WK *v3; // ecx
  uint32_t Timer_40C; // edi
  cEmWep *v5; // eax
  cEmWep *v6; // eax
  cEmWep *v7; // eax
  uint32_t v8; // eax

  a1->No_adj_timer_AAC = 2.0;
  a1->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAC)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAD)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        EstSet_0(pKnife_988, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x19u, ESP_CORE_FLAG_NONE, 0, pKnife_988, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 2u, -25.34, 0.0, -239.75, (void (__cdecl *)(cPlayer *))plem39_KnifeHit);
      cAtariInfo::set(&a1->atari_2B4, 500.0, 10.0, 0xA);
      PlGachaInit();
      a1->Act_ck_CC3 = 0;
      a1->TmpU32_418 = Rnd() & 1;
      if ( Rnd() % 0xA < 5 )
        em39SetVoice(a1, 0x24u);
      else
        em39SetVoice(a1, 0x23u);
      a1->Timer_40C = 10.0;
      v2 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      v3 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 5.0;
        a1->Timer_40C = 1.0 - v2->deltaTime_70 + 5.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 7.0;
        a1->Timer_40C = 1.0 - v2->deltaTime_70 + 7.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 13.0;
        a1->Timer_40C = 1.0 - v2->deltaTime_70 + 13.0;
      }
      if ( v3->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 15.0;
        a1->Timer_40C = 1.0 - v2->deltaTime_70 + 15.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 1u:
LABEL_16:
      Timer_40C = (int)a1->Timer_40C;
      if ( PlGachaGet() >= Timer_40C && (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        if ( !a1->Act_ck_CC3 )
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em39ActOn,
            (int)a1,
            ACTCTR_ENFORCE_EXEC,
            (ActionButton::DISP_FLAG)(4 - (a1->TmpU32_418 != 0)),
            DISP_A_B,
            ACT_FUNC_NORMAL,
            0);
      }
      else
      {
        PlGachaMove();
      }
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
      {
        ++a1->r_no_2_FE;
        em39HandSet(a1, 1);
        return;
      }
      if ( !a1->Act_ck_CC3 )
        goto LABEL_52;
      a1->r_no_2_FE = 4;
      em39HandSet(a1, 1);
      return;
    case 2u:
      LifeDownSet(pPL, 0x47E, 0);
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC2)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC3)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      else
      {
        pG->playerHpCur_4FB4 = 0;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAE)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xAF)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        v5 = a1->pKnife_988;
        if ( v5 )
          EstSet_0(v5, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Au, ESP_CORE_FLAG_NONE, 0, v5, 0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_30;
    case 3u:
LABEL_30:
      if ( MotionMove(a1, 0) )
      {
        v6 = a1->pKnife_988;
        if ( v6 )
          MotionSetCore(
            v6,
            &v6->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
        if ( pG->playerHpCur_4FB4 <= 0 )
        {
LABEL_51:
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
        else if ( !em39JumpUpCk3(a1) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
          em39HandSet(a1, 1);
          return;
        }
      }
      else if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 10.7 && a1->Motion_1D8.Seq_frame_B8 < 11.3 )
        {
          PlSetDamageSe(0);
          em39HandSet(a1, 1);
          return;
        }
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
      {
        PlSetDamageSe(0xD);
        em39HandSet(a1, 1);
        return;
      }
LABEL_52:
      em39HandSet(a1, 1);
      return;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB0)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB1)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 3.1415927, 2u, -82.599998, 0.0, -230.94, (void (__cdecl *)(cPlayer *))plem39_KnifeHit);
      pPL->r_no_2_FE = 4;
      v7 = a1->pKnife_988;
      if ( v7 )
        MotionSetCore(
          v7,
          &v7->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_46;
    case 5u:
LABEL_46:
      if ( a1->Timer_40C <= 0.0 )
      {
        v8 = MotionMove(a1, 0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v8 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v8 && !em39JumpUpCk3(a1) )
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
void __cdecl em39_R1_Knife4Atk(cEm39 *a1)
{
  cEmWep *pKnife_988; // eax
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // ecx
  ActionButton::DISP_FLAG v5; // al
  ActionButton::DISP_FLAG v6; // cl
  cEmWep *v7; // eax
  GLOBAL_WK *v8; // eax
  GLOBAL_WK *v9; // ecx
  ActionButton::DISP_FLAG v10; // al
  ActionButton::DISP_FLAG v11; // cl
  cEmWep *v12; // eax
  GLOBAL_WK *v13; // eax
  GLOBAL_WK *v14; // ecx
  ActionButton::DISP_FLAG v15; // al
  ActionButton::DISP_FLAG v16; // cl
  cEmWep *v17; // eax
  GLOBAL_WK *v18; // eax
  GLOBAL_WK *v19; // ecx
  ActionButton::DISP_FLAG v20; // al
  ActionButton::DISP_FLAG v21; // cl
  cEmWep *v22; // eax
  uint32_t v23; // eax
  cEmWep *v24; // eax
  uint32_t v25; // eax
  float a1a; // [esp+28h] [ebp+8h]

  a1->No_adj_timer_AAC = 2.0;
  a1->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBB)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(a1, 0.0, 2u, -288.70999, 0.0, 1982.72, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      cAtariInfo::set(&a1->atari_2B4, 500.0, 10.0, 0xA);
      a1->Act_ck_CC3 = 0;
      a1->TmpU32_418 = Rnd() & 1;
      em39WepSet(a1, 1);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        MotionSetCore(
          pKnife_988,
          &pKnife_988->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 12.0;
      v3 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 12.0;
      v4 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 5.0;
        a1->Timer_40C = 1.0 - v3->deltaTime_70 + 5.0;
      }
      if ( v4->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 8.0;
        a1->Timer_40C = 1.0 - v3->deltaTime_70 + 8.0;
      }
      if ( v4->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 13.0;
        a1->Timer_40C = 1.0 - v3->deltaTime_70 + 13.0;
      }
      if ( v4->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 15.0;
        a1->Timer_40C = 1.0 - v3->deltaTime_70 + 15.0;
      }
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Du, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 1u:
LABEL_13:
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&a1->Timer_40C) )
      {
        if ( a1->TmpU32_418 )
        {
          v5 = DISP_L_R;
          v6 = DISP_0x12;
        }
        else
        {
          v5 = DISP_A_B;
          v6 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)a1,
          ACTCTR_ENFORCE_EXEC,
          v5,
          v6,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&a1->Timer_40C) )
        goto LABEL_84;
      if ( a1->Act_ck_CC3 )
        goto LABEL_21;
      goto LABEL_123;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBC)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBD)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(a1, 0.0, 2u, -42.880001, 0.0, 1328.9399, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 2;
      a1->Act_ck_CC3 = 0;
      a1->TmpU32_418 = Rnd() & 1;
      em39WepSet(a1, 1);
      v7 = a1->pKnife_988;
      if ( v7 )
        MotionSetCore(
          v7,
          &v7->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 8.0;
      v8 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 8.0;
      v9 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 3.0;
        a1->Timer_40C = 1.0 - v8->deltaTime_70 + 3.0;
      }
      if ( v9->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 6.0;
        a1->Timer_40C = 1.0 - v8->deltaTime_70 + 6.0;
      }
      if ( v9->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 9.0;
        a1->Timer_40C = 1.0 - v8->deltaTime_70 + 9.0;
      }
      if ( v9->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 11.0;
        a1->Timer_40C = 1.0 - v8->deltaTime_70 + 11.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Eu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x1Fu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em39SetVoice(a1, 0x19u);
      ++a1->r_no_2_FE;
      goto LABEL_33;
    case 3u:
LABEL_33:
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&a1->Timer_40C) )
      {
        if ( a1->TmpU32_418 )
        {
          v10 = DISP_L_R;
          v11 = DISP_0x12;
        }
        else
        {
          v10 = DISP_A_B;
          v11 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)a1,
          ACTCTR_ENFORCE_EXEC,
          v10,
          v11,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&a1->Timer_40C) )
        goto LABEL_84;
      if ( !a1->Act_ck_CC3 )
        goto LABEL_123;
      if ( Rnd() % 0xA >= 5 )
        goto LABEL_86;
      goto LABEL_21;
    case 4u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBE)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xBF)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(a1, 0.0, 2u, 132.05, 0.0, 1047.0601, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 4;
      a1->Act_ck_CC3 = 0;
      a1->TmpU32_418 = Rnd() & 1;
      em39WepSet(a1, 1);
      v12 = a1->pKnife_988;
      if ( v12 )
        MotionSetCore(
          v12,
          &v12->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x28)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      a1->Timer_40C = 10.0;
      v13 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      v14 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 5.0;
        a1->Timer_40C = 1.0 - v13->deltaTime_70 + 5.0;
      }
      if ( v14->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 8.0;
        a1->Timer_40C = 1.0 - v13->deltaTime_70 + 8.0;
      }
      if ( v14->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 11.0;
        a1->Timer_40C = 1.0 - v13->deltaTime_70 + 11.0;
      }
      if ( v14->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 13.0;
        a1->Timer_40C = 1.0 - v13->deltaTime_70 + 13.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x20u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x21u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em39SetVoice(a1, 0x19u);
      ++a1->r_no_2_FE;
      goto LABEL_54;
    case 5u:
LABEL_54:
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
        goto LABEL_77;
      if ( !FixedFrame::operator bool(&a1->Timer_40C) )
      {
        if ( a1->TmpU32_418 )
        {
          v15 = DISP_L_R;
          v16 = DISP_0x12;
        }
        else
        {
          v15 = DISP_A_B;
          v16 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)a1,
          ACTCTR_ENFORCE_EXEC,
          v15,
          v16,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&a1->Timer_40C) )
        goto LABEL_84;
      if ( !a1->Act_ck_CC3 )
        goto LABEL_123;
      if ( Rnd() % 0xA < 5 && pG->dynamicDifficultyLevel_4F98 >= 2u )
        goto LABEL_21;
      goto LABEL_86;
    case 6u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC0)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC1)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(a1, 0.0, 2u, -3.97, 0.0, 1927.6, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 6;
      a1->Act_ck_CC3 = 0;
      a1->TmpU32_418 = Rnd() & 1;
      em39WepSet(a1, 1);
      v17 = a1->pKnife_988;
      if ( v17 )
        MotionSetCore(
          v17,
          &v17->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2A)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      a1->Timer_40C = 11.0;
      v18 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 11.0;
      v19 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 6.0;
        a1->Timer_40C = 1.0 - v18->deltaTime_70 + 6.0;
      }
      if ( v19->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 9.0;
        a1->Timer_40C = 1.0 - v18->deltaTime_70 + 9.0;
      }
      if ( v19->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 12.0;
        a1->Timer_40C = 1.0 - v18->deltaTime_70 + 12.0;
      }
      if ( v19->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 14.0;
        a1->Timer_40C = 1.0 - v18->deltaTime_70 + 14.0;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x22u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x23u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      em39SetVoice(a1, 0x19u);
      ++a1->r_no_2_FE;
      goto LABEL_76;
    case 7u:
LABEL_76:
      if ( EmCatchMotionMove(a1, 0.30000001, 0.2) )
      {
LABEL_77:
        a1->r_no_2_FE = 8;
        em39HandSet(a1, 1);
        return;
      }
      if ( !FixedFrame::operator bool(&a1->Timer_40C) )
      {
        if ( a1->TmpU32_418 )
        {
          v20 = DISP_L_R;
          v21 = DISP_0x12;
        }
        else
        {
          v20 = DISP_A_B;
          v21 = DISP_A_B;
        }
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em39ActOn,
          (int)a1,
          ACTCTR_ENFORCE_EXEC,
          v20,
          v21,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( FixedFrame::operator bool(&a1->Timer_40C) )
      {
LABEL_84:
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        em39HandSet(a1, 1);
        return;
      }
      if ( !a1->Act_ck_CC3 )
        goto LABEL_123;
LABEL_86:
      a1->r_no_2_FE = 0xA;
      em39HandSet(a1, 1);
      return;
    case 8u:
      LifeDownSet(pPL, 0x47E, 0);
      if ( pG->playerHpCur_4FB4 > 0 )
      {
        EmCatchPLSet(a1, 0.0, 2u, -451.47, 0.0, 1038.97, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
        pPL->r_no_2_FE = 8;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB8)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB9)),
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x27u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        EmCatchPLSet(a1, 0.0, 2u, 220.72, 0.0, 1134.6899, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
        pPL->r_no_2_FE = 8;
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB4)),
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB5)),
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      v22 = a1->pKnife_988;
      if ( v22 )
        MotionSetCore(
          v22,
          &v22->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_93;
    case 9u:
LABEL_93:
      if ( a1->Timer_40C <= 0.0 )
      {
        v23 = MotionMove(a1, 0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v23 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( v23 )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
          em39HandSet(a1, 1);
          return;
        }
        if ( !em39JumpUpCk3(a1) )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
          em39HandSet(a1, 1);
          return;
        }
      }
      else if ( pG->playerHpCur_4FB4 > 0 )
      {
        if ( a1->Motion_1D8.Seq_frame_B8 > 2.7 && a1->Motion_1D8.Seq_frame_B8 < 3.299999952316284 )
        {
          PlSetDamageSe(0);
          em39HandSet(a1, 1);
          return;
        }
      }
      else if ( a1->Motion_1D8.Seq_frame_B8 > 11.7 && a1->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        PlSetDamageSe(0xD);
        em39HandSet(a1, 1);
        return;
      }
LABEL_123:
      em39HandSet(a1, 1);
      return;
    case 0xAu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB6)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xB7)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EmCatchPLSet(a1, 0.0, 2u, -3.97, 0.0, 1927.6, (void (__cdecl *)(cPlayer *))plem39_Knife4Atk);
      pPL->r_no_2_FE = 0xA;
      v24 = a1->pKnife_988;
      if ( v24 )
        MotionSetCore(
          v24,
          &v24->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x26u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      LifeDownSet2(a1, 0x64, 0, 1u);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_111;
    case 0xBu:
LABEL_111:
      if ( a1->Timer_40C <= 0.0 )
      {
        v25 = MotionMove(a1, 0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v25 = EmCatchMotionMove(a1, 0.30000001, 0.2);
      }
      if ( !v25 )
        goto LABEL_123;
LABEL_21:
      ++a1->r_no_2_FE;
      em39HandSet(a1, 1);
      return;
    case 0xCu:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x77)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x78)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_117;
    case 0xDu:
LABEL_117:
      if ( a1->Timer_40C > 0.0 )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
        a1->ang_A0.y = a1a;
        a1->ang_A0.y = LIMIT_ANGLE(a1a);
      }
      if ( MotionMove(a1, 0) && !em39JumpUpCk3(a1) && !em39AtkRtnCk(a1) )
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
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
void __cdecl em39_R1_Atk_MG(cEm39 *a1)
{
  float x; // edx
  float z; // ecx
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  cEmWep *pMachineGun_98C; // eax
  _DWORD *v6; // eax
  cPlayer *v7; // eax
  double v8; // st7
  cModelInfo *v9; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v12; // edi
  cModelInfo *pHandL_A70; // eax
  float v14; // [esp+18h] [ebp-5Ch]
  float rad; // [esp+18h] [ebp-5Ch]
  float v16; // [esp+18h] [ebp-5Ch]
  float v17; // [esp+18h] [ebp-5Ch]
  float v18; // [esp+18h] [ebp-5Ch]
  float v19; // [esp+18h] [ebp-5Ch]
  float v20; // [esp+18h] [ebp-5Ch]
  float v21; // [esp+18h] [ebp-5Ch]
  float v22; // [esp+18h] [ebp-5Ch]
  float v23; // [esp+18h] [ebp-5Ch]
  float v24; // [esp+18h] [ebp-5Ch]
  float v25; // [esp+18h] [ebp-5Ch]
  float v26; // [esp+18h] [ebp-5Ch]
  float v27; // [esp+18h] [ebp-5Ch]
  float v28; // [esp+18h] [ebp-5Ch]
  float v29; // [esp+18h] [ebp-5Ch]
  float v30; // [esp+18h] [ebp-5Ch]
  float v31; // [esp+18h] [ebp-5Ch]
  float v32; // [esp+18h] [ebp-5Ch]
  float v33; // [esp+18h] [ebp-5Ch]
  float v34; // [esp+18h] [ebp-5Ch]
  float v35; // [esp+18h] [ebp-5Ch]
  float v36; // [esp+18h] [ebp-5Ch]
  Vec a; // [esp+1Ch] [ebp-58h] BYREF
  Vec b; // [esp+28h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  v14 = GetXZAngle(&a1->pos_94, &pPL->pos_94) + 0.08726646502812704;
  rad = LIMIT_ANGLE(v14);
  PSMTXRotRad(m, 0x79, rad);
  TransMatrix(m, &pPL->pos_94);
  a_b.x = 0.0;
  a_b.y = 1500.0;
  a_b.z = 0.0;
  PSMTXMultVec(m, &a_b, &a);
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  b.y = a1->pos_94.y;
  r_no_2_FE = a1->r_no_2_FE;
  b.x = x;
  b.y = b.y + 1600.0;
  b.z = z;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x92)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x93)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      FixedFrame::operator=(
        &a1->Timer_40C,
        (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x92)) & 0x3FFF) - 0x14);
      em39WepSet(a1, 3);
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      a1->LongAtk_wait_A8C = 300.0;
      a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 300.0;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v16 = GetXZAngle(&a1->pos_94, &a) - 0.2617993950843811;
      v17 = LIMIT_ANGLE(v16);
      v18 = Muku2(a1->ang_A0.y, v17, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v18;
      a1->ang_A0.y = LIMIT_ANGLE(v18);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      goto LABEL_52;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      v19 = a_b.z * a_b.z + a_b.x * a_b.x;
      v20 = SQRTF(v19);
      v21 = atan2f(v20, a_b.y);
      v22 = -v21 * 325.9493143818356;
      if ( v22 > 255.0 )
        v22 = 255.0;
      if ( v22 < -255.0 )
        v22 = -255.0;
      a1->Blend_AD8 = v22;
      a1->Hokan_ADC = 10.0;
      a1->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Frame_AE0 = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->TmpU32_418 = 0x32;
      a1->Timer3_414 = 5.0;
      a1->Timer3_414 = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      v23 = GetXZAngle(&a1->pos_94, &a) - 0.2617993950843811;
      v24 = LIMIT_ANGLE(v23);
      v25 = Muku2(a1->ang_A0.y, v24, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v25;
      a1->ang_A0.y = LIMIT_ANGLE(v25);
      PSVECSubtract(&a, &b, &a_b);
      v26 = a_b.z * a_b.z + a_b.x * a_b.x;
      v27 = SQRTF(v26);
      v28 = atan2f(v27, a_b.y);
      v29 = -v28 * 325.9493143818356;
      if ( v29 > 255.0 )
        v29 = 255.0;
      if ( v29 < -255.0 )
        v29 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v29 * 0.1000000014901161;
      pFile_380 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7C]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7D]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(a1, 0);
      if ( a1->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(a1, 0x33u);
        else
          em39SetVoice(a1, 0x32u);
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Timer3_414 = a1->Timer3_414 - pG->deltaTime_70;
      }
      goto LABEL_52;
    case 4:
      a1->Timer2_410 = 3.0;
      a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      a1->Hokan_ADC = 0.0;
      a1->Frame_AE0 = 0.0;
      pMachineGun_98C = a1->pMachineGun_98C;
      if ( pMachineGun_98C )
        MotionSetCore(
          pMachineGun_98C,
          &pMachineGun_98C->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 5:
LABEL_23:
      v30 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.012271847) + a1->ang_A0.y;
      a1->ang_A0.y = v30;
      a1->ang_A0.y = LIMIT_ANGLE(v30);
      PSVECSubtract(&a, &b, &a_b);
      v31 = a_b.z * a_b.z + a_b.x * a_b.x;
      v32 = SQRTF(v31);
      v33 = atan2f(v32, a_b.y);
      v34 = -v33 * 325.9493143818356;
      if ( v34 > 255.0 )
        v34 = 255.0;
      if ( v34 < -255.0 )
        v34 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v34 * 0.1000000014901161;
      v6 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)v6 + v6[0x7F]),
        (unsigned __int16 *)((char *)v6 + v6[0x80]),
        (unsigned __int16 *)((char *)v6 + v6[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(a1, 0) )
      {
        if ( !a1->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( pG->playerHpCur_4FB4 > 0 )
        {
LABEL_48:
          if ( a1->r_no_3_FF )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1001E01;
          }
          else if ( !em39JumpUpCk3(a1) )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x2000E01;
          }
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
        }
      }
      else
      {
        if ( !a1->TmpU32_418 )
          goto LABEL_38;
        if ( FixedFrame::operator==(&a1->Timer2_410, 3) )
        {
          cModel::partsWorldCalc(a1);
          em39GunHitCk(a1);
          em39SetCartridge(a1);
        }
        if ( FixedFrame::operator bool(&a1->Timer2_410)
          && (a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&a1->Timer2_410, 0)) )
        {
          --a1->TmpU32_418;
          a1->r_no_2_FE = 4;
        }
        else
        {
LABEL_38:
          v7 = pPL;
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && a1->TmpU32_418 > 5 )
          {
            a1->TmpU32_418 = 5;
            v7 = pPL;
          }
          v35 = Muku(&a1->pos_94, &v7->pos_94, a1->ang_A0.y, 3.1415927);
          v8 = v35;
          if ( v35 < 0.0 )
          {
            v36 = -v8;
            v8 = v36;
          }
          if ( v8 > 1.570796370506287 )
            a1->TmpU32_418 = 0;
        }
      }
LABEL_52:
      if ( a1->Hand_type_A78 != 2 )
      {
        a1->Hand_type_A78 = 2;
        v9 = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
               (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
        if ( v9 )
        {
          pHandR_A6C = a1->pHandR_A6C;
          if ( pHandR_A6C )
            cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v9);
          else
            cModel::addModel(a1, v9);
          a1->pHandR_A6C = v9;
          v9->be_flag_4 |= 8u;
        }
        type_101 = a1->type_101;
        if ( type_101 != 2 && type_101 != 3 )
        {
          v12 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
                  (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
          if ( v12 )
          {
            pHandL_A70 = a1->pHandL_A70;
            if ( pHandL_A70 )
              cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v12);
            else
              cModel::addModel(a1, v12);
            a1->pHandL_A70 = v12;
            v12->be_flag_4 |= 8u;
          }
        }
      }
      return;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8F)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_47;
    case 7:
LABEL_47:
      a1->Be_flg_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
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
void __cdecl em39_R1_Reload(cEm39 *a1)
{
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cEmWep *v5; // ecx
  cModelInfo *v6; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v9; // edi
  cModelInfo *pHandL_A70; // eax

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_30;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x90)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x91)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 3;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    v5 = a1->pMachineGun_98C;
    if ( v5 )
      cEmWep::setTransMode(v5, 1u);
    if ( a1->pMachineGun_98C )
      MotionSetCore(
        a1->pMachineGun_98C,
        &a1->pMachineGun_98C->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x30)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      if ( a1->r_no_3_FF && Rnd() % 0xA > 3 )
      {
        if ( Rnd() % 0xA < 5 || a1->l_pl_378 <= 25000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1002301;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1001D01;
      }
      else if ( !em39JumpUpCk3(a1) )
      {
        if ( a1->Go_rot_860 <= 2.35619455575943 )
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
LABEL_30:
  if ( a1->Hand_type_A78 != 2 )
  {
    a1->Hand_type_A78 = 2;
    v6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v6 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v6);
      else
        cModel::addModel(a1, v6);
      a1->pHandR_A6C = v6;
      v6->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v9 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
             (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v9 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v9);
        else
          cModel::addModel(a1, v9);
        a1->pHandL_A70 = v9;
        v9->be_flag_4 |= 8u;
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
void __cdecl em39_R1_AppearMG(cEm39 *a1)
{
  float x; // eax
  float z; // edx
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  cEmWep *pMachineGun_98C; // eax
  _DWORD *v6; // eax
  uint32_t TmpU32_418; // ebx
  uint8_t v8; // al
  cModelInfo *v9; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v12; // edi
  cModelInfo *pHandL_A70; // eax
  float v14; // [esp+18h] [ebp-5Ch]
  float v15; // [esp+18h] [ebp-5Ch]
  float v16; // [esp+18h] [ebp-5Ch]
  float v17; // [esp+18h] [ebp-5Ch]
  float v18; // [esp+18h] [ebp-5Ch]
  float v19; // [esp+18h] [ebp-5Ch]
  float v20; // [esp+18h] [ebp-5Ch]
  float v21; // [esp+18h] [ebp-5Ch]
  float v22; // [esp+18h] [ebp-5Ch]
  float v23; // [esp+18h] [ebp-5Ch]
  float v24; // [esp+18h] [ebp-5Ch]
  float v25; // [esp+18h] [ebp-5Ch]
  float v26; // [esp+18h] [ebp-5Ch]
  float v27; // [esp+18h] [ebp-5Ch]
  float v28; // [esp+18h] [ebp-5Ch]
  float v29; // [esp+18h] [ebp-5Ch]
  float v30; // [esp+18h] [ebp-5Ch]
  float v31; // [esp+18h] [ebp-5Ch]
  float v32; // [esp+18h] [ebp-5Ch]
  Vec b; // [esp+1Ch] [ebp-58h] BYREF
  Vec a; // [esp+28h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  GetPlPos(&a, 10.0, 0);
  a.y = a.y + 1300.0;
  PSVECSubtract(&a, &a1->pos_94, &a_b);
  PSMTXRotRad(m, 0x79, 0.018325957);
  TransMatrix(m, &a1->pos_94);
  PSMTXMultVec(m, &a_b, &a);
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  b.y = a1->pos_94.y;
  b.x = x;
  r_no_2_FE = a1->r_no_2_FE;
  b.y = b.y + 1400.0;
  b.z = z;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8C)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->atari_2B4.m_flag_1A |= 0x300u;
      a1->be_flag_4 |= 2u;
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39WepSet(a1, 3);
      a1->Act_ck_CC3 = 0;
      a1->Total_damage_AA0 = 0xC8;
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      v14 = GetXZAngle(&a1->pos_94, &a) - 0.2617993950843811;
      v15 = LIMIT_ANGLE(v14);
      v16 = Muku2(a1->ang_A0.y, v15, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v16;
      a1->ang_A0.y = LIMIT_ANGLE(v16);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      v17 = a_b.z * a_b.z + a_b.x * a_b.x;
      v18 = SQRTF(v17);
      v19 = atan2f(v18, a_b.y);
      v20 = -v19 * 325.9493143818356;
      if ( v20 > 255.0 )
        v20 = 255.0;
      if ( v20 < -255.0 )
        v20 = -255.0;
      a1->Blend_AD8 = v20;
      a1->Hokan_ADC = 10.0;
      a1->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Frame_AE0 = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->TmpU32_418 = 0x32;
      a1->Timer3_414 = 30.0;
      a1->Timer3_414 = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      v21 = GetXZAngle(&a1->pos_94, &a) - 0.2617993950843811;
      v22 = LIMIT_ANGLE(v21);
      v23 = Muku2(a1->ang_A0.y, v22, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = v23;
      a1->ang_A0.y = LIMIT_ANGLE(v23);
      PSVECSubtract(&a, &b, &a_b);
      v24 = a_b.z * a_b.z + a_b.x * a_b.x;
      v25 = SQRTF(v24);
      v26 = atan2f(v25, a_b.y);
      v27 = -v26 * 325.9493143818356;
      if ( v27 > 255.0 )
        v27 = 255.0;
      if ( v27 < -255.0 )
        v27 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v27 * 0.1000000014901161;
      pFile_380 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7C]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7D]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(a1, 0);
      if ( a1->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(a1, 0x33u);
        else
          em39SetVoice(a1, 0x32u);
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Timer3_414 = a1->Timer3_414 - pG->deltaTime_70;
      }
      break;
    case 4:
      a1->Timer2_410 = 3.0;
      a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      a1->Hokan_ADC = 0.0;
      a1->Frame_AE0 = 0.0;
      pMachineGun_98C = a1->pMachineGun_98C;
      if ( pMachineGun_98C )
        MotionSetCore(
          pMachineGun_98C,
          &pMachineGun_98C->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 5:
LABEL_23:
      v28 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.0061359233) + a1->ang_A0.y;
      a1->ang_A0.y = v28;
      a1->ang_A0.y = LIMIT_ANGLE(v28);
      PSVECSubtract(&a, &b, &a_b);
      v29 = a_b.z * a_b.z + a_b.x * a_b.x;
      v30 = SQRTF(v29);
      v31 = atan2f(v30, a_b.y);
      v32 = -v31 * 325.9493143818356;
      if ( v32 > 255.0 )
        v32 = 255.0;
      if ( v32 < -255.0 )
        v32 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v32 * 0.1000000014901161;
      v6 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)v6 + v6[0x7F]),
        (unsigned __int16 *)((char *)v6 + v6[0x80]),
        (unsigned __int16 *)((char *)v6 + v6[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(a1, 0) )
      {
        if ( !a1->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        ++a1->r_no_2_FE;
      }
      else
      {
        TmpU32_418 = a1->TmpU32_418;
        if ( !TmpU32_418 )
          goto LABEL_39;
        if ( FixedFrame::operator==(&a1->Timer2_410, 3) )
        {
          a1->TmpU32_418 = TmpU32_418 - 1;
          cModel::partsWorldCalc(a1);
          em39GunHitCk(a1);
          em39SetCartridge(a1);
        }
        if ( FixedFrame::operator bool(&a1->Timer2_410)
          && (a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&a1->Timer2_410, 0)) )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
LABEL_39:
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && a1->TmpU32_418 > 5 )
            a1->TmpU32_418 = 5;
          if ( em39ExitCk(a1) && a1->TmpU32_418 > 5 )
            a1->TmpU32_418 = 5;
        }
      }
      break;
    case 6:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8E)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x8F)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( a1->Atk_ck_CC2 )
        em39SetSpeech(a1, 0x20u, 0x5A);
      ++a1->r_no_2_FE;
      goto LABEL_47;
    case 7:
LABEL_47:
      a1->Be_flg_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        v8 = Rnd();
        FixedFrame::operator=(&a1->Atk_wait_A88, v8 % 0x2D + 0x5A);
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
      }
      break;
    default:
      break;
  }
  if ( a1->Hand_type_A78 != 2 )
  {
    a1->Hand_type_A78 = 2;
    v9 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v9 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v9);
      else
        cModel::addModel(a1, v9);
      a1->pHandR_A6C = v9;
      v9->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v12 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v12 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v12);
        else
          cModel::addModel(a1, v12);
        a1->pHandL_A70 = v12;
        v12->be_flag_4 |= 8u;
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
void __cdecl em39_R1_AppearMG2(cEm39 *a1)
{
  float x; // eax
  float z; // edx
  int r_no_2_FE; // eax
  double v4; // st7
  _DWORD *pFile_380; // eax
  float *p_Timer_40C; // edi
  _DWORD *v7; // eax
  cEmWep *pMachineGun_98C; // eax
  _DWORD *v9; // eax
  uint32_t TmpU32_418; // ebx
  _DWORD *v11; // eax
  int v12; // ecx
  int v13; // edx
  uint8_t v14; // al
  cModelInfo *v15; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v18; // edi
  cModelInfo *pHandL_A70; // eax
  float a3; // [esp+0h] [ebp-74h]
  float v21; // [esp+14h] [ebp-60h]
  float v22; // [esp+14h] [ebp-60h]
  float v23; // [esp+14h] [ebp-60h]
  float v24; // [esp+14h] [ebp-60h]
  float v25; // [esp+14h] [ebp-60h]
  float v26; // [esp+14h] [ebp-60h]
  float v27; // [esp+14h] [ebp-60h]
  float v28; // [esp+14h] [ebp-60h]
  float v29; // [esp+14h] [ebp-60h]
  float v30; // [esp+18h] [ebp-5Ch]
  float v31; // [esp+18h] [ebp-5Ch]
  float v32; // [esp+18h] [ebp-5Ch]
  float v33; // [esp+18h] [ebp-5Ch]
  float v34; // [esp+18h] [ebp-5Ch]
  float v35; // [esp+18h] [ebp-5Ch]
  float v36; // [esp+18h] [ebp-5Ch]
  Vec b; // [esp+1Ch] [ebp-58h] BYREF
  Vec a; // [esp+28h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF1F | 0xC0;
  GetPlPos(&a, 10.0, 0);
  a.y = a.y + 1500.0;
  PSVECSubtract(&a, &a1->pos_94, &a_b);
  PSMTXRotRad(m, 0x79, 0.018325957);
  TransMatrix(m, &a1->pos_94);
  PSMTXMultVec(m, &a_b, &a);
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  b.y = a1->pos_94.y;
  b.x = x;
  r_no_2_FE = a1->r_no_2_FE;
  b.y = b.y + 1600.0;
  b.z = z;
  switch ( r_no_2_FE )
  {
    case 0:
      v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
      a3 = 0.0;
      pFile_380 = a1->pFile_380;
      if ( v4 >= 0.0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x88]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x89]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
        p_Timer_40C = &a1->Timer_40C;
        FixedFrame::operator=(
          &a1->Timer_40C,
          (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x88)) & 0x3FFF) - 0x14);
        a1->r_no_3_FF = 0;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x83]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x84]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
        p_Timer_40C = &a1->Timer_40C;
        FixedFrame::operator=(
          &a1->Timer_40C,
          (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x83)) & 0x3FFF) - 0x14);
        a1->r_no_3_FF = 1;
      }
      a1->atari_2B4.m_flag_1A |= 0x300u;
      a1->be_flag_4 |= 2u;
      *p_Timer_40C = 10.0;
      *p_Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em39WepSet(a1, 3);
      a1->Act_ck_CC3 = 0;
      a1->Total_damage_AA0 = 0xC8;
      a1->TmpF_420 = a1->ang_A0.y + 3.141592741012573;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      v30 = Muku(&a1->pos_94, &a, a1->TmpF_420, 0.098174773);
      v21 = v30 + a1->TmpF_420;
      a1->TmpF_420 = v21;
      a1->TmpF_420 = LIMIT_ANGLE(v21);
      v22 = a1->ang_A0.y + v30;
      a1->ang_A0.y = v22;
      a1->ang_A0.y = LIMIT_ANGLE(v22);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      v23 = a_b.z * a_b.z + a_b.x * a_b.x;
      v31 = SQRTF(v23);
      v24 = atan2f(v31, a_b.y);
      v32 = -v24 * 325.9493143818356;
      if ( v32 > 255.0 )
        v32 = 255.0;
      if ( v32 < -255.0 )
        v32 = -255.0;
      a1->Blend_AD8 = v32;
      a1->Hokan_ADC = 10.0;
      a1->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Frame_AE0 = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x7C)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      a1->TmpU32_418 = 0x32;
      a1->Timer3_414 = 5.0;
      a1->Timer3_414 = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      v25 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
      a1->ang_A0.y = v25;
      a1->ang_A0.y = LIMIT_ANGLE(v25);
      PSVECSubtract(&a, &b, &a_b);
      v26 = a_b.z * a_b.z + a_b.x * a_b.x;
      v33 = SQRTF(v26);
      v27 = atan2f(v33, a_b.y);
      v34 = -v27 * 325.9493143818356;
      if ( v34 > 255.0 )
        v34 = 255.0;
      if ( v34 < -255.0 )
        v34 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v34 * 0.1000000014901161;
      v7 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)v7 + v7[0x7C]),
        (unsigned __int16 *)((char *)v7 + v7[0x7D]),
        (unsigned __int16 *)((char *)v7 + v7[0x7E]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(a1, 0);
      if ( a1->Timer3_414 <= 0.0 )
      {
        if ( Rnd() % 0xA < 5 )
          em39SetVoice(a1, 0x33u);
        else
          em39SetVoice(a1, 0x32u);
        ++a1->r_no_2_FE;
      }
      else
      {
        a1->Timer3_414 = a1->Timer3_414 - pG->deltaTime_70;
      }
      break;
    case 4:
      a1->Timer2_410 = 3.0;
      a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 3.0;
      a1->Hokan_ADC = 0.0;
      a1->Frame_AE0 = 0.0;
      pMachineGun_98C = a1->pMachineGun_98C;
      if ( pMachineGun_98C )
        MotionSetCore(
          pMachineGun_98C,
          &pMachineGun_98C->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x2F)),
          0,
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 5:
LABEL_26:
      PSVECSubtract(&a, &b, &a_b);
      v28 = a_b.z * a_b.z + a_b.x * a_b.x;
      v35 = SQRTF(v28);
      v29 = atan2f(v35, a_b.y);
      v36 = -v29 * 325.9493143818356;
      if ( v36 > 255.0 )
        v36 = 255.0;
      if ( v36 < -255.0 )
        v36 = -255.0;
      a1->Blend_AD8 = a1->Blend_AD8 * 0.8999999761581421 + v36 * 0.1000000014901161;
      v9 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)v9 + v9[0x7F]),
        (unsigned __int16 *)((char *)v9 + v9[0x80]),
        (unsigned __int16 *)((char *)v9 + v9[0x81]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      if ( MotionMove(a1, 0) )
      {
        if ( !a1->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( a1->l_pl_378 < 9000000.0 || Rnd() % 0xA >= 7 )
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        else
          ++a1->r_no_2_FE;
      }
      else
      {
        TmpU32_418 = a1->TmpU32_418;
        if ( !TmpU32_418 )
          goto LABEL_45;
        if ( FixedFrame::operator==(&a1->Timer2_410, 3) )
        {
          a1->TmpU32_418 = TmpU32_418 - 1;
          cModel::partsWorldCalc(a1);
          em39GunHitCk(a1);
          em39SetCartridge(a1);
        }
        if ( FixedFrame::operator bool(&a1->Timer2_410)
          && (a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70, FixedFrame::operator==(&a1->Timer2_410, 0)) )
        {
          a1->r_no_2_FE = 4;
        }
        else
        {
LABEL_45:
          if ( (pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5) && a1->TmpU32_418 > 5 )
            a1->TmpU32_418 = 5;
        }
      }
      break;
    case 6:
      v11 = a1->pFile_380;
      if ( a1->r_no_3_FF )
      {
        v12 = v11[0x86];
        v13 = v11[0x85];
      }
      else
      {
        v12 = v11[0x8B];
        v13 = v11[0x8A];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v11 + v13),
        (uint16_t *)((char *)v11 + v12),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_51;
    case 7:
LABEL_51:
      a1->Be_flg_408 &= ~0x40u;
      if ( MotionMove(a1, 0) )
      {
        v14 = Rnd();
        FixedFrame::operator=(&a1->Atk_wait_A88, v14 % 0x1E + 0x3C);
        *(_DWORD *)&a1->r_no_0_FC = 0x701;
      }
      break;
    default:
      break;
  }
  if ( a1->Hand_type_A78 != 2 )
  {
    a1->Hand_type_A78 = 2;
    v15 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v15 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v15);
      else
        cModel::addModel(a1, v15);
      a1->pHandR_A6C = v15;
      v15->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v18 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v18 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v18);
        else
          cModel::addModel(a1, v18);
        a1->pHandL_A70 = v18;
        v18->be_flag_4 |= 8u;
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
void __cdecl em39_R1_AppearGR(cEm39 *a1)
{
  double v1; // st7
  double No_fire_timer_CB0; // st7
  int v3; // et2
  int v4; // edx
  cEmWep *pBomb_998; // ecx
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  double v10; // st7
  double v11; // st6
  _DWORD *pFile_380; // eax
  cEmWep *v13; // ecx
  cEmWep *v14; // ecx
  cEmWep *v15; // ecx
  cModelInfo *v16; // eax
  int v17; // et2
  cModelInfo *v18; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v21; // edi
  cModelInfo *pHandL_A70; // eax
  float v23; // [esp+14h] [ebp-68h]
  float v24; // [esp+14h] [ebp-68h]
  float v25; // [esp+14h] [ebp-68h]
  float v26; // [esp+14h] [ebp-68h]
  Vec a_b; // [esp+18h] [ebp-64h] BYREF
  Vec pPos; // [esp+24h] [ebp-58h] BYREF
  Vec src; // [esp+30h] [ebp-4Ch] BYREF
  Vec a; // [esp+3Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+48h] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF8F | 0x50;
  if ( a1->Act_ck_CC3 )
  {
    a = pPL->pos_94;
    a.y = a.y + 1300.0;
  }
  else
  {
    GetPlPos(&a, 10.0, 0);
    a.y = a.y + 1300.0;
    PSVECSubtract(&a, &a1->pos_94, &a_b);
    PSMTXRotRad(m, 0x79, 0.0087266462);
    TransMatrix(m, &a1->pos_94);
    PSMTXMultVec(m, &a_b, &a);
  }
  v1 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_47;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x94)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x95)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->be_flag_4 |= 2u;
    No_fire_timer_CB0 = a1->No_fire_timer_CB0;
    a1->Act_ck_CC3 = 0;
    a1->Total_damage_AA0 = 0xC8;
    if ( No_fire_timer_CB0 <= 450.0 )
    {
      v1 = 0.0;
    }
    else
    {
      v3 = Rnd() % 3;
      v4 = v3 - 1;
      if ( v3 == 1 )
      {
        em39SetVoice(a1, 0x27u);
      }
      else if ( v4 == 1 )
      {
        em39SetVoice(a1, 0x28u);
      }
      else
      {
        em39SetVoice(a1, 0x26u);
      }
      v1 = 0.0;
      a1->No_fire_timer_CB0 = 0.0;
    }
    a1->Timer_40C = 30.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++a1->r_no_2_FE;
  }
  if ( v1 < a1->Timer_40C )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    v23 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = v23;
    a1->ang_A0.y = LIMIT_ANGLE(v23);
    v1 = 0.0;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( !a1->pBomb_998 )
    {
      pPos.x = v1;
      pPos.y = v1;
      pPos.z = v1;
      src.x = v1;
      src.y = v1;
      src.z = v1;
      a1->pBomb_998 = SetWeapon(
                        (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
                        (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
                        &pPos,
                        &src,
                        0);
    }
    pBomb_998 = a1->pBomb_998;
    if ( pBomb_998 )
      cEmWep::setParent(pBomb_998, a1, 0xAu, 0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 2;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->pBomb_998 )
  {
    v10 = a1->pos_94.z - pPL->pos_94.z;
    v11 = a1->pos_94.x - pPL->pos_94.x;
    v24 = v10 * v10 + v11 * v11;
    v25 = SQRTF(v24) - 2000.0;
    if ( v25 < 5000.0 )
      v25 = 5000.0;
    src.x = 0.0;
    src.y = 250.0;
    src.z = v25 * 0.02222222276031971;
    PSMTXMultVecSR(a1->mat_C, &src, &src);
    pFile_380 = a1->pFile_380;
    cEmWep::setGrenadeThrow(
      a1->pBomb_998,
      &src,
      0x3Cu,
      (uint32_t)pFile_380 + pFile_380[0x10C],
      (uint32_t)pFile_380 + pFile_380[0x10D],
      (uint32_t)pFile_380 + pFile_380[0x10E],
      (uint32_t)pFile_380 + pFile_380[0x112]);
    a1->pBomb_998 = 0;
    v13 = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 0;
    if ( v13 )
      cEmWep::setTransMode(v13, 0);
    v14 = a1->pKnife_988;
    if ( v14 )
      cEmWep::setTransMode(v14, 0);
    v15 = a1->pBow_990;
    if ( v15 )
      cEmWep::setTransMode(v15, 0);
    v16 = a1->pModKnife_A74;
    if ( v16 )
      v16->be_flag_4 |= 8u;
  }
  if ( MotionMove(a1, 0) )
  {
    v17 = Rnd() % 0x2D;
    v26 = (float)(v17 + 0x5A);
    a1->Atk_wait_A88 = v26;
    if ( v17 + 0x5A > 1 )
      a1->Atk_wait_A88 = v26 + 1.0 - pG->deltaTime_70;
    *(_DWORD *)&a1->r_no_0_FC = 0x501;
  }
LABEL_47:
  if ( a1->Hand_type_A78 )
  {
    a1->Hand_type_A78 = 0;
    v18 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v18 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v18);
      else
        cModel::addModel(a1, v18);
      a1->pHandR_A6C = v18;
      v18->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v21 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v21 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v21);
        else
          cModel::addModel(a1, v21);
        a1->pHandL_A70 = v21;
        v21->be_flag_4 |= 8u;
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
void __cdecl em39_R1_AppearGR2(cEm39 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  int v3; // ecx
  int v4; // edx
  cEmWep *v5; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  double v10; // st7
  _DWORD *v11; // eax
  cEmWep *v12; // ecx
  cEmWep *v13; // ecx
  cEmWep *v14; // ecx
  cModelInfo *v15; // eax
  int v16; // et2
  cModelInfo *v17; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v20; // edi
  cModelInfo *pHandL_A70; // eax
  float v22; // [esp+14h] [ebp-5Ch]
  float v23; // [esp+14h] [ebp-5Ch]
  float v24; // [esp+14h] [ebp-5Ch]
  float rad; // [esp+14h] [ebp-5Ch]
  float v26; // [esp+14h] [ebp-5Ch]
  Vec pPos; // [esp+18h] [ebp-58h] BYREF
  Vec pAng; // [esp+24h] [ebp-4Ch] BYREF
  Vec src; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  cModel::getPartsPtr(pPL, 4);
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_34;
  }
  else
  {
    v1 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    pFile_380 = a1->pFile_380;
    if ( v1 >= 0.0 )
    {
      v3 = pFile_380[0x9A];
      v4 = pFile_380[0x99];
    }
    else
    {
      v3 = pFile_380[0x98];
      v4 = pFile_380[0x97];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      (uint16_t *)((char *)pFile_380 + v3),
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
    v5 = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
           &pPos,
           &pAng,
           0);
    a1->pBomb_998 = v5;
    if ( v5 )
      cEmWep::setParent(v5, a1, 0xAu, 0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 2;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->be_flag_4 |= 2u;
    a1->Act_ck_CC3 = 0;
    a1->Total_damage_AA0 = 0xC8;
    a1->TmpF_420 = a1->ang_A0.y + 3.141592741012573;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->pBomb_998 )
  {
    v10 = a1->pos_94.z - pPL->pos_94.z;
    v22 = v10 * v10 + (a1->pos_94.x - pPL->pos_94.x) * (a1->pos_94.x - pPL->pos_94.x);
    v23 = SQRTF(v22) - 1000.0;
    v24 = v23 * 0.02500000037252903;
    if ( v24 < 200.0 )
      v24 = 200.0;
    src.x = 0.0;
    src.y = 180.0;
    src.z = v24;
    rad = GetXZAngle(&a1->pos_94, &pPL->pos_94);
    PSMTXRotRad(m, 0x79, rad);
    PSMTXMultVecSR(m, &src, &src);
    v11 = a1->pFile_380;
    cEmWep::setGrenadeThrow(
      a1->pBomb_998,
      &src,
      0x3Cu,
      (uint32_t)v11 + v11[0x10C],
      (uint32_t)v11 + v11[0x10D],
      (uint32_t)v11 + v11[0x10E],
      (uint32_t)v11 + v11[0x112]);
    a1->pBomb_998 = 0;
    v12 = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 0;
    if ( v12 )
      cEmWep::setTransMode(v12, 0);
    v13 = a1->pKnife_988;
    if ( v13 )
      cEmWep::setTransMode(v13, 0);
    v14 = a1->pBow_990;
    if ( v14 )
      cEmWep::setTransMode(v14, 0);
    v15 = a1->pModKnife_A74;
    if ( v15 )
      v15->be_flag_4 |= 8u;
  }
  if ( MotionMove(a1, 0) )
  {
    v16 = Rnd() % 0x1E;
    v26 = (float)(v16 + 0x3C);
    a1->Atk_wait_A88 = v26;
    if ( v16 + 0x3C > 1 )
      a1->Atk_wait_A88 = v26 + 1.0 - pG->deltaTime_70;
    *(_DWORD *)&a1->r_no_0_FC = 0x701;
  }
LABEL_34:
  if ( a1->Hand_type_A78 )
  {
    a1->Hand_type_A78 = 0;
    v17 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v17 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v17);
      else
        cModel::addModel(a1, v17);
      a1->pHandR_A6C = v17;
      v17->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v20 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v20 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v20);
        else
          cModel::addModel(a1, v20);
        a1->pHandL_A70 = v20;
        v20->be_flag_4 |= 8u;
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
void __cdecl em39_R1_ThrowGR(cEm39 *a1)
{
  uint32_t Be_flg_408; // eax
  double v2; // st7
  GLOBAL_WK *v3; // eax
  double v4; // st7
  cEmWep *pBomb_998; // ecx
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  float z; // eax
  float x; // ecx
  float y; // edx
  double v13; // st7
  double v14; // st6
  double v15; // st7
  _DWORD *pFile_380; // eax
  cEmWep *v17; // ecx
  cEmWep *v18; // ecx
  cEmWep *v19; // ecx
  cModelInfo *v20; // eax
  uint8_t r_no_3_FF; // al
  uint8_t v22; // al
  cModelInfo *v23; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v26; // edi
  cModelInfo *pHandL_A70; // eax
  float a3; // [esp+0h] [ebp-88h]
  float v29; // [esp+4h] [ebp-84h]
  float rada; // [esp+4h] [ebp-84h]
  float v31; // [esp+14h] [ebp-74h]
  float v32; // [esp+14h] [ebp-74h]
  float v33; // [esp+14h] [ebp-74h]
  float v34; // [esp+14h] [ebp-74h]
  float v35; // [esp+14h] [ebp-74h]
  float v36; // [esp+14h] [ebp-74h]
  float v37; // [esp+14h] [ebp-74h]
  float rad; // [esp+14h] [ebp-74h]
  Vec v39; // [esp+18h] [ebp-70h] BYREF
  Vec a2; // [esp+24h] [ebp-64h] BYREF
  Vec v1; // [esp+30h] [ebp-58h] BYREF
  Vec src; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec pPos; // [esp+48h] [ebp-40h] BYREF
  float m[3][4]; // [esp+54h] [ebp-34h] BYREF

  a2.x = 28961.0;
  Be_flg_408 = a1->Be_flg_408;
  a2.y = 5250.0;
  a2.z = -2620.0;
  v39.x = 31552.0;
  a1->Be_flg_408 = Be_flg_408 & 0xFFFFFF5F | 0x80;
  v39.y = 5250.0;
  v39.z = -6063.0;
  v1.x = 31546.0;
  v1.y = 5250.0;
  v1.z = -11491.0;
  cModel::getPartsPtr(pPL, 4);
  v2 = 0.0;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_63;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    a1->LongAtk_wait_A8C = 600.0;
    v3 = pG;
    a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 600.0;
    a1->Timer_40C = 15.0;
    a1->Timer_40C = 1.0 - v3->deltaTime_70 + 15.0;
    a1->TmpU32_418 = 0;
    if ( pPL->pos_94.x < 30580.0 && a1->r_no_3_FF )
    {
      a1->TmpU32_418 = 2;
      if ( a1->pos_94.z > -5360.0 )
        a1->TmpU32_418 = 1;
      if ( a1->pos_94.z < -8792.0 )
        a1->TmpU32_418 = 3;
    }
    ++a1->r_no_2_FE;
    v2 = 0.0;
  }
  if ( v2 < a1->Timer_40C )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    if ( a1->TmpU32_418 != 1 )
    {
      v29 = 0.19634955;
      a3 = a1->ang_A0.y;
      if ( a1->TmpU32_418 == 2 )
      {
        v34 = Muku(&a1->pos_94, &v39, a3, v29) + a1->ang_A0.y;
        v4 = v34;
        goto LABEL_17;
      }
      if ( a1->TmpU32_418 == 3 )
      {
        v33 = Muku(&a1->pos_94, &v1, a3, v29) + a1->ang_A0.y;
        v4 = v33;
        goto LABEL_17;
      }
      v31 = Muku(&a1->pos_94, &pPL->pos_94, a3, v29) + a1->ang_A0.y;
      a1->ang_A0.y = v31;
      a1->ang_A0.y = LIMIT_ANGLE(v31);
    }
    v32 = Muku(&a1->pos_94, &a2, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    v4 = v32;
LABEL_17:
    a1->ang_A0.y = v4;
    rada = v4;
    a1->ang_A0.y = LIMIT_ANGLE(rada);
    v2 = 0.0;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( !a1->pBomb_998 )
    {
      pPos.x = v2;
      pPos.y = v2;
      pPos.z = v2;
      src.x = v2;
      src.y = v2;
      src.z = v2;
      a1->pBomb_998 = SetWeapon(
                        (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
                        (uint32_t)pG->pOption_50 + pG->pOption_50[0x6B],
                        &pPos,
                        &src,
                        0);
    }
    pBomb_998 = a1->pBomb_998;
    if ( pBomb_998 )
      cEmWep::setParent(pBomb_998, a1, 0xAu, 0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 2;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 || !a1->pBomb_998 )
    goto LABEL_55;
  switch ( a1->TmpU32_418 )
  {
    case 1u:
      x = a2.x;
      y = a2.y;
      z = a2.z;
      goto LABEL_42;
    case 2u:
      x = v39.x;
      y = v39.y;
      z = v39.z;
      goto LABEL_42;
    case 3u:
      x = v1.x;
      y = v1.y;
      z = v1.z;
LABEL_42:
      pPos.x = x;
      pPos.y = y;
      goto LABEL_43;
  }
  pPos.x = pPL->pos_94.x;
  pPos.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
LABEL_43:
  v13 = a1->pos_94.z;
  pPos.z = z;
  v14 = a1->pos_94.x - pPos.x;
  v35 = (v13 - z) * (v13 - z) + v14 * v14;
  v36 = SQRTF(v35) - 1000.0;
  v37 = v36 * 0.02500000037252903;
  v15 = v37;
  if ( v37 < 200.0 )
    v15 = (float)200.0;
  src.x = 0.0;
  src.y = 120.0;
  src.z = v15;
  if ( pPos.y + 2000.0 < a1->pos_94.y )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = v15;
  }
  rad = GetXZAngle(&a1->pos_94, &pPos);
  PSMTXRotRad(m, 0x79, rad);
  PSMTXMultVecSR(m, &src, &src);
  pFile_380 = a1->pFile_380;
  cEmWep::setGrenadeThrow(
    a1->pBomb_998,
    &src,
    0x2Du,
    (uint32_t)pFile_380 + pFile_380[0x10C],
    (uint32_t)pFile_380 + pFile_380[0x10D],
    (uint32_t)pFile_380 + pFile_380[0x10E],
    (uint32_t)pFile_380 + pFile_380[0x112]);
  a1->pBomb_998 = 0;
  v17 = a1->pMachineGun_98C;
  a1->Wep_type_CC0 = 0;
  if ( v17 )
    cEmWep::setTransMode(v17, 0);
  v18 = a1->pKnife_988;
  if ( v18 )
    cEmWep::setTransMode(v18, 0);
  v19 = a1->pBow_990;
  if ( v19 )
    cEmWep::setTransMode(v19, 0);
  v20 = a1->pModKnife_A74;
  if ( v20 )
    v20->be_flag_4 |= 8u;
LABEL_55:
  if ( MotionMove(a1, 0) || (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    r_no_3_FF = a1->r_no_3_FF;
    if ( r_no_3_FF )
    {
      v22 = r_no_3_FF - 1;
      a1->r_no_3_FF = v22;
      if ( v22 )
      {
        *(_WORD *)&a1->r_no_0_FC = 0x2301;
        a1->r_no_2_FE = 0;
        a1->r_no_3_FF = v22;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1000C01;
      }
    }
    else if ( !em39JumpUpCk3(a1) )
    {
      a1->Atk_wait_A88 = 30.0;
      a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    }
  }
LABEL_63:
  if ( a1->Hand_type_A78 )
  {
    a1->Hand_type_A78 = 0;
    v23 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
            (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v23 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v23);
      else
        cModel::addModel(a1, v23);
      a1->pHandR_A6C = v23;
      v23->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v26 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v26 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v26);
        else
          cModel::addModel(a1, v26);
        a1->pHandL_A70 = v26;
        v26->be_flag_4 |= 8u;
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
void __cdecl em39_R1_Flash(cEm39 *a1)
{
  cEmWep *v1; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  float *p_Timer_40C; // ecx
  cModelInfo *v7; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v10; // edi
  cModelInfo *pHandL_A70; // eax
  Vec pAng; // [esp+1Ch] [ebp-28h] BYREF
  Vec pPos; // [esp+28h] [ebp-1Ch] BYREF
  Vec src; // [esp+34h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x130u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_22;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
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
    v1 = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6F],
           &pPos,
           &pAng,
           0);
    a1->pFlash_99C = v1;
    if ( v1 )
      cEmWep::setParent(v1, a1, 0xAu, 0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 2;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    a1->Timer_40C = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    goto LABEL_21;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->pFlash_99C )
  {
    src.x = 0.0;
    src.y = 100.0;
    src.z = 150.0;
    PSMTXMultVecSR(a1->mat_C, &src, &src);
    a1->Timer_40C = 28.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 28.0;
    cEmWep::setFlashThrow(a1->pFlash_99C, &src, (__int64)a1->Timer_40C);
    a1->pFlash_99C = 0;
  }
  p_Timer_40C = &a1->Timer_40C;
  if ( a1->Timer_40C > 0.0 )
  {
    *p_Timer_40C = *p_Timer_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Timer_40C, 0) )
    {
LABEL_21:
      a1->Hide_timer_CA4 = 200.0;
      a1->Hide_timer_CA4 = 1.0 - pG->deltaTime_70 + 200.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
      Em39_Flash_Count = 50.0;
      Em39_Flash_Flag = 1;
      Em39_Flash_Count = 1.0 - pG->deltaTime_70 + 50.0;
    }
  }
LABEL_22:
  if ( a1->Hand_type_A78 )
  {
    a1->Hand_type_A78 = 0;
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v7 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v7);
      else
        cModel::addModel(a1, v7);
      a1->pHandR_A6C = v7;
      v7->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v10 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v10 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v10);
        else
          cModel::addModel(a1, v10);
        a1->pHandL_A70 = v10;
        v10->be_flag_4 |= 8u;
      }
    }
  }
}
// 850240: using guessed type char Em39_Flash_Flag;
// 850248: using guessed type float Em39_Flash_Count;

//======================================================================
// em39SitAction
// FO: 0x00151F40 | RVA: 0x00152B40 | VA: 0x00552B40 | address: VERIFIED
// 1.1.0 FO: 0x00152000 | RVA: 0x00152C00 | VA: 0x00552C00 | code: same
// address taken by: em39_R1_T_BackKnuckle, em39_R1_T_LongAtk
//======================================================================
void __cdecl em39SitAction(cEm39 *a1)
{
  SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem39Sit);
  a1->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39BackjumpAction
// FO: 0x00151F70 | RVA: 0x00152B70 | VA: 0x00552B70 | address: VERIFIED
// 1.1.0 FO: 0x00152030 | RVA: 0x00152C30 | VA: 0x00552C30 | code: same
// address taken by: em39_R1_T_Atk, em39_R1_T_JumpAtk
//======================================================================
void __cdecl em39BackjumpAction(cEm39 *a1)
{
  float v2; // [esp+14h] [ebp+8h]

  v2 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  if ( v2 < 0.0 )
    v2 = -v2;
  SetPlDamage(a1, (void (__cdecl *)(cPlayer *))em39_plemBackjump);
  if ( v2 > 1.570796370506287 )
    pPL->r_no_2_FE = 2;
  a1->Act_ck_CC3 = 1;
  GameAddPoint(LVADD_CRITICALHIT);
}

//======================================================================
// em39_R1_br_T_Kick
// FO: 0x00152030 | RVA: 0x00152C30 | VA: 0x00552C30 | address: VERIFIED
// 1.1.0 FO: 0x001520F0 | RVA: 0x00152CF0 | VA: 0x00552CF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_br_T_Kick(cEm39 *a1)
{
  if ( a1->hp_324 > 0 && a1->r_no_2_FE && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && em39KickHitCk(a1) )
  {
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    SndCall(8u, 0x38u, &pPL->pos_94, a1->id_100, 0, pPL);
    if ( em39GetCliffPos(a1) )
    {
      LifeDownSet2(pPL, 0x1F4, 0, 1u);
      *(_DWORD *)&a1->r_no_0_FC = 0x2E01;
    }
    else
    {
      LifeDownSet(pPL, 0x1F4, 0);
      pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a1->pos_94);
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
void __cdecl em39_R1_br_T_LowKick(cEm39 *a1)
{
  if ( a1->hp_324 > 0 && a1->r_no_2_FE && (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em39KickHitCk(a1) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      LifeDownSet2(pPL, 0x1F4, 0, 1u);
      SndCall(8u, 0x38u, &pPL->pos_94, a1->id_100, 0, pPL);
      *(_DWORD *)&a1->r_no_0_FC = 0x2D01;
    }
  }
}

//======================================================================
// em39_R1_T_LowKick
// FO: 0x00152210 | RVA: 0x00152E10 | VA: 0x00552E10 | address: VERIFIED
// 1.1.0 FO: 0x001522D0 | RVA: 0x00152ED0 | VA: 0x00552ED0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_T_LowKick(cEm39 *a1)
{
  float a1a; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE3)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE4)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x48u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x35u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    a1->Action_timer_A94 = 25.0;
    a1->Action_timer_A94 = 1.0 - pG->deltaTime_70 + 25.0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    a1a = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    a1->Atk_wait_A88 = 30.0;
    a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    goto LABEL_14;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( !a1->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( a1->r_no_3_FF
      || a1->l_pl_378 >= 9000000.0
      || Rnd() % 0xA < 5
      || a1->Pl_rot_850 >= 1.0471976
      || a1->l_pl_378 <= 4000000.0 )
    {
      if ( a1->Atk_ck_CC2 )
      {
LABEL_14:
        *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
        return;
      }
      if ( !em39AtkRtnCk(a1) )
      {
        if ( Rnd() % 0xA >= 5 && a1->l_pl_378 < 9000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1000801;
          return;
        }
        goto LABEL_14;
      }
    }
    else if ( Rnd() % 0xA < 5 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1002C01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1002B01;
    }
  }
}

//======================================================================
// em39_R1_T_LowKickHit
// FO: 0x00152540 | RVA: 0x00153140 | VA: 0x00553140 | address: VERIFIED
// 1.1.0 FO: 0x00152600 | RVA: 0x00153200 | VA: 0x00553200 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_T_LowKickHit(cEm39 *a1)
{
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v2; // ecx
  ActionButton::DISP_FLAG v3; // al
  ActionButton::DISP_FLAG v4; // cl
  uint32_t v5; // eax

  a1->No_adj_timer_AAC = 2.0;
  a1->No_adj_timer_AAC = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xEA)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xEB)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -129.7, 0.0, 1405.22, (void (__cdecl *)(cPlayer *))plem39_LowKickHit);
      a1->Act_ck_CC3 = 0;
      if ( Rnd() % 0xA < 5 )
        em39SetVoice(a1, 0x24u);
      else
        em39SetVoice(a1, 0x23u);
      a1->Arm_rno_CC9 = 0xC;
      a1->Timer_40C = 10.0;
      p_deltaTime_70 = &pG->deltaTime_70;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      v2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      {
        a1->Timer_40C = 5.0;
        a1->Timer_40C = 1.0 - *p_deltaTime_70 + 5.0;
      }
      if ( v2->dynamicDifficultyLevel_4F98 < 4u )
      {
        a1->Timer_40C = 7.0;
        a1->Timer_40C = 1.0 - *p_deltaTime_70 + 7.0;
      }
      if ( v2->dynamicDifficultyLevel_4F98 > 6u )
      {
        a1->Timer_40C = 12.0;
        a1->Timer_40C = 1.0 - *p_deltaTime_70 + 12.0;
      }
      if ( v2->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        a1->Timer_40C = 15.0;
        a1->Timer_40C = 1.0 - *p_deltaTime_70 + 15.0;
      }
      if ( pG->playerHpCur_4FB4 <= 1 )
      {
        a1->Timer_40C = 18.0;
        a1->Timer_40C = 1.0 - *p_deltaTime_70 + 18.0;
      }
      a1->TmpU32B_41C = 0;
      a1->TmpU32_418 = Rnd() & 1;
      if ( pG->dynamicDifficultyLevel_4F98 < 0xAu )
        a1->TmpU32_418 = 0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x36u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x47u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      else
        EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x33u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      ++a1->r_no_2_FE;
      goto LABEL_21;
    case 1u:
LABEL_21:
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      EmCatchMotionMove(a1, 1.0, 1.0);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        a1->TmpU32B_41C = 1;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( a1->Act_ck_CC3 )
      {
        a1->r_no_2_FE = 2;
        em39HandSet(a1, 1);
      }
      else if ( a1->Timer_40C <= 0.0 )
      {
        if ( a1->TmpU32B_41C )
        {
LABEL_44:
          em39HandSet(a1, 1);
        }
        else
        {
          if ( a1->TmpU32_418 )
          {
            v3 = DISP_L_R;
            v4 = DISP_0x12;
          }
          else
          {
            v3 = DISP_A_B;
            v4 = DISP_A_B;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_11,
            em39ActOn,
            (int)a1,
            ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
            v3,
            v4,
            ACT_FUNC_NORMAL,
            0);
          em39HandSet(a1, 1);
        }
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        em39HandSet(a1, 1);
      }
      return;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xEC)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xED)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(a1, 0.0, 2u, -84.43, 0.0, 1068.35, (void (__cdecl *)(cPlayer *))plem39_LowKickHit);
      pPL->r_no_2_FE = 2;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      a1->Arm_rno_CC9 = 0xE;
      if ( pG->curPlType_4FC8 == PlayerType_Ada )
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Cu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      else
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x37u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x34u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      ++a1->r_no_2_FE;
      goto LABEL_38;
    case 3u:
LABEL_38:
      if ( a1->Timer_40C <= 0.0 )
      {
        v5 = MotionMove(a1, 0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        v5 = EmCatchMotionMove(a1, 1.0, 1.0);
      }
      if ( v5 || (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
      {
        a1->Atk_wait_A88 = 30.0;
        a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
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
void __cdecl em39_R1_Dm_Normal(cEm39 *a1)
{
  double v1; // st6
  int v2; // edx
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  int Cap_hp_A80; // eax
  _DWORD *v7; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cParts *PartsPtr; // edi
  int v13; // edx
  uint8_t v14; // dl
  EMINFO_WK *pWk_AD0; // eax
  __int16 v16; // ax
  EMINFO_WK *v17; // eax
  float a3; // [esp+0h] [ebp-58h]
  float v19; // [esp+14h] [ebp-44h]
  float v20; // [esp+14h] [ebp-44h]
  float rad; // [esp+14h] [ebp-44h]
  Vec src; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x10u;
  a1->Total_damage_AA0 = 0;
  if ( !a1->r_no_2_FE )
  {
    v19 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
    v1 = v19;
    if ( v19 < 0.0 )
    {
      v20 = -v1;
      v1 = v20;
    }
    if ( v1 >= 1.570796370506287 )
    {
      pFile_380 = a1->pFile_380;
      v5 = pFile_380[0x5C];
      v4 = pFile_380[0x5D];
      a3 = 0.0;
    }
    else
    {
      v2 = Rnd() % 0xA;
      pFile_380 = a1->pFile_380;
      a3 = 0.0;
      if ( v2 >= 6 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x56]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x57]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
LABEL_12:
        Cap_hp_A80 = a1->Cap_hp_A80;
        if ( Cap_hp_A80 )
          a1->Cap_hp_A80 = Cap_hp_A80 - 1;
        if ( a1->pCap_A7C && !a1->Cap_hp_A80 )
        {
          rad = GetXZAngle(&pPL->pos_94, &a1->pos_94);
          PSMTXRotRad(m, 0x79, rad);
          src.x = 0.0;
          src.y = 40.0;
          src.z = -50.0;
          PSMTXMultVecSR(m, &src, &src);
          cObj12::setFall(a1->pCap_A7C, &src, 2u);
          a1->pCap_A7C = 0;
        }
        if ( a1->pBomb_998 )
        {
          src.x = 0.0;
          src.y = 10.0;
          src.z = 50.0;
          PSMTXMultVecSR(a1->mat_C, &src, &src);
          v7 = a1->pFile_380;
          cEmWep::setGrenadeThrow(
            a1->pBomb_998,
            &src,
            0x3Cu,
            (uint32_t)v7 + v7[0x10C],
            (uint32_t)v7 + v7[0x10D],
            (uint32_t)v7 + v7[0x10E],
            (uint32_t)v7 + v7[0x112]);
          a1->pBomb_998 = 0;
          pMachineGun_98C = a1->pMachineGun_98C;
          a1->Wep_type_CC0 = 0;
          if ( pMachineGun_98C )
            cEmWep::setTransMode(pMachineGun_98C, 0);
          pKnife_988 = a1->pKnife_988;
          if ( pKnife_988 )
            cEmWep::setTransMode(pKnife_988, 0);
          pBow_990 = a1->pBow_990;
          if ( pBow_990 )
            cEmWep::setTransMode(pBow_990, 0);
          pModKnife_A74 = a1->pModKnife_A74;
          if ( pModKnife_A74 )
            pModKnife_A74->be_flag_4 |= 8u;
        }
        EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
        EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
        PartsPtr = cModel::getPartsPtr(a1, 4);
        SndStop(a1->Se_id_CB8, 0);
        a1->Se_id_CB8 = SndCall(8u, 6u, &PartsPtr->world_70, a1->id_100, 0, a1);
        a1->Speech_wait_CC4 = 0.0;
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
        em39SetSpeech(a1, v14, 0x1E);
        a1->No_fire_timer_CB0 = 0.0;
        a1->atari_2B4.m_flag_1A |= 0x300u;
        a1->Timer_40C = 10.0;
        a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
        ++a1->r_no_2_FE;
        goto LABEL_32;
      }
      v4 = pFile_380[0x59];
      v5 = pFile_380[0x58];
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v5),
      (uint16_t *)((char *)pFile_380 + v4),
      3u,
      (MOTION_FLAGS_mb)1u,
      a3,
      0);
    goto LABEL_12;
  }
  if ( a1->r_no_2_FE != 1 )
    return;
LABEL_32:
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xA000801;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    pWk_AD0 = a1->pWk_AD0;
    if ( pWk_AD0 && !pWk_AD0->Work0_1 )
      goto LABEL_37;
    if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      return;
    }
    switch ( a1->Locate_CD0 )
    {
      case 1u:
      case 2u:
      case 4u:
        v16 = 0x1F4;
        break;
      case 5u:
        v16 = 0;
        break;
      default:
        v16 = 0x3E8;
        break;
    }
    if ( a1->Flash_damage_AA4 >= v16 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2501;
      return;
    }
    if ( em39LockCk(a1) || a1->l_pl_378 < 4000000.0 )
    {
      if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(a1) )
      {
        if ( a1->l_pl_378 >= 25000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  else
  {
    a1->Be_flg_408 |= 0x100u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    v17 = a1->pWk_AD0;
    if ( v17 && !v17->Work0_1 )
    {
LABEL_37:
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( !em39GotoCk(a1) )
    {
      if ( a1->Go_rot_860 <= 2.35619455575943 )
      {
        if ( a1->l_pl_378 >= 9000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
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
void __cdecl em39_R1_Dm_Head(cEm39 *a1)
{
  int Cap_hp_A80; // eax
  _DWORD *pFile_380; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cParts *PartsPtr; // edi
  int v8; // edx
  uint8_t v9; // dl
  EMINFO_WK *pWk_AD0; // eax
  __int16 v11; // ax
  EMINFO_WK *v12; // eax
  float rad; // [esp+10h] [ebp-44h]
  Vec src; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x10u;
  a1->Total_damage_AA0 = 0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    Cap_hp_A80 = a1->Cap_hp_A80;
    if ( Cap_hp_A80 )
      a1->Cap_hp_A80 = Cap_hp_A80 - 1;
    if ( a1->pCap_A7C && !a1->Cap_hp_A80 )
    {
      rad = GetXZAngle(&pPL->pos_94, &a1->pos_94);
      PSMTXRotRad(m, 0x79, rad);
      src.x = 0.0;
      src.y = 40.0;
      src.z = -50.0;
      PSMTXMultVecSR(m, &src, &src);
      cObj12::setFall(a1->pCap_A7C, &src, 2u);
      a1->pCap_A7C = 0;
    }
    if ( a1->pBomb_998 )
    {
      src.x = 0.0;
      src.y = 10.0;
      src.z = 50.0;
      PSMTXMultVecSR(a1->mat_C, &src, &src);
      pFile_380 = a1->pFile_380;
      cEmWep::setGrenadeThrow(
        a1->pBomb_998,
        &src,
        0x3Cu,
        (uint32_t)pFile_380 + pFile_380[0x10C],
        (uint32_t)pFile_380 + pFile_380[0x10D],
        (uint32_t)pFile_380 + pFile_380[0x10E],
        (uint32_t)pFile_380 + pFile_380[0x112]);
      a1->pBomb_998 = 0;
      pMachineGun_98C = a1->pMachineGun_98C;
      a1->Wep_type_CC0 = 0;
      if ( pMachineGun_98C )
        cEmWep::setTransMode(pMachineGun_98C, 0);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        cEmWep::setTransMode(pKnife_988, 0);
      pBow_990 = a1->pBow_990;
      if ( pBow_990 )
        cEmWep::setTransMode(pBow_990, 0);
      pModKnife_A74 = a1->pModKnife_A74;
      if ( pModKnife_A74 )
        pModKnife_A74->be_flag_4 |= 8u;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndStop(a1->Se_id_CB8, 0);
    a1->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->Speech_wait_CC4 = 0.0;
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
    em39SetSpeech(a1, v9, 0x3C);
    a1->No_fire_timer_CB0 = 0.0;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xA000801;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    pWk_AD0 = a1->pWk_AD0;
    if ( pWk_AD0 && !pWk_AD0->Work0_1 )
      goto LABEL_29;
    if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
      return;
    }
    switch ( a1->Locate_CD0 )
    {
      case 1u:
      case 2u:
      case 4u:
        v11 = 0x1F4;
        break;
      case 5u:
        v11 = 0;
        break;
      default:
        v11 = 0x3E8;
        break;
    }
    if ( a1->Flash_damage_AA4 >= v11 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x2501;
      return;
    }
    if ( em39LockCk(a1) || a1->l_pl_378 < 4000000.0 )
    {
      if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(a1) )
      {
        if ( a1->l_pl_378 >= 25000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  else
  {
    a1->Be_flg_408 |= 0x100u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
  {
    v12 = a1->pWk_AD0;
    if ( v12 && !v12->Work0_1 )
    {
LABEL_29:
      *(_DWORD *)&a1->r_no_0_FC = 0x601;
      return;
    }
    if ( !em39GotoCk(a1) )
    {
      if ( a1->Go_rot_860 <= 2.35619455575943 )
      {
        if ( a1->l_pl_378 >= 9000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
      }
      else
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xB01;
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
void __cdecl em39_R1_Dm_Blow(cEm39 *a1)
{
  uint32_t Be_flg_408; // ecx
  double v2; // st6
  _DWORD *pFile_380; // eax
  _DWORD *v4; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  int v9; // edx
  uint8_t v10; // dl
  _DWORD *v11; // eax
  EMINFO_WK *pWk_AD0; // eax
  EMINFO_WK *v13; // eax
  __int16 v14; // ax
  float a3; // [esp+0h] [ebp-58h]
  float v16; // [esp+4h] [ebp-54h]
  float v17; // [esp+14h] [ebp-44h]
  float v18; // [esp+14h] [ebp-44h]
  float rad; // [esp+14h] [ebp-44h]
  Vec src; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  a1->Be_flg_408 |= 0x10u;
  Be_flg_408 = a1->Be_flg_408;
  a1->Total_damage_AA0 = 0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      v17 = Muku(&a1->pos_94, &a1->m_DmgInfo_328.m_PosFrom_8, a1->ang_A0.y, 3.1415927);
      v2 = v17;
      if ( v17 < 0.0 )
      {
        v18 = -v2;
        v2 = v18;
      }
      a3 = 0.0;
      pFile_380 = a1->pFile_380;
      if ( v2 >= 1.570796370506287 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x5E]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x5F]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x16u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        a1->Be_flg_408 &= ~0x200u;
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x5A]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x5B]),
          3u,
          (MOTION_FLAGS_mb)1u,
          a3,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x15u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        a1->Be_flg_408 |= 0x200u;
      }
      if ( a1->Cap_hp_A80 )
        a1->Cap_hp_A80 = 0;
      if ( a1->pCap_A7C && !a1->Cap_hp_A80 )
      {
        rad = GetXZAngle(&pPL->pos_94, &a1->pos_94);
        PSMTXRotRad(m, 0x79, rad);
        src.x = 0.0;
        src.y = 40.0;
        src.z = -50.0;
        PSMTXMultVecSR(m, &src, &src);
        cObj12::setFall(a1->pCap_A7C, &src, 2u);
        a1->pCap_A7C = 0;
      }
      if ( a1->pBomb_998 )
      {
        src.x = 0.0;
        src.y = 10.0;
        src.z = 50.0;
        PSMTXMultVecSR(a1->mat_C, &src, &src);
        v4 = a1->pFile_380;
        cEmWep::setGrenadeThrow(
          a1->pBomb_998,
          &src,
          0x3Cu,
          (uint32_t)v4 + v4[0x10C],
          (uint32_t)v4 + v4[0x10D],
          (uint32_t)v4 + v4[0x10E],
          (uint32_t)v4 + v4[0x112]);
        a1->pBomb_998 = 0;
        pMachineGun_98C = a1->pMachineGun_98C;
        a1->Wep_type_CC0 = 0;
        if ( pMachineGun_98C )
          cEmWep::setTransMode(pMachineGun_98C, 0);
        pKnife_988 = a1->pKnife_988;
        if ( pKnife_988 )
          cEmWep::setTransMode(pKnife_988, 0);
        pBow_990 = a1->pBow_990;
        if ( pBow_990 )
          cEmWep::setTransMode(pBow_990, 0);
        pModKnife_A74 = a1->pModKnife_A74;
        if ( pModKnife_A74 )
          pModKnife_A74->be_flag_4 |= 8u;
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindIdArrow_CD3, a1);
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      em39SetVoice(a1, 9u);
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
      em39SetSpeech(a1, v10, 0x5A);
      a1->No_fire_timer_CB0 = 0.0;
      a1->atari_2B4.m_flag_1A |= 0x300u;
      ++a1->r_no_2_FE;
      goto LABEL_27;
    case 1u:
LABEL_27:
      if ( MotionMove(a1, 0) || a1->hp_324 > 0 && (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        ++a1->r_no_2_FE;
      return;
    case 2u:
      v11 = a1->pFile_380;
      v16 = 0.0;
      if ( (Be_flg_408 & 0x200) != 0 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v11 + v11[0x77]),
          (uint16_t *)((char *)v11 + v11[0x78]),
          3u,
          (MOTION_FLAGS_mb)1u,
          v16,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Bu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)v11 + v11[0x79]),
          (uint16_t *)((char *)v11 + v11[0x7A]),
          3u,
          (MOTION_FLAGS_mb)1u,
          v16,
          0);
      }
      ++a1->r_no_2_FE;
      goto LABEL_35;
    case 3u:
LABEL_35:
      if ( !MotionMove(a1, 0) )
        goto LABEL_40;
      pWk_AD0 = a1->pWk_AD0;
      if ( pWk_AD0 && !pWk_AD0->Work0_1 )
        goto LABEL_43;
      if ( em39GotoCk(a1) )
        return;
      *(_DWORD *)&a1->r_no_0_FC = 0xA000801;
LABEL_40:
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      {
        a1->Be_flg_408 |= 0x100u;
LABEL_59:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && Rnd() % 0xA >= 5 )
        {
          if ( a1->Go_rot_860 <= 2.35619455575943 )
          {
            if ( a1->l_pl_378 >= 9000000.0 )
            {
              if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
                *(_DWORD *)&a1->r_no_0_FC = 0x801;
              else
                *(_DWORD *)&a1->r_no_0_FC = 0x901;
            }
            else
            {
              *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
            }
          }
          else
          {
            *(_DWORD *)&a1->r_no_0_FC = 0xB01;
          }
        }
        return;
      }
      v13 = a1->pWk_AD0;
      if ( v13 && !v13->Work0_1 )
      {
LABEL_43:
        *(_DWORD *)&a1->r_no_0_FC = 0x601;
        return;
      }
      if ( !em39GotoCk(a1) )
      {
        switch ( a1->Locate_CD0 )
        {
          case 1u:
          case 2u:
          case 4u:
            v14 = 0x1F4;
            break;
          case 5u:
            v14 = 0;
            break;
          default:
            v14 = 0x3E8;
            break;
        }
        if ( a1->Flash_damage_AA4 >= v14 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x2501;
          return;
        }
        if ( em39LockCk(a1) || a1->l_pl_378 < 4000000.0 )
        {
          if ( Rnd() % 0xA < 7 || !em39JumpUpCk3(a1) )
          {
            if ( a1->l_pl_378 >= 25000000.0 )
              *(_DWORD *)&a1->r_no_0_FC = 0xD01;
            else
              *(_DWORD *)&a1->r_no_0_FC = 0xF01;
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
void __cdecl em39_R1_Dm_T_Head(cEm39 *a1)
{
  cParts *PartsPtr; // edi
  int data_high; // eax

  a1->Be_flg_408 |= 0x110u;
  a1->Total_damage_AA0 = 0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x60)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x61)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndStop(a1->Se_id_CB8, 0);
    a1->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->Speech_wait_CC4 = 0.0;
    a1->No_fire_timer_CB0 = 0.0;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( em39AtkRtnCk(a1) )
      return;
    if ( a1->Dash_wait_AA8 > 0.0 )
      goto LABEL_8;
    goto LABEL_17;
  }
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(a1) )
      {
        if ( em39AtkRtnCk(a1) )
          return;
        if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        {
LABEL_8:
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
          return;
        }
LABEL_17:
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    a1->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Dm_T_Down
// FO: 0x001542D0 | RVA: 0x00154ED0 | VA: 0x00554ED0 | address: VERIFIED
// 1.1.0 FO: 0x00154390 | RVA: 0x00154F90 | VA: 0x00554F90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Dm_T_Down(cEm39 *a1)
{
  cParts *PartsPtr; // edi
  char data_high; // al
  uint8_t EffKindId_CD2; // [esp-24h] [ebp-38h]

  a1->Be_flg_408 |= 0x10u;
  a1->Total_damage_AA0 = 0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF8)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF9)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffKindId_CD2 = a1->EffKindId_CD2;
    a1->Arm_rno_CC9 = 0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId_CD2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndStop(a1->Se_id_CB8, 0);
    a1->Se_id_CB8 = SndCall(8u, 6u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->Speech_wait_CC4 = 0.0;
    a1->No_fire_timer_CB0 = 0.0;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( em39AtkRtnCk(a1) )
      return;
    if ( a1->Dash_wait_AA8 > 0.0 )
      goto LABEL_8;
    goto LABEL_19;
  }
  a1->Be_flg_408 |= 0x1000u;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) == 0 )
    a1->Be_flg_408 |= 0x10000u;
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(a1) )
      {
        if ( em39AtkRtnCk(a1) )
          return;
        if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        {
LABEL_8:
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
          return;
        }
LABEL_19:
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    a1->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Dm_T_DownHead
// FO: 0x00154540 | RVA: 0x00155140 | VA: 0x00555140 | address: VERIFIED
// 1.1.0 FO: 0x00154600 | RVA: 0x00155200 | VA: 0x00555200 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Dm_T_DownHead(cEm39 *a1)
{
  cParts *PartsPtr; // edi
  int data_high; // eax

  a1->Be_flg_408 |= 0x110u;
  a1->Total_damage_AA0 = 0;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xFA)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xFB)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x42u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    PartsPtr = cModel::getPartsPtr(a1, 4);
    SndStop(a1->Se_id_CB8, 0);
    a1->Se_id_CB8 = SndCall(8u, 9u, &PartsPtr->world_70, a1->id_100, 0, a1);
    a1->Speech_wait_CC4 = 0.0;
    a1->Arm_rno_CC9 = 0;
    a1->No_fire_timer_CB0 = 0.0;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Dash_wait_AA8 > 0.0 )
      goto LABEL_7;
    goto LABEL_16;
  }
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 )
  {
    if ( pG->dynamicDifficultyLevel_4F98 >= 4u )
    {
      if ( !em39LockCk(a1) )
      {
        if ( em39AtkRtnCk(a1) )
          return;
        if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        {
LABEL_7:
          *(_DWORD *)&a1->r_no_0_FC = 0x801;
          return;
        }
LABEL_16:
        *(_DWORD *)&a1->r_no_0_FC = 0x901;
        return;
      }
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
        return;
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    return;
  }
  if ( (data_high & 1) != 0 )
    a1->Arm_rno_CC9 = 8;
}

//======================================================================
// em39_R1_Die_Flash
// FO: 0x00154780 | RVA: 0x00155380 | VA: 0x00555380 | address: VERIFIED
// 1.1.0 FO: 0x00154840 | RVA: 0x00155440 | VA: 0x00555440 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Die_Flash(cEm39 *a1)
{
  cEmWep *v1; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  float *p_Timer_40C; // ecx
  cModelInfo *v7; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v10; // edi
  cModelInfo *pHandL_A70; // eax
  Vec pAng; // [esp+18h] [ebp-28h] BYREF
  Vec pPos; // [esp+24h] [ebp-1Ch] BYREF
  Vec src; // [esp+30h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x130u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_23;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9B)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x9C)),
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
    v1 = SetWeapon(
           (cModelData *)((char *)pG->pOption_50 + pG->pOption_50[0x6A]),
           (uint32_t)pG->pOption_50 + pG->pOption_50[0x6F],
           &pPos,
           &pAng,
           0);
    a1->pFlash_99C = v1;
    if ( v1 )
      cEmWep::setParent(v1, a1, 0xAu, 0);
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 2;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    EmReserveDropItem(a1);
    a1->Timer_40C = 0.0;
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
  {
LABEL_22:
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->be_flag_4 &= ~2u;
    ++a1->r_no_2_FE;
    Em39_Flash_Count = 50.0;
    Em39_Flash_Flag = 1;
    Em39_Flash_Count = 1.0 - pG->deltaTime_70 + 50.0;
    goto LABEL_23;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && a1->pFlash_99C )
  {
    src.x = 0.0;
    src.y = 100.0;
    src.z = 150.0;
    PSMTXMultVecSR(a1->mat_C, &src, &src);
    a1->Timer_40C = 28.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 28.0;
    cEmWep::setFlashThrow(a1->pFlash_99C, &src, (__int64)a1->Timer_40C);
    a1->pFlash_99C = 0;
  }
  p_Timer_40C = &a1->Timer_40C;
  if ( a1->Timer_40C > 0.0 )
  {
    *p_Timer_40C = *p_Timer_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Timer_40C, 0) )
    {
      cEm::clearStatus(a1, EM_STATUS_ACTIVE);
      cEm::setStatus(a1, EM_STATUS_ITEMSET);
      EmSetDropItem(a1);
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( a1->Hand_type_A78 )
  {
    a1->Hand_type_A78 = 0;
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
           (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
    if ( v7 )
    {
      pHandR_A6C = a1->pHandR_A6C;
      if ( pHandR_A6C )
        cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v7);
      else
        cModel::addModel(a1, v7);
      a1->pHandR_A6C = v7;
      v7->be_flag_4 |= 8u;
    }
    type_101 = a1->type_101;
    if ( type_101 != 2 && type_101 != 3 )
    {
      v10 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
              (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
      if ( v10 )
      {
        pHandL_A70 = a1->pHandL_A70;
        if ( pHandL_A70 )
          cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v10);
        else
          cModel::addModel(a1, v10);
        a1->pHandL_A70 = v10;
        v10->be_flag_4 |= 8u;
      }
    }
  }
}
// 850240: using guessed type char Em39_Flash_Flag;
// 850248: using guessed type float Em39_Flash_Count;

//======================================================================
// em39AtkCk2
// FO: 0x00154B70 | RVA: 0x00155770 | VA: 0x00555770 | address: VERIFIED
// 1.1.0 FO: 0x00154C30 | RVA: 0x00155830 | VA: 0x00555830 | code: same
// called by: em39AtkCk, em39LeftArmAtkCk, em39_R1_AtkKnife, em39_R1_T_Kick
//======================================================================
void __usercall em39AtkCk2(Vec *a1@<edi>, cEm39 *a2@<esi>, int arg0, Vec *arg4)
{
  int v4; // eax
  double v5; // st7
  uint8_t type_101; // al
  double v7; // st7
  bool v8; // cc
  uint8_t v9; // dl
  float a3; // [esp+0h] [ebp-14h]
  float a4a; // [esp+4h] [ebp-10h]
  float a4; // [esp+4h] [ebp-10h]
  char v13; // [esp+Ch] [ebp-8h]
  float *p_y; // [esp+10h] [ebp-4h]
  float v15; // [esp+10h] [ebp-4h]
  float v16; // [esp+10h] [ebp-4h]

  if ( !a2->Atk_ck_CC2 )
  {
    v4 = EmAtkHitCk(&stru_7F8838 + arg0, a1, arg4, 0);
    v13 = v4;
    if ( v4 )
    {
      if ( (v4 & 1) != 0 )
      {
        switch ( arg0 )
        {
          case 2:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x2Cu);
            SndCall(8u, 0x3Du, &pPL->pos_94, a2->id_100, 0, pPL);
            break;
          case 5:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x3Du, &pPL->pos_94, a2->id_100, 0, pPL);
            goto LABEL_7;
          case 7:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x3Du, &pPL->pos_94, a2->id_100, 0, pPL);
            if ( pG->curPlType_4FC8 == PlayerType_Ada )
              goto LABEL_8;
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(a2, (void (__cdecl *)(cPlayer *))plem39_Stamp);
            break;
          case 8:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, a2->id_100, 0, pPL);
LABEL_7:
            if ( pG->playerHpCur_4FB4 > 0 )
            {
              PlSetFace(FACE_SURPRISE);
              SetPlDamage(a2, (void (__cdecl *)(cPlayer *))em39_plemDmSide);
              a4a = Muku(&pPL->pos_94, &a2->pos_94, pPL->ang_A0.y, 3.1415927);
              v5 = fabsf(a4a);
              a4 = 3.1415927;
              a3 = pPL->ang_A0.y;
              p_y = &pPL->ang_A0.y;
              if ( v5 >= 1.570796370506287 )
              {
                *p_y = Muku(&a2->pos_94, &pPL->pos_94, a3, a4) + *p_y;
                pPL->r_no_3_FF = 1;
              }
              else
              {
                *p_y = Muku(&pPL->pos_94, &a2->pos_94, a3, a4) + *p_y;
                pPL->r_no_3_FF = 0;
              }
            }
            else
            {
LABEL_8:
              pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a2->pos_94);
              PlSetDamage(8, 0, 0);
            }
            break;
          case 9:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, a2->id_100, 0, pPL);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &a2->pos_94);
            PlSetDamage(8, 0, 0);
            break;
          case 0xA:
            EmPlBloodSet2(a2, a1, 1u, 0x2Fu, 0x3Au);
            SndCall(8u, 0x38u, &pPL->pos_94, a2->id_100, 0, pPL);
            break;
          default:
            break;
        }
        LOBYTE(v4) = v13;
        a2->Atk_ck_CC2 = 1;
      }
      if ( (v4 & 2) != 0 )
      {
        EmSubBloodSet(a2, a1, 1u, 0xFFu, 0xFFu);
        a2->Atk_ck_CC2 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      type_101 = a2->type_101;
      if ( type_101 != 2 && type_101 != 3 )
      {
        v15 = Muku(&pPL->pos_94, &a2->pos_94, pPL->ang_A0.y, 3.1415927);
        v7 = v15;
        if ( v15 < 0.0 )
        {
          v16 = -v7;
          v7 = v16;
        }
        if ( v7 >= 2.35619455575943 )
        {
          v8 = Rnd() % 0xA < 5;
          v9 = 0x21;
          if ( v8 )
            v9 = 0x22;
          em39SetSpeech(a2, v9, 0x3C);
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
//======================================================================
int __usercall em39JumpUpCk@<eax>(cEm39 *a1@<esi>)
{
  int v2; // ebx
  char *v3; // ecx
  Vec *v4; // edi
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v10; // st7
  double v11; // st4
  double v12; // st6
  double v13; // st4
  double v14; // st5
  double v15; // st6
  double v16; // st7
  float y; // edx
  float z; // eax
  float v19; // ecx
  float v20; // edx
  cEm39 *v21; // [esp+10h] [ebp-5Ch]
  float ladder_ang; // [esp+14h] [ebp-58h] BYREF
  int8_t ladder_height; // [esp+1Bh] [ebp-51h] BYREF
  float v24; // [esp+1Ch] [ebp-50h]
  Vec ladder_pos; // [esp+20h] [ebp-4Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  if ( em39JumpUpCk2(v21) )
    return 1;
  v24 = a1->Go_pos_880.y - a1->pos_94.y;
  if ( v24 < 1000.0 )
    return 0;
  v2 = 0;
  if ( ObjMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v3 = (char *)ObjMgr.m_Array_4 + v2 * ObjMgr.m_blockSize_C;
      if ( (*((_DWORD *)v3 + 1) & 0x201) == 1 && v3[0x100] == 0x13 )
      {
        v4 = (Vec *)(v3 + 0x94);
        v5 = a1->pos_old_110.x - *((float *)v3 + 0x25);
        v6 = v5 * v5;
        v7 = a1->pos_old_110.y - *((float *)v3 + 0x26);
        v8 = v6;
        v9 = a1->pos_old_110.z - *((float *)v3 + 0x27);
        v24 = v7 * v7 + v8 + v9 * v9;
        if ( v24 <= 4000000.0 )
        {
          PSMTXRotRad(m, 0x79, *((float *)v3 + 0x29));
          TransMatrix(m, v4);
          src.x = 0.0;
          src.y = 3200.0;
          src.z = -2000.0;
          PSMTXMultVec(m, &src, &src);
          v24 = Muku(&a1->pos_94, &src, a1->ang_A0.y, 3.1415927);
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
    a1->Target_dir_ABC = GetXZAngle(&a1->pos_94, &src);
    y = src.y;
    z = src.z;
    a1->Target_pos_AB0.x = src.x;
    a1->Target_pos_AB0.y = y;
    a1->Target_pos_AB0.z = z;
    *(_DWORD *)&a1->r_no_0_FC = 0x1401;
  }
  else
  {
LABEL_13:
    if ( !SceAtSearchLadder(a1, &ladder_pos, &ladder_ang, &ladder_height) )
      return 0;
    v11 = a1->pos_94.x - ladder_pos.x;
    v12 = v11 * v11;
    v13 = a1->pos_94.y - ladder_pos.y;
    v14 = v12;
    v15 = a1->pos_94.z - ladder_pos.z;
    v24 = v13 * v13 + v14 + v15 * v15;
    if ( v24 > 1000000.0 )
      return 0;
    v24 = Muku2(a1->ang_A0.y, ladder_ang, 3.1415927);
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
    a1->Target_dir_ABC = GetXZAngle(&a1->pos_94, &src);
    v19 = src.y;
    v20 = src.z;
    a1->Target_pos_AB0.x = src.x;
    a1->Target_pos_AB0.y = v19;
    a1->Target_pos_AB0.z = v20;
    *(_DWORD *)&a1->r_no_0_FC = 0x1501;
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
//======================================================================
int __usercall em39AppearCk@<eax>(cEm39 *a1@<esi>)
{
  EMINFO_DATA *pEmi_4F30; // eax
  uint32_t v3; // ebx
  int v4; // edi
  bool v5; // zf
  uint8_t *v6; // edi
  uint32_t Old_no_CCC; // ecx
  int v8; // eax
  char v9; // cl
  EMINFO_DATA *v10; // eax
  uint32_t Num_0; // edx
  uint32_t v12; // ecx
  uint8_t *p_Work1_2; // eax
  uint32_t v14; // ecx
  Vec *v15; // edi
  uint32_t v16; // eax
  float a4; // [esp+4h] [ebp-28h]
  int i; // [esp+10h] [ebp-1Ch]
  int v19; // [esp+14h] [ebp-18h]
  float v20; // [esp+14h] [ebp-18h]
  uint32_t v21; // [esp+18h] [ebp-14h]
  Vec pPos; // [esp+1Ch] [ebp-10h] BYREF

  if ( !pG->pEmi_4F30 || pPL->pos_94.y < -1000.0 || pPL->pos_94.x > 20000.0 )
    return 0;
  GetPlPos(&pPos, 20.0, 0);
  pEmi_4F30 = pG->pEmi_4F30;
  v3 = 0;
  v19 = 1;
  v21 = 0;
  if ( !pEmi_4F30->Num_0 )
    return 0;
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = *(&pEmi_4F30->Data_8[0].WorkType_0 + v4) == 0xE;
    v6 = &pEmi_4F30->Data_8[0].WorkType_0 + v4;
    if ( !v5 )
      goto LABEL_34;
    Old_no_CCC = a1->Old_no_CCC;
    if ( Old_no_CCC == v3 )
      goto LABEL_34;
    if ( Old_no_CCC != 0xFFFFFFFF )
    {
      if ( v19 )
      {
        v8 = (int)&pEmi_4F30->Data_8[Old_no_CCC];
        if ( *(_BYTE *)(v8 + 1) == v6[1] && *(_BYTE *)(v8 + 3) == v6[3] )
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
          a4 = Muku(&pPL->pos_94, (Vec *)(v6 + 4), pPL->ang_A0.y, 3.1415927);
          if ( fabsf(a4) <= 0.7853981852531433 )
          {
            v10 = pG->pEmi_4F30;
            Num_0 = v10->Num_0;
            v12 = v3 + 1;
            if ( v3 + 1 >= v10->Num_0 )
              goto LABEL_29;
            p_Work1_2 = &v10->Data_8[i + 1].Work1_2;
            while ( p_Work1_2[0xFFFFFFFE] != 0xE
                 || p_Work1_2[0xFFFFFFFF] != v6[1]
                 || *p_Work1_2 != v6[2]
                 || p_Work1_2[1] != v6[3] )
            {
              ++v12;
              p_Work1_2 += 0x40;
              if ( v12 >= Num_0 )
                goto LABEL_29;
            }
            if ( Rnd() % 0xA < 4 )
            {
LABEL_29:
              a1->Total_damage_AA0 = 0;
              a1->pWk_AD0 = (EMINFO_WK *)v6;
              a1->m_DmgInfo_328.m_Timer_5 = 2;
              a1->atari_2B4.m_flag_1A &= 0xFCFFu;
              cModel::setPos(a1, (Vec *)(v6 + 4));
              a1->pos_94 = *(Vec *)(v6 + 4);
              a1->pos_old_110 = *(Vec *)(v6 + 4);
              v20 = *((float *)v6 + 4) + 3.141592741012573;
              a1->ang_A0.y = v20;
              a1->ang_A0.y = LIMIT_ANGLE(v20);
              a1->Atk_wait_A88 = 0.0;
              *(_DWORD *)&a1->r_no_0_FC = 0x1000701;
              v14 = a1->Be_flg_408 & 0xFFFFD7FF | 0x800;
              a1->Old_no_CCC = v21;
              a1->Be_flg_408 = v14;
              a1->Appear_damage_A86 = 0;
              return 1;
            }
            v3 = v21;
            v19 = 0;
            a1->Old_no_CCC = v21;
          }
        }
      }
    }
    else if ( v9 == 2 && !v6[2] && em39AreaCk(v9, 1, v6[3]) )
    {
      a1->Total_damage_AA0 = 0;
      a1->pWk_AD0 = 0;
      a1->m_DmgInfo_328.m_Timer_5 = 2;
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      cModel::setPos(a1, (Vec *)(v6 + 4));
      a1->pos_94 = *(Vec *)(v6 + 4);
      a1->pos_old_110 = *(Vec *)(v6 + 4);
      a1->ang_A0.y = *((float *)v6 + 4);
      a1->Atk_wait_A88 = 0.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFD7FF | 0x800;
      a1->Old_no_CCC = v21;
      a1->Appear_damage_A86 = 0;
      return 1;
    }
LABEL_34:
    pEmi_4F30 = pG->pEmi_4F30;
    ++v3;
    v4 = i * 0x40 + 0x40;
    v21 = v3;
    if ( v3 >= pEmi_4F30->Num_0 )
      return 0;
  }
  if ( v6[2] || !em39AreaCk(0, 1, v6[3]) )
    goto LABEL_34;
  a1->pWk_AD0 = (EMINFO_WK *)v6;
  a1->Total_damage_AA0 = 0;
  v15 = (Vec *)(v6 + 4);
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  a1->atari_2B4.m_flag_1A &= 0xFCFFu;
  cModel::setPos(a1, v15);
  a1->pos_94 = *v15;
  a1->pos_old_110 = *v15;
  a1->ang_A0.y = GetXZAngle(&a1->pos_94, &pPL->pos_94);
  a1->Atk_wait_A88 = 0.0;
  *(_DWORD *)&a1->r_no_0_FC = 0x1000501;
  v16 = a1->Be_flg_408 & 0xFFFFD7FF | 0x800;
  a1->Old_no_CCC = v3;
  a1->Be_flg_408 = v16;
  a1->Appear_damage_A86 = 0;
  return 1;
}

//======================================================================
// em39ArrowSet
// FO: 0x00155A40 | RVA: 0x00156640 | VA: 0x00556640 | address: VERIFIED
// 1.1.0 FO: 0x00155B00 | RVA: 0x00156700 | VA: 0x00556700 | code: same
// called by: em39_R1_AppearBow
//======================================================================
void __thiscall em39ArrowSet(cEm39 *this)
{
  cEmWep *pBow_990; // ecx
  _DWORD *pFile_380; // eax
  cEmWep *v4; // eax
  float v5; // [esp+4h] [ebp-20h]
  Vec pPos; // [esp+8h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+14h] [ebp-10h] BYREF

  pBow_990 = this->pBow_990;
  if ( pBow_990 && !this->pArrow_994 )
  {
    cModel::getPartsPtr(pBow_990, 4);
    pPos.x = -850.0;
    pFile_380 = this->pFile_380;
    pPos.y = 5.0;
    pPos.z = 24.0;
    v5 = 0.01745329300562541 * 0.0;
    pAng.x = v5;
    pAng.y = -1.5707964;
    pAng.z = v5;
    v4 = SetWeapon(
           (cModelData *)((char *)pFile_380 + pFile_380[0x37]),
           (uint32_t)pFile_380 + pFile_380[0x38],
           &pPos,
           &pAng,
           0);
    this->pArrow_994 = v4;
    if ( v4 )
    {
      cEmWep::setParent(v4, this, 0xAu, 0);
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
//======================================================================
void __usercall em39ArrowFire(cEm39 *a1@<ecx>, float *a2@<edi>, int a3)
{
  cParts *PartsPtr; // eax
  float v5; // eax
  float v6; // ecx
  float v7; // ecx
  float v8; // edx
  float v9; // eax
  float v10; // ecx
  double v11; // st7
  cEmWep *pArrow_994; // eax
  Vec src; // [esp+8h] [ebp-58h] BYREF
  Vec a; // [esp+14h] [ebp-4Ch] BYREF
  Vec b; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( a1->pBow_990 && a1->pArrow_994 )
  {
    em39BowSet(a1, 0);
    cEmWep::setTransMode(a1->pArrow_994, 1u);
    PartsPtr = cModel::getPartsPtr(a1->pBow_990, 4);
    src.x = 500.0;
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    TransMatrix(a1->pArrow_994->mat_C, &src);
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
    v11 = fRand1_1();
    pArrow_994 = a1->pArrow_994;
    b.z = v11 * 10.0 + b.z;
    pArrow_994->be_flag_4 |= 0x4000u;
    cEmWep::setShotArrow(a1->pArrow_994, &b, stru_7F8848);
    cEmWep::setSeHitWall(a1->pArrow_994, 8u, 0x13u, a1->id_100);
    a1->pArrow_994 = 0;
  }
}

//======================================================================
// em39DoorOpenCk
// FO: 0x00155FC0 | RVA: 0x00156BC0 | VA: 0x00556BC0 | address: VERIFIED
// 1.1.0 FO: 0x00156080 | RVA: 0x00156C80 | VA: 0x00556C80 | code: same
// called by: em39_R1_Goto, em39_R1_Run, em39_R1_Slant, em39_R1_Step, em39_R1_Walk
//======================================================================
int __thiscall em39DoorOpenCk(cEm39 *this)
{
  uint32_t v2; // ecx
  cEm *v3; // esi
  double v4; // st4
  double v5; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st6
  double v9; // st7
  double z; // st7
  uint32_t v11; // eax
  uint8_t type_101; // al
  uint32_t v14; // [esp+18h] [ebp-18h]
  float v15; // [esp+1Ch] [ebp-14h]
  float v16; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v2 = 0;
  v14 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    while ( 1 )
    {
      v3 = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
      if ( (v3->be_flag_4 & 0x201) != 1 )
        goto LABEL_27;
      if ( v3->id_100 != 0x51 )
        goto LABEL_27;
      if ( v3->hp_324 <= 0 )
        goto LABEL_27;
      v4 = this->pos_94.x - v3->pos_94.x;
      v5 = v4 * v4;
      v6 = this->pos_94.y - v3->pos_94.y;
      v7 = v5;
      v8 = this->pos_94.z - v3->pos_94.z;
      v15 = v6 * v6 + v7 + v8 * v8;
      if ( v15 > 6250000.0 )
        goto LABEL_27;
      v16 = Muku2(*(float *)&v3[1].sce_func_398, this->ang_A0.y, 3.1415927);
      v9 = v16;
      if ( v16 < 0.0 )
      {
        v16 = -v9;
        v9 = v16;
      }
      if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
      {
        PSMTXMultVec((const float (*)[4])&v3[1].m_StatusFlag_3CC, &this->pos_94, &dst);
        z = dst.z;
        if ( v16 >= 1.570796370506287 )
        {
          if ( dst.z >= 0.0 && z <= 800.0 )
          {
LABEL_16:
            if ( v3[1].mat_C[1][2] >= (double)dst.x && -v3[1].mat_C[1][2] <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              v11 = cEmDoor::ckOpen((cEmDoor *)v3) - 1;
              if ( v11 )
              {
                if ( v11 - 1 >= 2 )
                {
                  type_101 = this->type_101;
                  if ( type_101 != 2 && type_101 != 3 && !v3->type_101 )
                  {
                    this->pDoor_AD4 = (cEmDoor *)v3;
                    *(_DWORD *)&this->r_no_0_FC = 0x1901;
                    return 1;
                  }
                  cEmDoor::setOpen((cEmDoor *)v3, &this->pos_94, 0, 0, 0);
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
//======================================================================
void __usercall em39VoiceMove(cEm39 *pEm@<eax>)
{
  unsigned __int8 v2; // al
  int v3; // eax

  v2 = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( v2 )
  {
    v3 = v2 - 1;
    switch ( v3 )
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
        em39SetVoice(pEm, v3);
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
//======================================================================
int __thiscall em39LeftArmAtkCk(cEm39 *this, unsigned __int8 a2)
{
  float x; // eax
  float z; // edx
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  int result; // eax
  float *m; // [esp+Ch] [ebp-20h]
  Vec v13; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  x = this->pos_94.x;
  z = this->pos_94.z;
  v13.y = this->pos_94.y;
  v13.x = x;
  v13.z = z;
  PartsPtr = cModel::getPartsPtr(this, 0x10);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  v6 = cModel::getPartsPtr(this, 0x5F);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(v6->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  v7 = cModel::getPartsPtr(this, 0x60);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(v7->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  v8 = cModel::getPartsPtr(this, 0x61);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(v8->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  v9 = cModel::getPartsPtr(this, 0x62);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec(v9->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  v10 = cModel::getPartsPtr(this, 0x63);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  m = v10->mat_C[0];
  PSMTXMultVec(v10->mat_C, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 100.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 200.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 300.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 400.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 500.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 600.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 700.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  src.x = 800.0;
  src.y = 0.0;
  src.z = 0.0;
  PSMTXMultVec((const float (*)[4])m, &src, &src);
  em39AtkCk2(&src, this, a2, &v13);
  return result;
}

//======================================================================
// cEm39::cEm39
// FO: 0x001566E0 | RVA: 0x001572E0 | VA: 0x005572E0 | address: VERIFIED
// 1.1.0 FO: 0x001567A0 | RVA: 0x001573A0 | VA: 0x005573A0 | code: same
// called by: nobody found
//======================================================================
cEm39 *__thiscall cEm39::cEm39(cEm39 *this)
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
//======================================================================
void __thiscall cEm39::cEm39_dtor_0(cEm39 *this)
{
  cEmWep *pKnife_988; // eax
  cEmWep *pMachineGun_98C; // eax
  cEmWep *pBow_990; // eax
  cEmWep *pArrow_994; // eax
  cObj12 *pCap_A7C; // eax

  this->__vftable = &cEm39::`vftable';
  pKnife_988 = this->pKnife_988;
  if ( pKnife_988 && (pKnife_988->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, pKnife_988);
  pMachineGun_98C = this->pMachineGun_98C;
  if ( pMachineGun_98C && (pMachineGun_98C->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pMachineGun_98C);
  pBow_990 = this->pBow_990;
  if ( pBow_990 && (pBow_990->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pBow_990);
  pArrow_994 = this->pArrow_994;
  if ( pArrow_994 && (pArrow_994->be_flag_4 & 0x201) == 1 )
    cEmMgr::destroy(&EmMgr, this->pArrow_994);
  pCap_A7C = this->pCap_A7C;
  if ( pCap_A7C && (pCap_A7C->be_flag_4 & 0x201) == 1 )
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
//======================================================================
cEm39 *__thiscall cEm39::cEm39_dtor(cEm39 *this, int a2)
{
  cEm39::cEm39_dtor_0_0(this);
  return this;
}

//======================================================================
// cEm39::move
// FO: 0x00156820 | RVA: 0x00157420 | VA: 0x00557420 | address: VERIFIED
// 1.1.0 FO: 0x001568E0 | RVA: 0x001574E0 | VA: 0x005574E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm39::move(cEm39 *this)
{
  bool v2; // c0
  float *p_No_adj_timer_AAC; // ecx
  uint8_t r_no_0_FC; // al
  double v5; // st6
  double v6; // st5
  double v7; // st6
  double v8; // st5
  uint8_t Shd_color_134; // al
  unsigned __int8 v10; // al
  int v11; // eax
  float *p_Speech_wait_CC4; // ecx
  double v13; // st7
  GLOBAL_WK *v14; // edx
  Vec *pFloor_norm_128; // eax
  int v16; // ecx
  uint8_t v17; // al
  uint8_t v18; // al
  cObj12 *pCap_A7C; // esi
  float v20; // [esp+10h] [ebp-Ch]
  float v21; // [esp+10h] [ebp-Ch]
  float src; // [esp+14h] [ebp-8h]
  float v23; // [esp+14h] [ebp-8h]

  if ( this->r_no_0_FC )
    em39DmCk(this);
  em39PLNearTowerCk((int)this, this);
  v2 = this->Atk_wait_A88 > 0.0;
  this->Be_flg_408 &= 0xFE6AEA20;
  if ( v2 )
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
  p_No_adj_timer_AAC = &this->No_adj_timer_AAC;
  if ( this->No_adj_timer_AAC > 0.0 )
  {
    *p_No_adj_timer_AAC = *p_No_adj_timer_AAC - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_No_adj_timer_AAC, 0) )
    {
      this->atari_2B4.m_flag_1A &= ~4u;
      cAtariInfo::set(&this->atari_2B4, 500.0, 400.0, 0xA);
    }
  }
  this->be_flag_4 &= ~0x10000000u;
  cEm::clearStatus(this, EM_STATUS_IK_OFF);
  em39RouteCk(this);
  em39_R0_move_tbl[this->r_no_0_FC](this);
  r_no_0_FC = this->r_no_0_FC;
  if ( r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    if ( r_no_0_FC )
      em39ArmControl(this);
    em39NeckMove(this);
    cModel::partsWorldCalc(this);
    v5 = this->pos_old_110.x - this->pos_94.x;
    v6 = this->pos_old_110.z - this->pos_94.z;
    src = v6 * v6 + v5 * v5;
    v20 = SQRTF(src);
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
      this->atari_2B4.m_flag_1A |= 8u;
    else
      this->atari_2B4.m_flag_1A &= ~8u;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
    v7 = this->pos_94.x - this->pos_old_110.x;
    v8 = this->pos_94.z - this->pos_old_110.z;
    v23 = v8 * v8 + v7 * v7;
    if ( v20 * 0.5 <= SQRTF(v23) )
      this->HoseiCnt_CA0 = 0;
    else
      ++this->HoseiCnt_CA0;
    if ( (this->Be_flg_408 & 0x400) != 0 )
    {
      this->invisible_factor_154 = 0.0;
    }
    else
    {
      v21 = pG->deltaTime_70 * 0.1000000014901161 + this->invisible_factor_154;
      this->invisible_factor_154 = v21;
      if ( v21 > 1.0 )
        this->invisible_factor_154 = 1.0;
    }
    Shd_color_134 = this->Shd_color_134;
    if ( (this->Motion_1D8.Seq_old_B0.data & 0x40000000) != 0 )
    {
      if ( Shd_color_134 >= 0xF7u )
        this->Shd_color_134 = 0xFF;
      else
        this->Shd_color_134 = Shd_color_134 + 8;
    }
    else if ( Shd_color_134 <= 8u )
    {
      this->Shd_color_134 = 0;
    }
    else
    {
      this->Shd_color_134 = Shd_color_134 - 8;
    }
    em39MarkerMove(this);
    v10 = BYTE2(this->Motion_1D8.Seq_old_B0.data);
    if ( v10 )
    {
      v11 = v10 - 1;
      switch ( v11 )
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
          em39SetVoice(this, v11);
          break;
        default:
          break;
      }
    }
    p_Speech_wait_CC4 = &this->Speech_wait_CC4;
    if ( this->Speech_wait_CC4 > 0.0 )
    {
      *p_Speech_wait_CC4 = *p_Speech_wait_CC4 - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_Speech_wait_CC4, 0) )
        em39SetVoice(this, this->Speech_se_CC8);
    }
    if ( (this->be_flag_4 & 2) == 0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 )
      v13 = 0.0;
    else
      v13 = pG->deltaTime_70 + this->No_fire_timer_CB0;
    this->No_fire_timer_CB0 = v13;
    em39FootEff(this);
    em39PLVoiceCk(this);
    v14 = pG;
    if ( pG->curRoomId_4FAC != 0x31C )
    {
      pG->Em_list_5410[this->emListIndex_3A0].hp_8 = this->hp_324;
      v14 = pG;
    }
    pFloor_norm_128 = this->pFloor_norm_128;
    v16 = 0;
    if ( !pFloor_norm_128 || pFloor_norm_128->y < 0.800000011920929 )
      v16 = 1;
    if ( this->pos_94.y > (double)v14->Camera_74.CamPoint_A4.Campos_0.y )
      v16 = 1;
    if ( (this->Be_flg_408 & 0x1000000) != 0 || v16 )
    {
      v18 = this->Shd_color_134;
      if ( v18 >= 0xF7u )
        this->Shd_color_134 = 0xFF;
      else
        this->Shd_color_134 = v18 + 8;
    }
    else
    {
      v17 = this->Shd_color_134;
      if ( v17 <= 8u )
        this->Shd_color_134 = 0;
      else
        this->Shd_color_134 = v17 - 8;
    }
    pCap_A7C = this->pCap_A7C;
    if ( pCap_A7C )
      pCap_A7C->kindid_12E = (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0;
  }
}
// 157505: variable 'this' is possibly undefined

//======================================================================
// em39_R1_Walk
// FO: 0x00156EB0 | RVA: 0x00157AB0 | VA: 0x00557AB0 | address: VERIFIED
// 1.1.0 FO: 0x00156F70 | RVA: 0x00157B70 | VA: 0x00557B70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Walk(cEm39 *a1)
{
  uint8_t type_101; // al
  _DWORD *pFile_380; // eax
  int v4; // ecx
  int v5; // edx
  cEmWep *pKnife_988; // eax
  cEmWep *pArrow_994; // ecx
  double v8; // st6
  uint8_t v9; // al
  float a3; // [esp+4h] [ebp-10h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_35;
  }
  else
  {
    type_101 = a1->type_101;
    if ( type_101 == 2 || type_101 == 3 )
    {
      a1->Arm_rno_CC9 = 8;
      a3 = 0.0;
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0xD5];
      v5 = pFile_380[0xD4];
    }
    else
    {
      pFile_380 = a1->pFile_380;
      a3 = 0.0;
      if ( a1->Wep_type_CC0 == 1 )
      {
        v4 = pFile_380[0xA0];
        v5 = pFile_380[0x9F];
      }
      else
      {
        v4 = pFile_380[0x3D];
        v5 = pFile_380[0x3C];
      }
    }
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v5),
      (uint16_t *)((char *)pFile_380 + v4),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      a3,
      0);
    a1->Route_type_CC1 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
    a1->Timer_40C = 0.0;
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      MotionSetCore(
        pKnife_988,
        &pKnife_988->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    pArrow_994 = a1->pArrow_994;
    if ( pArrow_994 )
    {
      cEmWep::setFall(pArrow_994, 0, 0, 20.0);
      a1->pArrow_994 = 0;
    }
    ++a1->r_no_2_FE;
  }
  a1b = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(a1, 0);
  a1a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v8 = a1a;
  if ( a1a < 0.0 )
    a1a = -v8;
  if ( a1a > 0.2617994 )
    a1->Route_type_CC1 = v8 <= 0.0;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( a1->hp_324 > 0 )
    {
      if ( !em39AtkRtnCk(a1) )
      {
        if ( a1->Go_rot_860 <= 2.35619455575943 )
        {
          if ( a1->l_pl_378 > 20250000.0 && !FixedFrame::operator bool(&a1->Dash_wait_AA8) )
          {
            if ( em39SlantCk(a1) )
              return;
            *(_DWORD *)&a1->r_no_0_FC = 0x901;
          }
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
LABEL_35:
  if ( !em39LockCk(a1) )
  {
LABEL_46:
    a1->Lock_timer_A98 = 0.0;
    goto LABEL_47;
  }
  a1->Lock_timer_A98 = pG->deltaTime_70 + a1->Lock_timer_A98;
  if ( a1->Lock_timer_A98 <= 10.0 )
    goto LABEL_47;
  v9 = a1->type_101;
  if ( v9 == 2 || v9 == 3 )
  {
    if ( em39SlantCk2(a1) )
      return;
    goto LABEL_46;
  }
  if ( a1->Escape_wait_A9C <= 0.0 || em39HeadLockCk(a1) )
  {
    if ( !em39SlantCk(a1) )
    {
      if ( a1->l_pl_378 >= 25000000.0 )
        *(_DWORD *)&a1->r_no_0_FC = 0xD01;
      else
        *(_DWORD *)&a1->r_no_0_FC = 0xF01;
    }
    return;
  }
LABEL_47:
  if ( !em39JumpDownCk(a1, 0) && !em39JumpUpCk(a1) )
  {
    if ( em39FanceJumpCk2(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(a1) && !em39GotoCk(a1) && (a1->Be_flg_408 & 0x20000) != 0 )
    {
      a1->Locate_CD0 = 5;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Run
// FO: 0x00157360 | RVA: 0x00157F60 | VA: 0x00557F60 | address: VERIFIED
// 1.1.0 FO: 0x00157420 | RVA: 0x00158020 | VA: 0x00558020 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Run(cEm39 *a1)
{
  uint8_t type_101; // al
  int v3; // edx
  _DWORD *pFile_380; // eax
  int v5; // ecx
  int v6; // edx
  cEmWep *pKnife_988; // eax
  cEmWep *pArrow_994; // ecx
  double v9; // st6
  uint8_t v10; // al
  uint8_t v11; // al
  uint8_t v12; // al
  float a3; // [esp+4h] [ebp-10h]
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_41;
    goto LABEL_19;
  }
  a1->be_flag_4 |= 2u;
  a1->atari_2B4.m_flag_1A |= 0x300u;
  type_101 = a1->type_101;
  if ( type_101 == 2 || type_101 == 3 )
  {
    a3 = 0.0;
    a1->Arm_rno_CC9 = 8;
    pFile_380 = a1->pFile_380;
    v5 = pFile_380[0xD8];
    v6 = pFile_380[0xD7];
    goto LABEL_10;
  }
  v3 = Rnd() % 0xA;
  pFile_380 = a1->pFile_380;
  a3 = 0.0;
  if ( v3 < 5 )
  {
    v5 = pFile_380[0x41];
    v6 = pFile_380[0x40];
LABEL_10:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v6),
      (uint16_t *)((char *)pFile_380 + v5),
      5u,
      (MOTION_FLAGS_mb)5u,
      a3,
      0);
    goto LABEL_11;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x3E]),
    (uint16_t *)((char *)pFile_380 + pFile_380[0x3F]),
    5u,
    (MOTION_FLAGS_mb)5u,
    a3,
    0);
LABEL_11:
  a1->Route_type_CC1 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
  pKnife_988 = a1->pKnife_988;
  if ( pKnife_988 )
    MotionSetCore(
      pKnife_988,
      &pKnife_988->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
  pArrow_994 = a1->pArrow_994;
  if ( pArrow_994 )
  {
    cEmWep::setFall(pArrow_994, 0, 0, 20.0);
    a1->pArrow_994 = 0;
  }
  ++a1->r_no_2_FE;
LABEL_19:
  a1b = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.2617994) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(a1, 0);
  a1a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v9 = a1a;
  if ( a1a < 0.0 )
    a1a = -v9;
  if ( a1a > 0.2617994 )
    a1->Route_type_CC1 = v9 <= 0.0;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    if ( a1->hp_324 > 0 )
    {
      if ( !em39AtkRtnCk(a1) )
      {
        if ( a1->Go_rot_860 <= 2.35619455575943 )
        {
          if ( a1->l_pl_378 < 9000000.0
            && ((v10 = a1->type_101, v10 == 2) || v10 == 3)
            && pG->dynamicDifficultyLevel_4F98 < 2u
            || a1->l_pl_378 < 6250000.0
            && ((v11 = a1->type_101, v11 == 2) || v11 == 3)
            && pG->dynamicDifficultyLevel_4F98 < 4u )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x801;
          }
        }
        else
        {
          *(_DWORD *)&a1->r_no_0_FC = 0xB01;
        }
      }
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
  }
LABEL_41:
  if ( !em39LockCk(a1) || (v12 = a1->type_101, v12 == 2) || v12 == 3 )
  {
    a1->Lock_timer_A98 = 0.0;
  }
  else
  {
    a1->Lock_timer_A98 = pG->deltaTime_70 + a1->Lock_timer_A98;
    if ( a1->Lock_timer_A98 > 15.0 && (a1->Escape_wait_A9C <= 0.0 || em39HeadLockCk(a1)) )
    {
      if ( !em39JumpUpCk3(a1) && !em39SlantCk(a1) )
      {
        if ( a1->l_pl_378 >= 25000000.0 )
          *(_DWORD *)&a1->r_no_0_FC = 0xD01;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0xF01;
      }
      return;
    }
  }
  if ( !em39JumpDownCk(a1, 0) && !em39JumpUpCk(a1) )
  {
    if ( em39FanceJumpCk2(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(a1) && !em39GotoCk(a1) && (a1->Be_flg_408 & 0x20000) != 0 )
    {
      a1->Locate_CD0 = 5;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Goto
// FO: 0x00157890 | RVA: 0x00158490 | VA: 0x00558490 | address: VERIFIED
// 1.1.0 FO: 0x00157950 | RVA: 0x00158550 | VA: 0x00558550 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Goto(cEm39 *a1)
{
  cEmWep *pKnife_988; // eax
  cEmWep *pArrow_994; // ecx
  Vec *p_pos_94; // edi
  double v5; // st6
  double v6; // st4
  double v7; // st6
  double v8; // st4
  double v9; // st5
  double v10; // st6
  float a1b; // [esp+1Ch] [ebp+8h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1c; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_24;
  }
  else
  {
    a1->be_flag_4 |= 2u;
    a1->atari_2B4.m_flag_1A |= 0x300u;
    a1->Arm_rno_CC9 = 8;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x40)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x41)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->Route_type_CC1 = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927) <= 0.0;
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      MotionSetCore(
        pKnife_988,
        &pKnife_988->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    pArrow_994 = a1->pArrow_994;
    if ( pArrow_994 )
    {
      cEmWep::setFall(pArrow_994, 0, 0, 20.0);
      a1->pArrow_994 = 0;
    }
    ++a1->r_no_2_FE;
  }
  p_pos_94 = &a1->pos_94;
  a1b = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
  a1->ang_A0.y = a1b;
  a1->ang_A0.y = LIMIT_ANGLE(a1b);
  MotionMove(a1, 0);
  a1a = Muku(&pPL->pos_94, &a1->pos_94, pPL->ang_A0.y, 3.1415927);
  v5 = a1a;
  if ( a1a < 0.0 )
    a1a = -v5;
  if ( a1a > 0.2617994 )
    a1->Route_type_CC1 = v5 <= 0.0;
  if ( pG->playerHpCur_4FB4 <= 0 )
    goto LABEL_23;
  if ( a1->Go_rot_860 <= 2.35619455575943 )
  {
    v6 = p_pos_94->x - a1->Goto_pos_AC0.x;
    v7 = v6 * v6;
    v8 = a1->pos_94.y - a1->Goto_pos_AC0.y;
    v9 = v7;
    v10 = a1->pos_94.z - a1->Goto_pos_AC0.z;
    a1c = v8 * v8 + v9 + v10 * v10;
    if ( a1c >= 1000000.0 )
      goto LABEL_24;
    a1->Goto_mode_ACC = 0;
LABEL_23:
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
    goto LABEL_24;
  }
  *(_DWORD *)&a1->r_no_0_FC = 0xB01;
LABEL_24:
  if ( !em39JumpDownCk(a1, 0) && !em39JumpUpCk(a1) )
  {
    if ( em39FanceJumpCk2(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1701;
    }
    else if ( !em39DoorOpenCk(a1) && (a1->Be_flg_408 & 0x20000) != 0 )
    {
      a1->Locate_CD0 = 5;
      *(_DWORD *)&a1->r_no_0_FC = 0x2601;
    }
  }
}

//======================================================================
// em39_R1_Turn180
// FO: 0x00157C00 | RVA: 0x00158800 | VA: 0x00558800 | address: VERIFIED
// 1.1.0 FO: 0x00157CC0 | RVA: 0x001588C0 | VA: 0x005588C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Turn180(cEm39 *a1)
{
  float v2; // [esp+10h] [ebp-4h]
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x48)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x49)),
      5u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->TmpF_420 = a1->ang_A0.y + 3.141592741012573;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    a1a = Muku(&a1->pos_94, &a1->Go_pos_880, a1->TmpF_420, 0.098174773);
    v2 = a1->TmpF_420 + a1a;
    a1->TmpF_420 = v2;
    a1->TmpF_420 = LIMIT_ANGLE(v2);
    a1b = a1->ang_A0.y + a1a;
    a1->ang_A0.y = a1b;
    a1->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  if ( MotionMove(a1, 0) )
    goto LABEL_14;
  if ( a1->Atk_wait_A88 <= 0.0 && (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && !em39AtkRtnCk(a1) )
  {
    if ( em39SlantCk(a1) )
      return;
    if ( !FixedFrame::operator bool(&a1->Dash_wait_AA8) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
      goto LABEL_15;
    }
LABEL_14:
    *(_DWORD *)&a1->r_no_0_FC = 0x801;
  }
LABEL_15:
  if ( !em39JumpDownCk(a1, 0) && !em39JumpUpCk(a1) )
  {
    if ( em39FanceJumpCk2(a1) )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x1701;
    }
    else if ( a1->Goto_mode_ACC )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0xA01;
    }
  }
}

//======================================================================
// em39_R1_Step
// FO: 0x00157E00 | RVA: 0x00158A00 | VA: 0x00558A00 | address: VERIFIED
// 1.1.0 FO: 0x00157EC0 | RVA: 0x00158AC0 | VA: 0x00558AC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Step(cEm39 *a1)
{
  int v1; // ebx
  int v2; // ebx
  _DWORD *pFile_380; // eax
  float start_seq_frame; // [esp+0h] [ebp-34h]
  float v5; // [esp+14h] [ebp-20h]
  Vec src; // [esp+18h] [ebp-1Ch] BYREF
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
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
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v1 = 0;
    src.x = 0.0;
    src.y = 1500.0;
    src.z = 0.0;
    dst.x = -2000.0;
    dst.y = 1500.0;
    dst.z = 0.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PSMTXMultVec(a1->mat_C, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      v1 = 1;
    if ( a1->l_pl_378 > 6250000.0 && a1->l_pl_378 < 12250000.0 )
      v1 = 2;
    if ( a1->r_no_3_FF )
      v1 = 2;
    v2 = v1 - 1;
    pFile_380 = a1->pFile_380;
    start_seq_frame = 0.0;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x71]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x72]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xCu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
      else
      {
        MotionSetCore(
          a1,
          &a1->Motion_1D8,
          (uint16_t *)((char *)pFile_380 + pFile_380[0x6F]),
          (uint16_t *)((char *)pFile_380 + pFile_380[0x70]),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xBu, ESP_CORE_FLAG_NONE, 0, a1, 0);
      }
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6D]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x6E]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->m_DmgInfo_328.m_Timer_5 = 0x14;
    a1->Timer_40C = 20.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 20.0;
    ++a1->r_no_3_FF;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    v5 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = v5;
    a1->ang_A0.y = LIMIT_ANGLE(v5);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_860 <= 2.35619455575943 )
    {
      if ( em39SlantCk(a1) )
        return;
      if ( a1->Dash_wait_AA8 > 0.0 )
        goto LABEL_25;
      goto LABEL_38;
    }
LABEL_35:
    *(_DWORD *)&a1->r_no_0_FC = 0xB01;
    return;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    a1->Be_flg_408 |= 0x100u;
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !em39AtkRtnCk(a1)
    && Rnd() % 0xA >= 5
    && !em39JumpUpCk3(a1)
    && !em39DoorOpenCk(a1) )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
      goto LABEL_35;
    if ( !em39SlantCk(a1) )
    {
      if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
      {
LABEL_25:
        *(_DWORD *)&a1->r_no_0_FC = 0x801;
        return;
      }
LABEL_38:
      *(_DWORD *)&a1->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em39_R1_Slant
// FO: 0x001582A0 | RVA: 0x00158EA0 | VA: 0x00558EA0 | address: VERIFIED
// 1.1.0 FO: 0x00158360 | RVA: 0x00158F60 | VA: 0x00558F60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_Slant(cEm39 *a1)
{
  double v1; // st7
  _DWORD *pFile_380; // eax
  float *p_deltaTime_70; // ecx
  char data_high; // cl
  float a3; // [esp+0h] [ebp-10h]
  float a1a; // [esp+18h] [ebp+8h]

  v1 = 0.0;
  a1->Be_flg_408 |= 0x30u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = a1->pFile_380;
    a3 = 0.0;
    if ( a1->r_no_3_FF )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x64]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x65]),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xBu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    else
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x66]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0x67]),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0xAu, ESP_CORE_FLAG_NONE, 0, a1, 0);
    }
    a1->m_DmgInfo_328.m_Timer_5 = 5;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
    v1 = 0.0;
  }
  a1->LongAtk_wait_A8C = 30.0;
  p_deltaTime_70 = &pG->deltaTime_70;
  a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 30.0;
  if ( v1 < a1->Timer_40C )
  {
    a1->Timer_40C = a1->Timer_40C - *p_deltaTime_70;
    a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.39269909) + a1->ang_A0.y;
    a1->ang_A0.y = a1a;
    a1->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(a1, 0) )
  {
    if ( a1->Go_rot_860 > 2.35619455575943 )
      goto LABEL_12;
    if ( a1->Dash_wait_AA8 > 0.0 )
    {
LABEL_14:
      *(_DWORD *)&a1->r_no_0_FC = 0x801;
      return;
    }
LABEL_24:
    *(_DWORD *)&a1->r_no_0_FC = 0x901;
    return;
  }
  data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
  if ( (data_high & 4) != 0 && a1->Go_rot_860 < 0.7853981852531433 )
  {
    if ( !em39DoorOpenCk(a1) && !em39SlantCk(a1) && !em39AtkRtnCk(a1) )
    {
      if ( a1->l_pl_378 < 16000000.0 && a1->l_pl_378 > 12250000.0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x1000F01;
        return;
      }
      if ( FixedFrame::operator bool(&a1->Dash_wait_AA8) )
        goto LABEL_14;
      goto LABEL_24;
    }
  }
  else if ( (data_high & 1) != 0 && Rnd() % 0xA >= 5 )
  {
    if ( a1->Go_rot_860 <= 2.35619455575943 )
    {
      em39AtkRtnCk(a1);
      return;
    }
LABEL_12:
    *(_DWORD *)&a1->r_no_0_FC = 0xB01;
  }
}

//======================================================================
// em39_R1_AppearBow
// FO: 0x001585E0 | RVA: 0x001591E0 | VA: 0x005591E0 | address: VERIFIED
// 1.1.0 FO: 0x001586A0 | RVA: 0x001592A0 | VA: 0x005592A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_AppearBow(cEm39 *a1)
{
  float x; // eax
  float z; // edx
  int r_no_2_FE; // eax
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cEmWep *v8; // ecx
  cEmWep *v9; // eax
  cModelInfo *v10; // edi
  cModelInfo *pHandR_A6C; // eax
  uint8_t type_101; // al
  cModelInfo *v13; // edi
  cModelInfo *pHandL_A70; // eax
  double No_fire_timer_CB0; // st7
  int v16; // et2
  int v17; // edx
  _DWORD *pFile_380; // eax
  _DWORD *v19; // eax
  cEmWep *v20; // eax
  _DWORD *v21; // ecx
  int v22; // edx
  uint8_t v23; // al
  cModelInfo *v24; // edi
  cModelInfo *v25; // eax
  uint8_t v26; // al
  cModelInfo *v27; // edi
  cModelInfo *v28; // eax
  unsigned __int16 *Mot_L_BB8; // eax
  unsigned __int16 *Mot_M_BB4; // ecx
  unsigned __int16 *Seq_M_BC0; // edx
  uint32_t TmpU32_418; // eax
  cModelInfo *v33; // edi
  cModelInfo *v34; // eax
  uint8_t v35; // al
  cModelInfo *v36; // edi
  cModelInfo *v37; // eax
  uint8_t v38; // al
  unsigned __int16 *Mot_R_BBC; // [esp-8h] [ebp-78h]
  float v40; // [esp+14h] [ebp-5Ch]
  float v41; // [esp+14h] [ebp-5Ch]
  float v42; // [esp+14h] [ebp-5Ch]
  float v43; // [esp+14h] [ebp-5Ch]
  float v44; // [esp+14h] [ebp-5Ch]
  float v45; // [esp+14h] [ebp-5Ch]
  float v46; // [esp+14h] [ebp-5Ch]
  float v47; // [esp+14h] [ebp-5Ch]
  float v48; // [esp+14h] [ebp-5Ch]
  float v49; // [esp+14h] [ebp-5Ch]
  float v50; // [esp+14h] [ebp-5Ch]
  float v51; // [esp+14h] [ebp-5Ch]
  float v52; // [esp+14h] [ebp-5Ch]
  float v53; // [esp+14h] [ebp-5Ch]
  Vec b; // [esp+18h] [ebp-58h] BYREF
  Vec a_b; // [esp+24h] [ebp-4Ch] BYREF
  Vec a; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF8F | 0x50;
  if ( a1->Act_ck_CC3 )
  {
    a = pPL->pos_94;
    a.y = a.y + 1300.0;
  }
  else
  {
    GetPlPos(&a, 10.0, 0);
    a.y = a.y + 1300.0;
    PSVECSubtract(&a, &a1->pos_94, &a_b);
    PSMTXRotRad(m, 0x79, 0.0087266462);
    TransMatrix(m, &a1->pos_94);
    PSMTXMultVec(m, &a_b, &a);
  }
  x = a1->pos_94.x;
  z = a1->pos_94.z;
  b.y = a1->pos_94.y;
  b.x = x;
  r_no_2_FE = a1->r_no_2_FE;
  b.z = z;
  b.y = b.y + 1600.0;
  switch ( r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC4)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC5)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      FixedFrame::operator=(
        &a1->Timer_40C,
        (*(_WORD *)((_BYTE *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xC4)) & 0x3FFF) - 0xF);
      pMachineGun_98C = a1->pMachineGun_98C;
      a1->Wep_type_CC0 = 4;
      if ( pMachineGun_98C )
        cEmWep::setTransMode(pMachineGun_98C, 0);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        cEmWep::setTransMode(pKnife_988, 0);
      pBow_990 = a1->pBow_990;
      if ( pBow_990 )
        cEmWep::setTransMode(pBow_990, 0);
      pModKnife_A74 = a1->pModKnife_A74;
      if ( pModKnife_A74 )
        pModKnife_A74->be_flag_4 |= 8u;
      v8 = a1->pBow_990;
      if ( v8 )
        cEmWep::setTransMode(v8, 1u);
      em39BowSet(a1, 0);
      v9 = a1->pBow_990;
      if ( v9 )
        MotionSetCore(
          v9,
          &v9->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x33)),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
      em39ArrowSet(a1);
      a1->TmpU32_418 = Rnd() % 3 + 3;
      a1->Timer3_414 = 30.0;
      a1->Timer3_414 = 1.0 - pG->deltaTime_70 + 30.0;
      a1->Act_ck_CC3 = 0;
      if ( a1->Hand_type_A78 != 3 )
      {
        a1->Hand_type_A78 = 3;
        v10 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
                (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
        if ( v10 )
        {
          pHandR_A6C = a1->pHandR_A6C;
          if ( pHandR_A6C )
            cModel::swapModelInfo(a1, pHandR_A6C->modelData_addr_C, v10);
          else
            cModel::addModel(a1, v10);
          a1->pHandR_A6C = v10;
          v10->be_flag_4 |= 8u;
        }
        type_101 = a1->type_101;
        if ( type_101 != 2 && type_101 != 3 )
        {
          v13 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
                  (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
          if ( v13 )
          {
            pHandL_A70 = a1->pHandL_A70;
            if ( pHandL_A70 )
              cModel::swapModelInfo(a1, pHandL_A70->modelData_addr_C, v13);
            else
              cModel::addModel(a1, v13);
            a1->pHandL_A70 = v13;
            v13->be_flag_4 |= 8u;
          }
        }
      }
      a1->be_flag_4 |= 2u;
      No_fire_timer_CB0 = a1->No_fire_timer_CB0;
      a1->Total_damage_AA0 = 0xC8;
      if ( No_fire_timer_CB0 > 450.0 )
      {
        v16 = Rnd() % 3;
        v17 = v16 - 1;
        if ( v16 == 1 )
        {
          em39SetVoice(a1, 0x27u);
        }
        else if ( v17 == 1 )
        {
          em39SetVoice(a1, 0x28u);
        }
        else
        {
          em39SetVoice(a1, 0x26u);
        }
        a1->No_fire_timer_CB0 = 0.0;
      }
      ++a1->r_no_2_FE;
      goto LABEL_38;
    case 1:
LABEL_38:
      v40 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
      a1->ang_A0.y = v40;
      a1->ang_A0.y = LIMIT_ANGLE(v40);
      if ( MotionMove(a1, 0) )
        goto LABEL_39;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
        em39BowSet(a1, 1);
      return;
    case 2:
      PSVECSubtract(&a, &b, &a_b);
      v41 = a_b.z * a_b.z + a_b.x * a_b.x;
      v42 = SQRTF(v41);
      v43 = atan2f(v42, a_b.y);
      v44 = -v43 * 325.9493143818356;
      if ( v44 > 255.0 )
        v44 = 255.0;
      if ( v44 < -255.0 )
        v44 = -255.0;
      a1->Blend_AD8 = v44;
      a1->Hokan_ADC = 10.0;
      a1->Hokan_ADC = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Frame_AE0 = 0.0;
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_47;
    case 3:
LABEL_47:
      v45 = Muku(&a1->pos_94, &a, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
      a1->ang_A0.y = v45;
      a1->ang_A0.y = LIMIT_ANGLE(v45);
      PSVECSubtract(&a, &b, &a_b);
      v46 = a_b.z * a_b.z + a_b.x * a_b.x;
      v47 = SQRTF(v46);
      v48 = atan2f(v47, a_b.y);
      v49 = -v48 * 257.3284060909228;
      if ( v49 > 255.0 )
        v49 = 255.0;
      if ( v49 < -255.0 )
        v49 = -255.0;
      a1->Blend_AD8 = v49 * 0.2000000029802322 + a1->Blend_AD8 * 0.800000011920929;
      pFile_380 = a1->pFile_380;
      em39BlendMotSet(
        0,
        a1,
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xC6]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xC7]),
        (unsigned __int16 *)((char *)pFile_380 + pFile_380[0xC8]),
        0,
        0,
        (MOTION_FLAGS_mb)5u);
      MotionMove(a1, 0);
      if ( em39ExitCk(a1) )
        a1->r_no_2_FE = 6;
      if ( a1->Timer3_414 <= 0.0 )
        goto LABEL_39;
      a1->Timer3_414 = a1->Timer3_414 - pG->deltaTime_70;
      return;
    case 4:
      a1->Hokan_ADC = 0.0;
      a1->Frame_AE0 = 0.0;
      v19 = a1->pFile_380;
      if ( a1->TmpU32_418 > 1 )
      {
        a1->Mot_M_BB4 = (uint16_t *)((char *)v19 + v19[0xC9]);
        a1->Seq_M_BC0 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xCA));
        a1->Mot_L_BB8 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xCB));
        v20 = a1->pBow_990;
        a1->Mot_R_BBC = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xCC));
        if ( !v20 )
          goto LABEL_61;
        v21 = a1->pFile_380;
        v22 = v21[0x34];
        goto LABEL_58;
      }
      a1->Mot_M_BB4 = (uint16_t *)((char *)v19 + v19[0xCE]);
      a1->Seq_M_BC0 = 0;
      a1->Mot_L_BB8 = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xCF));
      v20 = a1->pBow_990;
      a1->Mot_R_BBC = (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD0));
      if ( v20 )
      {
        v21 = a1->pFile_380;
        v22 = v21[0x35];
LABEL_58:
        MotionSetCore(v20, &v20->Motion_1D8, (uint16_t *)((char *)v21 + v22), 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      }
LABEL_61:
      SndCall(8u, 0x12u, &a1->pos_94, a1->id_100, 0, a1);
      v23 = Rnd();
      em39ArrowFire(a1, &a.x, v23 % 3);
      if ( a1->Hand_type_A78 )
      {
        a1->Hand_type_A78 = 0;
        v24 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA)),
                (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
        if ( v24 )
        {
          v25 = a1->pHandR_A6C;
          if ( v25 )
            cModel::swapModelInfo(a1, v25->modelData_addr_C, v24);
          else
            cModel::addModel(a1, v24);
          a1->pHandR_A6C = v24;
          v24->be_flag_4 |= 8u;
        }
        v26 = a1->type_101;
        if ( v26 != 2 && v26 != 3 )
        {
          v27 = cModInfoMgr::create(
                  &ModInfoMgr,
                  (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
                  (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
          if ( v27 )
          {
            v28 = a1->pHandL_A70;
            if ( v28 )
              cModel::swapModelInfo(a1, v28->modelData_addr_C, v27);
            else
              cModel::addModel(a1, v27);
            a1->pHandL_A70 = v27;
            v27->be_flag_4 |= 8u;
          }
        }
      }
      a1->Timer_40C = 5.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 5.0;
      ++a1->r_no_2_FE;
LABEL_75:
      PSVECSubtract(&a, &b, &a_b);
      v50 = a_b.z * a_b.z + a_b.x * a_b.x;
      v51 = SQRTF(v50);
      v52 = atan2f(v51, a_b.y);
      v53 = -v52 * 261.9235561996894;
      if ( v53 > 255.0 )
        v53 = 255.0;
      if ( v53 < -255.0 )
        v53 = -255.0;
      Mot_L_BB8 = a1->Mot_L_BB8;
      Mot_M_BB4 = a1->Mot_M_BB4;
      Mot_R_BBC = a1->Mot_R_BBC;
      Seq_M_BC0 = a1->Seq_M_BC0;
      a1->Blend_AD8 = v53 * 0.2000000029802322 + a1->Blend_AD8 * 0.800000011920929;
      em39BlendMotSet(Seq_M_BC0, a1, Mot_M_BB4, Mot_L_BB8, Mot_R_BBC, 0, 0, (MOTION_FLAGS_mb)1u);
      if ( pG->playerHpCur_4FB4 <= 0 )
        a1->TmpU32_418 = 0;
      if ( pPL->r_no_0_FC == 1 )
        a1->TmpU32_418 = 0;
      if ( em39ExitCk(a1) )
        a1->TmpU32_418 = 0;
      if ( MotionMove(a1, 0) )
      {
        TmpU32_418 = a1->TmpU32_418;
        if ( TmpU32_418 )
          a1->TmpU32_418 = TmpU32_418 - 1;
        if ( a1->TmpU32_418 )
        {
          a1->Timer3_414 = 50.0;
          a1->Timer3_414 = 1.0 - pG->deltaTime_70 + 50.0;
          a1->r_no_2_FE = 2;
        }
        else
        {
LABEL_39:
          ++a1->r_no_2_FE;
        }
      }
      else
      {
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
          em39BowSet(a1, 1);
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        {
          em39ArrowSet(a1);
          if ( a1->Hand_type_A78 != 3 )
          {
            a1->Hand_type_A78 = 3;
            v33 = cModInfoMgr::create(
                    &ModInfoMgr,
                    (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
                    (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
            if ( v33 )
            {
              v34 = a1->pHandR_A6C;
              if ( v34 )
                cModel::swapModelInfo(a1, v34->modelData_addr_C, v33);
              else
                cModel::addModel(a1, v33);
              a1->pHandR_A6C = v33;
              v33->be_flag_4 |= 8u;
            }
            v35 = a1->type_101;
            if ( v35 != 2 && v35 != 3 )
            {
              v36 = cModInfoMgr::create(
                      &ModInfoMgr,
                      (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
                      (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x14));
              if ( v36 )
              {
                v37 = a1->pHandL_A70;
                if ( v37 )
                  cModel::swapModelInfo(a1, v37->modelData_addr_C, v36);
                else
                  cModel::addModel(a1, v36);
                a1->pHandL_A70 = v36;
                v36->be_flag_4 |= 8u;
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
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD1)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD2)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      a1->Timer_40C = 30.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_107;
    case 7:
LABEL_107:
      if ( MotionMove(a1, 0) )
      {
        v38 = Rnd();
        FixedFrame::operator=(&a1->Atk_wait_A88, v38 % 0x2D + 0x5A);
        *(_DWORD *)&a1->r_no_0_FC = 0x501;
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
void __cdecl em39_R1_Hide(cEm39 *a1)
{
  double v1; // st7
  cEmWep *pMachineGun_98C; // ecx
  cEmWep *pKnife_988; // ecx
  cEmWep *pBow_990; // ecx
  cModelInfo *pModKnife_A74; // eax
  cEmWep *pArrow_994; // ecx
  bool v7; // zf
  uint8_t Locate_CD0; // al
  __int16 v9; // ax
  float start_seq_frame; // [esp+0h] [ebp-10h]

  a1->Be_flg_408 |= 0x430u;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( (a1->Be_flg_408 & 0x20000) != 0 )
    a1->Locate_CD0 = 5;
  a1->be_flag_4 |= 0x10000000u;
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
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    pMachineGun_98C = a1->pMachineGun_98C;
    a1->Wep_type_CC0 = 0;
    if ( pMachineGun_98C )
      cEmWep::setTransMode(pMachineGun_98C, 0);
    pKnife_988 = a1->pKnife_988;
    if ( pKnife_988 )
      cEmWep::setTransMode(pKnife_988, 0);
    pBow_990 = a1->pBow_990;
    if ( pBow_990 )
      cEmWep::setTransMode(pBow_990, 0);
    pModKnife_A74 = a1->pModKnife_A74;
    if ( pModKnife_A74 )
      pModKnife_A74->be_flag_4 |= 8u;
    pArrow_994 = a1->pArrow_994;
    if ( pArrow_994 )
    {
      cEmWep::setLost(pArrow_994);
      a1->pArrow_994 = 0;
    }
    cEm::setStatus(a1, EM_STATUS_LOCKOFF);
    a1->Back_atk_wait_CA8 = 450.0;
    a1->Back_atk_wait_CA8 = 1.0 - pG->deltaTime_70 + 450.0;
    v7 = a1->Locate_CD0 == 1;
    a1->Flash_damage_AA4 = 0;
    a1->Goto_mode_ACC = 0;
    if ( v7 )
    {
      a1->Flash_damage_AA4 = 0;
      a1->Locate_CD0 = 2;
    }
    if ( a1->Locate_CD0 == 4 )
    {
      a1->Flash_damage_AA4 = 0;
      a1->Locate_CD0 = 5;
    }
    v1 = 0.0;
    a1->pWk_AD0 = 0;
    a1->be_flag_4 &= ~2u;
    ++a1->r_no_2_FE;
  }
  start_seq_frame = v1;
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x73)),
    0,
    0,
    (MOTION_FLAGS_mb)0,
    start_seq_frame,
    0);
  MotionMove(a1, 0);
  Locate_CD0 = a1->Locate_CD0;
  if ( Locate_CD0 == 5 )
    a1->Be_flg_408 |= 0x100000u;
  switch ( Locate_CD0 )
  {
    case 1u:
    case 2u:
    case 4u:
      v9 = 0x1F4;
      break;
    case 5u:
      v9 = 0;
      break;
    default:
      v9 = 0x3E8;
      break;
  }
  if ( a1->Flash_damage_AA4 < v9 && a1->Hide_timer_CA4 <= 0.0 )
  {
    if ( em39AppearCk(a1) )
      cEm::clearStatus(a1, EM_STATUS_LOCKOFF);
  }
}
// 850240: using guessed type char Em39_Flash_Flag;
// 850248: using guessed type float Em39_Flash_Count;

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
void __cdecl em39_R1_T_Atk(cEm39 *a1)
{
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v3; // ecx
  ActionButton::DISP_FLAG v4; // al
  ActionButton::DISP_FLAG v5; // cl
  float actionFuncParama; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDB)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDC)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x30u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 4;
    a1->Timer2_410 = 6.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 6.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      a1->Timer2_410 = 0.0;
    if ( v3->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Timer2_410 = 3.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 3.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Timer2_410 = 7.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 7.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->Timer2_410 = 9.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 9.0;
    }
    a1->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      a1->TmpU32_418 = 0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = actionFuncParama;
    a1->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      goto LABEL_25;
    }
    a1->Atk_wait_A88 = 30.0;
    a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      goto LABEL_25;
    if ( !a1->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
LABEL_25:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    a1->Act_ck_CC3 = 1;
  if ( a1->Timer2_410 <= 0.0 )
  {
    if ( !a1->Act_ck_CC3
      && !a1->Atk_ck_CC2
      && (pG->curRoomId_4FAC != 0x51C || !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5) )
    {
      if ( a1->TmpU32_418 )
      {
        v4 = DISP_L_R;
        v5 = DISP_0x12;
      }
      else
      {
        v4 = DISP_A_B;
        v5 = DISP_A_B;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39BackjumpAction,
        (int)a1,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        v4,
        v5,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_BackKnuckle
// FO: 0x00159BA0 | RVA: 0x0015A7A0 | VA: 0x0055A7A0 | address: VERIFIED
// 1.1.0 FO: 0x00159C60 | RVA: 0x0015A860 | VA: 0x0055A860 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_T_BackKnuckle(cEm39 *a1)
{
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v3; // ecx
  ActionButton::DISP_FLAG v4; // al
  ActionButton::DISP_FLAG v5; // cl
  float actionFuncParama; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_27;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDD)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDE)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x31u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 4;
    a1->Timer2_410 = 6.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 6.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
      a1->Timer2_410 = 0.0;
    if ( v3->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Timer2_410 = 3.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 3.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Timer2_410 = 7.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 7.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->Timer2_410 = 9.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 9.0;
    }
    a1->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      a1->TmpU32_418 = 0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = actionFuncParama;
    a1->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    em39LeftArmAtkCk(a1, 5u);
  if ( MotionMove(a1, 0) )
  {
    a1->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      goto LABEL_27;
    }
    a1->Atk_wait_A88 = 30.0;
    a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
  }
  else
  {
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
      goto LABEL_27;
    if ( !a1->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
  }
  *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
LABEL_27:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    a1->Act_ck_CC3 = 1;
  if ( a1->Timer2_410 <= 0.0 )
  {
    if ( !a1->Act_ck_CC3
      && !a1->Atk_ck_CC2
      && (pG->curRoomId_4FAC != 0x51C || !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5) )
    {
      if ( a1->TmpU32_418 )
      {
        v4 = DISP_L_R;
        v5 = DISP_0x12;
      }
      else
      {
        v4 = DISP_A_B;
        v5 = DISP_A_B;
      }
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39SitAction,
        (int)a1,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        v4,
        v5,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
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
void __cdecl em39_R1_T_LongAtk(cEm39 *a1)
{
  GLOBAL_WK *v2; // eax
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v4; // ecx
  int data_high; // eax
  double v6; // st7
  float actionFuncParama; // [esp+18h] [ebp+8h]
  float actionFuncParamb; // [esp+18h] [ebp+8h]
  float actionFuncParamc; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xDF)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE0)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x32u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 4;
    a1->Timer_40C = 30.0;
    v2 = pG;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    a1->LongAtk_wait_A8C = 450.0;
    a1->LongAtk_wait_A8C = 1.0 - v2->deltaTime_70 + 450.0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    a1->Timer2_410 = 15.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->Timer2_410 = 1.0 - pG->deltaTime_70 + 15.0;
    v4 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Timer2_410 = 5.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 5.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Timer2_410 = 10.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 10.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Timer2_410 = 16.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 16.0;
    }
    if ( v4->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->Timer2_410 = 18.0;
      a1->Timer2_410 = 1.0 - *p_deltaTime_70 + 18.0;
    }
    a1->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      a1->TmpU32_418 = 0;
    ++a1->r_no_2_FE;
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    a1->Be_flg_408 |= 0x100u;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    actionFuncParama = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = actionFuncParama;
    a1->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
  }
  if ( MotionMove(a1, 0) )
  {
    a1->Arm_rno_CC9 = 0;
    if ( pG->playerHpCur_4FB4 > 0 )
    {
      a1->Atk_wait_A88 = 30.0;
      a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    }
    else
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
    }
  }
  else
  {
    data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data);
    if ( (data_high & 4) != 0 )
    {
      if ( !a1->Atk_ck_CC2 )
        GameAddPoint(LVADD_ESCAPEATTACK);
      *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    }
    else if ( (data_high & 2) != 0 )
    {
      a1->Act_ck_CC3 = 1;
    }
  }
LABEL_29:
  if ( a1->Timer2_410 <= 0.0 )
  {
    actionFuncParamb = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    v6 = actionFuncParamb;
    if ( actionFuncParamb < 0.0 )
    {
      actionFuncParamc = -v6;
      v6 = actionFuncParamc;
    }
    if ( !a1->Act_ck_CC3
      && !a1->Atk_ck_CC2
      && v6 < 1.570796370506287
      && (pG->curRoomId_4FAC != 0x51C || !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328)) )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39SitAction,
        (int)a1,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        (ActionButton::DISP_FLAG)(4 - (a1->TmpU32_418 != 0)),
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_JumpAtk
// FO: 0x0015A560 | RVA: 0x0015B160 | VA: 0x0055B160 | address: VERIFIED
// 1.1.0 FO: 0x0015A620 | RVA: 0x0015B220 | VA: 0x0055B220 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_T_JumpAtk(cEm39 *a1)
{
  float *p_deltaTime_70; // eax
  GLOBAL_WK *v3; // ecx
  double v4; // st7
  float actionFuncParama; // [esp+18h] [ebp+8h]
  float actionFuncParamb; // [esp+18h] [ebp+8h]
  float actionFuncParamc; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !a1->r_no_2_FE )
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE5)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE6)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pG->curPlType_4FC8 == PlayerType_Ada )
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x4Bu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    else
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Bu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x3Cu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->LongAtk_wait_A8C = 450.0;
    a1->LongAtk_wait_A8C = 1.0 - pG->deltaTime_70 + 450.0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    a1->Timer_40C = 15.0;
    p_deltaTime_70 = &pG->deltaTime_70;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 15.0;
    v3 = pG;
    if ( pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      a1->Timer_40C = 5.0;
      a1->Timer_40C = 1.0 - *p_deltaTime_70 + 5.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 < 4u )
    {
      a1->Timer_40C = 10.0;
      a1->Timer_40C = 1.0 - *p_deltaTime_70 + 10.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 > 6u )
    {
      a1->Timer_40C = 16.0;
      a1->Timer_40C = 1.0 - *p_deltaTime_70 + 16.0;
    }
    if ( v3->dynamicDifficultyLevel_4F98 >= 0xAu )
    {
      a1->Timer_40C = 18.0;
      a1->Timer_40C = 1.0 - *p_deltaTime_70 + 18.0;
    }
    a1->TmpU32_418 = Rnd() & 1;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      a1->TmpU32_418 = 0;
    a1->Timer3_414 = 1.0;
    a1->Arm_rno_CC9 = 4;
    ++a1->r_no_2_FE;
LABEL_18:
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    {
      actionFuncParama = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = actionFuncParama;
      a1->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
    }
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      em39LeftArmAtkCk(a1, 7u);
    if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      a1->Timer3_414 = 0.0;
    if ( a1->Timer3_414 > 0.0 )
      a1->Be_flg_408 |= 0x100u;
    if ( MotionMove(a1, 0) )
    {
      a1->Arm_rno_CC9 = 0;
      if ( pG->playerHpCur_4FB4 <= 0 )
      {
        *(_DWORD *)&a1->r_no_0_FC = 0x401;
        goto LABEL_31;
      }
      a1->Atk_wait_A88 = 30.0;
      a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    }
    else
    {
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
        goto LABEL_31;
      if ( !a1->Atk_ck_CC2 )
      {
        GameAddPoint(LVADD_ESCAPEATTACK);
        if ( !a1->Atk_ck_CC2 )
        {
          if ( em39AtkRtnCk(a1) )
            goto LABEL_31;
          if ( Rnd() % 0xA >= 5 && a1->l_pl_378 < 9000000.0 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1000801;
            goto LABEL_31;
          }
        }
      }
    }
    *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
    goto LABEL_31;
  }
  if ( a1->r_no_2_FE == 1 )
    goto LABEL_18;
LABEL_31:
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
    a1->Act_ck_CC3 = 1;
  if ( a1->Timer2_410 <= 0.0 )
  {
    actionFuncParamb = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 3.1415927);
    v4 = actionFuncParamb;
    if ( actionFuncParamb < 0.0 )
    {
      actionFuncParamc = -v4;
      v4 = actionFuncParamc;
    }
    if ( !a1->Act_ck_CC3
      && !a1->Atk_ck_CC2
      && v4 < 1.570796370506287
      && (pG->curRoomId_4FAC != 0x51C || !cDmgInfo::isDamage_mb(&pPL->m_DmgInfo_328)) )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        em39BackjumpAction,
        (int)a1,
        ACTCTR_ENFORCE_EXEC|ACTCTR_WEP_SET_IGNORE,
        (ActionButton::DISP_FLAG)(4 - (a1->TmpU32_418 != 0)),
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
  else
  {
    a1->Timer2_410 = a1->Timer2_410 - pG->deltaTime_70;
  }
}

//======================================================================
// em39_R1_T_Kick
// FO: 0x0015AAC0 | RVA: 0x0015B6C0 | VA: 0x0055B6C0 | address: VERIFIED
// 1.1.0 FO: 0x0015AB80 | RVA: 0x0015B780 | VA: 0x0055B780 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_T_Kick(cEm39 *a1)
{
  float x; // edx
  float *v2; // ebx
  float v3; // [esp+Ch] [ebp-20h]
  float v4; // [esp+Ch] [ebp-20h]
  Vec v5; // [esp+10h] [ebp-1Ch] BYREF
  Vec src; // [esp+1Ch] [ebp-10h] BYREF

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE1)),
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE2)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x2Fu, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
    a1->Arm_rno_CC9 = 0;
    a1->Timer_40C = 10.0;
    a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
    *(_WORD *)&a1->Atk_ck_CC2 = 0;
    ++a1->r_no_2_FE;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v3 = Muku(&a1->pos_94, &a1->Go_pos_880, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = v3;
    a1->ang_A0.y = LIMIT_ANGLE(v3);
  }
  if ( a1->Timer_40C > 0.0 )
  {
    a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
    a1->ang_A0.y = v4;
    a1->ang_A0.y = LIMIT_ANGLE(v4);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    x = a1->pos_94.x;
    v5.z = a1->pos_94.z;
    v5.x = x;
    src.x = 0.0;
    v2 = cModel::getPartsPtr(a1, 0x13)->mat_C[0];
    src.y = 0.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    v5.y = src.y;
    em39AtkCk2(&src, a1, 8, &v5);
    src.x = 0.0;
    src.y = -200.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    v5.y = src.y;
    em39AtkCk2(&src, a1, 8, &v5);
    src.x = 0.0;
    src.y = -400.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    v5.y = src.y;
    em39AtkCk2(&src, a1, 8, &v5);
    src.x = 0.0;
    src.y = -600.0;
    src.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &src, &src);
    src.y = src.y + 200.0;
    v5.y = src.y;
    em39AtkCk2(&src, a1, 8, &v5);
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
    a1->Atk_ck_CC2 = 0;
  if ( MotionMove(a1, 0) )
  {
    if ( pG->playerHpCur_4FB4 <= 0 )
    {
      *(_DWORD *)&a1->r_no_0_FC = 0x401;
      return;
    }
    a1->Atk_wait_A88 = 30.0;
    a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
    goto LABEL_17;
  }
  if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    if ( !a1->Atk_ck_CC2 )
      GameAddPoint(LVADD_ESCAPEATTACK);
    if ( !a1->r_no_3_FF && a1->l_pl_378 < 9000000.0 && Rnd() % 0xA >= 5 && a1->Pl_rot_850 < 1.0471976 )
    {
      if ( a1->Atk_ck_CC2 )
        goto LABEL_17;
      if ( a1->l_pl_378 > 4000000.0 )
      {
        if ( Rnd() % 0xA < 5 )
          *(_DWORD *)&a1->r_no_0_FC = 0x1002C01;
        else
          *(_DWORD *)&a1->r_no_0_FC = 0x1002B01;
        return;
      }
    }
    if ( !a1->Atk_ck_CC2 )
    {
      if ( !em39AtkRtnCk(a1) )
      {
        if ( Rnd() % 0xA >= 5 && a1->l_pl_378 < 9000000.0 )
        {
          *(_DWORD *)&a1->r_no_0_FC = 0x1000801;
          return;
        }
        goto LABEL_17;
      }
      return;
    }
LABEL_17:
    *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
  }
}

//======================================================================
// em39AtkCk
// FO: 0x0015B060 | RVA: 0x0015BC60 | VA: 0x0055BC60 | address: VERIFIED
// 1.1.0 FO: 0x0015B120 | RVA: 0x0015BD20 | VA: 0x0055BD20 | code: same
// called by: nobody found
//======================================================================
void __usercall em39AtkCk(int a1@<eax>, cEm39 *a2@<ecx>, int a3)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(a2, a1);
  em39AtkCk2(&PartsPtr->world_70, a2, a3, &PartsPtr->world_old_7C);
}

//======================================================================
// cEm39::cEm39_0
// FO: 0x0015B090 | RVA: 0x0015BC90 | VA: 0x0055BC90 | address: VERIFIED
// 1.1.0 FO: 0x0015B150 | RVA: 0x0015BD50 | VA: 0x0055BD50 | code: same
// called by: nobody found
//======================================================================
cEm39 *__stdcall cEm39::cEm39_0(cEm39 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm39::`vftable';
  return a1;
}

//======================================================================
// Em39Init
// FO: 0x0015B0C0 | RVA: 0x0015BCC0 | VA: 0x0055BCC0 | address: VERIFIED
// 1.1.0 FO: 0x0015B180 | RVA: 0x0015BD80 | VA: 0x0055BD80 | code: same
// address taken by: prologEm39
//======================================================================
cEm *__cdecl Em39Init(cEm39 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm39::`vftable';
  }
  return result;
}

//======================================================================
// em39_R1_AtkKnife
// FO: 0x0015B0F0 | RVA: 0x0015BCF0 | VA: 0x0055BCF0 | address: VERIFIED
// 1.1.0 FO: 0x0015B1B0 | RVA: 0x0015BDB0 | VA: 0x0055BDB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em39_R1_AtkKnife(cEm39 *a1)
{
  double v2; // st7
  cEmWep *pKnife_988; // eax
  GLOBAL_WK *v4; // eax
  cParts *PartsPtr; // eax
  cParts *v6; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  double deltaTime_70; // st7
  cEmWep *v11; // eax
  GLOBAL_WK *v12; // eax
  cEmWep *v13; // eax
  cParts *v14; // eax
  float a1a; // [esp+1Ch] [ebp+8h]
  float a1b; // [esp+1Ch] [ebp+8h]

  a1->Be_flg_408 = a1->Be_flg_408 & 0xFFFFFF5F | 0x80;
  if ( !a1->r_no_2_FE && a1->Wep_type_CC0 != 1 )
    a1->r_no_2_FE = 2;
  v2 = 0.0;
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA1)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA2)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x17u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      pKnife_988 = a1->pKnife_988;
      if ( pKnife_988 )
        MotionSetCore(
          pKnife_988,
          &pKnife_988->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      a1->Timer_40C = 10.0;
      v4 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Timer_40C = 0.0;
      a1->Timer2_410 = 22.0;
      v2 = 0.0;
      a1->Timer2_410 = 1.0 - v4->deltaTime_70 + 22.0;
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      ++a1->r_no_2_FE;
      goto LABEL_8;
    case 1u:
LABEL_8:
      if ( v2 < a1->Timer_40C )
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
        a1a = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.2617994) + a1->ang_A0.y;
        a1->ang_A0.y = a1a;
        a1->ang_A0.y = LIMIT_ANGLE(a1a);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        PartsPtr = cModel::getPartsPtr(a1, 0xA);
        em39AtkCk2(&PartsPtr->world_70, a1, 2, &PartsPtr->world_old_7C);
        v6 = cModel::getPartsPtr(a1, 9);
        em39AtkCk2(&v6->world_70, a1, 2, &v6->world_old_7C);
        v7 = cModel::getPartsPtr(a1, 8);
        em39AtkCk2(&v7->world_70, a1, 2, &v7->world_old_7C);
        v8 = cModel::getPartsPtr(a1, 7);
        em39AtkCk2(&v8->world_70, a1, 2, &v8->world_old_7C);
        v9 = cModel::getPartsPtr(a1, 3);
        em39AtkCk2(&v9->world_70, a1, 2, &v9->world_old_7C);
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
        em39SetVoice(a1, 0x19u);
      if ( !MotionMove(a1, 0) )
        goto LABEL_37;
      if ( !a1->Atk_ck_CC2 )
        GameAddPoint(LVADD_ESCAPEATTACK);
      if ( pG->playerHpCur_4FB4 <= 0 )
        goto LABEL_34;
      if ( em39JumpUpCk3(a1) )
        goto LABEL_37;
      a1->Atk_wait_A88 = 30.0;
      deltaTime_70 = pG->deltaTime_70;
      goto LABEL_32;
    case 2u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA3)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xA4)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x18u, ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      v11 = a1->pKnife_988;
      if ( v11 )
        MotionSetCore(
          v11,
          &v11->Motion_1D8,
          (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      em39SetVoice(a1, 0x19u);
      *(_WORD *)&a1->Atk_ck_CC2 = 0;
      a1->Timer_40C = 10.0;
      v12 = pG;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 10.0;
      a1->Timer2_410 = 22.0;
      a1->Timer2_410 = 1.0 - v12->deltaTime_70 + 22.0;
      ++a1->r_no_2_FE;
      goto LABEL_23;
    case 3u:
LABEL_23:
      a1b = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 0.19634955) + a1->ang_A0.y;
      a1->ang_A0.y = a1b;
      a1->ang_A0.y = LIMIT_ANGLE(a1b);
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
      {
        em39WepSet(a1, 1);
        v13 = a1->pKnife_988;
        if ( v13 )
          MotionSetCore(
            v13,
            &v13->Motion_1D8,
            (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x27)),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0.0,
            0);
      }
      if ( MotionMove(a1, 0) )
      {
        if ( !a1->Atk_ck_CC2 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        if ( pG->playerHpCur_4FB4 <= 0 )
        {
LABEL_34:
          *(_DWORD *)&a1->r_no_0_FC = 0x401;
          em39HandSet(a1, 1);
          return;
        }
        if ( !em39JumpUpCk3(a1) )
        {
          a1->Atk_wait_A88 = 30.0;
          deltaTime_70 = pG->deltaTime_70;
LABEL_32:
          a1->Atk_wait_A88 = 1.0 - deltaTime_70 + 30.0;
          if ( a1->l_pl_378 < 9000000.0 )
          {
            *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
            em39HandSet(a1, 1);
            return;
          }
          goto LABEL_34;
        }
      }
      else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        v14 = cModel::getPartsPtr(a1, 0xA);
        em39AtkCk2(&v14->world_70, a1, 2, &v14->world_old_7C);
        em39HandSet(a1, 1);
        return;
      }
LABEL_37:
      em39HandSet(a1, 1);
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
void __cdecl plem39_CliffAtk(cEm39 *a1)
{
  cParts *PartsPtr; // ebx
  int r_no_2_FE; // edx
  cEm *pEmCatch_3C0; // ecx
  _DWORD *pFile_380; // eax
  cEm *v5; // ecx
  double v6; // st7
  _DWORD *v7; // eax
  double v8; // st7
  _DWORD *v9; // eax
  cObj *v10; // eax
  cParts *v11; // eax
  cObj *v12; // ecx
  cParts *childParts_F4; // edx
  cModel_vtbl *v14; // edx
  float y; // edx
  float z; // eax
  float v17; // [esp+14h] [ebp-20h]
  float v18; // [esp+14h] [ebp-20h]
  Vec a4; // [esp+18h] [ebp-1Ch] BYREF
  Vec a5; // [esp+24h] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(a1, 4);
  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0xAu);
  r_no_2_FE = a1->r_no_2_FE;
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  pFile_380 = pEmCatch_3C0->pFile_380;
  a1->pFile_380 = pFile_380;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      a1->pos_94.x = -15.66;
      v5 = a1->pEmCatch_3C0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 934.56;
      PSMTXMultVec(v5->mat_C, &a1->pos_94, &a1->pos_94);
      v17 = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = v17;
      v6 = LIMIT_ANGLE(v17);
      v7 = a1->pFile_380;
      a1->ang_A0.y = v6;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v7 + v7[0x122]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( a1->Motion_1D8.Seq_frame_B8 > 7.699999809265137 && a1->Motion_1D8.Seq_frame_B8 < 8.3000002 )
        SndCall(1u, 0x34u, &PartsPtr->world_70, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 14.69999980926514 && a1->Motion_1D8.Seq_frame_B8 < 15.30000019073486 )
      {
        SndCall(1u, 0x34u, &PartsPtr->world_70, 0, 0, a1);
        SndCall(1u, 7u, &PartsPtr->world_70, 0, 0, a1);
      }
      if ( a1->Motion_1D8.Seq_frame_B8 > 142.7 && a1->Motion_1D8.Seq_frame_B8 < 143.3 )
        SndCall(1u, 0x4Au, &PartsPtr->world_70, 0, 0, a1);
      MotionMove(a1, 0);
      break;
    case 2:
      a1->pos_94.x = 54.860001;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 704.51001;
      PSMTXMultVec(pEmCatch_3C0->mat_C, &a1->pos_94, &a1->pos_94);
      v18 = a1->pEmCatch_3C0->ang_A0.y + 3.141592741012573;
      a1->ang_A0.y = v18;
      v8 = LIMIT_ANGLE(v18);
      v9 = a1->pFile_380;
      a1->ang_A0.y = v8;
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v9 + v9[0x123]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      v10 = cManager_cObj_::create(&ObjMgr, 0xB);
      dword_850244 = v10;
      if ( v10 )
      {
        cModel::modelInit(
          v10,
          (cModelData *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x12A)),
          (uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x129));
        dword_850244->atari_2B4.m_flag_1A &= 0xFCFFu;
        v11 = cModel::getPartsPtr(pPL, 0xA);
        v12 = dword_850244;
        a4.x = 0.0;
        childParts_F4 = dword_850244->childParts_F4;
        a4.y = 0.0;
        a4.z = 0.0;
        childParts_F4->pParent_6C = v11;
        a5.x = 500.0;
        a5.y = 0.0;
        a5.z = 0.0;
        cLightInfo::init2(&v12->LightInfo_164, 1u, 1, &a4, &a5, 1u);
        v14 = dword_850244->__vftable;
        LODWORD(dword_850244[1].mat_C[1][1]) = pPL;
        ((void (__stdcall *)(int))v14->setNoSuspend)(1);
      }
      cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 0, 0);
      ++a1->r_no_2_FE;
      goto LABEL_16;
    case 3:
LABEL_16:
      if ( a1->Motion_1D8.Seq_frame_B8 > 18.700001 && a1->Motion_1D8.Seq_frame_B8 < 19.299999 )
        SndCall(1u, 0x10u, &PartsPtr->world_70, 0, 0, a1);
      if ( MotionMove(a1, 0) )
        ++a1->r_no_2_FE;
      break;
    case 4:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0x124]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cPlWep::setTrans((cPlWep *)LODWORD(a1->yarareInfo_43C[0x11].len_28), 1, 0);
      if ( dword_850244 )
      {
        cObjMgr::destroy(&ObjMgr, dword_850244);
        dword_850244 = 0;
      }
      SndCall(1u, 7u, &PartsPtr->world_70, 0, 0, a1);
      ++a1->r_no_2_FE;
      goto LABEL_24;
    case 5:
LABEL_24:
      if ( a1->Motion_1D8.Seq_frame_B8 > 8.6999998 && a1->Motion_1D8.Seq_frame_B8 < 9.3000002 )
        SndCall(1u, 0x4Fu, &PartsPtr->world_70, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 24.700001 && a1->Motion_1D8.Seq_frame_B8 < 25.29999923706055 )
        SndCall(5u, 0xDu, &a1->pos_94, 0, 0, a1);
      if ( a1->Motion_1D8.Seq_frame_B8 > 30.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 31.29999923706055 )
        SndCall(5u, 0xEu, &a1->pos_94, 0, 0, a1);
      if ( MotionMove(a1, 0) )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        cDmgInfo::set(&a1->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    default:
      break;
  }
  y = a1->pos_94.y;
  z = a1->pos_94.z;
  a1->Catch_at_adj_3B0.x = a1->pos_94.x;
  a1->pFile_380 = a1->pFile2_384;
  a1->Catch_at_adj_3B0.y = y;
  a1->Catch_at_adj_3B0.z = z;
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
void __cdecl em39_R1_T_CliffAtk(cEm39 *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  uint32_t TmpU32_418; // eax
  _DWORD *v4; // eax
  int data_high; // eax
  Vec src; // [esp+Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+18h] [ebp-34h] BYREF

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->atari_2B4.m_flag_1A &= 0xFCFFu;
      PSMTXRotRad(m, 0x79, a1->Target_dir_ABC);
      TransMatrix(m, &a1->Target_pos_AB0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -1145.15;
      PSMTXMultVec(m, &src, &a1->pos_94);
      pFile_380 = a1->pFile_380;
      a1->ang_A0.y = a1->Target_dir_ABC;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xEE]),
        (uint16_t *)((char *)pFile_380 + pFile_380[0xEF]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem39_CliffAtk);
      a1->Arm_rno_CC9 = 0;
      a1->TmpU32_418 = 0xA;
      if ( pG->dynamicDifficultyLevel_4F98 < 2u )
        a1->TmpU32_418 = 5;
      if ( pG->dynamicDifficultyLevel_4F98 < 4u )
        a1->TmpU32_418 = 8;
      if ( pG->dynamicDifficultyLevel_4F98 > 6u )
        a1->TmpU32_418 = 0xC;
      if ( pG->dynamicDifficultyLevel_4F98 >= 0xAu )
        a1->TmpU32_418 = 0xF;
      if ( pG->playerHpCur_4FB4 <= 1 )
        a1->TmpU32_418 = 0x16;
      EffectEspDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->EffKindId_CD2, a1);
      a1->Timer_40C = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_13;
    case 1:
LABEL_13:
      MotionMove(a1, 0);
      if ( a1->Timer_40C <= 0.0 )
      {
        a1->Timer_40C = 4.0;
        a1->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x38u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
      }
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        pG->playerHpCur_4FB4 = 0;
      if ( (a1->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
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
      TmpU32_418 = a1->TmpU32_418;
      if ( TmpU32_418 )
      {
        a1->TmpU32_418 = TmpU32_418 - 1;
LABEL_22:
        if ( (a1->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
          em39SetVoice(a1, 0x52u);
        if ( a1->Motion_1D8.Seq_frame_B8 > 48.700001 && a1->Motion_1D8.Seq_frame_B8 < 49.299999 )
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        if ( a1->Motion_1D8.Seq_frame_B8 > 139.7 && a1->Motion_1D8.Seq_frame_B8 < 140.3 )
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      else
      {
        ++a1->r_no_2_FE;
      }
      break;
    case 2:
      PSMTXRotRad(m, 0x79, a1->Target_dir_ABC);
      TransMatrix(m, &a1->Target_pos_AB0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -382.78;
      PSMTXMultVec(m, &src, &a1->pos_94);
      v4 = a1->pFile_380;
      a1->ang_A0.y = a1->Target_dir_ABC;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)v4 + v4[0xF0]),
        (uint16_t *)((char *)v4 + v4[0xF1]),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0x2Fu, 0x39u, ESP_CORE_FLAG_NONE, 0, a1, 0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(a1, (void (__cdecl *)(cPlayer *))plem39_CliffAtk);
      pPL->r_no_2_FE = 2;
      ++a1->r_no_2_FE;
      goto LABEL_32;
    case 3:
LABEL_32:
      if ( MotionMove(a1, 0) || (data_high = HIBYTE(a1->Motion_1D8.Seq_old_B0.data), (data_high & 1) != 0) )
      {
        a1->Be_flg_408 |= 0x800000u;
        a1->atari_2B4.m_flag_1A |= 0x300u;
        a1->Atk_wait_A88 = 30.0;
        a1->Atk_wait_A88 = 1.0 - pG->deltaTime_70 + 30.0;
        *(_DWORD *)&a1->r_no_0_FC = 0x1000E01;
      }
      else if ( (data_high & 4) != 0 )
      {
        a1->atari_2B4.m_flag_1A |= 0x300u;
      }
      break;
    default:
      break;
  }
  em39HandSet(a1, 1);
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
// 7F88EC: using guessed type float flt_7F88EC;
// 85024C: using guessed type float flt_85024C;

