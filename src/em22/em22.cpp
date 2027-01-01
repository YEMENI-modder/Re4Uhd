// em22/em22.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 69 | FO 0x0008C370 .. 0x006FB590

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em22_R0_move_tbl[5])(cEm22 *) = // EXE VA 0x00BF3A18 (1.1.0: 0x00BF4A18) LIKELY
{
  &em22_R0_Init,
  &em22_R0_Move,
  &em22_R0_Damage,
  &em22_R0_Die,
  &Em_R0_Scenario
};
void (__cdecl *em22_R1_die_tbl[1])(cEm22 *) = { &em22_R1_Die_Lost }; // EXE VA 0x00BF3A2C (1.1.0: 0x00BF4A2C) LIKELY
void (__cdecl *em22_R1_move_tbl[2])(cEm22 *) = { &em22_R1_br_dummy, &em22_R1_Goto }; // EXE VA 0x00BF3A30 (1.1.0: 0x00BF4A30) LIKELY
void (__cdecl *em22_R1_move_tbl_4[2])(cEm22 *) = { &em22_R1_Goto, &em22_R1_br_dummy }; // EXE VA 0x00BF3A34 (1.1.0: 0x00BF4A34) LIKELY
void (__cdecl *em22_R1_dm_tbl[2])(cEm22 *) = { &em22_R1_Dm_Small, &em22_R1_Dm_Blow }; // EXE VA 0x00BF3AD0 (1.1.0: 0x00BF4AD0) LIKELY
_UNKNOWN unk_7F4AD8; // weak | EXE VA 0x00BF3AD8 (1.1.0: 0x00BF4AD8) VERIFIED
_UNKNOWN unk_7F4B40; // weak | EXE VA 0x00BF3B40 (1.1.0: 0x00BF4B40) VERIFIED
float flt_7F4BE4 = 1.5707964; // weak | EXE VA 0x00BF3BE4 (1.1.0: 0x00BF4BE4) VERIFIED
float flt_8501D0; // weak | EXE VA 0x00C4C950 (1.1.0: 0x00C501D0) VERIFIED

//======================================================================
// em22_R0_Move
// FO: 0x0008C370 | RVA: 0x0008CF70 | VA: 0x0048CF70 | address: VERIFIED
// 1.1.0 FO: 0x0008C430 | RVA: 0x0008D030 | VA: 0x0048D030 | code: same
// called by: nobody found
//======================================================================
void em22_R0_Move(cEm22 *em22)
{
  em22_R1_move_tbl[2 * em22->r_no_1_FD](em22);
  em22_R1_move_tbl_4[2 * em22->r_no_1_FD](em22);
}

//======================================================================
// em22_R1_br_JumpAtk
// FO: 0x0008C3C0 | RVA: 0x0008CFC0 | VA: 0x0048CFC0 | address: VERIFIED
// 1.1.0 FO: 0x0008C480 | RVA: 0x0008D080 | VA: 0x0048D080 | code: same
// called by: nobody found
//======================================================================
void em22_R1_br_JumpAtk(cEm22 *em22)
{
  float x;
  float z;
  float pos_z;
  float pos_x;
  float pos_z2;
  float pos_z3;
  float rad;
  Vec dst;
  Vec pos1;
  Vec src;
  float inv[3][4];
  float m[3][4];

  if ( (em22->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5
    && (LOBYTE(em22->field_408) & 1) != 0 )
  {
    PSMTXInverse(em22->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x <= 500.0 && dst.x >= -500.0 && dst.z <= 1200.0 && dst.z >= 0.0 && dst.y <= 500.0 && dst.y >= -500.0 )
    {
      x = em22->pos_94.x;
      z = em22->pos_94.z;
      src.y = em22->pos_94.y;
      src.z = z;
      src.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      pos_z = pPL->pos_94.z;
      src.y = src.y + 1500.0;
      pos1.y = pos1.y + 1500.0;
      pos1.z = pos_z;
      if ( !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      {
        pos_x = em22->pos_94.x;
        pos_z2 = em22->pos_94.z;
        src.y = em22->pos_94.y;
        src.z = pos_z2;
        src.x = pos_x;
        pos1.x = pPL->pos_94.x;
        pos1.y = pPL->pos_94.y;
        pos_z3 = pPL->pos_94.z;
        src.y = src.y + 500.0;
        pos1.y = pos1.y + 500.0;
        pos1.z = pos_z3;
        if ( !cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0)
          && !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
        {
          rad = GetXZAngle(&em22->pos_94, &pPL->pos_94);
          PSMTXRotRad(m, 0x79, rad);
          TransMatrix(m, &em22->pos_94);
          src.x = 300.0;
          src.y = 500.0;
          src.z = 0.0;
          pos1.x = 300.0;
          pos1.y = 500.0;
          pos1.z = 500.0;
          PSMTXMultVec(m, &src, &src);
          PSMTXMultVec(m, &pos1, &pos1);
          if ( !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          {
            src.x = 300.0;
            src.y = 500.0;
            src.z = 0.0;
            pos1.x = 300.0;
            pos1.y = 500.0;
            pos1.z = 500.0;
            PSMTXMultVec(m, &src, &src);
            PSMTXMultVec(m, &pos1, &pos1);
            if ( !cSatMgr::hitCheck(&EatMgr, &src, &pos1, 0, 0, (SAT_TYPE)0, 0) )
            {
              *(uint32_t *)&em22->r_no_0_FC = 0xE01;
              pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
              em22->m_DmgInfo_328.m_Timer_5 = 0x1E;
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// plem22_JumpAtkHit
// FO: 0x0008C800 | RVA: 0x0008D400 | VA: 0x0048D400 | address: VERIFIED
// 1.1.0 FO: 0x0008C8C0 | RVA: 0x0008D4C0 | VA: 0x0048D4C0 | code: same
// address taken by: em22_R1_JumpAtkHit
//======================================================================
void plem22_JumpAtkHit(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cEm *pEmCatch;
  float *p_m_Work0;
  float y;
  float z;
  void *pFile2;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  pFile = pPL->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x35]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
      cPlWep::setTrans(player->Wep_7D8, 0, 0);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xFu, 1u);
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( player->Motion_1D8.Seq_frame_B8 > 6.699999809265137 && player->Motion_1D8.Seq_frame_B8 < 7.300000190734863 )
        SndCall(5u, 0xCu, &player->pos_94, 0, 0, player);
      EmCatchMotionMove(player, 1.0, 1.0);
      player->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      break;
    case 2:
      pEmCatch = player->pEmCatch_3C0;
      src.x = -35.860001;
      src.y = 0.0;
      src.z = 235.52;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x36)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_8;
    case 3:
LABEL_8:
      MotionMove(player, 0);
      player->r_no_2_FE = pPL->pEmCatch_3C0->r_no_2_FE;
      break;
    case 4:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x37]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player->m_Work0_408 = 45.0;
      player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 45.0;
      VibSetClearType(1u);
      ++player->r_no_2_FE;
      goto LABEL_10;
    case 5:
LABEL_10:
      p_m_Work0 = &player->m_Work0_408;
      if ( player->m_Work0_408 > 0.0 )
      {
        *p_m_Work0 = *p_m_Work0 - pG->deltaTime_70;
        if ( FixedFrame::operator==(p_m_Work0, 0) )
          cPlWep::setTrans(player->Wep_7D8, 1, 0);
      }
      if ( MotionMove(player, 0) )
      {
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      break;
    case 6:
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x38]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++player->r_no_2_FE;
      goto LABEL_16;
    case 7:
LABEL_16:
      MotionMove(player, 0);
      break;
    default:
      break;
  }
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em22_R1_br_ParaAtk
// FO: 0x0008CC30 | RVA: 0x0008D830 | VA: 0x0048D830 | address: VERIFIED
// 1.1.0 FO: 0x0008CCF0 | RVA: 0x0008D8F0 | VA: 0x0048D8F0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_br_ParaAtk(cEm22 *em22)
{
  Vec dst;
  float inv[3][4];

  if ( (em22->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0
    && !pPL->m_DmgInfo_328.m_Flag_4
    && !pPL->m_DmgInfo_328.m_Timer_5 )
  {
    PSMTXInverse(em22->mat_C, inv);
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x <= 500.0 && dst.x >= -500.0 && dst.z <= 4000.0 && dst.z >= 0.0 && dst.y <= 500.0 && dst.y >= -500.0 )
    {
      *(uint32_t *)&em22->r_no_0_FC = 0x1001;
      pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
      em22->m_DmgInfo_328.m_Timer_5 = 0x1E;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// plem22_ParaAtkHit
// FO: 0x0008CDB0 | RVA: 0x0008D9B0 | VA: 0x0048D9B0 | address: VERIFIED
// 1.1.0 FO: 0x0008CE70 | RVA: 0x0008DA70 | VA: 0x0048DA70 | code: same
// address taken by: em22_R1_ParaAtkHit
//======================================================================
void plem22_ParaAtkHit(cEm22 *em22)
{
  int r_no_2;
  double limitAngleRet;
  uint32_t *pFile;
  float v5;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&em22->m_DmgInfo_328, 0, 0xAu);
  r_no_2 = em22->r_no_2_FE;
  em22->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      em22->pFile_380 = em22->pFile2_384;
      return;
    }
  }
  else
  {
    v5 = Muku(&em22->pos_94, &em22->pEmCatch_3C0->pos_94, em22->ang_A0.y, 3.1415927) + em22->ang_A0.y;
    em22->ang_A0.y = v5;
    limitAngleRet = LIMIT_ANGLE(v5);
    pFile = em22->pFile_380;
    em22->ang_A0.y = limitAngleRet;
    MotionSetCore(
      em22,
      &em22->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x4D]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 0xCu, ESP_CORE_FLAG_NONE, 0, em22, 0);
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xEu, 1u);
    em22->field_408 = 45.0;
    em22->field_408 = 1.0 - pG->deltaTime_70 + 45.0;
    ++em22->r_no_2_FE;
  }
  if ( em22->field_408 > 0.0
    && (em22->field_408 = em22->field_408 - pG->deltaTime_70,
        LifeDownSet2(pPL, 0xA, 0, 0),
        FixedFrame::operator==(&em22->field_408, 0))
    && pG->playerHpCur_4FB4 <= 0 )
  {
    PlSetDamageSe(0xD);
    PlSetDamage(6, 0, 0);
    em22->pFile_380 = em22->pFile2_384;
  }
  else
  {
    if ( MotionMove(em22, 0) )
    {
      EndPlDamage();
      cDmgInfo::set(&em22->m_DmgInfo_328, 0, 0x1Eu);
    }
    em22->pFile_380 = em22->pFile2_384;
  }
}

//======================================================================
// em22_R0_Damage
// FO: 0x0008D040 | RVA: 0x0008DC40 | VA: 0x0048DC40 | address: VERIFIED
// 1.1.0 FO: 0x0008D100 | RVA: 0x0008DD00 | VA: 0x0048DD00 | code: same
// called by: nobody found
//======================================================================
void em22_R0_Damage(cEm22 *em22)
{
  em22_R1_dm_tbl[em22->r_no_1_FD](em22);
}

//======================================================================
// em22_R1_Dm_Blow
// FO: 0x0008D070 | RVA: 0x0008DC70 | VA: 0x0048DC70 | address: VERIFIED
// 1.1.0 FO: 0x0008D130 | RVA: 0x0008DD30 | VA: 0x0048DD30 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Dm_Blow(cEm22 *em22)
{
  double v2;
  uint32_t *pFile;
  int v4;
  int v5;
  uint16_t *pMot;
  uint16_t *pSeq;
  MOTION_FLAGS_mb attr;
  Vec *vec2;
  double v10;
  double v11;
  uint32_t *pFile2;
  int v13;
  uint16_t *pMot2;
  MOTION_FLAGS_mb attr2;
  uint32_t *pFile3;
  int v17;
  uint16_t *pMot3;
  MOTION_FLAGS_mb attr3;
  cModelInfo *i;
  u8 r;
  u8 v22;
  float v23;
  float Floor;
  float floor;

  LODWORD(em22->field_408) |= 2u;
  switch ( em22->r_no_2_FE )
  {
    case 0:
      v23 = Muku(&em22->pos_94, &em22->m_DmgInfo_328.m_PosFrom_8, em22->ang_A0.y, 3.1415927);
      v2 = v23;
      if ( v23 < 0.0 )
        v23 = -v2;
      if ( v2 >= 0.0 )
        em22->r_no_3_FF = 2;
      else
        em22->r_no_3_FF = 3;
      if ( v23 < 0.7853981852531433 )
        em22->r_no_3_FF = 0;
      if ( v23 > 2.35619455575943 )
        em22->r_no_3_FF = 1;
      pFile = em22->pFile_380;
      switch ( em22->r_no_3_FF )
      {
        case 1:
          v4 = pFile[0x11];
          v5 = pFile[0x2E];
          break;
        case 2:
          v4 = pFile[0x13];
          v5 = pFile[0x30];
          break;
        case 3:
          pMot = (uint16_t *)((char *)pFile + pFile[0x13]);
          pSeq = (uint16_t *)((char *)pFile + pFile[0x30]);
          attr = 0x41;
          goto LABEL_19;
        default:
          v4 = pFile[0x12];
          v5 = pFile[0x2F];
          break;
      }
      pMot = (uint16_t *)((char *)pFile + v4);
      pSeq = (uint16_t *)((char *)pFile + v5);
      attr = 1;
LABEL_19:
      MotionSetCore(em22, &em22->Motion_1D8, pMot, pSeq, 3u, attr, 0.0, 0);
      if ( em22->r_no_3_FF == 1 )
      {
        vec2 = &em22->field_464;
        em22->field_464.x = 0.0;
        em22->field_464.y = -100.0;
        v10 = 200.0;
        goto LABEL_27;
      }
      if ( em22->r_no_3_FF == 2 )
      {
        v11 = -200.0;
        vec2 = &em22->field_464;
      }
      else
      {
        vec2 = &em22->field_464;
        if ( em22->r_no_3_FF != 3 )
        {
          vec2->x = 0.0;
          em22->field_464.y = -100.0;
          v10 = -200.0;
LABEL_27:
          em22->field_464.z = v10;
          PSMTXMultVecSR(em22->mat_C, vec2, vec2);
          if ( em22->hp_324 > 0 )
          {
            SndCall(8u, 0xCu, &em22->pos_94, em22->id_100, 0, em22);
          }
          else
          {
            SndStop(em22->field_6D0, 0);
            SndCall(8u, 0x1Eu, &em22->pos_94, em22->id_100, 0, em22);
          }
          em22->field_40C = 1.0;
          em22->em22CamType_418 = 0;
          em22->field_410 = 0.0;
          ++em22->r_no_2_FE;
          goto LABEL_31;
        }
        v11 = 200.0;
      }
      vec2->x = v11;
      em22->field_464.y = -100.0;
      v10 = 0.0;
      goto LABEL_27;
    case 1:
LABEL_31:
      if ( MotionMove(em22, 0) )
        goto LABEL_62;
      if ( (em22->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        if ( ChkWaterEffectEnable(&em22->pos_94) )
          EstSet_0(0, 0xFFFFFFFF, &em22->pos_94, 0, 0x1Au, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        Floor = cSatMgr::getFloor(&SatMgr, &em22->pos_94, 0, 600.0, 100000.0, 0);
        if ( Floor <= (double)em22->pos_94.y )
        {
          em22->r_no_2_FE = 2;
        }
        else
        {
          em22->pos_94.y = Floor;
          em22->field_40C = 0.0;
        }
      }
      if ( em22->field_40C <= 0.0 )
        LODWORD(em22->field_408) &= 0xFFFFFF77;
      else
        LODWORD(em22->field_408) |= 0x88u;
      goto LABEL_65;
    case 2:
      pFile2 = em22->pFile_380;
      switch ( em22->r_no_3_FF )
      {
        case 1:
          v13 = pFile2[0x55];
          break;
        case 2:
          v13 = pFile2[0x57];
          break;
        case 3:
          pMot2 = (uint16_t *)((char *)pFile2 + pFile2[0x57]);
          attr2 = 0x41;
          goto LABEL_49;
        default:
          v13 = pFile2[0x53];
          break;
      }
      pMot2 = (uint16_t *)((char *)pFile2 + v13);
      attr2 = 1;
LABEL_49:
      MotionSetCore(em22, &em22->Motion_1D8, pMot2, 0, 3u, attr2, 0.0, 0);
      ++em22->r_no_2_FE;
LABEL_50:
      LODWORD(em22->field_408) |= 0x88u;
      em22->field_410 = pG->deltaTime_70 + em22->field_410;
      PSVECAdd(&em22->pos_94, &em22->field_464, &em22->pos_94);
      em22->field_464.y = em22->field_464.y - 20.0;
      MotionMove(em22, 0);
      floor = cSatMgr::getFloor(&SatMgr, &em22->pos_94, 0, 600.0, 100000.0, 0);
      if ( floor > (double)em22->pos_94.y )
      {
        em22->pos_94.y = floor;
        em22->field_464.x = 0.0;
        em22->field_464.y = 0.0;
        em22->field_464.z = 0.0;
        em22->field_40C = 0.0;
        LifeDownSet(em22, (int)(em22->field_410 * 50.0), 0);
        ++em22->r_no_2_FE;
      }
      goto LABEL_65;
    case 3:
      goto LABEL_50;
    case 4:
      pFile3 = em22->pFile_380;
      switch ( em22->r_no_3_FF )
      {
        case 1:
          v17 = pFile3[0x56];
          break;
        case 2:
          v17 = pFile3[0x58];
          break;
        case 3:
          pMot3 = (uint16_t *)((char *)pFile3 + pFile3[0x58]);
          attr3 = 0x41;
          goto LABEL_60;
        default:
          v17 = pFile3[0x54];
          break;
      }
      pMot3 = (uint16_t *)((char *)pFile3 + v17);
      attr3 = 1;
LABEL_60:
      MotionSetCore(em22, &em22->Motion_1D8, pMot3, 0, 3u, attr3, 0.0, 0);
      SndCall(8u, 0x10u, &em22->pos_94, em22->id_100, 0, em22);
      ++em22->r_no_2_FE;
LABEL_61:
      if ( MotionMove(em22, 0) )
      {
LABEL_62:
        if ( em22->hp_324 > 0 )
        {
          *(uint32_t *)&em22->r_no_0_FC = 0x1101;
        }
        else
        {
          em22->atari_2B4.m_flag_1A &= 0xFCFFu;
          *(uint32_t *)&em22->r_no_0_FC = 3;
        }
      }
LABEL_65:
      if ( (LODWORD(em22->field_408) & 0x400) != 0 )
      {
        for ( i = em22->pModelInfo_15C; i; i = i->pList_14 )
        {
          r = i->color_8C.r;
          if ( r > 0x20u )
            i->color_8C.r = r - 0x20;
          v22 = i->color_8C.r;
          i->color_8C.g = v22;
          i->color_8C.b = v22;
        }
      }
      return;
    case 5:
      goto LABEL_61;
    default:
      goto LABEL_65;
  }
}

//======================================================================
// em22_R0_Die
// FO: 0x0008D700 | RVA: 0x0008E300 | VA: 0x0048E300 | address: VERIFIED
// 1.1.0 FO: 0x0008D7C0 | RVA: 0x0008E3C0 | VA: 0x0048E3C0 | code: same
// called by: nobody found
//======================================================================
void em22_R0_Die(cEm22 *em22)
{
  int r_no_1;

  r_no_1 = em22->r_no_1_FD;
  em22->RckPad0_3C9 = 0;
  em22_R1_die_tbl[r_no_1](em22);
}

//======================================================================
// em22_R1_Die_Lost
// FO: 0x0008D730 | RVA: 0x0008E330 | VA: 0x0048E330 | address: VERIFIED
// 1.1.0 FO: 0x0008D7F0 | RVA: 0x0008E3F0 | VA: 0x0048E3F0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Die_Lost(cEm22 *em22)
{
  int *v2;
  int v3;
  GLOBAL_WK *game;
  UNIT_BE_FLAG be_flag;
  float a1a;
  float a1b;
  float a1c;
  float a1d;

  if ( em22->r_no_2_FE )
  {
    if ( em22->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em22->atari_2B4.m_flag_1A = em22->atari_2B4.m_flag_1A & 0xFCF7 | 8;
    EmSetDie(em22);
    EmReserveDropItem(em22);
    EmSetDieCnt(em22);
    cEm::clearStatus(em22, EM_STATUS_ACTIVE);
    cEm::setStatus(em22, EM_STATUS_ITEMSET);
    EmSetDropItem(em22);
    EffectEspDelete(ESP_CORE_FLAG_NONE, em22->field_6E8, em22, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, em22->field_6E8, em22);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, em22->field_6E8, em22);
    EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 5u, ESP_CORE_FLAG_NONE, 0, em22, 0);
    v2 = &em22->field_67C;
    v3 = 5;
    do
    {
      if ( *v2 )
      {
        cObj16::clearLostWait((cObj16 *)*v2);
        *v2 = 0;
      }
      ++v2;
      --v3;
    }
    while ( v3 );
    em22->field_40C = 30.0;
    game = pG;
    em22->field_40C = 1.0 - pG->deltaTime_70 + 30.0;
    em22->field_410 = 150.0;
    em22->field_410 = 1.0 - game->deltaTime_70 + 150.0;
    em22->field_6E4 = 1.0;
    ++em22->r_no_2_FE;
  }
  if ( em22->field_40C <= 0.0 )
  {
    a1c = em22->field_6E4 - pG->deltaTime_70 * 0.009999999776482582;
    em22->field_6E4 = a1c;
    if ( a1c < 0.1000000014901161 )
      em22->field_6E4 = 0.1;
    em22->pos_94.y = em22->pos_94.y - pG->deltaTime_70 * 3.0;
  }
  else
  {
    em22->field_40C = em22->field_40C - pG->deltaTime_70;
    a1a = pG->deltaTime_70 + 0.0;
    if ( a1a > (double)em22->field_40C )
    {
      a1b = 0.0 - pG->deltaTime_70;
      if ( a1b < (double)em22->field_40C )
        SndCall(8u, 0x26u, &em22->pos_94, em22->id_100, 0, em22);
    }
  }
  TransMatrix(em22->mat_C, &em22->pos_94);
  if ( em22->field_410 <= 0.0 )
  {
    a1d = em22->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    em22->invisible_factor_154 = a1d;
    if ( a1d <= 0.0 )
    {
      be_flag = em22->be_flag_4;
      em22->invisible_factor_154 = 0.0;
      ++em22->r_no_2_FE;
      em22->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
    }
  }
  else
  {
    em22->field_410 = em22->field_410 - pG->deltaTime_70;
  }
}

//======================================================================
// Em22RouteCk
// FO: 0x0008DA70 | RVA: 0x0008E670 | VA: 0x0048E670 | address: VERIFIED
// 1.1.0 FO: 0x0008DB30 | RVA: 0x0008E730 | VA: 0x0048E730 | code: same
// called by: cEm22::move
// call: void __usercall Em22RouteCk(cEm22 *a1@<esi>)
//======================================================================
void Em22RouteCk(cEm22 *em22)
{
  double v1;
  float x;
  float y;
  float z;
  double v5;
  double v6;
  double v7;
  double v8;
  float mukuRet;
  float v10;
  float mukuRet2;
  float v12;
  float mukuRet3;
  float v14;
  Vec pos0;
  Vec pos1;

  if ( em22->hp_324 > 0 && !RouteCkTiming(em22) )
  {
    LODWORD(em22->field_408) &= ~1u;
    RouteCkToPos(em22, &pPL->pos_94, &em22->field_43C, 0, 0);
    mukuRet = Muku(&em22->pos_94, &em22->field_43C, em22->ang_A0.y, 3.1415927);
    em22->field_41C = mukuRet;
    v1 = mukuRet;
    if ( mukuRet < 0.0 )
      v1 = -v1;
    v10 = v1;
    em22->field_420 = v10;
    pos0.x = em22->pos_94.x;
    pos0.y = em22->pos_94.y + 500.0;
    pos0.z = em22->pos_94.z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y + 500.0;
    pos1.z = pPL->pos_94.z;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      LODWORD(em22->field_408) |= 1u;
    x = em22->field_43C.x;
    y = em22->field_43C.y;
    em22->field_42C = em22->field_41C;
    z = em22->field_43C.z;
    v5 = em22->field_420;
    em22->field_454.x = x;
    em22->field_430 = v5;
    em22->field_454.y = y;
    em22->field_454.z = z;
    em22->field_434 = em22->l_pl_378;
    em22->field_460 = (uint32_t)pPL;
    em22->field_438 = RouteCkPosToPosDis(&em22->pos_94, &pPL->pos_94);
    if ( em22->field_470 )
    {
      RouteCkToPos(em22, &em22->field_474, &em22->field_454, 0, 0);
      mukuRet2 = Muku(&em22->pos_94, &em22->field_454, em22->ang_A0.y, 3.1415927);
      em22->field_42C = mukuRet2;
      v6 = mukuRet2;
      if ( mukuRet2 < 0.0 )
        v6 = -v6;
      v12 = v6;
      em22->field_430 = v12;
      v7 = em22->pos_94.z - em22->field_474.z;
      em22->field_434 = v7 * v7 + (em22->pos_94.x - em22->field_474.x) * (em22->pos_94.x - em22->field_474.x);
    }
    else if ( em22->field_6B4 > 0.0 )
    {
      RouteCkEscEm(em22, pPL, &em22->field_454);
      mukuRet3 = Muku(&em22->pos_94, &em22->field_454, em22->ang_A0.y, 3.1415927);
      em22->field_42C = mukuRet3;
      v8 = mukuRet3;
      if ( mukuRet3 < 0.0 )
        v8 = -v8;
      v14 = v8;
      em22->field_430 = v14;
    }
  }
}

//======================================================================
// em22DirMatrix
// FO: 0x0008DDB0 | RVA: 0x0008E9B0 | VA: 0x0048E9B0 | address: VERIFIED
// 1.1.0 FO: 0x0008DE70 | RVA: 0x0008EA70 | VA: 0x0048EA70 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_Jump, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_ParaAtk, em22_R1_Parasite, em22_R1_R11B_B (+7 more)
// call: void __usercall em22DirMatrix(cEm22 *a1@<esi>, float a2)
//======================================================================
void em22DirMatrix(cEm22 *em22, float a2)
{
  double v2;
  double v3;
  float v4;
  float v5;
  float v6;
  Vec axis;
  float m[3][4];
  float v9;

  RotMatrix(em22->mat_C, &em22->ang_A0);
  TransMatrix(em22->mat_C, &em22->pos_94);
  ScaleMatrix(em22->mat_C, &em22->scale_AC);
  em22->Motion_1D8.Mot_flag_44 |= 0x40000000u;
  v4 = 0.0;
  v2 = a2;
  if ( a2 > 0.0 )
    v4 = -0.52359879;
  if ( v2 < 0.0 )
  {
    v4 = 0.52359879;
    v9 = -v2;
    v2 = v9;
  }
  if ( v2 < 0.04908738657832146 )
    v4 = 0.0;
  v5 = em22->field_6E0 * 0.800000011920929 + v4 * 0.2000000029802322;
  em22->field_6E0 = v5;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  if ( v6 > 0.001 )
  {
    axis.x = 0.0;
    axis.y = 0.0;
    axis.z = 1.0;
    PSMTXMultVecSR(em22->mat_C, &axis, &axis);
    PSMTXRotAxisRad(m, &axis, em22->field_6E0);
    PSMTXConcat(m, em22->mat_C, em22->mat_C);
  }
  TransMatrix(em22->mat_C, &em22->pos_94);
}

//======================================================================
// em22NeckMove
// FO: 0x0008DF30 | RVA: 0x0008EB30 | VA: 0x0048EB30 | address: VERIFIED
// 1.1.0 FO: 0x0008DFF0 | RVA: 0x0008EBF0 | VA: 0x0048EBF0 | code: same
// called by: cEm22::move
// call: __thiscall
//======================================================================
void em22NeckMove(cEm22 *this)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  double v7;
  cParts *part5;
  cParts *part6;
  cParts *part7;
  float add;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float mukuRet;
  float dst_dir;
  float v17;
  float v18;
  float rad;
  Vec a_b;
  float m[3][4];

  PartsPtr = cModel::getPartsPtr(pPL, 4);
  part = cModel::getPartsPtr(this, 4);
  if ( (LOBYTE(this->field_408) & 4) != 0 )
  {
    mukuRet = Muku(&this->pos_94, &pPL->pos_94, this->ang_A0.y, 1.0471976);
    add = pG->deltaTime_70 * 0.09817477315664291;
    this->field_6A8 = Muku2(this->field_6A8, mukuRet, add) + this->field_6A8;
    PSVECSubtract(&PartsPtr->world_70, &part->world_70, &a_b);
    src2 = a_b.z * a_b.z + a_b.x * a_b.x;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(sqrtfRet, a_b.y);
    dst_dir = -atan2fRet;
    if ( dst_dir > 1.221730510393779 )
      dst_dir = 1.2217305;
    if ( dst_dir < -1.221730510393779 )
      dst_dir = -1.2217305;
    this->field_6A4 = Muku2(this->field_6A4, dst_dir, 0.098174773) + this->field_6A4;
  }
  else
  {
    this->field_6A4 = this->field_6A4 * 0.8999999761581421;
    this->field_6A8 = 0.8999999761581421 * this->field_6A8;
  }
  v17 = this->field_6A8 * 0.3333333432674408;
  part2 = cModel::getPartsPtr(this, 3);
  part2->flags_1C0 |= 0x40000000u;
  part2->unionStart_128.x = 0.0;
  part2->unionStart_128.y = v17;
  part2->unionStart_128.z = 0.0;
  part3 = cModel::getPartsPtr(this, 4);
  part3->flags_1C0 |= 0x40000000u;
  part3->unionStart_128.x = 0.0;
  part3->unionStart_128.y = v17;
  part3->unionStart_128.z = 0.0;
  part4 = cModel::getPartsPtr(this, 5);
  part4->flags_1C0 |= 0x40000000u;
  part4->unionStart_128.x = 0.0;
  part4->unionStart_128.y = v17;
  part4->unionStart_128.z = 0.0;
  v7 = this->field_6A4;
  if ( v7 < 0.0 )
    v7 = -v7;
  v18 = v7;
  if ( v18 >= 0.0099999998 )
  {
    rad = this->field_6A4 * 0.3333333432674408;
    part5 = cModel::getPartsPtr(this, 3);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part5->l_mat_3C, m, part5->l_mat_3C);
    part6 = cModel::getPartsPtr(this, 4);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part6->l_mat_3C, m, part6->l_mat_3C);
    part7 = cModel::getPartsPtr(this, 5);
    PSMTXRotRad(m, 0x78, rad);
    PSMTXConcat(part7->l_mat_3C, m, part7->l_mat_3C);
  }
}

//======================================================================
// em22YarareInit
// FO: 0x0008E2D0 | RVA: 0x0008EED0 | VA: 0x0048EED0 | address: VERIFIED
// 1.1.0 FO: 0x0008E390 | RVA: 0x0008EF90 | VA: 0x0048EF90 | code: same
// called by: em22_R0_Init
// call: void __usercall em22YarareInit(cEm22 *a1@<esi>)
//======================================================================
void em22YarareInit(cEm22 *pEm)
{
  YarareInit(pEm, 0.0, -100.0, -150.0, 250.0, 650.0, 2, 5u);
  YarareAdd(pEm, pEm->yarareInfo_578, 0.0, 0.0, 0.0, 150.0, 100.0, 6, 5u);
  YarareAdd(pEm, &pEm->yarareInfo_578[1], 0.0, -400.0, 0.0, 100.0, 400.0, 0xB, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_578[2], 0.0, -400.0, 0.0, 100.0, 400.0, 0xF, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_578[3], 0.0, -400.0, 0.0, 150.0, 200.0, 0x14, 1u);
  YarareAdd(pEm, &pEm->yarareInfo_578[4], 0.0, -400.0, 0.0, 150.0, 200.0, 0x18, 1u);
}

//======================================================================
// em22BloodSet
// FO: 0x0008E4A0 | RVA: 0x0008F0A0 | VA: 0x0048F0A0 | address: VERIFIED
// 1.1.0 FO: 0x0008E560 | RVA: 0x0008F160 | VA: 0x0048F160 | code: same
// called by: em22DmCk
// call: __thiscall
//======================================================================
void em22BloodSet(cEm22 *this)
{
  switch ( this->m_DmgInfo_328.m_Wep_6 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0xB:
    case 0xC:
    case 0x10:
    case 0x11:
    case 0x1B:
    case 0x1D:
    case 0x26:
    case 0x27:
    case 0x2B:
      goto LABEL_2;
    case 5:
    case 6:
    case 9:
    case 0xA:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x28:
    case 0x29:
    case 0x2C:
    case 0x2D:
      goto LABEL_4;
    case 7:
    case 8:
    case 0x21:
      if ( this->m_DmgInfo_328.m_pDamageYarare_18->len_28 >= 36000000.0 )
LABEL_2:
        EmDmBloodSet2(this, 0x1Au, 0, 0, ESP_CORE_FLAG_NONE, 0);
      else
LABEL_4:
        EmDmBloodSet2(this, 0x1Au, 1u, 0, ESP_CORE_FLAG_NONE, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// em22SetDmVal
// FO: 0x0008E590 | RVA: 0x0008F190 | VA: 0x0048F190 | address: VERIFIED
// 1.1.0 FO: 0x0008E650 | RVA: 0x0008F250 | VA: 0x0048F250 | code: same
// called by: em22DmCk
// call: int __usercall em22SetDmVal@<eax>(cEm22 *a1@<esi>)
//======================================================================
int em22SetDmVal(cEm22 *pEm)
{
  YARARE_INFO *pDamageYarare;
  bool flag;
  bool flag2;
  uint8_t Wep;
  int result;
  uint8_t Wep2;

  pDamageYarare = pEm->m_DmgInfo_328.m_pDamageYarare_18;
  flag = pDamageYarare->len_28 > 36000000.0;
  flag2 = 36000000.0 == pDamageYarare->len_28;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x64;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, !flag && !flag2);
  if ( (LOBYTE(pEm->field_408) & 0x10) != 0 )
  {
    Wep2 = pEm->m_DmgInfo_328.m_Wep_6;
    if ( Wep2 == 0x17 || Wep2 == 0x2A )
      pEm->hp_324 = 0;
    if ( (LOBYTE(pEm->field_408) & 0x10) != 0 && pEm->m_DmgInfo_328.m_Wep_6 == 0x2E )
      return 0x270F;
  }
  return result;
}

//======================================================================
// em22GetCamType
// FO: 0x0008E630 | RVA: 0x0008F230 | VA: 0x0048F230 | address: VERIFIED
// 1.1.0 FO: 0x0008E6F0 | RVA: 0x0008F2F0 | VA: 0x0048F2F0 | code: same
// called by: em22_R1_JumpAtkHit
//======================================================================
BOOL em22GetCamType()
{
  Vec dst;
  Vec src;

  src.x = -15.0;
  src.y = 225.0;
  src.z = -1604.0;
  dst.x = 115.0;
  dst.y = 349.0;
  dst.z = 136.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  return cSatMgr::hitCheck(&EatMgr, &dst, &src, 0, 0, (SAT_TYPE)0, 0) != 0;
}

//======================================================================
// em22CamMove
// FO: 0x0008E700 | RVA: 0x0008F300 | VA: 0x0048F300 | address: VERIFIED
// 1.1.0 FO: 0x0008E7C0 | RVA: 0x0008F3C0 | VA: 0x0048F3C0 | code: same
// called by: em22_R1_JumpAtkHit
// call: void __usercall em22CamMove(cEm22 *a1@<ecx>, int a2)
//======================================================================
void em22CamMove(cEm22 *em22, int a2)
{
  CAMERA *p_Camera;
  double v4;
  CAMERA_POINT *p_CamPoint;
  double Target_x;
  double v7;
  double Target_y;
  double v9;
  double Target_z;
  float y;
  float z;
  double Target_x2;
  double v14;
  double Target_y2;
  double v16;
  double Target_z2;
  CAMERA *p_em22Cam;
  CAMERA *p_Camera2;
  float v20;
  float src2;
  Vec pCross;
  Vec dst;
  Vec src;
  Vec b;

  p_Camera = &pG->Camera_74;
  p_Camera2 = &pG->Camera_74;
  if ( a2 == 1 )
  {
    src.x = 1221.0;
    src.y = 1748.0;
    src.z = 1085.0;
    dst.x = -137.0;
    dst.y = 211.0;
    v4 = -208.0;
  }
  else
  {
    src.x = -373.0;
    src.y = 101.0;
    src.z = -1260.0;
    dst.x = 196.0;
    dst.y = 358.0;
    v4 = -45.0;
  }
  dst.z = v4;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  p_CamPoint = &em22->em22Cam_480.CamPoint_A4;
  PosToPos(&p_Camera->CamPoint_A4.Campos_0, &src, &em22->em22Cam_480.CamPoint_A4.Campos_0, 0.2);
  PosToPos(&p_Camera2->CamPoint_A4.Target_C, &dst, &em22->em22Cam_480.CamPoint_A4.Target_C, 0.2);
  Target_x = em22->em22Cam_480.CamPoint_A4.Campos_0.x - em22->em22Cam_480.CamPoint_A4.Target_C.x;
  v7 = Target_x * Target_x;
  Target_y = em22->em22Cam_480.CamPoint_A4.Campos_0.y - em22->em22Cam_480.CamPoint_A4.Target_C.y;
  v9 = v7;
  Target_z = em22->em22Cam_480.CamPoint_A4.Campos_0.z - em22->em22Cam_480.CamPoint_A4.Target_C.z;
  v20 = Target_y * Target_y + v9 + Target_z * Target_z;
  if ( v20 > 100.0 )
  {
    PSVECSubtract(&em22->em22Cam_480.CamPoint_A4.Campos_0, &em22->em22Cam_480.CamPoint_A4.Target_C, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 250.0);
    PSVECAdd(&em22->em22Cam_480.CamPoint_A4.Campos_0, &b, &em22->em22Cam_480.CamPoint_A4.Campos_0);
    if ( cSatMgr::hitCheck(
           &EatMgr,
           &em22->em22Cam_480.CamPoint_A4.Target_C,
           &em22->em22Cam_480.CamPoint_A4.Campos_0,
           &pCross,
           0,
           SAT_TYPE_SEE,
           0) )
    {
      y = pCross.y;
      z = pCross.z;
      p_CamPoint->Campos_0.x = pCross.x;
      em22->em22Cam_480.CamPoint_A4.Campos_0.y = y;
      em22->em22Cam_480.CamPoint_A4.Campos_0.z = z;
    }
    PSVECSubtract(&em22->em22Cam_480.CamPoint_A4.Campos_0, &b, &em22->em22Cam_480.CamPoint_A4.Campos_0);
  }
  em22->em22Cam_480.Up_C4.x = 0.0;
  em22->em22Cam_480.Up_C4.y = 1.0;
  em22->em22Cam_480.Up_C4.z = 0.0;
  Target_x2 = p_CamPoint->Campos_0.x - em22->em22Cam_480.CamPoint_A4.Target_C.x;
  v14 = Target_x2 * Target_x2;
  Target_y2 = em22->em22Cam_480.CamPoint_A4.Campos_0.y - em22->em22Cam_480.CamPoint_A4.Target_C.y;
  v16 = v14;
  Target_z2 = em22->em22Cam_480.CamPoint_A4.Campos_0.z - em22->em22Cam_480.CamPoint_A4.Target_C.z;
  src2 = Target_y2 * Target_y2 + v16 + Target_z2 * Target_z2;
  em22->em22Cam_480.cam_field_F4 = SQRTF(src2);
  p_em22Cam = &em22->em22Cam_480;
  p_em22Cam->CamPoint_A4.Fovy_1C = 50.0;
  CameraSetOrientationUp(p_em22Cam);
  CamCtrl.m_pExtraCamera_250 = p_em22Cam;
}

//======================================================================
// em22SetParasiteCk
// FO: 0x0008EA40 | RVA: 0x0008F640 | VA: 0x0048F640 | address: VERIFIED
// 1.1.0 FO: 0x0008EB00 | RVA: 0x0008F700 | VA: 0x0048F700 | code: same
// called by: nobody found
// call: BOOL __usercall em22SetParasiteCk@<eax>(cEm22 *pEm@<ecx>)
//======================================================================
BOOL em22SetParasiteCk(cEm22 *pEm)
{
  if ( (LOBYTE(pEm->field_408) & 0x10) != 0 )
    return 0;
  if ( pEm->field_6BC > 0.0 )
  {
    pEm->field_6BC = pEm->field_6BC - pG->deltaTime_70;
    return 0;
  }
  return 1;
}

//======================================================================
// em22SetParasite
// FO: 0x0008EA90 | RVA: 0x0008F690 | VA: 0x0048F690 | address: VERIFIED
// 1.1.0 FO: 0x0008EB50 | RVA: 0x0008F750 | VA: 0x0048F750 | code: same
// called by: em22_R0_Init, em22_R1_ParaAtk, em22_R1_Parasite, em22_R1_R11B_B, em22_R1_Run
// call: void __usercall em22SetParasite(cEm22 *a1@<esi>)
//======================================================================
void em22SetParasite(cEm22 *em22)
{
  uint32_t v1;
  int *v2;
  double fRand1Ret;
  uint32_t *pFile;
  cObj16 *obj16;
  double v6;
  cObj16 *obj162;
  int v8;
  uint32_t frame;
  Vec pAng;
  Vec pPos;
  Vec pScale;

  if ( (LOBYTE(em22->field_408) & 0x10) == 0 )
  {
    v1 = 0;
    v8 = (*(uint16_t *)((uint8_t *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x3B)) & 0x3FFF) / 5;
    frame = 0;
    v2 = &em22->field_67C;
    do
    {
      pPos.x = 0.0;
      pPos.y = 0.0;
      pPos.z = 0.0;
      pAng.x = 0.0;
      fRand1Ret = fRand1_1();
      pFile = em22->pFile_380;
      pAng.y = fRand1Ret * 3.141592741012573;
      pAng.z = 0.0;
      obj16 = SetObj16(
             (cModelData *)((char *)pFile + pFile[0x39]),
             (uint32_t *)((char *)pFile + pFile[0x3A]),
             em22,
             em22,
             v1 + 0x23,
             5u,
             &pPos,
             &pAng);
      *v2 = (int)obj16;
      if ( obj16 )
      {
        MotSetObj16(
          obj16,
          (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x3B)),
          (MOTION_FLAGS_mb)4u,
          frame);
        if ( !v1 || v1 == 4 )
          v6 = 1.3;
        else
          v6 = 1.5;
        obj162 = (cObj16 *)*v2;
        pScale.x = v6;
        pScale.y = v6;
        pScale.z = v6;
        cObj16::setScale(obj162, &pScale);
      }
      frame += v8;
      ++v1;
      ++v2;
    }
    while ( v1 < 5 );
    LODWORD(em22->field_408) |= 0x10u;
  }
}

//======================================================================
// em22SetParasiteAtk
// FO: 0x0008EC00 | RVA: 0x0008F800 | VA: 0x0048F800 | address: VERIFIED
// 1.1.0 FO: 0x0008ECC0 | RVA: 0x0008F8C0 | VA: 0x0048F8C0 | code: same
// called by: em22_R1_ParaAtk
// call: cObj16 *__usercall em22SetParasiteAtk@<eax>(cEm22 *a1@<esi>)
//======================================================================
cObj16 *em22SetParasiteAtk(cEm22 *em22)
{
  uint32_t v1;
  cObj16 **obj16Ptr;
  uint32_t *pFile;
  cObj16 *result;
  cObj16 *obj16;
  int v6;
  uint32_t frame;
  Vec pPos;
  Vec pScale;
  Vec pAng;

  v1 = 0;
  v6 = (*(uint16_t *)((uint8_t *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x49)) & 0x3FFF) / 3;
  frame = 0;
  obj16Ptr = em22->obj16Ptr_690;
  do
  {
    pFile = em22->pFile_380;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    result = SetObj16(
               (cModelData *)((char *)pFile + pFile[0x47]),
               (uint32_t *)((char *)pFile + pFile[0x48]),
               em22,
               em22,
               v1 + 0x23,
               6u,
               &pPos,
               &pAng);
    *obj16Ptr = result;
    if ( result )
    {
      MotSetObj16(
        result,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x49)),
        (MOTION_FLAGS_mb)4u,
        frame);
      obj16 = *obj16Ptr;
      pScale.x = 1.0;
      pScale.y = 1.0;
      pScale.z = 1.0;
      cObj16::setScale(obj16, &pScale);
      (*obj16Ptr)->pXFlip_2AC = (int16_t *)&unk_7F4B40;
    }
    frame += v6;
    ++v1;
    ++obj16Ptr;
  }
  while ( v1 < 3 );
  return result;
}

//======================================================================
// em22ParaSetMotWait
// FO: 0x0008ED30 | RVA: 0x0008F930 | VA: 0x0048F930 | address: VERIFIED
// 1.1.0 FO: 0x0008EDF0 | RVA: 0x0008F9F0 | VA: 0x0048F9F0 | code: same
// called by: em22_R1_ParaAtkHit
// call: void __usercall em22ParaSetMotWait(cEm22 *a1@<esi>)
//======================================================================
void em22ParaSetMotWait(cEm22 *em22)
{
  uint32_t i;
  cObj16 *obj16Ptr;
  uint32_t *pFile;

  for ( i = 0; i < 3; ++i )
  {
    obj16Ptr = em22->obj16Ptr_690[i];
    if ( obj16Ptr )
    {
      pFile = em22->pFile_380;
      if ( i == 1 )
        MotSetObj16(em22->obj16Ptr_690[1], (uint16_t *)((char *)pFile + pFile[0x49]), (MOTION_FLAGS_mb)0x45u, 0);
      else
        MotSetObj16(obj16Ptr, (uint16_t *)((char *)pFile + pFile[0x49]), (MOTION_FLAGS_mb)5u, 0);
    }
  }
}

//======================================================================
// em22ParaSetMotAtk
// FO: 0x0008ED90 | RVA: 0x0008F990 | VA: 0x0048F990 | address: VERIFIED
// 1.1.0 FO: 0x0008EE50 | RVA: 0x0008FA50 | VA: 0x0048FA50 | code: same
// called by: em22_R1_ParaAtk
// call: void __usercall em22ParaSetMotAtk(cEm22 *a1@<esi>)
//======================================================================
void em22ParaSetMotAtk(cEm22 *em22)
{
  uint32_t i;
  cObj16 *obj16Ptr;
  uint32_t *pFile;

  for ( i = 0; i < 3; ++i )
  {
    obj16Ptr = em22->obj16Ptr_690[i];
    if ( obj16Ptr )
    {
      pFile = em22->pFile_380;
      if ( i == 1 )
        MotSetObj16(em22->obj16Ptr_690[1], (uint16_t *)((char *)pFile + pFile[0x4C]), (MOTION_FLAGS_mb)0x41u, 0);
      else
        MotSetObj16(obj16Ptr, (uint16_t *)((char *)pFile + pFile[0x4C]), (MOTION_FLAGS_mb)1u, 0);
    }
  }
}

//======================================================================
// em22ParaSetMotAtkHit
// FO: 0x0008EDF0 | RVA: 0x0008F9F0 | VA: 0x0048F9F0 | address: VERIFIED
// 1.1.0 FO: 0x0008EEB0 | RVA: 0x0008FAB0 | VA: 0x0048FAB0 | code: same
// called by: em22_R1_ParaAtkHit
// call: void __usercall em22ParaSetMotAtkHit(cEm22 *a1@<esi>)
//======================================================================
void em22ParaSetMotAtkHit(cEm22 *em22)
{
  uint32_t i;
  cObj16 *obj16Ptr;
  uint32_t *pFile;
  cObj16 *obj16Ptr2;
  MOTION_FLAGS_mb attr;
  uint32_t frame;

  for ( i = 0; i < 3; ++i )
  {
    obj16Ptr = em22->obj16Ptr_690[i];
    if ( !obj16Ptr )
      continue;
    if ( i == 1 )
    {
      pFile = em22->pFile_380;
      obj16Ptr2 = em22->obj16Ptr_690[1];
      frame = 0;
      attr = 0x41;
    }
    else
    {
      pFile = em22->pFile_380;
      if ( i != 2 )
      {
        MotSetObj16(obj16Ptr, (uint16_t *)((char *)pFile + pFile[0x4A]), (MOTION_FLAGS_mb)1u, 0);
        continue;
      }
      obj16Ptr2 = em22->obj16Ptr_690[2];
      frame = 5;
      attr = 1;
    }
    MotSetObj16(obj16Ptr2, (uint16_t *)((char *)pFile + pFile[0x4B]), attr, frame);
  }
}

//======================================================================
// em22AtkParaClearCk
// FO: 0x0008EE70 | RVA: 0x0008FA70 | VA: 0x0048FA70 | address: VERIFIED
// 1.1.0 FO: 0x0008EF30 | RVA: 0x0008FB30 | VA: 0x0048FB30 | code: same
// called by: cEm22::move
// call: void __usercall em22AtkParaClearCk(cEm22 *result@<eax>)
//======================================================================
void em22AtkParaClearCk(cEm22 *result)
{
  cObj16 **obj16Ptr;
  int v2;

  if ( (LODWORD(result->field_408) & 0x200) == 0 )
  {
    obj16Ptr = result->obj16Ptr_690;
    v2 = 3;
    do
    {
      if ( *obj16Ptr )
      {
        cObj16::clearLostWait(*obj16Ptr);
        *obj16Ptr = 0;
      }
      ++obj16Ptr;
      --v2;
    }
    while ( v2 );
  }
}

//======================================================================
// em22OpenBack
// FO: 0x0008EEC0 | RVA: 0x0008FAC0 | VA: 0x0048FAC0 | address: VERIFIED
// 1.1.0 FO: 0x0008EF80 | RVA: 0x0008FB80 | VA: 0x0048FB80 | code: same
// called by: cEm22::move
// call: void __usercall em22OpenBack(cEm22 *a1@<esi>)
//======================================================================
void em22OpenBack(cEm22 *em22)
{
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  cParts *part3;

  if ( (LOBYTE(em22->field_408) & 0x10) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(em22, 0x1F);
    PartsPtr->ang_A0.z = PartsPtr->ang_A0.z * 0.8999999761581421 + 0.0872664663284987;
    part = cModel::getPartsPtr(em22, 0x20);
    part->ang_A0.z = part->ang_A0.z * 0.8999999761581421 - 0.0872664663284987;
    part2 = cModel::getPartsPtr(em22, 0x21);
    part2->ang_A0.z = part2->ang_A0.z * 0.8999999761581421 + 0.0872664663284987;
    part3 = cModel::getPartsPtr(em22, 0x22);
    part3->ang_A0.z = part3->ang_A0.z * 0.8999999761581421 - 0.0872664663284987;
  }
}

//======================================================================
// em22LockCk
// FO: 0x0008EF80 | RVA: 0x0008FB80 | VA: 0x0048FB80 | address: VERIFIED
// 1.1.0 FO: 0x0008F040 | RVA: 0x0008FC40 | VA: 0x0048FC40 | code: same
// called by: em22_R1_Dm_Small, em22_R1_Threat
// call: int __usercall em22LockCk@<eax>(cEm22 *a1@<esi>)
//======================================================================
int em22LockCk(cEm22 *em22)
{
  cEm22 *SightEm;
  cParts *PartsPtr;
  cParts *part;
  float mukuRet;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( em22->l_pl_378 > 64000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == WEP_KNIFE )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  mukuRet = Muku(&em22->pos_94, &pPL->pos_94, em22->ang_A0.y, 3.1415927);
  if ( fabsf(mukuRet) > 1.0471976 )
    return 0;
  SightEm = (cEm22 *)pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
  if ( !SightEm || SightEm != em22 )
  {
    PartsPtr = cModel::getPartsPtr(pPL, 0xA);
    PSMTXInverse(PartsPtr->mat_C, inv);
    part = cModel::getPartsPtr(em22, 0);
    PSMTXMultVec(inv, &part->world_70, &dst);
    if ( dst.x > 0.0 || dst.z > 500.0 || dst.z < -500.0 )
      return 0;
    if ( dst.y > 500.0 )
      return 0;
    if ( dst.y < -500.0 )
      return 0;
  }
  return 1;
}

//======================================================================
// em22ScaleCompress
// FO: 0x0008F170 | RVA: 0x0008FD70 | VA: 0x0048FD70 | address: VERIFIED
// 1.1.0 FO: 0x0008F230 | RVA: 0x0008FE30 | VA: 0x0048FE30 | code: same
// called by: cEm22::move
// call: __thiscall
//======================================================================
void em22ScaleCompress(cEm22 *this)
{
  cParts *i;
  Vec vec2;
  Mtx a;

  if ( this->r_no_0_FC == 3 && !this->r_no_1_FD )
  {
    PSMTXIdentity(a);
    vec2.x = 1.0;
    vec2.y = this->field_6E4;
    vec2.z = 1.0;
    ScaleMatrix(a, &vec2);
    for ( i = this->childParts_F4; i; i = i->nextParts_F4 )
    {
      PSMTXConcat(a, i->mat_C, i->mat_C);
      i->mat_C[0][3] = i->world_70.x;
      i->mat_C[1][3] = i->world_70.y;
      i->mat_C[2][3] = i->world_70.z;
    }
  }
}

//======================================================================
// em22FootSeControl
// FO: 0x0008F240 | RVA: 0x0008FE40 | VA: 0x0048FE40 | address: VERIFIED
// 1.1.0 FO: 0x0008F300 | RVA: 0x0008FF00 | VA: 0x0048FF00 | code: same
// called by: cEm22::move
// call: char __usercall em22FootSeControl@<al>(cEm22 *a1@<esi>)
//======================================================================
char em22FootSeControl(cEm22 *pEm)
{
  uint32_t ctrl11SetSeRet;
  uint8_t se;

  LOBYTE(ctrl11SetSeRet) = BYTE2(pEm->Motion_1D8.Seq_old_B0.data);
  if ( (uint8_t)ctrl11SetSeRet )
  {
    se = ctrl11SetSeRet - 1;
    LOBYTE(ctrl11SetSeRet) = ctrl11SetSeRet - 1;
    switch ( (char)ctrl11SetSeRet )
    {
      case 0:
      case 1:
        LOBYTE(ctrl11SetSeRet) = Ctrl11SetSe((cCtrl11 *)pEm->ctrl11SeIdx_6A0, pEm, 3, se, 0xCu);
        BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      case 2:
        LOBYTE(ctrl11SetSeRet) = Ctrl11SetSe((cCtrl11 *)pEm->ctrl11SeIdx_6A0, pEm, 3, se, 0xDu);
        BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      case 4:
      case 5:
      case 8:
      case 9:
        ctrl11SetSeRet = Ctrl11SetSe((cCtrl11 *)pEm->ctrl11SeIdx_6A0, pEm, 0xA, se, 0xEu);
        pEm->field_6D0 = ctrl11SetSeRet;
        BYTE2(pEm->Motion_1D8.Seq_old_B0.data) = 0;
        break;
      default:
        return ctrl11SetSeRet;
    }
  }
  return ctrl11SetSeRet;
}

//======================================================================
// em22JumpCk
// FO: 0x0008F330 | RVA: 0x0008FF30 | VA: 0x0048FF30 | address: VERIFIED
// 1.1.0 FO: 0x0008F3F0 | RVA: 0x0008FFF0 | VA: 0x0048FFF0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_Run, em22_R1_RunAbout
// call: int __usercall em22JumpCk@<eax>(cEm22 *a1@<esi>)
//======================================================================
int em22JumpCk(cEm22 *em22)
{
  cParts *PartsPtr;
  float atan2fRet;
  Vec pNorm;
  Vec pos1;
  Vec src;
  float dst[3][4];

  if ( em22->field_6B8 < 2 )
    return 0;
  if ( em22->field_430 > 0.52359879 )
    return 0;
  PartsPtr = cModel::getPartsPtr(em22, 2);
  PSMTXCopy(em22->mat_C, dst);
  TransMatrix(dst, &PartsPtr->world_70);
  src.x = 0.0;
  src.y = 500.0;
  pos1.y = 500.0;
  src.z = 0.0;
  pos1.x = 0.0;
  pos1.z = 600.0;
  PSMTXMultVec(dst, &src, &src);
  PSMTXMultVec(dst, &pos1, &pos1);
  if ( (cSatMgr::hitCheck(&SatMgr, &src, &pos1, 0, &pNorm, (SAT_TYPE)0, 0) & 0x80020) == 0 )
    return 0;
  atan2fRet = atan2f(-pNorm.z, -pNorm.x);
  em22->ang_A0.y = atan2fRet;
  *(uint32_t *)&em22->r_no_0_FC = 0x1301;
  return 1;
}

//======================================================================
// em22PlRunCk
// FO: 0x0008F480 | RVA: 0x00090080 | VA: 0x00490080 | address: VERIFIED
// 1.1.0 FO: 0x0008F540 | RVA: 0x00090140 | VA: 0x00490140 | code: same
// called by: nobody found
//======================================================================
BOOL em22PlRunCk()
{
  return !pPL->r_no_0_FC && pPL->r_no_1_FD == 3;
}

//======================================================================
// em22PlRunCk2
// FO: 0x0008F4B0 | RVA: 0x000900B0 | VA: 0x004900B0 | address: VERIFIED
// 1.1.0 FO: 0x0008F570 | RVA: 0x00090170 | VA: 0x00490170 | code: same
// called by: em22_R1_Threat
//======================================================================
BOOL em22PlRunCk2(cEm22 *em22)
{
  BOOL result;
  double v2;
  float mukuRet;
  float v4;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 )
    return 0;
  mukuRet = Muku(&em22->pos_94, &pPL->pos_94, em22->ang_A0.y, 3.1415927);
  v2 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  result = 0;
  if ( v2 <= 0.7853981852531433 )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &em22->pos_94, &dst);
    if ( dst.x <= 1500.0 && dst.x >= -1500.0 )
      return 1;
  }
  return result;
}

//======================================================================
// em22FootEff
// FO: 0x0008F5F0 | RVA: 0x000901F0 | VA: 0x004901F0 | address: VERIFIED
// 1.1.0 FO: 0x0008F6B0 | RVA: 0x000902B0 | VA: 0x004902B0 | code: same
// called by: cEm22::move
// call: void __usercall em22FootEff(cEm22 *a1@<esi>)
//======================================================================
void em22FootEff(cEm22 *Core_pEm)
{
  Vec *p_world;
  Vec *pOfs2;
  Vec *pOfs3;
  Vec *pOfs4;

  if ( (Core_pEm->Motion_1D8.Seq_old_B0.data & 0x3C000000) != 0 && ChkWaterEffectEnable(&Core_pEm->pos_94) )
  {
    if ( (Core_pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
    {
      p_world = &cModel::getPartsPtr(Core_pEm, 0xC)->world_70;
      if ( (Core_pEm->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, p_world, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, Core_pEm, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, p_world, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (Core_pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    {
      pOfs2 = &cModel::getPartsPtr(Core_pEm, 0x10)->world_70;
      if ( (Core_pEm->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, pOfs2, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, Core_pEm, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, pOfs2, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (Core_pEm->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0 )
    {
      pOfs3 = &cModel::getPartsPtr(Core_pEm, 0x15)->world_70;
      if ( (Core_pEm->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, pOfs3, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, Core_pEm, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, pOfs3, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    if ( (Core_pEm->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    {
      pOfs4 = &cModel::getPartsPtr(Core_pEm, 0x19)->world_70;
      if ( (Core_pEm->be_flag_4 & 0x800) != 0 )
        EstSet_0(0, 0xFFFFFFFF, pOfs4, 0, 0x1Au, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, Core_pEm, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, pOfs4, 0, 0x1Au, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// em22ParaAtkHitPosSet
// FO: 0x0008F760 | RVA: 0x00090360 | VA: 0x00490360 | address: VERIFIED
// 1.1.0 FO: 0x0008F820 | RVA: 0x00090420 | VA: 0x00490420 | code: same
// called by: em22_R1_ParaAtkHit
// call: void __usercall em22ParaAtkHitPosSet(cEm22 *a1@<esi>)
//======================================================================
void em22ParaAtkHitPosSet(cEm22 *em22)
{
  double v1;
  float z;
  float y;
  float v4;
  Vec pos0;
  Vec a;
  Vec b;

  if ( em22->l_pl_378 <= 6250000.0 )
  {
    PSVECSubtract(&em22->pos_94, &pPL->pos_94, &b);
    b.y = 0.0;
    if ( 0.0 == b.x && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, 2500.0);
    v1 = em22->pos_94.y + 500.0;
    pos0.x = pPL->pos_94.x;
    pos0.y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    pos0.y = v1;
    a.x = pos0.x;
    pos0.z = z;
    a.z = z;
    a.y = pos0.y;
    PSVECAdd(&a, &b, &a);
    if ( !cSatMgr::hitCheck(&SatMgr, &pos0, &a, 0, 0, (SAT_TYPE)0, 0) )
    {
      a.y = cSatMgr::getFloor(&SatMgr, &a, 0, 600.0, 100000.0, 0);
      y = a.y;
      v4 = a.z;
      em22->pos_94.x = a.x;
      em22->pos_94.y = y;
      em22->pos_94.z = v4;
    }
  }
}

//======================================================================
// em22SlaverSet
// FO: 0x0008F910 | RVA: 0x00090510 | VA: 0x00490510 | address: VERIFIED
// 1.1.0 FO: 0x0008F9D0 | RVA: 0x000905D0 | VA: 0x004905D0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_InCage, em22_R1_Jump, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_R11B_A, em22_R1_R11B_B (+7 more)
// call: void __usercall em22SlaverSet(cEm22 *a1@<ecx>, int a2)
//======================================================================
void em22SlaverSet(cEm22 *em22, int a2)
{
  if ( em22->field_6D4 <= 0.0 )
  {
    if ( a2 == 1 )
    {
      em22->field_6D4 = 14.0;
      em22->field_6D4 = 1.0 - pG->deltaTime_70 + 14.0;
      EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 9u, (ESP_CORE_FLG)((em22->be_flag_4 & 0x800) != 0), 0, em22, 0);
    }
    else
    {
      em22->field_6D4 = 8.0;
      em22->field_6D4 = 1.0 - pG->deltaTime_70 + 8.0;
      if ( (em22->be_flag_4 & 0x800) != 0 )
        EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, em22, 0);
      else
        EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 8u, ESP_CORE_FLAG_NONE, 0, em22, 0);
    }
  }
  else
  {
    em22->field_6D4 = em22->field_6D4 - pG->deltaTime_70;
  }
}

//======================================================================
// em22GotoCk
// FO: 0x0008FA20 | RVA: 0x00090620 | VA: 0x00490620 | address: VERIFIED
// 1.1.0 FO: 0x0008FAE0 | RVA: 0x000906E0 | VA: 0x004906E0 | code: same
// called by: nobody found
// call: BOOL __usercall em22GotoCk@<eax>(cEm22 *pEm@<eax>)
//======================================================================
BOOL em22GotoCk(cEm22 *pEm)
{
  if ( !pEm->field_470 )
    return 0;
  *(uint32_t *)&pEm->r_no_0_FC = 1;
  return 1;
}

//======================================================================
// cEm22::setGoto
// FO: 0x0008FA50 | RVA: 0x00090650 | VA: 0x00490650 | address: VERIFIED
// 1.1.0 FO: 0x0008FB10 | RVA: 0x00090710 | VA: 0x00490710 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm22::setGoto(cEm22 *this, Vec *vec2, uint32_t a3)
{
  float Floor;

  this->field_470 = a3;
  this->field_474 = *vec2;
  Floor = cSatMgr::getFloor(&SatMgr, &this->field_474, 0, 600.0, 100000.0, 0);
  if ( -100000.0 != Floor )
    this->field_474.y = Floor + 50.0;
}

//======================================================================
// em22ScreenInCk
// FO: 0x0008FAF0 | RVA: 0x000906F0 | VA: 0x004906F0 | address: VERIFIED
// 1.1.0 FO: 0x0008FBB0 | RVA: 0x000907B0 | VA: 0x004907B0 | code: same
// called by: em22_R1_Run
// call: BOOL __usercall em22ScreenInCk@<eax>(cEm22 *a1@<esi>)
//======================================================================
BOOL em22ScreenInCk(cEm22 *em22)
{
  Vec world;
  Vec pos2d;

  if ( GetScreenPos(em22->pos_94, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0 )
    return 1;
  world = cModel::getPartsPtr(em22, 4)->world_70;
  return GetScreenPos(world, &pos2d) && pos2d.x > 0.0 && pos2d.x < 512.0 && pos2d.y > 0.0 && pos2d.y < 448.0;
}

//======================================================================
// em22DmCk
// FO: 0x0008FC50 | RVA: 0x00090850 | VA: 0x00490850 | address: VERIFIED
// 1.1.0 FO: 0x0008FD10 | RVA: 0x00090910 | VA: 0x00490910 | code: same
// called by: cEm22::move
// call: void __usercall em22DmCk(cEm22 *a1@<eax>)
//======================================================================
void em22DmCk(cEm22 *em22)
{
  uint8_t Wep;
  int em22SetDmValRet;
  float v4;
  bool flag;

  if ( em22->hp_324 <= 0 )
    goto LABEL_8;
  if ( !em22->m_DmgInfo_328.m_Flag_4 )
  {
    if ( !em22->m_DmgInfo_328.m_Timer_5 )
    {
      switch ( cDmgMgr::hitCheck(&DmgMgr, &em22->pos_94, 0) )
      {
        case DMG_TYPE_FIRE:
        case DMG_TYPE_FLAME:
        case DMG_TYPE_LAMP:
        case DMG_TYPE_ENV_FIRE:
          EmSetDie(em22);
          EmReserveDropItem(em22);
          em22->hp_324 = 0;
          LODWORD(em22->field_408) |= 0x400u;
          goto LABEL_6;
        default:
          break;
      }
    }
LABEL_8:
    if ( !em22->m_DmgInfo_328.m_Flag_4 )
      return;
  }
  Wep = em22->m_DmgInfo_328.m_Wep_6;
  em22->m_DmgInfo_328.m_Flag_4 = 0;
  if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
  {
    em22->m_DmgInfo_328.m_Timer_5 = 1;
    if ( Wep == 0x10 )
      em22->m_DmgInfo_328.m_Timer_5 = 0x11;
    flag = em22->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
    em22SetDmValRet = em22SetDmVal(em22);
    LifeDownSet2(em22, em22SetDmValRet, 0, 0);
    em22BloodSet(em22);
    SndCall(8u, 0xFu, &em22->pos_94, em22->id_100, 0, em22);
    if ( em22->hp_324 > 0 )
    {
      v4 = em22->field_408;
      if ( (LOBYTE(v4) & 8) != 0 )
      {
LABEL_6:
        *(uint32_t *)&em22->r_no_0_FC = 0x102;
      }
      else
      {
        switch ( em22->m_DmgInfo_328.m_Wep_6 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 0xB:
          case 0xC:
          case 0x10:
          case 0x11:
          case 0x1B:
          case 0x1D:
          case 0x26:
          case 0x27:
          case 0x2B:
            if ( (LOBYTE(v4) & 0x22) == 0 )
            {
              Rnd();
              *(uint32_t *)&em22->r_no_0_FC = 2;
            }
            return;
          case 7:
          case 8:
          case 0x21:
            if ( flag )
            {
              if ( (Rnd() & 3) != 0 )
                goto LABEL_6;
              *(uint32_t *)&em22->r_no_0_FC = 2;
            }
            else if ( (LOBYTE(v4) & 0x22) == 0 )
            {
              *(uint32_t *)&em22->r_no_0_FC = 2;
            }
            break;
          default:
            goto LABEL_6;
        }
      }
    }
    else
    {
      EmSetDie(em22);
      EmReserveDropItem(em22);
      *(uint32_t *)&em22->r_no_0_FC = 0x102;
    }
  }
}

//======================================================================
// cEm22::move
// FO: 0x0008FEE0 | RVA: 0x00090AE0 | VA: 0x00490AE0 | address: VERIFIED
// 1.1.0 FO: 0x0008FFA0 | RVA: 0x00090BA0 | VA: 0x00490BA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm22::move(cEm22 *this)
{
  bool flag;
  double pos_old_z;
  double sqrtfRet;
  SAT_TYPE flag2;
  SAT_TYPE flag3;
  SAT_TYPE v7;
  double pos_old_z2;
  double pos_old_x;
  int v10;
  float v11;
  float src;
  float src2;

  em22DmCk(this);
  flag = this->field_6AC > 0.0;
  LODWORD(this->field_408) &= 0xFFFFFD51;
  if ( flag )
    this->field_6AC = this->field_6AC - pG->deltaTime_70;
  if ( pPL->m_DmgInfo_328.m_Flag_4 || pPL->m_DmgInfo_328.m_Timer_5 )
  {
    this->field_6AC = 30.0;
    this->field_6AC = 1.0 - pG->deltaTime_70 + 30.0;
  }
  if ( this->field_6B0 > 0.0 )
    this->field_6B0 = this->field_6B0 - pG->deltaTime_70;
  if ( this->field_6B4 > 0.0 )
    this->field_6B4 = this->field_6B4 - pG->deltaTime_70;
  if ( pG->playerHpCur_4FB4 <= 0 )
    this->field_6B4 = 1.0;
  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  Em22RouteCk(this);
  em22_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else
  {
    if ( this->hp_324 > 0 )
      em22OpenBack(this);
    em22NeckMove(this);
    cModel::partsWorldCalc(this);
    em22ScaleCompress(this);
    pos_old_z = this->pos_94.z - this->pos_old_110.z;
    src = pos_old_z * pos_old_z + (this->pos_94.x - this->pos_old_110.x) * (this->pos_94.x - this->pos_old_110.x);
    sqrtfRet = SQRTF(src);
    flag2 = this->atari_2B4.m_flag_1A;
    v11 = sqrtfRet;
    flag3 = flag2;
    if ( SLOBYTE(this->field_408) >= 0 )
      v7 = flag2 & 0xFFF7;
    else
      v7 = flag2 | 8;
    this->atari_2B4.m_flag_1A = v7;
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( SLOBYTE(this->field_408) >= 0 )
      cSatMgr::check(&SatMgr, this, 0);
    else
      cSatMgr::checkAir(&SatMgr, this, 0x180800u);
    pos_old_z2 = this->pos_94.z - this->pos_old_110.z;
    this->atari_2B4.m_flag_1A = flag3;
    pos_old_x = this->pos_94.x - this->pos_old_110.x;
    src2 = pos_old_z2 * pos_old_z2 + pos_old_x * pos_old_x;
    if ( v11 * 0.5 <= SQRTF(src2) )
    {
      this->field_6B8 = 0;
    }
    else
    {
      ++this->field_6B8;
      this->field_6B0 = 3.0;
      this->field_6B0 = 1.0 - pG->deltaTime_70 + 3.0;
    }
    em22FootSeControl(this);
    if ( this->hp_324 > 0 && this->field_67C )
    {
      v10 = this->field_6DC;
      if ( v10 )
      {
        this->field_6DC = v10 - 1;
      }
      else
      {
        this->field_6DC = 0x1E;
        SndCall(8u, 0x28u, &this->pos_94, this->id_100, 0, this);
      }
    }
    if ( (LOBYTE(this->field_408) & 0x10) != 0 && this->hp_324 > 0 )
    {
      if ( (this->be_flag_4 & 0x800) != 0 )
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, this, 0);
      else
        EstSet_0(this, 0xFFFFFFFF, 0, 0, 0x1Au, 0x10u, ESP_CORE_FLAG_NONE, 0, this, 0);
    }
    em22FootEff(this);
    em22AtkParaClearCk(this);
  }
}

//======================================================================
// em22_R0_Init
// FO: 0x00090280 | RVA: 0x00090E80 | VA: 0x00490E80 | address: VERIFIED
// 1.1.0 FO: 0x00090340 | RVA: 0x00090F40 | VA: 0x00490F40 | code: same
// called by: nobody found
//======================================================================
void em22_R0_Init(cEm22 *em222)
{
  uint32_t *pFile;
  cObj16 *CtrlCtrl12;
  int v3;
  float v4;
  Vec vec2;
  Vec vec3;

  pFile = em222->pFile_380;
  em222->RckPad0_3C9 = 1;
  if ( cModel::modelInit(em222, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + pFile[5]) )
  {
    EspDataLoad((uint32_t)em222->pFile_380 + *((uint32_t *)em222->pFile_380 + 6), 0x1Au, ESP_DATALOAD_MULTI_OK);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    vec3.x = 2000.0;
    vec3.y = 2000.0;
    vec3.z = 2000.0;
    em222->pXFlip_2AC = (int16_t *)&unk_7F4AD8;
    cLightInfo::init2(&em222->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
    em222->target_offset0_388.x = 0.0;
    em222->target_offset0_388.y = 0.0;
    em222->target_offset0_388.z = 0.0;
    em222->target_offset1_3F8.x = 0.0;
    em222->target_offset1_3F8.y = 0.0;
    em222->target_offset1_3F8.z = 0.0;
    em222->target_parts0_394 = 0;
    em222->target_parts1_404 = 0;
    cAtariInfo::init0(&em222->atari_2B4, 0.0, 0.0, 0.0, 450.0, 400.0, 400.0, 500.0, 3, 0x2000u, 0xAu);
    em22YarareInit(em222);
    em222->ctrl11SeIdx_6A0 = (uint32_t)GetCtrlCtrl11();
    CtrlCtrl12 = (cObj16 *)GetCtrlCtrl12();
    em222->field_6E0 = 0.0;
    em222->obj16Ptr_690[3] = CtrlCtrl12;
    em222->field_6B0 = 0.0;
    em222->field_6A4 = 0.0;
    em222->field_6C4 = 0;
    em222->field_6A8 = 0.0;
    em222->field_6C8 = 0;
    em222->field_6CC = 0;
    em222->field_438 = 100000000.0;
    em222->field_6E4 = 1.0;
    em222->field_6D4 = 0.0;
    em222->field_6D8 = 0.0;
    v3 = Rnd() % 0x384;
    v4 = (float)(v3 + 0x12C);
    em222->field_6BC = v4;
    if ( v3 + 0x12C > 1 )
      em222->field_6BC = v4 + 1.0 - pG->deltaTime_70;
    em222->field_6DC = 0;
    em222->field_67C = 0;
    em222->field_680 = 0;
    em222->field_684 = 0;
    em222->field_688 = 0;
    em222->field_68C = 0;
    em222->obj16Ptr_690[0] = 0;
    em222->obj16Ptr_690[1] = 0;
    em222->obj16Ptr_690[2] = 0;
    em222->field_6E8 = 0x49;
    if ( (em222->be_flag_4 & 0x800) != 0 )
      EstSet_0(em222, 0xFFFFFFFF, 0, 0, 0x1Au, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0x49u, em222, 0);
    else
      EstSet_0(em222, 0xFFFFFFFF, 0, 0, 0x1Au, 2u, ESP_CORE_FLAG_NONE, 0x49u, em222, 0);
    cEm::setStatus(em222, EM_STATUS_ACTIVE);
    switch ( em222->set_395 )
    {
      case 1:
        *(uint32_t *)&em222->r_no_0_FC = 0x101;
        break;
      case 2:
        *(uint32_t *)&em222->r_no_0_FC = 0x201;
        break;
      case 3:
        *(uint32_t *)&em222->r_no_0_FC = 0x301;
        break;
      case 4:
        *(uint32_t *)&em222->r_no_0_FC = 0x401;
        break;
      case 5:
        *(uint32_t *)&em222->r_no_0_FC = 0x501;
        break;
      default:
        *(uint32_t *)&em222->r_no_0_FC = 0x601;
        break;
    }
    if ( (em222->flag_3D0 & 0x40000000) != 0 )
      em22SetParasite(em222);
    MotionSetCore(
      em222,
      &em222->Motion_1D8,
      (uint16_t *)((char *)em222->pFile_380 + *((uint32_t *)em222->pFile_380 + 7)),
      0,
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    MotionMove(em222, 0);
    em22_R1_move_tbl[2 * em222->r_no_1_FD](em222);
    em22_R1_move_tbl_4[2 * em222->r_no_1_FD](em222);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "em22() ModelInit failed.");
    em222->r_no_0_FC = 0xFF;
  }
}

//======================================================================
// em22_R1_R11B_A
// FO: 0x00090670 | RVA: 0x00091270 | VA: 0x00491270 | address: VERIFIED
// 1.1.0 FO: 0x00090730 | RVA: 0x00091330 | VA: 0x00491330 | code: same
// called by: nobody found
//======================================================================
void em22_R1_R11B_A(cEm22 *pEm)
{
  LODWORD(pEm->field_408) |= 4u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x44)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_40C = 58.0;
      pEm->field_40C = 1.0 - pG->deltaTime_70 + 58.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->field_40C > 0.0 )
        goto LABEL_4;
      ++pEm->r_no_2_FE;
      em22SlaverSet(pEm, 0);
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->field_40C = 252.0;
      pEm->field_40C = 1.0 - pG->deltaTime_70 + 252.0;
      ++pEm->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      MotionMove(pEm, 0);
      if ( pEm->field_40C > 0.0 )
      {
LABEL_4:
        pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
        em22SlaverSet(pEm, 0);
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
LABEL_9:
        em22SlaverSet(pEm, 0);
      }
      return;
    default:
      goto LABEL_9;
  }
}

//======================================================================
// em22_R1_R11B_B
// FO: 0x00090850 | RVA: 0x00091450 | VA: 0x00491450 | address: VERIFIED
// 1.1.0 FO: 0x00090910 | RVA: 0x00091510 | VA: 0x00491510 | code: same
// called by: nobody found
//======================================================================
void em22_R1_R11B_B(cEm22 *em22)
{
  float x;
  float z;
  uint8_t data_high;
  float Floor;
  Vec vec2;

  LODWORD(em22->field_408) |= 4u;
  switch ( em22->r_no_2_FE )
  {
    case 0:
      em22->atari_2B4.m_flag_1A &= 0xFCFFu;
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xD)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em22->field_40C = 150.0;
      em22->field_40C = 1.0 - pG->deltaTime_70 + 150.0;
      ++em22->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em22, 0);
      if ( em22->field_40C <= 0.0 )
        goto LABEL_10;
      em22->field_40C = em22->field_40C - pG->deltaTime_70;
      break;
    case 2:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xB)),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em22->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em22DirMatrix(em22, 0.0);
      MotionMove(em22, 0);
      x = em22->pos_94.x;
      z = em22->pos_94.z;
      vec2.y = em22->pos_old_110.y;
      vec2.x = x;
      vec2.z = z;
      Floor = cSatMgr::getFloor(&SatMgr, &vec2, 0, 600.0, 100000.0, 0);
      if ( Floor < (double)em22->pos_94.y )
        break;
      ++em22->r_no_2_FE;
      em22->pos_94.y = Floor;
LABEL_8:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xC)),
        0,
        3u,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em22->atari_2B4.m_flag_1A |= 0x300u;
      ++em22->r_no_2_FE;
LABEL_9:
      if ( MotionMove(em22, 0) )
        goto LABEL_10;
      break;
    case 4:
      goto LABEL_8;
    case 5:
      goto LABEL_9;
    case 6:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xE)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x2C)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      if ( (em22->be_flag_4 & 0x800) != 0 )
        EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, em22, 0);
      else
        EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NONE, 0, em22, 0);
      ++em22->r_no_2_FE;
      goto LABEL_15;
    case 7:
LABEL_15:
      em22DirMatrix(em22, 0.0);
      if ( MotionMove(em22, 0) )
      {
LABEL_10:
        ++em22->r_no_2_FE;
      }
      else
      {
        data_high = HIBYTE(em22->Motion_1D8.Seq_AC.data);
        if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(em22->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
          em22SetParasite(em22);
      }
      break;
    case 8:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xD)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x27)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      em22->field_40C = 28.0;
      em22->field_40C = 1.0 - pG->deltaTime_70 + 28.0;
      ++em22->r_no_2_FE;
      goto LABEL_20;
    case 9:
LABEL_20:
      MotionMove(em22, 0);
      if ( em22->field_40C <= 0.0 )
        *(uint32_t *)&em22->r_no_0_FC = 0xB01;
      else
        em22->field_40C = em22->field_40C - pG->deltaTime_70;
      break;
    default:
      break;
  }
  em22SlaverSet(em22, 0);
}

//======================================================================
// em22_R1_R11B_C
// FO: 0x00090CA0 | RVA: 0x000918A0 | VA: 0x004918A0 | address: VERIFIED
// 1.1.0 FO: 0x00090D60 | RVA: 0x00091960 | VA: 0x00491960 | code: same
// called by: nobody found
//======================================================================
void em22_R1_R11B_C(cEm22 *pEm)
{
  UNIT_BE_FLAG be_flag;

  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
      0xAu,
      (MOTION_FLAGS_mb)0x45u,
      15.0,
      0);
    pEm->field_40C = 310.0;
    pEm->field_40C = 1.0 - pG->deltaTime_70 + 310.0;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pEm->field_40C <= 0.0 )
  {
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    be_flag = pEm->be_flag_4;
    pEm->invisible_factor_154 = 0.0;
    ++pEm->r_no_2_FE;
    pEm->be_flag_4 = be_flag & 0xFFFFBFFD | 0x4000;
  }
  else
  {
    pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
    em22SlaverSet(pEm, 0);
  }
}

//======================================================================
// em22_R1_InCage
// FO: 0x00090DE0 | RVA: 0x000919E0 | VA: 0x004919E0 | address: VERIFIED
// 1.1.0 FO: 0x00090EA0 | RVA: 0x00091AA0 | VA: 0x00491AA0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_InCage(cEm22 *pEm)
{
  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( (pEm->flag_3D0 & 1) != 0 )
  {
    if ( pEm->field_470 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
      em22SlaverSet(pEm, 0);
      return;
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_9:
  em22SlaverSet(pEm, 0);
}

//======================================================================
// em22_R1_Wait
// FO: 0x00090EC0 | RVA: 0x00091AC0 | VA: 0x00491AC0 | address: VERIFIED
// 1.1.0 FO: 0x00090F80 | RVA: 0x00091B80 | VA: 0x00491B80 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Wait(cEm22 *pEm)
{
  uint32_t flag;
  float a1a;

  LODWORD(pEm->field_408) |= 4u;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(pEm, 0);
      if ( pEm->field_420 > 0.7853981852531433 )
        ++pEm->r_no_2_FE;
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x44)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++pEm->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      a1a = Muku(&pEm->pos_94, &pEm->field_454, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
      pEm->ang_A0.y = a1a;
      pEm->ang_A0.y = LIMIT_ANGLE(a1a);
      em22DirMatrix(pEm, 0.0);
      MotionMove(pEm, 0);
      if ( pEm->field_420 < 0.2617994 )
        pEm->r_no_2_FE = 0;
      break;
    default:
      break;
  }
  if ( pEm->field_470 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    return;
  }
  flag = pEm->flag_3D0;
  if ( (flag & 1) != 0 )
  {
    pEm->flag_3D0 = flag & 0xFFFFFFFE;
LABEL_12:
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
    return;
  }
  if ( (LOBYTE(pEm->field_408) & 1) != 0 && pEm->l_pl_378 < pEm->Guard_r_3D4 * pEm->Guard_r_3D4
    || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 && pEm->l_pl_378 < 625000000.0 )
  {
    goto LABEL_12;
  }
  em22SlaverSet(pEm, 0);
}

//======================================================================
// em22_R1_Turn
// FO: 0x00091110 | RVA: 0x00091D10 | VA: 0x00491D10 | address: VERIFIED
// 1.1.0 FO: 0x000911D0 | RVA: 0x00091DD0 | VA: 0x00491DD0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Turn(cEm22 *pEm)
{
  double a1a2;
  double v3;
  uint32_t *pFile;
  int v5;
  int v6;
  float start_seq_frame;
  float v8;
  float v9;
  float a1b;
  float a1c;
  float a1a;
  float a1d;

  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_25;
  }
  else
  {
    a1b = GetXZAngle(&pEm->pos_94, &pEm->field_454);
    a1c = a1b - pEm->ang_A0.y;
    a1a = LIMIT_ANGLE(a1c);
    a1a2 = a1a;
    if ( a1a >= 0.0 )
      v8 = a1a;
    else
      v8 = -a1a2;
    if ( v8 >= 0.7853981852531433 )
    {
      start_seq_frame = 0.0;
      pFile = pEm->pFile_380;
      v5 = pFile[0x42];
      v6 = pFile[0x3F];
      if ( a1a2 >= 0.0 )
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v6),
          (uint16_t *)((char *)pFile + v5),
          3u,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
        v3 = 1.5707964;
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v6),
          (uint16_t *)((char *)pFile + v5),
          3u,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
        v3 = -1.5707964;
      }
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3E)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v3 = 0.01745329300562541 * 0.0;
    }
    pEm->field_414 = v3;
    pEm->field_414 = a1a - pEm->field_414;
    ++pEm->r_no_2_FE;
  }
  v9 = pEm->field_414 * 0.1000000014901161;
  a1d = pG->deltaTime_70 * v9 + pEm->ang_A0.y;
  pEm->ang_A0.y = a1d;
  pEm->ang_A0.y = LIMIT_ANGLE(a1d);
  pEm->field_414 = pEm->field_414 - pG->deltaTime_70 * v9;
  em22DirMatrix(pEm, 0.0);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_470 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
      em22SlaverSet(pEm, 0);
      return;
    }
    if ( pEm->l_pl_378 < 6250000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
      return;
    }
    if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 )
    {
      if ( pEm->field_438 > 7000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x701;
        em22SlaverSet(pEm, 0);
        return;
      }
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
    }
    else if ( pEm->field_438 > 5000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      em22SlaverSet(pEm, 0);
      return;
    }
  }
LABEL_25:
  em22SlaverSet(pEm, 0);
}

//======================================================================
// em22_R1_Threat
// FO: 0x00091450 | RVA: 0x00092050 | VA: 0x00492050 | address: VERIFIED
// 1.1.0 FO: 0x00091510 | RVA: 0x00092110 | VA: 0x00492110 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Threat(cEm22 *pEm)
{
  double v1;
  int v2;
  Vec *p_pos;
  double v4;
  float pos_z;
  float x;
  float pos_z2;
  Vec *p_pos0;
  Vec *p_pos1;
  float y;
  float z;
  float pos_z3;
  float a4;
  float v14;
  float mukuRet;
  float v16;
  Vec pos0;
  Vec pos1;

  v1 = 0.0;
  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_32;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x27)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    v2 = Rnd() % 0xF;
    v14 = (float)(v2 + 0x1E);
    pEm->field_40C = v14;
    if ( v2 + 0x1E > 1 )
      pEm->field_40C = v14 + 1.0 - pG->deltaTime_70;
    v1 = 0.0;
    pEm->field_6C0 = 0.0;
    ++pEm->r_no_2_FE;
  }
  a4 = v1;
  em22DirMatrix(pEm, a4);
  MotionMove(pEm, 0);
  p_pos = &pEm->pos_94;
  mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
  v1 = 0.0;
  v4 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v16 = -v4;
    v4 = v16;
  }
  if ( v4 >= 1.0471976 )
  {
LABEL_12:
    if ( pEm->field_420 > 1.570796370506287 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      goto LABEL_32;
    }
    if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 )
    {
      if ( pEm->field_438 > 5000.0 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
      goto LABEL_32;
    }
    if ( pEm->l_pl_378 >= 16000000.0 || pEm->field_420 >= 0.52359879 || FixedFrame::operator bool(&pEm->field_6AC) )
    {
      if ( !em22PlRunCk2(pEm) || pEm->l_pl_378 >= 49000000.0 || FixedFrame::operator bool(&pEm->field_6AC) )
      {
LABEL_31:
        v1 = 0.0;
        goto LABEL_32;
      }
      y = pEm->pos_94.y;
      z = pEm->pos_94.z;
      pos1.x = p_pos->x;
      pos1.y = y;
      pos1.z = z;
      pos0.x = pPL->pos_94.x;
      pos0.y = pPL->pos_94.y;
      pos_z3 = pPL->pos_94.z;
      pos1.y = y + 500.0;
      pos0.z = pos_z3;
      p_pos0 = &pos0;
      p_pos1 = &pos1;
      pos0.y = pos0.y + 500.0;
    }
    else
    {
      pos_z = pEm->pos_94.z;
      x = p_pos->x;
      pos0.y = pEm->pos_94.y;
      pos0.z = pos_z;
      pos0.x = x;
      pos1.x = pPL->pos_94.x;
      pos1.y = pPL->pos_94.y;
      pos_z2 = pPL->pos_94.z;
      pos0.y = pos0.y + 500.0;
      pos1.z = pos_z2;
      p_pos0 = &pos1;
      p_pos1 = &pos0;
      pos1.y = pos1.y + 500.0;
    }
    if ( !cSatMgr::hitCheck(&SatMgr, p_pos1, p_pos0, 0, 0, (SAT_TYPE)0, 0) )
      *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    goto LABEL_31;
  }
  if ( pEm->field_40C > 0.0 )
  {
    pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
    goto LABEL_12;
  }
  if ( pEm->field_6AC > 0.0 )
    *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  else
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
LABEL_32:
  if ( pEm->field_470 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    return;
  }
  if ( (LOBYTE(pEm->field_408) & 0x10) == 0 )
  {
    if ( v1 >= pEm->field_6BC )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
      return;
    }
    pEm->field_6BC = pEm->field_6BC - pG->deltaTime_70;
  }
  if ( em22LockCk(pEm) )
  {
    pEm->field_6C0 = pG->deltaTime_70 + pEm->field_6C0;
    if ( pEm->field_6C0 > 15.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      return;
    }
  }
  else
  {
    pEm->field_6C0 = 0.0;
  }
  em22SlaverSet(pEm, 0);
}

//======================================================================
// em22_R1_SideStep
// FO: 0x00091910 | RVA: 0x00092510 | VA: 0x00492510 | address: VERIFIED
// 1.1.0 FO: 0x000919D0 | RVA: 0x000925D0 | VA: 0x004925D0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_SideStep(cEm22 *pEm)
{
  int r_no_2;
  double v2;
  float *mat;
  float mukuRet;
  float v5;
  Vec src;
  Vec dst;

  LODWORD(pEm->field_408) |= 4u;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      goto LABEL_19;
    goto LABEL_8;
  }
  src.x = 0.0;
  src.y = 500.0;
  src.z = 0.0;
  mat = pEm->mat_C[0];
  if ( (Rnd() & 1) == 0 )
  {
    dst.x = -1000.0;
    dst.y = 500.0;
    dst.z = 0.0;
    PSMTXMultVec((const float (*)[4])mat, &src, &src);
    PSMTXMultVec(pEm->mat_C, &dst, &dst);
    if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_6;
LABEL_12:
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2D)),
      3u,
      (MOTION_FLAGS_mb)0x41u,
      0.0,
      0);
    goto LABEL_7;
  }
  dst.x = 1000.0;
  dst.y = 500.0;
  dst.z = 0.0;
  PSMTXMultVec((const float (*)[4])mat, &src, &src);
  PSMTXMultVec(pEm->mat_C, &dst, &dst);
  if ( !cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    goto LABEL_12;
LABEL_6:
  MotionSetCore(
    pEm,
    &pEm->Motion_1D8,
    (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
    (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2D)),
    3u,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
LABEL_7:
  ++pEm->r_no_2_FE;
LABEL_8:
  em22DirMatrix(pEm, 0.0);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_470 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 1;
      return;
    }
    mukuRet = Muku(&pPL->pos_94, &pEm->pos_94, pPL->ang_A0.y, 3.1415927);
    v2 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v5 = -v2;
      v2 = v5;
    }
    if ( v2 >= 1.0471976 || pEm->field_6AC > 0.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x1000701;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_19:
  em22SlaverSet(pEm, 1);
}

//======================================================================
// em22_R1_JumpAtkHit
// FO: 0x00091BA0 | RVA: 0x000927A0 | VA: 0x004927A0 | address: VERIFIED
// 1.1.0 FO: 0x00091C60 | RVA: 0x00092860 | VA: 0x00492860 | code: same
// called by: nobody found
//======================================================================
void em22_R1_JumpAtkHit(cEm22 *em22)
{
  int r_no_2;
  double deltaTime;
  float z;
  EST_ID id2;
  cEm22 *start_seq_frame;

  r_no_2 = em22->r_no_2_FE;
  em22->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x17)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      EmCatchPLSet(em22, 0.0, 2u, -41.59, 0.0, 638.15997, plem22_JumpAtkHit);
      PlSetDamageSe(0);
      em22->field_40C = 10.0;
      em22->field_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em22->field_6E0 = 0.0;
      SndCall(8u, 0x15u, &em22->pos_94, em22->id_100, 0, em22);
      PlGachaInit();
      em22->em22CamType_418 = em22GetCamType();
      ++em22->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      em22CamMove(em22, em22->em22CamType_418);
      if ( EmCatchMotionMove(em22, 1.0, 1.0) )
        ++em22->r_no_2_FE;
      goto LABEL_31;
    case 2:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x18)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em22->field_6C4 = SndCall(8u, 0x12u, &em22->pos_94, em22->id_100, 0, em22);
      em22->field_6CC = SndCall(8u, 0x21u, &pPL->pos_94, em22->id_100, 0, em22);
      EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 0xDu, ESP_CORE_FLAG_NONE, 0, em22, 0);
      em22->field_40C = 0.0;
      ++em22->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      em22CamMove(em22, em22->em22CamType_418);
      PlGachaMove();
      LifeDownSet2(pPL, (int)(pG->deltaTime_70 * 10.0), 0, 1u);
      if ( MotionMove(em22, 0) )
      {
        if ( PlGachaGet() < 0xF )
          LifeDownSet2(pPL, 0xC8, 0, 0);
        if ( pG->playerHpCur_4FB4 > 1 )
        {
          em22->r_no_2_FE = 4;
        }
        else
        {
          pG->playerHpCur_4FB4 = 0;
          em22->r_no_2_FE = 6;
        }
        goto LABEL_31;
      }
      if ( em22->field_40C > 0.0 )
      {
        em22->field_40C = em22->field_40C - pG->deltaTime_70;
        goto LABEL_31;
      }
      start_seq_frame = em22;
      em22->field_40C = 5.0;
      deltaTime = pG->deltaTime_70;
      id2 = 7;
      goto LABEL_28;
    case 4:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x19)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x34)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em22->field_40C = 45.0;
      em22->field_40C = 1.0 - pG->deltaTime_70 + 45.0;
      ++em22->r_no_2_FE;
      goto LABEL_16;
    case 5:
LABEL_16:
      if ( em22->field_40C > 0.0 )
      {
        em22->field_40C = em22->field_40C - pG->deltaTime_70;
        em22CamMove(em22, em22->em22CamType_418);
      }
      if ( (em22->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        SndStop(em22->field_6C4, 0);
        SndStop(em22->field_6C8, 0);
        SndCall(8u, 0x11u, &em22->pos_94, em22->id_100, 0, em22);
        SndStop(em22->field_6CC, 0);
        SndCall(8u, 0x22u, &pPL->pos_94, em22->id_100, 0, em22);
      }
      if ( (em22->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 && ChkWaterEffectEnable(&em22->pos_94) )
        EstSet_0(0, 0xFFFFFFFF, &em22->pos_94, 0, 0x1Au, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      if ( MotionMove(em22, 0) )
      {
        cAtariInfo::setPriority(&em22->atari_2B4, PRI_NORMAL);
        *(uint32_t *)&em22->r_no_0_FC = 0x1101;
      }
      else if ( em22->field_40C <= 0.0 )
      {
        start_seq_frame = em22;
        em22->field_40C = 5.0;
        deltaTime = pG->deltaTime_70;
        id2 = 0xA;
LABEL_28:
        em22->field_40C = 1.0 - deltaTime + 5.0;
        EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, id2, ESP_CORE_FLAG_NONE, 0, start_seq_frame, 0);
      }
      else
      {
        em22->field_40C = em22->field_40C - pG->deltaTime_70;
      }
LABEL_31:
      z = em22->pos_94.z;
      em22->Catch_at_adj_3B0.x = em22->pos_94.x;
      em22->Catch_at_adj_3B0.y = em22->pos_94.y;
      em22->Catch_at_adj_3B0.z = z;
      return;
    case 6:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x1A)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(em22->field_6CC, 0);
      SndCall(1u, 0xDu, &pPL->pos_94, 0, 0, pPL);
      EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 0xBu, ESP_CORE_FLAG_NONE, 0, em22, 0);
      DiedemoExec(0x1E, 0);
      ++em22->r_no_2_FE;
      goto LABEL_30;
    case 7:
LABEL_30:
      em22CamMove(em22, em22->em22CamType_418);
      MotionMove(em22, 0);
      goto LABEL_31;
    default:
      goto LABEL_31;
  }
}

//======================================================================
// em22_R1_ParaAtk
// FO: 0x00092240 | RVA: 0x00092E40 | VA: 0x00492E40 | address: VERIFIED
// 1.1.0 FO: 0x00092300 | RVA: 0x00092F00 | VA: 0x00492F00 | code: same
// called by: nobody found
//======================================================================
void em22_R1_ParaAtk(cEm22 *em22)
{
  GLOBAL_WK *game;
  float *v3;
  char data_high;
  uint8_t v5;
  float dy;
  float v7;

  LODWORD(em22->field_408) |= 0x204u;
  if ( em22->r_no_2_FE )
  {
    if ( em22->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em22,
      &em22->Motion_1D8,
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x50)),
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x52)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 0x2Eu, &em22->pos_94, em22->id_100, 0, em22);
    SndCall(8u, 0x2Cu, &em22->pos_94, em22->id_100, 0, em22);
    em22->field_410 = 30.0;
    game = pG;
    em22->field_410 = 1.0 - pG->deltaTime_70 + 30.0;
    em22->field_40C = 15.0;
    em22->field_40C = 1.0 - game->deltaTime_70 + 15.0;
    ++em22->r_no_2_FE;
  }
  if ( em22->field_40C > 0.0 )
  {
    em22->field_40C = em22->field_40C - pG->deltaTime_70;
    dy = pG->deltaTime_70 * 0.1963495463132858;
    v7 = Muku(&em22->pos_94, &pPL->pos_94, em22->ang_A0.y, dy) + em22->ang_A0.y;
    em22->ang_A0.y = v7;
    em22->ang_A0.y = LIMIT_ANGLE(v7);
  }
  v3 = &em22->field_410;
  if ( em22->field_410 > 0.0 )
  {
    *v3 = *v3 - pG->deltaTime_70;
    if ( FixedFrame::operator==(v3, 0) )
      SndCall(8u, 0x2Du, &em22->pos_94, em22->id_100, 0, em22);
  }
  em22DirMatrix(em22, 0.0);
  if ( MotionMove(em22, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    *(uint32_t *)&em22->r_no_0_FC = 0xA01;
  }
  else
  {
    data_high = HIBYTE(em22->Motion_1D8.Seq_AC.data);
    if ( data_high < 0 && ((data_high ^ HIBYTE(em22->Motion_1D8.Seq_old_B0.data)) & 0x80u) != 0 )
    {
      em22SetParasiteAtk(em22);
      em22SetParasite(em22);
    }
    v5 = HIBYTE(em22->Motion_1D8.Seq_AC.data);
    if ( (v5 & 0x40) != 0 && ((v5 ^ HIBYTE(em22->Motion_1D8.Seq_old_B0.data)) & 0x40) != 0 )
      em22ParaSetMotAtk(em22);
  }
}

//======================================================================
// em22_R1_ParaAtkHit
// FO: 0x000924E0 | RVA: 0x000930E0 | VA: 0x004930E0 | address: VERIFIED
// 1.1.0 FO: 0x000925A0 | RVA: 0x000931A0 | VA: 0x004931A0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_ParaAtkHit(cEm22 *em22)
{
  int r_no_2;
  float dy;
  float v4;

  LODWORD(em22->field_408) |= 0x204u;
  r_no_2 = em22->r_no_2_FE;
  em22->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    em22ParaAtkHitPosSet(em22);
    MotionSetCore(
      em22,
      &em22->Motion_1D8,
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x4F)),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(em22, (void (__cdecl *)(cPlayer *))plem22_ParaAtkHit);
    em22ParaSetMotAtkHit(em22);
    SndCall(8u, 0x2Fu, &em22->pos_94, em22->id_100, 0, em22);
    PlSetDamageSe(0);
    ++em22->r_no_2_FE;
  }
  dy = pG->deltaTime_70 * 0.09817477315664291;
  v4 = Muku(&em22->pos_94, &pPL->pos_94, em22->ang_A0.y, dy) + em22->ang_A0.y;
  em22->ang_A0.y = v4;
  em22->ang_A0.y = LIMIT_ANGLE(v4);
  if ( MotionMove(em22, 0) )
  {
    cAtariInfo::setPriority(&em22->atari_2B4, PRI_NORMAL);
    em22->field_6AC = 30.0;
    em22->field_6AC = 1.0 - pG->deltaTime_70 + 30.0;
    em22ParaSetMotWait(em22);
    *(uint32_t *)&em22->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em22_R1_Wakeup
// FO: 0x00092690 | RVA: 0x00093290 | VA: 0x00493290 | address: VERIFIED
// 1.1.0 FO: 0x00092750 | RVA: 0x00093350 | VA: 0x00493350 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Wakeup(cEm22 *pEm)
{
  double v1;
  int16_t v2;
  uint32_t *pFile;
  int v4;
  int v5;
  MOTION_FLAGS_mb attr;
  float v7;

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    v2 = 1;
    if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
      v2 = 0x41;
    attr = v2;
    pFile = pEm->pFile_380;
    if ( pEm->field_430 >= 1.570796370506287 )
    {
      v4 = pFile[0x32];
      v5 = pFile[0x15];
    }
    else
    {
      v4 = pFile[0x31];
      v5 = pFile[0x14];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v5),
      (uint16_t *)((char *)pFile + v4),
      3u,
      attr,
      0.0,
      0);
    pEm->field_40C = 15.0;
    pEm->field_40C = 1.0 - pG->deltaTime_70 + 15.0;
    ++pEm->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < pEm->field_40C )
  {
    pEm->field_40C = pEm->field_40C - pG->deltaTime_70;
    LODWORD(pEm->field_408) |= 2u;
  }
  v7 = v1;
  em22DirMatrix(pEm, v7);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_470 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
}

//======================================================================
// em22_R1_Parasite
// FO: 0x000927F0 | RVA: 0x000933F0 | VA: 0x004933F0 | address: VERIFIED
// 1.1.0 FO: 0x000928B0 | RVA: 0x000934B0 | VA: 0x004934B0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Parasite(cEm22 *em22)
{
  uint8_t data_high;

  LODWORD(em22->field_408) |= 0x20u;
  if ( em22->r_no_2_FE )
  {
    if ( em22->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em22,
      &em22->Motion_1D8,
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0xE)),
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x2C)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( (em22->be_flag_4 & 0x800) != 0 )
      EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, em22, 0);
    else
      EstSet_0(em22, 0xFFFFFFFF, 0, 0, 0x1Au, 6u, ESP_CORE_FLAG_NONE, 0, em22, 0);
    ++em22->r_no_2_FE;
  }
  em22DirMatrix(em22, 0.0);
  if ( MotionMove(em22, 0) )
  {
    if ( em22->field_470 )
      *(uint32_t *)&em22->r_no_0_FC = 1;
    else
      *(uint32_t *)&em22->r_no_0_FC = 0x701;
  }
  else
  {
    data_high = HIBYTE(em22->Motion_1D8.Seq_AC.data);
    if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(em22->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      em22SetParasite(em22);
  }
}

//======================================================================
// em22_R1_Jump
// FO: 0x00092900 | RVA: 0x00093500 | VA: 0x00493500 | address: VERIFIED
// 1.1.0 FO: 0x000929C0 | RVA: 0x000935C0 | VA: 0x004935C0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Jump(cEm22 *pEm)
{
  double deltaTime;
  float Floor;
  float v3;
  Vec src;
  float m[3][4];

  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
    TransMatrix(m, &pEm->pos_94);
    src.x = 0.0;
    src.y = 500.0;
    src.z = 4356.0;
    PSMTXMultVec(m, &src, &src);
    Floor = cSatMgr::getFloor(&SatMgr, &src, 0, 1000.0, 100000.0, 0);
    if ( -100000.0 == Floor )
      Floor = pEm->pos_94.y;
    pEm->field_414 = Floor - pEm->pos_94.y;
    ++pEm->r_no_2_FE;
  }
  v3 = pEm->field_414 * 0.1000000014901161;
  pEm->pos_94.y = pG->deltaTime_70 * v3 + pEm->pos_94.y;
  deltaTime = pG->deltaTime_70;
  LODWORD(pEm->field_408) |= 0x88u;
  pEm->field_414 = pEm->field_414 - v3 * deltaTime;
  em22DirMatrix(pEm, 0.0);
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->field_470 )
      *(uint32_t *)&pEm->r_no_0_FC = 1;
    else
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
LABEL_11:
  em22SlaverSet(pEm, 1);
}

//======================================================================
// em22_R1_Dm_Small
// FO: 0x00092B20 | RVA: 0x00093720 | VA: 0x00493720 | address: VERIFIED
// 1.1.0 FO: 0x00092BE0 | RVA: 0x000937E0 | VA: 0x004937E0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Dm_Small(cEm22 *em22)
{
  int v1;
  uint32_t *pFile;
  int v3;
  int v4;
  uint16_t *pMot;
  MOTION_FLAGS_mb attr;
  int v7;
  float *v8;

  if ( !em22->r_no_2_FE )
  {
    v1 = Rnd() & 3;
    pFile = em22->pFile_380;
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
      {
        pMot = (uint16_t *)((char *)pFile + pFile[0x45]);
        attr = 1;
        goto LABEL_12;
      }
      if ( v4 != 1 )
      {
        pMot = (uint16_t *)((char *)pFile + pFile[0x10]);
        attr = 1;
LABEL_12:
        MotionSetCore(em22, &em22->Motion_1D8, pMot, 0, 3u, attr, 0.0, 0);
        SndCall(8u, 0xCu, &em22->pos_94, em22->id_100, 0, em22);
        em22->field_6C0 = 0.0;
        em22->field_40C = 8.0;
        em22->field_40C = 1.0 - pG->deltaTime_70 + 8.0;
        ++em22->r_no_2_FE;
        goto LABEL_13;
      }
      v7 = pFile[0x45];
    }
    else
    {
      v7 = pFile[0x10];
    }
    pMot = (uint16_t *)((char *)pFile + v7);
    attr = 0x41;
    goto LABEL_12;
  }
  if ( em22->r_no_2_FE != 1 )
    return;
LABEL_13:
  if ( MotionMove(em22, 0) )
  {
    if ( !em22LockCk(em22) )
    {
      if ( (Rnd() & 1) != 0 )
      {
        *(uint32_t *)&em22->r_no_0_FC = 0xA01;
      }
      else if ( em22->field_6AC > 0.0 )
      {
        *(uint32_t *)&em22->r_no_0_FC = 0x701;
      }
      else
      {
        *(uint32_t *)&em22->r_no_0_FC = 0x801;
      }
      return;
    }
LABEL_24:
    *(uint32_t *)&em22->r_no_0_FC = 0xC01;
    return;
  }
  v8 = &em22->field_40C;
  if ( em22->field_40C > 0.0 )
  {
    *v8 = *v8 - pG->deltaTime_70;
    if ( FixedFrame::operator==(v8, 0) )
    {
      if ( (Rnd() & 3) == 0 )
      {
        em22->m_DmgInfo_328.m_Timer_5 = 5;
        goto LABEL_24;
      }
    }
  }
}

//======================================================================
// em22DoorOpenCk
// FO: 0x00092D20 | RVA: 0x00093920 | VA: 0x00493920 | address: VERIFIED
// 1.1.0 FO: 0x00092DE0 | RVA: 0x000939E0 | VA: 0x004939E0 | code: same
// called by: em22_R1_Escape, em22_R1_Goto, em22_R1_JumpAtk, em22_R1_JumpWait, em22_R1_Run, em22_R1_RunAbout
// call: __fastcall
//======================================================================
void em22DoorOpenCk(cEm22 *em22)
{
  uint32_t i;
  cEmDoor *emDoor;
  Vec *p_pos;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double v9;
  double z;
  uint32_t v11;
  cEm22 *em222;
  float v13;
  float v14;
  Vec dst;

  em222 = em22;
  if ( em22->field_6B8 % 0xA == 5 )
  {
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      emDoor = (cEmDoor *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
      if ( (emDoor->be_flag_4 & 0x201) != 1 )
        continue;
      if ( emDoor->id_100 != EM_DOOR )
        continue;
      if ( emDoor->hp_324 <= 0 )
        continue;
      p_pos = &em22->pos_94;
      pos_x = em22->pos_94.x - emDoor->pos_94.x;
      v5 = pos_x * pos_x;
      pos_y = em22->pos_94.y - emDoor->pos_94.y;
      v7 = v5;
      pos_z = em22->pos_94.z - emDoor->pos_94.z;
      v13 = pos_y * pos_y + v7 + pos_z * pos_z;
      if ( v13 > 6250000.0 )
        continue;
      v14 = Muku2(emDoor->base_dir_7A0, em22->ang_A0.y, 3.1415927);
      v9 = v14;
      if ( v14 < 0.0 )
      {
        v14 = -v9;
        v9 = v14;
      }
      if ( v9 <= 0.7853981852531433 || v9 >= 2.35619455575943 )
      {
        PSMTXMultVec(emDoor->base_im_7D4, p_pos, &dst);
        z = dst.z;
        if ( v14 >= 1.570796370506287 )
        {
          if ( dst.z >= 0.0 && z <= 800.0 )
          {
LABEL_17:
            if ( emDoor->Width_42C >= (double)dst.x && -emDoor->Width_42C <= dst.x && dst.y <= 500.0 && dst.y >= -500.0 )
            {
              v11 = cEmDoor::ckOpen(emDoor) - 1;
              if ( v11 )
              {
                if ( v11 - 1 >= 2 )
                  cEmDoor::setOpen(emDoor, p_pos, 0, 0, 0);
              }
            }
          }
        }
        else if ( dst.z <= 0.0 && z >= -800.0 )
        {
          goto LABEL_17;
        }
      }
      em22 = em222;
    }
  }
}

//======================================================================
// em22_R1_Goto
// FO: 0x00092FB0 | RVA: 0x00093BB0 | VA: 0x00493BB0 | address: VERIFIED
// 1.1.0 FO: 0x00093070 | RVA: 0x00093C70 | VA: 0x00493C70 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Goto(cEm22 *pEm)
{
  double v1;
  uint32_t *pFile;
  int v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;

  v1 = 0.0;
  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_17;
  }
  else
  {
    switch ( pEm->emListIndex_3A0 % 5 )
    {
      case 1:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile = pEm->pFile_380;
        v4 = pFile[0x23];
        goto LABEL_10;
      case 3:
        pFile = pEm->pFile_380;
        v4 = pFile[0x24];
        goto LABEL_10;
      case 4:
        pFile = pEm->pFile_380;
        v4 = pFile[0x25];
        goto LABEL_10;
      default:
        pFile = pEm->pFile_380;
        v4 = pFile[0x21];
LABEL_10:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[9]),
          (uint16_t *)((char *)pFile + v4),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        v1 = 0.0;
        ++pEm->r_no_2_FE;
        break;
    }
  }
  if ( v1 >= pEm->field_6B0 )
    v5 = 0.078539819;
  else
    v5 = 0.058904864;
  a1a = v5;
  a1b = Muku(&pEm->pos_94, &pEm->field_454, pEm->ang_A0.y, a1a);
  a1c = pEm->ang_A0.y + a1b;
  pEm->ang_A0.y = a1c;
  a1d = LIMIT_ANGLE(a1c);
  pEm->ang_A0.y = a1d;
  a1e = Muku(&pEm->pos_94, &pEm->field_454, a1d, 3.1415927);
  em22DirMatrix(pEm, a1e);
  MotionMove(pEm, 0);
  v6 = pEm->pos_94.x - pEm->field_474.x;
  v7 = v6 * v6;
  v8 = pEm->pos_94.y - pEm->field_474.y;
  v9 = v7;
  v10 = pEm->pos_94.z - pEm->field_474.z;
  a1f = v8 * v8 + v9 + v10 * v10;
  if ( a1f < 1000000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x601;
    pEm->field_470 = 0;
  }
LABEL_17:
  if ( !em22JumpCk(pEm) )
  {
    em22DoorOpenCk(pEm);
    em22SlaverSet(pEm, 1);
  }
}

//======================================================================
// em22_R1_JumpWait
// FO: 0x00093240 | RVA: 0x00093E40 | VA: 0x00493E40 | address: VERIFIED
// 1.1.0 FO: 0x00093300 | RVA: 0x00093F00 | VA: 0x00493F00 | code: same
// called by: nobody found
//======================================================================
void em22_R1_JumpWait(cEm22 *em22)
{
  double v1;
  bool flag;
  float v3;

  LODWORD(em22->field_408) |= 4u;
  v1 = 0.0;
  switch ( em22->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 7)),
        0,
        0x1Eu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      ++em22->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em22, 0);
      if ( em22->field_470 )
      {
        *(uint32_t *)&em22->r_no_0_FC = 1;
      }
      else if ( (LOBYTE(em22->field_408) & 1) != 0 && em22->l_pl_378 < em22->Guard_r_3D4 * em22->Guard_r_3D4 )
      {
        *(uint32_t *)&em22->r_no_0_FC = 0x701;
      }
      else if ( (em22->flag_3D0 & 1) != 0 )
      {
        ++em22->r_no_2_FE;
        em22SlaverSet(em22, 0);
      }
      else
      {
LABEL_19:
        em22SlaverSet(em22, 0);
      }
      return;
    case 2:
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x59)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x5A)),
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(8u, 8u, &em22->pos_94, em22->id_100, 0, em22);
      em22->field_40C = 20.0;
      em22->field_40C = 1.0 - pG->deltaTime_70 + 20.0;
      ++em22->r_no_2_FE;
      v1 = 0.0;
      goto LABEL_11;
    case 3:
LABEL_11:
      flag = v1 < em22->field_40C;
      LODWORD(em22->field_408) |= 8u;
      if ( flag )
      {
        em22->field_40C = em22->field_40C - pG->deltaTime_70;
        em22->m_DmgInfo_328.m_Timer_5 = 2;
        em22->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      else
      {
        em22->atari_2B4.m_flag_1A |= 0x300u;
      }
      v3 = v1;
      em22DirMatrix(em22, v3);
      if ( MotionMove(em22, 0) )
      {
        if ( em22->field_470 )
        {
          *(uint32_t *)&em22->r_no_0_FC = 1;
        }
        else
        {
          *(uint32_t *)&em22->r_no_0_FC = 0x701;
          em22SlaverSet(em22, 0);
        }
      }
      else
      {
        em22DoorOpenCk(em22);
        em22SlaverSet(em22, 0);
      }
      return;
    default:
      goto LABEL_19;
  }
}

//======================================================================
// em22_R1_RunAbout
// FO: 0x000934E0 | RVA: 0x000940E0 | VA: 0x004940E0 | address: VERIFIED
// 1.1.0 FO: 0x000935A0 | RVA: 0x000941A0 | VA: 0x004941A0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_RunAbout(cEm22 *pEm)
{
  int v2;
  uint32_t *pFile;
  int v4;
  int v5;
  double v6;
  float a1a;
  float a1b;
  float a1c;
  float a1d;
  float a1e;
  float a1f;

  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    v2 = pEm->emListIndex_3A0 % 5;
    pEm->r_no_3_FF = 1;
    switch ( v2 )
    {
      case 1:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile = pEm->pFile_380;
        v4 = pFile[0x23];
        goto LABEL_10;
      case 3:
        pFile = pEm->pFile_380;
        v4 = pFile[0x24];
        goto LABEL_10;
      case 4:
        pFile = pEm->pFile_380;
        v4 = pFile[0x25];
        goto LABEL_10;
      default:
        pFile = pEm->pFile_380;
        v4 = pFile[0x21];
LABEL_10:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[9]),
          (uint16_t *)((char *)pFile + v4),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        v5 = Rnd() % 3;
        a1a = (float)(v5 + 3);
        pEm->field_40C = a1a;
        if ( v5 + 3 > 1 )
          pEm->field_40C = a1a + 1.0 - pG->deltaTime_70;
        ++pEm->r_no_2_FE;
        break;
    }
  }
  if ( pEm->field_6B0 <= 0.0 )
    v6 = 0.078539819;
  else
    v6 = 0.058904864;
  a1b = v6;
  a1c = Muku(&pEm->pos_94, &pEm->field_454, pEm->ang_A0.y, a1b);
  a1d = pG->deltaTime_70 * a1c + pEm->ang_A0.y;
  pEm->ang_A0.y = a1d;
  a1e = LIMIT_ANGLE(a1d);
  pEm->ang_A0.y = a1e;
  a1f = Muku(&pEm->pos_94, &pEm->field_454, a1e, 3.1415927);
  em22DirMatrix(pEm, a1f);
  MotionMove(pEm, 0);
  if ( (LOBYTE(pEm->field_408) & 1) != 0 && pEm->l_pl_378 < 49000000.0 && pEm->field_420 < 0.52359879 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
  }
  else if ( pEm->field_6B8 <= 5 )
  {
    if ( !pPL->r_no_0_FC && pPL->r_no_1_FD == 3 && pEm->field_438 > 5000.0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
  else if ( pEm->field_420 >= 0.52359879 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x901;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
  }
LABEL_29:
  if ( pEm->field_470 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
    return;
  }
  if ( pEm->l_pl_378 < 6250000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0xA01;
    return;
  }
  if ( (LOBYTE(pEm->field_408) & 0x10) == 0 )
  {
    if ( pEm->field_6BC <= 0.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1201;
      return;
    }
    pEm->field_6BC = pEm->field_6BC - pG->deltaTime_70;
  }
  if ( !em22JumpCk(pEm) )
  {
    if ( pEm->field_430 <= 2.0943952 )
    {
      em22DoorOpenCk(pEm);
      em22SlaverSet(pEm, 1);
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x901;
    }
  }
}

//======================================================================
// em22_R1_Run
// FO: 0x000938F0 | RVA: 0x000944F0 | VA: 0x004944F0 | address: VERIFIED
// 1.1.0 FO: 0x000939B0 | RVA: 0x000945B0 | VA: 0x004945B0 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Run(cEm22 *pEm)
{
  uint32_t *pFile;
  int v2;
  double v3;
  float y;
  float z;
  double y2;
  float pos_z;
  float dy;
  float mukuRet;
  float ang_y;
  float limitAngleRet;
  float mukuRet2;
  Vec pos0;
  Vec pos1;

  LODWORD(pEm->field_408) |= 4u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_29;
  }
  else
  {
    switch ( pEm->emListIndex_3A0 % 5 )
    {
      case 1:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 9)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x22)),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        goto LABEL_11;
      case 2:
        pFile = pEm->pFile_380;
        v2 = pFile[0x23];
        goto LABEL_10;
      case 3:
        pFile = pEm->pFile_380;
        v2 = pFile[0x24];
        goto LABEL_10;
      case 4:
        pFile = pEm->pFile_380;
        v2 = pFile[0x25];
        goto LABEL_10;
      default:
        pFile = pEm->pFile_380;
        v2 = pFile[0x21];
LABEL_10:
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[9]),
          (uint16_t *)((char *)pFile + v2),
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
LABEL_11:
        ++pEm->r_no_2_FE;
        break;
    }
  }
  if ( pEm->field_6B0 <= 0.0 )
    v3 = 0.078539819;
  else
    v3 = 0.058904864;
  dy = v3;
  mukuRet = Muku(&pEm->pos_94, &pEm->field_454, pEm->ang_A0.y, dy);
  ang_y = pG->deltaTime_70 * mukuRet + pEm->ang_A0.y;
  pEm->ang_A0.y = ang_y;
  limitAngleRet = LIMIT_ANGLE(ang_y);
  pEm->ang_A0.y = limitAngleRet;
  mukuRet2 = Muku(&pEm->pos_94, &pEm->field_454, limitAngleRet, 3.1415927);
  em22DirMatrix(pEm, mukuRet2);
  MotionMove(pEm, 0);
  if ( pEm->l_pl_378 < 20250000.0 && pEm->field_420 < 0.52359879 && (pPL->r_no_0_FC || pPL->r_no_1_FD != 3)
    || pEm->l_pl_378 < 4000000.0 && pEm->field_420 < 0.52359879 )
  {
    if ( pEm->field_6AC > 0.0 )
      goto LABEL_28;
    y = pEm->pos_94.y;
    pos0.x = pEm->pos_94.x;
    z = pEm->pos_94.z;
    pos0.y = y;
    y2 = y;
    pos0.z = z;
    pos1.x = pPL->pos_94.x;
    pos1.y = pPL->pos_94.y;
    pos_z = pPL->pos_94.z;
    pos0.y = y2 + 500.0;
    pos1.y = pos1.y + 500.0;
    pos1.z = pos_z;
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
      goto LABEL_28;
    if ( em22ScreenInCk(pEm) && Rnd() % 0xA >= 5 && (LOBYTE(pEm->field_408) & 1) != 0 )
      *(uint32_t *)&pEm->r_no_0_FC = 0xD01;
    else
LABEL_28:
      *(uint32_t *)&pEm->r_no_0_FC = 0x701;
  }
LABEL_29:
  if ( pEm->field_470 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  else
  {
    if ( (LOBYTE(pEm->field_408) & 0x10) == 0 )
    {
      if ( pEm->field_6BC <= 0.0 )
        em22SetParasite(pEm);
      else
        pEm->field_6BC = pEm->field_6BC - pG->deltaTime_70;
    }
    if ( !em22JumpCk(pEm) )
    {
      if ( pEm->field_430 <= 2.0943952 )
      {
        em22DoorOpenCk(pEm);
        em22SlaverSet(pEm, 1);
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x901;
      }
    }
  }
}

//======================================================================
// em22_R1_Escape
// FO: 0x00093D50 | RVA: 0x00094950 | VA: 0x00494950 | address: VERIFIED
// 1.1.0 FO: 0x00093E10 | RVA: 0x00094A10 | VA: 0x00494A10 | code: same
// called by: nobody found
//======================================================================
void em22_R1_Escape(cEm22 *em22)
{
  double v2;
  double v3;
  uint32_t *pFile;
  int v5;
  int v6;
  double v7;
  int v8;
  float start_seq_frame;
  float a3a;
  float a3b;
  float a1c;
  float a1d;
  float a1a;
  float a1e;
  float a1f;
  float a1g;
  float a1h;
  float a1i;
  float a1b;

  if ( em22->l_pl_378 < 25000000.0 )
    LODWORD(em22->field_408) |= 4u;
  v2 = 0.0;
  if ( !em22->r_no_2_FE )
  {
    RouteCkEscEm(em22, pPL, &em22->field_454);
    a1c = Muku(&em22->pos_94, &em22->field_454, em22->ang_A0.y, 3.1415927);
    v2 = 0.0;
    v3 = a1c;
    if ( a1c < 0.0 )
    {
      a1d = -v3;
      v3 = a1d;
    }
    if ( v3 > 2.35619455575943 )
      em22->r_no_2_FE = 2;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_SE_BURST) == 0 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
      pG->SeInfo_4F3C.pos_0 = em22->pos_94;
      pG->SeInfo_4F3C.type_C = 0;
    }
  }
  em22->field_6B4 = 2.0;
  em22->field_6B4 = 1.0 - pG->deltaTime_70 + 2.0;
  switch ( em22->r_no_2_FE )
  {
    case 0:
      switch ( em22->emListIndex_3A0 % 5 )
      {
        case 1:
          start_seq_frame = v2;
          MotionSetCore(
            em22,
            &em22->Motion_1D8,
            (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 9)),
            (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x22)),
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          goto LABEL_18;
        case 2:
          pFile = em22->pFile_380;
          v5 = pFile[0x23];
          goto LABEL_17;
        case 3:
          pFile = em22->pFile_380;
          v5 = pFile[0x24];
          goto LABEL_17;
        case 4:
          pFile = em22->pFile_380;
          v5 = pFile[0x25];
          goto LABEL_17;
        default:
          pFile = em22->pFile_380;
          v5 = pFile[0x21];
LABEL_17:
          a3a = v2;
          MotionSetCore(
            em22,
            &em22->Motion_1D8,
            (uint16_t *)((char *)pFile + pFile[9]),
            (uint16_t *)((char *)pFile + v5),
            0xAu,
            (MOTION_FLAGS_mb)5u,
            a3a,
            0);
LABEL_18:
          v6 = Rnd() % 0x1E;
          a1a = (float)(v6 + 0x1E);
          em22->field_40C = a1a;
          if ( v6 + 0x1E > 1 )
            em22->field_40C = a1a + 1.0 - pG->deltaTime_70;
          ++em22->r_no_2_FE;
          v2 = 0.0;
          break;
      }
      goto LABEL_21;
    case 1:
LABEL_21:
      if ( v2 >= em22->field_6B0 )
        v7 = 0.078539819;
      else
        v7 = 0.058904864;
      a1e = v7;
      a1f = Muku(&em22->pos_94, &em22->field_454, em22->ang_A0.y, a1e);
      a1g = pG->deltaTime_70 * a1f + em22->ang_A0.y;
      em22->ang_A0.y = a1g;
      a1h = LIMIT_ANGLE(a1g);
      em22->ang_A0.y = a1h;
      a1i = Muku(&em22->pos_94, &em22->field_454, a1h, 3.1415927);
      em22DirMatrix(em22, a1i);
      MotionMove(em22, 0);
      goto LABEL_30;
    case 2:
      a3b = v2;
      MotionSetCore(
        em22,
        &em22->Motion_1D8,
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x40)),
        (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x43)),
        3u,
        (MOTION_FLAGS_mb)1u,
        a3b,
        0);
      ++em22->r_no_2_FE;
      goto LABEL_26;
    case 3:
LABEL_26:
      v8 = Rnd() % 30;
      a1b = (float)(v8 + 30);
      em22->field_40C = a1b;
      if ( v8 + 30 > 1 )
        em22->field_40C = a1b + 1.0 - pG->deltaTime_70;
      em22DirMatrix(em22, 0.0);
      if ( MotionMove(em22, 0) )
        em22->r_no_2_FE = 0;
LABEL_30:
      v2 = 0.0;
      break;
    default:
      break;
  }
  if ( em22->field_470 )
  {
    *(uint32_t *)&em22->r_no_0_FC = 1;
  }
  else
  {
    if ( v2 < em22->field_40C )
      em22->field_40C = em22->field_40C - pG->deltaTime_70;
    if ( em22->l_pl_378 <= 49000000.0 || v2 < em22->field_40C )
    {
      if ( !em22JumpCk(em22) )
      {
        if ( em22->field_430 <= 2.0943952 )
        {
          em22DoorOpenCk(em22);
          em22SlaverSet(em22, 1);
        }
        else
        {
          *(uint32_t *)&em22->r_no_0_FC = 0x901;
        }
      }
    }
    else
    {
      *(uint32_t *)&em22->r_no_0_FC = 0x1000701;
    }
  }
}

//======================================================================
// em22_R1_JumpAtk
// FO: 0x00094290 | RVA: 0x00094E90 | VA: 0x00494E90 | address: VERIFIED
// 1.1.0 FO: 0x00094350 | RVA: 0x00094F50 | VA: 0x00494F50 | code: same
// called by: nobody found
//======================================================================
void em22_R1_JumpAtk(cEm22 *em22)
{
  float a1a;
  float a1b;

  LODWORD(em22->field_408) |= 4u;
  if ( em22->r_no_2_FE )
  {
    if ( em22->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    MotionSetCore(
      em22,
      &em22->Motion_1D8,
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x16)),
      (uint16_t *)((char *)em22->pFile_380 + *((uint32_t *)em22->pFile_380 + 0x33)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(8u, 8u, &em22->pos_94, em22->id_100, 0, em22);
    em22->field_40C = 10.0;
    em22->field_40C = 1.0 - pG->deltaTime_70 + 10.0;
    ++em22->r_no_2_FE;
  }
  LODWORD(em22->field_408) |= 8u;
  if ( em22->field_40C > 0.0 )
  {
    em22->field_40C = em22->field_40C - pG->deltaTime_70;
    a1a = pG->deltaTime_70 * 0.04908738657832146;
    a1b = Muku(&em22->pos_94, &em22->field_454, em22->ang_A0.y, a1a) + em22->ang_A0.y;
    em22->ang_A0.y = a1b;
    em22->ang_A0.y = LIMIT_ANGLE(a1b);
  }
  em22DirMatrix(em22, 0.0);
  if ( MotionMove(em22, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( em22->field_470 )
    {
      *(uint32_t *)&em22->r_no_0_FC = 1;
      return;
    }
    *(uint32_t *)&em22->r_no_0_FC = 0xA01;
  }
LABEL_11:
  em22DoorOpenCk(em22);
  em22SlaverSet(em22, 1);
}

//======================================================================
// cEm22::cEm22
// FO: 0x00094470 | RVA: 0x00095070 | VA: 0x00495070 | address: VERIFIED
// 1.1.0 FO: 0x00094530 | RVA: 0x00095130 | VA: 0x00495130 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm22 *cEm22::cEm22(cEm22 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm22::`vftable';
  return this;
}

//======================================================================
// cEm22::cEm22_dtor_0
// FO: 0x00094490 | RVA: 0x00095090 | VA: 0x00495090 | address: VERIFIED
// 1.1.0 FO: 0x00094550 | RVA: 0x00095150 | VA: 0x00495150 | code: same
// GameCube name: cEm22::~cEm22
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm22::cEm22_dtor_0(cUnit_vtbl **this)
{
  *(this + 1) = (cUnit_vtbl *)((uint32_t)*(this + 1) & 0xFFFFF9FE);
  *this = &cUnit::`vftable';
}

//======================================================================
// cEm22::cEm22_dtor
// FO: 0x000944B0 | RVA: 0x000950B0 | VA: 0x004950B0 | address: VERIFIED
// 1.1.0 FO: 0x00094570 | RVA: 0x00095170 | VA: 0x00495170 | code: same
// GameCube name: cEm22::~cEm22
// called by: nobody found
// call: __thiscall
//======================================================================
cEm22 *cEm22::cEm22_dtor(cEm22 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm22_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm22::cEm22_0
// FO: 0x000944D0 | RVA: 0x000950D0 | VA: 0x004950D0 | address: VERIFIED
// 1.1.0 FO: 0x00094590 | RVA: 0x00095190 | VA: 0x00495190 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm22 *cEm22::cEm22_0(cEm22 *em22)
{
  if ( !em22 )
    return 0;
  cEm::cEm(em22);
  em22->__vftable = &cEm22::`vftable';
  return em22;
}

//======================================================================
// Em22Init
// FO: 0x00094500 | RVA: 0x00095100 | VA: 0x00495100 | address: VERIFIED
// 1.1.0 FO: 0x000945C0 | RVA: 0x000951C0 | VA: 0x004951C0 | code: same
// address taken by: prologEm22
//======================================================================
cEm *Em22Init(cEm22 *em22)
{
  cEm *result;

  if ( em22 )
  {
    result = cEm::cEm(em22);
    em22->__vftable = &cEm22::`vftable';
  }
  return result;
}

//======================================================================
// prologEm22
// FO: 0x00094530 | RVA: 0x00095130 | VA: 0x00495130 | address: VERIFIED
// 1.1.0 FO: 0x000945F0 | RVA: 0x000951F0 | VA: 0x004951F0 | code: same
// called by: nobody found
//======================================================================
void prologEm22()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em22Init;
}

//======================================================================
// dynInit_flt_8501D0_plusPi_6FC130
// FO: 0x006FB590 | RVA: 0x006FC190 | VA: 0x00AFC190 | address: VERIFIED
// 1.1.0 FO: 0x006FC8E0 | RVA: 0x006FD4E0 | VA: 0x00AFD4E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8501D0_plusPi_6FC130()
{
  flt_8501D0 = flt_7F4BE4 + 3.141592741012573;
}

