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
// call: void __usercall em3bDmCkTruck(cEm3b *a1@<esi>)
//======================================================================
void em3bDmCkTruck(cEm3b *em3b)
{
  uint8_t Wep;
  cParts *PartsPtr;
  uint8_t Wep2;
  int dm_val;
  Vec *p_world;

  if ( em3b->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = em3b->m_DmgInfo_328.m_Wep_6;
    em3b->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      PartsPtr = cModel::getPartsPtr(em3b, 0);
      Wep2 = em3b->m_DmgInfo_328.m_Wep_6;
      em3b->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep2 == 0x10 )
        em3b->m_DmgInfo_328.m_Timer_5 = 0x11;
      switch ( Wep2 )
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
        case 0x1B:
        case 0x1D:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x2B:
          dm_val = 0xC8;
          break;
        case 7:
        case 8:
        case 0x21:
          dm_val = 0x1F4;
          if ( em3b->l_pl_378 > 16000000.0 )
            dm_val = 0xC8;
          break;
        case 0xE:
          dm_val = 0;
          break;
        default:
          dm_val = 0x3E8;
          break;
      }
      LifeDownSet2(em3b, dm_val, 0, 1u);
      EmDmBloodSet2(em3b, 1u, 0x21u, 0, ESP_CORE_FLAG_NONE, 0);
      p_world = &PartsPtr->world_70;
      SndCall(6u, 4u, p_world, 0, 0, em3b);
      if ( em3b->hp_324 <= 1 && !FixedFrame::operator bool(&em3b->Fire_wait_mb_664) )
      {
        em3b->Fire_wait_mb_664 = 150.0;
        em3b->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
        EstSet_0(em3b, 0xFFFFFFFF, 0, 0, 1u, 0x23u, ESP_CORE_FLAG_NONE, 0, em3b, 0);
        SndCall(6u, 6u, p_world, 0, 0, em3b);
        em3b->field_670 = SndCall(6u, 0xCu, p_world, 0, 0, em3b);
      }
    }
  }
}

//======================================================================
// em3bDmCkCart
// FO: 0x00161BF0 | RVA: 0x001627F0 | VA: 0x005627F0 | address: VERIFIED
// 1.1.0 FO: 0x00161CB0 | RVA: 0x001628B0 | VA: 0x005628B0 | code: same
// called by: cEm3b::move
// call: void __usercall em3bDmCkCart(cEm3b *a1@<esi>)
//======================================================================
void em3bDmCkCart(cEm3b *em3b)
{
  uint8_t Wep;

  if ( (em3b->be_flag_4 & 2) == 0 )
    goto LABEL_8;
  if ( em3b->m_DmgInfo_328.m_Flag_4 )
    goto LABEL_9;
  if ( em3b->m_DmgInfo_328.m_Timer_5 || em3b->hp_324 <= 0 )
  {
LABEL_8:
    if ( !em3b->m_DmgInfo_328.m_Flag_4 )
      return;
LABEL_9:
    Wep = em3b->m_DmgInfo_328.m_Wep_6;
    *(uint16_t *)&em3b->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( Wep == 0x10 )
      em3b->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( Wep )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0xF:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x1B:
      case 0x1D:
      case 0x21:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2B:
      case 0x2C:
      case 0x2D:
      case 0x2E:
        EmDmBloodSet2(em3b, 0xCEu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        goto LABEL_13;
      case 0x16:
LABEL_13:
        if ( em3b->Fire_wait_mb_664 <= 0.0 )
          goto LABEL_7;
        return;
      case 0x17:
      case 0x2A:
        return;
      default:
        EmDmBloodSet2(em3b, 0xCEu, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        return;
    }
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em3b->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( em3b->Fire_wait_mb_664 > 0.0 )
        goto LABEL_8;
LABEL_7:
      em3b->Fire_wait_mb_664 = 150.0;
      em3b->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
      *(uint32_t *)&em3b->r_no_0_FC = 0x501;
      EstSet_0(em3b, 0xFFFFFFFF, 0, 0, 0xCEu, 1u, ESP_CORE_FLAG_NONE, em3b->field_668, em3b, 0);
      em3b->Fire_wait_mb_664 = 150.0;
      em3b->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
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
// call: void __usercall em3bDmCkStopCart(cEm3b *a1@<esi>)
//======================================================================
void em3bDmCkStopCart(cEm3b *pEm)
{
  uint8_t Wep;

  if ( (pEm->be_flag_4 & 2) == 0 )
    goto LABEL_8;
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_9:
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    *(uint16_t *)&pEm->m_DmgInfo_328.m_Flag_4 = 0x100;
    if ( Wep == 0x10 )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    switch ( Wep )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0xF:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x1B:
      case 0x1D:
      case 0x21:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2B:
      case 0x2C:
      case 0x2D:
      case 0x2E:
        EmDmBloodSet2(pEm, 0xCEu, 0, 0, ESP_CORE_FLAG_NONE, 0);
        goto LABEL_13;
      case 0x16:
LABEL_13:
        if ( pEm->Fire_wait_mb_664 <= 0.0 )
        {
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x701;
        }
        break;
      case 0x17:
      case 0x2A:
        return;
      default:
        EmDmBloodSet2(pEm, 0xCEu, 4u, 0, ESP_CORE_FLAG_NONE, 0);
        break;
    }
    return;
  }
  if ( pEm->m_DmgInfo_328.m_Timer_5 || pEm->hp_324 <= 0 )
  {
LABEL_8:
    if ( !pEm->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_9;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &pEm->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( pEm->Fire_wait_mb_664 > 0.0 )
        goto LABEL_8;
      pEm->hp_324 = 0;
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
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
void em3b_R0_Move(cEm3b *em3b)
{
  em3b_R1_move_tbl[em3b->r_no_1_FD](em3b);
}

//======================================================================
// em3b_R1_Truck_Wait
// FO: 0x00162060 | RVA: 0x00162C60 | VA: 0x00562C60 | address: VERIFIED
// 1.1.0 FO: 0x00162120 | RVA: 0x00162D20 | VA: 0x00562D20 | code: same
// called by: nobody found
//======================================================================
void em3b_R1_Truck_Wait(cEm3b *pEm)
{
  int r_no_2;
  uint32_t *pFile;
  uint32_t *pFile2;

  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 == 1 )
    {
      pFile = pEm->pFile_380;
      pEm->pos_94.x = 0.0;
      pEm->pos_94.y = 0.0;
      pEm->pos_94.z = 0.0;
      pEm->ang_A0.x = 0.0;
      pEm->ang_A0.y = 0.0;
      pEm->ang_A0.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[7]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      MotionMove(pEm, 0);
      if ( pEm->deltaTimeRelated_40C <= 0.0 )
      {
        if ( (pEm->flag_3D0 & 1) != 0 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      }
      else
      {
        pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
      }
    }
  }
  else
  {
    pFile2 = pEm->pFile_380;
    pEm->pos_94.x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
    pEm->ang_A0.z = 0.0;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[0xA]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    MotionMove(pEm, 0);
    pEm->deltaTimeRelated_40C = 10.0;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// em3b_R1_Cart_Wait
// FO: 0x001621F0 | RVA: 0x00162DF0 | VA: 0x00562DF0 | address: VERIFIED
// 1.1.0 FO: 0x001622B0 | RVA: 0x00162EB0 | VA: 0x00562EB0 | code: same
// called by: nobody found
//======================================================================
void em3b_R1_Cart_Wait(cEm3b *pEm)
{
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
    0,
    0,
    (MOTION_FLAGS_mb)0,
    0.0,
    0);
  MotionMove(pEm, 0);
}

//======================================================================
// em3b_R1_Cart_Damage
// FO: 0x00162240 | RVA: 0x00162E40 | VA: 0x00562E40 | address: VERIFIED
// 1.1.0 FO: 0x00162300 | RVA: 0x00162F00 | VA: 0x00562F00 | code: same
// called by: nobody found
//======================================================================
void em3b_R1_Cart_Damage(cEm3b *em3b)
{
  if ( em3b->r_no_2_FE )
  {
    if ( em3b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em3b,
      &em3b->Motion_1D8,
      (uint16_t *)((char *)em3b->pFile_380 + *((uint32_t *)em3b->pFile_380 + 0xE)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em3b->SndHandleId_66C = SndCall(6u, 9u, &em3b->pos_94, 0, 0, em3b);
    EmSetDie(em3b);
    cEm::clearStatus(em3b, EM_STATUS_ACTIVE);
    ++em3b->r_no_2_FE;
  }
  if ( MotionMove(em3b, 0) )
    *(uint32_t *)&em3b->r_no_0_FC = 0x401;
}

//======================================================================
// em3b_R1_StopCart_Damage
// FO: 0x00162300 | RVA: 0x00162F00 | VA: 0x00562F00 | address: VERIFIED
// 1.1.0 FO: 0x001623C0 | RVA: 0x00162FC0 | VA: 0x00562FC0 | code: same
// called by: nobody found
//======================================================================
void em3b_R1_StopCart_Damage(cEm3b *em3b)
{
  float y;
  float z;
  Vec pPos;

  if ( em3b->r_no_2_FE )
  {
    if ( em3b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    EstSet_0(em3b, 0xFFFFFFFF, 0, 0, 0xCEu, 3u, ESP_CORE_FLAG_NONE, em3b->field_668, em3b, 0);
    em3b->Fire_wait_mb_664 = 150.0;
    em3b->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
    MotionSetCore(
      em3b,
      &em3b->Motion_1D8,
      (uint16_t *)((char *)em3b->pFile_380 + *((uint32_t *)em3b->pFile_380 + 0xE)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em3b->deltaTimeRelated_40C = 1.0;
    EmSetDie(em3b);
    ++em3b->r_no_2_FE;
  }
  MotionMove(em3b, 0);
  if ( em3b->deltaTimeRelated_40C <= 0.0 )
  {
    y = em3b->pos_94.y;
    z = em3b->pos_94.z;
    pPos.x = em3b->pos_94.x;
    pPos.y = y + 1000.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 6000.0);
    pPos.y = pPos.y + 3000.0;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 6000.0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    SndStop(em3b->SndHandleId_66C, 0);
    SndCall(6u, 0xAu, &em3b->pos_94, 0, 0, em3b);
    *(uint32_t *)&em3b->r_no_0_FC = 0x601;
  }
  else
  {
    em3b->deltaTimeRelated_40C = em3b->deltaTimeRelated_40C - pG->deltaTime_70;
  }
}

//======================================================================
// em3b_R1_Cart_Lost
// FO: 0x00162530 | RVA: 0x00163130 | VA: 0x00563130 | address: VERIFIED
// 1.1.0 FO: 0x001625F0 | RVA: 0x001631F0 | VA: 0x005631F0 | code: same
// called by: nobody found
//======================================================================
void em3b_R1_Cart_Lost(cEm3b *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    EmSetDie(pEm);
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    ++pEm->r_no_2_FE;
  }
}

//======================================================================
// subem3bRunDown
// FO: 0x00162590 | RVA: 0x00163190 | VA: 0x00563190 | address: VERIFIED
// 1.1.0 FO: 0x00162650 | RVA: 0x00163250 | VA: 0x00563250 | code: same
// address taken by: em3bRunDownCkCart, em3bRunDownCkTruck
//======================================================================
void subem3bRunDown()
{
  cSubChar *partner;
  int r_no_2;
  uint32_t *pFile;

  partner = pSUB;
  r_no_2 = pSUB->r_no_2_FE;
  pFile = pSUB->pEmCatch_3C0->pFile_380;
  pSUB->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      partner->pFile_380 = partner->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0xF]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->subHpCur_4FB8 = 0;
    ++partner->r_no_2_FE;
  }
  MotionMove(partner, 0);
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// em3bSlopeMove
// FO: 0x00162640 | RVA: 0x00163240 | VA: 0x00563240 | address: VERIFIED
// 1.1.0 FO: 0x00162700 | RVA: 0x00163300 | VA: 0x00563300 | code: same
// called by: cEm3b::move
// call: void __usercall em3bSlopeMove(cEm3b *a1@<edi>)
//======================================================================
void em3bSlopeMove(cEm3b *em3b)
{
  double v1;
  double sqrtfRet;
  double v3;
  float pos_y;
  float v5;
  float v6;
  float v7;
  float Floor;
  float y;
  float v10;
  float src2;
  float atan2fRet;
  float rad;
  Vec dst;
  Vec src;
  float m[3][4];

  if ( em3b->type_101 == 1 && (em3b->Motion_1D8.Mot_flag_44 & 0x40000000) == 0 )
  {
    Floor = cSatMgr::getFloor(&SatMgr, &em3b->pos_94, 0, 600.0, 100000.0, 0);
    pos_y = Floor - em3b->pos_94.y;
    v1 = pos_y;
    if ( pos_y < 0.0 )
    {
      v5 = -v1;
      v1 = v5;
    }
    if ( v1 <= 500.0 )
    {
      em3b->pos_94.y = Floor;
      TransMatrix(em3b->mat_C, &em3b->pos_94);
      src.x = 0.0;
      src.y = 1000.0;
      src.z = 500.0;
      dst.x = 0.0;
      dst.y = 1000.0;
      dst.z = -500.0;
      PSMTXMultVec(em3b->mat_C, &src, &src);
      PSMTXMultVec(em3b->mat_C, &dst, &dst);
      y = cSatMgr::getFloor(&SatMgr, &src, 0, 600.0, 100000.0, 0);
      v6 = cSatMgr::getFloor(&SatMgr, &dst, 0, 600.0, 100000.0, 0);
      if ( -100000.0 == y )
        y = em3b->pos_94.y;
      if ( v6 == -100000.0 )
        v6 = em3b->pos_94.y;
      v10 = y - v6;
      v7 = v10;
      src2 = (src.z - dst.z) * (src.z - dst.z) + (src.x - dst.x) * (src.x - dst.x);
      sqrtfRet = SQRTF(src2);
      atan2fRet = atan2f(sqrtfRet, v7);
      rad = -atan2fRet;
      v3 = 0.52359879;
      if ( rad > 0.52359879 || (v3 = -0.52359879, rad < -0.52359879) )
        rad = v3;
      PSMTXRotRad(m, 0x78, rad);
      PSMTXConcat(em3b->mat_C, m, em3b->mat_C);
      TransMatrix(em3b->mat_C, &em3b->pos_94);
    }
  }
}

//======================================================================
// cEm3b::ckFire
// FO: 0x00162900 | RVA: 0x00163500 | VA: 0x00563500 | address: VERIFIED
// 1.1.0 FO: 0x001629C0 | RVA: 0x001635C0 | VA: 0x005635C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEm3b::ckFire(cEm3b *this)
{
  return this->Fire_wait_mb_664 > 0.0;
}

//======================================================================
// cEm3b::move
// FO: 0x00162920 | RVA: 0x00163520 | VA: 0x00563520 | address: VERIFIED
// 1.1.0 FO: 0x001629E0 | RVA: 0x001635E0 | VA: 0x005635E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm3b::move(cEm3b *this)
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
void em3b_R0_Init(cEm3b *pEm)
{
  uint32_t *pFile;
  double v2;
  cAtariInfo *p_atari;
  float ox;
  float oy;
  float oz;
  float rs;
  float ro;
  float ra;
  float h;
  int16_t pno;
  char *v12;
  Vec vec2;
  Vec vec3;

  pFile = pEm->pFile_380;
  if ( (uint8_t)(pEm->type_101 - 1) > 1u )
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
    {
      v12 = "em3b() Turck:ModelInit failed.";
      goto LABEL_6;
    }
  }
  else if ( !cModel::modelInit(
               pEm,
               (cModelData *)((char *)pFile + pFile[0xB]),
               (uint32_t)pFile + pFile[0xC]) )
  {
    v12 = "em3b() Cart:ModelInit failed.";
LABEL_6:
    cLog::err_nullsubver(0, 0, v12);
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  if ( (uint8_t)(pEm->type_101 - 1) > 1u )
  {
    pno = 1;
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
    pno = 0;
    h = 1500.0;
    ra = 1500.0;
    ro = 1500.0;
    rs = 600.0;
    v2 = 0.0;
    oz = 0.0;
    oy = 500.0;
  }
  ox = v2;
  cAtariInfo::init0(&pEm->atari_2B4, ox, oy, oz, rs, ro, ra, h, pno, 2u, 0);
  cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
  p_atari = &pEm->atari_2B4;
  if ( (uint8_t)(pEm->type_101 - 1) > 1u )
  {
    cAtariInfo::setPriority(p_atari, PRI_LV3);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    YarareInitCube(pEm, 0.0, -500.0, 0.0, 500.0, 1500.0, 3305.0, 1, 1u);
    YarareAddCube(pEm, &pEm->yarareInfo_414, 0.0, 1000.0, -1500.0, 850.0, 1500.0, 1850.0, 1, 1u);
  }
  else
  {
    cAtariInfo::setPriority(p_atari, PRI_LV3);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    YarareInitCube(pEm, 0.0, 0.0, 0.0, 700.0, 1000.0, 1300.0, 1, 1u);
  }
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts1_404 = 0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  cEm::setStatus(pEm, EM_STATUS_ACTIVE);
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6), 0x30u, ESP_DATALOAD_MULTI_OK);
  pEm->field_668 = EspPullCoreKind();
  pEm->flags_408 = 0;
  pEm->SndHandleId_66C = 0;
  pEm->field_670 = 0;
  pEm->Fire_wait_mb_664 = 0.0;
  if ( (uint8_t)(pEm->type_101 - 1) > 1u )
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  else
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  em3b_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em3bRunDownCkTruck
// FO: 0x00162DC0 | RVA: 0x001639C0 | VA: 0x005639C0 | address: VERIFIED
// 1.1.0 FO: 0x00162E80 | RVA: 0x00163A80 | VA: 0x00563A80 | code: same
// called by: em3b_R1_Truck_Run, em3b_R1_Truck_RunInto
// call: void __usercall em3bRunDownCkTruck(cEm3b *a1@<edi>)
//======================================================================
void em3bRunDownCkTruck(cEm3b *pEm)
{
  uint32_t v1;
  int v2;
  cParts *PartsPtr;
  double pos_x;
  double pos_z;
  float *p_y;
  int v7;
  cParts *part;
  double pos_x2;
  double pos_z2;
  float *p_ang_y;
  float *v12;
  double v13;
  double v14;
  float v15;
  float v16;
  float v17;
  float v18;
  cParts *part2;
  int idx[3];

  v1 = 0;
  idx[0] = 0;
  idx[1] = 1;
  idx[2] = 4;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    v2 = 0;
    while ( 1 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, idx[v2]);
      pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
      pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
      v16 = pos_z * pos_z + pos_x * pos_x;
      if ( v16 < 6250000.0 )
        break;
      if ( (uint32_t)++v2 >= 3 )
        goto LABEL_7;
    }
    pG->playerHpCur_4FB4 = 0;
    p_y = &pPL->ang_A0.y;
    *p_y = Muku(&pPL->pos_94, &PartsPtr->world_70, pPL->ang_A0.y, 3.1415927) + *p_y;
    pPL->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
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
      part = cModel::getPartsPtr(pEm, idx[v7]);
      pos_x2 = part->world_70.x - pSUB->pos_94.x;
      pos_z2 = part->world_70.z - pSUB->pos_94.z;
      v17 = pos_z2 * pos_z2 + pos_x2 * pos_x2;
      if ( v17 < 6250000.0 )
        break;
      if ( (uint32_t)++v7 >= 3 )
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
      p_ang_y = &pSUB->ang_A0.y;
      v18 = Muku(&pSUB->pos_94, &part->world_70, pSUB->ang_A0.y, 3.1415927) + *p_ang_y;
      *p_ang_y = v18;
      pSUB->ang_A0.y = LIMIT_ANGLE(v18);
      SetSubDamage(pEm, subem3bRunDown);
      SndCall(1u, 0x4Bu, &pSUB->pos_94, 0, 0, 0);
      pSUB->atari_2B4.m_flag_1A &= ~0x200u;
    }
  }
LABEL_19:
  part2 = cModel::getPartsPtr(pEm, 0);
  if ( EmMgr.m_nArray_8 )
  {
    do
    {
      v12 = (float *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
      if ( ((uint32_t)v12[1] & 0x201) == 1
        && IsGanado(*((uint8_t *)v12 + 0x100))
        && *((int16_t *)v12 + 0x192) > 0
        && v12 != (float *)pEm
        && v12 != (float *)pEm->emPtr_mb_674 )
      {
        v13 = part2->world_70.x - v12[0x25];
        v14 = part2->world_70.z - v12[0x27];
        v15 = v14 * v14 + v13 * v13;
        if ( v15 < 20250000.0 )
        {
          *((uint16_t *)v12 + 0x192) = 0;
          *((uint32_t *)v12 + 0x3F) = 0x403;
          SndCall(1u, 0x4Bu, &pEm->pos_94, 0, 0, 0);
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
// call: void __usercall em3bRunDownCkCart(cEm3b *a1@<edi>)
//======================================================================
void em3bRunDownCkCart(cEm3b *pEm)
{
  cParts *PartsPtr;
  double pos_x;
  double v3;
  double pos_y;
  double v5;
  double pos_z;
  cParts *part;
  double pos_x2;
  double v9;
  double pos_y2;
  double v11;
  double pos_z2;
  uint32_t v13;
  float *v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  float v20;
  float v21;
  float v22;
  cParts *i;

  if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    PartsPtr = cModel::getPartsPtr(pEm, 1);
    pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
    v3 = pos_x * pos_x;
    pos_y = PartsPtr->world_70.y - pPL->pos_94.y;
    v5 = v3;
    pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
    v21 = pos_y * pos_y + v5 + pos_z * pos_z;
    if ( v21 < 2250000.0 )
    {
      LifeDownSet(pPL, 0x1F4, 0);
      pPL->ang_A0.y = pEm->ang_A0.y + 3.141592741012573;
      pPL->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
      SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
      PlSetDamage(8, 0, 0);
      pPL->atari_2B4.m_flag_1A &= ~0x200u;
    }
  }
  if ( pSUB )
  {
    if ( pG->subHpCur_4FB8 > 0 && !pSUB->m_DmgInfo_328.m_Flag_4 && !pSUB->m_DmgInfo_328.m_Timer_5 )
    {
      part = cModel::getPartsPtr(pEm, 1);
      pos_x2 = part->world_70.x - pSUB->pos_94.x;
      v9 = pos_x2 * pos_x2;
      pos_y2 = part->world_70.y - pSUB->pos_94.y;
      v11 = v9;
      pos_z2 = part->world_70.z - pSUB->pos_94.z;
      v22 = pos_y2 * pos_y2 + v11 + pos_z2 * pos_z2;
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
          pSUB->ang_A0.y = pEm->ang_A0.y + 3.141592741012573;
          pSUB->ang_A0.y = LIMIT_ANGLE(pEm->ang_A0.y);
          SetSubDamage(pEm, subem3bRunDown);
          SndCall(1u, 0x4Bu, &pSUB->pos_94, 0, 0, 0);
          pSUB->atari_2B4.m_flag_1A &= ~0x200u;
        }
      }
    }
  }
  v13 = 0;
  for ( i = cModel::getPartsPtr(pEm, 1); v13 < EmMgr.m_nArray_8; ++v13 )
  {
    v14 = (float *)((char *)EmMgr.m_Array_4 + v13 * EmMgr.m_blockSize_C);
    if ( ((uint32_t)v14[1] & 0x201) == 1
      && IsGanado(*((uint8_t *)v14 + 0x100))
      && *((int16_t *)v14 + 0x192) > 0
      && v14 != (float *)pEm )
    {
      v15 = i->world_70.x - v14[0x25];
      v16 = v15 * v15;
      v17 = i->world_70.y - v14[0x26];
      v18 = v16;
      v19 = i->world_70.z - v14[0x27];
      v20 = v17 * v17 + v18 + v19 * v19;
      if ( v20 < 2890000.0 )
      {
        *((uint16_t *)v14 + 0x192) = 0;
        *((uint32_t *)v14 + 0x3F) = 0x403;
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
void em3b_R1_Truck_Run(cEm3b *pEm)
{
  cParts *PartsPtr;
  uint32_t *pFile;
  uint32_t *pFile2;
  GLOBAL_WK *game;
  cEm *emPtr_mb;
  cEm *emPtr_mb2;
  uint8_t rndRet;

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pFile = pEm->pFile_380;
      pEm->pos_94.x = 0.0;
      pEm->pos_94.y = 0.0;
      pEm->pos_94.z = 0.0;
      pEm->ang_A0.x = 0.0;
      pEm->ang_A0.y = 0.0;
      pEm->ang_A0.z = 0.0;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0xA]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) )
        goto LABEL_4;
      return;
    case 2:
      pFile2 = pEm->pFile_380;
      pEm->pos_94.x = 0.0;
      pEm->pos_94.y = 0.0;
      pEm->pos_94.z = 0.0;
      pEm->ang_A0.x = 0.0;
      pEm->ang_A0.y = 0.0;
      pEm->ang_A0.z = 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile2 + pFile2[7]), 0, 3u, (MOTION_FLAGS_mb)1u, 0.0, 0);
      pEm->deltaTimeRelated_40C = 450.0;
      game = pG;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 450.0;
      pEm->deltaTimeRelated_660 = 30.0;
      pEm->deltaTimeRelated_660 = 1.0 - game->deltaTime_70 + 30.0;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, pEm, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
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
          && ((emPtr_mb = pEm->emPtr_mb_674) != 0 && emPtr_mb->hp_324 <= 0 || pEm->hp_324 <= 1) )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        }
        else if ( pEm->Motion_1D8.Seq_frame_B8 > 319.70001
               && pEm->Motion_1D8.Seq_frame_B8 < 320.29999
               && ((emPtr_mb2 = pEm->emPtr_mb_674) != 0 && emPtr_mb2->hp_324 <= 0 || pEm->hp_324 <= 1) )
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x1000201;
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
              rndRet = Rnd();
              FixedFrame::operator=(&pEm->deltaTimeRelated_660, rndRet % 0x3C + 0x1E);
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
void em3b_R1_Truck_RunInto(cEm3b *pEm)
{
  cParts *PartsPtr;
  uint32_t *pFile;
  double v3;
  float start_seq_frame;

  PartsPtr = cModel::getPartsPtr(pEm, 0);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    if ( pEm->r_no_3_FF )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[9]),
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
        (uint16_t *)((char *)pFile + pFile[8]),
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
void em3b_R1_Cart_Run(cEm3b *em3b)
{
  float y;
  Vec pPos;

  if ( em3b->r_no_2_FE )
  {
    if ( em3b->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em3b,
      &em3b->Motion_1D8,
      (uint16_t *)((char *)em3b->pFile_380 + *((uint32_t *)em3b->pFile_380 + 0xD)),
      0,
      3u,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    em3b->deltaTimeRelated_40C = 80.0;
    em3b->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 80.0;
    ++em3b->r_no_2_FE;
  }
  MotionMove(em3b, 0);
  if ( em3b->deltaTimeRelated_40C <= 0.0 )
  {
    y = em3b->pos_94.y;
    pPos.x = em3b->pos_94.x;
    pPos.y = y + 1000.0;
    em3b->hp_324 = 0;
    pPos.z = em3b->pos_94.z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 2u, 6000.0);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    EffectEspDelete(ESP_CORE_FLAG_NONE, em3b->field_668, em3b, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em3b->field_668, em3b);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em3b->field_668, em3b);
    EstSet_0(em3b, 0xFFFFFFFF, 0, 0, 0xCEu, 2u, ESP_CORE_FLAG_NONE, 0, em3b, 0);
    em3b->Fire_wait_mb_664 = 150.0;
    em3b->Fire_wait_mb_664 = 1.0 - pG->deltaTime_70 + 150.0;
    SndStop(em3b->SndHandleId_66C, 0);
    SndCall(6u, 0xAu, &em3b->pos_94, 0, 0, em3b);
    *(uint32_t *)&em3b->r_no_0_FC = 0x601;
    em3bRunDownCkCart(em3b);
  }
  else
  {
    em3b->deltaTimeRelated_40C = em3b->deltaTimeRelated_40C - pG->deltaTime_70;
    em3bRunDownCkCart(em3b);
  }
}

//======================================================================
// cEm3b::cEm3b
// FO: 0x00163F80 | RVA: 0x00164B80 | VA: 0x00564B80 | address: VERIFIED
// 1.1.0 FO: 0x00164040 | RVA: 0x00164C40 | VA: 0x00564C40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm3b *cEm3b::cEm3b(cEm3b *this)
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
// call: __thiscall
//======================================================================
void cEm3b::cEm3b_dtor_0(cEm3b *this)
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
// call: __thiscall
//======================================================================
cEm3b *cEm3b::cEm3b_dtor(cEm3b *this, int a2)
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
// call: __stdcall
//======================================================================
cEm3b *cEm3b::cEm3b_0(cEm3b *em3b)
{
  if ( !em3b )
    return 0;
  cEm::cEm(em3b);
  em3b->__vftable = &cEm3b::`vftable';
  return em3b;
}

//======================================================================
// Em3bInit
// FO: 0x00164010 | RVA: 0x00164C10 | VA: 0x00564C10 | address: VERIFIED
// 1.1.0 FO: 0x001640D0 | RVA: 0x00164CD0 | VA: 0x00564CD0 | code: same
// address taken by: prologEm3b
//======================================================================
cEm3b *Em3bInit(cEm3b *em3b)
{
  cEm3b *result;

  if ( em3b )
  {
    result = (cEm3b *)cEm::cEm(em3b);
    em3b->__vftable = &cEm3b::`vftable';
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

