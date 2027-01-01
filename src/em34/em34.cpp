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
//======================================================================
void __usercall em34DmCk(cEm34 *a1@<esi>)
{
  uint8_t m_Wep_6; // al
  int v2; // ecx

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( m_Wep_6 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0x10u:
      case 0x11u:
      case 0x14u:
      case 0x15u:
        v2 = (Rnd() & 1) + 0xA;
        break;
      case 7u:
      case 8u:
      case 0x21u:
        v2 = 0xA;
        if ( a1->l_pl_378 > 16000000.0 )
          v2 = (Rnd() & 1) + 0x32;
        break;
      default:
        v2 = 0x32;
        break;
    }
    LifeDownSet2(a1, v2, 0, 1u);
    EmDmBloodSet(a1);
    if ( a1->hp_324 <= 0 )
    {
      EmSetDie(a1);
      *(_DWORD *)&a1->r_no_0_FC = 3;
    }
  }
}

//======================================================================
// em34_R0_Move
// FO: 0x0010FB50 | RVA: 0x00110750 | VA: 0x00510750 | address: VERIFIED
// 1.1.0 FO: 0x0010FC10 | RVA: 0x00110810 | VA: 0x00510810 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R0_Move(cEm34 *a1)
{
  em34_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em34_R1_Wait
// FO: 0x0010FB80 | RVA: 0x00110780 | VA: 0x00510780 | address: VERIFIED
// 1.1.0 FO: 0x0010FC40 | RVA: 0x00110840 | VA: 0x00510840 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R1_Wait(cEm34 *a1)
{
  uint8_t type_101; // al
  bool v2; // cc
  _DWORD *pFile_380; // eax
  int v4; // ecx

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type_101 = a1->type_101;
    if ( type_101 == 1 )
    {
      pFile_380 = a1->pFile_380;
      v4 = pFile_380[0x14];
    }
    else
    {
      v2 = (unsigned __int8)(type_101 - 2) <= 1u;
      pFile_380 = a1->pFile_380;
      if ( v2 )
        v4 = pFile_380[0x17];
      else
        v4 = pFile_380[0x11];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v4), 0, 0x1Eu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->m_DmgInfo_328.m_Flag_4 || a1->m_DmgInfo_328.m_Timer_5 )
    *(_DWORD *)&a1->r_no_0_FC = 0x101;
}

//======================================================================
// em34_R1_Walk
// FO: 0x0010FC40 | RVA: 0x00110840 | VA: 0x00510840 | address: VERIFIED
// 1.1.0 FO: 0x0010FD00 | RVA: 0x00110900 | VA: 0x00510900 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R1_Walk(cEm34 *a1)
{
  uint8_t type_101; // al
  bool v3; // cc
  _DWORD *pFile_380; // eax
  int v5; // ecx
  float v6; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type_101 = a1->type_101;
    if ( type_101 == 1 )
    {
      pFile_380 = a1->pFile_380;
      v5 = pFile_380[0x13];
    }
    else
    {
      v3 = (unsigned __int8)(type_101 - 2) <= 1u;
      pFile_380 = a1->pFile_380;
      if ( v3 )
        v5 = pFile_380[0x18];
      else
        v5 = pFile_380[0x12];
    }
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++a1->r_no_2_FE;
  }
  v6 = Muku(&a1->pos_94, &a1->Go_pos_650, a1->ang_A0.y, 0.049087387) + a1->ang_A0.y;
  a1->ang_A0.y = v6;
  a1->ang_A0.y = LIMIT_ANGLE(v6);
  MotionMove(a1, 0);
  if ( a1->type_101 == 1 && a1->hp_324 < 0x1F4 )
  {
    if ( a1->l_pl_378 < 1000000.0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x201;
  }
  else if ( a1->l_pl_378 < 4000000.0 )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
}

//======================================================================
// em34_R0_Damage
// FO: 0x0010FDB0 | RVA: 0x001109B0 | VA: 0x005109B0 | address: VERIFIED
// 1.1.0 FO: 0x0010FE70 | RVA: 0x00110A70 | VA: 0x00510A70 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R0_Damage(cEm34 *a1)
{
  a1->Be_flg_408 |= 8u;
  em34_R1_dm_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em34_R1_Dm_Normal
// FO: 0x0010FDE0 | RVA: 0x001109E0 | VA: 0x005109E0 | address: VERIFIED
// 1.1.0 FO: 0x0010FEA0 | RVA: 0x00110AA0 | VA: 0x00510AA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R1_Dm_Normal(cEm34 *a1)
{
  uint8_t type_101; // al
  bool v2; // cc
  _DWORD *pFile_380; // eax
  int v4; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    goto LABEL_11;
  }
  type_101 = a1->type_101;
  start_seq_frame = 0.0;
  if ( type_101 == 1 )
  {
    pFile_380 = a1->pFile_380;
    v4 = pFile_380[0x14];
    goto LABEL_9;
  }
  v2 = (unsigned __int8)(type_101 - 2) <= 1u;
  pFile_380 = a1->pFile_380;
  if ( !v2 )
  {
    v4 = pFile_380[0x11];
LABEL_9:
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + v4),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    goto LABEL_10;
  }
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)pFile_380 + pFile_380[0x17]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    start_seq_frame,
    0);
LABEL_10:
  ++a1->r_no_2_FE;
LABEL_11:
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0xA000101;
}

//======================================================================
// em34_R0_Die
// FO: 0x0010FEA0 | RVA: 0x00110AA0 | VA: 0x00510AA0 | address: VERIFIED
// 1.1.0 FO: 0x0010FF60 | RVA: 0x00110B60 | VA: 0x00510B60 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R0_Die(cEm34 *a1)
{
  a1->Be_flg_408 |= 8u;
  em34_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em34_R1_Die_Normal
// FO: 0x0010FED0 | RVA: 0x00110AD0 | VA: 0x00510AD0 | address: VERIFIED
// 1.1.0 FO: 0x0010FF90 | RVA: 0x00110B90 | VA: 0x00510B90 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R1_Die_Normal(cEm34 *a1)
{
  uint8_t type_101; // al
  bool v3; // cc
  _DWORD *pFile_380; // eax
  int v5; // ecx
  float start_seq_frame; // [esp+0h] [ebp-Ch]
  float v7; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      type_101 = a1->type_101;
      start_seq_frame = 0.0;
      if ( type_101 == 1 )
      {
        pFile_380 = a1->pFile_380;
        v5 = pFile_380[0x14];
      }
      else
      {
        v3 = (unsigned __int8)(type_101 - 2) <= 1u;
        pFile_380 = a1->pFile_380;
        if ( v3 )
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pFile_380 + pFile_380[0x17]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            start_seq_frame,
            0);
LABEL_8:
          ++a1->r_no_2_FE;
          goto LABEL_9;
        }
        v5 = pFile_380[0x11];
      }
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + v5),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      goto LABEL_8;
    case 1u:
LABEL_9:
      if ( MotionMove(a1, 0) )
      {
        cEm::clearStatus(a1, EM_STATUS_ATTACKING);
        cEm::clearStatus(a1, EM_STATUS_ACTIVE);
        cEm::clearStatus(a1, EM_STATUS_DOGCK);
        cEm::clearStatus(a1, EM_STATUS_DOGATK);
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++a1->r_no_2_FE;
      }
      return;
    case 2u:
      a1->Timer_40C = 30.0;
      a1->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_12;
    case 3u:
LABEL_12:
      if ( a1->Timer_40C <= 0.0 )
      {
        v7 = a1->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        a1->invisible_factor_154 = v7;
        if ( v7 < 0.0 )
        {
          a1->be_flag_4 &= ~2u;
          a1->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        a1->Timer_40C = a1->Timer_40C - pG->deltaTime_70;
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
//======================================================================
void __usercall em34RouteCk(cEm34 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double Pl_rot_620; // st7
  cPlayer *v6; // edx
  uint32_t Be_flg_408; // ecx
  float v8; // eax
  float v9; // edx
  double Sub_rot_628; // st7
  float v11; // eax
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->Pl_pos_638, 0, 0) )
      a1->Be_flg_408 |= 1u;
    v12 = Muku(&a1->pos_94, &a1->Pl_pos_638, a1->ang_A0.y, 3.1415927);
    a1->Pl_dir_61C = v12;
    v1 = v12;
    if ( v12 < 0.0 )
      v1 = -v1;
    v13 = v1;
    a1->Pl_rot_620 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->Pl_dir_61C = 0.0;
      a1->Pl_rot_620 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->Pl_pos_638.x;
    y = a1->Pl_pos_638.y;
    a1->Go_dir_62C = a1->Pl_dir_61C;
    z = a1->Pl_pos_638.z;
    Pl_rot_620 = a1->Pl_rot_620;
    a1->Go_pos_650.x = x;
    a1->Go_rot_630 = Pl_rot_620;
    a1->Go_pos_650.y = y;
    a1->Go_pos_650.z = z;
    a1->L_go_634 = a1->l_pl_378;
    v6 = pPL;
    a1->Be_flg_408 &= ~4u;
    Be_flg_408 = a1->Be_flg_408;
    a1->pEm_65C = v6;
    if ( (Be_flg_408 & 2) != 0 && ((Be_flg_408 & 1) == 0 || a1->l_sub_37C < (double)a1->l_pl_378) )
    {
      v8 = a1->Sub_pos_644.x;
      v9 = a1->Sub_pos_644.y;
      a1->Go_dir_62C = a1->Sub_dir_624;
      Sub_rot_628 = a1->Sub_rot_628;
      a1->Go_pos_650.x = v8;
      v11 = a1->Sub_pos_644.z;
      a1->Go_rot_630 = Sub_rot_628;
      a1->Go_pos_650.y = v9;
      a1->Go_pos_650.z = v11;
      a1->L_go_634 = a1->l_sub_37C;
      a1->pEm_65C = pSUB;
      a1->Be_flg_408 = Be_flg_408 | 4;
    }
  }
}

//======================================================================
// em34NeckMove
// FO: 0x00110280 | RVA: 0x00110E80 | VA: 0x00510E80 | address: VERIFIED
// 1.1.0 FO: 0x00110340 | RVA: 0x00110F40 | VA: 0x00510F40 | code: same
// called by: cEm34::move
//======================================================================
void __usercall em34NeckMove(cEm34 *a1@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *v3; // eax
  float v4; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  cModel::getPartsPtr(a1, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (a1->Be_flg_408 & 0x10) != 0 )
  {
    v4 = Muku(&a1->pos_94, &pPL->pos_94, a1->ang_A0.y, 1.0471976);
    v2 = a1->Neck_dir_y_660 * 0.8999999761581421 + v4 * 0.1000000014901161;
  }
  else
  {
    v2 = a1->Neck_dir_y_660 * 0.8999999761581421;
  }
  a1->Neck_dir_y_660 = v2;
  v3 = cModel::getPartsPtr(a1, 3);
  v3->flags_1C0 |= 0x40000000u;
  v3->unionStart_128.x = 0.0;
  v3->unionStart_128.y = a1->Neck_dir_y_660;
  v3->unionStart_128.z = 0.0;
}

//======================================================================
// em34AtkCk
// FO: 0x001103B0 | RVA: 0x00110FB0 | VA: 0x00510FB0 | address: VERIFIED
// 1.1.0 FO: 0x00110470 | RVA: 0x00111070 | VA: 0x00511070 | code: same
// called by: em34_R1_Atk
//======================================================================
int __usercall em34AtkCk@<eax>(int a1@<eax>, cEm34 *a2@<edi>, int a3)
{
  cParts *PartsPtr; // eax
  Vec *p_world_70; // ebx
  int v7; // eax
  char v8; // [esp+10h] [ebp-4h]

  if ( a2->Atk_ck_730 )
    return 0;
  PartsPtr = cModel::getPartsPtr(a2, a3);
  p_world_70 = &PartsPtr->world_70;
  v7 = EmAtkHitCk(&stru_7F6FD8[a1], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
  v8 = v7;
  if ( !v7 )
    return 0;
  if ( (v7 & 1) != 0 )
  {
    EmPlBloodSet(a2, p_world_70, 1u, 0xFFu, 0xFFu);
    LOBYTE(v7) = v8;
    a2->Atk_ck_730 = 1;
  }
  if ( (v7 & 2) != 0 )
  {
    EmSubBloodSet(a2, p_world_70, 1u, 0xFFu, 0xFFu);
    a2->Atk_ck_730 = 1;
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
//======================================================================
void __thiscall cEm34::move(cEm34 *this)
{
  uint8_t type_101; // al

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
    type_101 = this->type_101;
    if ( type_101 == 1 )
    {
      Em37HairMove(this, &this->Cloth1_664, 1);
      Em37CoatMove(this, &this->Cloth2_6C4, 1);
    }
    else if ( (unsigned __int8)(type_101 - 2) > 1u )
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
void __cdecl em34_R0_Init(cEm34 *pEm)
{
  _DWORD *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // edi
  cModelInfo *v4; // eax
  cModelInfo *v5; // edi
  cModelInfo *v6; // eax
  cModelInfo *v7; // edi
  _DWORD *pFile_380; // eax
  int v9; // ecx
  cModelInfo *v10; // eax
  cModelInfo *v11; // eax
  uint8_t type_101; // al
  double v13; // st7
  _DWORD *v14; // eax
  uint8_t v15; // al
  bool v16; // cc
  _DWORD *v17; // eax
  int v18; // ecx
  float rs; // [esp+Ch] [ebp-40h]
  float ro; // [esp+10h] [ebp-3Ch]
  float ra; // [esp+14h] [ebp-38h]
  float h; // [esp+18h] [ebp-34h]
  Vec a4; // [esp+30h] [ebp-1Ch] BYREF
  Vec a5; // [esp+3Ch] [ebp-10h] BYREF

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 9)),
            (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xB)) )
    {
      cLog::err_nullsubver(0, 0, "em37() ModelInit failed.");
      goto LABEL_6;
    }
    v11 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xA)),
            (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xB));
    if ( v11 )
      cModel::addModel(pEm, v11);
    goto LABEL_25;
  }
  if ( pEm->type_101 == 2 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xC)),
            (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 0xE)) )
      goto LABEL_14;
    pFile_380 = pEm->pFile_380;
    v9 = pFile_380[0xE];
    goto LABEL_18;
  }
  v1 = pEm->pFile_380;
  if ( pEm->type_101 == 3 )
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)v1 + v1[0xC]), (uint32_t)v1 + v1[0xF]) )
    {
LABEL_14:
      cLog::err_nullsubver(0, 0, "em33() ModelInit failed.");
      goto LABEL_6;
    }
    pFile_380 = pEm->pFile_380;
    v9 = pFile_380[0xF];
LABEL_18:
    v10 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)((char *)pFile_380 + pFile_380[0xD]),
            (uint32_t)pFile_380 + v9);
    if ( v10 )
      cModel::addModel(pEm, v10);
    pEm->be_flag_4 |= 0x1000000u;
    goto LABEL_25;
  }
  if ( !cModel::modelInit(pEm, (cModelData *)((char *)v1 + v1[4]), (uint32_t)v1 + v1[8]) )
  {
    cLog::err_nullsubver(0, 0, "em34() ModelInit failed.");
LABEL_6:
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 5)),
         (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 8));
  v3 = v2;
  if ( v2 )
  {
    cModel::addModel(pEm, v2);
    pEm->pShoulder_724 = v3;
  }
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 6)),
         (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 8));
  v5 = v4;
  if ( v4 )
  {
    cModel::addModel(pEm, v4);
    pEm->pHead_728 = v5;
  }
  v6 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 7)),
         (uint32_t)pEm->pFile_380 + *((_DWORD *)pEm->pFile_380 + 8));
  v7 = v6;
  if ( v6 )
  {
    cModel::addModel(pEm, v6);
    pEm->pHand_72C = v7;
  }
LABEL_25:
  type_101 = pEm->type_101;
  pEm->pFsdTbl_308 = &Em10_fs_tbl;
  if ( type_101 == 1 )
  {
    Em37HairSet(pEm, &pEm->Cloth1_664);
    Em37CoatSet(pEm, &pEm->Cloth2_6C4);
  }
  else if ( (unsigned __int8)(type_101 - 2) > 1u )
  {
    Em34ClothSet2(pEm, &pEm->Cloth2_6C4);
    Em34ClothSet1(pEm, &pEm->Cloth1_664);
  }
  else
  {
    Em33ClothSet(pEm, &pEm->Cloth1_664, 0);
    Em33ClothSet2(pEm, &pEm->Cloth2_6C4, 0);
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &a4, &a5, 2u);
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
  v14 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts0_394 = 2;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_parts1_404 = 2;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)v14 + v14[0x10], 0x2Bu, ESP_DATALOAD_MULTI_OK);
  pEm->Neck_dir_y_660 = 0.0;
  pEm->Be_flg_408 = 0;
  v15 = pEm->type_101;
  *(_DWORD *)&pEm->r_no_0_FC = 1;
  if ( v15 == 1 )
  {
    v17 = pEm->pFile_380;
    v18 = v17[0x14];
  }
  else
  {
    v16 = (unsigned __int8)(v15 - 2) <= 1u;
    v17 = pEm->pFile_380;
    if ( v16 )
      v18 = v17[0x17];
    else
      v18 = v17[0x11];
  }
  MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v17 + v18), 0, 0, (MOTION_FLAGS_mb)5u, 0.0, 0);
  MotionMove(pEm, 0);
  em34_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em34_R1_Atk
// FO: 0x00110BD0 | RVA: 0x001117D0 | VA: 0x005117D0 | address: VERIFIED
// 1.1.0 FO: 0x00110C90 | RVA: 0x00111890 | VA: 0x00511890 | code: same
// called by: nobody found
//======================================================================
void __cdecl em34_R1_Atk(cEm34 *a1)
{
  uint8_t type_101; // al
  bool v3; // cc
  _DWORD *pFile_380; // eax
  int v5; // ecx
  float a3; // [esp+0h] [ebp-10h]
  float v7; // [esp+18h] [ebp+8h]

  a1->Be_flg_408 |= 0x10u;
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    type_101 = a1->type_101;
    a3 = 0.0;
    if ( type_101 == 1 )
    {
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x15)),
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0x16)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        a3,
        0);
    }
    else
    {
      v3 = (unsigned __int8)(type_101 - 2) <= 1u;
      pFile_380 = a1->pFile_380;
      if ( v3 )
        v5 = pFile_380[0x17];
      else
        v5 = pFile_380[0x11];
      MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)pFile_380 + v5), 0, 0xAu, (MOTION_FLAGS_mb)5u, a3, 0);
    }
    a1->Atk_ck_730 = 0;
    ++a1->r_no_2_FE;
  }
  v7 = Muku(&a1->pos_94, &a1->Go_pos_650, a1->ang_A0.y, 0.098174773) + a1->ang_A0.y;
  a1->ang_A0.y = v7;
  a1->ang_A0.y = LIMIT_ANGLE(v7);
  if ( MotionMove(a1, 0) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 1;
  }
  else if ( (a1->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em34AtkCk(0, a1, 0xA);
  }
}

//======================================================================
// cEm34::cEm34
// FO: 0x00110D30 | RVA: 0x00111930 | VA: 0x00511930 | address: VERIFIED
// 1.1.0 FO: 0x00110DF0 | RVA: 0x001119F0 | VA: 0x005119F0 | code: same
// called by: nobody found
//======================================================================
cEm34 *__thiscall cEm34::cEm34(cEm34 *this)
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
//======================================================================
void __thiscall cEm34::cEm34_dtor_0(cEm34 *this)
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
//======================================================================
cEm34 *__thiscall cEm34::cEm34_dtor(cEm34 *this, int a2)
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
//======================================================================
cEm34 *__stdcall cEm34::cEm34_0(cEm34 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm34::`vftable';
  return a1;
}

//======================================================================
// Em34Init
// FO: 0x00110DC0 | RVA: 0x001119C0 | VA: 0x005119C0 | address: VERIFIED
// 1.1.0 FO: 0x00110E80 | RVA: 0x00111A80 | VA: 0x00511A80 | code: same
// address taken by: prologEm34
//======================================================================
cEm34 *__cdecl Em34Init(cEm34 *a1)
{
  cEm34 *result; // eax

  if ( a1 )
  {
    result = (cEm34 *)cEm::cEm(a1);
    a1->__vftable = &cEm34::`vftable';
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
// 7F6FEC: using guessed type float flt_7F6FEC;
// 85022C: using guessed type float flt_85022C;

