// em30/em30.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x000EB4A0 .. 0x006FB750

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em30_R0_move_tbl[4])(cEm30 *this) = { &em30_R0_Init, &em30_R0_Move, &em30_R0_Damage, &em30_R0_Die }; // EXE VA 0x00BF56EC (1.1.0: 0x00BF66EC) LIKELY
void (__cdecl *em30_R1_move_tbl[2])(cEm30 *this) = { &em30_R1_Wait, &em30_R1_Walk }; // EXE VA 0x00BF56FC (1.1.0: 0x00BF66FC) LIKELY
void (__cdecl *em30_R1_dm_tbl[1])(cEm30 *this) = { &em30_R1_Dm_Normal }; // EXE VA 0x00BF5704 (1.1.0: 0x00BF6704) LIKELY
void (__cdecl *em30_R1_die_tbl[1])(cEm30 *this) = { &em30_R1_Die_Normal }; // EXE VA 0x00BF5708 (1.1.0: 0x00BF6708) LIKELY
float flt_7F6710 = 1.5707964; // weak | EXE VA 0x00BF5710 (1.1.0: 0x00BF6710) VERIFIED
float flt_850214; // weak | EXE VA 0x00C4C994 (1.1.0: 0x00C50214) VERIFIED

//======================================================================
// em30DmCk
// FO: 0x000EB4A0 | RVA: 0x000EC0A0 | VA: 0x004EC0A0 | address: VERIFIED
// 1.1.0 FO: 0x000EB560 | RVA: 0x000EC160 | VA: 0x004EC160 | code: same
// called by: cEm30::move
//======================================================================
void __usercall em30DmCk(cEm30 *a1@<esi>)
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
      case 0x1Bu:
      case 0x1Du:
      case 0x26u:
      case 0x27u:
      case 0x28u:
      case 0x2Bu:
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
// em30_R0_Move
// FO: 0x000EB5C0 | RVA: 0x000EC1C0 | VA: 0x004EC1C0 | address: VERIFIED
// 1.1.0 FO: 0x000EB680 | RVA: 0x000EC280 | VA: 0x004EC280 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R0_Move(cEm30 *this)
{
  em30_R1_move_tbl[this->r_no_1_FD](this);
}

//======================================================================
// em30_R1_Wait
// FO: 0x000EB5F0 | RVA: 0x000EC1F0 | VA: 0x004EC1F0 | address: VERIFIED
// 1.1.0 FO: 0x000EB6B0 | RVA: 0x000EC2B0 | VA: 0x004EC2B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R1_Wait(cEm30 *this)
{
  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xF)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  MotionMove(this, 0);
  if ( this->m_DmgInfo_328.m_Flag_4 || this->m_DmgInfo_328.m_Timer_5 )
    *(_DWORD *)&this->r_no_0_FC = 0x101;
}

//======================================================================
// em30_R1_Walk
// FO: 0x000EB690 | RVA: 0x000EC290 | VA: 0x004EC290 | address: VERIFIED
// 1.1.0 FO: 0x000EB750 | RVA: 0x000EC350 | VA: 0x004EC350 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R1_Walk(cEm30 *this)
{
  float thisa; // [esp+14h] [ebp+8h]

  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0x10)),
      0,
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  thisa = Muku(&this->pos_94, &this->field_650, this->ang_A0.y, 0.049087387) + this->ang_A0.y;
  this->ang_A0.y = thisa;
  this->ang_A0.y = LIMIT_ANGLE(thisa);
  MotionMove(this, 0);
  if ( this->l_pl_378 < 4000000.0 )
    *(_DWORD *)&this->r_no_0_FC = 1;
}

//======================================================================
// em30_R0_Damage
// FO: 0x000EB790 | RVA: 0x000EC390 | VA: 0x004EC390 | address: VERIFIED
// 1.1.0 FO: 0x000EB850 | RVA: 0x000EC450 | VA: 0x004EC450 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R0_Damage(cEm30 *this)
{
  this->flags_40C |= 8u;
  em30_R1_dm_tbl[this->r_no_1_FD](this);
}

//======================================================================
// em30_R1_Dm_Normal
// FO: 0x000EB7C0 | RVA: 0x000EC3C0 | VA: 0x004EC3C0 | address: VERIFIED
// 1.1.0 FO: 0x000EB880 | RVA: 0x000EC480 | VA: 0x004EC480 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R1_Dm_Normal(cEm30 *this)
{
  this->flags_40C |= 0x10u;
  if ( this->r_no_2_FE )
  {
    if ( this->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      this,
      &this->Motion_1D8,
      (uint16_t *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xF)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++this->r_no_2_FE;
  }
  if ( MotionMove(this, 0) )
    *(_DWORD *)&this->r_no_0_FC = 0xA000101;
}

//======================================================================
// em30_R0_Die
// FO: 0x000EB850 | RVA: 0x000EC450 | VA: 0x004EC450 | address: VERIFIED
// 1.1.0 FO: 0x000EB910 | RVA: 0x000EC510 | VA: 0x004EC510 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R0_Die(cEm30 *a1)
{
  a1->flags_40C |= 8u;
  em30_R1_die_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em30_R1_Die_Normal
// FO: 0x000EB880 | RVA: 0x000EC480 | VA: 0x004EC480 | address: VERIFIED
// 1.1.0 FO: 0x000EB940 | RVA: 0x000EC540 | VA: 0x004EC540 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R1_Die_Normal(cEm30 *a1)
{
  float a1a; // [esp+14h] [ebp+8h]

  switch ( a1->r_no_2_FE )
  {
    case 0u:
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xF)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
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
      a1->deltaTimeRelated_410 = 30.0;
      a1->deltaTimeRelated_410 = 1.0 - pG->deltaTime_70 + 30.0;
      ++a1->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( a1->deltaTimeRelated_410 <= 0.0 )
      {
        a1a = a1->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        a1->invisible_factor_154 = a1a;
        if ( a1a < 0.0 )
        {
          a1->be_flag_4 &= ~2u;
          a1->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        a1->deltaTimeRelated_410 = a1->deltaTimeRelated_410 - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em30RouteCk
// FO: 0x000EBA10 | RVA: 0x000EC610 | VA: 0x004EC610 | address: VERIFIED
// 1.1.0 FO: 0x000EBAD0 | RVA: 0x000EC6D0 | VA: 0x004EC6D0 | code: same
// called by: cEm30::move
//======================================================================
void __usercall em30RouteCk(cEm30 *a1@<esi>)
{
  double v1; // st6
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  cPlayer *v6; // edx
  DWORD flags_40C; // ecx
  float v8; // eax
  float v9; // edx
  double v10; // st7
  float v11; // eax
  float v12; // [esp+Ch] [ebp-4h]
  float v13; // [esp+Ch] [ebp-4h]

  if ( a1->hp_324 > 0 )
  {
    if ( RouteCkToPos(a1, &pPL->pos_94, &a1->field_638, 0, 0) )
      a1->flags_40C |= 1u;
    v12 = Muku(&a1->pos_94, &a1->field_638, a1->ang_A0.y, 3.1415927);
    a1->field_61C = v12;
    v1 = v12;
    if ( v12 < 0.0 )
      v1 = -v1;
    v13 = v1;
    a1->field_620 = v13;
    if ( !a1->r_no_0_FC )
    {
      a1->field_61C = 0.0;
      a1->field_620 = 0.0;
      a1->l_pl_378 = 100000000.0;
    }
    x = a1->field_638.x;
    y = a1->field_638.y;
    a1->field_62C = a1->field_61C;
    z = a1->field_638.z;
    v5 = a1->field_620;
    a1->field_650.x = x;
    a1->field_630 = v5;
    a1->field_650.y = y;
    a1->field_650.z = z;
    a1->field_634 = a1->l_pl_378;
    v6 = pPL;
    a1->flags_40C &= ~4u;
    flags_40C = a1->flags_40C;
    a1->player_65C = v6;
    if ( (flags_40C & 2) != 0 && ((flags_40C & 1) == 0 || a1->l_sub_37C < (double)a1->l_pl_378) )
    {
      v8 = a1->field_644.x;
      v9 = a1->field_644.y;
      a1->field_62C = a1->field_624;
      v10 = a1->field_628;
      a1->field_650.x = v8;
      v11 = a1->field_644.z;
      a1->field_630 = v10;
      a1->field_650.y = v9;
      a1->field_650.z = v11;
      a1->field_634 = a1->l_sub_37C;
      a1->player_65C = pSUB;
      a1->flags_40C = flags_40C | 4;
    }
  }
}

//======================================================================
// em30NeckMove
// FO: 0x000EBC00 | RVA: 0x000EC800 | VA: 0x004EC800 | address: VERIFIED
// 1.1.0 FO: 0x000EBCC0 | RVA: 0x000EC8C0 | VA: 0x004EC8C0 | code: same
// called by: cEm30::move
//======================================================================
cParts *__usercall em30NeckMove@<eax>(cEm30 *this@<esi>)
{
  cParts *PartsPtr; // eax
  double v2; // st7
  cParts *result; // eax
  float v4; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  cModel::getPartsPtr(this, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (this->flags_40C & 0x10) != 0 )
  {
    v4 = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 1.0471976);
    v2 = this->field_660 * 0.8999999761581421 + v4 * 0.1000000014901161;
  }
  else
  {
    v2 = this->field_660 * 0.8999999761581421;
  }
  this->field_660 = v2;
  result = cModel::getPartsPtr(this, 3);
  result->flags_1C0 |= 0x40000000u;
  result->unionStart_128.x = 0.0;
  result->unionStart_128.y = this->field_660;
  result->unionStart_128.z = 0.0;
  return result;
}

//======================================================================
// em30SetParasite
// FO: 0x000EBD30 | RVA: 0x000EC930 | VA: 0x004EC930 | address: VERIFIED
// 1.1.0 FO: 0x000EBDF0 | RVA: 0x000EC9F0 | VA: 0x004EC9F0 | code: same
// called by: em30_R0_Init
//======================================================================
cObj16 *__usercall em30SetParasite@<eax>(int a1@<edi>, cEm30 *a2@<esi>)
{
  _DWORD *pFile_380; // eax
  uint16_t *v3; // ebx
  double v4; // st7
  double v5; // st6
  cEm *v6; // eax
  _DWORD *v7; // eax
  cEm *v8; // edx
  cObj16 *v9; // ebx
  _DWORD *v10; // eax
  cEm *v11; // edx
  cObj16 *v12; // ebx
  _DWORD *v13; // eax
  cEm *v14; // edx
  cObj16 *v15; // ebx
  _DWORD *v16; // eax
  cEm *v17; // edx
  cObj16 *result; // eax
  cObj16 *v19; // ebx
  cModelData *bin; // [esp+4h] [ebp-48h]
  _DWORD *tpl; // [esp+8h] [ebp-44h]
  uint16_t *mot_dmg2; // [esp+Ch] [ebp-40h]
  uint16_t *mot2; // [esp+10h] [ebp-3Ch]
  uint16_t *mot_sign; // [esp+14h] [ebp-38h]
  uint16_t *mot_dmg; // [esp+18h] [ebp-34h]
  uint16_t *mot_atk; // [esp+1Ch] [ebp-30h]
  uint16_t *mot1; // [esp+20h] [ebp-2Ch]
  uint16_t *mot3; // [esp+24h] [ebp-28h]
  int frame; // [esp+28h] [ebp-24h]
  uint16_t *mot_sign_e; // [esp+2Ch] [ebp-20h]
  float mot_sign_ea; // [esp+2Ch] [ebp-20h]
  Vec pAng; // [esp+30h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+3Ch] [ebp-10h] BYREF

  pFile_380 = a2->pFile_380;
  frame = (*(unsigned __int16 *)((char *)pFile_380 + pFile_380[0x14]) >> 2) & 0xFFF;
  bin = (cModelData *)((char *)pFile_380 + pFile_380[0x15]);
  tpl = (_DWORD *)((char *)pFile_380 + pFile_380[0x16]);
  mot1 = (uint16_t *)((char *)pFile_380 + pFile_380[0x17]);
  mot2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x18]);
  mot3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x1C]);
  mot_atk = (uint16_t *)((char *)pFile_380 + pFile_380[0x1E]);
  mot_dmg = (uint16_t *)((char *)pFile_380 + pFile_380[0x19]);
  mot_dmg2 = (uint16_t *)((char *)pFile_380 + pFile_380[0x1D]);
  mot_sign_e = (uint16_t *)((char *)pFile_380 + pFile_380[0x1B]);
  v3 = (uint16_t *)((char *)pFile_380 + pFile_380[0x1F]);
  mot_sign = (uint16_t *)((char *)pFile_380 + pFile_380[0x1A]);
  if ( a1 == 1 )
  {
    pPos.x = 50.0;
    v4 = 0.0;
    pPos.y = 0.0;
    pPos.z = -50.0;
    pAng.x = 0.0;
    v5 = 2.0943952;
  }
  else
  {
    if ( a1 != 2 )
    {
      v4 = 0.0;
      pPos.x = 0.0;
      pPos.y = 0.0;
      pPos.z = 0.0;
      pAng.x = 0.0;
      pAng.y = 0.0;
      goto LABEL_7;
    }
    pPos.x = -50.0;
    pPos.y = 0.0;
    pAng.x = 0.0;
    v4 = 0.0;
    pPos.z = -50.0;
    v5 = -2.0943952;
  }
  pAng.y = v5;
LABEL_7:
  pAng.z = v4;
  v6 = (cEm *)SetObj16(bin, tpl, a2, a2, 3u, 0xEu, &pPos, &pAng);
  a2->parasite_ptr_78C[a1] = v6;
  if ( v6 )
  {
    cObj16::setMotData((cObj16 *)v6, mot1, mot2, mot3, mot_atk, v3, v3, v3, mot_dmg, mot_dmg2, mot_sign, mot_sign_e);
    cObj16::setMotData(
      (cObj16 *)a2->parasite_ptr_78C[a1],
      mot1,
      mot2,
      mot3,
      mot_atk,
      v3,
      v3,
      v3,
      mot_dmg,
      mot_dmg2,
      mot_sign,
      mot_sign_e);
    cObj16::setPlDmgMot(
      (cObj16 *)a2->parasite_ptr_78C[a1],
      (uint16_t *)((char *)a2->pFile_380 + *((_DWORD *)a2->pFile_380 + 0x20)),
      0);
  }
  v7 = a2->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  v8 = a2->parasite_ptr_78C[a1];
  pAng.x = -0.66322511;
  mot_sign_ea = 0.01745329300562541 * 0.0;
  pAng.y = mot_sign_ea;
  pAng.z = mot_sign_ea;
  v9 = SetObj16(
         (cModelData *)((char *)v7 + v7[0x12]),
         (_DWORD *)((char *)v7 + v7[0x13]),
         a2,
         v8,
         0x16u,
         0xFu,
         &pPos,
         &pAng);
  if ( v9 )
  {
    MotSetObj16(v9, (uint16_t *)((char *)a2->pFile_380 + *((_DWORD *)a2->pFile_380 + 0x14)), (MOTION_FLAGS_mb)4u, 0);
    a2->field_798[5 * a1] = (DWORD)v9;
  }
  v10 = a2->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  v11 = a2->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = 0.61086524;
  v12 = SetObj16(
          (cModelData *)((char *)v10 + v10[0x12]),
          (_DWORD *)((char *)v10 + v10[0x13]),
          a2,
          v11,
          0x17u,
          0xFu,
          &pPos,
          &pAng);
  if ( v12 )
  {
    MotSetObj16(
      v12,
      (uint16_t *)((char *)a2->pFile_380 + *((_DWORD *)a2->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      frame);
    a2->field_798[5 * a1 + 1] = (DWORD)v12;
  }
  v13 = a2->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  v14 = a2->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = -0.52359879;
  v15 = SetObj16(
          (cModelData *)((char *)v13 + v13[0x12]),
          (_DWORD *)((char *)v13 + v13[0x13]),
          a2,
          v14,
          0x18u,
          0xFu,
          &pPos,
          &pAng);
  if ( v15 )
  {
    MotSetObj16(
      v15,
      (uint16_t *)((char *)a2->pFile_380 + *((_DWORD *)a2->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      2 * frame);
    *(_DWORD *)&a2->emunk_396[0x14 * a1 + 0x40A] = v15;
  }
  v16 = a2->pFile_380;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  v17 = a2->parasite_ptr_78C[a1];
  pAng.x = 0.01745329300562541 * 0.0;
  pAng.y = pAng.x;
  pAng.z = pAng.x;
  result = SetObj16(
             (cModelData *)((char *)v16 + v16[0x12]),
             (_DWORD *)((char *)v16 + v16[0x13]),
             a2,
             v17,
             0x19u,
             0xFu,
             &pPos,
             &pAng);
  v19 = result;
  if ( result )
  {
    MotSetObj16(
      result,
      (uint16_t *)((char *)a2->pFile_380 + *((_DWORD *)a2->pFile_380 + 0x14)),
      (MOTION_FLAGS_mb)4u,
      3 * frame);
    a2->field_798[5 * a1 + 3] = (DWORD)v19;
    return (cObj16 *)(5 * a1);
  }
  return result;
}

//======================================================================
// cEm30::move
// FO: 0x000EC1A0 | RVA: 0x000ECDA0 | VA: 0x004ECDA0 | address: VERIFIED
// 1.1.0 FO: 0x000EC260 | RVA: 0x000ECE60 | VA: 0x004ECE60 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm30::move(cEm30 *this)
{
  if ( this->r_no_0_FC )
    em30DmCk(this);
  this->flags_40C &= 0xFFFFFFE0;
  em30RouteCk(this);
  em30_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em30NeckMove(this);
    cModel::partsWorldCalc(this);
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
    Em30ClothMove1(this, this->cloth_info_644, 1);
    Em30ClothMove2(this, &this->cloth_info_644[1], 1);
  }
}

//======================================================================
// em30_R0_Init
// FO: 0x000EC260 | RVA: 0x000ECE60 | VA: 0x004ECE60 | address: VERIFIED
// 1.1.0 FO: 0x000EC320 | RVA: 0x000ECF20 | VA: 0x004ECF20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em30_R0_Init(cEm30 *this)
{
  cModelInfo *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  _DWORD *pFile_380; // eax
  int v5; // edx
  cModelInfo *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  _DWORD *v9; // eax
  _DWORD *ptr_784; // eax
  _DWORD *ptr_788; // eax
  _DWORD *v12; // eax
  Vec a4; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+38h] [ebp-10h] BYREF

  if ( cModel::modelInit(
         this,
         (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 4)),
         (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 5)) )
  {
    v1 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 6)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 7));
    this->ptr_784 = v1;
    if ( v1 )
      cModel::addModel(this, v1);
    v2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 8)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 7));
    this->ptr_788 = v2;
    if ( v2 )
      cModel::addModel(this, v2);
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 9)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 5));
    if ( v3 )
      cModel::addModel(this, v3);
    pFile_380 = this->pFile_380;
    if ( this->type_101 )
      v5 = pFile_380[0xB];
    else
      v5 = pFile_380[0xA];
    v6 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)((char *)pFile_380 + v5), (uint32_t)pFile_380 + pFile_380[5]);
    if ( v6 )
      cModel::addModel(this, v6);
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xC)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 5));
    if ( v7 )
      cModel::addModel(this, v7);
    v8 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)this->pFile_380 + *((_DWORD *)this->pFile_380 + 0xD)),
           (uint32_t)this->pFile_380 + *((_DWORD *)this->pFile_380 + 5));
    if ( v8 )
      cModel::addModel(this, v8);
    this->pFsdTbl_308 = &Em10_fs_tbl;
    Em30ClothSet1(this, this->cloth_info_644);
    Em30ClothSet2(this, &this->cloth_info_644[1]);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&this->LightInfo_164, 0, 1, &a4, &a5, 2u);
    cAtariInfo::init0(&this->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
    this->State_30C.m_LightFlag_4 |= 1u;
    YarareInit(this, 0.0, 0.0, 0.0, 400.0, 200.0, 1, 1u);
    YarareAdd(this, this->yarare_info_418, 0.0, 0.0, 0.0, 200.0, 100.0, 5, 1u);
    YarareAdd(this, &this->yarare_info_418[1], 0.0, -100.0, 0.0, 200.0, 200.0, 0x14, 1u);
    YarareAdd(this, &this->yarare_info_418[2], 0.0, -100.0, 0.0, 200.0, 200.0, 0x18, 1u);
    v9 = this->pFile_380;
    this->target_offset0_388.x = 0.0;
    this->target_offset0_388.y = 0.0;
    this->target_parts0_394 = 2;
    this->target_offset0_388.z = 0.0;
    this->target_parts1_404 = 2;
    this->target_offset1_3F8.x = 0.0;
    this->target_offset1_3F8.y = 0.0;
    this->target_offset1_3F8.z = 0.0;
    EspDataLoad((uint32_t)v9 + v9[0xE], 0x28u, ESP_DATALOAD_MULTI_OK);
    this->field_660 = 0.0;
    this->flags_40C = 0;
    if ( (this->flag_3D0 & 0x80000000) != 0 )
    {
      ptr_784 = this->ptr_784;
      if ( ptr_784 )
        ptr_784[1] &= ~8u;
      ptr_788 = this->ptr_788;
      if ( ptr_788 )
        ptr_788[1] &= ~8u;
      em30SetParasite(0, this);
      em30SetParasite(1, this);
      em30SetParasite(2, this);
    }
    v12 = this->pFile_380;
    *(_DWORD *)&this->r_no_0_FC = 1;
    MotionSetCore(this, &this->Motion_1D8, (uint16_t *)((char *)v12 + v12[0xF]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(this, 0);
    em30_R1_move_tbl[this->r_no_1_FD](this);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em30() ModelInit failed.");
    this->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// cEm30::cEm30
// FO: 0x000EC740 | RVA: 0x000ED340 | VA: 0x004ED340 | address: VERIFIED
// 1.1.0 FO: 0x000EC800 | RVA: 0x000ED400 | VA: 0x004ED400 | code: same
// called by: nobody found
//======================================================================
cEm30 *__thiscall cEm30::cEm30(cEm30 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm30::`vftable';
  return this;
}

//======================================================================
// cEm30::cEm30_dtor_0
// FO: 0x000EC760 | RVA: 0x000ED360 | VA: 0x004ED360 | address: VERIFIED
// 1.1.0 FO: 0x000EC820 | RVA: 0x000ED420 | VA: 0x004ED420 | code: same
// GameCube name: cEm30::~cEm30
// called by: nobody found
//======================================================================
void __thiscall cEm30::cEm30_dtor_0(cEm30 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm30::cEm30_dtor
// FO: 0x000EC780 | RVA: 0x000ED380 | VA: 0x004ED380 | address: VERIFIED
// 1.1.0 FO: 0x000EC840 | RVA: 0x000ED440 | VA: 0x004ED440 | code: same
// GameCube name: cEm30::~cEm30
// called by: nobody found
//======================================================================
cEm30 *__thiscall cEm30::cEm30_dtor(cEm30 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm30::cEm30_0
// FO: 0x000EC7A0 | RVA: 0x000ED3A0 | VA: 0x004ED3A0 | address: VERIFIED
// 1.1.0 FO: 0x000EC860 | RVA: 0x000ED460 | VA: 0x004ED460 | code: same
// called by: nobody found
//======================================================================
cEm30 *__stdcall cEm30::cEm30_0(cEm30 *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm30::`vftable';
  return a1;
}

//======================================================================
// Em30Init
// FO: 0x000EC7D0 | RVA: 0x000ED3D0 | VA: 0x004ED3D0 | address: VERIFIED
// 1.1.0 FO: 0x000EC890 | RVA: 0x000ED490 | VA: 0x004ED490 | code: same
// address taken by: prologEm30
//======================================================================
cEm *__cdecl Em30Init(cEm30 *a1)
{
  cEm *result; // eax

  if ( a1 )
  {
    result = cEm::cEm(a1);
    a1->__vftable = &cEm30::`vftable';
  }
  return result;
}

//======================================================================
// prologEm30
// FO: 0x000EC800 | RVA: 0x000ED400 | VA: 0x004ED400 | address: VERIFIED
// 1.1.0 FO: 0x000EC8C0 | RVA: 0x000ED4C0 | VA: 0x004ED4C0 | code: same
// called by: nobody found
//======================================================================
void prologEm30()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em30Init;
}

//======================================================================
// dynInit_flt_850214_plusPi_6FC2F0
// FO: 0x006FB750 | RVA: 0x006FC350 | VA: 0x00AFC350 | address: VERIFIED
// 1.1.0 FO: 0x006FCAA0 | RVA: 0x006FD6A0 | VA: 0x00AFD6A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850214_plusPi_6FC2F0()
{
  flt_850214 = flt_7F6710 + 3.141592741012573;
}
// 7F6710: using guessed type float flt_7F6710;
// 850214: using guessed type float flt_850214;

