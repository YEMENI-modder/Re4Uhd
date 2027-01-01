// em34/em34.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0010FA40 .. 0x006FB7D0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em34_R0_move_tbl[4])(cEm34 *) = { &em34_R0_Init, &em34_R0_Move, &em34_R0_Damage, &em34_R0_Die }; // EXE VA 0x00BF5FB4 (1.1.0: 0x00BF6FB4) LIKELY
void (__cdecl *em34_R1_move_tbl[3])(cEm34 *) = { &em34_R1_Wait, &em34_R1_Walk, &em34_R1_Atk }; // EXE VA 0x00BF5FC4 (1.1.0: 0x00BF6FC4) LIKELY
void (__cdecl *em34_R1_dm_tbl[1])(cEm34 *) = { &em34_R1_Dm_Normal }; // EXE VA 0x00BF5FD0 (1.1.0: 0x00BF6FD0) LIKELY
void (__cdecl *em34_R1_die_tbl[1])(cEm34 *) = { &em34_R1_Die_Normal }; // EXE VA 0x00BF5FD4 (1.1.0: 0x00BF6FD4) LIKELY
ATK_INFO stru_7F6FD8[1] = { { 300.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u } }; // EXE VA 0x00BF5FD8 (1.1.0: 0x00BF6FD8) VERIFIED
float flt_7F6FEC = 1.5707964; // weak | EXE VA 0x00BF5FEC (1.1.0: 0x00BF6FEC) VERIFIED
float flt_85022C; // weak | EXE VA 0x00C4C9AC (1.1.0: 0x00C5022C) VERIFIED

//======================================================================
// em34DmCk
// FO: 0x0010FA40 | RVA: 0x00110640 | VA: 0x00510640 | address: VERIFIED
// 1.1.0 FO: 0x0010FB00 | RVA: 0x00110700 | VA: 0x00510700 | code: same
// called by: cEm34::move
// call: void __usercall em34DmCk(cEm34 *a1@<esi>)
//======================================================================
void em34DmCk(cEm34 *pEm)
{
  uint8_t Wep;
  int dm_val;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( Wep == 0x10 )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( Wep )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0x10:
      case 0x11:
      case 0x14:
      case 0x15:
        dm_val = (Rnd() & 1) + 0xA;
        break;
      case 7:
      case 8:
      case 0x21:
        dm_val = 0xA;
        if ( pEm->l_pl_378 > 16000000.0 )
          dm_val = (Rnd() & 1) + 0x32;
        break;
      default:
        dm_val = 0x32;
        break;
    }
    LifeDownSet2(pEm, dm_val, 0, 1u);
    EmDmBloodSet(pEm);
    if ( pEm->hp_324 <= 0 )
    {
      EmSetDie(pEm);
      *(uint32_t *)&pEm->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// em34_R0_Move
// FO: 0x0010FB50 | RVA: 0x00110750 | VA: 0x00510750 | address: VERIFIED
// 1.1.0 FO: 0x0010FC10 | RVA: 0x00110810 | VA: 0x00510810 | code: same
// called by: nobody found
//======================================================================
void em34_R0_Move(cEm34 *em34)
{
  em34_R1_move_tbl[em34->r_no_1_FD](em34);
}

//======================================================================
// em34_R1_Wait
// FO: 0x0010FB80 | RVA: 0x00110780 | VA: 0x00510780 | address: VERIFIED
// 1.1.0 FO: 0x0010FC40 | RVA: 0x00110840 | VA: 0x00510840 | code: same
// called by: nobody found
//======================================================================
void em34_R1_Wait(cEm34 *pEm)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v4;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type2 = pEm->type_101;
    if ( type2 == 1 )
    {
      pFile = pEm->pFile_380;
      v4 = pFile[0x14];
    }
    else
    {
      flag = (uint8_t)(type2 - 2) <= 1u;
      pFile = pEm->pFile_380;
      if ( flag )
        v4 = pFile[0x17];
      else
        v4 = pFile[0x11];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v4), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
}

//======================================================================
// em34_R1_Walk
// FO: 0x0010FC40 | RVA: 0x00110840 | VA: 0x00510840 | address: VERIFIED
// 1.1.0 FO: 0x0010FD00 | RVA: 0x00110900 | VA: 0x00510900 | code: same
// called by: nobody found
//======================================================================
void em34_R1_Walk(cEm34 *pEm)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v5;
  float v6;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type2 = pEm->type_101;
    if ( type2 == 1 )
    {
      pFile = pEm->pFile_380;
      v5 = pFile[0x13];
    }
    else
    {
      flag = (uint8_t)(type2 - 2) <= 1u;
      pFile = pEm->pFile_380;
      if ( flag )
        v5 = pFile[0x18];
      else
        v5 = pFile[0x12];
    }
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v5), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  v6 = Muku(&pEm->pos_94, &pEm->Go_pos_650, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
  pEm->ang_A0.y = v6;
  pEm->ang_A0.y = LIMIT_ANGLE(v6);
  MotionMove(pEm, 0);
  if ( pEm->type_101 == 1 && pEm->hp_324 < 0x1F4 )
  {
    if ( pEm->l_pl_378 < 1000000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
  else if ( pEm->l_pl_378 < 4000000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
}

//======================================================================
// em34_R0_Damage
// FO: 0x0010FDB0 | RVA: 0x001109B0 | VA: 0x005109B0 | address: VERIFIED
// 1.1.0 FO: 0x0010FE70 | RVA: 0x00110A70 | VA: 0x00510A70 | code: same
// called by: nobody found
//======================================================================
void em34_R0_Damage(cEm34 *em34)
{
  em34->Be_flg_408 |= 8u;
  em34_R1_dm_tbl[em34->r_no_1_FD](em34);
}

//======================================================================
// em34_R1_Dm_Normal
// FO: 0x0010FDE0 | RVA: 0x001109E0 | VA: 0x005109E0 | address: VERIFIED
// 1.1.0 FO: 0x0010FEA0 | RVA: 0x00110AA0 | VA: 0x00510AA0 | code: same
// called by: nobody found
//======================================================================
void em34_R1_Dm_Normal(cEm34 *pEm)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v4;
  float start_seq_frame;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    goto LABEL_11;
  }
  type2 = pEm->type_101;
  start_seq_frame = 0.0;
  if ( type2 == 1 )
  {
    pFile = pEm->pFile_380;
    v4 = pFile[0x14];
    goto LABEL_9;
  }
  flag = (uint8_t)(type2 - 2) <= 1u;
  pFile = pEm->pFile_380;
  if ( !flag )
  {
    v4 = pFile[0x11];
LABEL_9:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_10;
  }
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x17]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_10:
  ++pEm->r_no_2_FE;
LABEL_11:
  if ( MotionMove(pEm, 0) )
    *(uint32_t *)&pEm->r_no_0_FC = 0xA000101;
}

//======================================================================
// em34_R0_Die
// FO: 0x0010FEA0 | RVA: 0x00110AA0 | VA: 0x00510AA0 | address: VERIFIED
// 1.1.0 FO: 0x0010FF60 | RVA: 0x00110B60 | VA: 0x00510B60 | code: same
// called by: nobody found
//======================================================================
void em34_R0_Die(cEm34 *em34)
{
  em34->Be_flg_408 |= 8u;
  em34_R1_die_tbl[em34->r_no_1_FD](em34);
}

//======================================================================
// em34_R1_Die_Normal
// FO: 0x0010FED0 | RVA: 0x00110AD0 | VA: 0x00510AD0 | address: VERIFIED
// 1.1.0 FO: 0x0010FF90 | RVA: 0x00110B90 | VA: 0x00510B90 | code: same
// called by: nobody found
//======================================================================
void em34_R1_Die_Normal(cEm34 *pEm)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v5;
  float start_seq_frame;
  float v7;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      type2 = pEm->type_101;
      start_seq_frame = 0.0;
      if ( type2 == 1 )
      {
        pFile = pEm->pFile_380;
        v5 = pFile[0x14];
      }
      else
      {
        flag = (uint8_t)(type2 - 2) <= 1u;
        pFile = pEm->pFile_380;
        if ( flag )
        {
          MotionSetCore(
            pEm,
            &pEm->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[0x17]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
LABEL_8:
          ++pEm->r_no_2_FE;
          goto LABEL_9;
        }
        v5 = pFile[0x11];
      }
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v5),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      goto LABEL_8;
    case 1:
LABEL_9:
      if ( MotionMove(pEm, 0) )
      {
        cEm::clearStatus(pEm, EM_STATUS_ATTACKING);
        cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
        cEm::clearStatus(pEm, EM_STATUS_DOGCK);
        cEm::clearStatus(pEm, EM_STATUS_DOGATK);
        pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++pEm->r_no_2_FE;
      }
      return;
    case 2:
      pEm->Timer_40C = 30.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++pEm->r_no_2_FE;
      goto LABEL_12;
    case 3:
LABEL_12:
      if ( pEm->Timer_40C <= 0.0 )
      {
        v7 = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        pEm->invisible_factor_154 = v7;
        if ( v7 < 0.0 )
        {
          pEm->be_flag_4 &= ~2u;
          pEm->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em34RouteCk
// FO: 0x00110090 | RVA: 0x00110C90 | VA: 0x00510C90 | address: VERIFIED
// 1.1.0 FO: 0x00110150 | RVA: 0x00110D50 | VA: 0x00510D50 | code: same
// called by: cEm34::move
// call: void __usercall em34RouteCk(cEm34 *a1@<esi>)
//======================================================================
void em34RouteCk(cEm34 *pMy)
{
  double v1;
  float x;
  float y;
  float z;
  double Pl_rot;
  cPlayer *player;
  uint32_t Be_flg;
  float Sub_pos_x;
  float Sub_pos_y;
  double Sub_rot;
  float Sub_pos_z;
  float mukuRet;
  float v13;

  if ( pMy->hp_324 > 0 )
  {
    if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->Pl_pos_638, 0, 0) )
      pMy->Be_flg_408 |= 1u;
    mukuRet = Muku(&pMy->pos_94, &pMy->Pl_pos_638, pMy->ang_A0.y, 3.1415927);
    pMy->Pl_dir_61C = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v13 = v1;
    pMy->Pl_rot_620 = v13;
    if ( !pMy->r_no_0_FC )
    {
      pMy->Pl_dir_61C = 0.0;
      pMy->Pl_rot_620 = 0.0;
      pMy->l_pl_378 = 100000000.0;
    }
    x = pMy->Pl_pos_638.x;
    y = pMy->Pl_pos_638.y;
    pMy->Go_dir_62C = pMy->Pl_dir_61C;
    z = pMy->Pl_pos_638.z;
    Pl_rot = pMy->Pl_rot_620;
    pMy->Go_pos_650.x = x;
    pMy->Go_rot_630 = Pl_rot;
    pMy->Go_pos_650.y = y;
    pMy->Go_pos_650.z = z;
    pMy->L_go_634 = pMy->l_pl_378;
    player = pPL;
    pMy->Be_flg_408 &= ~4u;
    Be_flg = pMy->Be_flg_408;
    pMy->pEm_65C = player;
    if ( (Be_flg & 2) != 0 && ((Be_flg & 1) == 0 || pMy->l_sub_37C < (double)pMy->l_pl_378) )
    {
      Sub_pos_x = pMy->Sub_pos_644.x;
      Sub_pos_y = pMy->Sub_pos_644.y;
      pMy->Go_dir_62C = pMy->Sub_dir_624;
      Sub_rot = pMy->Sub_rot_628;
      pMy->Go_pos_650.x = Sub_pos_x;
      Sub_pos_z = pMy->Sub_pos_644.z;
      pMy->Go_rot_630 = Sub_rot;
      pMy->Go_pos_650.y = Sub_pos_y;
      pMy->Go_pos_650.z = Sub_pos_z;
      pMy->L_go_634 = pMy->l_sub_37C;
      pMy->pEm_65C = pSUB;
      pMy->Be_flg_408 = Be_flg | 4;
    }
  }
}

//======================================================================
// em34NeckMove
// FO: 0x00110280 | RVA: 0x00110E80 | VA: 0x00510E80 | address: VERIFIED
// 1.1.0 FO: 0x00110340 | RVA: 0x00110F40 | VA: 0x00510F40 | code: same
// called by: cEm34::move
// call: void __usercall em34NeckMove(cEm34 *a1@<esi>)
//======================================================================
void em34NeckMove(cEm34 *em34)
{
  cParts *PartsPtr;
  double v2;
  cParts *part;
  float mukuRet;
  Vec src;

  cModel::getPartsPtr(em34, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (em34->Be_flg_408 & 0x10) != 0 )
  {
    mukuRet = Muku(&em34->pos_94, &pPL->pos_94, em34->ang_A0.y, 1.0471976);
    v2 = em34->Neck_dir_y_660 * 0.8999999761581421 + mukuRet * 0.1000000014901161;
  }
  else
  {
    v2 = em34->Neck_dir_y_660 * 0.8999999761581421;
  }
  em34->Neck_dir_y_660 = v2;
  part = cModel::getPartsPtr(em34, 3);
  part->flags_1C0 |= 0x40000000u;
  part->unionStart_128.x = 0.0;
  part->unionStart_128.y = em34->Neck_dir_y_660;
  part->unionStart_128.z = 0.0;
}

//======================================================================
// em34AtkCk
// FO: 0x001103B0 | RVA: 0x00110FB0 | VA: 0x00510FB0 | address: VERIFIED
// 1.1.0 FO: 0x00110470 | RVA: 0x00111070 | VA: 0x00511070 | code: same
// called by: em34_R1_Atk
// call: int __usercall em34AtkCk@<eax>(int a1@<eax>, cEm34 *a2@<edi>, int a3)
//======================================================================
int em34AtkCk(int a1, cEm34 *pEm, int idx2)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  char v8;

  if ( pEm->Atk_ck_730 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, idx2);
  p_world = &PartsPtr->world_70;
  emAtkHitCkRet = EmAtkHitCk(&stru_7F6FD8[a1], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v8 = emAtkHitCkRet;
  if ( !emAtkHitCkRet )
    return 0;
  if ( (emAtkHitCkRet & 1) != 0 )
  {
    EmPlBloodSet(pEm, p_world, 1u, 0xFFu, 0xFFu);
    LOBYTE(emAtkHitCkRet) = v8;
    pEm->Atk_ck_730 = 1;
  }
  if ( (emAtkHitCkRet & 2) != 0 )
  {
    EmSubBloodSet(pEm, p_world, 1u, 0xFFu, 0xFFu);
    pEm->Atk_ck_730 = 1;
  }
  QuakeExec(0, 0, 5, 22.0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// cEm34::move
// FO: 0x001104C0 | RVA: 0x001110C0 | VA: 0x005110C0 | address: VERIFIED
// 1.1.0 FO: 0x00110580 | RVA: 0x00111180 | VA: 0x00511180 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm34::move(cEm34 *this)
{
  uint8_t type2;

  if ( this->r_no_0_FC )
    em34DmCk(this);
  this->Be_flg_408 &= 0xFFFFFFE0;
  em34RouteCk(this);
  em34_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em34NeckMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    type2 = this->type_101;
    if ( type2 == 1 )
    {
      Em37HairMove(this, &this->Cloth1_664, 1);
      Em37CoatMove(this, &this->Cloth2_6C4, 1);
    }
    else if ( (uint8_t)(type2 - 2) > 1u )
    {
      Em34ClothMove2(this, &this->Cloth2_6C4, 1);
      Em34ClothMove1(this, &this->Cloth1_664, 1);
    }
    else
    {
      Em33ClothMove(this, &this->Cloth1_664, 1);
      Em33ClothMove2(this, &this->Cloth2_6C4, 1);
    }
  }
}

//======================================================================
// em34_R0_Init
// FO: 0x001105F0 | RVA: 0x001111F0 | VA: 0x005111F0 | address: VERIFIED
// 1.1.0 FO: 0x001106B0 | RVA: 0x001112B0 | VA: 0x005112B0 | code: same
// called by: nobody found
//======================================================================
void em34_R0_Init(cEm34 *pEm)
{
  uint32_t *pFile;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  uint32_t *pFile2;
  int v9;
  cModelInfo *modelInfo7;
  cModelInfo *modelInfo8;
  uint8_t type2;
  double v13;
  uint32_t *pFile3;
  uint8_t type3;
  bool flag;
  uint32_t *pFile4;
  int v18;
  float rs;
  float ro;
  float ra;
  float h;
  Vec vec2;
  Vec vec3;

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)) )
    {
      cLog::err_nullsubver(0, 0, "em37() ModelInit failed.");
      goto LABEL_6;
    }
    modelInfo8 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB));
    if ( modelInfo8 )
      cModel::addModel(pEm, modelInfo8);
    goto LABEL_25;
  }
  if ( pEm->type_101 == 2 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)) )
      goto LABEL_14;
    pFile2 = pEm->pFile_380;
    v9 = pFile2[0xE];
    goto LABEL_18;
  }
  pFile = pEm->pFile_380;
  if ( pEm->type_101 == 3 )
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[0xC]), (uint32_t)pFile + pFile[0xF]) )
    {
LABEL_14:
      cLog::err_nullsubver(0, 0, "em33() ModelInit failed.");
      goto LABEL_6;
    }
    pFile2 = pEm->pFile_380;
    v9 = pFile2[0xF];
LABEL_18:
    modelInfo7 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pFile2 + pFile2[0xD]),
            (uint32_t)pFile2 + v9);
    if ( modelInfo7 )
      cModel::addModel(pEm, modelInfo7);
    pEm->be_flag_4 |= 0x1000000u;
    goto LABEL_25;
  }
  if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[8]) )
  {
    cLog::err_nullsubver(0, 0, "em34() ModelInit failed.");
LABEL_6:
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  modelInfo = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
  modelInfo2 = modelInfo;
  if ( modelInfo )
  {
    cModel::addModel(pEm, modelInfo);
    pEm->pShoulder_724 = modelInfo2;
  }
  modelInfo3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
  modelInfo4 = modelInfo3;
  if ( modelInfo3 )
  {
    cModel::addModel(pEm, modelInfo3);
    pEm->pHead_728 = modelInfo4;
  }
  modelInfo5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
         (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 8));
  modelInfo6 = modelInfo5;
  if ( modelInfo5 )
  {
    cModel::addModel(pEm, modelInfo5);
    pEm->pHand_72C = modelInfo6;
  }
LABEL_25:
  type2 = pEm->type_101;
  pEm->pFsdTbl_308 = &Em10_fs_tbl;
  if ( type2 == 1 )
  {
    Em37HairSet(pEm, &pEm->Cloth1_664);
    Em37CoatSet(pEm, &pEm->Cloth2_6C4);
  }
  else if ( (uint8_t)(type2 - 2) > 1u )
  {
    Em34ClothSet2(pEm, &pEm->Cloth2_6C4);
    Em34ClothSet1(pEm, &pEm->Cloth1_664);
  }
  else
  {
    Em33ClothSet(pEm, &pEm->Cloth1_664, 0);
    Em33ClothSet2(pEm, &pEm->Cloth2_6C4, 0);
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  if ( pEm->type_101 == 1 )
  {
    h = 1000.0;
    ra = 250.0;
    ro = 250.0;
    v13 = 300.0;
  }
  else
  {
    h = 3000.0;
    ra = 700.0;
    ro = 700.0;
    v13 = 800.0;
  }
  rs = v13;
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, rs, ro, ra, h, 1, 0x2000u, 0xAu);
  pEm->State_30C.m_LightFlag_4 |= 1u;
  YarareInit(pEm, 0.0, 0.0, 0.0, 400.0, 200.0, 1, 1u);
  YarareAdd(pEm, pEm->YarareTbl_414, 0.0, 0.0, 0.0, 200.0, 100.0, 5, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_414[1], 0.0, -100.0, 0.0, 200.0, 200.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->YarareTbl_414[2], 0.0, -100.0, 0.0, 200.0, 200.0, 0x18, 1u);
  pFile3 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts0_394 = 2;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_parts1_404 = 2;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)pFile3 + pFile3[0x10], 0x2Bu, ESP_DATALOAD_MULTI_OK);
  pEm->Neck_dir_y_660 = 0.0;
  pEm->Be_flg_408 = 0;
  type3 = pEm->type_101;
  *(uint32_t *)&pEm->r_no_0_FC = 1;
  if ( type3 == 1 )
  {
    pFile4 = pEm->pFile_380;
    v18 = pFile4[0x14];
  }
  else
  {
    flag = (uint8_t)(type3 - 2) <= 1u;
    pFile4 = pEm->pFile_380;
    if ( flag )
      v18 = pFile4[0x17];
    else
      v18 = pFile4[0x11];
  }
  MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile4 + v18), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
  MotionMove(pEm, 0);
  em34_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em34_R1_Atk
// FO: 0x00110BD0 | RVA: 0x001117D0 | VA: 0x005117D0 | address: VERIFIED
// 1.1.0 FO: 0x00110C90 | RVA: 0x00111890 | VA: 0x00511890 | code: same
// called by: nobody found
//======================================================================
void em34_R1_Atk(cEm34 *pEm)
{
  uint8_t type2;
  bool flag;
  uint32_t *pFile;
  int v5;
  float start_seq_frame;
  float v7;

  pEm->Be_flg_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type2 = pEm->type_101;
    start_seq_frame = 0.0;
    if ( type2 == 1 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x15)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x16)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      flag = (uint8_t)(type2 - 2) <= 1u;
      pFile = pEm->pFile_380;
      if ( flag )
        v5 = pFile[0x17];
      else
        v5 = pFile[0x11];
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v5), 0, 0xAu, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    }
    pEm->Atk_ck_730 = 0;
    ++pEm->r_no_2_FE;
  }
  v7 = Muku(&pEm->pos_94, &pEm->Go_pos_650, pEm->ang_A0.y, 0.098174773) + pEm->ang_A0.y;
  pEm->ang_A0.y = v7;
  pEm->ang_A0.y = LIMIT_ANGLE(v7);
  if ( MotionMove(pEm, 0) )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  else if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em34AtkCk(0, pEm, 0xA);
  }
}

//======================================================================
// cEm34::cEm34
// FO: 0x00110D30 | RVA: 0x00111930 | VA: 0x00511930 | address: VERIFIED
// 1.1.0 FO: 0x00110DF0 | RVA: 0x001119F0 | VA: 0x005119F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm34 *cEm34::cEm34(cEm34 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm34::`vftable';
  return this;
}

//======================================================================
// cEm34::cEm34_dtor_0
// FO: 0x00110D50 | RVA: 0x00111950 | VA: 0x00511950 | address: VERIFIED
// 1.1.0 FO: 0x00110E10 | RVA: 0x00111A10 | VA: 0x00511A10 | code: same
// GameCube name: cEm34::~cEm34
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm34::cEm34_dtor_0(cEm34 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm34::cEm34_dtor
// FO: 0x00110D70 | RVA: 0x00111970 | VA: 0x00511970 | address: VERIFIED
// 1.1.0 FO: 0x00110E30 | RVA: 0x00111A30 | VA: 0x00511A30 | code: same
// GameCube name: cEm34::~cEm34
// called by: nobody found
// call: __thiscall
//======================================================================
cEm34 *cEm34::cEm34_dtor(cEm34 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm34::cEm34_0
// FO: 0x00110D90 | RVA: 0x00111990 | VA: 0x00511990 | address: VERIFIED
// 1.1.0 FO: 0x00110E50 | RVA: 0x00111A50 | VA: 0x00511A50 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm34 *cEm34::cEm34_0(cEm34 *em34)
{
  if ( !em34 )
    return 0;
  cEm::cEm(em34);
  em34->__vftable = &cEm34::`vftable';
  return em34;
}

//======================================================================
// Em34Init
// FO: 0x00110DC0 | RVA: 0x001119C0 | VA: 0x005119C0 | address: VERIFIED
// 1.1.0 FO: 0x00110E80 | RVA: 0x00111A80 | VA: 0x00511A80 | code: same
// address taken by: prologEm34
//======================================================================
cEm34 *Em34Init(cEm34 *em34)
{
  cEm34 *result;

  if ( em34 )
  {
    result = (cEm34 *)cEm::cEm(em34);
    em34->__vftable = &cEm34::`vftable';
  }
  return result;
}

//======================================================================
// prologEm34
// FO: 0x00110DF0 | RVA: 0x001119F0 | VA: 0x005119F0 | address: VERIFIED
// 1.1.0 FO: 0x00110EB0 | RVA: 0x00111AB0 | VA: 0x00511AB0 | code: same
// called by: nobody found
//======================================================================
void prologEm34()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em34Init;
}

//======================================================================
// dynInit_flt_85022C_plusPi_6FC370
// FO: 0x006FB7D0 | RVA: 0x006FC3D0 | VA: 0x00AFC3D0 | address: VERIFIED
// 1.1.0 FO: 0x006FCB20 | RVA: 0x006FD720 | VA: 0x00AFD720 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85022C_plusPi_6FC370()
{
  flt_85022C = flt_7F6FEC + 3.141592741012573;
}

