// em3b/em3b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x001619C0 .. 0x006FB930

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em3b_R0_move_tbl[2])(cEm3b *) = { &em3b_R0_Init, &em3b_R0_Move }; // EXE VA 0x00BF7B9C (1.1.0: 0x00BF8B9C) LIKELY
void (__cdecl *em3b_R1_move_tbl[8])(cEm3b *) = // EXE VA 0x00BF7BB0 (1.1.0: 0x00BF8BB0) LIKELY
{
  &em3b_R1_Truck_Wait,
  &em3b_R1_Truck_Run,
  &em3b_R1_Truck_RunInto,
  &em3b_R1_Cart_Wait,
  &em3b_R1_Cart_Run,
  &em3b_R1_Cart_Damage,
  &em3b_R1_Cart_Lost,
  &em3b_R1_StopCart_Damage
};
float flt_7F8BD4 = 1.5707964; // weak | EXE VA 0x00BF7BD4 (1.1.0: 0x00BF8BD4) VERIFIED
float flt_850258; // weak | EXE VA 0x00C4C9D8 (1.1.0: 0x00C50258) VERIFIED

//======================================================================
// em3bDmCkTruck
// FO: 0x001619C0 | RVA: 0x001625C0 | VA: 0x005625C0 | address: VERIFIED
// 1.1.0 FO: 0x00161A80 | RVA: 0x00162680 | VA: 0x00562680 | code: same
// called by: cEm3b::move
//======================================================================
void __usercall em3bDmCkTruck(cEm3b *a1@<esi>)
{
  uint8_t m_Wep_6; // al
  cParts *PartsPtr; // edi
  uint8_t v3; // al
  int v4; // ecx
  Vec *p_world_70; // edi

  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    a1->m_DmgInfo_328.m_Flag_4 = 0;
    if ( m_Wep_6 != 0x14
      && m_Wep_6 != 0x16
      && m_Wep_6 != 0x17
      && m_Wep_6 != 0x2A
      && m_Wep_6 != 0xE
      && m_Wep_6 != 0x19
      && m_Wep_6 != 0x1F
      && m_Wep_6 != 0x20 )
    {
      PartsPtr = cModel::getPartsPtr(a1, 0);
      v3 = a1->m_DmgInfo_328.m_Wep_6;
      a1->m_DmgInfo_328.m_Timer_5 = 1;
      if ( v3 == 0x10 )
        a1->m_DmgInfo_328.m_Timer_5 = 0x11;
      switch ( v3 )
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
          v4 = 0xC8;
          break;
        case 7u:
        case 8u:
        case 0x21u:
          v4 = 0x1F4;
          if ( a1->l_pl_378 > 16000000.0 )
            v4 = 0xC8;
          break;
        case 0xEu:
          v4 = 0;
          break;
        default:
          v4 = 0x3E8;
          break;
      }
      LifeDownSet2(a1, v4, 0, 1u);
      EmDmBloodSet2(a1, 1u, 0x21u, 0, ESP_CORE_FLAG_NONE, 0);
      p_world_70 = &PartsPtr->world_70;
      SndCall(6u, 4u, p_world_70, 0, 0, a1);
      if ( a1->hp_324 <= 1 && !FixedFrame::operator bool(&a1->Fire_wait_mb_664) )
      {
        a1->Fire_wait_mb_664 = 150.0;
        a1->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
        EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 0x23u, ESP_CORE_FLAG_NONE, 0, a1, 0);
        SndCall(6u, 6u, p_world_70, 0, 0, a1);
        a1->field_670 = SndCall(6u, 0xCu, p_world_70, 0, 0, a1);
      }
    }
  }
}

//======================================================================
// em3bDmCkCart
// FO: 0x00161BF0 | RVA: 0x001627F0 | VA: 0x005627F0 | address: VERIFIED
// 1.1.0 FO: 0x00161CB0 | RVA: 0x001628B0 | VA: 0x005628B0 | code: same
// called by: cEm3b::move
//======================================================================
void __usercall em3bDmCkCart(cEm3b *a1@<esi>)
{
  uint8_t m_Wep_6; // al

  if ( (a1->be_flag_4 & 2) == 0 )
    goto LABEL_8;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
    goto LABEL_9;
  if ( a1->m_DmgInfo_328.m_Timer_5 || a1->hp_324 <= 0 )
  {
LABEL_8:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
LABEL_9:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( m_Wep_6 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xDu:
      case 0xFu:
      case 0x11u:
      case 0x12u:
      case 0x13u:
      case 0x1Bu:
      case 0x1Du:
      case 0x21u:
      case 0x26u:
      case 0x27u:
      case 0x28u:
      case 0x29u:
      case 0x2Bu:
      case 0x2Cu:
      case 0x2Du:
      case 0x2Eu:
        EmDmBloodSet2(a1, 0xCEu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        goto LABEL_13;
      case 0x16u:
LABEL_13:
        if ( a1->Fire_wait_mb_664 <= 0.0 )
          goto LABEL_7;
        return;
      case 0x17u:
      case 0x2Au:
        return;
      default:
        EmDmBloodSet2(a1, 0xCEu, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
    }
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( a1->Fire_wait_mb_664 > 0.0 )
        goto LABEL_8;
LABEL_7:
      a1->Fire_wait_mb_664 = 150.0;
      a1->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
      *(_DWORD *)&a1->r_no_0_FC = 0x501;
      EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xCEu, 1u, ESP_CORE_FLAG_NONE, a1->field_668, a1, 0);
      a1->Fire_wait_mb_664 = 150.0;
      a1->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
      break;
    default:
      goto LABEL_8;
  }
}

//======================================================================
// em3bDmCkStopCart
// FO: 0x00161E90 | RVA: 0x00162A90 | VA: 0x00562A90 | address: VERIFIED
// 1.1.0 FO: 0x00161F50 | RVA: 0x00162B50 | VA: 0x00562B50 | code: same
// called by: cEm3b::move
//======================================================================
void __usercall em3bDmCkStopCart(cEm3b *a1@<esi>)
{
  uint8_t m_Wep_6; // al

  if ( (a1->be_flag_4 & 2) == 0 )
    goto LABEL_8;
  if ( a1->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_9:
    m_Wep_6 = a1->m_DmgInfo_328.m_Wep_6;
    *(_WORD *)&a1->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( m_Wep_6 == 0x10 )
      a1->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( m_Wep_6 )
    {
      case 1u:
      case 2u:
      case 3u:
      case 4u:
      case 5u:
      case 6u:
      case 7u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xDu:
      case 0xFu:
      case 0x11u:
      case 0x12u:
      case 0x13u:
      case 0x1Bu:
      case 0x1Du:
      case 0x21u:
      case 0x26u:
      case 0x27u:
      case 0x28u:
      case 0x29u:
      case 0x2Bu:
      case 0x2Cu:
      case 0x2Du:
      case 0x2Eu:
        EmDmBloodSet2(a1, 0xCEu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        goto LABEL_13;
      case 0x16u:
LABEL_13:
        if ( a1->Fire_wait_mb_664 <= 0.0 )
        {
          a1->hp_324 = 0;
          *(_DWORD *)&a1->r_no_0_FC = 0x701;
        }
        break;
      case 0x17u:
      case 0x2Au:
        return;
      default:
        EmDmBloodSet2(a1, 0xCEu, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
    return;
  }
  if ( a1->m_DmgInfo_328.m_Timer_5 || a1->hp_324 <= 0 )
  {
LABEL_8:
    if ( !a1->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_9;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &a1->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( a1->Fire_wait_mb_664 > 0.0 )
        goto LABEL_8;
      a1->hp_324 = 0;
      *(_DWORD *)&a1->r_no_0_FC = 0x701;
      break;
    default:
      goto LABEL_8;
  }
}

//======================================================================
// em3b_R0_Move
// FO: 0x00162030 | RVA: 0x00162C30 | VA: 0x00562C30 | address: VERIFIED
// 1.1.0 FO: 0x001620F0 | RVA: 0x00162CF0 | VA: 0x00562CF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R0_Move(cEm3b *a1)
{
  em3b_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3b_R1_Truck_Wait
// FO: 0x00162060 | RVA: 0x00162C60 | VA: 0x00562C60 | address: VERIFIED
// 1.1.0 FO: 0x00162120 | RVA: 0x00162D20 | VA: 0x00562D20 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Truck_Wait(cEm3b *a1)
{
  int r_no_2_FE; // eax
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax

  r_no_2_FE = a1->r_no_2_FE;
  a1->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE == 1 )
    {
      pFile_380 = a1->pFile_380;
      a1->pos_94.x = 0.0;
      a1->pos_94.y = 0.0;
      a1->pos_94.z = 0.0;
      a1->ang_A0.x = 0.0;
      a1->ang_A0.y = 0.0;
      a1->ang_A0.z = 0.0;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[7]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(a1, 0);
      if ( a1->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (a1->flag_3D0 & 1) != 0 )
          *(_DWORD *)&a1->r_no_0_FC = 0x101;
      }
      else
      {
        a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
      }
    }
  }
  else
  {
    v3 = a1->pFile_380;
    a1->pos_94.x = 0.0;
    a1->pos_94.y = 0.0;
    a1->pos_94.z = 0.0;
    a1->ang_A0.x = 0.0;
    a1->ang_A0.y = 0.0;
    a1->ang_A0.z = 0.0;
    MotionSetCore(a1, &a1->Motion_1D8, (uint16_t *)((char *)v3 + v3[0xA]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(a1, 0);
    a1->deltaTimeRelated_40C = 10.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// em3b_R1_Cart_Wait
// FO: 0x001621F0 | RVA: 0x00162DF0 | VA: 0x00562DF0 | address: VERIFIED
// 1.1.0 FO: 0x001622B0 | RVA: 0x00162EB0 | VA: 0x00562EB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Cart_Wait(cEm3b *a1)
{
  MotionSetCore(
    a1,
    &a1->Motion_1D8,
    (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
    0,
    0,
    (MOTION_FLAGS_mb)0,
    0.0,
    0);
  MotionMove(a1, 0);
}

//======================================================================
// em3b_R1_Cart_Damage
// FO: 0x00162240 | RVA: 0x00162E40 | VA: 0x00562E40 | address: VERIFIED
// 1.1.0 FO: 0x00162300 | RVA: 0x00162F00 | VA: 0x00562F00 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Cart_Damage(cEm3b *a1)
{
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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->SndHandleId_66C = SndCall(6u, 9u, &a1->pos_94, 0, 0, a1);
    EmSetDie(a1);
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    ++a1->r_no_2_FE;
  }
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x401;
}

//======================================================================
// em3b_R1_StopCart_Damage
// FO: 0x00162300 | RVA: 0x00162F00 | VA: 0x00562F00 | address: VERIFIED
// 1.1.0 FO: 0x001623C0 | RVA: 0x00162FC0 | VA: 0x00562FC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_StopCart_Damage(cEm3b *a1)
{
  float y; // eax
  float z; // ecx
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xCEu, 3u, ESP_CORE_FLAG_NONE, a1->field_668, a1, 0);
    a1->Fire_wait_mb_664 = 150.0;
    a1->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xE)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 1.0;
    EmSetDie(a1);
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    y = a1->pos_94.y;
    z = a1->pos_94.z;
    pPos.x = a1->pos_94.x;
    pPos.y = y + 1000.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 6000.0);
    pPos.y = pPos.y + 3000.0;
    PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 6000.0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    SndStop(a1->SndHandleId_66C, 0);
    SndCall(6u, 0xAu, &a1->pos_94, 0, 0, a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em3b_R1_Cart_Lost
// FO: 0x00162530 | RVA: 0x00163130 | VA: 0x00563130 | address: VERIFIED
// 1.1.0 FO: 0x001625F0 | RVA: 0x001631F0 | VA: 0x005631F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Cart_Lost(cEm3b *a1)
{
  if ( !a1->r_no_2_FE )
  {
    a1->be_flag_4 &= ~2u;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    EmSetDie(a1);
    a1->hp_324 = 0;
    cEm::clearStatus(a1, EM_STATUS_ACTIVE);
    ++a1->r_no_2_FE;
  }
}

//======================================================================
// subem3bRunDown
// FO: 0x00162590 | RVA: 0x00163190 | VA: 0x00563190 | address: VERIFIED
// 1.1.0 FO: 0x00162650 | RVA: 0x00163250 | VA: 0x00563250 | code: same
// address taken by: em3bRunDownCkCart, em3bRunDownCkTruck
//======================================================================
void __cdecl subem3bRunDown()
{
  cSubChar *v0; // esi
  int r_no_2_FE; // ecx
  _DWORD *pFile_380; // eax

  v0 = pSUB;
  r_no_2_FE = pSUB->r_no_2_FE;
  pFile_380 = pSUB->pEmCatch_3C0->pFile_380;
  pSUB->pFile_380 = pFile_380;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
    {
      v0->pFile_380 = v0->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      v0,
      &v0->Motion_1D8,
      (uint16_t *)((char *)pFile_380 + pFile_380[0xF]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->subHpCur_4FB8 = 0;
    ++v0->r_no_2_FE;
  }
  MotionMove(v0, 0);
  v0->pFile_380 = v0->pFile2_384;
}

//======================================================================
// em3bSlopeMove
// FO: 0x00162640 | RVA: 0x00163240 | VA: 0x00563240 | address: VERIFIED
// 1.1.0 FO: 0x00162700 | RVA: 0x00163300 | VA: 0x00563300 | code: same
// called by: cEm3b::move
//======================================================================
void __usercall em3bSlopeMove(cEm3b *a1@<edi>)
{
  double v1; // st6
  double v2; // st7
  double v3; // st7
  float v4; // [esp+14h] [ebp-54h]
  float v5; // [esp+14h] [ebp-54h]
  float v6; // [esp+14h] [ebp-54h]
  float v7; // [esp+14h] [ebp-54h]
  float Floor; // [esp+18h] [ebp-50h]
  float y; // [esp+18h] [ebp-50h]
  float v10; // [esp+18h] [ebp-50h]
  float v11; // [esp+18h] [ebp-50h]
  float v12; // [esp+18h] [ebp-50h]
  float rad; // [esp+18h] [ebp-50h]
  Vec dst; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec src; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  if ( a1->type_101 == 1 && (a1->Motion_1D8.Mot_flag_44 & 0x40000000) == 0 )
  {
    Floor = cSatMgr::getFloor(&SatMgr, &a1->pos_94, 0, 600.0, 100000.0, 0);
    v4 = Floor - a1->pos_94.y;
    v1 = v4;
    if ( v4 < 0.0 )
    {
      v5 = -v1;
      v1 = v5;
    }
    if ( v1 <= 500.0 )
    {
      a1->pos_94.y = Floor;
      TransMatrix(a1->mat_C, &a1->pos_94);
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 500.0;
      dst.x = 0.0;
      dst.y = 1000.0;
      dst.z = -500.0;
      PSMTXMultVec(a1->mat_C, &src, &src);
      PSMTXMultVec(a1->mat_C, &dst, &dst);
      y = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
      v6 = cSatMgr::getFloor(&SatMgr, &dst, 0, 600.0, 100000.0, 0);
      if ( -100000.0 == y )
        y = a1->pos_94.y;
      if ( v6 == -100000.0 )
        v6 = a1->pos_94.y;
      v10 = y - v6;
      v7 = v10;
      v11 = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
      v2 = SQRTF(v11);
      v12 = atan2f(v2, v7);
      rad = -v12;
      v3 = 0.52359879;
      if ( rad > 0.52359879 || (v3 = -0.52359879, rad < -0.52359879) )
        rad = v3;
      PSMTXRotRad(m, 0x78, rad);
      PSMTXConcat(a1->mat_C, m, a1->mat_C);
      TransMatrix(a1->mat_C, &a1->pos_94);
    }
  }
}

//======================================================================
// cEm3b::ckFire
// FO: 0x00162900 | RVA: 0x00163500 | VA: 0x00563500 | address: VERIFIED
// 1.1.0 FO: 0x001629C0 | RVA: 0x001635C0 | VA: 0x005635C0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEm3b::ckFire(cEm3b *this)
{
  return this->Fire_wait_mb_664 > 0.0;
}

//======================================================================
// cEm3b::move
// FO: 0x00162920 | RVA: 0x00163520 | VA: 0x00563520 | address: VERIFIED
// 1.1.0 FO: 0x001629E0 | RVA: 0x001635E0 | VA: 0x005635E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEm3b::move(cEm3b *this)
{
  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
    {
      em3bDmCkCart(this);
    }
    else if ( this->type_101 == 2 )
    {
      em3bDmCkStopCart(this);
    }
    else
    {
      em3bDmCkTruck(this);
    }
  }
  this->flags_408 &= 0xFFFFFFE0;
  if ( this->Fire_wait_mb_664 > 0.0 )
    this->Fire_wait_mb_664 = this->Fire_wait_mb_664 - pG->deltaTime_70;
  em3b_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    em3bSlopeMove(this);
    cModel::partsWorldCalc(this);
    cAtariInfo::move(&this->atari_2B4);
    cSatMgr::check(&SatMgr, this, 0);
  }
}

//======================================================================
// em3b_R0_Init
// FO: 0x00162A00 | RVA: 0x00163600 | VA: 0x00563600 | address: VERIFIED
// 1.1.0 FO: 0x00162AC0 | RVA: 0x001636C0 | VA: 0x005636C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R0_Init(cEm3b *a1)
{
  _DWORD *pFile_380; // eax
  double v2; // st7
  cAtariInfo *p_atari_2B4; // ecx
  float ox; // [esp+0h] [ebp-50h]
  float oy; // [esp+4h] [ebp-4Ch]
  float oz; // [esp+8h] [ebp-48h]
  float rs; // [esp+Ch] [ebp-44h]
  float ro; // [esp+10h] [ebp-40h]
  float ra; // [esp+14h] [ebp-3Ch]
  float h; // [esp+18h] [ebp-38h]
  int16_t v11; // [esp+1Ch] [ebp-34h]
  char *v12; // [esp+28h] [ebp-28h]
  Vec a4; // [esp+34h] [ebp-1Ch] BYREF
  Vec a5; // [esp+40h] [ebp-10h] BYREF

  pFile_380 = a1->pFile_380;
  if ( (unsigned __int8)(a1->type_101 - 1) > 1u )
  {
    if ( !cModel::modelInit(a1, (cModelData *)((char *)pFile_380 + pFile_380[4]), (uint32_t)pFile_380 + pFile_380[5]) )
    {
      v12 = "em3b() Turck:ModelInit failed.";
      goto LABEL_6;
    }
  }
  else if ( !cModel::modelInit(
               a1,
               (cModelData *)((char *)pFile_380 + pFile_380[0xB]),
               (uint32_t)pFile_380 + pFile_380[0xC]) )
  {
    v12 = "em3b() Cart:ModelInit failed.";
LABEL_6:
    cLog::err_nullsubver(0, 0, v12);
    a1->r_no_0_FC = 0xFF;
    return;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&a1->LightInfo_164, 0, 1, &a4, &a5, 2u);
  if ( (unsigned __int8)(a1->type_101 - 1) > 1u )
  {
    v11 = 1;
    h = 1500.0;
    ra = 3400.0;
    ro = 3400.0;
    rs = 900.0;
    v2 = 0.0;
    oz = 0.0;
    oy = 0.0;
  }
  else
  {
    v11 = 0;
    h = 1500.0;
    ra = 1500.0;
    ro = 1500.0;
    rs = 600.0;
    v2 = 0.0;
    oz = 0.0;
    oy = 500.0;
  }
  ox = v2;
  cAtariInfo::init0(&a1->atari_2B4, ox, oy, oz, rs, ro, ra, h, v11, 2u, 0);
  cEm::setStatus(a1, EM_STATUS_ASHLEY_NO_HELP);
  p_atari_2B4 = &a1->atari_2B4;
  if ( (unsigned __int8)(a1->type_101 - 1) > 1u )
  {
    cAtariInfo::setPriority(p_atari_2B4, PRI_LV3);
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    YarareInitCube(a1, 0.0, -500.0, 0.0, 500.0, 1500.0, 3305.0, 1, 1u);
    YarareAddCube(a1, &a1->yarareInfo_414, 0.0, 1000.0, -1500.0, 850.0, 1500.0, 1850.0, 1, 1u);
  }
  else
  {
    cAtariInfo::setPriority(p_atari_2B4, PRI_LV3);
    a1->atari_2B4.m_flag_1A &= ~0x100u;
    YarareInitCube(a1, 0.0, 0.0, 0.0, 700.0, 1000.0, 1300.0, 1, 1u);
  }
  a1->target_offset0_388.x = 0.0;
  a1->target_offset0_388.y = 0.0;
  a1->target_parts0_394 = 0;
  a1->target_offset0_388.z = 0.0;
  a1->target_parts1_404 = 0;
  a1->target_offset1_3F8.x = 0.0;
  a1->target_offset1_3F8.y = 0.0;
  a1->target_offset1_3F8.z = 0.0;
  cEm::setStatus(a1, EM_STATUS_ACTIVE);
  EspDataLoad((uint32_t)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 6), 0x30u, ESP_DATALOAD_MULTI_OK);
  a1->field_668 = EspPullCoreKind();
  a1->flags_408 = 0;
  a1->SndHandleId_66C = 0;
  a1->field_670 = 0;
  a1->Fire_wait_mb_664 = 0.0;
  if ( (unsigned __int8)(a1->type_101 - 1) > 1u )
    *(_DWORD *)&a1->r_no_0_FC = 1;
  else
    *(_DWORD *)&a1->r_no_0_FC = 0x301;
  em3b_R1_move_tbl[a1->r_no_1_FD](a1);
}

//======================================================================
// em3bRunDownCkTruck
// FO: 0x00162DC0 | RVA: 0x001639C0 | VA: 0x005639C0 | address: VERIFIED
// 1.1.0 FO: 0x00162E80 | RVA: 0x00163A80 | VA: 0x00563A80 | code: same
// called by: em3b_R1_Truck_Run, em3b_R1_Truck_RunInto
//======================================================================
void __usercall em3bRunDownCkTruck(cEm3b *a1@<edi>)
{
  uint32_t v1; // ebx
  int v2; // esi
  cParts *PartsPtr; // ecx
  double v4; // st6
  double v5; // st5
  float *p_y; // esi
  int v7; // esi
  cParts *v8; // ecx
  double v9; // st6
  double v10; // st5
  float *v11; // esi
  float *v12; // esi
  double v13; // st6
  double v14; // st5
  float v15; // [esp+10h] [ebp-18h]
  float v16; // [esp+14h] [ebp-14h]
  float v17; // [esp+14h] [ebp-14h]
  float v18; // [esp+14h] [ebp-14h]
  cParts *v19; // [esp+14h] [ebp-14h]
  int idx[3]; // [esp+18h] [ebp-10h]

  v1 = 0;
  idx[0] = 0;
  idx[1] = 1;
  idx[2] = 4;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      PartsPtr = cModel::getPartsPtr(a1, idx[v2]);
      v4 = PartsPtr->world_70.x - pPL->pos_94.x;
      v5 = PartsPtr->world_70.z - pPL->pos_94.z;
      v16 = v5 * v5 + v4 * v4;
      if ( v16 < 6250000.0 )
        break;
      if ( (unsigned int)++v2 >= 3 )
        goto LABEL_7;
    }
    pG->playerHpCur_4FB4 = 0;
    p_y = &pPL->ang_A0.y;
    *p_y = Muku(&pPL->pos_94, &PartsPtr->world_70, pPL->ang_A0.y, 3.1415927) + *p_y;
    pPL->ang_A0.y = LIMIT_ANGLE(a1->ang_A0.y);
    PlSetDamage(8, 0, 0);
    SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    pPL->atari_2B4.m_flag_1A &= ~0x200u;
  }
LABEL_7:
  if ( pSUB && pG->subHpCur_4FB8 > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = cModel::getPartsPtr(a1, idx[v7]);
      v9 = v8->world_70.x - pSUB->pos_94.x;
      v10 = v8->world_70.z - pSUB->pos_94.z;
      v17 = v10 * v10 + v9 * v9;
      if ( v17 < 6250000.0 )
        break;
      if ( (unsigned int)++v7 >= 3 )
        goto LABEL_19;
    }
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( pSUB->childParts_F4 && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
        PlWepHitCheck2(
          0,
          &pSUB->childParts_F4->cEm::cModel::world_70,
          &pSUB->childParts_F4->cEm::cModel::world_70,
          0x13u,
          0,
          1.0);
    }
    else
    {
      pG->subHpCur_4FB8 = 0;
      v11 = &pSUB->ang_A0.y;
      v18 = Muku(&pSUB->pos_94, &v8->world_70, pSUB->ang_A0.y, 3.1415927) + *v11;
      *v11 = v18;
      pSUB->ang_A0.y = LIMIT_ANGLE(v18);
      SetSubDamage(a1, subem3bRunDown);
      SndCall(1u, 0x4Bu, &pSUB->pos_94, 0, 0, 0);
      pSUB->atari_2B4.m_flag_1A &= ~0x200u;
    }
  }
LABEL_19:
  v19 = cModel::getPartsPtr(a1, 0);
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      v12 = (float *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( ((_DWORD)v12[1] & 0x201) == 1
        && IsGanado(*((unsigned __int8 *)v12 + 0x100))
        && *((__int16 *)v12 + 0x192) > 0
        && v12 != (float *)a1
        && v12 != (float *)a1->emPtr_mb_674 )
      {
        v13 = v19->world_70.x - v12[0x25];
        v14 = v19->world_70.z - v12[0x27];
        v15 = v14 * v14 + v13 * v13;
        if ( v15 < 20250000.0 )
        {
          *((_WORD *)v12 + 0x192) = 0;
          *((_DWORD *)v12 + 0x3F) = 0x403;
          SndCall(1u, 0x4Bu, &a1->pos_94, 0, 0, 0);
        }
      }
      ++v1;
    }
    while ( v1 < EmMgr.m_nArray_8 );
  }
}

//======================================================================
// em3bRunDownCkCart
// FO: 0x001631F0 | RVA: 0x00163DF0 | VA: 0x00563DF0 | address: VERIFIED
// 1.1.0 FO: 0x001632B0 | RVA: 0x00163EB0 | VA: 0x00563EB0 | code: same
// called by: em3b_R1_Cart_Run
//======================================================================
void __usercall em3bRunDownCkCart(cEm3b *a1@<edi>)
{
  cParts *PartsPtr; // eax
  double v2; // st4
  double v3; // st6
  double v4; // st4
  double v5; // st5
  double v6; // st6
  cParts *v7; // eax
  double v8; // st4
  double v9; // st6
  double v10; // st4
  double v11; // st5
  double v12; // st6
  uint32_t v13; // ebx
  float *v14; // esi
  double v15; // st4
  double v16; // st6
  double v17; // st4
  double v18; // st5
  double v19; // st6
  float v20; // [esp+4h] [ebp-8h]
  float v21; // [esp+8h] [ebp-4h]
  float v22; // [esp+8h] [ebp-4h]
  cParts *i; // [esp+8h] [ebp-4h]

  if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 1);
    v2 = PartsPtr->world_70.x - pPL->pos_94.x;
    v3 = v2 * v2;
    v4 = PartsPtr->world_70.y - pPL->pos_94.y;
    v5 = v3;
    v6 = PartsPtr->world_70.z - pPL->pos_94.z;
    v21 = v4 * v4 + v5 + v6 * v6;
    if ( v21 < 2250000.0 )
    {
      LifeDownSet(pPL, 0x1F4, 0);
      pPL->ang_A0.y = a1->ang_A0.y + 3.141592741012573;
      pPL->ang_A0.y = LIMIT_ANGLE(a1->ang_A0.y);
      SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
      PlSetDamage(8, 0, 0);
      pPL->atari_2B4.m_flag_1A &= ~0x200u;
    }
  }
  if ( pSUB )
  {
    if ( pG->subHpCur_4FB8 > 0 && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    {
      v7 = cModel::getPartsPtr(a1, 1);
      v8 = v7->world_70.x - pSUB->pos_94.x;
      v9 = v8 * v8;
      v10 = v7->world_70.y - pSUB->pos_94.y;
      v11 = v9;
      v12 = v7->world_70.z - pSUB->pos_94.z;
      v22 = v10 * v10 + v11 + v12 * v12;
      if ( v22 < 2250000.0 )
      {
        if ( pG->subCostume_4FCB == 2 )
        {
          if ( pSUB->childParts_F4 )
            PlWepHitCheck2(
              0,
              &pSUB->childParts_F4->cEm::cModel::world_70,
              &pSUB->childParts_F4->cEm::cModel::world_70,
              0x13u,
              0,
              1.0);
        }
        else
        {
          pG->subHpCur_4FB8 = 0;
          pSUB->ang_A0.y = a1->ang_A0.y + 3.141592741012573;
          pSUB->ang_A0.y = LIMIT_ANGLE(a1->ang_A0.y);
          SetSubDamage(a1, subem3bRunDown);
          SndCall(1u, 0x4Bu, &pSUB->pos_94, 0, 0, 0);
          pSUB->atari_2B4.m_flag_1A &= ~0x200u;
        }
      }
    }
  }
  v13 = 0;
  for ( i = cModel::getPartsPtr(a1, 1); v13 < EmMgr.m_nArray_8; ++v13 )
  {
    v14 = (float *)((char *)EmMgr.m_Array_4 + v13 * EmMgr.m_blockSize_C);
    if ( ((_DWORD)v14[1] & 0x201) == 1
      && IsGanado(*((unsigned __int8 *)v14 + 0x100))
      && *((__int16 *)v14 + 0x192) > 0
      && v14 != (float *)a1 )
    {
      v15 = i->world_70.x - v14[0x25];
      v16 = v15 * v15;
      v17 = i->world_70.y - v14[0x26];
      v18 = v16;
      v19 = i->world_70.z - v14[0x27];
      v20 = v17 * v17 + v18 + v19 * v19;
      if ( v20 < 2890000.0 )
      {
        *((_WORD *)v14 + 0x192) = 0;
        *((_DWORD *)v14 + 0x3F) = 0x403;
      }
    }
  }
}

//======================================================================
// em3b_R1_Truck_Run
// FO: 0x001635C0 | RVA: 0x001641C0 | VA: 0x005641C0 | address: VERIFIED
// 1.1.0 FO: 0x00163680 | RVA: 0x00164280 | VA: 0x00564280 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Truck_Run(cEm3b *pEm)
{
  cParts *PartsPtr; // esi
  _DWORD *pFile_380; // eax
  _DWORD *v3; // eax
  GLOBAL_WK *v4; // eax
  cEm *v5; // eax
  cEm *emPtr_mb_674; // eax
  uint8_t v7; // al

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pFile_380 = pEm->pFile_380;
      pEm->pos_94.x = 0.0;
      pEm->pos_94.y = 0.0;
      pEm->pos_94.z = 0.0;
      pEm->ang_A0.x = 0.0;
      pEm->ang_A0.y = 0.0;
      pEm->ang_A0.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[0xA]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(pEm, 0) )
        goto LABEL_4;
      return;
    case 2u:
      v3 = pEm->pFile_380;
      pEm->pos_94.x = 0.0;
      pEm->pos_94.y = 0.0;
      pEm->pos_94.z = 0.0;
      pEm->ang_A0.x = 0.0;
      pEm->ang_A0.y = 0.0;
      pEm->ang_A0.z = 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)v3 + v3[7]), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      pEm->deltaTimeRelated_40C = 450.0;
      v4 = pG;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 450.0;
      pEm->deltaTimeRelated_660 = 30.0;
      pEm->deltaTimeRelated_660 = 1.0 - v4->deltaTime_70 + 30.0;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, pEm, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3u:
LABEL_6:
      if ( MotionMove(pEm, 0) )
      {
LABEL_4:
        ++pEm->r_no_2_FE;
      }
      else
      {
        em3bRunDownCkTruck(pEm);
        if ( pEm->Motion_1D8.Seq_frame_B8 > 249.6999969482422
          && pEm->Motion_1D8.Seq_frame_B8 < 250.3000030517578
          && ((v5 = pEm->emPtr_mb_674) != 0 && v5->hp_324 <= 0 || pEm->hp_324 <= 1) )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x201;
        }
        else if ( pEm->Motion_1D8.Seq_frame_B8 > 319.70001
               && pEm->Motion_1D8.Seq_frame_B8 < 320.29999
               && ((emPtr_mb_674 = pEm->emPtr_mb_674) != 0 && emPtr_mb_674->hp_324 <= 0 || pEm->hp_324 <= 1) )
        {
          *(_DWORD *)&pEm->r_no_0_FC = 0x1000201;
        }
        else
        {
          if ( pEm->Motion_1D8.Seq_frame_B8 > 469.7000122070312 && pEm->Motion_1D8.Seq_frame_B8 < 470.2999877929688 )
            SndCall(6u, 9u, &PartsPtr->world_70, 0, 0, pEm);
          if ( pEm->deltaTimeRelated_40C > 0.0 )
          {
            pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
            if ( pEm->deltaTimeRelated_660 <= 0.0 )
            {
              v7 = Rnd();
              FixedFrame::operator=(&pEm->deltaTimeRelated_660, v7 % 0x3C + 0x1E);
              if ( !STA_CK(STA_DIEDEMO_IDX) )
                SndCall(6u, 7u, &PartsPtr->world_70, 0, 0, pEm);
            }
            else
            {
              pEm->deltaTimeRelated_660 = pEm->deltaTimeRelated_660 - pG->deltaTime_70;
            }
          }
          if ( pEm->Motion_1D8.Seq_frame_B8 > 464.7000122070312 && pEm->Motion_1D8.Seq_frame_B8 < 465.2999877929688 )
          {
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x24u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
            pEm->flag_3D0 |= 2u;
            pEm->hp_324 = 0;
            cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
            SndStop(pEm->field_670, 0);
          }
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em3b_R1_Truck_RunInto
// FO: 0x00163A00 | RVA: 0x00164600 | VA: 0x00564600 | address: VERIFIED
// 1.1.0 FO: 0x00163AC0 | RVA: 0x001646C0 | VA: 0x005646C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Truck_RunInto(cEm3b *pEm)
{
  cParts *PartsPtr; // ebx
  _DWORD *pFile_380; // eax
  double v3; // st7
  float start_seq_frame; // [esp+0h] [ebp-10h]

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile_380 = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pEm->r_no_3_FF )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[9]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x26u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      pEm->deltaTimeRelated_40C = 60.0;
      v3 = 1.0 - pG->deltaTime_70 + 60.0;
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile_380 + pFile_380[8]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      pEm->deltaTimeRelated_40C = 120.0;
      v3 = 1.0 - pG->deltaTime_70 + 120.0;
    }
    pEm->deltaTimeRelated_40C = v3;
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    ++pEm->r_no_2_FE;
    return;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    em3bRunDownCkTruck(pEm);
    if ( FixedFrame::operator==(&pEm->deltaTimeRelated_40C, 0) )
    {
      pEm->atari_2B4.m_offset_0.x = -150.0;
      pEm->atari_2B4.m_offset_0.y = 0.0;
      pEm->atari_2B4.m_offset_0.z = -200.0;
      pEm->atari_2B4.m_radius_C = 1500.0;
    }
  }
  if ( pEm->r_no_3_FF )
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 19.700001 && pEm->Motion_1D8.Seq_frame_B8 < 20.299999 )
      SndCall(6u, 0xAu, &PartsPtr->world_70, 0, 0, pEm);
    if ( pEm->Motion_1D8.Seq_frame_B8 > 42.700001 && pEm->Motion_1D8.Seq_frame_B8 < 43.299999 )
    {
LABEL_25:
      SndCall(6u, 8u, &PartsPtr->world_70, 0, 0, pEm);
      pEm->flag_3D0 |= 2u;
      pEm->hp_324 = 0;
      SndStop(pEm->field_670, 0);
    }
  }
  else
  {
    if ( pEm->Motion_1D8.Seq_frame_B8 > 12.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 13.30000019073486 )
      SndCall(6u, 0xBu, &PartsPtr->world_70, 0, 0, pEm);
    if ( pEm->Motion_1D8.Seq_frame_B8 > 110.6999969482422 && pEm->Motion_1D8.Seq_frame_B8 < 111.3000030517578 )
      goto LABEL_25;
  }
}

//======================================================================
// em3b_R1_Cart_Run
// FO: 0x00163D20 | RVA: 0x00164920 | VA: 0x00564920 | address: VERIFIED
// 1.1.0 FO: 0x00163DE0 | RVA: 0x001649E0 | VA: 0x005649E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl em3b_R1_Cart_Run(cEm3b *a1)
{
  float y; // ecx
  Vec pPos; // [esp+Ch] [ebp-10h] BYREF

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
      (uint16_t *)((char *)a1->pFile_380 + *((_DWORD *)a1->pFile_380 + 0xD)),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    a1->deltaTimeRelated_40C = 80.0;
    a1->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
    ++a1->r_no_2_FE;
  }
  MotionMove(a1, 0);
  if ( a1->deltaTimeRelated_40C <= 0.0 )
  {
    y = a1->pos_94.y;
    pPos.x = a1->pos_94.x;
    pPos.y = y + 1000.0;
    a1->hp_324 = 0;
    pPos.z = a1->pos_94.z;
    PlWepHitCheck2(0, &pPos, &pPos, 0x13u, 2u, 6000.0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EffectEspDelete(ESP_CORE_FLAG_NONE, a1->field_668, a1, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, a1->field_668, a1);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, a1->field_668, a1);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 0xCEu, 2u, ESP_CORE_FLAG_NONE, 0, a1, 0);
    a1->Fire_wait_mb_664 = 150.0;
    a1->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
    SndStop(a1->SndHandleId_66C, 0);
    SndCall(6u, 0xAu, &a1->pos_94, 0, 0, a1);
    *(_DWORD *)&a1->r_no_0_FC = 0x601;
    em3bRunDownCkCart(a1);
  }
  else
  {
    a1->deltaTimeRelated_40C = a1->deltaTimeRelated_40C - pG->deltaTime_70;
    em3bRunDownCkCart(a1);
  }
}

//======================================================================
// cEm3b::cEm3b
// FO: 0x00163F80 | RVA: 0x00164B80 | VA: 0x00564B80 | address: VERIFIED
// 1.1.0 FO: 0x00164040 | RVA: 0x00164C40 | VA: 0x00564C40 | code: same
// called by: nobody found
//======================================================================
cEm3b *__thiscall cEm3b::cEm3b(cEm3b *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm3b::`vftable';
  return this;
}

//======================================================================
// cEm3b::cEm3b_dtor_0
// FO: 0x00163FA0 | RVA: 0x00164BA0 | VA: 0x00564BA0 | address: VERIFIED
// 1.1.0 FO: 0x00164060 | RVA: 0x00164C60 | VA: 0x00564C60 | code: same
// GameCube name: cEm3b::~cEm3b
// called by: nobody found
//======================================================================
void __thiscall cEm3b::cEm3b_dtor_0(cEm3b *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3b_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm3b::cEm3b_dtor
// FO: 0x00163FC0 | RVA: 0x00164BC0 | VA: 0x00564BC0 | address: VERIFIED
// 1.1.0 FO: 0x00164080 | RVA: 0x00164C80 | VA: 0x00564C80 | code: same
// GameCube name: cEm3b::~cEm3b
// called by: nobody found
//======================================================================
cEm3b *__thiscall cEm3b::cEm3b_dtor(cEm3b *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm3b_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm3b::cEm3b_0
// FO: 0x00163FE0 | RVA: 0x00164BE0 | VA: 0x00564BE0 | address: VERIFIED
// 1.1.0 FO: 0x001640A0 | RVA: 0x00164CA0 | VA: 0x00564CA0 | code: same
// called by: nobody found
//======================================================================
cEm3b *__stdcall cEm3b::cEm3b_0(cEm3b *a1)
{
  if ( !a1 )
    return 0;
  cEm::cEm(a1);
  a1->__vftable = &cEm3b::`vftable';
  return a1;
}

//======================================================================
// Em3bInit
// FO: 0x00164010 | RVA: 0x00164C10 | VA: 0x00564C10 | address: VERIFIED
// 1.1.0 FO: 0x001640D0 | RVA: 0x00164CD0 | VA: 0x00564CD0 | code: same
// address taken by: prologEm3b
//======================================================================
cEm3b *__cdecl Em3bInit(cEm3b *a1)
{
  cEm3b *result; // eax

  if ( a1 )
  {
    result = (cEm3b *)cEm::cEm(a1);
    a1->__vftable = &cEm3b::`vftable';
  }
  return result;
}

//======================================================================
// prologEm3b
// FO: 0x00164040 | RVA: 0x00164C40 | VA: 0x00564C40 | address: VERIFIED
// 1.1.0 FO: 0x00164100 | RVA: 0x00164D00 | VA: 0x00564D00 | code: same
// called by: nobody found
//======================================================================
void prologEm3b()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em3bInit;
}

//======================================================================
// dynInit_flt_850258_plusPi_6FC530
// FO: 0x006FB930 | RVA: 0x006FC530 | VA: 0x00AFC530 | address: VERIFIED
// 1.1.0 FO: 0x006FCC80 | RVA: 0x006FD880 | VA: 0x00AFD880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850258_plusPi_6FC530()
{
  flt_850258 = flt_7F8BD4 + 3.141592741012573;
}
// 7F8BD4: using guessed type float flt_7F8BD4;
// 850258: using guessed type float flt_850258;

