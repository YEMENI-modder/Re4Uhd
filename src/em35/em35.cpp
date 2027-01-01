// em35/em35.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 109 | FO 0x00110E20 .. 0x006FB7F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em35_R0_move_tbl[4])(cEm35 *) = { &em35_R0_Init, &em35_R0_Move, &em35_R0_Damage, &em35_R0_Die }; // EXE VA 0x00BF6030 (1.1.0: 0x00BF7030) LIKELY
void (__cdecl *em35_R1_move_tbl[2])(cEm35 *) = { &em35_R1_br_dummy, &em35_R1_Wait }; // EXE VA 0x00BF6040 (1.1.0: 0x00BF7040) LIKELY
void (__cdecl *em35_R1_move_tbl_4[2])(cEm35 *) = { &em35_R1_Wait, &em35_R1_br_dummy }; // EXE VA 0x00BF6044 (1.1.0: 0x00BF7044) LIKELY
void (__cdecl *em35_R1_dm_tbl[6])(cEm35 *) = // EXE VA 0x00BF6158 (1.1.0: 0x00BF7158) LIKELY
{
  &em35_R1_Dm_Small,
  &em35_R1_Dm_Spinal,
  &em35_R1_Dm_Big,
  &em35_R1_Dm_Frame,
  &em35_R1_Dm_U_Fall,
  &em35_R1_Dm_U_Crawl
};
void (__cdecl *em35_R1_die_tbl[2])(cEm35 *) = { &em35_R1_Die_Normal, &em35_R1_Die_Pose }; // EXE VA 0x00BF6170 (1.1.0: 0x00BF7170) LIKELY
__int16 word_7F7178[] = { 0 }; // weak | EXE VA 0x00BF6178 (1.1.0: 0x00BF7178) VERIFIED
char byte_7F717A[] = { '\xFF' }; // weak | EXE VA 0x00BF617A (1.1.0: 0x00BF717A) VERIFIED
char byte_7F717B[] = { '\r' }; // weak | EXE VA 0x00BF617B (1.1.0: 0x00BF717B) VERIFIED
_UNKNOWN unk_7F718C; // weak | EXE VA 0x00BF618C (1.1.0: 0x00BF718C) WEAK
Vec stru_7F73DC = { 35560.0, -8000.0, -53163.0 }; // idb | EXE VA 0x00BF63DC (1.1.0: 0x00BF73DC) LIKELY
float flt_7F73E8 = 36720.0; // weak | EXE VA 0x00BF63E8 (1.1.0: 0x00BF73E8) VERIFIED
float flt_7F73F0 = -58159.0; // weak | EXE VA 0x00BF63F0 (1.1.0: 0x00BF73F0) VERIFIED
float flt_7F73F4 = 36720.0; // weak | EXE VA 0x00BF63F4 (1.1.0: 0x00BF73F4) VERIFIED
float flt_7F73FC = -63158.0; // weak | EXE VA 0x00BF63FC (1.1.0: 0x00BF73FC) VERIFIED
_UNKNOWN unk_7F7418; // weak | EXE VA 0x00BF6418 (1.1.0: 0x00BF7418) WEAK
_UNKNOWN unk_7F7508; // weak | EXE VA 0x00BF6508 (1.1.0: 0x00BF7508) WEAK
ATK_INFO stru_7F75F8[7] = // EXE VA 0x00BF65F8 (1.1.0: 0x00BF75F8) VERIFIED
{
  { 400.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 400.0, PL_DM_AUTO, 0u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 0u, 0u, 10u, 0u, 0u },
  { 300.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 300.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F7668 = { 500.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF6668 (1.1.0: 0x00BF7668) VERIFIED
ATK_INFO stru_7F7678[2] = // EXE VA 0x00BF6678 (1.1.0: 0x00BF7678) VERIFIED
{
  { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u },
  { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }
};
ATK_INFO stru_7F7698 = { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF6698 (1.1.0: 0x00BF7698) VERIFIED
ATK_INFO stru_7F76A8 = { 500.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF66A8 (1.1.0: 0x00BF76A8) VERIFIED
ATK_INFO stru_7F76B8 = { 750.0, PL_DM_AUTO, 800u, 0u, 10u, 0u, 0u }; // idb | EXE VA 0x00BF66B8 (1.1.0: 0x00BF76B8) VERIFIED
uint8_t em35ClothP[6] = { 18u, 19u, 20u, 21u, 22u, 23u }; // EXE VA 0x00BF66C8 (1.1.0: 0x00BF76C8) VERIFIED
uint8_t em35ClothUp[6] = { 255u, 18u, 19u, 20u, 21u, 22u }; // EXE VA 0x00BF66D0 (1.1.0: 0x00BF76D0) VERIFIED
uint8_t em35ClothDp[6] = { 19u, 20u, 21u, 22u, 23u, 255u }; // EXE VA 0x00BF66D8 (1.1.0: 0x00BF76D8) VERIFIED
float em35ClothMax[6] = { 1.0, 1.0, 1.0, 1.0, 1.0, 1.0 }; // EXE VA 0x00BF66E0 (1.1.0: 0x00BF76E0) VERIFIED
uint8_t em35ClothP2[2] = { 25u, 26u }; // EXE VA 0x00BF66F8 (1.1.0: 0x00BF76F8) VERIFIED
uint8_t em35ClothUp2[2] = { 255u, 25u }; // EXE VA 0x00BF66FC (1.1.0: 0x00BF76FC) VERIFIED
uint8_t em35ClothDp2[2] = { 26u, 255u }; // EXE VA 0x00BF6700 (1.1.0: 0x00BF7700) VERIFIED
float em35ClothMax2[2] = { 0.30000001, 0.40000001 }; // EXE VA 0x00BF6704 (1.1.0: 0x00BF7704) VERIFIED
float em35ClothRate2[2] = { 0.80000001, 0.80000001 }; // EXE VA 0x00BF670C (1.1.0: 0x00BF770C) VERIFIED
uint8_t em35ClothP3[2] = { 11u, 12u }; // EXE VA 0x00BF6714 (1.1.0: 0x00BF7714) VERIFIED
CLOTH_AT_SET em35ClothAt2[5] = // EXE VA 0x00BF6718 (1.1.0: 0x00BF7718) LIKELY
{
  { 0u, 4u, 4u, 1.0, 120.0, { 0.0, -100.0, -30.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 2u, 3u, 0.30000001, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 5u, 5u, 1.0, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 11u, 11u, 1.0, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 2u, 3u, 0.69999999, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }
};
uint8_t em35ClothUp3[2] = { 255u, 11u }; // EXE VA 0x00BF67CC (1.1.0: 0x00BF77CC) VERIFIED
uint8_t em35ClothDp3[2] = { 12u, 255u }; // EXE VA 0x00BF67D0 (1.1.0: 0x00BF77D0) VERIFIED
float em35ClothMax3[2] = { 0.30000001, 0.40000001 }; // EXE VA 0x00BF67D4 (1.1.0: 0x00BF77D4) VERIFIED
float em35ClothRate3[2] = { 0.80000001, 0.80000001 }; // EXE VA 0x00BF67DC (1.1.0: 0x00BF77DC) VERIFIED
CLOTH_AT_SET em35ClothAt3[5] = // EXE VA 0x00BF67E8 (1.1.0: 0x00BF77E8) LIKELY
{
  { 0u, 9u, 9u, 1.0, 120.0, { 0.0, -100.0, -30.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 7u, 8u, 0.30000001, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 15u, 15u, 1.0, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 21u, 21u, 1.0, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 7u, 8u, 0.69999999, 130.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }
};
float flt_7F78A0 = 1.5707964; // weak | EXE VA 0x00BF68A0 (1.1.0: 0x00BF78A0) VERIFIED
float flt_850230; // weak | EXE VA 0x00C4C9B0 (1.1.0: 0x00C50230) VERIFIED

//======================================================================
// em35_R0_Move
// FO: 0x00110E20 | RVA: 0x00111A20 | VA: 0x00511A20 | address: VERIFIED
// 1.1.0 FO: 0x00110EE0 | RVA: 0x00111AE0 | VA: 0x00511AE0 | code: same
// called by: nobody found
//======================================================================
void em35_R0_Move(cEm35 *em35)
{
  em35_R1_move_tbl[2 * em35->r_no_1_FD](em35);
  em35_R1_move_tbl_4[2 * em35->r_no_1_FD](em35);
}

//======================================================================
// em35_R1_Divide
// FO: 0x00110E70 | RVA: 0x00111A70 | VA: 0x00511A70 | address: VERIFIED
// 1.1.0 FO: 0x00110F30 | RVA: 0x00111B30 | VA: 0x00511B30 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Divide(cEm35 *em35)
{
  Vec src;

  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
    {
      em35->ang_A0.y = 3.1415927;
      em35->pos_94.x = 36500.0;
      em35->pos_94.y = -8000.0;
      em35->pos_94.z = -57970.0;
      RotMatrix(em35->mat_C, &em35->ang_A0);
      TransMatrix(em35->mat_C, &em35->pos_94);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -243.39;
      PSMTXMultVec(em35->mat_C, &src, &em35->pos_94);
    }
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x46)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x47)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em35->hp_324 = 0;
    cEm::clearStatus(em35, EM_STATUS_ACTIVE);
    em35->atari_2B4.m_flag_1A &= ~0x100u;
    em35->atari_2B4.m_flag_1A &= ~0x200u;
    em35->deltaTimeRelated_40C = 0.0;
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, em35, 0);
    ++em35->r_no_2_FE;
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( em35->deltaTimeRelated_40C <= 0.0 )
    {
      em35->deltaTimeRelated_40C = 3.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 3.0;
      SndCall(8u, 0xCu, &em35->pos_94, em35->id_100, 0, em35);
    }
    else
    {
      em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
    }
  }
  if ( MotionMove(em35, 0) )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35);
    ++em35->r_no_2_FE;
  }
}

//======================================================================
// plem35_BearHug
// FO: 0x00111100 | RVA: 0x00111D00 | VA: 0x00511D00 | address: VERIFIED
// 1.1.0 FO: 0x001111C0 | RVA: 0x00111DC0 | VA: 0x00511DC0 | code: same
// address taken by: em35_R1_BearHug
//======================================================================
void plem35_BearHug(cPlayer *player)
{
  int r_no_2;
  cEm *pEmCatch;
  cEm *pEmCatch2;
  cEm *pEmCatch3;
  cEm *pEmCatch4;
  cEm *pEmCatch5;
  float y;
  float z;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  switch ( r_no_2 )
  {
    case 0:
      pEmCatch = player->pEmCatch_3C0;
      src.x = -101.81;
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.y = 0.0;
      src.z = 3473.71;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x93)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
      cDmgInfo::set(&player->m_DmgInfo_328, 0, 0);
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(player, 0);
      pEmCatch2 = player->pEmCatch_3C0;
      player->r_no_2_FE = pEmCatch2->r_no_2_FE;
      pEmCatch3 = pPL->pEmCatch_3C0;
      if ( pEmCatch3->r_no_0_FC == 1 && pEmCatch3->r_no_1_FD == 7 )
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 72.699997 && player->Motion_1D8.Seq_frame_B8 < 73.300003 )
        {
          player->m_Work0_428 = SndCall(8u, 0x4Bu, &player->pos_94, pEmCatch2->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 157.7 && player->Motion_1D8.Seq_frame_B8 < 158.3 )
        {
          player->m_Work0_428 = SndCall(8u, 0x4Du, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
      }
      else
      {
        SndStop(player->m_Work0_428, 0);
LABEL_16:
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
LABEL_17:
      y = player->pos_94.y;
      z = player->pos_94.z;
      player->Catch_at_adj_3B0.x = player->pos_94.x;
      player->pFile_380 = player->pFile2_384;
      player->Catch_at_adj_3B0.y = y;
      player->Catch_at_adj_3B0.z = z;
      return;
    case 2:
      pEmCatch4 = player->pEmCatch_3C0;
      src.x = 30.01;
      src.y = 0.0;
      src.z = 244.64999;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch4->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x94)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndStop(player->m_Work0_428, 0);
      SndCall(1u, 0x3Du, &pPL->pos_94, pPL->id_100, 0, pPL);
      ++player->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      if ( MotionMove(player, 0) )
        goto LABEL_16;
      pEmCatch5 = pPL->pEmCatch_3C0;
      if ( pEmCatch5->r_no_0_FC != 1 || pEmCatch5->r_no_1_FD != 7 )
        goto LABEL_16;
      goto LABEL_17;
    default:
      goto LABEL_17;
  }
}

//======================================================================
// plem35Sit
// FO: 0x001115B0 | RVA: 0x001121B0 | VA: 0x005121B0 | address: VERIFIED
// 1.1.0 FO: 0x00111670 | RVA: 0x00112270 | VA: 0x00512270 | code: same
// address taken by: em35AtkEscapeAction
//======================================================================
void plem35Sit(cPlayer *player)
{
  int r_no_2;
  uint32_t *pFile;

  r_no_2 = player->r_no_2_FE;
  pFile = player->pEmCatch_3C0->pFile_380;
  player->pFile_380 = pFile;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x9A]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(player, 0) )
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plem35DmFall2F
// FO: 0x001116B0 | RVA: 0x001122B0 | VA: 0x005122B0 | address: VERIFIED
// 1.1.0 FO: 0x00111770 | RVA: 0x00112370 | VA: 0x00512370 | code: same
// address taken by: em35PlFallCk
//======================================================================
void plem35DmFall2F(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cPlayer *player2;

  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x92]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->atari_2B4.m_flag_1A &= ~0x200u;
    player->atari_2B4.m_flag_1A &= ~0x100u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x16u, ESP_CORE_FLAG_NONE, 0, player, 0);
    ++player->r_no_2_FE;
  }
  if ( MotionMove(player, 0) && pG->playerHpCur_4FB4 > 0 )
  {
    player->atari_2B4.m_flag_1A |= 0x200u;
    player->atari_2B4.m_flag_1A |= 0x100u;
    player2 = pPL;
    pPL->r_no_0_FC = 1;
    *(uint16_t *)&player2->r_no_1_FD = 0xA00;
    player2->r_no_3_FF = 0;
    player->pFile_380 = player->pFile2_384;
  }
  else
  {
    if ( player->Motion_1D8.Seq_frame_B8 > 39.700001 && player->Motion_1D8.Seq_frame_B8 < 40.299999 )
    {
      SndCall(5u, 5u, &pPL->pos_94, pPL->id_100, 0, pPL);
      SndCall(1u, 0x12u, &pPL->pos_94, pPL->id_100, 0, pPL);
      SndCall(1u, 7u, &pPL->pos_94, pPL->id_100, 0, pPL);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
    }
    player->pFile_380 = player->pFile2_384;
  }
}

//======================================================================
// plem35DmHook
// FO: 0x00111900 | RVA: 0x00112500 | VA: 0x00512500 | address: VERIFIED
// 1.1.0 FO: 0x001119C0 | RVA: 0x001125C0 | VA: 0x005125C0 | code: same
// address taken by: em35AtkCk
//======================================================================
void plem35DmHook(cPlayer *pEm)
{
  int r_no_2;
  uint32_t *pFile;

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
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x91]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
    PlSetDamageSe(0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// plem35_CriticalHit
// FO: 0x001119D0 | RVA: 0x001125D0 | VA: 0x005125D0 | address: VERIFIED
// 1.1.0 FO: 0x00111A90 | RVA: 0x00112690 | VA: 0x00512690 | code: same
// address taken by: em35_R1_CriticalHit
//======================================================================
void plem35_CriticalHit(cPlayer *player)
{
  double v1;
  cEm *pEmCatch;
  float *p_m_Work0;
  float y;
  float z;
  void *pFile2;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0xAu);
  v1 = 0.0;
  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    player->atari_2B4.m_flag_1A &= 0xFCFFu;
    src.x = 755.75;
    src.y = 0.0;
    src.z = 2621.6399;
    player->ang_A0.x = 0.0;
    player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
    player->ang_A0.z = 0.0;
    LIMIT_ANGLE(player->ang_A0.y);
    PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x90)),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->m_Work0_408 = 100.0;
    player->m_Work0_408 = 1.0 - pG->deltaTime_70 + 100.0;
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x10u, ESP_CORE_FLAG_NONE, 0, player, 0);
    v1 = 0.0;
    ++player->r_no_2_FE;
  }
  p_m_Work0 = &player->m_Work0_408;
  if ( v1 < player->m_Work0_408 )
  {
    *p_m_Work0 = *p_m_Work0 - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_m_Work0, 0) )
      pG->playerHpCur_4FB4 = 0;
  }
  MotionMove(player, 0);
LABEL_9:
  y = player->pos_94.y;
  z = player->pos_94.z;
  player->Catch_at_adj_3B0.x = player->pos_94.x;
  pFile2 = player->pFile2_384;
  player->Catch_at_adj_3B0.y = y;
  player->Catch_at_adj_3B0.z = z;
  player->pFile_380 = pFile2;
}

//======================================================================
// em35EscapeCamMove
// FO: 0x00111C10 | RVA: 0x00112810 | VA: 0x00512810 | address: VERIFIED
// 1.1.0 FO: 0x00111CD0 | RVA: 0x001128D0 | VA: 0x005128D0 | code: same
// called by: plem35DashEscape
// call: __thiscall
//======================================================================
void em35EscapeCamMove(cEm35 *this)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  CAMERA *p_camera;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  this->camera_A88.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &this->camera_A88.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &this->camera_A88.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &this->camera_A88.CamPoint_A4.Target_C,
         &this->camera_A88.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &this->camera_A88.CamPoint_A4.Target_C, &b);
    src2 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(src2) - 250.0;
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
    PSVECScale(&b, &b, scale);
    PSVECAdd(&this->camera_A88.CamPoint_A4.Target_C, &b, &this->camera_A88.CamPoint_A4.Campos_0);
  }
  this->camera_A88.Up_C4.x = 0.0;
  this->camera_A88.Up_C4.y = 1.0;
  this->camera_A88.Up_C4.z = 0.0;
  Target_x = this->camera_A88.CamPoint_A4.Campos_0.x - this->camera_A88.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = this->camera_A88.CamPoint_A4.Campos_0.y - this->camera_A88.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = this->camera_A88.CamPoint_A4.Campos_0.z - this->camera_A88.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  this->camera_A88.cam_field_F4 = SQRTF(src3);
  p_camera = &this->camera_A88;
  CameraSetOrientationUp(p_camera);
  CamCtrl.m_pExtraCamera_250 = p_camera;
}

//======================================================================
// em35StampCamMove
// FO: 0x00111EC0 | RVA: 0x00112AC0 | VA: 0x00512AC0 | address: VERIFIED
// 1.1.0 FO: 0x00111F80 | RVA: 0x00112B80 | VA: 0x00512B80 | code: same
// called by: plem35DmStamp
// call: __thiscall
//======================================================================
void em35StampCamMove(cEm35 *this)
{
  GLOBAL_WK *game;
  cEm35 *pCam;
  cParts *PartsPtr;
  double Target_x;
  double v5;
  double Target_y;
  double v7;
  double Target_z;
  float src2;
  Vec src;

  game = pG;
  pCam = this;
  this->camera_A88.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = 0.0;
  src.y = 3000.0;
  src.z = -3000.0;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &pCam->camera_A88.CamPoint_A4.Campos_0, 0.1);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &pCam->camera_A88.CamPoint_A4.Target_C, 0.30000001);
  pCam->camera_A88.Up_C4.x = 0.0;
  pCam->camera_A88.Up_C4.y = 1.0;
  pCam->camera_A88.Up_C4.z = 0.0;
  Target_x = pCam->camera_A88.CamPoint_A4.Campos_0.x - pCam->camera_A88.CamPoint_A4.Target_C.x;
  v5 = Target_x * Target_x;
  Target_y = pCam->camera_A88.CamPoint_A4.Campos_0.y - pCam->camera_A88.CamPoint_A4.Target_C.y;
  v7 = v5;
  Target_z = pCam->camera_A88.CamPoint_A4.Campos_0.z - pCam->camera_A88.CamPoint_A4.Target_C.z;
  src2 = Target_y * Target_y + v7 + Target_z * Target_z;
  pCam->camera_A88.cam_field_F4 = SQRTF(src2);
  pCam = (cEm35 *)((char *)pCam + 0xA88);
  CameraSetOrientationUp((CAMERA *)pCam);
  CamCtrl.m_pExtraCamera_250 = (CAMERA *)pCam;
}

//======================================================================
// em35_R1_Catch
// FO: 0x00112040 | RVA: 0x00112C40 | VA: 0x00512C40 | address: VERIFIED
// 1.1.0 FO: 0x00112100 | RVA: 0x00112D00 | VA: 0x00512D00 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Catch(cEm35 *pEm)
{
  double v1;
  uint32_t *pFile;
  int v3;
  int v4;
  float start_seq_frame;

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    start_seq_frame = 0.0;
    pFile = pEm->pFile_380;
    v3 = pFile[0x20];
    v4 = pFile[0x1F];
    if ( pEm->field_A44 >= 0.0 )
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v4),
        (uint16_t *)((char *)pFile + v3),
        0xAu,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pFile + v4),
        (uint16_t *)((char *)pFile + v3),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    pEm->deltaTimeRelated_414 = 45.0;
    pEm->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 45.0;
    ++pEm->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < pEm->deltaTimeRelated_414 )
  {
    pEm->deltaTimeRelated_414 = pEm->deltaTimeRelated_414 - pG->deltaTime_70;
    pEm->flags_408 |= 0x80u;
  }
  if ( MotionMove(pEm, 0) )
  {
    GameAddPoint(LVADD_ESCAPEATTACK);
    if ( pEm->field_A58 <= 2.0943952 || pEm->l_pl_378 >= 6250000.0 )
    {
      if ( pEm->field_A58 <= 1.0471976 )
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// plem35_CatchHit
// FO: 0x001121C0 | RVA: 0x00112DC0 | VA: 0x00512DC0 | address: VERIFIED
// 1.1.0 FO: 0x00112280 | RVA: 0x00112E80 | VA: 0x00512E80 | code: same
// address taken by: em35_R1_CatchHit
//======================================================================
void plem35_CatchHit(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cEm *pEmCatch;
  cEm *pEmCatch2;
  cEm *pEmCatch3;
  cEm *pEmCatch4;
  cEm *pEmCatch5;
  cParts *PartsPtr;
  float y;
  float z;
  void *pFile2;
  cPlayer *player2;
  Vec src;

  pG->Flags_STATUS_1_5020[0] |= STA_PL_CATCHED;
  pFile = pPL->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 2;
  switch ( r_no_2 )
  {
    case 0:
      player->atari_2B4.m_flag_1A &= 0xFCFFu;
      src.x = -61.369999;
      player->atari_2B4.m_flag_1A &= ~0x100u;
      src.y = 0.0;
      pEmCatch = player->pEmCatch_3C0;
      src.z = 1774.91;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x8C)),
        0,
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cAtariInfo::set(&player->atari_2B4, 480.00003, 400.0, 0xA);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xEu, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(player, 0);
      player->r_no_2_FE = player->pEmCatch_3C0->r_no_2_FE;
      pEmCatch2 = pPL->pEmCatch_3C0;
      if ( pEmCatch2->r_no_0_FC != 1 || pEmCatch2->r_no_1_FD != 0xD )
        goto LABEL_5;
      break;
    case 2:
      pEmCatch3 = player->pEmCatch_3C0;
      src.x = -406.29999;
      src.y = 0.0;
      src.z = 1014.0;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch3->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x8F)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x3Du, &pPL->pos_94, pPL->id_100, 0, pPL);
      ++player->r_no_2_FE;
      goto LABEL_7;
    case 3:
LABEL_7:
      if ( MotionMove(player, 0) )
        goto LABEL_5;
      pEmCatch4 = pPL->pEmCatch_3C0;
      if ( pEmCatch4->r_no_0_FC != 1 || pEmCatch4->r_no_1_FD != 0xD )
        goto LABEL_5;
      break;
    case 4:
      pEmCatch5 = player->pEmCatch_3C0;
      src.x = -406.29999;
      src.y = 0.0;
      src.z = 1014.0;
      player->ang_A0.x = 0.0;
      player->ang_A0.y = pEmCatch5->ang_A0.y + 3.141592741012573;
      player->ang_A0.z = 0.0;
      LIMIT_ANGLE(player->ang_A0.y);
      PSMTXMultVec(player->pEmCatch_3C0->cEm::mat_C, &src, &player->pos_94);
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)player->pFile_380 + *((uint32_t *)player->pFile_380 + 0x8E)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xFu, ESP_CORE_FLAG_NONE, 0, player, 0);
      ++player->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      cDmgInfo::set(&player->m_DmgInfo_328, 0, 2u);
      if ( MotionMove(player, 0) )
      {
        if ( pG->playerHpCur_4FB4 > 0 )
          ++player->r_no_2_FE;
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 38.700001 && player->Motion_1D8.Seq_frame_B8 < 39.299999 )
        {
          SndCall(8u, 0x13u, &pPL->pos_94, player->pEmCatch_3C0->id_100, 0, pPL);
          SndCall(8u, 0x58u, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
        }
        if ( player->Motion_1D8.Seq_frame_B8 > 77.699997 && player->Motion_1D8.Seq_frame_B8 < 78.300003 )
        {
          SndCall(8u, 0x14u, &pPL->pos_94, player->pEmCatch_3C0->id_100, 0, pPL);
          SndCall(8u, 0x59u, &player->pos_94, player->pEmCatch_3C0->id_100, 0, player);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
          if ( pG->playerHpCur_4FB4 <= 0 )
            PlSetDamageSe(0xD);
        }
      }
      break;
    case 6:
      player->atari_2B4.m_flag_1A |= 0x300u;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x8A]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      player2 = pPL;
      PartsPtr = cModel::getPartsPtr(player, 0);
      SndCall(1u, 0x29u, &PartsPtr->world_70, 0, 0, player2);
      SndCall(1u, 4u, &player->pos_94, 0, 0, player);
      ++player->r_no_2_FE;
      goto LABEL_23;
    case 7:
LABEL_23:
      if ( MotionMove(player, 0) )
      {
LABEL_5:
        EndPlDamage();
        cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x1Eu);
      }
      else
      {
        if ( player->Motion_1D8.Seq_frame_B8 > 21.700001 && player->Motion_1D8.Seq_frame_B8 < 22.299999 )
          SndCall(5u, 2u, &player->pos_94, 0, 0, player);
        if ( player->Motion_1D8.Seq_frame_B8 > 19.700001 && player->Motion_1D8.Seq_frame_B8 < 20.299999 )
          SndCall(5u, 3u, &player->pos_94, 0, 0, player);
      }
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
// em35_R1_U_Crawl
// FO: 0x00112980 | RVA: 0x00113580 | VA: 0x00513580 | address: VERIFIED
// 1.1.0 FO: 0x00112A40 | RVA: 0x00113640 | VA: 0x00513640 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Crawl(cEm35 *em35)
{
  int v1;
  cParts *PartsPtr;
  int v3;
  Vec *p_pos;
  int v5;
  double v6;
  double v7;
  double v8;
  float v9;
  float v10;
  double v11;
  float start_seq_frame;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  Vec vec2;
  Vec pPos;

  em35->flags_408 |= 0x30u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      goto LABEL_23;
  }
  else
  {
    start_seq_frame = (float)em35->r_no_3_FF;
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x4A)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x4B)),
      0xAu,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    em35->deltaTimeRelated_40C = 15.0;
    em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em35->deltaTimeRelated_410 = 0.0;
    v1 = Rnd() % 0x1E;
    v14 = (float)v1;
    em35->deltaTimeRelated_414 = v14;
    if ( v1 > 1 )
      em35->deltaTimeRelated_414 = v14 + 1.0 - pG->deltaTime_70;
    em35->atari_2B4.m_flag_1A &= ~0x100u;
    ++em35->r_no_2_FE;
  }
  if ( em35->deltaTimeRelated_414 <= 0.0 )
  {
    PartsPtr = cModel::getPartsPtr(em35, 0);
    v3 = Rnd() % 0x1E;
    v15 = (float)(v3 + 0x3C);
    em35->deltaTimeRelated_414 = v15;
    if ( v3 + 0x3C > 1 )
      em35->deltaTimeRelated_414 = v15 + 1.0 - pG->deltaTime_70;
    SndCall(8u, 0x40u, &PartsPtr->world_70, em35->id_100, 0, em35);
  }
  else
  {
    em35->deltaTimeRelated_414 = em35->deltaTimeRelated_414 - pG->deltaTime_70;
  }
  p_pos = &em35->pos_94;
  if ( em35->pos_94.y >= -6000.0 )
  {
    v5 = 3;
    if ( p_pos->x >= 35000.0 )
      v5 = 4;
  }
  else
  {
    v5 = 0;
    v13 = 9.9999973e11;
    v6 = em35->pos_94.z - stru_7F73DC.z;
    v16 = v6 * v6 + (p_pos->x - stru_7F73DC.x) * (p_pos->x - stru_7F73DC.x);
    if ( v16 < 9.9999973376e11 )
      v13 = v6 * v6 + (p_pos->x - stru_7F73DC.x) * (p_pos->x - stru_7F73DC.x);
    v7 = em35->pos_94.z - flt_7F73F0;
    v17 = v7 * v7 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
    if ( v13 > (double)v17 )
    {
      v13 = v7 * v7 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
      v5 = 1;
    }
    v8 = em35->pos_94.z - flt_7F73FC;
    v18 = v8 * v8 + (p_pos->x - flt_7F73F4) * (p_pos->x - flt_7F73F4);
    if ( v13 > (double)v18 )
      v5 = 2;
  }
  v9 = *(&stru_7F73DC.y + 3 * v5);
  v10 = *(&stru_7F73DC.z + 3 * v5);
  pPos.x = *(&stru_7F73DC.x + 3 * v5);
  pPos.y = v9;
  pPos.z = v10;
  RouteCkToPos(em35, &pPos, &vec2, 0, 0);
  Muku(&em35->pos_94, &vec2, em35->ang_A0.y, 3.1415927);
  v19 = Muku(&em35->pos_94, &vec2, em35->ang_A0.y, 0.2617994) + em35->ang_A0.y;
  em35->ang_A0.y = v19;
  em35->ang_A0.y = LIMIT_ANGLE(v19);
  MotionMove(em35, 0);
  v11 = em35->pos_94.z - pPos.z;
  v20 = v11 * v11 + (p_pos->x - pPos.x) * (p_pos->x - pPos.x);
  if ( v20 < 1000000.0 )
  {
    *(uint16_t *)&em35->r_no_0_FC = 0x2201;
    em35->r_no_2_FE = 0;
    em35->r_no_3_FF = v5;
  }
LABEL_23:
  em35->deltaTimeRelated_410 = pG->deltaTime_70 + em35->deltaTimeRelated_410;
  if ( !((int)em35->deltaTimeRelated_410 % 3) )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xCu, ESP_CORE_FLAG_NONE, 0, em35, 0);
  if ( !((int)em35->deltaTimeRelated_410 % 6) )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xDu, ESP_CORE_FLAG_NONE, 0, em35, 0);
}

//======================================================================
// em35_R1_U_CrawlTurn
// FO: 0x00112E40 | RVA: 0x00113A40 | VA: 0x00513A40 | address: VERIFIED
// 1.1.0 FO: 0x00112F00 | RVA: 0x00113B00 | VA: 0x00513B00 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_CrawlTurn(cEm35 *em35)
{
  float start_seq_frame;

  em35->flags_408 |= 0x30u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    start_seq_frame = (float)em35->r_no_3_FF;
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x84)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x85)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    em35->deltaTimeRelated_410 = 0.0;
    em35->atari_2B4.m_flag_1A &= ~0x100u;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
    *(uint32_t *)&em35->r_no_0_FC = 0x22002001;
LABEL_7:
  em35->deltaTimeRelated_410 = pG->deltaTime_70 + em35->deltaTimeRelated_410;
  if ( !((int)em35->deltaTimeRelated_410 % 3) )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xCu, ESP_CORE_FLAG_NONE, 0, em35, 0);
  if ( !((int)em35->deltaTimeRelated_410 % 6) )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0xDu, ESP_CORE_FLAG_NONE, 0, em35, 0);
}

//======================================================================
// em35_R0_Damage
// FO: 0x00112F90 | RVA: 0x00113B90 | VA: 0x00513B90 | address: VERIFIED
// 1.1.0 FO: 0x00113050 | RVA: 0x00113C50 | VA: 0x00513C50 | code: same
// called by: nobody found
//======================================================================
void em35_R0_Damage(cEm35 *em35)
{
  em35->flags_408 |= 8u;
  em35_R1_dm_tbl[em35->r_no_1_FD](em35);
}

//======================================================================
// em35_R1_Dm_Small
// FO: 0x00112FC0 | RVA: 0x00113BC0 | VA: 0x00513BC0 | address: VERIFIED
// 1.1.0 FO: 0x00113080 | RVA: 0x00113C80 | VA: 0x00513C80 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_Small(cEm35 *em35)
{
  cParts *PartsPtr;
  cParts *part;
  uint32_t *pFile;
  float start_seq_frame;
  Vec dst;
  Vec vec2;
  float inv[3][4];

  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(em35, 0x1E);
    part = cModel::getPartsPtr(em35, 0x22);
    PSMTXInverse(em35->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &part->world_70, &vec2);
    start_seq_frame = 0.0;
    pFile = em35->pFile_380;
    if ( vec2.z <= (double)dst.z )
    {
      em35->r_no_3_FF = 0;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x32]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      em35->r_no_3_FF = 1;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x32]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x29u, &em35->pos_94, em35->id_100, 0, em35);
    em35->field_C70 = SndCall(8u, 0x32u, &em35->pos_94, em35->id_100, 0, em35);
    em35->atari_2B4.m_flag_1A |= 0x100u;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em35_R1_Dm_Spinal
// FO: 0x00113210 | RVA: 0x00113E10 | VA: 0x00513E10 | address: VERIFIED
// 1.1.0 FO: 0x001132D0 | RVA: 0x00113ED0 | VA: 0x00513ED0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_Spinal(cEm35 *em35)
{
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x30)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x31)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x2Fu, &em35->pos_94, em35->id_100, 0, em35);
    em35->field_C70 = SndCall(8u, 0x34u, &em35->pos_94, em35->id_100, 0, em35);
    em35->atari_2B4.m_flag_1A |= 0x100u;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_A58 > 2.0943952 && em35->l_pl_378 < 6250000.0 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
      return;
    }
    if ( em35->field_A58 > 1.0471976 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x301;
      return;
    }
    *(uint32_t *)&em35->r_no_0_FC = 0x101;
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x3Au, &em35->pos_94, em35->id_100, 0, em35);
    em35->field_C70 = SndCall(8u, 0x37u, &em35->pos_94, em35->id_100, 0, em35);
  }
}

//======================================================================
// em35_R1_Dm_Big
// FO: 0x00113400 | RVA: 0x00114000 | VA: 0x00514000 | address: VERIFIED
// 1.1.0 FO: 0x001134C0 | RVA: 0x001140C0 | VA: 0x005140C0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_Big(cEm35 *em35)
{
  cParts *PartsPtr;
  cParts *part;
  uint32_t *pFile;
  float start_seq_frame;
  Vec dst;
  Vec vec2;
  float inv[3][4];

  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(em35, 0x1E);
    part = cModel::getPartsPtr(em35, 0x22);
    PSMTXInverse(em35->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &part->world_70, &vec2);
    start_seq_frame = 0.0;
    pFile = em35->pFile_380;
    if ( vec2.z <= (double)dst.z )
    {
      em35->r_no_3_FF = 0;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2E]),
        (uint16_t *)((char *)pFile + pFile[0x2F]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      em35->r_no_3_FF = 1;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2E]),
        (uint16_t *)((char *)pFile + pFile[0x2F]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x2Cu, &em35->pos_94, em35->id_100, 0, em35);
    em35->field_C70 = SndCall(8u, 0x33u, &em35->pos_94, em35->id_100, 0, em35);
    em35->atari_2B4.m_flag_1A |= 0x100u;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
    }
  }
}

//======================================================================
// em35_R1_Dm_Frame
// FO: 0x00113650 | RVA: 0x00114250 | VA: 0x00514250 | address: VERIFIED
// 1.1.0 FO: 0x00113710 | RVA: 0x00114310 | VA: 0x00514310 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_Frame(cEm35 *em35)
{
  cParts *PartsPtr;
  uint32_t *pFile;
  float start_seq_frame;
  cParts *part;
  Vec vec2;
  Vec dst;
  float inv[3][4];

  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    PartsPtr = cModel::getPartsPtr(em35, 0x1E);
    part = cModel::getPartsPtr(em35, 0x22);
    PSMTXInverse(em35->mat_C, inv);
    PSMTXMultVec(inv, &PartsPtr->world_70, &dst);
    PSMTXMultVec(inv, &part->world_70, &vec2);
    start_seq_frame = 0.0;
    pFile = em35->pFile_380;
    if ( vec2.z <= (double)dst.z )
    {
      em35->r_no_3_FF = 0;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2E]),
        (uint16_t *)((char *)pFile + pFile[0x2F]),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    }
    else
    {
      em35->r_no_3_FF = 1;
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x2E]),
        (uint16_t *)((char *)pFile + pFile[0x2F]),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    }
    LifeDownSet2(em35, 0x64, 0, 0);
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x2Cu, &em35->pos_94, em35->id_100, 0, em35);
    em35->field_C70 = SndCall(8u, 0x33u, &em35->pos_94, em35->id_100, 0, em35);
    em35->atari_2B4.m_flag_1A |= 0x100u;
    em35->deltaTimeRelated_40C = 50.0;
    em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 50.0;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->hp_324 <= 0 )
    {
LABEL_19:
      *(uint32_t *)&em35->r_no_0_FC = 3;
      return;
    }
    if ( em35->field_A58 > 2.0943952 && em35->l_pl_378 < 6250000.0 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
      return;
    }
    if ( em35->field_A58 > 1.0471976 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x301;
      return;
    }
    *(uint32_t *)&em35->r_no_0_FC = 0x101;
  }
  if ( em35->deltaTimeRelated_40C > 0.0 )
  {
    em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
    LifeDownSet2(em35, 0xA, 0, 0);
    if ( FixedFrame::operator==(&em35->deltaTimeRelated_40C, 0) )
    {
      if ( em35->hp_324 <= 0 )
        goto LABEL_19;
    }
  }
}

//======================================================================
// em35_R1_Dm_U_Fall
// FO: 0x00113950 | RVA: 0x00114550 | VA: 0x00514550 | address: VERIFIED
// 1.1.0 FO: 0x00113A10 | RVA: 0x00114610 | VA: 0x00514610 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_U_Fall(cEm35 *em35)
{
  Vec *p_pos;
  int v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float above_limit;
  float Floor;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float mukuRet;
  float v16;
  Vec vec2;
  Vec src;
  Vec dst;

  switch ( em35->r_no_2_FE )
  {
    case 0:
      v13 = Muku(&em35->pos_94, &em35->m_DmgInfo_328.m_PosFrom_8, em35->ang_A0.y, 3.1415927);
      if ( v13 < 0.0 )
        v13 = -v13;
      src.x = 0.0;
      src.y = 500.0;
      dst.y = 500.0;
      src.z = 0.0;
      dst.x = 0.0;
      dst.z = -2000.0;
      PSMTXMultVec(em35->mat_C, &src, &src);
      PSMTXMultVec(em35->mat_C, &dst, &dst);
      if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) || v13 > 1.570796370506287 )
        MotionSetCore(
          em35,
          &em35->Motion_1D8,
          (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x77)),
          (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x78)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      else
        MotionSetCore(
          em35,
          &em35->Motion_1D8,
          (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x74)),
          (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x75)),
          3u,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
      SndStop(em35->field_C70, 0);
      em35->field_C70 = SndCall(8u, 0x3Bu, &em35->pos_94, em35->id_100, 0, em35);
      ++em35->r_no_2_FE;
      goto LABEL_9;
    case 1:
LABEL_9:
      if ( MotionMove(em35, 0) )
        goto LABEL_13;
      if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        above_limit = em35->pos_old_110.y - em35->pos_94.y + 2000.0;
        Floor = cSatMgr::getFloor(&SatMgr, &em35->pos_94, 0, above_limit, 100000.0, 0);
        if ( Floor > (double)em35->pos_94.y )
        {
          em35->pos_94.y = Floor;
LABEL_13:
          MotionSetCore(
            em35,
            &em35->Motion_1D8,
            (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x76)),
            0,
            3u,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
          MotionMove(em35, 0);
          ++em35->r_no_2_FE;
        }
      }
      break;
    case 2:
      em35->field_C70 = SndCall(8u, 0x3Eu, &em35->pos_94, em35->id_100, 0, em35);
      ++em35->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      em35->flags_408 |= 0x20u;
      if ( MotionMove(em35, 0) )
      {
        if ( em35->hp_324 <= 0 )
        {
          cEm::clearStatus(em35, EM_STATUS_ACTIVE);
          cEm::setStatus(em35, EM_STATUS_ITEMSET);
          em35->atari_2B4.m_flag_1A &= 0xFCFFu;
          ++em35->r_no_2_FE;
        }
        else
        {
          p_pos = &em35->pos_94;
          v14 = 9.9999973e11;
          v2 = 0;
          v3 = em35->pos_94.x - stru_7F73DC.x;
          v4 = em35->pos_94.z - stru_7F73DC.z;
          v10 = v4 * v4 + v3 * v3;
          if ( v10 < 9.9999973376e11 )
            v14 = v4 * v4 + v3 * v3;
          v5 = em35->pos_94.z - flt_7F73F0;
          v11 = v5 * v5 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
          if ( v14 > (double)v11 )
          {
            v14 = v5 * v5 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
            v2 = 1;
          }
          v6 = em35->pos_94.z - flt_7F73FC;
          v12 = v6 * v6 + (p_pos->x - flt_7F73F4) * (p_pos->x - flt_7F73F4);
          if ( v14 > (double)v12 )
            v2 = 2;
          RouteCkToPos(em35, &stru_7F73DC + v2, &vec2, 0, 0);
          mukuRet = Muku(&em35->pos_94, &vec2, em35->ang_A0.y, 3.1415927);
          v7 = mukuRet;
          if ( mukuRet < 0.0 )
          {
            v16 = -v7;
            v7 = v16;
          }
          if ( v7 <= 2.0943952 )
          {
            *(uint32_t *)&em35->r_no_0_FC = 0x2001;
          }
          else
          {
            *(uint32_t *)&em35->r_no_0_FC = 0x2101;
            MotionMove(em35, 0);
          }
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em35_R1_Dm_U_Crawl
// FO: 0x00113EA0 | RVA: 0x00114AA0 | VA: 0x00514AA0 | address: VERIFIED
// 1.1.0 FO: 0x00113F60 | RVA: 0x00114B60 | VA: 0x00514B60 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Dm_U_Crawl(cEm35 *em35)
{
  Vec *p_pos;
  int v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float mukuRet;
  float v13;
  Vec vec2;

  em35->flags_408 |= 0x20u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x79)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x7A)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStop(em35->field_C70, 0);
    em35->field_C70 = SndCall(8u, 0x29u, &em35->pos_94, em35->id_100, 0, em35);
    em35->atari_2B4.m_flag_1A |= 0x100u;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->hp_324 <= 0 )
    {
      cEm::clearStatus(em35, EM_STATUS_ACTIVE);
      cEm::setStatus(em35, EM_STATUS_ITEMSET);
      em35->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++em35->r_no_2_FE;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0xA002001;
    }
  }
  else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    v8 = 9.9999973e11;
    p_pos = &em35->pos_94;
    v2 = 0;
    v3 = em35->pos_94.x - stru_7F73DC.x;
    v4 = em35->pos_94.z - stru_7F73DC.z;
    v9 = v4 * v4 + v3 * v3;
    if ( v9 < 9.9999973376e11 )
      v8 = v4 * v4 + v3 * v3;
    v5 = em35->pos_94.z - flt_7F73F0;
    v10 = v5 * v5 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
    if ( v8 > (double)v10 )
    {
      v8 = v5 * v5 + (p_pos->x - flt_7F73E8) * (p_pos->x - flt_7F73E8);
      v2 = 1;
    }
    v6 = em35->pos_94.z - flt_7F73FC;
    v11 = v6 * v6 + (p_pos->x - flt_7F73F4) * (p_pos->x - flt_7F73F4);
    if ( v8 > (double)v11 )
      v2 = 2;
    RouteCkToPos(em35, &stru_7F73DC + v2, &vec2, 0, 0);
    mukuRet = Muku(&em35->pos_94, &vec2, em35->ang_A0.y, 3.1415927);
    v7 = mukuRet;
    if ( mukuRet < 0.0 )
    {
      v13 = -v7;
      v7 = v13;
    }
    if ( v7 <= 2.0943952 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x2001;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x2101;
      MotionMove(em35, 0);
    }
  }
}

//======================================================================
// em35_R0_Die
// FO: 0x001141C0 | RVA: 0x00114DC0 | VA: 0x00514DC0 | address: VERIFIED
// 1.1.0 FO: 0x00114280 | RVA: 0x00114E80 | VA: 0x00514E80 | code: same
// called by: nobody found
//======================================================================
void em35_R0_Die(cEm35 *em35)
{
  em35->flags_408 |= 8u;
  em35_R1_die_tbl[em35->r_no_1_FD](em35);
}

//======================================================================
// em35_R1_Die_Normal
// FO: 0x001141F0 | RVA: 0x00114DF0 | VA: 0x00514DF0 | address: VERIFIED
// 1.1.0 FO: 0x001142B0 | RVA: 0x00114EB0 | VA: 0x00514EB0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Die_Normal(cEm35 *em35)
{
  float a1a;

  switch ( em35->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0xA)),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      cEm::clearStatus(em35, EM_STATUS_ACTIVE);
      cEm::setStatus(em35, EM_STATUS_ITEMSET);
      EffectEspDelete(ESP_CORE_FLAG_NONE, em35->field_D58, em35, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, em35->field_D58, em35);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, em35->field_D58, em35);
      ++em35->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(em35, 0) )
      {
        em35->atari_2B4.m_flag_1A &= 0xFCFFu;
        ++em35->r_no_2_FE;
      }
      return;
    case 2:
      em35->deltaTimeRelated_40C = 30.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
      ++em35->r_no_2_FE;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( em35->deltaTimeRelated_40C <= 0.0 )
      {
        a1a = em35->invisible_factor_154 - pG->deltaTime_70 * 0.01999999955296516;
        em35->invisible_factor_154 = a1a;
        if ( a1a < 0.0 )
        {
          em35->be_flag_4 &= ~2u;
          em35->invisible_factor_154 = 0.0;
        }
      }
      else
      {
        em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em35_R1_Die_Pose
// FO: 0x001143B0 | RVA: 0x00114FB0 | VA: 0x00514FB0 | address: VERIFIED
// 1.1.0 FO: 0x00114470 | RVA: 0x00115070 | VA: 0x00515070 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Die_Pose(cEm35 *em35)
{
  uint32_t *pFile;

  if ( !em35->r_no_2_FE )
  {
    em35->atari_2B4.m_flag_1A &= ~0x100u;
    em35->atari_2B4.m_flag_1A &= ~0x200u;
    em35->pos_94.x = 36817.0;
    pFile = em35->pFile_380;
    em35->pos_94.y = -7963.5601;
    em35->pos_94.z = -59757.32;
    em35->ang_A0.x = 0.0;
    em35->ang_A0.y = 0.0;
    em35->ang_A0.z = 0.0;
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x7B]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35);
    ++em35->r_no_2_FE;
    goto LABEL_5;
  }
  if ( em35->r_no_2_FE == 1 )
  {
LABEL_5:
    MotionMove(em35, 0);
    ++em35->r_no_2_FE;
  }
}

//======================================================================
// em35RouteCk
// FO: 0x001144D0 | RVA: 0x001150D0 | VA: 0x005150D0 | address: VERIFIED
// 1.1.0 FO: 0x00114590 | RVA: 0x00115190 | VA: 0x00515190 | code: same
// called by: cEm35::move
// call: void __usercall em35RouteCk(cEm35 *a1@<esi>)
//======================================================================
void em35RouteCk(cEm35 *pMy)
{
  Vec *p_playerPos;
  cPlayer *player;
  float z;
  double v4;
  double v5;
  float x;
  float y;
  float playerPos_z;
  cPlayer *player2;
  Vec *p_pos;
  float v11;
  double v12;
  double v13;
  float v14;
  float playerPos_y;
  float playerPos_z2;
  double v17;
  float v18;
  float playerPos_y2;
  float playerPos_z3;
  double v21;
  float mukuRet;
  float v23;
  float mukuRet2;
  float v25;
  float mukuRet3;
  float mukuRet4;
  float mukuRet5;
  float mukuRet6;
  float v30;
  Vec pPos;

  if ( pMy->hp_324 > 0 )
  {
    p_playerPos = &pMy->playerPos_A60;
    if ( pMy->type_101 == 1 )
    {
      player = pPL;
      p_playerPos->x = pPL->pos_94.x;
      pMy->playerPos_A60.y = player->pos_94.y;
      z = player->pos_94.z;
      pMy->flags_408 |= 1u;
      pMy->playerPos_A60.z = z;
      mukuRet = Muku(&pMy->pos_94, &pMy->playerPos_A60, pMy->ang_A0.y, 3.1415927);
      v4 = mukuRet;
      pMy->field_A44 = mukuRet;
      v5 = mukuRet;
      if ( mukuRet < 0.0 )
        v5 = -v5;
      x = p_playerPos->x;
      v23 = v5;
      y = pMy->playerPos_A60.y;
      playerPos_z = pMy->playerPos_A60.z;
      pMy->field_A48 = v23;
      pMy->field_A78.x = x;
      pMy->field_A54 = v4;
      pMy->field_A78.y = y;
      pMy->field_A78.z = playerPos_z;
      pMy->field_A58 = v23;
      pMy->field_A5C = pMy->l_pl_378;
      player2 = pPL;
      pMy->flags_408 &= ~4u;
      pMy->playerPtr_A84 = player2;
    }
    else if ( pMy->pos_94.y + 1000.0 >= pPL->pos_94.y )
    {
      if ( RouteCkToPos(pMy, &pPL->pos_94, &pMy->playerPos_A60, 0, 0) )
        pMy->flags_408 |= 1u;
      mukuRet6 = Muku(&pMy->pos_94, &pMy->playerPos_A60, pMy->ang_A0.y, 3.1415927);
      pMy->field_A44 = mukuRet6;
      v17 = mukuRet6;
      if ( mukuRet6 < 0.0 )
        v17 = -v17;
      v30 = v17;
      pMy->field_A48 = v30;
      if ( !pMy->r_no_0_FC )
      {
        pMy->field_A44 = 0.0;
        pMy->field_A48 = 0.0;
        pMy->l_pl_378 = 100000000.0;
      }
      v18 = p_playerPos->x;
      playerPos_y2 = pMy->playerPos_A60.y;
      pMy->field_A54 = pMy->field_A44;
      playerPos_z3 = pMy->playerPos_A60.z;
      v21 = pMy->field_A48;
      pMy->field_A78.x = v18;
      pMy->field_A58 = v21;
      pMy->field_A78.y = playerPos_y2;
      pMy->field_A78.z = playerPos_z3;
      pMy->field_A5C = pMy->l_pl_378;
      pMy->playerPtr_A84 = pPL;
    }
    else
    {
      p_pos = &pPL->pos_94;
      p_playerPos->x = pPL->pos_94.x;
      pMy->playerPos_A60.y = p_pos->y;
      v11 = p_pos->z;
      pMy->flags_408 |= 1u;
      pMy->playerPos_A60.z = v11;
      mukuRet2 = Muku(&pMy->pos_94, &pMy->playerPos_A60, pMy->ang_A0.y, 3.1415927);
      v12 = mukuRet2;
      pMy->field_A44 = mukuRet2;
      v13 = mukuRet2;
      if ( mukuRet2 < 0.0 )
        v13 = -v13;
      v14 = p_playerPos->x;
      v25 = v13;
      playerPos_y = pMy->playerPos_A60.y;
      playerPos_z2 = pMy->playerPos_A60.z;
      pMy->field_A48 = v25;
      pMy->field_A78.x = v14;
      pMy->field_A54 = v12;
      pMy->field_A78.y = playerPos_y;
      pMy->field_A58 = v25;
      pMy->field_A78.z = playerPos_z2;
      pMy->field_A5C = pMy->l_pl_378;
      pMy->playerPtr_A84 = pPL;
      if ( pPL->pos_94.x >= 33000.0 || pPL->pos_94.z <= -61300.0 )
      {
        if ( pPL->pos_94.x <= 38000.0 || pPL->pos_94.z <= -63000.0 )
        {
          if ( pMy->pos_94.z > -61500.0 )
          {
            pPos.x = 36391.0;
            pPos.y = -8100.0;
            pPos.z = -63645.0;
            RouteCkToPos(pMy, &pPos, &pMy->field_A78, 0, 0);
            mukuRet5 = Muku(&pMy->pos_94, &pMy->field_A78, pMy->ang_A0.y, 3.1415927);
            pMy->field_A54 = mukuRet5;
            pMy->field_A58 = fabsf(mukuRet5);
          }
        }
        else if ( pMy->pos_94.x > 36500.0 )
        {
          pPos.x = 37419.0;
          pPos.y = -8100.0;
          pPos.z = -61700.0;
          RouteCkToPos(pMy, &pPos, &pMy->field_A78, 0, 0);
          mukuRet4 = Muku(&pMy->pos_94, &pMy->field_A78, pMy->ang_A0.y, 3.1415927);
          pMy->field_A54 = mukuRet4;
          pMy->field_A58 = fabsf(mukuRet4);
        }
      }
      else if ( pMy->pos_94.z < -60000.0 )
      {
        pPos.x = 35686.0;
        pPos.y = -8100.0;
        pPos.z = -58425.0;
        RouteCkToPos(pMy, &pPos, &pMy->field_A78, 0, 0);
        mukuRet3 = Muku(&pMy->pos_94, &pMy->field_A78, pMy->ang_A0.y, 3.1415927);
        pMy->field_A54 = mukuRet3;
        pMy->field_A58 = fabsf(mukuRet3);
      }
    }
  }
}

//======================================================================
// em35NeckMove
// FO: 0x00114AF0 | RVA: 0x001156F0 | VA: 0x005156F0 | address: VERIFIED
// 1.1.0 FO: 0x00114BB0 | RVA: 0x001157B0 | VA: 0x005157B0 | code: same
// called by: cEm35::move
// call: void __usercall em35NeckMove(cEm35 *a1@<esi>)
//======================================================================
void em35NeckMove(cEm35 *em35)
{
  cParts *PartsPtr;
  double v2;
  cParts *part;
  double v4;
  double v5;
  cParts *part2;
  cParts *part3;
  cParts *part4;
  float mukuRet;
  float v10;
  Vec src;

  cModel::getPartsPtr(em35, 4);
  PartsPtr = cModel::getPartsPtr(pPL, 4);
  src.x = 0.0;
  src.y = 250.0;
  src.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &src, &src);
  if ( (em35->flags_408 & 0x10) != 0 )
  {
    mukuRet = Muku(&em35->pos_94, &pPL->pos_94, em35->ang_A0.y, 1.0471976);
    v2 = em35->field_B80 * 0.949999988079071 + mukuRet * 0.05000000074505806;
  }
  else
  {
    v2 = em35->field_B80 * 0.949999988079071;
  }
  em35->field_B80 = v2;
  if ( em35->type_101 == 1 )
  {
    part = cModel::getPartsPtr(em35, 3);
    v4 = 0.0;
    part->flags_1C0 |= 0x40000000u;
    part->unionStart_128.x = 0.0;
    v5 = em35->field_B80;
  }
  else
  {
    v10 = em35->field_B80 * 0.25;
    part2 = cModel::getPartsPtr(em35, 2);
    part2->flags_1C0 |= 0x40000000u;
    part2->unionStart_128.x = 0.0;
    part2->unionStart_128.y = v10;
    part2->unionStart_128.z = 0.0;
    part3 = cModel::getPartsPtr(em35, 3);
    part3->flags_1C0 |= 0x40000000u;
    part3->unionStart_128.x = 0.0;
    part3->unionStart_128.y = v10;
    part3->unionStart_128.z = 0.0;
    part4 = cModel::getPartsPtr(em35, 4);
    part4->flags_1C0 |= 0x40000000u;
    part4->unionStart_128.x = 0.0;
    part4->unionStart_128.y = v10;
    part4->unionStart_128.z = 0.0;
    part = cModel::getPartsPtr(em35, 5);
    v4 = 0.0;
    part->flags_1C0 |= 0x40000000u;
    part->unionStart_128.x = 0.0;
    v5 = v10;
  }
  part->unionStart_128.y = v5;
  part->unionStart_128.z = v4;
}

//======================================================================
// em35PlFallCk
// FO: 0x00114CF0 | RVA: 0x001158F0 | VA: 0x005158F0 | address: VERIFIED
// 1.1.0 FO: 0x00114DB0 | RVA: 0x001159B0 | VA: 0x005159B0 | code: same
// called by: em35AtkCk
// call: int __usercall em35PlFallCk@<eax>(cEm35 *a1@<esi>)
//======================================================================
int em35PlFallCk(cEm35 *pEm)
{
  float z;
  float x;
  float pos_z;
  float atan2fRet;
  Vec a;
  Vec src;
  Vec b;
  Vec pos1;
  Vec pos0;

  if ( pEm->pos_94.y + 2000.0 > pPL->pos_94.y )
    return 0;
  pos0.x = pPL->pos_94.x;
  pos0.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  x = pEm->pos_94.x;
  pos0.y = pos0.y + 500.0;
  pos1.x = x;
  pos0.z = z;
  pos_z = pEm->pos_94.z;
  pos1.y = pos0.y;
  pos1.z = pos_z;
  if ( (cSatMgr::hitCheck(&SatMgr, &pos0, &pos1, &a, &src, (SAT_TYPE)0, 0) & 0x100000) == 0 )
    return 0;
  PSVECScale(&src, &b, 300.0);
  PSVECAdd(&a, &b, &b);
  pPL->pos_94.x = b.x;
  pPL->pos_94.z = b.z;
  atan2fRet = atan2f(-src.z, -src.x);
  pPL->ang_A0.y = atan2fRet;
  SetPlDamage(pEm, plem35DmFall2F);
  return 1;
}

//======================================================================
// em35WeakDmCk
// FO: 0x00114E80 | RVA: 0x00115A80 | VA: 0x00515A80 | address: VERIFIED
// 1.1.0 FO: 0x00114F40 | RVA: 0x00115B40 | VA: 0x00515B40 | code: same
// called by: em35DmCk
// call: BOOL __usercall em35WeakDmCk@<eax>(cEm35 *a1@<eax>)
//======================================================================
BOOL em35WeakDmCk(cEm35 *em35)
{
  int16_t parts_no;

  parts_no = em35->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
  return parts_no == 3 || parts_no == 4 || parts_no == 5 || parts_no == 6;
}

//======================================================================
// em35CatchCk
// FO: 0x00114EC0 | RVA: 0x00115AC0 | VA: 0x00515AC0 | address: VERIFIED
// 1.1.0 FO: 0x00114F80 | RVA: 0x00115B80 | VA: 0x00515B80 | code: same
// called by: em35_R1_br_Catch
// call: int __usercall em35CatchCk@<eax>(cEm35 *a1@<esi>)
//======================================================================
int em35CatchCk(cEm35 *em35)
{
  cParts *PartsPtr;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  BOOL v8;
  cParts *part;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  cParts *part2;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  cParts *part3;
  cParts *part4;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  cParts *part5;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  cParts *part6;
  double v35;
  double v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  double v42;
  double v43;
  double v44;
  float x;
  float v46;
  float z;

  if ( pPL->m_DmgInfo_328.m_Flag_4
    || pPL->m_DmgInfo_328.m_Timer_5
    || pG->playerHpCur_4FB4 <= 0
    || (em35->Motion_1D8.Seq_old_B0.data & 0x2000000) == 0
    || (pG->Flags_STATUS_1_5020[0] & STA_PL_CATCHED) != 0 )
  {
    return 0;
  }
  x = pPL->pos_94.x;
  v46 = pPL->pos_94.y + 1600.0;
  z = pPL->pos_94.z;
  if ( (em35->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(em35, 0x4D);
    v3 = PartsPtr->world_70.y - v46;
    v4 = v3 * v3;
    v5 = PartsPtr->world_70.x - x;
    v6 = v4;
    v7 = PartsPtr->world_70.z - z;
    v8 = v5 * v5 + v6 + v7 * v7 < 160000.0;
    part = cModel::getPartsPtr(em35, 0x1A);
    v10 = part->world_70.y - v46;
    v11 = v10 * v10;
    v12 = part->world_70.x - x;
    v13 = v11;
    v14 = part->world_70.z - z;
    if ( v12 * v12 + v13 + v14 * v14 < 160000.0 )
      v8 = 1;
    part2 = cModel::getPartsPtr(em35, 0x19);
    v16 = part2->world_70.y - v46;
    v17 = v16 * v16;
    v18 = part2->world_70.x - x;
    v19 = v17;
    v20 = part2->world_70.z - z;
    if ( v18 * v18 + v19 + v20 * v20 < 160000.0 )
      v8 = 1;
    part3 = cModel::getPartsPtr(em35, 0x18);
  }
  else
  {
    part4 = cModel::getPartsPtr(em35, 0x4A);
    v23 = part4->world_70.y - v46;
    v24 = v23 * v23;
    v25 = part4->world_70.x - x;
    v26 = v24;
    v27 = part4->world_70.z - z;
    v8 = v25 * v25 + v26 + v27 * v27 < 160000.0;
    part5 = cModel::getPartsPtr(em35, 0x14);
    v29 = part5->world_70.y - v46;
    v30 = v29 * v29;
    v31 = part5->world_70.x - x;
    v32 = v30;
    v33 = part5->world_70.z - z;
    if ( v31 * v31 + v32 + v33 * v33 < 160000.0 )
      v8 = 1;
    part6 = cModel::getPartsPtr(em35, 0x13);
    v35 = part6->world_70.y - v46;
    v36 = v35 * v35;
    v37 = part6->world_70.x - x;
    v38 = v36;
    v39 = part6->world_70.z - z;
    if ( v37 * v37 + v38 + v39 * v39 < 160000.0 )
      v8 = 1;
    part3 = cModel::getPartsPtr(em35, 0x12);
  }
  v40 = part3->world_70.y - v46;
  v41 = v40 * v40;
  v42 = part3->world_70.x - x;
  v43 = v41;
  v44 = part3->world_70.z - z;
  if ( v42 * v42 + v43 + v44 * v44 >= 160000.0 && !v8 )
    return 0;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 2u);
  cDmgInfo::set(&em35->m_DmgInfo_328, 0, 2u);
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  return 1;
}

//======================================================================
// em35CatchPosSet
// FO: 0x001151E0 | RVA: 0x00115DE0 | VA: 0x00515DE0 | address: VERIFIED
// 1.1.0 FO: 0x001152A0 | RVA: 0x00115EA0 | VA: 0x00515EA0 | code: same
// called by: em35_R1_BearHug, em35_R1_CatchHit
// call: __thiscall
//======================================================================
void em35CatchPosSet(cEm35 *this)
{
  int v1;
  bool flag;
  double v3;
  double v4;
  float *v5;
  float v6;
  int v7;
  double v8;
  double v9;
  float v10;
  int16_t v11;
  char v12;
  float y;
  Vec newPos;
  float v15[9];

  v15[0] = 36500.0;
  v1 = 0;
  flag = HIBYTE(pG->curRoomId_4FAC) == 1;
  v15[1] = -7950.0;
  v11 = 0x100;
  v12 = 2;
  v15[2] = -63186.0;
  v15[3] = 36500.0;
  v15[4] = -7950.0;
  v15[5] = -58162.0;
  v15[6] = 36500.0;
  v15[7] = -7950.0;
  v15[8] = -53152.0;
  if ( flag && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
  {
    v10 = 1.0e16;
    v3 = this->pos_94.y - -7950.0;
    v4 = v3 * v3 + (this->pos_94.x - 36500.0) * (this->pos_94.x - 36500.0);
    y = (this->pos_94.z - -63186.0) * (this->pos_94.z - -63186.0) + v4;
    if ( y <= 1.0e16 )
      v10 = y;
    y = (this->pos_94.z - -58162.0) * (this->pos_94.z - -58162.0) + v4;
    if ( v10 >= (double)y )
    {
      v10 = y;
      v1 = 1;
    }
    y = v4 + (this->pos_94.z - -53152.0) * (this->pos_94.z - -53152.0);
    if ( v10 >= (double)y )
      v1 = 2;
    v5 = &v15[3 * v1];
    newPos.x = *v5;
    v6 = v5[1];
    newPos.z = v5[2];
    v7 = *((uint8_t *)&v11 + v1) - 1;
    newPos.y = v6;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
LABEL_11:
        this->ang_A0.y = 0.01745329300562541 * 0.0;
        v8 = newPos.z - 4819.2001953125;
LABEL_16:
        newPos.z = v8;
        cModel::setPos(this, &newPos);
        return;
      }
    }
    else
    {
      y = this->ang_A0.y;
      v9 = y;
      if ( y < 0.0 )
        v9 = -v9;
      y = v9;
      if ( y < 1.570796370506287 )
        goto LABEL_11;
    }
    this->ang_A0.y = 3.1415927;
    v8 = newPos.z + 4819.2001953125;
    goto LABEL_16;
  }
}

//======================================================================
// em35bPlRunCk
// FO: 0x00115420 | RVA: 0x00116020 | VA: 0x00516020 | address: VERIFIED
// 1.1.0 FO: 0x001154E0 | RVA: 0x001160E0 | VA: 0x005160E0 | code: same
// called by: em35_R1_BigStep, em35_R1_Walk
//======================================================================
BOOL em35bPlRunCk(cEm35 *em35)
{
  BOOL result;
  double v2;
  float mukuRet;
  float v4;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC || pPL->r_no_1_FD != 3 || pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  mukuRet = Muku(&em35->pos_94, &pPL->pos_94, em35->ang_A0.y, 3.1415927);
  v2 = mukuRet;
  if ( mukuRet < 0.0 )
  {
    v4 = -v2;
    v2 = v4;
  }
  result = 0;
  if ( v2 <= 1.570796370506287 )
  {
    PSMTXInverse(pPL->mat_C, inv);
    PSMTXMultVec(inv, &em35->pos_94, &dst);
    if ( dst.x <= 1000.0 && dst.x >= -1000.0 )
      return 1;
  }
  return result;
}

//======================================================================
// em35ClothSet
// FO: 0x00115570 | RVA: 0x00116170 | VA: 0x00516170 | address: VERIFIED
// 1.1.0 FO: 0x00115630 | RVA: 0x00116230 | VA: 0x00516230 | code: same
// called by: em35_R0_Init
// call: void __usercall em35ClothSet(cEm35 *result@<eax>)
//======================================================================
void em35ClothSet(cEm35 *result)
{
  if ( result->type_101 == 1 )
  {
    result->clothInfo_B84.Gravity_3C = 15.0;
    result->clothInfo_B84.Rate_40 = 0.89999998;
    result->clothInfo_B84.Num_0 = 6;
    result->clothInfo_B84.pCloth_4 = em35ClothP;
    result->clothInfo_B84.WindSin_48 = 0.0;
    result->clothInfo_B84.pLeft_8 = 0;
    result->clothInfo_B84.pRight_C = 0;
    result->clothInfo_B84.Stretchy_4C = 0.050000001;
    result->clothInfo_B84.pUpLeft_10 = 0;
    result->clothInfo_B84.pUpRight_14 = 0;
    result->clothInfo_B84.pParent_18 = em35ClothUp;
    result->clothInfo_B84.Move_rate_50 = 0.0;
    result->clothInfo_B84.pChild_1C = em35ClothDp;
    result->clothInfo_B84.pMax_28 = em35ClothMax;
    result->clothInfo_B84.pWindSin_2C = 0;
    result->clothInfo_B84.pWindRate_30 = 0;
    result->clothInfo_B84.pGravity_20 = 0;
    result->clothInfo_B84.pRate_24 = 0;
    result->clothInfo_B84.pAtset_34 = 0;
    result->clothInfo_B84.At_num_38 = 0;
    result->clothInfo_B84.Bundle_num_44 = 3;
    result->clothInfo_B84.Flag_5C = 0;
    result->clothInfo_B84.pPtbl_54 = 0;
    PenClothSet(result, &result->clothInfo_B84, 100.0);
  }
}

//======================================================================
// em35ClothMove
// FO: 0x00115690 | RVA: 0x00116290 | VA: 0x00516290 | address: VERIFIED
// 1.1.0 FO: 0x00115750 | RVA: 0x00116350 | VA: 0x00516350 | code: same
// called by: cEm35::move
//======================================================================
void em35ClothMove(cEm35 *pEm)
{
  uint32_t i;
  cParts *PartsPtr;

  if ( pEm->type_101 == 1 && (pEm->flags_408 & 0x40) == 0 )
  {
    PenClothMove2(pEm, &pEm->clothInfo_B84);
    for ( i = 0x35; i <= 0x41; ++i )
    {
      PartsPtr = cModel::getPartsPtr(pEm, i);
      PSMTXConcat(PartsPtr->pParent_6C->mat_C, PartsPtr->l_mat_3C, PartsPtr->mat_C);
      PartsPtr->world_70.x = PartsPtr->mat_C[0][3];
      PartsPtr->world_70.y = PartsPtr->mat_C[1][3];
      PartsPtr->world_70.z = PartsPtr->mat_C[2][3];
    }
  }
}

//======================================================================
// em35ClothSet2
// FO: 0x00115720 | RVA: 0x00116320 | VA: 0x00516320 | address: VERIFIED
// 1.1.0 FO: 0x001157E0 | RVA: 0x001163E0 | VA: 0x005163E0 | code: same
// called by: em35_R0_Init
// call: void __usercall em35ClothSet2(cEm35 *result@<eax>)
//======================================================================
void em35ClothSet2(cEm35 *result)
{
  if ( result->type_101 == 1 )
  {
    result->clothInfo2_BE4.Gravity_3C = 15.0;
    result->clothInfo2_BE4.Rate_40 = 0.80000001;
    result->clothInfo2_BE4.Num_0 = 2;
    result->clothInfo2_BE4.pCloth_4 = em35ClothP2;
    result->clothInfo2_BE4.WindSin_48 = 0.0;
    result->clothInfo2_BE4.pLeft_8 = 0;
    result->clothInfo2_BE4.pRight_C = 0;
    result->clothInfo2_BE4.Stretchy_4C = 1.0;
    result->clothInfo2_BE4.pUpLeft_10 = 0;
    result->clothInfo2_BE4.pUpRight_14 = 0;
    result->clothInfo2_BE4.pParent_18 = em35ClothUp2;
    result->clothInfo2_BE4.pChild_1C = em35ClothDp2;
    result->clothInfo2_BE4.Move_rate_50 = 0.0;
    result->clothInfo2_BE4.pMax_28 = em35ClothMax2;
    result->clothInfo2_BE4.pWindSin_2C = 0;
    result->clothInfo2_BE4.pWindRate_30 = 0;
    result->clothInfo2_BE4.pAtset_34 = em35ClothAt2;
    result->clothInfo2_BE4.pGravity_20 = 0;
    result->clothInfo2_BE4.pRate_24 = em35ClothRate2;
    result->clothInfo2_BE4.At_num_38 = 5;
    result->clothInfo2_BE4.pEm_at_58 = result;
    result->clothInfo2_BE4.Bundle_num_44 = 4;
    result->clothInfo2_BE4.Flag_5C = 0x100;
    result->clothInfo2_BE4.pPtbl_54 = 0;
    PenClothSet(result, &result->clothInfo2_BE4, 100.0);
  }
}

//======================================================================
// em35ClothMove2
// FO: 0x00115850 | RVA: 0x00116450 | VA: 0x00516450 | address: VERIFIED
// 1.1.0 FO: 0x00115910 | RVA: 0x00116510 | VA: 0x00516510 | code: same
// called by: nobody found
// call: void __usercall em35ClothMove2(cEm35 *a1@<eax>)
//======================================================================
void em35ClothMove2(cEm35 *pEm)
{
  if ( pEm->type_101 == 1 )
    PenClothMove3(pEm, &pEm->clothInfo2_BE4, 0, 1);
}

//======================================================================
// em35ClothSet3
// FO: 0x00115880 | RVA: 0x00116480 | VA: 0x00516480 | address: VERIFIED
// 1.1.0 FO: 0x00115940 | RVA: 0x00116540 | VA: 0x00516540 | code: same
// called by: em35_R0_Init
// call: void __usercall em35ClothSet3(cEm35 *result@<eax>)
//======================================================================
void em35ClothSet3(cEm35 *result)
{
  if ( !result->type_101 )
  {
    result->clothInfo2_BE4.Gravity_3C = 15.0;
    result->clothInfo2_BE4.Num_0 = 2;
    result->clothInfo2_BE4.Rate_40 = 0.80000001;
    result->clothInfo2_BE4.pCloth_4 = em35ClothP3;
    result->clothInfo2_BE4.pLeft_8 = 0;
    result->clothInfo2_BE4.WindSin_48 = 0.0;
    result->clothInfo2_BE4.pRight_C = 0;
    result->clothInfo2_BE4.pUpLeft_10 = 0;
    result->clothInfo2_BE4.Stretchy_4C = 1.0;
    result->clothInfo2_BE4.pUpRight_14 = 0;
    result->clothInfo2_BE4.pParent_18 = em35ClothUp3;
    result->clothInfo2_BE4.pChild_1C = em35ClothDp3;
    result->clothInfo2_BE4.pMax_28 = em35ClothMax3;
    result->clothInfo2_BE4.Move_rate_50 = 0.0;
    result->clothInfo2_BE4.pWindSin_2C = 0;
    result->clothInfo2_BE4.pWindRate_30 = 0;
    result->clothInfo2_BE4.pGravity_20 = 0;
    result->clothInfo2_BE4.pRate_24 = em35ClothRate3;
    result->clothInfo2_BE4.At_num_38 = 5;
    result->clothInfo2_BE4.pAtset_34 = em35ClothAt3;
    result->clothInfo2_BE4.pEm_at_58 = result;
    result->clothInfo2_BE4.Bundle_num_44 = 4;
    result->clothInfo2_BE4.Flag_5C = 0x100;
    result->clothInfo2_BE4.pPtbl_54 = 0;
    PenClothSet(result, &result->clothInfo2_BE4, 100.0);
  }
}

//======================================================================
// em35ClothMove3
// FO: 0x001159B0 | RVA: 0x001165B0 | VA: 0x005165B0 | address: VERIFIED
// 1.1.0 FO: 0x00115A70 | RVA: 0x00116670 | VA: 0x00516670 | code: same
// called by: nobody found
// call: void __usercall em35ClothMove3(cEm35 *a1@<eax>)
//======================================================================
void em35ClothMove3(cEm35 *pEm)
{
  if ( !pEm->type_101 )
    PenClothMove3(pEm, &pEm->clothInfo2_BE4, 0, 1);
}

//======================================================================
// em35LockCk
// FO: 0x001159E0 | RVA: 0x001165E0 | VA: 0x005165E0 | address: VERIFIED
// 1.1.0 FO: 0x00115AA0 | RVA: 0x001166A0 | VA: 0x005166A0 | code: same
// called by: em35NextRtnSetUpper
// call: BOOL __usercall em35LockCk@<eax>(cModel *a1@<esi>)
//======================================================================
BOOL em35LockCk(cModel *model)
{
  cParts *PartsPtr;
  cParts *part;
  float mukuRet;
  Vec dst;
  float inv[3][4];

  if ( pPL->r_no_0_FC )
    return 0;
  if ( pPL->r_no_1_FD != 6 )
    return 0;
  if ( model[1].l_mat_3C[1][2] > 144000000.0 )
    return 0;
  if ( pG->weapon_no_4FC0 == WEP_KNIFE )
    return 0;
  if ( !cItemMgr::bulletNumCurrent(&ItemMgr) )
    return 0;
  mukuRet = Muku(&model->pos_94, &pPL->pos_94, model->ang_A0.y, 3.1415927);
  if ( fabsf(mukuRet) > 0.7853981852531433 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pPL, 0xA);
  PSMTXInverse(PartsPtr->mat_C, inv);
  part = cModel::getPartsPtr(model, 0);
  PSMTXMultVec(inv, &part->world_70, &dst);
  if ( dst.x > 0.0 || dst.z > 500.0 || dst.z < -500.0 )
    return 0;
  if ( dst.y > 500.0 )
    return 0;
  return dst.y >= -500.0;
}

//======================================================================
// em35GetBeamNo
// FO: 0x00115BB0 | RVA: 0x001167B0 | VA: 0x005167B0 | address: VERIFIED
// 1.1.0 FO: 0x00115C70 | RVA: 0x00116870 | VA: 0x00516870 | code: same
// called by: cEm35::move
//======================================================================
uint8_t em35GetBeamNo(const Vec *src2, uint8_t a2)
{
  double v2;
  char *v3;
  double v4;
  double v5;
  double v6;
  double x;
  float rad;
  float x2;
  float v11;
  float v12;
  float src3;
  float sqrtfRet;
  float x3;
  uint8_t v16;
  uint8_t v17;
  Vec dst;
  float m[3][4];

  x2 = 100000000.0;
  v2 = 0.0;
  v16 = 0xFF;
  v17 = 0;
  v3 = (char *)&unk_7F718C;
  do
  {
    if ( *((uint16_t *)v3 + 0xFFFFFFF6) == a2 )
    {
      v11 = *((float *)v3 + 0xFFFFFFFF) - src2->y;
      v4 = v11;
      if ( v11 < v2 )
      {
        v12 = -v4;
        v4 = v12;
      }
      if ( v4 <= 500.0 )
      {
        rad = GetXZAngle((Vec *)(v3 + 0xFFFFFFF8), (Vec *)(v3 + 4));
        v5 = *((float *)v3 + 0xFFFFFFFE) - *((float *)v3 + 1);
        v6 = *(float *)v3 - *((float *)v3 + 3);
        src3 = v6 * v6 + v5 * v5;
        sqrtfRet = SQRTF(src3);
        PSMTXRotRad(m, 0x79, rad);
        TransMatrix(m, (Vec *)(v3 + 0xFFFFFFF8));
        PSMTXInverse(m, m);
        PSMTXMultVec(m, src2, &dst);
        v2 = 0.0;
        if ( dst.z >= 0.0 && sqrtfRet >= (double)dst.z )
        {
          x = dst.x;
          if ( dst.x < 0.0 )
            x = -x;
          x3 = x;
          if ( x2 >= (double)x3 )
          {
            x2 = x;
            v16 = v17;
          }
        }
      }
    }
    v3 += 0x24;
    ++v17;
  }
  while ( v17 < 0x11u );
  return v16;
}

//======================================================================
// em35GetBeamDis
// FO: 0x00115D60 | RVA: 0x00116960 | VA: 0x00516960 | address: VERIFIED
// 1.1.0 FO: 0x00115E20 | RVA: 0x00116A20 | VA: 0x00516A20 | code: same
// called by: em35BeamSideStepCk, em35_R1_U_OverStep
// call: double __usercall em35GetBeamDis@<st0>(uint8_t a1@<al>, float *a2@<esi>, float a3, char a4)
//======================================================================
double em35GetBeamDis(uint8_t a1, float *a2, float a3, char a4)
{
  int16_t *v5;
  BOOL v6;
  bool flag;
  double v8;
  double v9;
  double v10;
  double v11;

  if ( a1 == 0xFF )
    return 0.0;
  v5 = &word_7F7178[0x12 * a1];
  v6 = 0;
  if ( *v5 == 1 )
  {
    flag = 0.01745329300562541 * 0.0 < a3;
  }
  else
  {
    v6 = a3 > 1.570796370506287;
    flag = a3 < -1.570796370506287;
  }
  if ( flag )
    v6 = 1;
  if ( a4 )
  {
    if ( !v6 )
    {
LABEL_10:
      v8 = *a2 - *((float *)v5 + 6);
      v9 = a2[2] - *((float *)v5 + 8);
      return (float)(v9 * v9 + v8 * v8);
    }
  }
  else if ( v6 )
  {
    goto LABEL_10;
  }
  v10 = *a2 - *((float *)v5 + 3);
  v11 = a2[2] - *((float *)v5 + 5);
  return (float)(v11 * v11 + v10 * v10);
}

//======================================================================
// em35BeamUpCk
// FO: 0x00115E40 | RVA: 0x00116A40 | VA: 0x00516A40 | address: VERIFIED
// 1.1.0 FO: 0x00115F00 | RVA: 0x00116B00 | VA: 0x00516B00 | code: same
// called by: em35NextRtnSetUpper, em35_R1_U_BackJump, em35_R1_U_Wait
//======================================================================
BOOL em35BeamUpCk(cEm35 *em35)
{
  uint8_t v1;

  return v1 != 0xFF && em35->pos_94.y <= -6000.0 && byte_7F717A[0x24 * v1] != (char)0xFF;
}
// 116B06: variable 'v1' is possibly undefined

//======================================================================
// em35BeamDownCk
// FO: 0x00115E90 | RVA: 0x00116A90 | VA: 0x00516A90 | address: VERIFIED
// 1.1.0 FO: 0x00115F50 | RVA: 0x00116B50 | VA: 0x00516B50 | code: same
// called by: em35NextRtnSetUpper, em35_R1_U_BackJump, em35_R1_U_Wait
//======================================================================
BOOL em35BeamDownCk(cEm35 *em35)
{
  uint8_t v1;

  return v1 != 0xFF && em35->pos_94.y >= -6000.0 && byte_7F717B[0x24 * v1] != (char)0xFF;
}
// 116B56: variable 'v1' is possibly undefined

//======================================================================
// em35BeamDirCk
// FO: 0x00115EE0 | RVA: 0x00116AE0 | VA: 0x00516AE0 | address: VERIFIED
// 1.1.0 FO: 0x00115FA0 | RVA: 0x00116BA0 | VA: 0x00516BA0 | code: same
// called by: em35BeamBackCk, em35BeamFrontCk, em35BeamFrontDobuleCk, em35BeamFrontDownCk, em35BeamFrontUpCk, em35BeamSideCk
// call: int __usercall em35BeamDirCk@<eax>(uint8_t a1@<al>, float a2)
//======================================================================
int em35BeamDirCk(uint8_t a1, float a2)
{
  int v3;

  if ( a1 == 0xFF )
    return 0;
  if ( word_7F7178[0x12 * a1] == 1 )
  {
    v3 = 2;
    if ( 0.01745329300562541 * 0.0 < a2 )
      return 3;
  }
  else
  {
    v3 = a2 > 1.570796370506287;
    if ( a2 < -1.570796370506287 )
      return 1;
  }
  return v3;
}

//======================================================================
// em35SetDmVal
// FO: 0x00115F70 | RVA: 0x00116B70 | VA: 0x00516B70 | address: VERIFIED
// 1.1.0 FO: 0x00116030 | RVA: 0x00116C30 | VA: 0x00516C30 | code: same
// called by: em35DmCk, em35DmCkUpper
// call: int __usercall em35SetDmVal@<eax>(cEm35 *a1@<eax>)
//======================================================================
int em35SetDmVal(cEm35 *pEm)
{
  double len;
  uint8_t Wep;
  int result;
  int16_t parts_no;

  len = pEm->m_DmgInfo_328.m_pDamageYarare_18->len_28;
  Wep = pEm->m_DmgInfo_328.m_Wep_6;
  result = 0x14;
  if ( Wep < 0x31u )
    result = GetWepDmVal(pEm, Wep, len < 16000000.0);
  if ( !pEm->type_101 )
  {
    parts_no = pEm->m_DmgInfo_328.m_pDamageYarare_18->parts_no_26;
    if ( parts_no == 3 || parts_no == 4 || parts_no == 5 || parts_no == 6 )
      result *= 2;
  }
  return result;
}

//======================================================================
// em35BlendMotSet
// FO: 0x00116000 | RVA: 0x00116C00 | VA: 0x00516C00 | address: VERIFIED
// 1.1.0 FO: 0x001160C0 | RVA: 0x00116CC0 | VA: 0x00516CC0 | code: same
// called by: em35_R1_U_AtkSpear
// call: void __usercall em35BlendMotSet( uint16_t *a1@<edx>, cEm35 *a2@<esi>, uint16_t *a3, uint16_t *a4, uint16_t *a5, uint16_t *a6, uint16_t *a7, MOTION_FLAGS_mb a8)
//======================================================================
void em35BlendMotSet(
        uint16_t *pSeq,
        cEm35 *pEm,
        uint16_t *pMot,
        uint16_t *pMot2,
        uint16_t *a5,
        uint16_t *pSeq2,
        uint16_t *a7,
        MOTION_FLAGS_mb attr)
{
  double v8;
  float v11;

  v8 = pEm->field_C74;
  if ( v8 < 0.0 )
    v8 = -v8;
  MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, (int)pEm->deltaTimeRelated_C78, attr, pEm->deltaTimeRelated_C7C, 0);
  if ( pEm->field_C74 >= 0.0 )
  {
    pMot2 = a5;
    pSeq2 = a7;
  }
  MotionSetCore(pEm, &pEm->MotInfo_C80, pMot2, pSeq2, (int)pEm->deltaTimeRelated_C78, attr, pEm->deltaTimeRelated_C7C, 0);
  pEm->pMotionB_2A8 = &pEm->MotInfo_C80;
  v11 = v8;
  pEm->MotInfo_C80.Brate_C8 = v11 * 0.00390625;
  if ( pEm->deltaTimeRelated_C78 > 0.0 )
    pEm->deltaTimeRelated_C78 = pEm->deltaTimeRelated_C78 - pG->deltaTime_70;
  pEm->deltaTimeRelated_C7C = pG->deltaTime_70 + pEm->deltaTimeRelated_C7C;
  if ( (double)pEm->Motion_1D8.Seq_frame_num_BC <= pEm->deltaTimeRelated_C7C )
    pEm->deltaTimeRelated_C7C = 0.0;
}

//======================================================================
// em35ScaleMove
// FO: 0x001161A0 | RVA: 0x00116DA0 | VA: 0x00516DA0 | address: VERIFIED
// 1.1.0 FO: 0x00116260 | RVA: 0x00116E60 | VA: 0x00516E60 | code: same
// called by: cEm35::move
// call: void __usercall em35ScaleMove(cEm35 *a1@<edi>)
//======================================================================
void em35ScaleMove(cEm35 *em35)
{
  cParts *PartsPtr;
  float v2;
  float v3;

  PartsPtr = cModel::getPartsPtr(em35, 0x34);
  v2 = SINF(em35->scaleRelated_C44) * 0.300000011920929 + 1.0;
  PartsPtr->scale_AC.x = v2;
  PartsPtr->scale_AC.y = v2;
  PartsPtr->scale_AC.z = v2;
  ScaleMatrix(PartsPtr->mat_C, &PartsPtr->scale_AC);
  if ( em35->hp_324 > 0 )
  {
    v3 = em35->scaleRelated_C44 + 0.1570796370506287;
    em35->scaleRelated_C44 = v3;
    em35->scaleRelated_C44 = LIMIT_ANGLE(v3);
  }
}

//======================================================================
// cEm35::setDiePose
// FO: 0x00116250 | RVA: 0x00116E50 | VA: 0x00516E50 | address: VERIFIED
// 1.1.0 FO: 0x00116310 | RVA: 0x00116F10 | VA: 0x00516F10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm35::setDiePose(cEm35 *this)
{
  uint32_t *pFile;

  this->atari_2B4.m_flag_1A &= ~0x100u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  this->pos_94.x = 36817.0;
  pFile = this->pFile_380;
  this->pos_94.y = -7963.5601;
  this->pos_94.z = -59757.32;
  this->ang_A0.x = 0.0;
  this->ang_A0.y = 0.0;
  this->ang_A0.z = 0.0;
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x7B]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  MotionMove(this, 0);
  *(uint32_t *)&this->r_no_0_FC = 0x103;
}

//======================================================================
// cEm35::setUpperStart
// FO: 0x00116310 | RVA: 0x00116F10 | VA: 0x00516F10 | address: VERIFIED
// 1.1.0 FO: 0x001163D0 | RVA: 0x00116FD0 | VA: 0x00516FD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm35::setUpperStart(cEm35 *this)
{
  uint32_t *pFile;

  pFile = this->pFile_380;
  this->pos_94.x = 36500.0;
  this->pos_94.y = -8000.0;
  this->pos_94.z = -58220.0;
  this->ang_A0.x = 0.0;
  this->ang_A0.y = 3.1415927;
  this->ang_A0.z = 0.0;
  MotionSetCore(
    this,
    &this->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x48]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  MotionMove(this, 0);
  this->flags_408 &= ~0x40u;
  this->be_flag_4 |= 0x200000u;
  *(uint32_t *)&this->r_no_0_FC = 0xF01;
}

//======================================================================
// em35BigStepCk
// FO: 0x001163D0 | RVA: 0x00116FD0 | VA: 0x00516FD0 | address: VERIFIED
// 1.1.0 FO: 0x00116490 | RVA: 0x00117090 | VA: 0x00517090 | code: same
// called by: em35_R1_Turn, em35_R1_Wait, em35_R1_Walk
// call: int __usercall em35BigStepCk@<eax>(cEm35 *a1@<esi>)
//======================================================================
int em35BigStepCk(cEm35 *em35)
{
  Vec src;
  Vec dst;

  if ( em35->field_A58 > 0.52359879 )
    return 0;
  if ( em35->field_A5C < 56250000.0 )
    return 0;
  if ( em35->hp_324 > 8 * (em35->hp_max_326 / 0xA) )
    return 0;
  if ( pG->dynamicDifficultyLevel_4F98 < 4u )
    return 0;
  src.x = 0.0;
  src.y = 500.0;
  dst.y = 500.0;
  src.z = 0.0;
  dst.x = 0.0;
  dst.z = 10000.0;
  PSMTXMultVec(em35->mat_C, &src, &src);
  PSMTXMultVec(em35->mat_C, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0) )
    return 0;
  *(uint32_t *)&em35->r_no_0_FC = 0x201;
  return 1;
}

//======================================================================
// em35WeakInit
// FO: 0x00116510 | RVA: 0x00117110 | VA: 0x00517110 | address: VERIFIED
// 1.1.0 FO: 0x001165D0 | RVA: 0x001171D0 | VA: 0x005171D0 | code: same
// called by: em35_R0_Init
// call: void __usercall em35WeakInit(cEm35 *a1@<edi>)
//======================================================================
void em35WeakInit(cEm35 *pEm)
{
  uint32_t v1;
  cObj00 **obj00ptr;
  cObj00 *obj00;
  Vec pos;
  Vec ang;

  if ( !pEm->type_101 )
  {
    pos.x = 0.0;
    pos.y = 0.0;
    v1 = 0;
    pos.z = 0.0;
    obj00ptr = pEm->obj00ptr_C4C;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    do
    {
      obj00 = SetObj00(
             (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9B)),
             (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x9C),
             &pos,
             &ang);
      *obj00ptr = obj00;
      if ( obj00 )
      {
        obj00->scale_AC.x = 0.69999999;
        (*obj00ptr)->scale_AC.y = 0.69999999;
        (*obj00ptr)->scale_AC.z = 0.69999999;
        (*obj00ptr)->LightInfo_164.EnableMask_50 = 0x80;
        OyaSetObj00(*obj00ptr, pEm, v1 + 2);
        (*obj00ptr)->atari_2B4.m_flag_1A &= 0xFCFFu;
      }
      ++v1;
      ++obj00ptr;
    }
    while ( v1 < 4 );
  }
}

//======================================================================
// em35WeakMove
// FO: 0x00116610 | RVA: 0x00117210 | VA: 0x00517210 | address: VERIFIED
// 1.1.0 FO: 0x001166D0 | RVA: 0x001172D0 | VA: 0x005172D0 | code: same
// called by: cEm35::move
// call: void __usercall em35WeakMove(cEm35 *pEm@<eax>)
//======================================================================
void em35WeakMove(cEm35 *pEm)
{
  if ( !pEm->type_101 )
  {
    if ( pEm->obj00ptr_C4C[0] )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && pEm->hp_324 > 0 )
      {
        pEm->obj00ptr_C4C[0]->be_flag_4 |= 2u;
        pEm->obj00ptr_C4C[0]->kindid_12E = 0;
      }
      else
      {
        pEm->obj00ptr_C4C[0]->be_flag_4 &= ~2u;
        pEm->obj00ptr_C4C[0]->kindid_12E = 1;
      }
    }
    if ( pEm->obj00ptr_C4C[1] )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && pEm->hp_324 > 0 )
      {
        pEm->obj00ptr_C4C[1]->be_flag_4 |= 2u;
        pEm->obj00ptr_C4C[1]->kindid_12E = 0;
      }
      else
      {
        pEm->obj00ptr_C4C[1]->be_flag_4 &= ~2u;
        pEm->obj00ptr_C4C[1]->kindid_12E = 1;
      }
    }
    if ( pEm->obj00ptr_C4C[2] )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && pEm->hp_324 > 0 )
      {
        pEm->obj00ptr_C4C[2]->be_flag_4 |= 2u;
        pEm->obj00ptr_C4C[2]->kindid_12E = 0;
      }
      else
      {
        pEm->obj00ptr_C4C[2]->be_flag_4 &= ~2u;
        pEm->obj00ptr_C4C[2]->kindid_12E = 1;
      }
    }
    if ( pEm->obj00ptr_C4C[3] )
    {
      if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 && pEm->hp_324 > 0 )
      {
        pEm->obj00ptr_C4C[3]->be_flag_4 |= 2u;
        pEm->obj00ptr_C4C[3]->kindid_12E = 0;
      }
      else
      {
        pEm->obj00ptr_C4C[3]->be_flag_4 &= ~2u;
        pEm->obj00ptr_C4C[3]->kindid_12E = 1;
      }
    }
  }
}

//======================================================================
// em35DmCk
// FO: 0x001167D0 | RVA: 0x001173D0 | VA: 0x005173D0 | address: VERIFIED
// 1.1.0 FO: 0x00116890 | RVA: 0x00117490 | VA: 0x00517490 | code: same
// called by: cEm35::move
// call: void __usercall em35DmCk(cEm35 *a1@<esi>)
//======================================================================
void em35DmCk(cEm35 *em35)
{
  GLOBAL_WK *game;
  uint8_t Wep;
  cParts *PartsPtr;
  double world_y;
  double world_x;
  double world_z;
  int32_t v7;
  int v8;
  uint32_t flags;
  int em35SetDmValRet;
  float v11;
  bool flag;
  Vec pAng;
  Vec pPos;

  game = pG;
  if ( em35->hp_324 <= 0 )
    goto LABEL_8;
  if ( em35->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_9:
    Wep = em35->m_DmgInfo_328.m_Wep_6;
    em35->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
    {
      em35->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep == 0x10 )
        em35->m_DmgInfo_328.m_Timer_5 = 0x11;
      flag = em35->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 36000000.0;
      em35SetDmValRet = em35SetDmVal(em35);
      LifeDownSet2(em35, em35SetDmValRet, 0, 0);
      PartsPtr = cModel::getPartsPtr(em35, 0);
      world_y = game->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
      world_x = game->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
      world_z = game->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
      v11 = world_y * world_y + world_x * world_x + world_z * world_z;
      switch ( em35->m_DmgInfo_328.m_Wep_6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xE:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x26:
        case 0x2B:
          goto LABEL_15;
        case 7:
        case 8:
        case 0x21:
          if ( flag )
          {
            if ( v11 < 16000000.0 )
LABEL_26:
              EmDmBloodSet2(em35, 0x2Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_27:
              EmDmBloodSet2(em35, 0x2Cu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 6u, &em35->pos_94, em35->id_100, 0, em35);
          }
          else
          {
LABEL_15:
            EmDmBloodSet2(em35, 0x2Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &em35->pos_94, em35->id_100, 0, em35);
          }
LABEL_29:
          if ( em35->hp_324 > 0 )
          {
            em35->field_C68 += em35SetDmValRet;
            v7 = em35->field_C68;
            if ( em35WeakDmCk(em35) && (em35->field_C64 += v8, em35->field_C64 > 0x190) )
            {
              em35->field_C64 = 0;
              em35->field_C68 = 0;
              *(uint32_t *)&em35->r_no_0_FC = 0x102;
            }
            else
            {
              switch ( em35->m_DmgInfo_328.m_Wep_6 )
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
                case 0xE:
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
                  flags = em35->flags_408;
                  if ( (flags & 8) == 0 && v7 > 0x190 && (flags & 0x80u) == 0 )
                    goto LABEL_38;
                  return;
                case 5:
                case 6:
                case 0xF:
                case 0x2C:
                  if ( (Rnd() & 3) == 0 )
                    goto LABEL_24;
                  *(uint32_t *)&em35->r_no_0_FC = 2;
                  goto LABEL_51;
                case 7:
                case 8:
                case 0x21:
                  if ( (em35->flags_408 & 8) != 0 )
                    return;
                  if ( flag && !(Rnd() % 3) && SLOBYTE(em35->flags_408) >= 0 )
                  {
                    if ( (Rnd() & 7) != 0 )
                      *(uint32_t *)&em35->r_no_0_FC = 2;
                    else
                      *(uint32_t *)&em35->r_no_0_FC = 0x202;
                    goto LABEL_52;
                  }
                  if ( em35->field_C68 > 0x190 )
                  {
LABEL_38:
                    em35->field_C68 = 0;
                    *(uint32_t *)&em35->r_no_0_FC = 2;
                  }
                  break;
                default:
                  *(uint32_t *)&em35->r_no_0_FC = 0x102;
                  goto LABEL_51;
              }
            }
          }
          else
          {
            EmSetDie(em35);
            *(uint32_t *)&em35->r_no_0_FC = 3;
          }
          return;
        case 0xB:
        case 0xC:
        case 0x1B:
        case 0x1D:
        case 0x27:
          EmDmBloodSet2(em35, 0x2Cu, 0xAu, 0, ESP_CORE_FLAG_NONE, 0);
          SndCall(8u, 4u, &em35->pos_94, em35->id_100, 0, em35);
          if ( (Rnd() & 3) == 0 && EmGetDmPos(em35, &pPos, &pAng) )
            EstSet_0(0, 0xFFFFFFFF, &pPos, 0, 0x2Cu, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
          goto LABEL_29;
        case 0x10:
          EmDmBloodSet2(em35, 0x2Cu, 0x17u, 0, ESP_CORE_FLAG_NONE, 0);
          SndCall(8u, 4u, &em35->pos_94, em35->id_100, 0, em35);
          goto LABEL_29;
        case 0x17:
        case 0x2A:
          if ( (em35->flags_408 & 8) != 0 )
            return;
LABEL_24:
          *(uint32_t *)&em35->r_no_0_FC = 0x202;
          goto LABEL_51;
        default:
          if ( v11 < 16000000.0 )
            goto LABEL_26;
          goto LABEL_27;
      }
    }
    return;
  }
  if ( em35->m_DmgInfo_328.m_Timer_5 )
  {
LABEL_8:
    if ( !em35->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_9;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em35->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( em35->deltaTimeRelated_C6C > 0.0 )
        goto LABEL_8;
      em35->deltaTimeRelated_C6C = 120.0;
      em35->deltaTimeRelated_C6C = 1.0 - pG->deltaTime_70 + 120.0;
      if ( (em35->flags_408 & 8) == 0 )
      {
        *(uint32_t *)&em35->r_no_0_FC = 0x302;
LABEL_51:
        em35->field_C64 = 0;
LABEL_52:
        em35->field_C68 = 0;
      }
      break;
    default:
      goto LABEL_8;
  }
}
// 1177C5: variable 'v8' is possibly undefined

//======================================================================
// em35DmCkUpper
// FO: 0x00116E30 | RVA: 0x00117A30 | VA: 0x00517A30 | address: VERIFIED
// 1.1.0 FO: 0x00116EF0 | RVA: 0x00117AF0 | VA: 0x00517AF0 | code: same
// called by: cEm35::move
// call: void __usercall em35DmCkUpper(cEm35 *a1@<esi>)
//======================================================================
void em35DmCkUpper(cEm35 *em35)
{
  uint8_t Wep;
  int em35SetDmValRet;
  cParts *PartsPtr;
  double world_y;
  double world_x;
  double world_z;
  CAMERA *p_Camera;
  float v8;
  bool flag;

  p_Camera = &pG->Camera_74;
  if ( em35->hp_324 <= 0 )
    goto LABEL_9;
  if ( em35->m_DmgInfo_328.m_Flag_4 )
  {
LABEL_10:
    Wep = em35->m_DmgInfo_328.m_Wep_6;
    em35->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x19 && Wep != 0x1F && Wep != 0x20 )
    {
      em35->m_DmgInfo_328.m_Timer_5 = 1;
      if ( Wep == 0x10 )
        em35->m_DmgInfo_328.m_Timer_5 = 0x11;
      flag = em35->m_DmgInfo_328.m_pDamageYarare_18->len_28 < 16000000.0;
      em35SetDmValRet = em35SetDmVal(em35);
      LifeDownSet2(em35, em35SetDmValRet, 0, 0);
      em35->field_C68 += em35SetDmValRet;
      PartsPtr = cModel::getPartsPtr(em35, 0);
      world_y = p_Camera->CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
      world_x = p_Camera->CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
      world_z = p_Camera->CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
      v8 = world_y * world_y + world_x * world_x + world_z * world_z;
      switch ( em35->m_DmgInfo_328.m_Wep_6 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0xB:
        case 0xC:
        case 0xE:
        case 0x10:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x1B:
        case 0x1D:
        case 0x26:
        case 0x27:
        case 0x2B:
          goto LABEL_16;
        case 7:
        case 8:
        case 0x21:
          if ( flag )
          {
            if ( v8 < 16000000.0 )
LABEL_22:
              EmDmBloodSet2(em35, 0x2Cu, 2u, 0, ESP_CORE_FLAG_NONE, 0);
            else
LABEL_23:
              EmDmBloodSet2(em35, 0x2Cu, 1u, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &em35->pos_94, em35->id_100, 0, em35);
          }
          else
          {
LABEL_16:
            EmDmBloodSet2(em35, 0x2Cu, 0, 0, ESP_CORE_FLAG_NONE, 0);
            SndCall(8u, 4u, &em35->pos_94, em35->id_100, 0, em35);
          }
LABEL_25:
          if ( em35->hp_324 <= 0 )
            goto LABEL_8;
          if ( (em35->flags_408 & 0x20) != 0 )
          {
            switch ( em35->m_DmgInfo_328.m_Wep_6 )
            {
              case 0:
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
              case 0xB:
              case 0xC:
              case 0xE:
              case 0xF:
              case 0x10:
              case 0x11:
              case 0x14:
              case 0x15:
              case 0x1B:
              case 0x1D:
              case 0x26:
              case 0x27:
              case 0x2B:
              case 0x2C:
                return;
              case 7:
              case 8:
              case 0x21:
                if ( flag )
                  goto LABEL_29;
                return;
              case 9:
              case 0xA:
              case 0x28:
LABEL_29:
                if ( !(Rnd() % 3) )
                  goto LABEL_30;
                return;
              default:
                goto LABEL_30;
            }
          }
          switch ( em35->m_DmgInfo_328.m_Wep_6 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 0xB:
            case 0xC:
            case 0xE:
            case 0x10:
            case 0x11:
            case 0x14:
            case 0x15:
            case 0x1B:
            case 0x1D:
            case 0x26:
            case 0x27:
            case 0x2B:
              if ( em35->field_C68 > 0x190 )
                goto LABEL_33;
              break;
            case 7:
            case 8:
            case 0x21:
              if ( em35->field_C68 > 0x190 )
                goto LABEL_33;
              if ( flag )
                goto LABEL_38;
              break;
            case 9:
            case 0xA:
            case 0x28:
              if ( em35->field_C68 > 0x190 )
              {
LABEL_33:
                em35->field_C68 = 0;
                *(uint32_t *)&em35->r_no_0_FC = 0x402;
              }
              else
              {
LABEL_38:
                if ( (Rnd() & 3) == 0 )
                  goto LABEL_39;
              }
              break;
            default:
LABEL_39:
              *(uint32_t *)&em35->r_no_0_FC = 0x402;
              break;
          }
          break;
        case 0x17:
        case 0x2A:
          goto LABEL_25;
        default:
          if ( v8 < 16000000.0 )
            goto LABEL_22;
          goto LABEL_23;
      }
    }
    return;
  }
  if ( em35->m_DmgInfo_328.m_Timer_5 || (em35->flags_408 & 0x20) != 0 )
  {
LABEL_9:
    if ( !em35->m_DmgInfo_328.m_Flag_4 )
      return;
    goto LABEL_10;
  }
  switch ( cDmgMgr::hitCheck(&DmgMgr, &em35->pos_94, 0) )
  {
    case DMG_TYPE_FIRE:
    case DMG_TYPE_FLAME:
    case DMG_TYPE_LAMP:
    case DMG_TYPE_ENV_FIRE:
      if ( em35->deltaTimeRelated_C6C > 0.0 )
        goto LABEL_9;
      em35->deltaTimeRelated_C6C = 120.0;
      em35->deltaTimeRelated_C6C = 1.0 - pG->deltaTime_70 + 120.0;
      LifeDownSet2(em35, 0x12C, 0, 0);
      if ( em35->hp_324 > 0 )
      {
LABEL_30:
        *(uint32_t *)&em35->r_no_0_FC = 0x502;
      }
      else
      {
LABEL_8:
        EmSetDie(em35);
        EmSetDieCnt(em35);
        *(uint32_t *)&em35->r_no_0_FC = 0x402;
      }
      break;
    default:
      goto LABEL_9;
  }
}

//======================================================================
// cEm35::move
// FO: 0x00117380 | RVA: 0x00117F80 | VA: 0x00517F80 | address: VERIFIED
// 1.1.0 FO: 0x00117440 | RVA: 0x00118040 | VA: 0x00518040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm35::move(cEm35 *this)
{
  uint8_t BeamNo;
  uint16_t v3;
  uint16_t v4;
  uint16_t v5;
  cParts *PartsPtr;

  if ( this->r_no_0_FC )
  {
    if ( this->type_101 == 1 )
      em35DmCkUpper(this);
    else
      em35DmCk(this);
  }
  LOBYTE(this->flags_408) = 0;
  if ( this->field_C5C > 0.0 )
    this->field_C5C = this->field_C5C - pG->deltaTime_70;
  if ( this->deltaTimeRelated_C60 > 0.0 )
    this->deltaTimeRelated_C60 = this->deltaTimeRelated_C60 - pG->deltaTime_70;
  if ( this->deltaTimeRelated_C6C > 0.0 )
    this->deltaTimeRelated_C6C = this->deltaTimeRelated_C6C - pG->deltaTime_70;
  em35RouteCk(this);
  if ( this->type_101 == 1 )
  {
    BeamNo = em35GetBeamNo(&this->pos_94, 0);
    this->beamNo_D56 = BeamNo;
    if ( BeamNo != 0xFF )
      this->field_D57 = word_7F7178[0x12 * BeamNo];
  }
  em35_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
    return;
  }
  em35NeckMove(this);
  em35ScaleMove(this);
  cModel::partsWorldCalc(this);
  em35ClothMove(this);
  if ( this->type_101 == 1 )
    PenClothMove3(this, &this->clothInfo2_BE4, 0, 1);
  if ( !this->type_101 )
    PenClothMove3(this, &this->clothInfo2_BE4, 0, 1);
  this->be_flag_4 &= ~0x200000u;
  EmAtCheck(this);
  cAtariInfo::move(&this->atari_2B4);
  cSatMgr::check(&SatMgr, this, 0);
  if ( this->hp_324 > 0 )
  {
    if ( !this->type_101 )
    {
      v3 = this->field_D52;
      if ( v3 )
      {
        v4 = v3 - 1;
      }
      else
      {
        SndCall(8u, 8u, &this->pos_94, this->id_100, 0, this);
        v4 = 0x3C;
      }
      this->field_D52 = v4;
    }
    if ( this->hp_324 > 0 && this->type_101 == 1 )
    {
      v5 = this->field_D50;
      if ( v5 )
      {
        this->field_D50 = v5 - 1;
        em35WeakMove(this);
        return;
      }
      PartsPtr = cModel::getPartsPtr(this, 0x15);
      this->field_D50 = 0xE;
      EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 0x2Cu, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
  em35WeakMove(this);
}

//======================================================================
// em35_R0_Init
// FO: 0x00117640 | RVA: 0x00118240 | VA: 0x00518240 | address: VERIFIED
// 1.1.0 FO: 0x00117700 | RVA: 0x00118300 | VA: 0x00518300 | code: same
// called by: nobody found
//======================================================================
void em35_R0_Init(cEm35 *pEm)
{
  uint32_t *pFile;
  int v2;
  cModelInfo *modelInfo;
  uint32_t *pFile2;
  uint8_t espPullCoreKindRet;
  int type2;
  uint32_t *pFile3;
  uint32_t *pFile4;
  uint32_t *pFile5;
  float rs;
  float ro;
  float ra;
  float h;
  float height;
  Vec vec2;
  Vec vec3;

  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(
            pEm,
            (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7)),
            (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5)) )
      goto LABEL_7;
  }
  else
  {
    pFile = pEm->pFile_380;
    v2 = pFile[5];
    if ( pEm->type_101 != 2 )
    {
      if ( cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[4]), (uint32_t)pFile + v2) )
      {
        modelInfo = cModInfoMgr::create(
               &ModInfoMgr,
               (cModelData *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 6)),
               (uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 5));
        pEm->ModInfo_C48 = modelInfo;
        if ( modelInfo )
          cModel::addModel(pEm, modelInfo);
        goto LABEL_9;
      }
LABEL_7:
      cLog::err_nullsubver(0, 0, "em35() ModelInit failed.");
      pEm->r_no_0_FC = 0xFF;
      return;
    }
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + pFile[8]), (uint32_t)pFile + v2) )
      goto LABEL_7;
  }
LABEL_9:
  em35ClothSet(pEm);
  em35ClothSet2(pEm);
  em35ClothSet3(pEm);
  if ( pEm->type_101 == 1 )
    pEm->pXFlip_2AC = (int16_t *)&unk_7F7508;
  else
    pEm->pXFlip_2AC = (int16_t *)&unk_7F7418;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 5000.0;
  vec3.y = 5000.0;
  vec3.z = 5000.0;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 800.0, 700.0, 700.0, 3000.0, 1, 0x2000u, 0xAu);
  pEm->State_30C.m_LightFlag_4 |= 1u;
  height = 150.0;
  h = 300.0;
  ra = 0.0;
  ro = 0.0;
  rs = 0.0;
  if ( pEm->type_101 == 1 )
  {
    YarareInit(pEm, rs, ro, ra, h, height, 1, 1u);
    YarareAdd(pEm, pEm->yarareInfo_42C, 0.0, 0.0, 0.0, 200.0, 100.0, 5, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[1], 0.0, 0.0, 0.0, 200.0, 150.0, 0x12, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[2], 0.0, 0.0, 0.0, 200.0, 150.0, 0x13, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[3], 0.0, 0.0, 0.0, 200.0, 150.0, 0x14, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[4], 0.0, 0.0, 0.0, 200.0, 150.0, 0x15, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[5], 0.0, 0.0, 0.0, 300.0, 300.0, 2, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[6], -300.0, 0.0, 0.0, 150.0, 400.0, 8, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[7], -300.0, 0.0, 0.0, 170.0, 300.0, 9, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[8], 20.0, -400.0, 0.0, 200.0, 400.0, 0xE, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[9], 0.0, 0.0, 0.0, 170.0, 300.0, 0xF, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xA], 20.0, 0.0, 0.0, 200.0, 50.0, 0x20, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xB], 20.0, 0.0, 0.0, 200.0, 50.0, 0x23, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xC], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2B, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xD], 0.0, 0.0, 0.0, 200.0, 400.0, 0x2C, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xE], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2D, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xF], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x10], 0.0, 0.0, 0.0, 200.0, 400.0, 0x2F, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x11], 0.0, 0.0, 0.0, 200.0, 200.0, 0x25, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x12], 0.0, 0.0, 0.0, 200.0, 400.0, 0x26, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x13], 0.0, 0.0, 0.0, 200.0, 200.0, 0x27, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x14], 0.0, 0.0, 0.0, 200.0, 200.0, 0x28, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x15], 0.0, 0.0, 0.0, 200.0, 400.0, 0x29, 1u);
  }
  else
  {
    YarareInit(pEm, rs, ro, ra, h, height, 1, 1u);
    YarareAdd(pEm, pEm->yarareInfo_42C, 0.0, 0.0, 0.0, 200.0, 100.0, 0xA, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[1], 0.0, 0.0, 0.0, 200.0, 100.0, 3, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[2], 0.0, 0.0, 0.0, 200.0, 100.0, 4, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[3], 0.0, 0.0, 0.0, 200.0, 100.0, 5, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[4], 0.0, 0.0, 0.0, 200.0, 100.0, 6, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[5], 0.0, 0.0, 0.0, 300.0, 300.0, 7, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[6], -300.0, 0.0, 0.0, 150.0, 400.0, 0x12, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[7], -300.0, 0.0, 0.0, 170.0, 300.0, 0x13, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[8], 20.0, -400.0, 0.0, 200.0, 400.0, 0x18, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[9], 0.0, 0.0, 0.0, 170.0, 300.0, 0x19, 3u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xA], -20.0, -300.0, 0.0, 220.0, 300.0, 0x1D, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xB], -20.0, -400.0, 0.0, 200.0, 400.0, 0x1E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xC], 20.0, -300.0, 0.0, 220.0, 300.0, 0x21, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xD], 20.0, -400.0, 0.0, 200.0, 400.0, 0x22, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xE], 20.0, 0.0, 0.0, 200.0, 50.0, 0x4B, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0xF], 20.0, 0.0, 0.0, 200.0, 50.0, 0x4E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x10], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2B, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x11], 0.0, 0.0, 0.0, 200.0, 400.0, 0x2C, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x12], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2D, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x13], 0.0, 0.0, 0.0, 200.0, 200.0, 0x2E, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x14], 0.0, 0.0, 0.0, 200.0, 400.0, 0x2F, 1u);
    YarareAdd(pEm, &pEm->yarareInfo_42C[0x15], 0.0, 0.0, 0.0, 200.0, 200.0, 0x25, 1u);
    YarareAdd(pEm, pEm->yarareInfoExtra_42C, 0.0, 0.0, 0.0, 200.0, 400.0, 0x26, 1u);
    YarareAdd(pEm, &pEm->yarareInfoExtra_42C[1], 0.0, 0.0, 0.0, 200.0, 200.0, 0x27, 1u);
    YarareAdd(pEm, &pEm->yarareInfoExtra_42C[2], 0.0, 0.0, 0.0, 200.0, 200.0, 0x28, 1u);
    YarareAdd(pEm, &pEm->yarareInfoExtra_42C[3], 0.0, 0.0, 0.0, 200.0, 400.0, 0x29, 1u);
  }
  pFile2 = pEm->pFile_380;
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_parts1_404 = 0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  EspDataLoad((uint32_t)pFile2 + pFile2[9], 0x2Cu, ESP_DATALOAD_MULTI_OK);
  espPullCoreKindRet = EspPullCoreKind();
  pEm->field_B80 = 0.0;
  pEm->field_D58 = espPullCoreKindRet;
  pEm->flags_408 = 0;
  pEm->field_C5C = 0.0;
  pEm->deltaTimeRelated_C60 = 300.0;
  pEm->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 300.0;
  pEm->field_C64 = 0;
  pEm->field_C68 = 0;
  pEm->scaleRelated_C44 = 0.0;
  pEm->field_D52 = 0x3C;
  pEm->field_C70 = 0;
  em35WeakInit(pEm);
  cEm::setStatus(pEm, EM_STATUS_ACTIVE);
  cEm::setStatus(pEm, EM_STATUS_LOOK_ME);
  type2 = pEm->type_101;
  if ( pEm->set_395 == 1 )
  {
    if ( type2 == 1 )
    {
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 9u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
      pEm->atari_2B4.m_flag_1A &= ~0x100u;
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      pFile5 = pEm->pFile_380;
      *(uint32_t *)&pEm->r_no_0_FC = 0x1F01;
      MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile5 + pFile5[0x88]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xE01;
      cEm::clearStatus(pEm, EM_STATUS_LOOK_ME);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x46)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
  }
  else if ( type2 == 1 )
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 9u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pFile4 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile4 + pFile4[0x48]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 3u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Cu, 8u, ESP_CORE_FLAG_NO_SUSPEND, pEm->field_D58, pEm, 0);
    pFile3 = pEm->pFile_380;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile3 + pFile3[0xA]), 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  MotionMove(pEm, 0);
  em35_R1_move_tbl[2 * pEm->r_no_1_FD](pEm);
  em35_R1_move_tbl_4[2 * pEm->r_no_1_FD](pEm);
}

//======================================================================
// em35_R1_Wait
// FO: 0x001188F0 | RVA: 0x001194F0 | VA: 0x005194F0 | address: VERIFIED
// 1.1.0 FO: 0x001189B0 | RVA: 0x001195B0 | VA: 0x005195B0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Wait(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xA)),
      0,
      0x1Eu,
      (MOTION_FLAGS_mb)(pEm->Motion_1D8.Mot_attr_40 & 0x40 | 5),
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  if ( pEm->m_DmgInfo_328.m_Flag_4 || pEm->m_DmgInfo_328.m_Timer_5 )
  {
    if ( pEm->field_A58 > 2.0943952 && pEm->l_pl_378 < 6250000.0 )
    {
LABEL_9:
      *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      return;
    }
    if ( pEm->field_A58 > 1.0471976 )
    {
LABEL_11:
      *(uint32_t *)&pEm->r_no_0_FC = 0x301;
      return;
    }
    if ( !em35BigStepCk(pEm) )
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  else
  {
    if ( pEm->l_pl_378 > 25000000.0 )
      pEm->field_C5C = 0.0;
    if ( pEm->field_C5C <= 0.0 )
    {
      if ( pEm->field_A58 > 2.0943952 && pEm->l_pl_378 < 6250000.0 )
        goto LABEL_9;
      if ( pEm->field_A58 <= 1.0471976 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        return;
      }
      goto LABEL_11;
    }
  }
}

//======================================================================
// em35_R1_Walk
// FO: 0x00118AB0 | RVA: 0x001196B0 | VA: 0x005196B0 | address: VERIFIED
// 1.1.0 FO: 0x00118B70 | RVA: 0x00119770 | VA: 0x00519770 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Walk(cEm35 *pEm)
{
  double v1;
  MOTION_FLAGS_mb attr;
  int r_no_3;
  int v5;
  uint32_t *pFile;
  int v7;
  int v8;
  int v9;
  double v10;
  float start_seq_frame;
  float a3a;
  float v13;

  v1 = 0.0;
  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    attr = pEm->Motion_1D8.Mot_attr_40 & 0x40 | 5;
    r_no_3 = pEm->r_no_3_FF;
    if ( pEm->l_pl_378 <= 49000000.0 )
    {
      if ( r_no_3 == 2 )
        v1 = 93.0;
      a3a = v1;
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xB)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xC)),
        0xAu,
        attr,
        a3a,
        0);
    }
    else
    {
      v5 = r_no_3 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          pFile = pEm->pFile_380;
          v7 = pFile[0xD];
          start_seq_frame = 76.0;
        }
        else
        {
          start_seq_frame = 0.0;
          pFile = pEm->pFile_380;
          v7 = pFile[0xD];
        }
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v7),
          (uint16_t *)((char *)pFile + pFile[0xE]),
          0xAu,
          attr,
          start_seq_frame,
          0);
      }
      else
      {
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xD)),
          (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xE)),
          0xAu,
          attr,
          0.0,
          0);
      }
    }
    pEm->field_418 = Rnd() % 3;
    ++pEm->r_no_2_FE;
  }
  v13 = Muku(&pEm->pos_94, &pEm->field_A78, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
  pEm->ang_A0.y = v13;
  pEm->ang_A0.y = LIMIT_ANGLE(v13);
  MotionMove(pEm, 0);
  if ( pPL->pos_94.y > pEm->pos_94.y + 2000.0 )
  {
    if ( pEm->l_pl_378 < 16000000.0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xB01;
      return;
    }
    goto LABEL_47;
  }
  if ( pEm->field_A48 >= 0.52359879
    || pEm->l_pl_378 <= 4000000.0
    || pEm->l_pl_378 >= 12250000.0
    || pEm->deltaTimeRelated_C60 > 0.0 )
  {
    v10 = 6250000.0;
    if ( pEm->field_418 )
    {
      if ( pEm->l_pl_378 < 2250000.0 && pEm->field_A48 < 0.7853981852531433 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x1000C01;
        return;
      }
      if ( em35bPlRunCk(pEm) && pEm->l_pl_378 < 12250000.0 && pEm->field_A48 < 0.7853981852531433 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
        return;
      }
    }
    else
    {
      if ( pEm->field_A48 >= 1.0471976 )
      {
LABEL_44:
        if ( pEm->field_A48 <= 2.0943952 || v10 <= pEm->l_pl_378 )
        {
LABEL_47:
          em35BigStepCk(pEm);
          return;
        }
LABEL_46:
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        return;
      }
      if ( pEm->l_pl_378 < 6250000.0 || em35bPlRunCk(pEm) && pEm->l_pl_378 < 12250000.0 )
        goto LABEL_46;
    }
    v10 = 6250000.0;
    goto LABEL_44;
  }
  if ( pG->playerHpCur_4FB4 <= 0x384 && (Rnd() & 1) != 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x901;
  }
  else
  {
    v8 = Rnd() % 3;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
          *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x501;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    }
  }
}

//======================================================================
// em35_R1_BigStep
// FO: 0x00118F00 | RVA: 0x00119B00 | VA: 0x00519B00 | address: VERIFIED
// 1.1.0 FO: 0x00118FC0 | RVA: 0x00119BC0 | VA: 0x00519BC0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_BigStep(cEm35 *em35)
{
  uint32_t *pFile;
  int v2;
  int v3;
  double v4;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em35->pFile_380;
    start_seq_frame = 0.0;
    attr = em35->Motion_1D8.Mot_attr_40 & 0x40 | 5;
    if ( em35->field_A5C <= 81000000.0 )
    {
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x44]),
        (uint16_t *)((char *)pFile + pFile[0x45]),
        0xAu,
        attr,
        start_seq_frame,
        0);
      em35->r_no_3_FF = 0;
    }
    else
    {
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)pFile + pFile[0x42]),
        (uint16_t *)((char *)pFile + pFile[0x43]),
        0xAu,
        attr,
        start_seq_frame,
        0);
      em35->r_no_3_FF = 1;
    }
    em35->field_418 = Rnd() % 3;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
      return;
    }
LABEL_43:
    *(uint32_t *)&em35->r_no_0_FC = 0x401;
    return;
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    goto LABEL_44;
  if ( em35->field_A48 < 0.52359879
    && em35->l_pl_378 > 4000000.0
    && em35->l_pl_378 < 12250000.0
    && !FixedFrame::operator bool(&em35->deltaTimeRelated_C60) )
  {
    if ( pG->playerHpCur_4FB4 <= 0x384 && (Rnd() & 1) != 0 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x901;
    }
    else
    {
      v2 = Rnd() % 3;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          if ( v3 == 1 )
            *(uint32_t *)&em35->r_no_0_FC = 0x601;
        }
        else
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x501;
        }
      }
      else
      {
        *(uint32_t *)&em35->r_no_0_FC = 0x801;
      }
    }
    return;
  }
  v4 = 6250000.0;
  if ( em35->field_418 )
  {
    if ( em35->l_pl_378 < 2250000.0 && em35->field_A48 < 0.7853981852531433 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1000C01;
      return;
    }
    if ( em35bPlRunCk(em35) && em35->l_pl_378 < 12250000.0 && em35->field_A48 < 0.7853981852531433 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0xC01;
      return;
    }
LABEL_40:
    v4 = 6250000.0;
    goto LABEL_41;
  }
  if ( em35->field_A48 < 1.0471976 )
  {
    if ( em35->l_pl_378 < 6250000.0 || em35bPlRunCk(em35) && em35->l_pl_378 < 12250000.0 )
      goto LABEL_43;
    goto LABEL_40;
  }
LABEL_41:
  if ( em35->field_A48 > 2.0943952 && v4 > em35->l_pl_378 )
    goto LABEL_43;
LABEL_44:
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Cu, ESP_CORE_FLAG_NONE, 0, em35, 0);
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em35->r_no_3_FF )
      EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Du, ESP_CORE_FLAG_NONE, 0, em35, 0);
    else
      EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Eu, ESP_CORE_FLAG_NONE, 0, em35, 0);
  }
}

//======================================================================
// em35_R1_Turn
// FO: 0x00119360 | RVA: 0x00119F60 | VA: 0x00519F60 | address: VERIFIED
// 1.1.0 FO: 0x00119420 | RVA: 0x0011A020 | VA: 0x0051A020 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Turn(cEm35 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  int v4;
  int v5;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( pEm->field_A58 <= 2.268928090731303 )
    {
      start_seq_frame = 0.0;
      attr = pEm->Motion_1D8.Mot_attr_40 & 0x40 | 1;
      pFile = pEm->pFile_380;
      if ( pEm->field_A54 >= 0.0 )
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          v4 = pFile[0x12];
          v5 = pFile[0x11];
        }
        else
        {
          v4 = pFile[0x14];
          v5 = pFile[0x13];
        }
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v5),
          (uint16_t *)((char *)pFile + v4),
          0xAu,
          attr,
          start_seq_frame,
          0);
        pEm->r_no_3_FF = 3;
      }
      else
      {
        if ( (pEm->Motion_1D8.Mot_attr_40 & 0x40) != 0 )
        {
          v2 = pFile[0x14];
          v3 = pFile[0x13];
        }
        else
        {
          v2 = pFile[0x12];
          v3 = pFile[0x11];
        }
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)((char *)pFile + v3),
          (uint16_t *)((char *)pFile + v2),
          0xAu,
          attr,
          start_seq_frame,
          0);
        pEm->r_no_3_FF = 2;
      }
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0xF)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x10)),
        0xAu,
        (MOTION_FLAGS_mb)(pEm->Motion_1D8.Mot_attr_40 & 0x40 | 1),
        0.0,
        0);
      pEm->r_no_3_FF = 1;
    }
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
    pEm->flags_408 |= 0x10u;
  if ( MotionMove(pEm, 0) )
  {
    if ( pEm->l_pl_378 >= 2250000.0 || pEm->field_A48 >= 0.7853981852531433 )
    {
      if ( pEm->field_A58 <= 2.0943952 || pEm->l_pl_378 >= 6250000.0 )
      {
        if ( pEm->field_A58 <= 1.0471976 )
        {
          if ( !em35BigStepCk(pEm) )
            *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
      }
      else
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x401;
      }
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1000C01;
    }
  }
}

//======================================================================
// em35_R1_BearHug
// FO: 0x00119580 | RVA: 0x0011A180 | VA: 0x0051A180 | address: VERIFIED
// 1.1.0 FO: 0x00119640 | RVA: 0x0011A240 | VA: 0x0051A240 | code: same
// called by: nobody found
//======================================================================
void em35_R1_BearHug(cEm35 *em35)
{
  float z;

  switch ( em35->r_no_2_FE )
  {
    case 0:
      em35CatchPosSet(em35);
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x36)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x37)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(em35, plem35_BearHug);
      PlSetDamageSe(0);
      PlGachaInit();
      cDmgInfo::set(&em35->m_DmgInfo_328, 0, 0);
      EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x1Fu, ESP_CORE_FLAG_NONE, 0, em35, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x22u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
      em35->deltaTimeRelated_40C = 145.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 145.0;
      ++em35->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(em35, 0);
      if ( (em35->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
      {
        PlGachaMove();
        LifeDownSet2(pPL, 0xA, 0, 1u);
        if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && PlGachaGet() > 0x28 )
        {
          em35->r_no_2_FE = 2;
        }
        else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          pG->playerHpCur_4FB4 = 0;
          EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x20u, ESP_CORE_FLAG_NONE, 0, em35, 0);
          EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x23u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
        }
      }
      break;
    case 2:
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x38)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x39)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em35->r_no_2_FE;
      goto LABEL_10;
    case 3:
LABEL_10:
      if ( MotionMove(em35, 0) )
      {
        if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
        {
          if ( em35->field_A58 <= 1.0471976 )
            *(uint32_t *)&em35->r_no_0_FC = 0x101;
          else
            *(uint32_t *)&em35->r_no_0_FC = 0x301;
        }
        else
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x401;
        }
      }
      break;
    default:
      break;
  }
  z = em35->pos_94.z;
  em35->Catch_at_adj_3B0.x = em35->pos_94.x;
  em35->Catch_at_adj_3B0.y = em35->pos_94.y;
  em35->Catch_at_adj_3B0.z = z;
}

//======================================================================
// em35AtkEscapeAction
// FO: 0x00119890 | RVA: 0x0011A490 | VA: 0x0051A490 | address: VERIFIED
// 1.1.0 FO: 0x00119950 | RVA: 0x0011A550 | VA: 0x0051A550 | code: same
// address taken by: em35_R1_Atk, em35_R1_AtkDouble, em35_R1_U_Jump, em35_R1_U_StepDown
//======================================================================
int em35AtkEscapeAction(cEm35 *pEm)
{
  int result;

  pEm->field_D55 = 1;
  SetPlDamage(pEm, plem35Sit);
  GameAddPoint(LVADD_CRITICALHIT);
  return result;
}

//======================================================================
// em35_R1_CriticalHit
// FO: 0x001198C0 | RVA: 0x0011A4C0 | VA: 0x0051A4C0 | address: VERIFIED
// 1.1.0 FO: 0x00119980 | RVA: 0x0011A580 | VA: 0x0051A580 | code: same
// called by: nobody found
//======================================================================
void em35_R1_CriticalHit(cEm35 *pEm)
{
  float z;

  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xAu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_6;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x40)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x41)),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PlSetFace(FACE_SURPRISE);
    SetPlDamage(pEm, plem35_CriticalHit);
    PlSetDamageSe(0xD);
    ++pEm->r_no_2_FE;
  }
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 2u);
  MotionMove(pEm, 0);
LABEL_6:
  z = pEm->pos_94.z;
  pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
  pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
  pEm->Catch_at_adj_3B0.z = z;
}

//======================================================================
// plem35DashEscape
// FO: 0x001199B0 | RVA: 0x0011A5B0 | VA: 0x0051A5B0 | address: VERIFIED
// 1.1.0 FO: 0x00119A70 | RVA: 0x0011A670 | VA: 0x0051A670 | code: same
// address taken by: em35DashEscapeAction
//======================================================================
void plem35DashEscape(cPlayer *player)
{
  cEm *pEmCatch;
  int r_no_2;
  double mukuRet;
  uint32_t *pFile;
  int v6;
  int v7;
  cParts *PartsPtr;
  int32_t Work0;
  float start_seq_frame;
  float pEm;

  pEmCatch = player->pEmCatch_3C0;
  player->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    mukuRet = Muku(&player->pos_94, &pEmCatch->pos_94, player->ang_A0.y, 3.1415927);
    start_seq_frame = 0.0;
    pFile = player->pFile_380;
    v6 = pFile[0x99];
    v7 = pFile[0x98];
    if ( mukuRet >= 0.0 )
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + v7),
        (uint16_t *)((char *)pFile + v6),
        3u,
        (MOTION_FLAGS_mb)0x41u,
        start_seq_frame,
        0);
    else
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pFile + v7),
        (uint16_t *)((char *)pFile + v6),
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
    GameAddPoint(LVADD_ESCAPEATTACK);
    SndCall(1u, 0x48u, &player->pos_94, 0, 0, player);
    PartsPtr = cModel::getPartsPtr(player, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, player);
    ++player->r_no_2_FE;
    player->m_Work0_428 = 0x32;
    player->m_Work1_42C = 0xF;
  }
  em35EscapeCamMove((cEm35 *)player->pEmCatch_3C0);
  if ( player->m_Work1_42C )
  {
    pEm = Muku(&player->pos_94, &player->pEmCatch_3C0->pos_94, player->ang_A0.y, 0.19634955) + player->ang_A0.y;
    player->ang_A0.y = pEm;
    player->ang_A0.y = LIMIT_ANGLE(pEm);
  }
  MotionMove(player, 0);
  if ( player->Motion_1D8.Seq_frame_B8 > 11.7 && player->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &player->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &player->pos_94, 0, 0, player);
  }
  Work0 = player->m_Work0_428;
  if ( Work0 )
    player->m_Work0_428 = Work0 - 1;
  else
    EndPlDamage();
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// plem35DmStamp
// FO: 0x00119C40 | RVA: 0x0011A840 | VA: 0x0051A840 | address: VERIFIED
// 1.1.0 FO: 0x00119D00 | RVA: 0x0011A900 | VA: 0x0051A900 | code: same
// address taken by: em35AtkCk
//======================================================================
void plem35DmStamp(cPlayer *player)
{
  uint32_t *pFile;
  int r_no_2;
  cPlayer *player2;

  pFile = player->pEmCatch_3C0->pFile_380;
  r_no_2 = player->r_no_2_FE;
  player->pFile_380 = pFile;
  player->m_DmgInfo_328.m_Timer_5 = 0xA;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
LABEL_3:
      player->pFile_380 = player->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x97]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    player->atari_2B4.m_flag_1A &= ~0x200u;
    if ( pG->playerHpCur_4FB4 <= 0 )
      PlSetDamageSe(0xD);
    else
      PlSetDamageSe(0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x11u, ESP_CORE_FLAG_NONE, 0, player, 0);
    ++player->r_no_2_FE;
  }
  em35StampCamMove((cEm35 *)player->pEmCatch_3C0);
  if ( !MotionMove(player, 0) )
    goto LABEL_3;
  if ( pG->playerHpCur_4FB4 > 0 )
  {
    player2 = pPL;
    pPL->r_no_0_FC = 1;
    *(uint16_t *)&player2->r_no_1_FD = 0xA00;
    player2->r_no_3_FF = 0;
  }
  player->pFile_380 = player->pFile2_384;
}

//======================================================================
// em35_R1_br_Catch
// FO: 0x00119DB0 | RVA: 0x0011A9B0 | VA: 0x0051A9B0 | address: VERIFIED
// 1.1.0 FO: 0x00119E70 | RVA: 0x0011AA70 | VA: 0x0051AA70 | code: same
// called by: nobody found
//======================================================================
void em35_R1_br_Catch(cEm35 *em35)
{
  if ( em35->hp_324 > 0 && (em35->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( em35CatchCk(em35) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      *(uint32_t *)&em35->r_no_0_FC = ((em35->Motion_1D8.Mot_attr_40 & 0x40) << 0x12) | 0xD01;
    }
  }
}

//======================================================================
// em35_R1_CatchHit
// FO: 0x00119E20 | RVA: 0x0011AA20 | VA: 0x0051AA20 | address: VERIFIED
// 1.1.0 FO: 0x00119EE0 | RVA: 0x0011AAE0 | VA: 0x0051AAE0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_CatchHit(cEm35 *pEm)
{
  float *p_deltaTime;
  uint8_t data_high;
  float z;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->atari_2B4.m_flag_1A &= ~0x100u;
      em35CatchPosSet(pEm);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x34)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x35)),
        5u,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      PlSetFace(FACE_SURPRISE);
      SetPlDamage(pEm, plem35_CatchHit);
      PlSetDamageSe(0);
      pEm->deltaTimeRelated_40C = 15.0;
      p_deltaTime = &pG->deltaTime_70;
      pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
      pEm->deltaTimeRelated_410 = 40.0;
      pEm->deltaTimeRelated_410 = 1.0 - *p_deltaTime + 40.0;
      PlGachaInit();
      cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      PlGachaMove();
      data_high = HIBYTE(pEm->Motion_1D8.Seq_AC.data);
      if ( (data_high & 1) != 0 && ((data_high ^ HIBYTE(pEm->Motion_1D8.Seq_old_B0.data)) & 1) != 0 )
      {
        LifeDownSet2(pPL, 0xFA, 0, 1u);
        SndCall(5u, 5u, &pPL->pos_94, pPL->id_100, 0, pPL);
        SndCall(1u, 0x12u, &pPL->pos_94, pPL->id_100, 0, pPL);
        SndCall(1u, 7u, &pPL->pos_94, pPL->id_100, 0, pPL);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      }
      if ( MotionMove(pEm, 0) )
      {
        if ( PlGachaGet() >= 0x28 && pG->playerHpCur_4FB4 > 1 )
        {
          pEm->r_no_2_FE = 2;
          goto LABEL_27;
        }
LABEL_15:
        pEm->r_no_2_FE = 4;
        goto LABEL_27;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 99.699997 && pEm->Motion_1D8.Seq_frame_B8 < 100.3000030517578 )
      {
        if ( PlGachaGet() >= 0x28 && pG->playerHpCur_4FB4 > 1 )
        {
          pEm->r_no_2_FE = 2;
          goto LABEL_27;
        }
        goto LABEL_15;
      }
LABEL_27:
      z = pEm->pos_94.z;
      pEm->Catch_at_adj_3B0.x = pEm->pos_94.x;
      pEm->Catch_at_adj_3B0.y = pEm->pos_94.y;
      pEm->Catch_at_adj_3B0.z = z;
      return;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3E)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3F)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A |= 0x100u;
      ++pEm->r_no_2_FE;
      goto LABEL_17;
    case 3:
LABEL_17:
      if ( MotionMove(pEm, 0) )
      {
        if ( pEm->field_A58 <= 2.0943952 || pEm->l_pl_378 >= 6250000.0 )
        {
          if ( pEm->field_A58 <= 1.0471976 )
            *(uint32_t *)&pEm->r_no_0_FC = 0x101;
          else
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        }
        else
        {
          *(uint32_t *)&pEm->r_no_0_FC = 0x401;
        }
      }
      goto LABEL_27;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3C)),
        (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x3D)),
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      pEm->atari_2B4.m_flag_1A |= 0x100u;
      LifeDownSet2(pPL, 0x1F4, 0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_25;
    case 5:
LABEL_25:
      if ( MotionMove(pEm, 0) )
      {
        pEm->field_C5C = 90.0;
        pEm->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
        *(uint32_t *)&pEm->r_no_0_FC = 1;
      }
      goto LABEL_27;
    default:
      goto LABEL_27;
  }
}

//======================================================================
// em35AtkCk
// FO: 0x0011A2D0 | RVA: 0x0011AED0 | VA: 0x0051AED0 | address: VERIFIED
// 1.1.0 FO: 0x0011A390 | RVA: 0x0011AF90 | VA: 0x0051AF90 | code: same
// called by: em35_R1_Atk, em35_R1_Atk2F, em35_R1_Hook, em35_R1_LongAtk, em35_R1_U_Atk, em35_R1_U_HandAtk, em35_R1_U_Jump, em35_R1_br_AtkDouble
// call: void __usercall em35AtkCk(cEm35 *a1@<eax>, int a2, int arg4)
//======================================================================
void em35AtkCk(cEm35 *em35, int a2, int arg4)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  Vec *p_pos;
  double mukuRet;
  float *p_x;
  double v10;
  double mukuRet2;
  double mukuRet3;
  float a4;
  char v14;
  Vec *p_world_old;
  Vec *v1a;
  float v1b;
  Vec *v1c;
  float v1d;
  Vec *v1e;
  float v1f;

  if ( !em35->field_D54 )
  {
    PartsPtr = cModel::getPartsPtr(em35, arg4);
    p_world_old = &PartsPtr->world_old_7C;
    p_world = &PartsPtr->world_70;
    emAtkHitCkRet = EmAtkHitCk(&stru_7F75F8[a2], &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v14 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em35->field_D54 = 1;
        switch ( a2 )
        {
          case 0:
          case 1:
            p_pos = &em35->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            if ( a2 )
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x15u);
            else
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
            v1a = (Vec *)&pPL->ang_A0.y;
            mukuRet = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1a->x;
            v1b = mukuRet + v1a->x;
            v10 = v1b;
            goto LABEL_25;
          case 2:
            PlSetFace(FACE_SURPRISE);
            SetPlDamage(em35, plem35DmStamp);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            break;
          case 3:
            SndCall(8u, 0x47u, &em35->pos_94, em35->id_100, 0, em35);
            break;
          case 4:
            PlSetFace(FACE_SURPRISE);
            pPL->ang_A0.y = GetXZAngle(&pPL->pos_94, &em35->pos_94);
            SetPlDamage(em35, plem35DmHook);
            SndCall(8u, 0x47u, &em35->pos_94, em35->id_100, 0, em35);
            break;
          case 5:
          case 6:
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            if ( a2 == 5 )
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
            else
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x15u);
            if ( em35->pos_94.y + 2000.0 < pPL->pos_94.y && !em35PlFallCk(em35) )
            {
              pPL->ang_A0.y = GetXZAngle(p_world, p_world_old);
              PlSetDamage(8, 0, 0);
            }
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            break;
          case 7:
            EmPlBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
            pG->playerHpCur_4FB4 = 1;
            em35->m_DmgInfo_328.m_Timer_5 = 0x80;
            pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
            SndCall(8u, 0x1Eu, &em35->pos_94, em35->id_100, 0, em35);
            break;
          case 8:
          case 9:
            p_pos = &em35->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            if ( a2 == 8 )
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
            else
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x15u);
            goto LABEL_24;
          case 0xA:
          case 0xB:
            p_pos = &em35->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            if ( a2 == 0xA )
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x1Au);
            else
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x1Bu);
LABEL_24:
            v1c = (Vec *)&pPL->ang_A0.y;
            mukuRet2 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1c->x;
            v1d = mukuRet2 + v1c->x;
            v10 = v1d;
            goto LABEL_25;
          case 0xC:
            p_pos = &em35->pos_94;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x19u);
            v1e = (Vec *)&pPL->ang_A0.y;
            mukuRet3 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
            p_x = &v1e->x;
            v1f = mukuRet3 + v1e->x;
            v10 = v1f;
LABEL_25:
            *p_x = v10;
            a4 = v10;
            pPL->ang_A0.y = LIMIT_ANGLE(a4);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, p_pos, em35->id_100, 0, em35);
            break;
          default:
            EmPlBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
            break;
        }
      }
      if ( (v14 & 2) != 0 )
      {
        EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
        em35->field_D54 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
  }
}

//======================================================================
// em35BeamFrontCk
// FO: 0x0011A9E0 | RVA: 0x0011B5E0 | VA: 0x0051B5E0 | address: VERIFIED
// 1.1.0 FO: 0x0011AAA0 | RVA: 0x0011B6A0 | VA: 0x0051B6A0 | code: same
// called by: em35BeamFrontDobuleCk, em35NextRtnSetUpper, em35NextRtnSetUpper2
// call: BOOL __usercall em35BeamFrontCk@<eax>(cEm35 *a1@<edx>, uint8_t a2)
//======================================================================
BOOL em35BeamFrontCk(cEm35 *em35, uint8_t a2)
{
  int16_t *v3;
  int em35BeamDirCkRet;
  int v5;
  const float *v6;
  Vec src;
  Vec dst;

  if ( a2 == 0xFF )
    return 0;
  v3 = &word_7F7178[0x12 * a2];
  em35BeamDirCkRet = em35BeamDirCk(a2, em35->ang_A0.y);
  if ( em35BeamDirCkRet )
  {
    if ( em35BeamDirCkRet != 1 || *((uint8_t *)v3 + 7) == 0xFF )
      return 0;
  }
  else if ( *((uint8_t *)v3 + 6) == 0xFF )
  {
    return 0;
  }
  src.x = 300.0;
  src.y = 1000.0;
  v6 = (const float *)(v5 + 0xC);
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 1000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])(v5 + 0xC), &src, &src);
  PSMTXMultVec((const float (*)[4])v6, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) )
    return 0;
  src.x = -300.0;
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = -300.0;
  dst.y = 1000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])v6, &src, &src);
  PSMTXMultVec((const float (*)[4])v6, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) == 0;
}
// 11B724: variable 'v5' is possibly undefined

//======================================================================
// em35BeamBackCk
// FO: 0x0011AB80 | RVA: 0x0011B780 | VA: 0x0051B780 | address: VERIFIED
// 1.1.0 FO: 0x0011AC40 | RVA: 0x0011B840 | VA: 0x0051B840 | code: same
// called by: em35NextRtnSetUpper2, em35_R1_U_BackJump
// call: BOOL __usercall em35BeamBackCk@<eax>(cEm35 *a1@<edx>, uint8_t a2)
//======================================================================
BOOL em35BeamBackCk(cEm35 *em35, uint8_t a2)
{
  int16_t *v3;
  int em35BeamDirCkRet;
  int v5;
  const float *v6;
  Vec src;
  Vec dst;

  if ( a2 == 0xFF )
    return 0;
  v3 = &word_7F7178[0x12 * a2];
  em35BeamDirCkRet = em35BeamDirCk(a2, em35->ang_A0.y);
  if ( em35BeamDirCkRet )
  {
    if ( em35BeamDirCkRet != 1 || *((uint8_t *)v3 + 6) == 0xFF )
      return 0;
  }
  else if ( *((uint8_t *)v3 + 7) == 0xFF )
  {
    return 0;
  }
  src.x = 300.0;
  src.y = 1000.0;
  v6 = (const float *)(v5 + 0xC);
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 1000.0;
  dst.z = -5500.0;
  PSMTXMultVec((const float (*)[4])(v5 + 0xC), &src, &src);
  PSMTXMultVec((const float (*)[4])v6, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) )
    return 0;
  src.x = -300.0;
  src.y = 1000.0;
  src.z = 0.0;
  dst.x = -300.0;
  dst.y = 1000.0;
  dst.z = -5500.0;
  PSMTXMultVec((const float (*)[4])v6, &src, &src);
  PSMTXMultVec((const float (*)[4])v6, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) == 0;
}
// 11B8C4: variable 'v5' is possibly undefined

//======================================================================
// em35BeamFrontDobuleCk
// FO: 0x0011AD20 | RVA: 0x0011B920 | VA: 0x0051B920 | address: VERIFIED
// 1.1.0 FO: 0x0011ADE0 | RVA: 0x0011B9E0 | VA: 0x0051B9E0 | code: same
// called by: em35NextRtnSetUpper
// call: BOOL __usercall em35BeamFrontDobuleCk@<eax>(cEm35 *a1@<esi>, uint8_t a2)
//======================================================================
BOOL em35BeamFrontDobuleCk(cEm35 *em35, uint8_t a2)
{
  int em35BeamDirCkRet;
  int v4;
  uint8_t v5;

  if ( a2 == 0xFF || em35->l_pl_378 < 100000000.0 || !em35BeamFrontCk(em35, a2) )
    return 0;
  em35BeamDirCkRet = em35BeamDirCk(a2, em35->ang_A0.y);
  if ( !em35BeamDirCkRet )
  {
    v5 = *(uint8_t *)(v4 + 6);
    return em35BeamFrontCk(em35, v5);
  }
  if ( em35BeamDirCkRet != 1 )
    return 0;
  v5 = *(uint8_t *)(v4 + 7);
  return em35BeamFrontCk(em35, v5);
}
// 11BA3C: variable 'v4' is possibly undefined

//======================================================================
// em35BeamFrontUpCk
// FO: 0x0011ADD0 | RVA: 0x0011B9D0 | VA: 0x0051B9D0 | address: VERIFIED
// 1.1.0 FO: 0x0011AE90 | RVA: 0x0011BA90 | VA: 0x0051BA90 | code: same
// called by: em35NextRtnSetUpper
// call: __fastcall
//======================================================================
BOOL em35BeamFrontUpCk(uint8_t a1, cEm35 *em35)
{
  uint8_t v3;
  int16_t *v4;
  int em35BeamDirCkRet;
  int v6;
  const float *v7;
  Vec src;
  Vec dst;

  if ( a1 == 0xFF )
    return 0;
  if ( em35->pos_94.y > -6000.0 )
    return 0;
  v3 = byte_7F717A[0x24 * a1];
  if ( v3 == 0xFF )
    return 0;
  v4 = &word_7F7178[0x12 * v3];
  em35BeamDirCkRet = em35BeamDirCk(a1, em35->ang_A0.y);
  if ( em35BeamDirCkRet )
  {
    if ( em35BeamDirCkRet != 1 || *((uint8_t *)v4 + 7) == 0xFF )
      return 0;
  }
  else if ( *((uint8_t *)v4 + 6) == 0xFF )
  {
    return 0;
  }
  src.x = 300.0;
  v7 = (const float *)(v6 + 0xC);
  src.y = 5000.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = 5000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])(v6 + 0xC), &src, &src);
  PSMTXMultVec((const float (*)[4])v7, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) )
    return 0;
  src.x = -300.0;
  src.y = 5000.0;
  src.z = 0.0;
  dst.x = -300.0;
  dst.y = 5000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])v7, &src, &src);
  PSMTXMultVec((const float (*)[4])v7, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) == 0;
}
// 11BB3B: variable 'v6' is possibly undefined

//======================================================================
// em35BeamFrontDownCk
// FO: 0x0011AFB0 | RVA: 0x0011BBB0 | VA: 0x0051BBB0 | address: VERIFIED
// 1.1.0 FO: 0x0011B070 | RVA: 0x0011BC70 | VA: 0x0051BC70 | code: same
// called by: em35NextRtnSetUpper
// call: __fastcall
//======================================================================
BOOL em35BeamFrontDownCk(uint8_t a1, cEm35 *em35)
{
  uint8_t v3;
  int16_t *v4;
  int em35BeamDirCkRet;
  int v6;
  const float *v7;
  Vec src;
  Vec dst;

  if ( a1 == 0xFF )
    return 0;
  if ( em35->pos_94.y < -6000.0 )
    return 0;
  v3 = byte_7F717B[0x24 * a1];
  if ( v3 == 0xFF )
    return 0;
  v4 = &word_7F7178[0x12 * v3];
  em35BeamDirCkRet = em35BeamDirCk(a1, em35->ang_A0.y);
  if ( em35BeamDirCkRet )
  {
    if ( em35BeamDirCkRet != 1 || *((uint8_t *)v4 + 6) == 0xFF )
      return 0;
  }
  else if ( *((uint8_t *)v4 + 7) == 0xFF )
  {
    return 0;
  }
  src.x = 300.0;
  v7 = (const float *)(v6 + 0xC);
  src.y = -3000.0;
  src.z = 0.0;
  dst.x = 300.0;
  dst.y = -3000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])(v6 + 0xC), &src, &src);
  PSMTXMultVec((const float (*)[4])v7, &dst, &dst);
  if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) )
    return 0;
  src.x = -300.0;
  src.y = -3000.0;
  src.z = 0.0;
  dst.x = -300.0;
  dst.y = -3000.0;
  dst.z = 5500.0;
  PSMTXMultVec((const float (*)[4])v7, &src, &src);
  PSMTXMultVec((const float (*)[4])v7, &dst, &dst);
  return cSatMgr::hitCheck(&SatMgr, &src, &dst, 0, 0, (SAT_TYPE)0, 0x100800u) == 0;
}
// 11BD1B: variable 'v6' is possibly undefined

//======================================================================
// em35BeamSideCk
// FO: 0x0011B190 | RVA: 0x0011BD90 | VA: 0x0051BD90 | address: VERIFIED
// 1.1.0 FO: 0x0011B250 | RVA: 0x0011BE50 | VA: 0x0051BE50 | code: same
// called by: em35BeamSideStepCk
// call: int __usercall em35BeamSideCk@<eax>(uint8_t a1@<al>, float a2, char a3)
//======================================================================
int em35BeamSideCk(uint8_t a1, float a2, char a3)
{
  int v3;
  uint8_t *v4;
  int result;

  if ( a1 == 0xFF )
    return 0;
  v3 = em35BeamDirCk(a1, a2);
  if ( a3 )
  {
    switch ( v3 )
    {
      case 0:
        v3 = 1;
        break;
      case 1:
        v3 = 0;
        break;
      case 2:
        v3 = 3;
        break;
      case 3:
        v3 = 2;
        break;
      default:
        return 0;
    }
  }
  switch ( v3 )
  {
    case 0:
      if ( v4[4] == 0xFF )
        return 0;
      result = 1;
      break;
    case 1:
      if ( v4[5] == 0xFF )
        return 0;
      result = 1;
      break;
    case 2:
      if ( v4[6] == 0xFF )
        return 0;
      result = 1;
      break;
    case 3:
      if ( v4[7] == 0xFF )
        return 0;
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}
// 11BEB1: variable 'v4' is possibly undefined

//======================================================================
// em35_R1_Atk
// FO: 0x0011B280 | RVA: 0x0011BE80 | VA: 0x0051BE80 | address: VERIFIED
// 1.1.0 FO: 0x0011B340 | RVA: 0x0011BF40 | VA: 0x0051BF40 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Atk(cEm35 *em35)
{
  double v1;
  uint32_t *pFile;
  GLOBAL_WK *game;
  MOTION_FLAGS_mb attr;
  float start_seq_frame;

  v1 = 0.0;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
    goto LABEL_10;
  }
  if ( em35->field_A44 >= 0.0 )
  {
    em35->r_no_3_FF = 1;
    start_seq_frame = 0.0;
    pFile = em35->pFile_380;
    attr = 0x41;
    if ( em35->field_A48 < 1.570796370506287 )
      goto LABEL_6;
LABEL_8:
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)pFile + pFile[0x1B]),
      (uint16_t *)((char *)pFile + pFile[0x1C]),
      0xAu,
      attr,
      start_seq_frame,
      0);
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x13u, ESP_CORE_FLAG_NONE, 0, em35, 0);
    goto LABEL_9;
  }
  em35->r_no_3_FF = 0;
  start_seq_frame = 0.0;
  pFile = em35->pFile_380;
  attr = 1;
  if ( em35->field_A48 >= 1.570796370506287 )
    goto LABEL_8;
LABEL_6:
  MotionSetCore(
    em35,
    &em35->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x19]),
    (uint16_t *)((char *)pFile + pFile[0x1A]),
    0xAu,
    attr,
    start_seq_frame,
    0);
LABEL_9:
  em35->deltaTimeRelated_40C = 30.0;
  game = pG;
  em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 30.0;
  em35->deltaTimeRelated_410 = 8.0;
  em35->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 8.0;
  em35->deltaTimeRelated_414 = 60.0;
  em35->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 60.0;
  *(uint16_t *)&em35->field_D54 = 0;
  ++em35->r_no_2_FE;
  v1 = 0.0;
LABEL_10:
  if ( v1 < em35->deltaTimeRelated_414 )
  {
    em35->deltaTimeRelated_414 = em35->deltaTimeRelated_414 - pG->deltaTime_70;
    em35->flags_408 |= 0x80u;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
    {
      em35->field_C5C = 90.0;
      em35->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(uint32_t *)&em35->r_no_0_FC = 1;
    }
    else if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
    }
  }
  else
  {
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && em35->field_A48 < 1.570796370506287
      && em35->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)em35,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( em35->r_no_3_FF )
      {
        em35AtkCk(em35, 1, 0x17);
        em35AtkCk(em35, 1, 0x18);
        em35AtkCk(em35, 1, 0x19);
        em35AtkCk(em35, 1, 0x1A);
        em35AtkCk(em35, 1, 0x26);
        em35AtkCk(em35, 1, 0x27);
        em35AtkCk(em35, 1, 0x28);
        em35AtkCk(em35, 1, 0x29);
      }
      else
      {
        em35AtkCk(em35, 0, 0x11);
        em35AtkCk(em35, 0, 0x12);
        em35AtkCk(em35, 0, 0x13);
        em35AtkCk(em35, 0, 0x14);
        em35AtkCk(em35, 0, 0x2C);
        em35AtkCk(em35, 0, 0x2D);
        em35AtkCk(em35, 0, 0x2E);
        em35AtkCk(em35, 0, 0x2F);
      }
    }
  }
}

//======================================================================
// em35_R1_br_AtkDouble
// FO: 0x0011B6C0 | RVA: 0x0011C2C0 | VA: 0x0051C2C0 | address: VERIFIED
// 1.1.0 FO: 0x0011B780 | RVA: 0x0011C380 | VA: 0x0051C380 | code: same
// called by: nobody found
//======================================================================
void em35_R1_br_AtkDouble(cEm35 *em35)
{
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(em35, 3, 0x11);
    em35AtkCk(em35, 3, 0x12);
    em35AtkCk(em35, 3, 0x13);
    em35AtkCk(em35, 3, 0x14);
    em35AtkCk(em35, 3, 0x2C);
    em35AtkCk(em35, 3, 0x2D);
    em35AtkCk(em35, 3, 0x2E);
    em35AtkCk(em35, 3, 0x2F);
    if ( em35->field_D54 )
      goto LABEL_5;
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    em35AtkCk(em35, 3, 0x17);
    em35AtkCk(em35, 3, 0x18);
    em35AtkCk(em35, 3, 0x19);
    em35AtkCk(em35, 3, 0x1A);
    em35AtkCk(em35, 3, 0x26);
    em35AtkCk(em35, 3, 0x27);
    em35AtkCk(em35, 3, 0x28);
    em35AtkCk(em35, 3, 0x29);
    if ( em35->field_D54 )
    {
LABEL_5:
      em35->r_no_3_FF = 0;
      em35->r_no_2_FE = 0;
      *(uint16_t *)&em35->r_no_0_FC = 0x701;
    }
  }
}

//======================================================================
// em35_R1_AtkDouble
// FO: 0x0011B800 | RVA: 0x0011C400 | VA: 0x0051C400 | address: VERIFIED
// 1.1.0 FO: 0x0011B8C0 | RVA: 0x0011C4C0 | VA: 0x0051C4C0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_AtkDouble(cEm35 *em35)
{
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x17)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x18)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em35->deltaTimeRelated_C60 = 450.0;
    em35->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    *(uint16_t *)&em35->field_D54 = 0;
    em35->field_418 = 0;
    em35->deltaTimeRelated_414 = 60.0;
    em35->deltaTimeRelated_414 = 1.0 - pG->deltaTime_70 + 60.0;
    ++em35->r_no_2_FE;
  }
  if ( em35->deltaTimeRelated_414 > 0.0 )
  {
    em35->deltaTimeRelated_414 = em35->deltaTimeRelated_414 - pG->deltaTime_70;
    em35->flags_408 |= 0x80u;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
    {
      em35->field_C5C = 90.0;
      em35->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(uint32_t *)&em35->r_no_0_FC = 1;
    }
    else if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
    }
  }
  else
  {
    if ( em35->field_D55 )
      em35->field_418 = 1;
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && em35->field_A48 < 1.570796370506287
      && em35->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)em35,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x10000000) != 0
      && !em35->field_D54
      && em35->field_A48 < 1.570796370506287
      && em35->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)em35,
        (ACTCTR_FLAG)((em35->field_418 != 0) + 1),
        DISP_A_B,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}

//======================================================================
// em35_R1_Atk2F
// FO: 0x0011BAF0 | RVA: 0x0011C6F0 | VA: 0x0051C6F0 | address: VERIFIED
// 1.1.0 FO: 0x0011BBB0 | RVA: 0x0011C7B0 | VA: 0x0051C7B0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Atk2F(cEm35 *em35)
{
  double a1a2;
  double v3;
  double v4;
  double muku2Ret;
  uint32_t *pFile;
  uint32_t *pFile2;
  uint16_t *pMot;
  uint16_t *pSeq;
  MOTION_INFO *p_Motion;
  uint32_t *pFile3;
  uint32_t *pFile4;
  uint16_t *pMot2;
  uint16_t *pSeq2;
  float start_seq_framec;
  float start_seq_frame;
  float start_seq_framea;
  float start_seq_frameb;
  float a1a;
  float a1b;

  switch ( em35->r_no_2_FE )
  {
    case 0:
      em35->field_D54 = 0;
      a1a = GetXZAngle(&em35->pos_94, &pPL->pos_94);
      a1a2 = a1a;
      if ( a1a < 0.0 )
        a1a = -a1a2;
      v3 = a1a2;
      if ( a1a2 >= 0.0 )
        v4 = 1.5707964;
      else
        v4 = -1.5707964;
      em35->field_41C = v4;
      if ( a1a < 0.7853981852531433 )
        em35->field_41C = 0.01745329300562541 * 0.0;
      if ( a1a > 2.35619455575943 )
        em35->field_41C = 3.1415927;
      start_seq_framec = v3;
      muku2Ret = Muku2(em35->field_41C, start_seq_framec, 3.1415927);
      start_seq_frame = 0.0;
      pFile = em35->pFile_380;
      if ( muku2Ret >= 0.0 )
      {
        em35->r_no_3_FF = 0;
        MotionSetCore(
          em35,
          &em35->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x26]),
          (uint16_t *)((char *)pFile + pFile[0x27]),
          0xAu,
          (MOTION_FLAGS_mb)1u,
          start_seq_frame,
          0);
      }
      else
      {
        em35->r_no_3_FF = 1;
        MotionSetCore(
          em35,
          &em35->Motion_1D8,
          (uint16_t *)((char *)pFile + pFile[0x26]),
          (uint16_t *)((char *)pFile + pFile[0x27]),
          0xAu,
          (MOTION_FLAGS_mb)0x41u,
          start_seq_frame,
          0);
      }
      ++em35->r_no_2_FE;
      goto LABEL_15;
    case 1:
LABEL_15:
      a1b = Muku2(em35->ang_A0.y, em35->field_41C, 0.19634955) + em35->ang_A0.y;
      em35->ang_A0.y = a1b;
      em35->ang_A0.y = LIMIT_ANGLE(a1b);
      if ( MotionMove(em35, 0) )
        ++em35->r_no_2_FE;
      return;
    case 2:
      if ( em35->field_A48 < 0.7853981852531433 && (Rnd() & 1) != 0 )
      {
        pFile2 = em35->pFile_380;
        start_seq_framea = 0.0;
        pMot = (uint16_t *)((char *)pFile2 + pFile2[0x15]);
        pSeq = (uint16_t *)((char *)pFile2 + pFile2[0x16]);
        p_Motion = &em35->Motion_1D8;
        if ( em35->r_no_3_FF )
        {
LABEL_20:
          MotionSetCore(em35, p_Motion, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_framea, 0);
          goto LABEL_23;
        }
      }
      else
      {
        pFile3 = em35->pFile_380;
        start_seq_framea = 0.0;
        pSeq = (uint16_t *)((char *)pFile3 + pFile3[0x29]);
        pMot = (uint16_t *)((char *)pFile3 + pFile3[0x28]);
        p_Motion = &em35->Motion_1D8;
        if ( em35->r_no_3_FF )
          goto LABEL_20;
      }
      MotionSetCore(em35, p_Motion, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_framea, 0);
LABEL_23:
      SndCall(8u, 0x66u, &em35->pos_94, em35->id_100, 0, em35);
      em35->deltaTimeRelated_40C = 10.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em35->field_D54 = 0;
      ++em35->r_no_2_FE;
LABEL_24:
      if ( MotionMove(em35, 0) )
      {
        if ( !em35->field_D54 )
          GameAddPoint(LVADD_ESCAPEATTACK);
        ++em35->r_no_2_FE;
      }
      else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
      {
        em35AtkCk(em35, 5, 0x2C);
        em35AtkCk(em35, 5, 0x2D);
        em35AtkCk(em35, 5, 0x2E);
        em35AtkCk(em35, 5, 0x2F);
        em35AtkCk(em35, 6, 0x26);
        em35AtkCk(em35, 6, 0x27);
        em35AtkCk(em35, 6, 0x28);
        em35AtkCk(em35, 6, 0x29);
      }
      return;
    case 3:
      goto LABEL_24;
    case 4:
      pFile4 = em35->pFile_380;
      start_seq_frameb = 0.0;
      pMot2 = (uint16_t *)((char *)pFile4 + pFile4[0x2A]);
      pSeq2 = (uint16_t *)((char *)pFile4 + pFile4[0x2B]);
      if ( em35->r_no_3_FF )
        MotionSetCore(em35, &em35->Motion_1D8, pMot2, pSeq2, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frameb, 0);
      else
        MotionSetCore(em35, &em35->Motion_1D8, pMot2, pSeq2, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frameb, 0);
      em35->deltaTimeRelated_40C = 10.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em35->field_D54 = 0;
      ++em35->r_no_2_FE;
      goto LABEL_34;
    case 5:
LABEL_34:
      if ( MotionMove(em35, 0) )
      {
        if ( em35->field_D54 )
        {
          em35->field_C5C = 150.0;
          em35->field_C5C = 1.0 - pG->deltaTime_70 + 150.0;
          *(uint32_t *)&em35->r_no_0_FC = 1;
        }
        else if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
        {
          if ( em35->field_A58 <= 1.0471976 )
            *(uint32_t *)&em35->r_no_0_FC = 0x101;
          else
            *(uint32_t *)&em35->r_no_0_FC = 0x301;
        }
        else
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x401;
        }
      }
      return;
    default:
      return;
  }
}

//======================================================================
// em35_R1_Hook
// FO: 0x0011C060 | RVA: 0x0011CC60 | VA: 0x0051CC60 | address: VERIFIED
// 1.1.0 FO: 0x0011C120 | RVA: 0x0011CD20 | VA: 0x0051CD20 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Hook(cEm35 *pEm)
{
  GLOBAL_WK *game;
  float a1a;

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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2C)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x2D)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->deltaTimeRelated_40C = 15.0;
    game = pG;
    pEm->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    pEm->deltaTimeRelated_410 = 30.0;
    pEm->deltaTimeRelated_410 = 1.0 - game->deltaTime_70 + 30.0;
    pEm->field_D54 = 0;
    pEm->deltaTimeRelated_C60 = 450.0;
    pEm->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->deltaTimeRelated_40C > 0.0 )
  {
    pEm->deltaTimeRelated_40C = pEm->deltaTimeRelated_40C - pG->deltaTime_70;
    a1a = Muku(&pEm->pos_94, &pEm->field_A78, pEm->ang_A0.y, 0.049087387) + pEm->ang_A0.y;
    pEm->ang_A0.y = a1a;
    pEm->ang_A0.y = LIMIT_ANGLE(a1a);
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( !pEm->field_D54 )
      goto LABEL_14;
    if ( pEm->l_pl_378 < 2250000.0 && pEm->field_A48 < 0.7853981852531433 && (Rnd() & 1) != 0 )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xC01;
      return;
    }
    if ( pEm->l_pl_378 >= 12250000.0 )
    {
LABEL_14:
      if ( pEm->field_A58 <= 1.0471976 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        return;
      }
      if ( pEm->field_A58 <= 2.0943952 || pEm->l_pl_378 >= 6250000.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        return;
      }
    }
    *(uint32_t *)&pEm->r_no_0_FC = 0x401;
    return;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(pEm, 4, 0x11);
    em35AtkCk(pEm, 4, 0x12);
    em35AtkCk(pEm, 4, 0x13);
    em35AtkCk(pEm, 4, 0x14);
    em35AtkCk(pEm, 4, 0x2C);
    em35AtkCk(pEm, 4, 0x2D);
    em35AtkCk(pEm, 4, 0x2E);
    em35AtkCk(pEm, 4, 0x2F);
    em35AtkCk(pEm, 4, 0x17);
    em35AtkCk(pEm, 4, 0x18);
    em35AtkCk(pEm, 4, 0x19);
    em35AtkCk(pEm, 4, 0x1A);
    em35AtkCk(pEm, 4, 0x26);
    em35AtkCk(pEm, 4, 0x27);
    em35AtkCk(pEm, 4, 0x28);
    em35AtkCk(pEm, 4, 0x29);
  }
}

//======================================================================
// em35_R1_br_Critical
// FO: 0x0011C3F0 | RVA: 0x0011CFF0 | VA: 0x0051CFF0 | address: VERIFIED
// 1.1.0 FO: 0x0011C4B0 | RVA: 0x0011D0B0 | VA: 0x0051D0B0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_br_Critical(cEm35 *em35)
{
  bool flag;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  char v5;
  cParts *part;
  Vec *p_world2;
  int emAtkHitCkRet2;
  char v9;
  cParts *part2;
  Vec *p_world3;
  int emAtkHitCkRet3;
  char v13;
  cParts *part3;
  Vec *p_world4;
  int emAtkHitCkRet4;
  char v17;

  if ( em35->hp_324 > 0 && (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    flag = em35->field_D54 == 0;
    if ( !em35->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(em35, 0x2C);
      p_world = &PartsPtr->world_70;
      emAtkHitCkRet = EmAtkHitCk(&stru_7F7668, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v5 = emAtkHitCkRet;
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em35->field_D54 = 1;
          EmPlBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          pG->playerHpCur_4FB4 = 1;
          em35->m_DmgInfo_328.m_Timer_5 = 0x80;
          pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
          SndCall(8u, 0x1Eu, &em35->pos_94, em35->id_100, 0, em35);
        }
        if ( (v5 & 2) != 0 )
        {
          EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      flag = em35->field_D54 == 0;
      if ( !em35->field_D54 )
      {
        part = cModel::getPartsPtr(em35, 0x2D);
        p_world2 = &part->world_70;
        emAtkHitCkRet2 = EmAtkHitCk(&stru_7F7668, &part->world_70, &part->world_old_7C, 0);
        v9 = emAtkHitCkRet2;
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em35->field_D54 = 1;
            EmPlBloodSet(em35, p_world2, 1u, 0xFFu, 0xFFu);
            pG->playerHpCur_4FB4 = 1;
            em35->m_DmgInfo_328.m_Timer_5 = 0x80;
            pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
            SndCall(8u, 0x1Eu, &em35->pos_94, em35->id_100, 0, em35);
          }
          if ( (v9 & 2) != 0 )
          {
            EmSubBloodSet(em35, p_world2, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        flag = em35->field_D54 == 0;
        if ( !em35->field_D54 )
        {
          part2 = cModel::getPartsPtr(em35, 0x2E);
          p_world3 = &part2->world_70;
          emAtkHitCkRet3 = EmAtkHitCk(&stru_7F7668, &part2->world_70, &part2->world_old_7C, 0);
          v13 = emAtkHitCkRet3;
          if ( emAtkHitCkRet3 )
          {
            if ( (emAtkHitCkRet3 & 1) != 0 )
            {
              em35->field_D54 = 1;
              EmPlBloodSet(em35, p_world3, 1u, 0xFFu, 0xFFu);
              pG->playerHpCur_4FB4 = 1;
              em35->m_DmgInfo_328.m_Timer_5 = 0x80;
              pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
              SndCall(8u, 0x1Eu, &em35->pos_94, em35->id_100, 0, em35);
            }
            if ( (v13 & 2) != 0 )
            {
              EmSubBloodSet(em35, p_world3, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          flag = em35->field_D54 == 0;
          if ( !em35->field_D54 )
          {
            part3 = cModel::getPartsPtr(em35, 0x2F);
            p_world4 = &part3->world_70;
            emAtkHitCkRet4 = EmAtkHitCk(&stru_7F7668, &part3->world_70, &part3->world_old_7C, 0);
            v17 = emAtkHitCkRet4;
            if ( emAtkHitCkRet4 )
            {
              if ( (emAtkHitCkRet4 & 1) != 0 )
              {
                em35->field_D54 = 1;
                EmPlBloodSet(em35, p_world4, 1u, 0xFFu, 0xFFu);
                pG->playerHpCur_4FB4 = 1;
                em35->m_DmgInfo_328.m_Timer_5 = 0x80;
                pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
                SndCall(8u, 0x1Eu, &em35->pos_94, em35->id_100, 0, em35);
              }
              if ( (v17 & 2) != 0 )
              {
                EmSubBloodSet(em35, p_world4, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            flag = em35->field_D54 == 0;
          }
        }
      }
    }
    if ( !flag )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
      cDmgInfo::set(&em35->m_DmgInfo_328, 0, 2u);
      *(uint32_t *)&em35->r_no_0_FC = 0xA01;
    }
  }
}

//======================================================================
// em35DashEscapeAction
// FO: 0x0011C910 | RVA: 0x0011D510 | VA: 0x0051D510 | address: VERIFIED
// 1.1.0 FO: 0x0011C9D0 | RVA: 0x0011D5D0 | VA: 0x0051D5D0 | code: same
// address taken by: em35_R1_Critical, em35_R1_LongAtk
//======================================================================
int em35DashEscapeAction(cEm35 *pEm)
{
  int result;

  SetPlDamage(pEm, plem35DashEscape);
  GameAddPoint(LVADD_CRITICALHIT);
  return result;
}

//======================================================================
// em35_R1_U_BackJump
// FO: 0x0011C940 | RVA: 0x0011D540 | VA: 0x0051D540 | address: VERIFIED
// 1.1.0 FO: 0x0011CA00 | RVA: 0x0011D600 | VA: 0x0051D600 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_BackJump(cEm35 *pEm)
{
  double v2;
  float a1a;
  float a1b;

  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x50)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x51)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( !MotionMove(pEm, 0) )
    return;
  a1a = pEm->pos_94.y - pPL->pos_94.y;
  v2 = a1a;
  if ( a1a < 0.0 )
  {
    a1b = -v2;
    v2 = a1b;
  }
  if ( pEm->l_pl_378 >= 30250000.0 || v2 >= 500.0 )
    goto LABEL_32;
  if ( pEm->l_pl_378 < 2250000.0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1B01;
    return;
  }
  if ( pEm->l_pl_378 < 9000000.0 && pEm->field_A48 < 0.2617994 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1D01;
    return;
  }
  if ( pEm->l_pl_378 < 9000000.0 && (Rnd() & 1) != 0 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1C01;
    return;
  }
  if ( pEm->field_A48 >= 0.9075712362925212 )
  {
LABEL_32:
    if ( pEm->r_no_3_FF && em35BeamBackCk(pEm, pEm->beamNo_D56) )
    {
      pEm->r_no_2_FE = 0;
    }
    else if ( (Rnd() & 1) != 0 && em35BeamDownCk(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1A01;
    }
    else if ( (Rnd() & 1) != 0 && em35BeamUpCk(pEm) )
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0xF01;
    }
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em35BeamSideStepCk
// FO: 0x0011CBB0 | RVA: 0x0011D7B0 | VA: 0x0051D7B0 | address: VERIFIED
// 1.1.0 FO: 0x0011CC70 | RVA: 0x0011D870 | VA: 0x0051D870 | code: same
// called by: em35NextRtnSetUpper, em35NextRtnSetUpper2
// call: int __usercall em35BeamSideStepCk@<eax>(cEm35 *a1@<edi>, char a2)
//======================================================================
int em35BeamSideStepCk(cEm35 *em35, char a2)
{
  float BeamDis;

  BeamDis = em35GetBeamDis(em35->beamNo_D56, &em35->pos_94.x, em35->ang_A0.y, a2);
  if ( BeamDis <= 12250000.0 )
  {
    if ( BeamDis <= 2250000.0 )
    {
      if ( em35BeamSideCk(em35->beamNo_D56, em35->ang_A0.y, a2) )
      {
        em35->r_no_3_FF = a2;
        *(uint16_t *)&em35->r_no_0_FC = 0x1801;
        em35->r_no_2_FE = 0;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      em35->r_no_3_FF = a2;
      *(uint16_t *)&em35->r_no_0_FC = 0x1601;
      em35->r_no_2_FE = 0;
      return 1;
    }
  }
  else
  {
    em35->r_no_3_FF = a2;
    *(uint16_t *)&em35->r_no_0_FC = 0x1701;
    em35->r_no_2_FE = 0;
    return 1;
  }
}

//======================================================================
// cEm35::cEm35
// FO: 0x0011CCC0 | RVA: 0x0011D8C0 | VA: 0x0051D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0011CD80 | RVA: 0x0011D980 | VA: 0x0051D980 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm35 *cEm35::cEm35(cEm35 *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm35::`vftable';
  return this;
}

//======================================================================
// cEm35::cEm35_dtor_0
// FO: 0x0011CCE0 | RVA: 0x0011D8E0 | VA: 0x0051D8E0 | address: VERIFIED
// 1.1.0 FO: 0x0011CDA0 | RVA: 0x0011D9A0 | VA: 0x0051D9A0 | code: same
// GameCube name: cEm35::~cEm35
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm35::cEm35_dtor_0(cEm35 *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm35_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm35::cEm35_dtor
// FO: 0x0011CD00 | RVA: 0x0011D900 | VA: 0x0051D900 | address: VERIFIED
// 1.1.0 FO: 0x0011CDC0 | RVA: 0x0011D9C0 | VA: 0x0051D9C0 | code: same
// GameCube name: cEm35::~cEm35
// called by: nobody found
// call: __thiscall
//======================================================================
cEm35 *cEm35::cEm35_dtor(cEm35 *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm35_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// em35_R1_LongAtk
// FO: 0x0011CD20 | RVA: 0x0011D920 | VA: 0x0051D920 | address: VERIFIED
// 1.1.0 FO: 0x0011CDE0 | RVA: 0x0011D9E0 | VA: 0x0051D9E0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_LongAtk(cEm35 *em35)
{
  double v1;
  GLOBAL_WK *game;
  float actionFuncParam;

  v1 = 0.0;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x1D)),
      (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x1E)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    em35->deltaTimeRelated_40C = 15.0;
    em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 15.0;
    em35->field_D54 = 0;
    em35->deltaTimeRelated_C60 = 450.0;
    game = pG;
    em35->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
    em35->deltaTimeRelated_414 = 60.0;
    em35->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 60.0;
    ++em35->r_no_2_FE;
    v1 = 0.0;
  }
  if ( v1 < em35->deltaTimeRelated_414 )
  {
    em35->deltaTimeRelated_414 = em35->deltaTimeRelated_414 - pG->deltaTime_70;
    em35->flags_408 |= 0x80u;
  }
  if ( v1 < em35->deltaTimeRelated_40C )
  {
    em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
    actionFuncParam = Muku(&em35->pos_94, &em35->field_A78, em35->ang_A0.y, 0.049087387) + em35->ang_A0.y;
    em35->ang_A0.y = actionFuncParam;
    em35->ang_A0.y = LIMIT_ANGLE(actionFuncParam);
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
    && em35->field_A48 < 1.570796370506287
    && em35->l_pl_378 < 64000000.0 )
  {
    cActionButton::setWii(
      &ActBtn,
      ACT_GUARD,
      SCE_PRIO_11,
      em35DashEscapeAction,
      (int)em35,
      ACTCTR_WEP_SET_IGNORE,
      DISP_L_R,
      DISP_0x12,
      ACT_FUNC_NORMAL,
      0);
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x20000000) != 0 )
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 0x12u, ESP_CORE_FLAG_NONE, 0, em35, 0);
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
    {
      em35->field_C5C = 90.0;
      em35->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
      *(uint32_t *)&em35->r_no_0_FC = 1;
    }
    else if ( em35->field_A58 <= 2.0943952 || em35->l_pl_378 >= 6250000.0 )
    {
      if ( em35->field_A58 <= 1.0471976 )
        *(uint32_t *)&em35->r_no_0_FC = 0x101;
      else
        *(uint32_t *)&em35->r_no_0_FC = 0x301;
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x401;
    }
  }
  else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    em35AtkCk(em35, 2, 0x11);
    em35AtkCk(em35, 2, 0x12);
    em35AtkCk(em35, 2, 0x13);
    em35AtkCk(em35, 2, 0x14);
    em35AtkCk(em35, 2, 0x2C);
    em35AtkCk(em35, 2, 0x2D);
    em35AtkCk(em35, 2, 0x2E);
    em35AtkCk(em35, 2, 0x2F);
    em35AtkCk(em35, 2, 0x17);
    em35AtkCk(em35, 2, 0x18);
    em35AtkCk(em35, 2, 0x19);
    em35AtkCk(em35, 2, 0x1A);
    em35AtkCk(em35, 2, 0x26);
    em35AtkCk(em35, 2, 0x27);
    em35AtkCk(em35, 2, 0x28);
    em35AtkCk(em35, 2, 0x29);
  }
}

//======================================================================
// em35_R1_Critical
// FO: 0x0011D150 | RVA: 0x0011DD50 | VA: 0x0051DD50 | address: VERIFIED
// 1.1.0 FO: 0x0011D210 | RVA: 0x0011DE10 | VA: 0x0051DE10 | code: same
// called by: nobody found
//======================================================================
void em35_R1_Critical(cEm35 *em35)
{
  double v2;
  bool flag;
  GLOBAL_WK *game;
  float a1a;
  float actionFuncParamb;
  float actionFuncParamc;
  float actionFuncParamd;
  float actionFuncParame;
  float actionFuncParamf;

  v2 = 0.0;
  switch ( em35->r_no_2_FE )
  {
    case 0:
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x22)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x23)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em35->deltaTimeRelated_40C = 40.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 40.0;
      em35->field_D54 = 0;
      em35->deltaTimeRelated_C60 = 450.0;
      em35->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
      ++em35->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_3;
    case 1:
LABEL_3:
      flag = v2 < em35->deltaTimeRelated_40C;
      em35->flags_408 |= 0x80u;
      if ( flag )
      {
        em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
        a1a = Muku(&em35->pos_94, &pPL->pos_94, em35->ang_A0.y, 3.1415927) + em35->ang_A0.y + 0.05235987901687622;
        actionFuncParamb = LIMIT_ANGLE(a1a);
        actionFuncParamc = Muku2(em35->ang_A0.y, actionFuncParamb, 0.098174773) + em35->ang_A0.y;
        em35->ang_A0.y = actionFuncParamc;
        em35->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
      }
      if ( MotionMove(em35, 0) )
        ++em35->r_no_2_FE;
      return;
    case 2:
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x24)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x25)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      em35->deltaTimeRelated_40C = 10.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 10.0;
      em35->field_D54 = 0;
      em35->deltaTimeRelated_C60 = 450.0;
      game = pG;
      em35->deltaTimeRelated_C60 = 1.0 - pG->deltaTime_70 + 450.0;
      em35->deltaTimeRelated_414 = 60.0;
      em35->deltaTimeRelated_414 = 1.0 - game->deltaTime_70 + 60.0;
      ++em35->r_no_2_FE;
      v2 = 0.0;
      goto LABEL_8;
    case 3:
LABEL_8:
      if ( v2 < em35->deltaTimeRelated_414 )
      {
        em35->deltaTimeRelated_414 = em35->deltaTimeRelated_414 - pG->deltaTime_70;
        em35->flags_408 |= 0x80u;
      }
      if ( v2 < em35->deltaTimeRelated_40C )
      {
        em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
        actionFuncParamd = Muku(&em35->pos_94, &pPL->pos_94, em35->ang_A0.y, 3.1415927)
                         + em35->ang_A0.y
                         + 0.05235987901687622;
        actionFuncParame = LIMIT_ANGLE(actionFuncParamd);
        actionFuncParamf = Muku2(em35->ang_A0.y, actionFuncParame, 0.098174773) + em35->ang_A0.y;
        em35->ang_A0.y = actionFuncParamf;
        em35->ang_A0.y = LIMIT_ANGLE(actionFuncParamf);
      }
      if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_11,
          em35DashEscapeAction,
          (int)em35,
          ACTCTR_WEP_SET_IGNORE,
          DISP_L_R,
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      if ( MotionMove(em35, 0) )
      {
        GameAddPoint(LVADD_ESCAPEATTACK);
        if ( em35->field_D54 )
        {
          em35->field_C5C = 90.0;
          em35->field_C5C = 1.0 - pG->deltaTime_70 + 90.0;
          *(uint32_t *)&em35->r_no_0_FC = 1;
        }
        else
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x101;
        }
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em35NextRtnSetUpper
// FO: 0x0011D600 | RVA: 0x0011E200 | VA: 0x0051E200 | address: VERIFIED
// 1.1.0 FO: 0x0011D6C0 | RVA: 0x0011E2C0 | VA: 0x0051E2C0 | code: same
// called by: em35_R1_U_Atk, em35_R1_U_AtkSpear, em35_R1_U_BigStep, em35_R1_U_Divide, em35_R1_U_DoubleJump, em35_R1_U_HandAtk, em35_R1_U_Jump, em35_R1_U_JumpDown (+9 more)
// call: void __usercall em35NextRtnSetUpper(cEm35 *a1@<eax>)
//======================================================================
void em35NextRtnSetUpper(cEm35 *em35)
{
  cPlayer *player;
  uint8_t beamNo;
  double v4;
  int em35BeamSideStepCkRet;
  float v6;

  player = pPL;
  v6 = em35->pos_94.y - pPL->pos_94.y;
  if ( v6 < 0.0 )
    v6 = -v6;
  if ( em35->pos_94.y + 1000.0 < pPL->pos_94.y )
  {
    if ( em35BeamFrontUpCk(em35->beamNo_D56, em35) && (Rnd() & 1) != 0 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1101;
      return;
    }
    if ( em35->l_pl_378 < 100000000.0 )
    {
      beamNo = em35->beamNo_D56;
      if ( beamNo != 0xFF && em35->pos_94.y <= -6000.0 && byte_7F717A[0x24 * beamNo] != (char)0xFF )
      {
        *(uint32_t *)&em35->r_no_0_FC = 0x1901;
        return;
      }
    }
    player = pPL;
  }
  if ( em35->pos_94.y - 1000.0 > player->pos_94.y )
  {
    if ( em35BeamFrontDownCk(em35->beamNo_D56, em35) && (Rnd() & 1) != 0 )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1201;
      return;
    }
    if ( em35->l_pl_378 < 25000000.0 && em35BeamDownCk(em35) )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1A01;
      return;
    }
  }
  if ( em35LockCk(em35) && (Rnd() & 1) != 0 && em35->beamNo_D56 != 0xFF && (Rnd() & 1) != 0 )
  {
    if ( em35BeamUpCk(em35) )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1901;
      return;
    }
    if ( em35BeamDownCk(em35) )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1A01;
      return;
    }
  }
  if ( em35->l_pl_378 >= 30250000.0 || v6 >= 500.0 )
    goto LABEL_45;
  if ( em35->l_pl_378 < 2250000.0 )
  {
    *(uint32_t *)&em35->r_no_0_FC = 0x1B01;
    return;
  }
  v4 = 9000000.0;
  if ( em35->l_pl_378 < 9000000.0 && em35->field_A48 < 0.2617994 )
  {
    *(uint32_t *)&em35->r_no_0_FC = 0x1D01;
    return;
  }
  if ( em35->l_pl_378 < 9000000.0 && em35->field_A48 < 1.0471976 )
  {
    if ( (Rnd() & 1) != 0 )
    {
LABEL_42:
      *(uint32_t *)&em35->r_no_0_FC = 0x1C01;
      return;
    }
    v4 = 9000000.0;
  }
  if ( v4 > em35->l_pl_378 && em35->field_A48 > 2.0943952 && (Rnd() & 1) != 0 )
    goto LABEL_42;
  if ( em35->field_A48 >= 0.9599311153093975 )
  {
LABEL_45:
    if ( em35->field_A48 <= 1.570796370506287 )
    {
      if ( em35->field_A48 <= 0.7853981852531433
        || (em35->field_A44 >= 0.0 ? (em35BeamSideStepCkRet = em35BeamSideStepCk(em35, 0)) : (em35BeamSideStepCkRet = em35BeamSideStepCk(em35, 1)), !em35BeamSideStepCkRet) )
      {
        if ( em35BeamFrontUpCk(em35->beamNo_D56, em35) && (Rnd() & 1) != 0 )
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x1101;
        }
        else if ( em35BeamFrontDownCk(em35->beamNo_D56, em35) && (Rnd() & 1) != 0 )
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x1201;
        }
        else if ( (Rnd() & 1) != 0
               && pG->dynamicDifficultyLevel_4F98 >= 2u
               && em35BeamFrontDobuleCk(em35, em35->beamNo_D56) )
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x1301;
        }
        else if ( em35BeamFrontCk(em35, em35->beamNo_D56) )
        {
          *(uint32_t *)&em35->r_no_0_FC = 0x1001;
        }
        else if ( !em35BeamSideStepCk(em35, 1) && !em35BeamSideStepCk(em35, 0) )
        {
          if ( em35->field_A44 >= 0.0 )
            *(uint32_t *)&em35->r_no_0_FC = 0x1601;
          else
            *(uint32_t *)&em35->r_no_0_FC = 0x1001601;
        }
      }
    }
    else
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1501;
    }
  }
  else
  {
    *(uint32_t *)&em35->r_no_0_FC = 0x1E01;
  }
}

//======================================================================
// em35NextRtnSetUpper2
// FO: 0x0011DB40 | RVA: 0x0011E740 | VA: 0x0051E740 | address: VERIFIED
// 1.1.0 FO: 0x0011DC00 | RVA: 0x0011E800 | VA: 0x0051E800 | code: same
// called by: em35_R1_U_Atk, em35_R1_U_AtkSpear, em35_R1_U_HandAtk, em35_R1_U_Jump, em35_R1_U_StepDown, em35_R1_U_Upper
// call: int __usercall em35NextRtnSetUpper2@<eax>(cEm35 *a1@<eax>)
//======================================================================
int em35NextRtnSetUpper2(cEm35 *em35)
{
  int result;
  uint8_t beamNo;

  result = em35BeamBackCk(em35, em35->beamNo_D56);
  if ( result )
  {
    *(uint32_t *)&em35->r_no_0_FC = 0x1001401;
    return result;
  }
  beamNo = em35->beamNo_D56;
  if ( beamNo == 0xFF )
    goto LABEL_10;
  if ( em35->pos_94.y <= -6000.0 )
  {
    result = 9 * beamNo;
    if ( byte_7F717A[0x24 * beamNo] != (char)0xFF )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1901;
      return result;
    }
  }
  if ( em35->pos_94.y < -6000.0 || (result = 9 * beamNo, byte_7F717B[0x24 * beamNo] == (char)0xFF) )
  {
LABEL_10:
    result = em35BeamFrontCk(em35, beamNo);
    if ( result )
    {
      *(uint32_t *)&em35->r_no_0_FC = 0x1001;
    }
    else
    {
      if ( 0.01745329300562541 * 0.0 >= em35->field_A44 )
        result = em35BeamSideStepCk(em35, 0);
      else
        result = em35BeamSideStepCk(em35, 1);
      if ( !result )
        *(uint32_t *)&em35->r_no_0_FC = 0xF01;
    }
  }
  else
  {
    *(uint32_t *)&em35->r_no_0_FC = 0x1A01;
  }
  return result;
}
// 11E865: conditional instruction was optimized away because cl.1!=FF

//======================================================================
// cEm35::cEm35_0
// FO: 0x0011DC70 | RVA: 0x0011E870 | VA: 0x0051E870 | address: VERIFIED
// 1.1.0 FO: 0x0011DD30 | RVA: 0x0011E930 | VA: 0x0051E930 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm35 *cEm35::cEm35_0(cEm35 *em35)
{
  if ( !em35 )
    return 0;
  cEm::cEm(em35);
  em35->__vftable = &cEm35::`vftable';
  return em35;
}

//======================================================================
// Em35Init
// FO: 0x0011DCA0 | RVA: 0x0011E8A0 | VA: 0x0051E8A0 | address: VERIFIED
// 1.1.0 FO: 0x0011DD60 | RVA: 0x0011E960 | VA: 0x0051E960 | code: same
// address taken by: prologEm35
//======================================================================
cEm35 *Em35Init(cEm35 *em35)
{
  cEm35 *result;

  if ( em35 )
  {
    result = (cEm35 *)cEm::cEm(em35);
    em35->__vftable = &cEm35::`vftable';
  }
  return result;
}

//======================================================================
// em35_R1_U_Divide
// FO: 0x0011DCD0 | RVA: 0x0011E8D0 | VA: 0x0051E8D0 | address: VERIFIED
// 1.1.0 FO: 0x0011DD90 | RVA: 0x0011E990 | VA: 0x0051E990 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Divide(cEm35 *em35)
{
  Vec src;

  switch ( em35->r_no_2_FE )
  {
    case 0:
      if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 0x1F )
      {
        em35->ang_A0.y = 3.1415927;
        em35->pos_94.x = 36500.0;
        em35->pos_94.y = -8000.0;
        em35->pos_94.z = -57970.0;
        RotMatrix(em35->mat_C, &em35->ang_A0);
        TransMatrix(em35->mat_C, &em35->pos_94);
        src.x = 267.97;
        src.y = 0.0;
        src.z = -96.050003;
        PSMTXMultVec(em35->mat_C, &src, &em35->pos_94);
      }
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x88)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em35->r_no_2_FE;
      goto LABEL_6;
    case 1:
LABEL_6:
      em35->flags_408 |= 0x40u;
      if ( MotionMove(em35, 0) )
        goto LABEL_7;
      return;
    case 2:
      em35->deltaTimeRelated_40C = 90.0;
      em35->deltaTimeRelated_40C = 1.0 - pG->deltaTime_70 + 90.0;
      ++em35->r_no_2_FE;
      goto LABEL_9;
    case 3:
LABEL_9:
      em35->flags_408 |= 0x40u;
      MotionMove(em35, 0);
      if ( em35->deltaTimeRelated_40C <= 0.0 )
LABEL_7:
        ++em35->r_no_2_FE;
      else
        em35->deltaTimeRelated_40C = em35->deltaTimeRelated_40C - pG->deltaTime_70;
      return;
    case 4:
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x89)),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      ++em35->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      em35->flags_408 |= 0x40u;
      if ( MotionMove(em35, 0) )
      {
        em35->flags_408 &= ~0x40u;
        em35->be_flag_4 |= 0x200000u;
        EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 4u, ESP_CORE_FLAG_NO_SUSPEND, em35->field_D58, em35, 0);
        em35NextRtnSetUpper(em35);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// em35_R1_U_Wait
// FO: 0x0011DF90 | RVA: 0x0011EB90 | VA: 0x0051EB90 | address: VERIFIED
// 1.1.0 FO: 0x0011E050 | RVA: 0x0011EC50 | VA: 0x0051EC50 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Wait(cEm35 *pEm)
{
  bool flag;
  uint32_t *pFile;
  int v3;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    flag = (Rnd() & 1) == 0;
    pFile = pEm->pFile_380;
    if ( flag )
      v3 = pFile[0x49];
    else
      v3 = pFile[0x48];
    MotionSetCore(pEm, &pEm->Motion_1D8, (uint16_t *)((char *)pFile + v3), 0, 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( (Rnd() & 3) != 0 || pEm->l_pl_378 <= 25000000.0 || !em35BeamDownCk(pEm) )
    {
      if ( (Rnd() & 3) != 0 || pEm->l_pl_378 <= 25000000.0 || !em35BeamUpCk(pEm) )
        em35NextRtnSetUpper(pEm);
      else
        *(uint32_t *)&pEm->r_no_0_FC = 0x1901;
    }
    else
    {
      *(uint32_t *)&pEm->r_no_0_FC = 0x1A01;
    }
  }
}

//======================================================================
// em35_R1_U_Jump
// FO: 0x0011E0F0 | RVA: 0x0011ECF0 | VA: 0x0051ECF0 | address: VERIFIED
// 1.1.0 FO: 0x0011E1B0 | RVA: 0x0011EDB0 | VA: 0x0051EDB0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Jump(cEm35 *em35)
{
  double v2;
  uint32_t *pFile;
  int v4;
  int v5;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  float *p_y;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet2;
  float *p_ang_y;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet3;
  float *p_ang_y2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet4;
  float *p_ang_y3;
  float start_seq_frame;
  char v23;
  Vec *p_world2;
  char v25;
  Vec *p_world3;
  Vec *p_world4;
  char v28;
  Vec *p_world5;
  char v30;
  float actionFuncParam;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;
  float actionFuncParamd;
  float actionFuncParame;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
    goto LABEL_17;
  }
  actionFuncParam = em35->pos_94.y - pPL->pos_94.y;
  v2 = actionFuncParam;
  if ( actionFuncParam < 0.0 )
  {
    actionFuncParama = -v2;
    v2 = actionFuncParama;
  }
  if ( em35->field_A48 >= 0.52359879
    || em35->l_pl_378 >= 49000000.0
    || v2 >= 500.0
    || (Rnd() & 1) == 0
    || pG->dynamicDifficultyLevel_4F98 < 2u )
  {
    pFile = em35->pFile_380;
    v5 = pFile[0x4E];
    v4 = pFile[0x4F];
    start_seq_frame = 0.0;
    goto LABEL_15;
  }
  start_seq_frame = 0.0;
  pFile = em35->pFile_380;
  if ( em35->field_A44 >= 0.0 )
  {
    v4 = pFile[0x71];
    v5 = pFile[0x70];
LABEL_15:
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)pFile + v5),
      (uint16_t *)((char *)pFile + v4),
      3u,
      (MOTION_FLAGS_mb)1u,
      start_seq_frame,
      0);
    em35->r_no_3_FF = 0;
    goto LABEL_16;
  }
  MotionSetCore(
    em35,
    &em35->Motion_1D8,
    (uint16_t *)((char *)pFile + pFile[0x70]),
    (uint16_t *)((char *)pFile + pFile[0x71]),
    3u,
    (MOTION_FLAGS_mb)0x41u,
    start_seq_frame,
    0);
  em35->r_no_3_FF = 1;
LABEL_16:
  *(uint16_t *)&em35->field_D54 = 0;
  ++em35->r_no_2_FE;
LABEL_17:
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
  }
  else
  {
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
    {
      if ( em35->r_no_3_FF )
      {
        if ( !em35->field_D54 )
        {
          PartsPtr = cModel::getPartsPtr(em35, 8);
          p_world = &PartsPtr->world_70;
          p_world4 = &PartsPtr->world_70;
          emAtkHitCkRet = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
          v23 = emAtkHitCkRet;
          if ( emAtkHitCkRet )
          {
            if ( (emAtkHitCkRet & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
              p_y = &pPL->ang_A0.y;
              actionFuncParamb = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
              *p_y = actionFuncParamb;
              pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              p_world = p_world4;
              LOBYTE(emAtkHitCkRet) = v23;
            }
            if ( (emAtkHitCkRet & 2) != 0 )
            {
              EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part = cModel::getPartsPtr(em35, 9);
            pPos3 = &part->world_70;
            p_world2 = &part->world_70;
            emAtkHitCkRet2 = EmAtkHitCk(stru_7F7678, &part->world_70, &part->world_old_7C, 0);
            v28 = emAtkHitCkRet2;
            if ( emAtkHitCkRet2 )
            {
              if ( (emAtkHitCkRet2 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, pPos3, 1u, 0x2Cu, 0x14u);
                p_ang_y = &pPL->ang_A0.y;
                actionFuncParamc = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y;
                *p_ang_y = actionFuncParamc;
                pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos3 = p_world2;
                LOBYTE(emAtkHitCkRet2) = v28;
              }
              if ( (emAtkHitCkRet2 & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part2 = cModel::getPartsPtr(em35, 0xA);
              pPos4 = &part2->world_70;
              p_world5 = &part2->world_70;
              emAtkHitCkRet3 = EmAtkHitCk(stru_7F7678, &part2->world_70, &part2->world_old_7C, 0);
              v25 = emAtkHitCkRet3;
              if ( emAtkHitCkRet3 )
              {
                if ( (emAtkHitCkRet3 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, pPos4, 1u, 0x2Cu, 0x14u);
                  p_ang_y2 = &pPL->ang_A0.y;
                  actionFuncParamd = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y2;
                  *p_ang_y2 = actionFuncParamd;
                  pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  LOBYTE(emAtkHitCkRet3) = v25;
                  pPos4 = p_world5;
                }
                if ( (emAtkHitCkRet3 & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part3 = cModel::getPartsPtr(em35, 0x1F);
                pPos5 = &part3->world_70;
                p_world3 = &part3->world_70;
                emAtkHitCkRet4 = EmAtkHitCk(stru_7F7678, &part3->world_70, &part3->world_old_7C, 0);
                v30 = emAtkHitCkRet4;
                if ( emAtkHitCkRet4 )
                {
                  if ( (emAtkHitCkRet4 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, pPos5, 1u, 0x2Cu, 0x14u);
                    p_ang_y3 = &pPL->ang_A0.y;
                    actionFuncParame = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y3;
                    *p_ang_y3 = actionFuncParame;
                    pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos5 = p_world3;
                    LOBYTE(emAtkHitCkRet4) = v30;
                  }
                  if ( (emAtkHitCkRet4 & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
              }
            }
          }
        }
      }
      else
      {
        em35AtkCk(em35, 9, 0xE);
        em35AtkCk(em35, 9, 0xF);
        em35AtkCk(em35, 9, 0x10);
        em35AtkCk(em35, 9, 0x22);
      }
    }
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0
      && em35->field_A48 < 1.570796370506287
      && em35->l_pl_378 < 25000000.0 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)em35,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}

//======================================================================
// em35_R1_U_JumpUp
// FO: 0x0011EA00 | RVA: 0x0011F600 | VA: 0x0051F600 | address: VERIFIED
// 1.1.0 FO: 0x0011EAC0 | RVA: 0x0011F6C0 | VA: 0x0051F6C0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_JumpUp(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7C)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7D)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_JumpDown
// FO: 0x0011EA90 | RVA: 0x0011F690 | VA: 0x0051F690 | address: VERIFIED
// 1.1.0 FO: 0x0011EB50 | RVA: 0x0011F750 | VA: 0x0051F750 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_JumpDown(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7E)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x7F)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_DoubleJump
// FO: 0x0011EB20 | RVA: 0x0011F720 | VA: 0x0051F720 | address: VERIFIED
// 1.1.0 FO: 0x0011EBE0 | RVA: 0x0011F7E0 | VA: 0x0051F7E0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_DoubleJump(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x80)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x81)),
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_Turn180
// FO: 0x0011EBB0 | RVA: 0x0011F7B0 | VA: 0x0051F7B0 | address: VERIFIED
// 1.1.0 FO: 0x0011EC70 | RVA: 0x0011F870 | VA: 0x0051F870 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Turn180(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5A)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x5B)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_Step
// FO: 0x0011EC40 | RVA: 0x0011F840 | VA: 0x0051F840 | address: VERIFIED
// 1.1.0 FO: 0x0011ED00 | RVA: 0x0011F900 | VA: 0x0051F900 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Step(cEm35 *pEm)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  float start_seq_frame;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pFile + pFile[0x52]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x53]);
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_BigStep
// FO: 0x0011ECE0 | RVA: 0x0011F8E0 | VA: 0x0051F8E0 | address: VERIFIED
// 1.1.0 FO: 0x0011EDA0 | RVA: 0x0011F9A0 | VA: 0x0051F9A0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_BigStep(cEm35 *pEm)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  float start_seq_frame;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pFile + pFile[0x54]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x55]);
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_OverStep
// FO: 0x0011ED80 | RVA: 0x0011F980 | VA: 0x0051F980 | address: VERIFIED
// 1.1.0 FO: 0x0011EE40 | RVA: 0x0011FA40 | VA: 0x0051FA40 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_OverStep(cEm35 *pEm)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  double v4;
  float start_seq_frame;
  float BeamDis;
  float em35GetBeamDisRet;
  float v8;
  Vec b;

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    start_seq_frame = 0.0;
    pMot = (uint16_t *)((char *)pFile + pFile[0x60]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x61]);
    if ( pEm->r_no_3_FF )
    {
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      BeamDis = em35GetBeamDis(pEm->beamNo_D56, &pEm->pos_94.x, pEm->ang_A0.y, 1);
      v4 = -(SQRTF(BeamDis) - 1500.0);
    }
    else
    {
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq, 0xAu, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      em35GetBeamDisRet = em35GetBeamDis(pEm->beamNo_D56, &pEm->pos_94.x, pEm->ang_A0.y, 0);
      v4 = SQRTF(em35GetBeamDisRet) - 1500.0;
    }
    v8 = v4;
    pEm->field_420.x = v8;
    pEm->field_420.y = 0.0;
    pEm->field_420.z = 0.0;
    PSMTXMultVecSR(pEm->mat_C, &pEm->field_420, &pEm->field_420);
    ++pEm->r_no_2_FE;
  }
  PSVECScale(&pEm->field_420, &b, 0.1);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->field_420, &b, &pEm->field_420);
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_StepUp
// FO: 0x0011EF70 | RVA: 0x0011FB70 | VA: 0x0051FB70 | address: VERIFIED
// 1.1.0 FO: 0x0011F030 | RVA: 0x0011FC30 | VA: 0x0051FC30 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_StepUp(cEm35 *pEm)
{
  pEm->flags_408 |= 0x10u;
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
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x56)),
      (uint16_t *)((char *)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 0x57)),
      0xAu,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  if ( MotionMove(pEm, 0) )
    em35NextRtnSetUpper(pEm);
}

//======================================================================
// em35_R1_U_StepDown
// FO: 0x0011F000 | RVA: 0x0011FC00 | VA: 0x0051FC00 | address: VERIFIED
// 1.1.0 FO: 0x0011F0C0 | RVA: 0x0011FCC0 | VA: 0x0051FCC0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_StepDown(cEm35 *em35)
{
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  float *p_y;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet2;
  float *p_ang_y;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet3;
  float *p_ang_y2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet4;
  float *p_ang_y3;
  cParts *part4;
  Vec *pPos6;
  int emAtkHitCkRet5;
  float *p_ang_y4;
  cParts *part5;
  Vec *pPos7;
  int emAtkHitCkRet6;
  float *p_ang_y5;
  cParts *part6;
  Vec *pPos8;
  int emAtkHitCkRet7;
  float *p_ang_y6;
  cParts *part7;
  Vec *pPos9;
  int emAtkHitCkRet8;
  float *p_ang_y7;
  cParts *part8;
  Vec *pPos10;
  int emAtkHitCkRet9;
  float *p_ang_y8;
  char v38;
  Vec *p_world2;
  Vec *p_world3;
  Vec *p_world4;
  Vec *p_world5;
  Vec *p_world6;
  Vec *p_world7;
  Vec *p_world8;
  char v46;
  Vec *p_world9;
  char v48;
  char v49;
  char v50;
  char v51;
  char v52;
  char v53;
  char v54;
  Vec *p_world10;
  float actionFuncParam;
  float actionFuncParama;
  float actionFuncParamb;
  float actionFuncParamc;
  float actionFuncParamd;
  float actionFuncParame;
  float actionFuncParamf;
  float actionFuncParamg;
  float actionFuncParamh;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( em35->field_A48 >= 1.570796370506287 )
    {
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x62)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x63)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else if ( em35->l_pl_378 >= 9000000.0 || em35->field_A48 >= 1.0471976 || pG->dynamicDifficultyLevel_4F98 < 2u )
    {
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x58)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x59)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    else
    {
      MotionSetCore(
        em35,
        &em35->Motion_1D8,
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x72)),
        (uint16_t *)((char *)em35->pFile_380 + *((uint32_t *)em35->pFile_380 + 0x73)),
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    *(uint16_t *)&em35->field_D54 = 0;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
  }
  else
  {
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !em35->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(em35, 8);
      p_world = &PartsPtr->world_70;
      p_world9 = &PartsPtr->world_70;
      emAtkHitCkRet = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v38 = emAtkHitCkRet;
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          actionFuncParam = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = actionFuncParam;
          pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParam);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          p_world = p_world9;
          LOBYTE(emAtkHitCkRet) = v38;
        }
        if ( (emAtkHitCkRet & 2) != 0 )
        {
          EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part = cModel::getPartsPtr(em35, 9);
        pPos3 = &part->world_70;
        p_world2 = &part->world_70;
        emAtkHitCkRet2 = EmAtkHitCk(stru_7F7678, &part->world_70, &part->world_old_7C, 0);
        v48 = emAtkHitCkRet2;
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, pPos3, 1u, 0x2Cu, 0x14u);
            p_ang_y = &pPL->ang_A0.y;
            actionFuncParama = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y;
            *p_ang_y = actionFuncParama;
            pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParama);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos3 = p_world2;
            LOBYTE(emAtkHitCkRet2) = v48;
          }
          if ( (emAtkHitCkRet2 & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part2 = cModel::getPartsPtr(em35, 0xA);
          pPos4 = &part2->world_70;
          p_world3 = &part2->world_70;
          emAtkHitCkRet3 = EmAtkHitCk(stru_7F7678, &part2->world_70, &part2->world_old_7C, 0);
          v49 = emAtkHitCkRet3;
          if ( emAtkHitCkRet3 )
          {
            if ( (emAtkHitCkRet3 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, pPos4, 1u, 0x2Cu, 0x14u);
              p_ang_y2 = &pPL->ang_A0.y;
              actionFuncParamb = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y2;
              *p_ang_y2 = actionFuncParamb;
              pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              pPos4 = p_world3;
              LOBYTE(emAtkHitCkRet3) = v49;
            }
            if ( (emAtkHitCkRet3 & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part3 = cModel::getPartsPtr(em35, 0x1F);
            pPos5 = &part3->world_70;
            p_world4 = &part3->world_70;
            emAtkHitCkRet4 = EmAtkHitCk(stru_7F7678, &part3->world_70, &part3->world_old_7C, 0);
            v50 = emAtkHitCkRet4;
            if ( emAtkHitCkRet4 )
            {
              if ( (emAtkHitCkRet4 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, pPos5, 1u, 0x2Cu, 0x14u);
                p_ang_y3 = &pPL->ang_A0.y;
                actionFuncParamc = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y3;
                *p_ang_y3 = actionFuncParamc;
                pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos5 = p_world4;
                LOBYTE(emAtkHitCkRet4) = v50;
              }
              if ( (emAtkHitCkRet4 & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part4 = cModel::getPartsPtr(em35, 0x2B);
              pPos6 = &part4->world_70;
              p_world5 = &part4->world_70;
              emAtkHitCkRet5 = EmAtkHitCk(stru_7F7678, &part4->world_70, &part4->world_old_7C, 0);
              v51 = emAtkHitCkRet5;
              if ( emAtkHitCkRet5 )
              {
                if ( (emAtkHitCkRet5 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, pPos6, 1u, 0x2Cu, 0x14u);
                  p_ang_y4 = &pPL->ang_A0.y;
                  actionFuncParamd = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y4;
                  *p_ang_y4 = actionFuncParamd;
                  pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  pPos6 = p_world5;
                  LOBYTE(emAtkHitCkRet5) = v51;
                }
                if ( (emAtkHitCkRet5 & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos6, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part5 = cModel::getPartsPtr(em35, 0x2C);
                pPos7 = &part5->world_70;
                p_world6 = &part5->world_70;
                emAtkHitCkRet6 = EmAtkHitCk(stru_7F7678, &part5->world_70, &part5->world_old_7C, 0);
                v52 = emAtkHitCkRet6;
                if ( emAtkHitCkRet6 )
                {
                  if ( (emAtkHitCkRet6 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, pPos7, 1u, 0x2Cu, 0x14u);
                    p_ang_y5 = &pPL->ang_A0.y;
                    actionFuncParame = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y5;
                    *p_ang_y5 = actionFuncParame;
                    pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParame);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos7 = p_world6;
                    LOBYTE(emAtkHitCkRet6) = v52;
                  }
                  if ( (emAtkHitCkRet6 & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos7, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !em35->field_D54 )
                {
                  part6 = cModel::getPartsPtr(em35, 0x2D);
                  pPos8 = &part6->world_70;
                  p_world7 = &part6->world_70;
                  emAtkHitCkRet7 = EmAtkHitCk(stru_7F7678, &part6->world_70, &part6->world_old_7C, 0);
                  v53 = emAtkHitCkRet7;
                  if ( emAtkHitCkRet7 )
                  {
                    if ( (emAtkHitCkRet7 & 1) != 0 )
                    {
                      em35->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                      EmPlBloodSet2(em35, pPos8, 1u, 0x2Cu, 0x14u);
                      p_ang_y6 = &pPL->ang_A0.y;
                      actionFuncParamf = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y6;
                      *p_ang_y6 = actionFuncParamf;
                      pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamf);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                      pPos8 = p_world7;
                      LOBYTE(emAtkHitCkRet7) = v53;
                    }
                    if ( (emAtkHitCkRet7 & 2) != 0 )
                    {
                      EmSubBloodSet(em35, pPos8, 1u, 0xFFu, 0xFFu);
                      em35->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !em35->field_D54 )
                  {
                    part7 = cModel::getPartsPtr(em35, 0x2E);
                    pPos9 = &part7->world_70;
                    p_world8 = &part7->world_70;
                    emAtkHitCkRet8 = EmAtkHitCk(stru_7F7678, &part7->world_70, &part7->world_old_7C, 0);
                    v54 = emAtkHitCkRet8;
                    if ( emAtkHitCkRet8 )
                    {
                      if ( (emAtkHitCkRet8 & 1) != 0 )
                      {
                        em35->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                        EmPlBloodSet2(em35, pPos9, 1u, 0x2Cu, 0x14u);
                        p_ang_y7 = &pPL->ang_A0.y;
                        actionFuncParamg = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y7;
                        *p_ang_y7 = actionFuncParamg;
                        pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                        pPos9 = p_world8;
                        LOBYTE(emAtkHitCkRet8) = v54;
                      }
                      if ( (emAtkHitCkRet8 & 2) != 0 )
                      {
                        EmSubBloodSet(em35, pPos9, 1u, 0xFFu, 0xFFu);
                        em35->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !em35->field_D54 )
                    {
                      part8 = cModel::getPartsPtr(em35, 0x2F);
                      pPos10 = &part8->world_70;
                      p_world10 = &part8->world_70;
                      emAtkHitCkRet9 = EmAtkHitCk(stru_7F7678, &part8->world_70, &part8->world_old_7C, 0);
                      v46 = emAtkHitCkRet9;
                      if ( emAtkHitCkRet9 )
                      {
                        if ( (emAtkHitCkRet9 & 1) != 0 )
                        {
                          em35->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                          EmPlBloodSet2(em35, pPos10, 1u, 0x2Cu, 0x14u);
                          p_ang_y8 = &pPL->ang_A0.y;
                          actionFuncParamh = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y8;
                          *p_ang_y8 = actionFuncParamh;
                          pPL->ang_A0.y = LIMIT_ANGLE(actionFuncParamh);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                          LOBYTE(emAtkHitCkRet9) = v46;
                          pPos10 = p_world10;
                        }
                        if ( (emAtkHitCkRet9 & 2) != 0 )
                        {
                          EmSubBloodSet(em35, pPos10, 1u, 0xFFu, 0xFFu);
                          em35->field_D54 = 1;
                        }
                        QuakeExec(0, 0, 5, 22.0, 2u);
                        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (em35->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 && em35->l_pl_378 < 9000000.0 )
      cActionButton::setWii(
        &ActBtn,
        ACT_STOOP,
        SCE_PRIO_11,
        em35AtkEscapeAction,
        (int)em35,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
  }
}

//======================================================================
// em35_R1_U_HandAtk
// FO: 0x00120030 | RVA: 0x00120C30 | VA: 0x00520C30 | address: VERIFIED
// 1.1.0 FO: 0x001200F0 | RVA: 0x00120CF0 | VA: 0x00520CF0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_HandAtk(cEm35 *em35)
{
  MOTION_FLAGS_mb attr;
  uint32_t *pFile;
  int v4;
  int v5;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  float *p_y;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet2;
  float *p_ang_y;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet3;
  float *p_ang_y2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet4;
  float *p_ang_y3;
  char v22;
  Vec *p_world2;
  char v24;
  char v25;
  Vec *p_world3;
  char v27;
  Vec *p_world4;
  Vec *p_world5;
  float pEm;
  float pEma;
  float pEmb;
  float pEmc;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    if ( em35->field_A44 >= 0.0 )
    {
      em35->r_no_3_FF = 0;
      attr = 1;
    }
    else
    {
      em35->r_no_3_FF = 1;
      attr = 0x41;
    }
    pFile = em35->pFile_380;
    if ( em35->field_A48 >= 1.570796370506287 )
    {
      v4 = pFile[0x64];
      v5 = pFile[0x65];
    }
    else
    {
      v4 = pFile[0x66];
      v5 = pFile[0x67];
    }
    MotionSetCore(
      em35,
      &em35->Motion_1D8,
      (uint16_t *)((char *)pFile + v4),
      (uint16_t *)((char *)pFile + v5),
      3u,
      attr,
      0.0,
      0);
    em35->field_D54 = 0;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
  }
  else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( em35->r_no_3_FF )
    {
      em35AtkCk(em35, 9, 0xE);
      em35AtkCk(em35, 9, 0xF);
      em35AtkCk(em35, 9, 0x10);
      em35AtkCk(em35, 9, 0x22);
    }
    else if ( !em35->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(em35, 8);
      p_world = &PartsPtr->world_70;
      p_world3 = &PartsPtr->world_70;
      emAtkHitCkRet = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v22 = emAtkHitCkRet;
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          pEm = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = pEm;
          pPL->ang_A0.y = LIMIT_ANGLE(pEm);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          p_world = p_world3;
          LOBYTE(emAtkHitCkRet) = v22;
        }
        if ( (emAtkHitCkRet & 2) != 0 )
        {
          EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part = cModel::getPartsPtr(em35, 9);
        pPos3 = &part->world_70;
        p_world2 = &part->world_70;
        emAtkHitCkRet2 = EmAtkHitCk(stru_7F7678, &part->world_70, &part->world_old_7C, 0);
        v27 = emAtkHitCkRet2;
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, pPos3, 1u, 0x2Cu, 0x14u);
            p_ang_y = &pPL->ang_A0.y;
            pEma = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y;
            *p_ang_y = pEma;
            pPL->ang_A0.y = LIMIT_ANGLE(pEma);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos3 = p_world2;
            LOBYTE(emAtkHitCkRet2) = v27;
          }
          if ( (emAtkHitCkRet2 & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part2 = cModel::getPartsPtr(em35, 0xA);
          pPos4 = &part2->world_70;
          p_world4 = &part2->world_70;
          emAtkHitCkRet3 = EmAtkHitCk(stru_7F7678, &part2->world_70, &part2->world_old_7C, 0);
          v24 = emAtkHitCkRet3;
          if ( emAtkHitCkRet3 )
          {
            if ( (emAtkHitCkRet3 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, pPos4, 1u, 0x2Cu, 0x14u);
              p_ang_y2 = &pPL->ang_A0.y;
              pEmb = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y2;
              *p_ang_y2 = pEmb;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              LOBYTE(emAtkHitCkRet3) = v24;
              pPos4 = p_world4;
            }
            if ( (emAtkHitCkRet3 & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part3 = cModel::getPartsPtr(em35, 0x1F);
            pPos5 = &part3->world_70;
            p_world5 = &part3->world_70;
            emAtkHitCkRet4 = EmAtkHitCk(stru_7F7678, &part3->world_70, &part3->world_old_7C, 0);
            v25 = emAtkHitCkRet4;
            if ( emAtkHitCkRet4 )
            {
              if ( (emAtkHitCkRet4 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, pPos5, 1u, 0x2Cu, 0x14u);
                p_ang_y3 = &pPL->ang_A0.y;
                pEmc = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y3;
                *p_ang_y3 = pEmc;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                LOBYTE(emAtkHitCkRet4) = v25;
                pPos5 = p_world5;
              }
              if ( (emAtkHitCkRet4 & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// em35_R1_U_Atk
// FO: 0x00120840 | RVA: 0x00121440 | VA: 0x00521440 | address: VERIFIED
// 1.1.0 FO: 0x00120900 | RVA: 0x00121500 | VA: 0x00521500 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Atk(cEm35 *em35)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  float *p_y;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet2;
  float *p_ang_y;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet3;
  float *p_ang_y2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet4;
  float *p_ang_y3;
  cParts *part4;
  Vec *pPos6;
  int emAtkHitCkRet5;
  float *p_ang_y4;
  cParts *part5;
  Vec *pPos7;
  int emAtkHitCkRet6;
  float *p_ang_y5;
  cParts *part6;
  Vec *pPos8;
  int emAtkHitCkRet7;
  float *p_ang_y6;
  cParts *part7;
  Vec *pPos9;
  int emAtkHitCkRet8;
  float *p_ang_y7;
  cParts *part8;
  Vec *pPos10;
  int emAtkHitCkRet9;
  float *p_ang_y8;
  float start_seq_frame;
  char v42;
  Vec *p_world2;
  Vec *p_world3;
  Vec *p_world4;
  Vec *p_world5;
  Vec *p_world6;
  Vec *p_world7;
  Vec *p_world8;
  char v50;
  Vec *p_world9;
  char v52;
  char v53;
  char v54;
  char v55;
  char v56;
  char v57;
  char v58;
  Vec *p_world10;
  float pEm;
  float pEma;
  float pEmb;
  float pEmc;
  float pEmd;
  float pEme;
  float pEmf;
  float pEmg;
  float pEmh;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em35->pFile_380;
    pMot = (uint16_t *)((char *)pFile + pFile[0x68]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x69]);
    if ( em35->field_A48 > 1.570796370506287 )
    {
      pMot = (uint16_t *)((char *)pFile + pFile[0x86]);
      pSeq = (uint16_t *)((char *)pFile + pFile[0x87]);
    }
    em35->r_no_3_FF = em35->field_A44 < 0.0;
    start_seq_frame = 0.0;
    if ( em35->r_no_3_FF )
      MotionSetCore(em35, &em35->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(em35, &em35->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 6u, ESP_CORE_FLAG_NONE, 0, em35, 0);
    em35->field_D54 = 0;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
  }
  else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( em35->r_no_3_FF )
    {
      em35AtkCk(em35, 9, 0xE);
      em35AtkCk(em35, 9, 0xF);
      em35AtkCk(em35, 9, 0x10);
      em35AtkCk(em35, 9, 0x22);
      em35AtkCk(em35, 9, 0x25);
      em35AtkCk(em35, 9, 0x26);
      em35AtkCk(em35, 9, 0x27);
      em35AtkCk(em35, 9, 0x28);
      em35AtkCk(em35, 9, 0x29);
    }
    else if ( !em35->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(em35, 8);
      p_world = &PartsPtr->world_70;
      p_world9 = &PartsPtr->world_70;
      emAtkHitCkRet = EmAtkHitCk(stru_7F7678, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      v42 = emAtkHitCkRet;
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x14u);
          p_y = &pPL->ang_A0.y;
          pEm = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
          *p_y = pEm;
          pPL->ang_A0.y = LIMIT_ANGLE(pEm);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          p_world = p_world9;
          LOBYTE(emAtkHitCkRet) = v42;
        }
        if ( (emAtkHitCkRet & 2) != 0 )
        {
          EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part = cModel::getPartsPtr(em35, 9);
        pPos3 = &part->world_70;
        p_world2 = &part->world_70;
        emAtkHitCkRet2 = EmAtkHitCk(stru_7F7678, &part->world_70, &part->world_old_7C, 0);
        v52 = emAtkHitCkRet2;
        if ( emAtkHitCkRet2 )
        {
          if ( (emAtkHitCkRet2 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, pPos3, 1u, 0x2Cu, 0x14u);
            p_ang_y = &pPL->ang_A0.y;
            pEma = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y;
            *p_ang_y = pEma;
            pPL->ang_A0.y = LIMIT_ANGLE(pEma);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos3 = p_world2;
            LOBYTE(emAtkHitCkRet2) = v52;
          }
          if ( (emAtkHitCkRet2 & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part2 = cModel::getPartsPtr(em35, 0xA);
          pPos4 = &part2->world_70;
          p_world3 = &part2->world_70;
          emAtkHitCkRet3 = EmAtkHitCk(stru_7F7678, &part2->world_70, &part2->world_old_7C, 0);
          v53 = emAtkHitCkRet3;
          if ( emAtkHitCkRet3 )
          {
            if ( (emAtkHitCkRet3 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, pPos4, 1u, 0x2Cu, 0x14u);
              p_ang_y2 = &pPL->ang_A0.y;
              pEmb = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y2;
              *p_ang_y2 = pEmb;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmb);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              pPos4 = p_world3;
              LOBYTE(emAtkHitCkRet3) = v53;
            }
            if ( (emAtkHitCkRet3 & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part3 = cModel::getPartsPtr(em35, 0x1F);
            pPos5 = &part3->world_70;
            p_world4 = &part3->world_70;
            emAtkHitCkRet4 = EmAtkHitCk(stru_7F7678, &part3->world_70, &part3->world_old_7C, 0);
            v54 = emAtkHitCkRet4;
            if ( emAtkHitCkRet4 )
            {
              if ( (emAtkHitCkRet4 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, pPos5, 1u, 0x2Cu, 0x14u);
                p_ang_y3 = &pPL->ang_A0.y;
                pEmc = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y3;
                *p_ang_y3 = pEmc;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos5 = p_world4;
                LOBYTE(emAtkHitCkRet4) = v54;
              }
              if ( (emAtkHitCkRet4 & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part4 = cModel::getPartsPtr(em35, 0x2B);
              pPos6 = &part4->world_70;
              p_world5 = &part4->world_70;
              emAtkHitCkRet5 = EmAtkHitCk(stru_7F7678, &part4->world_70, &part4->world_old_7C, 0);
              v55 = emAtkHitCkRet5;
              if ( emAtkHitCkRet5 )
              {
                if ( (emAtkHitCkRet5 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, pPos6, 1u, 0x2Cu, 0x14u);
                  p_ang_y4 = &pPL->ang_A0.y;
                  pEmd = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y4;
                  *p_ang_y4 = pEmd;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmd);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  pPos6 = p_world5;
                  LOBYTE(emAtkHitCkRet5) = v55;
                }
                if ( (emAtkHitCkRet5 & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos6, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part5 = cModel::getPartsPtr(em35, 0x2C);
                pPos7 = &part5->world_70;
                p_world6 = &part5->world_70;
                emAtkHitCkRet6 = EmAtkHitCk(stru_7F7678, &part5->world_70, &part5->world_old_7C, 0);
                v56 = emAtkHitCkRet6;
                if ( emAtkHitCkRet6 )
                {
                  if ( (emAtkHitCkRet6 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, pPos7, 1u, 0x2Cu, 0x14u);
                    p_ang_y5 = &pPL->ang_A0.y;
                    pEme = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y5;
                    *p_ang_y5 = pEme;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEme);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos7 = p_world6;
                    LOBYTE(emAtkHitCkRet6) = v56;
                  }
                  if ( (emAtkHitCkRet6 & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos7, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !em35->field_D54 )
                {
                  part6 = cModel::getPartsPtr(em35, 0x2D);
                  pPos8 = &part6->world_70;
                  p_world7 = &part6->world_70;
                  emAtkHitCkRet7 = EmAtkHitCk(stru_7F7678, &part6->world_70, &part6->world_old_7C, 0);
                  v57 = emAtkHitCkRet7;
                  if ( emAtkHitCkRet7 )
                  {
                    if ( (emAtkHitCkRet7 & 1) != 0 )
                    {
                      em35->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                      EmPlBloodSet2(em35, pPos8, 1u, 0x2Cu, 0x14u);
                      p_ang_y6 = &pPL->ang_A0.y;
                      pEmf = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y6;
                      *p_ang_y6 = pEmf;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmf);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                      pPos8 = p_world7;
                      LOBYTE(emAtkHitCkRet7) = v57;
                    }
                    if ( (emAtkHitCkRet7 & 2) != 0 )
                    {
                      EmSubBloodSet(em35, pPos8, 1u, 0xFFu, 0xFFu);
                      em35->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !em35->field_D54 )
                  {
                    part7 = cModel::getPartsPtr(em35, 0x2E);
                    pPos9 = &part7->world_70;
                    p_world8 = &part7->world_70;
                    emAtkHitCkRet8 = EmAtkHitCk(stru_7F7678, &part7->world_70, &part7->world_old_7C, 0);
                    v58 = emAtkHitCkRet8;
                    if ( emAtkHitCkRet8 )
                    {
                      if ( (emAtkHitCkRet8 & 1) != 0 )
                      {
                        em35->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                        EmPlBloodSet2(em35, pPos9, 1u, 0x2Cu, 0x14u);
                        p_ang_y7 = &pPL->ang_A0.y;
                        pEmg = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y7;
                        *p_ang_y7 = pEmg;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                        pPos9 = p_world8;
                        LOBYTE(emAtkHitCkRet8) = v58;
                      }
                      if ( (emAtkHitCkRet8 & 2) != 0 )
                      {
                        EmSubBloodSet(em35, pPos9, 1u, 0xFFu, 0xFFu);
                        em35->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !em35->field_D54 )
                    {
                      part8 = cModel::getPartsPtr(em35, 0x2F);
                      pPos10 = &part8->world_70;
                      p_world10 = &part8->world_70;
                      emAtkHitCkRet9 = EmAtkHitCk(stru_7F7678, &part8->world_70, &part8->world_old_7C, 0);
                      v50 = emAtkHitCkRet9;
                      if ( emAtkHitCkRet9 )
                      {
                        if ( (emAtkHitCkRet9 & 1) != 0 )
                        {
                          em35->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                          EmPlBloodSet2(em35, pPos10, 1u, 0x2Cu, 0x14u);
                          p_ang_y8 = &pPL->ang_A0.y;
                          pEmh = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y8;
                          *p_ang_y8 = pEmh;
                          pPL->ang_A0.y = LIMIT_ANGLE(pEmh);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                          LOBYTE(emAtkHitCkRet9) = v50;
                          pPos10 = p_world10;
                        }
                        if ( (emAtkHitCkRet9 & 2) != 0 )
                        {
                          EmSubBloodSet(em35, pPos10, 1u, 0xFFu, 0xFFu);
                          em35->field_D54 = 1;
                        }
                        QuakeExec(0, 0, 5, 22.0, 2u);
                        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// em35_R1_U_Upper
// FO: 0x001218D0 | RVA: 0x001224D0 | VA: 0x005224D0 | address: VERIFIED
// 1.1.0 FO: 0x00121990 | RVA: 0x00122590 | VA: 0x00522590 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_Upper(cEm35 *em35)
{
  uint32_t *pFile;
  uint16_t *pMot;
  uint16_t *pSeq;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet;
  double mukuRet;
  float *pEm2;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet2;
  double mukuRet2;
  float *pEmb2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet3;
  double mukuRet3;
  float *pEmd2;
  cParts *part4;
  Vec *pPos6;
  int emAtkHitCkRet4;
  double mukuRet4;
  float *pEmf2;
  cParts *part5;
  Vec *pPos7;
  int emAtkHitCkRet5;
  double mukuRet5;
  float *pEmh2;
  cParts *part6;
  Vec *pPos8;
  int emAtkHitCkRet6;
  double mukuRet6;
  float *pEmj2;
  cParts *part7;
  Vec *pPos9;
  int emAtkHitCkRet7;
  double mukuRet7;
  float *pEml2;
  cParts *part8;
  Vec *pPos10;
  int emAtkHitCkRet8;
  double mukuRet8;
  float *pEmn2;
  cParts *part9;
  Vec *pPos11;
  int emAtkHitCkRet9;
  double mukuRet9;
  float *pEmp2;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet10;
  double mukuRet10;
  float *pEmr2;
  cParts *part10;
  Vec *pPos12;
  int emAtkHitCkRet11;
  double mukuRet11;
  float *pEmt2;
  cParts *part11;
  Vec *pPos13;
  int emAtkHitCkRet12;
  double mukuRet12;
  float *pEmv2;
  cParts *part12;
  Vec *pPos14;
  int emAtkHitCkRet13;
  double mukuRet13;
  float *pEmx2;
  cParts *part13;
  Vec *pPos15;
  int emAtkHitCkRet14;
  double mukuRet14;
  float *pEmz2;
  cParts *part14;
  Vec *pPos16;
  int emAtkHitCkRet15;
  double mukuRet15;
  float *pEmbb2;
  cParts *part15;
  Vec *pPos17;
  int emAtkHitCkRet16;
  double mukuRet16;
  float *pEmbd2;
  cParts *part16;
  Vec *pPos18;
  int emAtkHitCkRet17;
  double mukuRet17;
  float *pEmbf2;
  cParts *part17;
  int emAtkHitCkRet18;
  double mukuRet18;
  float *pEmbh2;
  float start_seq_frame;
  char v95;
  Vec *p_world2;
  Vec *p_world3;
  Vec *p_world4;
  Vec *p_world5;
  Vec *p_world6;
  Vec *p_world7;
  Vec *p_world8;
  Vec *p_world9;
  Vec *p_world10;
  Vec *p_world11;
  Vec *p_world12;
  Vec *p_world13;
  Vec *p_world14;
  Vec *p_world15;
  Vec *p_world16;
  Vec *p_world17;
  Vec *p_world18;
  Vec *pPos;
  char pPosa;
  char pPosb;
  char pPosc;
  char pPosd;
  char pPose;
  char pPosf;
  char pPosg;
  char pPosh;
  char pPosi;
  char pPosj;
  char pPosk;
  char pPosl;
  char pPosm;
  char pPosn;
  char pPoso;
  char pPosp;
  float *pEm;
  float pEma;
  float *pEmb;
  float pEmc;
  float *pEmd;
  float pEme;
  float *pEmf;
  float pEmg;
  float *pEmh;
  float pEmi;
  float *pEmj;
  float pEmk;
  float *pEml;
  float pEmm;
  float *pEmn;
  float pEmo;
  float *pEmp;
  float pEmq;
  float *pEmr;
  float pEms;
  float *pEmt;
  float pEmu;
  float *pEmv;
  float pEmw;
  float *pEmx;
  float pEmy;
  float *pEmz;
  float pEmba;
  float *pEmbb;
  float pEmbc;
  float *pEmbd;
  float pEmbe;
  float *pEmbf;
  float pEmbg;
  float *pEmbh;
  float pEmbi;

  em35->flags_408 |= 0x10u;
  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = em35->pFile_380;
    pMot = (uint16_t *)((char *)pFile + pFile[0x6E]);
    pSeq = (uint16_t *)((char *)pFile + pFile[0x6F]);
    start_seq_frame = 0.0;
    if ( em35->field_A44 >= 0.0 )
    {
      MotionSetCore(em35, &em35->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
      em35->r_no_3_FF = 1;
    }
    else
    {
      MotionSetCore(em35, &em35->Motion_1D8, pMot, pSeq, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      em35->r_no_3_FF = 0;
    }
    EstSet_0(em35, 0xFFFFFFFF, 0, 0, 0x2Cu, 6u, ESP_CORE_FLAG_NONE, 0, em35, 0);
    em35->field_D54 = 0;
    ++em35->r_no_2_FE;
  }
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
    return;
  }
  if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) == 0 )
    return;
  if ( em35->r_no_3_FF )
  {
    if ( !em35->field_D54 )
    {
      PartsPtr = cModel::getPartsPtr(em35, 0xE);
      p_world = &PartsPtr->world_70;
      p_world10 = &PartsPtr->world_70;
      emAtkHitCkRet10 = EmAtkHitCk(&stru_7F76A8, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
      pPosi = emAtkHitCkRet10;
      if ( emAtkHitCkRet10 )
      {
        if ( (emAtkHitCkRet10 & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, p_world10, 1u, 0x2Cu, 0x1Bu);
          pEmr = &pPL->ang_A0.y;
          mukuRet10 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
          pEmr2 = pEmr;
          pEms = mukuRet10 + *pEmr;
          *pEmr2 = pEms;
          pPL->ang_A0.y = LIMIT_ANGLE(pEms);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          p_world = p_world10;
        }
        if ( (pPosi & 2) != 0 )
        {
          EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part10 = cModel::getPartsPtr(em35, 0xF);
        pPos12 = &part10->world_70;
        p_world11 = &part10->world_70;
        emAtkHitCkRet11 = EmAtkHitCk(&stru_7F76A8, &part10->world_70, &part10->world_old_7C, 0);
        pPosj = emAtkHitCkRet11;
        if ( emAtkHitCkRet11 )
        {
          if ( (emAtkHitCkRet11 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, p_world11, 1u, 0x2Cu, 0x1Bu);
            pEmt = &pPL->ang_A0.y;
            mukuRet11 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
            pEmt2 = pEmt;
            pEmu = mukuRet11 + *pEmt;
            *pEmt2 = pEmu;
            pPL->ang_A0.y = LIMIT_ANGLE(pEmu);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos12 = p_world11;
          }
          if ( (pPosj & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos12, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part11 = cModel::getPartsPtr(em35, 0x10);
          pPos13 = &part11->world_70;
          p_world12 = &part11->world_70;
          emAtkHitCkRet12 = EmAtkHitCk(&stru_7F76A8, &part11->world_70, &part11->world_old_7C, 0);
          pPosk = emAtkHitCkRet12;
          if ( emAtkHitCkRet12 )
          {
            if ( (emAtkHitCkRet12 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, p_world12, 1u, 0x2Cu, 0x1Bu);
              pEmv = &pPL->ang_A0.y;
              mukuRet12 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
              pEmv2 = pEmv;
              pEmw = mukuRet12 + *pEmv;
              *pEmv2 = pEmw;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmw);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              pPos13 = p_world12;
            }
            if ( (pPosk & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos13, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part12 = cModel::getPartsPtr(em35, 0x22);
            pPos14 = &part12->world_70;
            p_world13 = &part12->world_70;
            emAtkHitCkRet13 = EmAtkHitCk(&stru_7F76A8, &part12->world_70, &part12->world_old_7C, 0);
            pPosl = emAtkHitCkRet13;
            if ( emAtkHitCkRet13 )
            {
              if ( (emAtkHitCkRet13 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, p_world13, 1u, 0x2Cu, 0x1Bu);
                pEmx = &pPL->ang_A0.y;
                mukuRet13 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                pEmx2 = pEmx;
                pEmy = mukuRet13 + *pEmx;
                *pEmx2 = pEmy;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmy);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos14 = p_world13;
              }
              if ( (pPosl & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos14, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part13 = cModel::getPartsPtr(em35, 0x25);
              pPos15 = &part13->world_70;
              p_world14 = &part13->world_70;
              emAtkHitCkRet14 = EmAtkHitCk(&stru_7F76A8, &part13->world_70, &part13->world_old_7C, 0);
              pPosm = emAtkHitCkRet14;
              if ( emAtkHitCkRet14 )
              {
                if ( (emAtkHitCkRet14 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, p_world14, 1u, 0x2Cu, 0x1Bu);
                  pEmz = &pPL->ang_A0.y;
                  mukuRet14 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                  pEmz2 = pEmz;
                  pEmba = mukuRet14 + *pEmz;
                  *pEmz2 = pEmba;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmba);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  pPos15 = p_world14;
                }
                if ( (pPosm & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos15, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part14 = cModel::getPartsPtr(em35, 0x26);
                pPos16 = &part14->world_70;
                p_world15 = &part14->world_70;
                emAtkHitCkRet15 = EmAtkHitCk(&stru_7F76A8, &part14->world_70, &part14->world_old_7C, 0);
                pPosn = emAtkHitCkRet15;
                if ( emAtkHitCkRet15 )
                {
                  if ( (emAtkHitCkRet15 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, p_world15, 1u, 0x2Cu, 0x1Bu);
                    pEmbb = &pPL->ang_A0.y;
                    mukuRet15 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                    pEmbb2 = pEmbb;
                    pEmbc = mukuRet15 + *pEmbb;
                    *pEmbb2 = pEmbc;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEmbc);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos16 = p_world15;
                  }
                  if ( (pPosn & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos16, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !em35->field_D54 )
                {
                  part15 = cModel::getPartsPtr(em35, 0x27);
                  pPos17 = &part15->world_70;
                  p_world16 = &part15->world_70;
                  emAtkHitCkRet16 = EmAtkHitCk(&stru_7F76A8, &part15->world_70, &part15->world_old_7C, 0);
                  pPoso = emAtkHitCkRet16;
                  if ( emAtkHitCkRet16 )
                  {
                    if ( (emAtkHitCkRet16 & 1) != 0 )
                    {
                      em35->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                      EmPlBloodSet2(em35, p_world16, 1u, 0x2Cu, 0x1Bu);
                      pEmbd = &pPL->ang_A0.y;
                      mukuRet16 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                      pEmbd2 = pEmbd;
                      pEmbe = mukuRet16 + *pEmbd;
                      *pEmbd2 = pEmbe;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmbe);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                      pPos17 = p_world16;
                    }
                    if ( (pPoso & 2) != 0 )
                    {
                      EmSubBloodSet(em35, pPos17, 1u, 0xFFu, 0xFFu);
                      em35->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !em35->field_D54 )
                  {
                    part16 = cModel::getPartsPtr(em35, 0x28);
                    pPos18 = &part16->world_70;
                    p_world17 = &part16->world_70;
                    emAtkHitCkRet17 = EmAtkHitCk(&stru_7F76A8, &part16->world_70, &part16->world_old_7C, 0);
                    pPosp = emAtkHitCkRet17;
                    if ( emAtkHitCkRet17 )
                    {
                      if ( (emAtkHitCkRet17 & 1) != 0 )
                      {
                        em35->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                        EmPlBloodSet2(em35, p_world17, 1u, 0x2Cu, 0x1Bu);
                        pEmbf = &pPL->ang_A0.y;
                        mukuRet17 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                        pEmbf2 = pEmbf;
                        pEmbg = mukuRet17 + *pEmbf;
                        *pEmbf2 = pEmbg;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmbg);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                        pPos18 = p_world17;
                      }
                      if ( (pPosp & 2) != 0 )
                      {
                        EmSubBloodSet(em35, pPos18, 1u, 0xFFu, 0xFFu);
                        em35->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                    if ( !em35->field_D54 )
                    {
                      part17 = cModel::getPartsPtr(em35, 0x29);
                      pPos11 = &part17->world_70;
                      p_world18 = &part17->world_70;
                      emAtkHitCkRet18 = EmAtkHitCk(&stru_7F76A8, &part17->world_70, &part17->world_old_7C, 0);
                      pPosh = emAtkHitCkRet18;
                      if ( emAtkHitCkRet18 )
                      {
                        if ( (emAtkHitCkRet18 & 1) != 0 )
                        {
                          em35->field_D54 = 1;
                          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                          EmPlBloodSet2(em35, p_world18, 1u, 0x2Cu, 0x1Bu);
                          pEmbh = &pPL->ang_A0.y;
                          mukuRet18 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                          pEmbh2 = pEmbh;
                          pEmbi = mukuRet18 + *pEmbh;
                          *pEmbh2 = pEmbi;
                          pPL->ang_A0.y = LIMIT_ANGLE(pEmbi);
                          PlSetDamage(8, 0, 0);
                          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                          pPos11 = p_world18;
                        }
                        goto LABEL_135;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( !em35->field_D54 )
  {
    part = cModel::getPartsPtr(em35, 8);
    pPos3 = &part->world_70;
    pPos = &part->world_70;
    emAtkHitCkRet = EmAtkHitCk(&stru_7F7698, &part->world_70, &part->world_old_7C, 0);
    v95 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em35->field_D54 = 1;
        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
        EmPlBloodSet2(em35, pPos, 1u, 0x2Cu, 0x1Au);
        pEm = &pPL->ang_A0.y;
        mukuRet = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
        pEm2 = pEm;
        pEma = mukuRet + *pEm;
        *pEm2 = pEma;
        pPL->ang_A0.y = LIMIT_ANGLE(pEma);
        PlSetDamage(8, 0, 0);
        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
        pPos3 = pPos;
      }
      if ( (v95 & 2) != 0 )
      {
        EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
        em35->field_D54 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
    if ( !em35->field_D54 )
    {
      part2 = cModel::getPartsPtr(em35, 9);
      pPos4 = &part2->world_70;
      p_world2 = &part2->world_70;
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F7698, &part2->world_70, &part2->world_old_7C, 0);
      pPosa = emAtkHitCkRet2;
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, p_world2, 1u, 0x2Cu, 0x1Au);
          pEmb = &pPL->ang_A0.y;
          mukuRet2 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
          pEmb2 = pEmb;
          pEmc = mukuRet2 + *pEmb;
          *pEmb2 = pEmc;
          pPL->ang_A0.y = LIMIT_ANGLE(pEmc);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          pPos4 = p_world2;
        }
        if ( (pPosa & 2) != 0 )
        {
          EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part3 = cModel::getPartsPtr(em35, 0xA);
        pPos5 = &part3->world_70;
        p_world3 = &part3->world_70;
        emAtkHitCkRet3 = EmAtkHitCk(&stru_7F7698, &part3->world_70, &part3->world_old_7C, 0);
        pPosb = emAtkHitCkRet3;
        if ( emAtkHitCkRet3 )
        {
          if ( (emAtkHitCkRet3 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, p_world3, 1u, 0x2Cu, 0x1Au);
            pEmd = &pPL->ang_A0.y;
            mukuRet3 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
            pEmd2 = pEmd;
            pEme = mukuRet3 + *pEmd;
            *pEmd2 = pEme;
            pPL->ang_A0.y = LIMIT_ANGLE(pEme);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos5 = p_world3;
          }
          if ( (pPosb & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part4 = cModel::getPartsPtr(em35, 0x1F);
          pPos6 = &part4->world_70;
          p_world4 = &part4->world_70;
          emAtkHitCkRet4 = EmAtkHitCk(&stru_7F7698, &part4->world_70, &part4->world_old_7C, 0);
          pPosc = emAtkHitCkRet4;
          if ( emAtkHitCkRet4 )
          {
            if ( (emAtkHitCkRet4 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, p_world4, 1u, 0x2Cu, 0x1Au);
              pEmf = &pPL->ang_A0.y;
              mukuRet4 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
              pEmf2 = pEmf;
              pEmg = mukuRet4 + *pEmf;
              *pEmf2 = pEmg;
              pPL->ang_A0.y = LIMIT_ANGLE(pEmg);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              pPos6 = p_world4;
            }
            if ( (pPosc & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos6, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part5 = cModel::getPartsPtr(em35, 0x2B);
            pPos7 = &part5->world_70;
            p_world5 = &part5->world_70;
            emAtkHitCkRet5 = EmAtkHitCk(&stru_7F7698, &part5->world_70, &part5->world_old_7C, 0);
            pPosd = emAtkHitCkRet5;
            if ( emAtkHitCkRet5 )
            {
              if ( (emAtkHitCkRet5 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, p_world5, 1u, 0x2Cu, 0x1Au);
                pEmh = &pPL->ang_A0.y;
                mukuRet5 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                pEmh2 = pEmh;
                pEmi = mukuRet5 + *pEmh;
                *pEmh2 = pEmi;
                pPL->ang_A0.y = LIMIT_ANGLE(pEmi);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos7 = p_world5;
              }
              if ( (pPosd & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos7, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part6 = cModel::getPartsPtr(em35, 0x2C);
              pPos8 = &part6->world_70;
              p_world6 = &part6->world_70;
              emAtkHitCkRet6 = EmAtkHitCk(&stru_7F7698, &part6->world_70, &part6->world_old_7C, 0);
              pPose = emAtkHitCkRet6;
              if ( emAtkHitCkRet6 )
              {
                if ( (emAtkHitCkRet6 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, p_world6, 1u, 0x2Cu, 0x1Au);
                  pEmj = &pPL->ang_A0.y;
                  mukuRet6 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                  pEmj2 = pEmj;
                  pEmk = mukuRet6 + *pEmj;
                  *pEmj2 = pEmk;
                  pPL->ang_A0.y = LIMIT_ANGLE(pEmk);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  pPos8 = p_world6;
                }
                if ( (pPose & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos8, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part7 = cModel::getPartsPtr(em35, 0x2D);
                pPos9 = &part7->world_70;
                p_world7 = &part7->world_70;
                emAtkHitCkRet7 = EmAtkHitCk(&stru_7F7698, &part7->world_70, &part7->world_old_7C, 0);
                pPosf = emAtkHitCkRet7;
                if ( emAtkHitCkRet7 )
                {
                  if ( (emAtkHitCkRet7 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, p_world7, 1u, 0x2Cu, 0x1Au);
                    pEml = &pPL->ang_A0.y;
                    mukuRet7 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                    pEml2 = pEml;
                    pEmm = mukuRet7 + *pEml;
                    *pEml2 = pEmm;
                    pPL->ang_A0.y = LIMIT_ANGLE(pEmm);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos9 = p_world7;
                  }
                  if ( (pPosf & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos9, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !em35->field_D54 )
                {
                  part8 = cModel::getPartsPtr(em35, 0x2E);
                  pPos10 = &part8->world_70;
                  p_world8 = &part8->world_70;
                  emAtkHitCkRet8 = EmAtkHitCk(&stru_7F7698, &part8->world_70, &part8->world_old_7C, 0);
                  pPosg = emAtkHitCkRet8;
                  if ( emAtkHitCkRet8 )
                  {
                    if ( (emAtkHitCkRet8 & 1) != 0 )
                    {
                      em35->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                      EmPlBloodSet2(em35, p_world8, 1u, 0x2Cu, 0x1Au);
                      pEmn = &pPL->ang_A0.y;
                      mukuRet8 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                      pEmn2 = pEmn;
                      pEmo = mukuRet8 + *pEmn;
                      *pEmn2 = pEmo;
                      pPL->ang_A0.y = LIMIT_ANGLE(pEmo);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                      pPos10 = p_world8;
                    }
                    if ( (pPosg & 2) != 0 )
                    {
                      EmSubBloodSet(em35, pPos10, 1u, 0xFFu, 0xFFu);
                      em35->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !em35->field_D54 )
                  {
                    part9 = cModel::getPartsPtr(em35, 0x2F);
                    pPos11 = &part9->world_70;
                    p_world9 = &part9->world_70;
                    emAtkHitCkRet9 = EmAtkHitCk(&stru_7F7698, &part9->world_70, &part9->world_old_7C, 0);
                    pPosh = emAtkHitCkRet9;
                    if ( emAtkHitCkRet9 )
                    {
                      if ( (emAtkHitCkRet9 & 1) != 0 )
                      {
                        em35->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                        EmPlBloodSet2(em35, p_world9, 1u, 0x2Cu, 0x1Au);
                        pEmp = &pPL->ang_A0.y;
                        mukuRet9 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927);
                        pEmp2 = pEmp;
                        pEmq = mukuRet9 + *pEmp;
                        *pEmp2 = pEmq;
                        pPL->ang_A0.y = LIMIT_ANGLE(pEmq);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                        pPos11 = p_world9;
                      }
LABEL_135:
                      if ( (pPosh & 2) != 0 )
                      {
                        EmSubBloodSet(em35, pPos11, 1u, 0xFFu, 0xFFu);
                        em35->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// em35_R1_U_AtkSpear
// FO: 0x00123710 | RVA: 0x00124310 | VA: 0x00524310 | address: VERIFIED
// 1.1.0 FO: 0x001237D0 | RVA: 0x001243D0 | VA: 0x005243D0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_AtkSpear(cEm35 *em35)
{
  double v1;
  uint32_t *pFile;
  cParts *PartsPtr;
  Vec *p_world;
  int emAtkHitCkRet;
  float *p_y;
  cParts *part;
  Vec *pPos3;
  int emAtkHitCkRet2;
  float *p_ang_y;
  cParts *part2;
  Vec *pPos4;
  int emAtkHitCkRet3;
  float *p_ang_y2;
  cParts *part3;
  Vec *pPos5;
  int emAtkHitCkRet4;
  float *p_ang_y3;
  cParts *part4;
  Vec *pPos6;
  int emAtkHitCkRet5;
  float *p_ang_y4;
  cParts *part5;
  Vec *pPos7;
  int emAtkHitCkRet6;
  float *p_ang_y5;
  cParts *part6;
  Vec *pPos8;
  int emAtkHitCkRet7;
  float *p_ang_y6;
  cParts *part7;
  Vec *pPos9;
  int emAtkHitCkRet8;
  float *p_ang_y7;
  cParts *part8;
  Vec *pPos10;
  int emAtkHitCkRet9;
  float *p_ang_y8;
  char v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  Vec *p_world2;
  Vec *p_world3;
  Vec *p_world4;
  Vec *p_world5;
  Vec *p_world6;
  Vec *p_world7;
  Vec *p_world8;
  char v55;
  Vec *p_world9;
  float mukuRet;
  float v58;
  float v59;
  float v60;
  char v61;
  char v62;
  char v63;
  char v64;
  char v65;
  char v66;
  Vec *p_world10;
  char v68;
  Vec src;

  if ( em35->r_no_2_FE )
  {
    if ( em35->r_no_2_FE != 1 )
      return;
  }
  else
  {
    em35->field_C74 = 0.0;
    em35->deltaTimeRelated_C78 = 10.0;
    em35->deltaTimeRelated_C78 = 1.0 - pG->deltaTime_70 + 10.0;
    em35->deltaTimeRelated_C7C = 0.0;
    em35->field_D54 = 0;
    src.x = -87.720001;
    src.y = 0.0;
    src.z = 678.90002;
    PSMTXMultVec(em35->mat_C, &src, &src);
    mukuRet = Muku(&src, &pPL->pos_94, em35->ang_A0.y, 3.1415927);
    v1 = mukuRet;
    if ( mukuRet > 0.0 )
    {
      v58 = v1 * 1.299999952316284;
      v1 = v58;
    }
    if ( v1 > 0.7853981852531433 )
      v1 = 0.78539819f;
    if ( v1 < -0.7853981852531433 )
      v1 = (float)-0.78539819;
    v59 = v1 * -324.6760748725316;
    if ( v59 > 255.0 )
      v59 = 255.0;
    if ( v59 < -255.0 )
      v59 = -255.0;
    em35->field_C74 = v59;
    ++em35->r_no_2_FE;
  }
  pFile = em35->pFile_380;
  em35BlendMotSet(
    (uint16_t *)((char *)pFile + pFile[0x6B]),
    em35,
    (uint16_t *)((char *)pFile + pFile[0x6A]),
    (uint16_t *)((char *)pFile + pFile[0x6D]),
    (uint16_t *)((char *)pFile + pFile[0x6C]),
    0,
    0,
    (MOTION_FLAGS_mb)1u);
  if ( MotionMove(em35, 0) )
  {
    if ( em35->field_D54 || (GameAddPoint(LVADD_ESCAPEATTACK), em35->field_D54) )
      em35NextRtnSetUpper2(em35);
    else
      em35NextRtnSetUpper(em35);
  }
  else if ( (em35->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 && !em35->field_D54 )
  {
    PartsPtr = cModel::getPartsPtr(em35, 8);
    p_world = &PartsPtr->world_70;
    p_world2 = &PartsPtr->world_70;
    emAtkHitCkRet = EmAtkHitCk(&stru_7F76B8, &PartsPtr->world_70, &PartsPtr->world_old_7C, 0);
    v39 = emAtkHitCkRet;
    if ( emAtkHitCkRet )
    {
      if ( (emAtkHitCkRet & 1) != 0 )
      {
        em35->field_D54 = 1;
        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
        EmPlBloodSet2(em35, p_world, 1u, 0x2Cu, 0x19u);
        p_y = &pPL->ang_A0.y;
        v60 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_y;
        *p_y = v60;
        pPL->ang_A0.y = LIMIT_ANGLE(v60);
        PlSetDamage(8, 0, 0);
        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
        p_world = p_world2;
        LOBYTE(emAtkHitCkRet) = v39;
      }
      if ( (emAtkHitCkRet & 2) != 0 )
      {
        EmSubBloodSet(em35, p_world, 1u, 0xFFu, 0xFFu);
        em35->field_D54 = 1;
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    }
    if ( !em35->field_D54 )
    {
      part = cModel::getPartsPtr(em35, 9);
      pPos3 = &part->world_70;
      p_world3 = &part->world_70;
      emAtkHitCkRet2 = EmAtkHitCk(&stru_7F76B8, &part->world_70, &part->world_old_7C, 0);
      v61 = emAtkHitCkRet2;
      if ( emAtkHitCkRet2 )
      {
        if ( (emAtkHitCkRet2 & 1) != 0 )
        {
          em35->field_D54 = 1;
          pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
          EmPlBloodSet2(em35, pPos3, 1u, 0x2Cu, 0x19u);
          p_ang_y = &pPL->ang_A0.y;
          v40 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y;
          *p_ang_y = v40;
          pPL->ang_A0.y = LIMIT_ANGLE(v40);
          PlSetDamage(8, 0, 0);
          SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
          pPos3 = p_world3;
          LOBYTE(emAtkHitCkRet2) = v61;
        }
        if ( (emAtkHitCkRet2 & 2) != 0 )
        {
          EmSubBloodSet(em35, pPos3, 1u, 0xFFu, 0xFFu);
          em35->field_D54 = 1;
        }
        QuakeExec(0, 0, 5, 22.0, 2u);
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      }
      if ( !em35->field_D54 )
      {
        part2 = cModel::getPartsPtr(em35, 0xA);
        pPos4 = &part2->world_70;
        p_world4 = &part2->world_70;
        emAtkHitCkRet3 = EmAtkHitCk(&stru_7F76B8, &part2->world_70, &part2->world_old_7C, 0);
        v62 = emAtkHitCkRet3;
        if ( emAtkHitCkRet3 )
        {
          if ( (emAtkHitCkRet3 & 1) != 0 )
          {
            em35->field_D54 = 1;
            pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
            EmPlBloodSet2(em35, pPos4, 1u, 0x2Cu, 0x19u);
            p_ang_y2 = &pPL->ang_A0.y;
            v41 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y2;
            *p_ang_y2 = v41;
            pPL->ang_A0.y = LIMIT_ANGLE(v41);
            PlSetDamage(8, 0, 0);
            SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
            pPos4 = p_world4;
            LOBYTE(emAtkHitCkRet3) = v62;
          }
          if ( (emAtkHitCkRet3 & 2) != 0 )
          {
            EmSubBloodSet(em35, pPos4, 1u, 0xFFu, 0xFFu);
            em35->field_D54 = 1;
          }
          QuakeExec(0, 0, 5, 22.0, 2u);
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        }
        if ( !em35->field_D54 )
        {
          part3 = cModel::getPartsPtr(em35, 0x1F);
          pPos5 = &part3->world_70;
          p_world5 = &part3->world_70;
          emAtkHitCkRet4 = EmAtkHitCk(&stru_7F76B8, &part3->world_70, &part3->world_old_7C, 0);
          v63 = emAtkHitCkRet4;
          if ( emAtkHitCkRet4 )
          {
            if ( (emAtkHitCkRet4 & 1) != 0 )
            {
              em35->field_D54 = 1;
              pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
              EmPlBloodSet2(em35, pPos5, 1u, 0x2Cu, 0x19u);
              p_ang_y3 = &pPL->ang_A0.y;
              v42 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y3;
              *p_ang_y3 = v42;
              pPL->ang_A0.y = LIMIT_ANGLE(v42);
              PlSetDamage(8, 0, 0);
              SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
              pPos5 = p_world5;
              LOBYTE(emAtkHitCkRet4) = v63;
            }
            if ( (emAtkHitCkRet4 & 2) != 0 )
            {
              EmSubBloodSet(em35, pPos5, 1u, 0xFFu, 0xFFu);
              em35->field_D54 = 1;
            }
            QuakeExec(0, 0, 5, 22.0, 2u);
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          }
          if ( !em35->field_D54 )
          {
            part4 = cModel::getPartsPtr(em35, 0x2B);
            pPos6 = &part4->world_70;
            p_world6 = &part4->world_70;
            emAtkHitCkRet5 = EmAtkHitCk(&stru_7F76B8, &part4->world_70, &part4->world_old_7C, 0);
            v64 = emAtkHitCkRet5;
            if ( emAtkHitCkRet5 )
            {
              if ( (emAtkHitCkRet5 & 1) != 0 )
              {
                em35->field_D54 = 1;
                pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                EmPlBloodSet2(em35, pPos6, 1u, 0x2Cu, 0x19u);
                p_ang_y4 = &pPL->ang_A0.y;
                v43 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y4;
                *p_ang_y4 = v43;
                pPL->ang_A0.y = LIMIT_ANGLE(v43);
                PlSetDamage(8, 0, 0);
                SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                pPos6 = p_world6;
                LOBYTE(emAtkHitCkRet5) = v64;
              }
              if ( (emAtkHitCkRet5 & 2) != 0 )
              {
                EmSubBloodSet(em35, pPos6, 1u, 0xFFu, 0xFFu);
                em35->field_D54 = 1;
              }
              QuakeExec(0, 0, 5, 22.0, 2u);
              VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
            }
            if ( !em35->field_D54 )
            {
              part5 = cModel::getPartsPtr(em35, 0x2C);
              pPos7 = &part5->world_70;
              p_world7 = &part5->world_70;
              emAtkHitCkRet6 = EmAtkHitCk(&stru_7F76B8, &part5->world_70, &part5->world_old_7C, 0);
              v65 = emAtkHitCkRet6;
              if ( emAtkHitCkRet6 )
              {
                if ( (emAtkHitCkRet6 & 1) != 0 )
                {
                  em35->field_D54 = 1;
                  pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                  EmPlBloodSet2(em35, pPos7, 1u, 0x2Cu, 0x19u);
                  p_ang_y5 = &pPL->ang_A0.y;
                  v44 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y5;
                  *p_ang_y5 = v44;
                  pPL->ang_A0.y = LIMIT_ANGLE(v44);
                  PlSetDamage(8, 0, 0);
                  SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                  pPos7 = p_world7;
                  LOBYTE(emAtkHitCkRet6) = v65;
                }
                if ( (emAtkHitCkRet6 & 2) != 0 )
                {
                  EmSubBloodSet(em35, pPos7, 1u, 0xFFu, 0xFFu);
                  em35->field_D54 = 1;
                }
                QuakeExec(0, 0, 5, 22.0, 2u);
                VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
              }
              if ( !em35->field_D54 )
              {
                part6 = cModel::getPartsPtr(em35, 0x2D);
                pPos8 = &part6->world_70;
                p_world8 = &part6->world_70;
                emAtkHitCkRet7 = EmAtkHitCk(&stru_7F76B8, &part6->world_70, &part6->world_old_7C, 0);
                v66 = emAtkHitCkRet7;
                if ( emAtkHitCkRet7 )
                {
                  if ( (emAtkHitCkRet7 & 1) != 0 )
                  {
                    em35->field_D54 = 1;
                    pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                    EmPlBloodSet2(em35, pPos8, 1u, 0x2Cu, 0x19u);
                    p_ang_y6 = &pPL->ang_A0.y;
                    v45 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y6;
                    *p_ang_y6 = v45;
                    pPL->ang_A0.y = LIMIT_ANGLE(v45);
                    PlSetDamage(8, 0, 0);
                    SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                    pPos8 = p_world8;
                    LOBYTE(emAtkHitCkRet7) = v66;
                  }
                  if ( (emAtkHitCkRet7 & 2) != 0 )
                  {
                    EmSubBloodSet(em35, pPos8, 1u, 0xFFu, 0xFFu);
                    em35->field_D54 = 1;
                  }
                  QuakeExec(0, 0, 5, 22.0, 2u);
                  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                }
                if ( !em35->field_D54 )
                {
                  part7 = cModel::getPartsPtr(em35, 0x2E);
                  pPos9 = &part7->world_70;
                  p_world10 = &part7->world_70;
                  emAtkHitCkRet8 = EmAtkHitCk(&stru_7F76B8, &part7->world_70, &part7->world_old_7C, 0);
                  v55 = emAtkHitCkRet8;
                  if ( emAtkHitCkRet8 )
                  {
                    if ( (emAtkHitCkRet8 & 1) != 0 )
                    {
                      em35->field_D54 = 1;
                      pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                      EmPlBloodSet2(em35, pPos9, 1u, 0x2Cu, 0x19u);
                      p_ang_y7 = &pPL->ang_A0.y;
                      v46 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y7;
                      *p_ang_y7 = v46;
                      pPL->ang_A0.y = LIMIT_ANGLE(v46);
                      PlSetDamage(8, 0, 0);
                      SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                      LOBYTE(emAtkHitCkRet8) = v55;
                      pPos9 = p_world10;
                    }
                    if ( (emAtkHitCkRet8 & 2) != 0 )
                    {
                      EmSubBloodSet(em35, pPos9, 1u, 0xFFu, 0xFFu);
                      em35->field_D54 = 1;
                    }
                    QuakeExec(0, 0, 5, 22.0, 2u);
                    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                  }
                  if ( !em35->field_D54 )
                  {
                    part8 = cModel::getPartsPtr(em35, 0x2F);
                    pPos10 = &part8->world_70;
                    p_world9 = &part8->world_70;
                    emAtkHitCkRet9 = EmAtkHitCk(&stru_7F76B8, &part8->world_70, &part8->world_old_7C, 0);
                    v68 = emAtkHitCkRet9;
                    if ( emAtkHitCkRet9 )
                    {
                      if ( (emAtkHitCkRet9 & 1) != 0 )
                      {
                        em35->field_D54 = 1;
                        pPL->m_DmgInfo_328.m_PosFrom_8 = em35->pos_94;
                        EmPlBloodSet2(em35, pPos10, 1u, 0x2Cu, 0x19u);
                        p_ang_y8 = &pPL->ang_A0.y;
                        v47 = Muku(&pPL->pos_94, &em35->pos_94, pPL->ang_A0.y, 3.1415927) + *p_ang_y8;
                        *p_ang_y8 = v47;
                        pPL->ang_A0.y = LIMIT_ANGLE(v47);
                        PlSetDamage(8, 0, 0);
                        SndCall(8u, 0x11u, &em35->pos_94, em35->id_100, 0, em35);
                        pPos10 = p_world9;
                        LOBYTE(emAtkHitCkRet9) = v68;
                      }
                      if ( (emAtkHitCkRet9 & 2) != 0 )
                      {
                        EmSubBloodSet(em35, pPos10, 1u, 0xFFu, 0xFFu);
                        em35->field_D54 = 1;
                      }
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

//======================================================================
// em35_R1_U_JumpToBeam
// FO: 0x00124810 | RVA: 0x00125410 | VA: 0x00525410 | address: VERIFIED
// 1.1.0 FO: 0x001248D0 | RVA: 0x001254D0 | VA: 0x005254D0 | code: same
// called by: nobody found
//======================================================================
void em35_R1_U_JumpToBeam(cEm35 *pEm)
{
  uint32_t *pFile;
  int v2;
  int v3;
  Vec Ang_move;
  Vec src;
  Vec b;
  float m[3][4];

  pEm->flags_408 |= 0x10u;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pFile = pEm->pFile_380;
    if ( pEm->pos_94.y >= -6000.0 )
    {
      v2 = pFile[0x4D];
      v3 = pFile[0x4C];
    }
    else
    {
      v2 = pFile[0x83];
      v3 = pFile[0x82];
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pFile + v3),
      (uint16_t *)((char *)pFile + v2),
      5u,
      (MOTION_FLAGS_mb)0,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pEm->field_41C = 0.01745329300562541 * 0.0;
    if ( pEm->ang_A0.y > 1.570796370506287 || pEm->ang_A0.y < -1.570796370506287 )
      pEm->field_41C = 3.1415927;
    PSMTXRotRad(m, 0x79, pEm->field_41C);
    TransMatrix(m, &stru_7F73DC + pEm->r_no_3_FF);
    b.x = 0.0;
    b.y = 0.0;
    b.z = -73.809998;
    PSMTXMultVec(m, &b, &b);
    PSVECSubtract(&b, &pEm->pos_94, &pEm->field_420);
    pEm->field_C68 = 0;
    ++pEm->r_no_2_FE;
  }
  if ( (pEm->Motion_1D8.Seq_old_B0.data & 0x4000000) == 0 )
    pEm->flags_408 |= 0x20u;
  pEm->ang_A0.y = Muku2(pEm->ang_A0.y, pEm->field_41C, 0.19634955) + pEm->ang_A0.y;
  PSVECScale(&pEm->field_420, &b, 0.050000001);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  PSVECSubtract(&pEm->field_420, &b, &pEm->field_420);
  MotionGetSpeed(pEm, &pEm->Motion_1D8, 0, &src, &Ang_move);
  PSMTXRotRad(m, 0x79, pEm->field_41C);
  PSMTXMultVecSR(m, &src, &src);
  MotionAddSpeed(pEm, &pEm->Motion_1D8, &src, &Ang_move);
  if ( MotionMove(pEm, 0) )
  {
    pEm->ang_A0.y = pEm->field_41C;
    PSVECAdd(&pEm->pos_94, &pEm->field_420, &pEm->pos_94);
    em35NextRtnSetUpper(pEm);
  }
}

//======================================================================
// prologEm35
// FO: 0x00124B20 | RVA: 0x00125720 | VA: 0x00525720 | address: VERIFIED
// 1.1.0 FO: 0x00124BE0 | RVA: 0x001257E0 | VA: 0x005257E0 | code: same
// called by: nobody found
//======================================================================
void prologEm35()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em35Init;
}

//======================================================================
// dynInit_flt_850230_plusPi_6FC390
// FO: 0x006FB7F0 | RVA: 0x006FC3F0 | VA: 0x00AFC3F0 | address: VERIFIED
// 1.1.0 FO: 0x006FCB40 | RVA: 0x006FD740 | VA: 0x00AFD740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850230_plusPi_6FC390()
{
  flt_850230 = flt_7F78A0 + 3.141592741012573;
}

